/*
 * boot_lzma_unpack.c - Boot Decompressor, Partition Table, CRC-32 & Overlay Loader
 *
 * Reconstructed from:
 *   - 0x88074728 (LZMA-ALONE range decoder, "pls view GDB")
 *   - 0x8807444C..0x880746EC (src/cutdownFlashUsage.c lines 237, 453, etc.)
 *   - 0x88079CDC (Dynamic 10-slot language/font overlay loader -> 0x824791E8)
 *   - 0x88133A10 (LZ3 flash locator: 0x88133C60 -> 0x822E2520)
 *   - 0x88133A24 (Main overlay pointer table at 0x88133B90)
 *   - 0x8200F960 (POSIX cksum CRC-32 with polynomial 0x04C11DB7)
 */

#include "boot_loader.h"
#include "hal_drivers.h"
#include "sc6533g_regs.h"
#include <stdlib.h>
#include <string.h>

/* ============================================================================
 * POSIX cksum CRC-32 (FUN_8200f960, table @ 0x8200F9A4)
 * Polynomial 0x04C11DB7, MSB-first, appends byte-length bytes, final ~crc.
 * ============================================================================ */
static uint32_t g_crc32_table[256];
static bool     g_crc32_table_init = false;

static void boot_InitPosixCrc32Table(void)
{
    if (g_crc32_table_init) {
        return;
    }
    for (uint32_t i = 0; i < 256u; i++) {
        uint32_t c = i << 24;
        for (uint32_t b = 0; b < 8u; b++) {
            c = (c & 0x80000000u) ? ((c << 1) ^ 0x04C11DB7u) : (c << 1);
        }
        g_crc32_table[i] = c;
    }
    g_crc32_table_init = true;
}

uint32_t boot_PosixCrc32(const uint8_t *data, size_t len)
{
    boot_InitPosixCrc32Table();

    uint32_t crc = 0u;
    for (size_t i = 0; i < len; i++) {
        crc = g_crc32_table[((crc >> 24) ^ data[i]) & 0xFFu] ^ (crc << 8);
    }
    for (size_t n = len; n != 0u; n >>= 8) {
        crc = g_crc32_table[((crc >> 24) ^ (uint32_t)(n & 0xFFu)) & 0xFFu] ^ (crc << 8);
    }
    return ~crc;
}

bool boot_VerifyPayloadCrc32(const uint8_t *data, size_t len, uint32_t expected_crc)
{
    if (data == NULL || len == 0u) {
        return false;
    }
    return boot_PosixCrc32(data, len) == expected_crc;
}

/* ============================================================================
 * Flash Overlay Partition Table (FUN_88133a10 / FUN_88133a24 @ 0x88133B90)
 * ============================================================================ */
typedef struct {
    uint16_t group;
    uint16_t index;
    uint32_t start_addr;
    uint32_t end_addr;
} flash_overlay_entry_t;

static const flash_overlay_entry_t k_overlay_table[] = {
    { 0u,  4u, 0x88190940u, 0x882015D5u }, /* lz1 -> 0x82024760 (820,864 B) */
    { 0u,  5u, 0x882015E0u, 0x882015F4u },
    { 0u,  7u, 0x88201600u, 0x88201614u },
    { 0u,  8u, 0x88201640u, 0x88201654u },
    { 1u,  0u, 0x88201660u, 0x88201674u },
    { 1u,  1u, 0x88201680u, 0x882FEB92u }, /* lz2 -> 0x820ECDE0 (2,053,920 B) */
    { 1u,  2u, 0x882FEBA0u, 0x882FEBB4u },
    { 2u,  0u, 0x882FEBC0u, 0x882FEBD4u },
    { 2u,  1u, 0x882FEBE0u, 0x882FEBF4u },
    { 2u,  2u, 0x882FEC00u, 0x882FEC12u },
    { 3u,  0u, 0x882FEC20u, 0x882FEC32u },
    { 3u,  1u, 0x882FEC40u, 0x882FEC52u },
    { 3u,  2u, 0x882FEC60u, 0x882FEC72u },
    { 3u,  3u, 0x882FEC80u, 0x882FEC92u },
    { 3u,  4u, 0x882FECA0u, 0x882FECB2u },
    { 3u,  5u, 0x882FECC0u, 0x882FECD2u },
    { 3u,  6u, 0x882FECE0u, 0x882FECF2u },
    { 3u,  7u, 0x882FED00u, 0x882FED12u },
    { 3u,  8u, 0x882FED20u, 0x882FED32u },
    { 3u,  9u, 0x882FED40u, 0x882FED52u },
    { 3u, 10u, 0x882FED60u, 0x882FED72u },
    { 3u, 11u, 0x882FED80u, 0x882FED92u },
    { 3u, 12u, 0x882FEDA0u, 0x882FEDB2u },
    { 3u, 13u, 0x882FEDC0u, 0x882FEDD2u },
    { 3u, 14u, 0x882FEDE0u, 0x882FEDF2u }
};

