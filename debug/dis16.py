import struct

REGS = ['s0', 's1', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3']

def s_ext(val, bits):
    if val & (1 << (bits - 1)):
        return val - (1 << bits)
    return val

def dec_mips16(buf, base, start, end):
    off = start - base
    i = 0
    ext = None
    while i < end - start:
        addr = start + i
        hw = struct.unpack_from('<H', buf, off + i)[0]
        op = (hw >> 11) & 0x1f
        if op == 0x1e and ext is None:
            ext = hw
            i += 2
            continue
        rx = REGS[(hw >> 8) & 7]
        ry = REGS[(hw >> 5) & 7]
        rz = REGS[(hw >> 2) & 7]
        if ext is not None:
            imm16_u = ((ext & 0x1f) << 11) | (((ext >> 5) & 0x3f) << 5) | (hw & 0x1f)
            imm16_s = s_ext(imm16_u, 16)
            raw = f'{ext:04x} {hw:04x}'
            if op == 0x0d: s = f'li      {rx}, {imm16_u:#x}'
            elif op == 0x13: s = f'lw      {ry}, {imm16_s:#x}({rx})'
            elif op == 0x1b: s = f'sw      {ry}, {imm16_s:#x}({rx})'
            elif op == 0x12: s = f'lw      {rx}, {imm16_s:#x}(sp)'
            elif op == 0x1a: s = f'sw      {rx}, {imm16_s:#x}(sp)'
            elif op == 0x16: s = f'lw      {rx}, pc+{imm16_u:#x}'
            elif op == 0x09: s = f'addiu   {rx}, {imm16_s:#x}'
            elif op == 0x08: s = f'addiu   {ry}, {rx}, {imm16_s:#x}'
            elif op == 0x0c:
                sub = (hw >> 8) & 7
                if sub == 0: s = f'bteqz   {addr+2+(imm16_s<<1):#x}'
                elif sub == 1: s = f'btnez   {addr+2+(imm16_s<<1):#x}'
                elif sub == 2: s = f'sw      ra, {imm16_s:#x}(sp)'
                elif sub == 3: s = f'addiu   sp, {imm16_s:#x}'
                elif sub == 4: s = f'svrs    ext={ext:#x} hw={hw:#x}'
                else: s = f'I8_ext sub={sub} imm={imm16_s:#x}'
            elif op == 0x02: s = f'b       {addr+2+(imm16_s<<1):#x}'
            elif op == 0x04: s = f'beqz    {rx}, {addr+2+(imm16_s<<1):#x}'
            elif op == 0x05: s = f'bnez    {rx}, {addr+2+(imm16_s<<1):#x}'
            elif op == 0x10: s = f'lb      {ry}, {imm16_s:#x}({rx})'
            elif op == 0x14: s = f'lbu     {ry}, {imm16_s:#x}({rx})'
            elif op == 0x11: s = f'lh      {ry}, {imm16_s:#x}({rx})'
            elif op == 0x15: s = f'lhu     {ry}, {imm16_s:#x}({rx})'
            elif op == 0x19: s = f'sh      {ry}, {imm16_s:#x}({rx})'
            elif op == 0x18: s = f'sb      {ry}, {imm16_s:#x}({rx})'
            elif op == 0x0b: s = f'sltiu   {rx}, {imm16_u:#x}'
            elif op == 0x0a: s = f'slti    {rx}, {imm16_s:#x}'
            elif op == 0x0e: s = f'cmpi    {rx}, {imm16_u:#x}'
            elif op == 0x06:
                f = hw & 3
                sh = (ext >> 6) & 0x1f
                nm = ['sll', '?', 'srl', 'sra'][f]
                s = f'{nm:7s} {rx}, {ry}, {sh}'
            else: s = f'EXT op={op:#x} {raw}'
            print(f'{addr-2:08x}: {raw:9s}  {s}')
            ext = None
            i += 2
            continue
        raw = f'{hw:04x}     '
        if op == 0x0d: s = f'li      {rx}, {hw&0xff:#x}'
        elif op == 0x16:
            tgt = (addr & ~3) + ((hw & 0xff) << 2)
            if 0 <= tgt - base <= len(buf) - 4:
                val = struct.unpack_from('<I', buf, tgt - base)[0]
                s = f'lw      {rx}, [{tgt:#x}] (= {val:#010x})'
            else:
                s = f'lw      {rx}, [{tgt:#x}]'
        elif op == 0x13: s = f'lw      {ry}, {(hw&0x1f)*4:#x}({rx})'
        elif op == 0x1b: s = f'sw      {ry}, {(hw&0x1f)*4:#x}({rx})'
        elif op == 0x12: s = f'lw      {rx}, {(hw&0xff)*4:#x}(sp)'
        elif op == 0x1a: s = f'sw      {rx}, {(hw&0xff)*4:#x}(sp)'
        elif op == 0x14: s = f'lbu     {ry}, {hw&0x1f:#x}({rx})'
        elif op == 0x10: s = f'lb      {ry}, {hw&0x1f:#x}({rx})'
        elif op == 0x15: s = f'lhu     {ry}, {(hw&0x1f)*2:#x}({rx})'
        elif op == 0x11: s = f'lh      {ry}, {(hw&0x1f)*2:#x}({rx})'
        elif op == 0x19: s = f'sh      {ry}, {(hw&0x1f)*2:#x}({rx})'
        elif op == 0x18: s = f'sb      {ry}, {hw&0x1f:#x}({rx})'
        elif op == 0x03:
            hw2 = struct.unpack_from('<H', buf, off + i + 2)[0]
            x = (hw >> 10) & 1
            t = ((hw & 0x1f) << 21) | (((hw >> 5) & 0x1f) << 16) | hw2
            tgt = ((addr + 4) & 0xf0000000) | (t << 2)
            mnem = 'jalx' if x else 'jal'
            s = f'{mnem:7s} {tgt:#010x}'
            raw = f'{hw:04x} {hw2:04x}'
            print(f'{addr:08x}: {raw:9s}  {s}')
            i += 4
            continue
        elif op == 0x1d:
            f = hw & 0x1f
            if f == 0:
                sub = (hw >> 5) & 7
                if sub == 0: s = f'jr      {rx}'
                elif sub == 1: s = f'jr      ra'
                elif sub == 2: s = f'jalr    ra, {rx}'
                elif sub == 5: s = f'jrc     {rx}'
                else: s = f'jr_sub{sub} {rx}'
            elif f == 0x0a: s = f'cmp     {rx}, {ry}'
            elif f == 0x0b: s = f'neg     {rx}, {ry}'
            elif f == 0x0c: s = f'and     {rx}, {ry}'
            elif f == 0x0d: s = f'or      {rx}, {ry}'
            elif f == 0x0e: s = f'xor     {rx}, {ry}'
            elif f == 0x0f: s = f'not     {rx}, {ry}'
            elif f == 0x02: s = f'slt     {rx}, {ry}'
            elif f == 0x03: s = f'sltu    {rx}, {ry}'
            elif f == 0x04: s = f'sllv    {ry}, {rx}'
            elif f == 0x06: s = f'srlv    {ry}, {rx}'
            elif f == 0x12: s = f'mfhi    {rx}'
            elif f == 0x10: s = f'mflo    {rx}'
            else: s = f'RR      {rx}, {ry}, fn={f:#x}'
        elif op == 0x1c:
            f = hw & 3
            mnem = 'addu' if f == 1 else ('subu' if f == 3 else f'RRR_{f}')
            s = f'{mnem:7s} {rz}, {rx}, {ry}'
        elif op == 0x09: s = f'addiu   {rx}, {s_ext(hw&0xff, 8):#x}'
        elif op == 0x08: s = f'addiu   {ry}, {rx}, {s_ext(hw&0xf, 4):#x}'
        elif op == 0x0c:
            sub = (hw >> 8) & 7
            if sub == 0: s = f'bteqz   {addr+2+(s_ext(hw&0xff,8)<<1):#x}'
            elif sub == 1: s = f'btnez   {addr+2+(s_ext(hw&0xff,8)<<1):#x}'
            elif sub == 2: s = f'sw      ra, {(hw&0xff)*4:#x}(sp)'
            elif sub == 3: s = f'addiu   sp, {s_ext(hw&0xff,8)*8:#x}'
            elif sub == 4: s = f'svrs    {hw:#06x}'
            elif sub == 5:
                r32 = ((hw >> 3) & 0x18) | (hw & 7)
                s = f'move    r{r32}, {REGS[(hw>>5)&7]}'
            elif sub == 7:
                s = f'move    {rx}, r{hw&0x1f}'
            else: s = f'I8_{sub} {hw&0xff:#x}'
        elif op == 0x02: s = f'b       {addr+2+(s_ext(hw&0x7ff, 11)<<1):#x}'
        elif op == 0x04: s = f'beqz    {rx}, {addr+2+(s_ext(hw&0xff, 8)<<1):#x}'
        elif op == 0x05: s = f'bnez    {rx}, {addr+2+(s_ext(hw&0xff, 8)<<1):#x}'
        elif op == 0x06:
            sh = (hw >> 2) & 7
            if sh == 0: sh = 8
            f = hw & 3
            nm = ['sll', '?', 'srl', 'sra'][f]
            s = f'{nm:7s} {rx}, {ry}, {sh}'
        elif op == 0x0b: s = f'sltiu   {rx}, {hw&0xff:#x}'
        elif op == 0x0a: s = f'slti    {rx}, {s_ext(hw&0xff,8):#x}'
        elif op == 0x0e: s = f'cmpi    {rx}, {hw&0xff:#x}'
        else:
            s = f'op={op:#x} {hw:#06x}'
        print(f'{addr:08x}: {raw:9s}  {s}')
        i += 2