/* 10 dynamic resource/font LZMA overlays switched at runtime (FUN_88079cdc) */
typedef struct {
    uint32_t flash_addr;
    uint32_t comp_size;
} lang_overlay_entry_t;

static const lang_overlay_entry_t k_lang_overlays[10] = {
    { 0x8809FFE0u, 0x3936u },
    { 0x880A3920u, 0x45EEu },
    { 0x880A7F20u, 0x44AAu },
    { 0x880AC3E0u, 0x48CFu },
    { 0x880B0CC0u, 0x43B7u },
    { 0x880B5080u, 0x46D9u },
    { 0x880B9760u, 0x4630u },
    { 0x880BDDA0u, 0x46CDu },
    { 0x880C2480u, 0x47ACu },
    { 0x880C6C40u, 0x472Cu }
};

bool boot_OverlayLookupMain(uint16_t group, uint16_t index,
                            uint32_t *out_flash_off, uint32_t *out_comp_size)
{
    if (out_flash_off == NULL || out_comp_size == NULL) {
        return false;
    }
    *out_flash_off = 0u;
    *out_comp_size = 0u;

    for (size_t i = 0; i < ARRAY_SIZE(k_overlay_table); i++) {
        if (k_overlay_table[i].group == group && k_overlay_table[i].index == index) {
            *out_flash_off = k_overlay_table[i].start_addr - SC_FLASH_BASE;
            *out_comp_size = k_overlay_table[i].end_addr - k_overlay_table[i].start_addr;
            return true;
        }
    }
    return false;
}

void boot_OverlayLookupLz3(uint32_t *out_flash_off, uint32_t *out_comp_size)
{
    if (out_flash_off != NULL) {
        *out_flash_off = PSRAM_LZ3_FLASH_ADDR - SC_FLASH_BASE;
    }
    if (out_comp_size != NULL) {
        *out_comp_size = PSRAM_LZ3_COMP_SIZE;
    }
}

/* ============================================================================
 * LZMA-ALONE Range Decoder (reconstructed from FUN_88074728 @ 0x88074728)
 *
 * Stream format:
 *   [0]     props (lc + 9 * (lp + 5 * pb)), e.g. 0x5D (lc=3, lp=0, pb=2)
 *   [1..4]  dictionary size (LE u32)
 *   [5..12] uncompressed size (LE u64)
 *   [13]    ignored leading byte (0x00)
 *   [14..17] big-endian initial range code
 *   [18..]  LZMA bit-stream
 * ============================================================================ */
#define LZMA_NUM_TOP_BITS       24u
#define LZMA_TOP_VALUE          (1u << LZMA_NUM_TOP_BITS)
#define LZMA_NUM_BIT_MODEL_BITS 11u
#define LZMA_BIT_MODEL_TOTAL    (1u << LZMA_NUM_BIT_MODEL_BITS)
#define LZMA_NUM_MOVE_BITS      5u

#define LZMA_BASE_SIZE          1846u /* 0x736 */
#define LZMA_NUM_STATES         12u
#define LZMA_NUM_POS_STATES_MAX 16u
#define LZMA_NUM_LEN_TO_POS     4u
#define LZMA_NUM_ALIGN_BITS     4u
#define LZMA_ALIGN_TABLE_SIZE   (1u << LZMA_NUM_ALIGN_BITS)
#define LZMA_MATCH_MIN_LEN      2u

/* Probability offsets matching FUN_88074728 */
#define PROB_IS_MATCH           0u
#define PROB_IS_REP             (PROB_IS_MATCH + (LZMA_NUM_STATES << 4))        /* 0x0C0 */
#define PROB_IS_REP_G0          (PROB_IS_REP + LZMA_NUM_STATES)                 /* 0x0CC */
#define PROB_IS_REP_G1          (PROB_IS_REP_G0 + LZMA_NUM_STATES)              /* 0x0D8 */
#define PROB_IS_REP_G2          (PROB_IS_REP_G1 + LZMA_NUM_STATES)              /* 0x0E4 */
#define PROB_IS_REP0_LONG       (PROB_IS_REP_G2 + LZMA_NUM_STATES)              /* 0x0F0 */
#define PROB_POS_SLOT           (PROB_IS_REP0_LONG + (LZMA_NUM_STATES << 4))    /* 0x1B0 */
#define PROB_SPEC_POS           (PROB_POS_SLOT + (LZMA_NUM_LEN_TO_POS << 6))    /* 0x2B0 */
#define PROB_ALIGN              (PROB_SPEC_POS + 114u)                          /* 0x322 */
#define PROB_LEN_CODER          (PROB_ALIGN + LZMA_ALIGN_TABLE_SIZE)            /* 0x332 */
#define PROB_REP_LEN_CODER      (PROB_LEN_CODER + 514u)                         /* 0x534 */
#define PROB_LITERAL            (PROB_REP_LEN_CODER + 514u)                     /* 0x736 */

typedef struct {
    const uint8_t *buf;
    size_t         pos;
    size_t         len;
    uint32_t       range;
    uint32_t       code;
} lzma_rc_t;

static inline void rc_normalize(lzma_rc_t *rc)
{
    if (rc->range < LZMA_TOP_VALUE) {
        rc->range <<= 8;
        uint8_t next_b = (rc->pos < rc->len) ? rc->buf[rc->pos++] : 0u;
        rc->code = (rc->code << 8) | next_b;
    }
}

static inline uint32_t rc_decode_bit(lzma_rc_t *rc, uint16_t *prob)
{
    rc_normalize(rc);
    uint32_t bound = (rc->range >> LZMA_NUM_BIT_MODEL_BITS) * (*prob);
    if (rc->code < bound) {
        rc->range = bound;
        *prob = (uint16_t)(*prob + ((LZMA_BIT_MODEL_TOTAL - *prob) >> LZMA_NUM_MOVE_BITS));
        return 0u;
    } else {
        rc->range -= bound;
        rc->code  -= bound;
        *prob = (uint16_t)(*prob - (*prob >> LZMA_NUM_MOVE_BITS));
        return 1u;
    }
}

static uint32_t rc_decode_direct_bits(lzma_rc_t *rc, uint32_t num_bits)
{
    uint32_t res = 0u;
    for (uint32_t i = num_bits; i != 0u; i--) {
        rc_normalize(rc);
        rc->range >>= 1;
        uint32_t t = (rc->code - rc->range) >> 31;
        rc->code -= rc->range & (t - 1u);
        res = (res << 1) | (1u - t);
    }
    return res;
}

static uint32_t rc_decode_bittree(lzma_rc_t *rc, uint16_t *probs, uint32_t num_bits)
{
    uint32_t m = 1u;
    for (uint32_t i = 0u; i < num_bits; i++) {
        m = (m << 1) | rc_decode_bit(rc, &probs[m]);
    }
    return m - (1u << num_bits);
}

static uint32_t rc_decode_bittree_rev(lzma_rc_t *rc, uint16_t *probs, uint32_t num_bits)
{
    uint32_t m = 1u;
    uint32_t sym = 0u;
    for (uint32_t i = 0u; i < num_bits; i++) {
        uint32_t bit = rc_decode_bit(rc, &probs[m]);
        m = (m << 1) | bit;
        sym |= (bit << i);
    }
    return sym;
}

/* Length coder layout matching FUN_88074728 (514 uint16 probs):
 *   [0]       choice1
 *   [1]       choice2
 *   [2..129]  low[16][8]
 *   [130..257] mid[16][8]
 *   [258..513] high[256]
 */
static uint32_t lzma_decode_len(lzma_rc_t *rc, uint16_t *p, uint32_t pos_state)
{
    if (rc_decode_bit(rc, &p[0]) == 0u) {
        return rc_decode_bittree(rc, &p[2u + (pos_state << 3)], 3u);
    }
    if (rc_decode_bit(rc, &p[1]) == 0u) {
        return 8u + rc_decode_bittree(rc, &p[130u + (pos_state << 3)], 3u);
    }
    return 16u + rc_decode_bittree(rc, &p[258u], 8u);
}

sc_status_t boot_LzmaDecode(const uint8_t *src, size_t src_len,
                            uint8_t *dst, size_t dst_cap, size_t *out_len)
{
    if (src == NULL || dst == NULL || src_len < 18u) {
        return SC_ERR_PARAM;
    }

    uint8_t d = src[0];
    if (d >= 9u * 5u * 5u) {
        return SC_ERR_PARAM;
    }
    uint32_t lc = d % 9u;
    d /= 9u;
    uint32_t lp = d % 5u;
    uint32_t pb = d / 5u;

    uint64_t uncomp_size = 0u;
    for (int i = 0; i < 8; i++) {
        uncomp_size |= ((uint64_t)src[5 + i]) << (i * 8);
    }
    if (uncomp_size > dst_cap) {
        return SC_ERR_NOMEM;
    }

    uint32_t num_probs = LZMA_BASE_SIZE + (0x300u << (lc + lp));
    uint16_t *probs = (uint16_t *)malloc((size_t)num_probs * sizeof(uint16_t));
    if (probs == NULL) {
        return SC_ERR_NOMEM;
    }
    for (uint32_t i = 0u; i < num_probs; i++) {
        probs[i] = LZMA_BIT_MODEL_TOTAL >> 1; /* 0x400 */
    }

    lzma_rc_t rc;
    rc.buf   = src;
    rc.len   = src_len;
    rc.pos   = 18u; /* +0x12 as in FUN_88074728 */
    rc.range = 0xFFFFFFFFu;
    rc.code  = ((uint32_t)src[14] << 24) |
               ((uint32_t)src[15] << 16) |
               ((uint32_t)src[16] <<  8) |
               ((uint32_t)src[17]);

    uint32_t pb_mask = (1u << pb) - 1u;
    uint32_t lp_mask = (1u << lp) - 1u;

    uint32_t state = 0u;
    uint32_t rep0 = 1u, rep1 = 1u, rep2 = 1u, rep3 = 1u;
    size_t   out_pos = 0u;

    while (out_pos < (size_t)uncomp_size) {
        uint32_t pos_state = (uint32_t)out_pos & pb_mask;

        if (rc_decode_bit(&rc, &probs[PROB_IS_MATCH + (state << 4) + pos_state]) == 0u) {
            uint8_t prev_byte = (out_pos > 0u) ? dst[out_pos - 1u] : 0u;
            uint32_t lit_idx = (((uint32_t)out_pos & lp_mask) << lc) + (prev_byte >> (8u - lc));
            uint16_t *lit_probs = &probs[PROB_LITERAL + (0x300u * lit_idx)];

            uint32_t symbol = 1u;
            if (state >= 7u) {
                uint32_t match_byte = dst[out_pos - rep0];
                do {
                    uint32_t match_bit = (match_byte >> 7) & 1u;
                    match_byte <<= 1;
                    uint32_t bit = rc_decode_bit(&rc, &lit_probs[((1u + match_bit) << 8) + symbol]);
                    symbol = (symbol << 1) | bit;
                    if (match_bit != bit) {
                        while (symbol < 0x100u) {
                            symbol = (symbol << 1) | rc_decode_bit(&rc, &lit_probs[symbol]);
                        }
                        break;
                    }
                } while (symbol < 0x100u);
            } else {
                while (symbol < 0x100u) {
                    symbol = (symbol << 1) | rc_decode_bit(&rc, &lit_probs[symbol]);
                }
            }
            dst[out_pos++] = (uint8_t)(symbol - 0x100u);
            if (state < 4u) state = 0u;
            else if (state < 10u) state -= 3u;
            else state -= 6u;
        } else {
            uint32_t len;
            if (rc_decode_bit(&rc, &probs[PROB_IS_REP + state]) != 0u) {
                if (rc_decode_bit(&rc, &probs[PROB_IS_REP_G0 + state]) == 0u) {
                    if (rc_decode_bit(&rc, &probs[PROB_IS_REP0_LONG + (state << 4) + pos_state]) == 0u) {
                        state = (state < 7u) ? 9u : 11u;
                        dst[out_pos] = dst[out_pos - rep0];
                        out_pos++;
                        continue;
                    }
                } else {
                    uint32_t dist;
                    if (rc_decode_bit(&rc, &probs[PROB_IS_REP_G1 + state]) == 0u) {
                        dist = rep1;
                    } else {
                        if (rc_decode_bit(&rc, &probs[PROB_IS_REP_G2 + state]) == 0u) {
                            dist = rep2;
                        } else {
                            dist = rep3;
                            rep3 = rep2;
                        }
                        rep2 = rep1;
                    }
                    rep1 = rep0;
                    rep0 = dist;
                }
                len = lzma_decode_len(&rc, &probs[PROB_REP_LEN_CODER], pos_state) + LZMA_MATCH_MIN_LEN;
                state = (state < 7u) ? 8u : 11u;
            } else {
                rep3 = rep2;
                rep2 = rep1;
                rep1 = rep0;
                len = lzma_decode_len(&rc, &probs[PROB_LEN_CODER], pos_state) + LZMA_MATCH_MIN_LEN;
                state = (state < 7u) ? 7u : 10u;

                uint32_t len_to_pos = (len - LZMA_MATCH_MIN_LEN);
                if (len_to_pos >= LZMA_NUM_LEN_TO_POS) {
                    len_to_pos = LZMA_NUM_LEN_TO_POS - 1u;
                }
                uint32_t pos_slot = rc_decode_bittree(&rc, &probs[PROB_POS_SLOT + (len_to_pos << 6)], 6u);
                if (pos_slot >= 4u) {
                    uint32_t num_direct_bits = (pos_slot >> 1) - 1u;
                    rep0 = (2u | (pos_slot & 1u)) << num_direct_bits;
                    if (pos_slot < 14u) {
                        rep0 += rc_decode_bittree_rev(&rc, &probs[PROB_SPEC_POS + rep0 - pos_slot - 1u],
                                                      num_direct_bits);
                    } else {
                        rep0 += rc_decode_direct_bits(&rc, num_direct_bits - LZMA_NUM_ALIGN_BITS)
                                << LZMA_NUM_ALIGN_BITS;
                        rep0 += rc_decode_bittree_rev(&rc, &probs[PROB_ALIGN], LZMA_NUM_ALIGN_BITS);
                    }
                } else {
                    rep0 = pos_slot;
                }
                rep0 += 1u;
            }

            if (rep0 == 0u || rep0 > out_pos) {
                free(probs);
                return SC_ERR_IO;
            }
            for (uint32_t k = 0u; k < len && out_pos < (size_t)uncomp_size; k++) {
                dst[out_pos] = dst[out_pos - rep0];
                out_pos++;
            }
        }
    }

    free(probs);
    if (out_len != NULL) {
        *out_len = out_pos;
    }
    return SC_OK;
}

/* ============================================================================
 * cutdownFlashUsage Loader Orchestration (FUN_88074598..FUN_88079cdc)
 * ============================================================================ */
static uint16_t g_active_lang_overlay = 0xFFFFu;

void boot_CutdownFlashInitAll(void)
{
    uint32_t off1 = 0, len1 = 0;
    uint32_t off2 = 0, len2 = 0;

    /* Slot 4: (0, 4) -> PSRAM 0x82024760 (expected 0xC8680 bytes, CRC 0x348BDEBC) */
    if (!boot_OverlayLookupMain(0u, 4u, &off1, &len1) || len1 == 0u) {
        hal_DbgAssert("ASSERTION FAILED in file : src/cutdownFlashUsage.c at line237");
    }

    /* Slot 1: (1, 1) -> PSRAM 0x820ECDE0 (expected 0x1F5720 bytes, CRC 0xCC930D1B) */
    if (!boot_OverlayLookupMain(1u, 1u, &off2, &len2) || len2 == 0u) {
        hal_DbgAssert("ASSERTION FAILED in file : src/cutdownFlashUsage.c at line453");
    }

    boot_LoadLanguageOverlay(0u);
}

void boot_LoadLanguageOverlay(uint16_t lang_id)
{
    if (lang_id >= ARRAY_SIZE(k_lang_overlays) || g_active_lang_overlay == lang_id) {
        return;
    }
    /* Target runtime unpacks k_lang_overlays[lang_id] into PSRAM 0x824791E8 */
    (void)k_lang_overlays[lang_id];
    g_active_lang_overlay = lang_id;
}
