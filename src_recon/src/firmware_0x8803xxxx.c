/*
 * Reconstructed module: firmware_0x8803xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 288
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x880352f0 (size 92 bytes)
 * Callees : FUN_81c0343c@0x81c0343c
 * -------------------------------------------------------------------------- */
void FUN_880352f0(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 auStackX_0 [16];
  
  iVar1 = DAT_81c000c4;
  setCopReg(0,Status,Status & 0xfffffffe);
  *(uint *)(DAT_81c000c4 + -8) = Status;
  *(BADSPACEBASE **)(iVar1 + -0xc) = register0x00000074;
  *(undefined4 *)(iVar1 + -0x10) = unaff_retaddr;
  FUN_81c0343c();
  setCopReg(0,Status,*(undefined4 *)(iVar1 + -8));
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880353b0 (size 24 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880353b0(void)

{
  undefined4 in_zero;
  
  cacheOp(0,in_zero);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880353c8 (size 32 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880353c8(void)

{
  int in_zero;
  
  cacheOp(0,in_zero + 2);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880353f0 (size 28 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_880353f0(void)

{
  setCopReg(0,Status,Status & 0xffffbfff);
  return Status;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035410 (size 40 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88035410(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_2 < param_4) {
LAB_8803542a:
    uVar1 = 0;
  }
  else {
    if (param_2 <= param_4) {
      if (param_1 < param_3) goto LAB_8803542a;
      if (param_1 <= param_3) {
        return 1;
      }
    }
    uVar1 = 2;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035438 (size 158 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8200aa90@0x8200aa90, FUN_8200ca4c@0x8200ca4c, FUN_8200d874@0x8200d874, FUN_8200ddb4@0x8200ddb4, FUN_8200de90@0x8200de90, FUN_8200e2d0@0x8200e2d0, FUN_8200e6e0@0x8200e6e0
 * -------------------------------------------------------------------------- */
void FUN_88035438(void)

{
  bool bVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar5 = 0;
  do {
    bVar1 = iVar5 != 0;
    if (bVar1) {
      puVar3 = &DAT_81c0d8b0;
      uVar4 = 0x18cc;
    }
    else {
      puVar3 = (undefined *)0x8249fec0;
      uVar4 = 0x360140;
    }
    iVar5 = iVar5 + 1;
    FUN_8200de90(puVar3,uVar4,bVar1);
    piVar2 = DAT_8200d88c;
  } while (iVar5 != 2);
  if (*DAT_8200d88c != -0x35014542) {
    FUN_81e038f0(DAT_8200d88c,0,0x20);
    *piVar2 = -0x35014542;
  }
  FUN_8803c170(FUN_8803c170,0);
  FUN_8200f2e0(0x88035571,&DAT_82009091,&DAT_82009135,0);
  FUN_8200f3ac();
  FUN_8200ddb4();
  FUN_8200e6e0();
  FUN_8200e2d0();
  FUN_8200aa90();
  FUN_8200f218(3,0,0);
  FUN_8200d874();
  uVar4 = FUN_8200f724(&DAT_88088300);
  FUN_8200ca4c(uVar4,0);
                    /* WARNING: Could not recover jumptable at 0x880354d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035504 (size 56 bytes)
 * Callees : FUN_8200e3b0@0x8200e3b0, FUN_8200f628@0x8200f628, FUN_88035438@0x88035438, FUN_8803fa2c@0x8803fa2c, FUN_880746ec@0x880746ec, FUN_88133a10@0x88133a10
 * -------------------------------------------------------------------------- */
undefined4 FUN_88035504(void)

{
  undefined4 local_10;
  undefined4 local_c [2];
  
  FUN_88133a10(&local_10,local_c);
  FUN_880746ec(local_10,local_c[0],&DAT_822e2520);
  FUN_88035438();
  FUN_8803fa2c();
  FUN_8200e3b0(0,0xff);
  FUN_8200f628();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035540 (size 42 bytes)
 * Callees : FUN_82006420@0x82006420, FUN_82009000@0x82009000, FUN_8200ef90@0x8200ef90, FUN_8803c0d8@0x8803c0d8, FUN_8803c134@0x8803c134
 * -------------------------------------------------------------------------- */
void FUN_88035540(void)

{
  DAT_8237609c = 1;
  do {
    FUN_8200ef90();
    FUN_82006420();
    FUN_82009000();
    FUN_8803c134();
    FUN_8803c0d8();
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88035570 (size 20 bytes)
 * Strings : Timer not handled %x
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_88035570(undefined4 param_1)

{
  FUN_8200d738(0,"Timer not handled %x\n",param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035588 (size 28 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88035588(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_823760d4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
  } while (puVar1 != &DAT_823761a4);
  _DAT_a1c0027c = &DAT_823760d4;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880355b4 (size 22 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880355b4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (param_1 < 0x1a) {
    (&DAT_823760d4)[param_1 * 2] = param_2;
    (&DAT_823760d8)[param_1 * 2] = param_3;
    uVar1 = 0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880355d0 (size 22 bytes)
 * Ghidra  : FUN_880355d0 -> inferred Hal_880355d0
 * Strings : Bad Hal Engine Module Number
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void Hal_880355d0(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x19 < param_1) {
    FUN_82006e60("Bad Hal Engine Module Number");
  }
                    /* WARNING: Could not recover jumptable at 0x880355e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880355ec (size 28 bytes)
 * Callees : FUN_880355d0@0x880355d0
 * -------------------------------------------------------------------------- */
void FUN_880355ec(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_880355d0(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0x1a);
                    /* WARNING: Could not recover jumptable at 0x88035604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035608 (size 40 bytes)
 * MMIO    : 0xa1a0c000, 0xa1a0c004
 * -------------------------------------------------------------------------- */
void FUN_88035608(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_81c03320;
  uVar2 = *DAT_81c03320;
  (&DAT_a1a0c000)[(param_1 + 1) * 4] = param_3 & 0x3fffffff | param_2 << 0x1e;
  (&DAT_a1a0c004)[(param_1 + 1) * 4] = param_4;
  *puVar1 = uVar2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803563c (size 16 bytes)
 * MMIO    : 0xa1a0c008
 * -------------------------------------------------------------------------- */
uint FUN_8803563c(int param_1)

{
  return (&DAT_a1a0c008)[(param_1 + 1) * 4] & 0xff;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035650 (size 16 bytes)
 * MMIO    : 0xa1a0c00c
 * -------------------------------------------------------------------------- */
uint FUN_88035650(int param_1)

{
  return *(uint *)(&DAT_a1a0c00c + (param_1 + 1) * 0x10) & 0x3fffffff;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035668 (size 36 bytes)
 * Ghidra  : FUN_88035668 -> inferred HAL_PAGE_UD0_88035668
 * MMIO    : 0xa1a0c008
 * Strings : Page number must be HAL_PAGE_UD0 (page number tried: %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void HAL_PAGE_UD0_88035668(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (0xf < param_1) {
    FUN_82006e60("Page number must be HAL_PAGE_UD0 (page number tried: %d",param_1);
  }
  DAT_a1a0c008 = 1 << (param_1 & 0x1f);
                    /* WARNING: Could not recover jumptable at 0x88035688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035694 (size 36 bytes)
 * Ghidra  : FUN_88035694 -> inferred HAL_PAGE_UD0_88035694
 * MMIO    : 0xa1a0c000
 * Strings : Page number must be HAL_PAGE_UD0 (page number tried: %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void HAL_PAGE_UD0_88035694(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (0xf < param_1) {
    FUN_82006e60("Page number must be HAL_PAGE_UD0 (page number tried: %d",param_1);
  }
  DAT_a1a0c000 = 1 << (param_1 & 0x1f);
                    /* WARNING: Could not recover jumptable at 0x880356b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880356d8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_880356d8(void)

{
  return DAT_823761c0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880356e4 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_880356e4(void)

{
  return DAT_823761c2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035758 (size 34 bytes)
 * Callees : FUN_88035720@0x88035720, FUN_8803572c@0x8803572c, FUN_88035738@0x88035738, FUN_88035748@0x88035748
 * -------------------------------------------------------------------------- */
void FUN_88035758(void)

{
  FUN_88035738(0);
  FUN_88035748(0);
  FUN_8803572c(0);
  FUN_88035720(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880357cc (size 10 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880357cc(undefined4 *param_1)

{
  *param_1 = _DAT_823761c4;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803589c (size 28 bytes)
 * Callees : FUN_82005068@0x82005068
 * -------------------------------------------------------------------------- */
uint FUN_8803589c(void)

{
  uint local_10 [3];
  
  FUN_82005068(0x12a,local_10);
                    /* WARNING: Treating indirect jump as return */
  return (local_10[0] & 0x7c) >> 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x880358b8 (size 114 bytes)
 * Callees : FUN_82004fd8@0x82004fd8, FUN_82005068@0x82005068, FUN_820066bc@0x820066bc
 * -------------------------------------------------------------------------- */
void FUN_880358b8(char param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_18 [3];
  
  uVar1 = FUN_820066bc(2);
  FUN_82005068(2,local_18);
  if (param_1 == '\x01') {
    local_18[0] = local_18[0] | 2;
  }
  else {
    local_18[0] = local_18[0] & 0xfffffffd;
  }
  FUN_82004fd8(2);
  FUN_82005068(9,local_18);
  if (param_1 == '\x01') {
    uVar2 = 0x30;
    if (uVar1 < 3) goto LAB_88035914;
  }
  else {
    uVar2 = 0x20;
    if (uVar1 >= 3) goto LAB_88035914;
  }
  uVar2 = local_18[0] & 0xffffffef;
  local_18[0] = 0x20;
LAB_88035914:
  local_18[0] = uVar2 | local_18[0];
  FUN_82004fd8(9,local_18[0]);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803592c (size 30 bytes)
 * Callees : FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
void FUN_8803592c(void)

{
  FUN_82004fd8(3,0x3008);
  FUN_82004fd8(0xb,0xe380);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803594c (size 78 bytes)
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_8803594c(uint param_1,char param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == '\0') {
    DAT_823761bc = ~(1 << (param_1 & 0x1f)) & DAT_823761bc;
    if (DAT_823761bc == 0) {
      FUN_82006aa8(9,0x8000,0);
    }
  }
  else {
    if (DAT_823761bc == 0) {
      FUN_82006aa8(9,26000000,0);
    }
    DAT_823761bc = 1 << (param_1 & 0x1f) | DAT_823761bc;
  }
                    /* WARNING: Could not recover jumptable at 0x88035996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035ad8 (size 26 bytes)
 * Callees : FUN_880357cc@0x880357cc, FUN_880359a4@0x880359a4
 * -------------------------------------------------------------------------- */
void FUN_88035ad8(undefined1 param_1)

{
  undefined4 local_10 [3];
  
  DAT_823761b4 = param_1;
  FUN_880357cc(local_10);
  FUN_880359a4(local_10[0]);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035c0c (size 164 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_820145e8@0x820145e8, FUN_88035758@0x88035758, FUN_8803594c@0x8803594c, FUN_880359a4@0x880359a4, FUN_88035b80@0x88035b80, FUN_88043398@0x88043398, FUN_88043730@0x88043730
 * -------------------------------------------------------------------------- */
void FUN_88035c0c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 6) {
    if (DAT_823761b0 == 0) goto LAB_88035ca6;
    if (DAT_823761b8 != 0) {
      DAT_823761b0 = 0;
      DAT_823761c0 = 0;
      goto LAB_88035ca6;
    }
    DAT_823761b0 = 0;
    DAT_823761c0 = 0;
LAB_88035c4a:
    FUN_88035758();
    FUN_880359a4(0);
    FUN_88035b80(0x13f);
    if (param_1 == 6) goto LAB_88035ca6;
    FUN_88043730(0);
    FUN_88043398(0);
    if (param_1 == 2) {
      FUN_8200ccd0(0x10);
    }
    FUN_880437cc(0);
    FUN_88043730(1);
    FUN_8200ccd0(0x10);
    if (DAT_823761c1 == '\0') {
      FUN_820145e8(2,0);
    }
    FUN_8803594c(1,0);
  }
  else {
    if (DAT_823761b8 != param_1) goto LAB_88035ca6;
    if (DAT_823761b8 != 5) {
      FUN_8200ccd0(0x62);
      goto LAB_88035c4a;
    }
  }
  DAT_823761b8 = 0;
LAB_88035ca6:
                    /* WARNING: Could not recover jumptable at 0x88035cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035cc0 (size 356 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_820145e8@0x820145e8, FUN_88035758@0x88035758, FUN_8803579c@0x8803579c, FUN_880357cc@0x880357cc, FUN_8803594c@0x8803594c, FUN_880359a4@0x880359a4, FUN_88035bdc@0x88035bdc
 * -------------------------------------------------------------------------- */
void FUN_88035cc0(int param_1,code *param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint local_18;
  uint local_14;
  
  if (param_1 == 6) {
    if (DAT_823761b0 == 1) goto LAB_88035e12;
  }
  else {
    if (DAT_823761b8 != 0) goto LAB_88035e12;
    if (param_1 == 5) {
      DAT_823761b8 = 5;
      goto LAB_88035e12;
    }
    if (param_1 != 0) {
      FUN_820145e8(2,1);
      FUN_8200ccd0(0x10);
    }
  }
  FUN_8803594c(0,1);
  if (param_1 != 6) {
    FUN_88035758();
    FUN_88043730(0);
    FUN_88043398(param_1 == 2);
    if (param_2 != (code *)0x0) {
      (*param_2)();
    }
    FUN_88043730(1);
  }
  FUN_8803579c(&local_18);
  uVar1 = local_18;
  local_14 = local_18;
  if ((local_18 & 1) == 0) {
    FUN_88035bdc(1);
    FUN_8200ccd0(0x10);
  }
  if ((uVar1 & 2) == 0) {
    FUN_88035bdc(2);
    FUN_8200ccd0(0xb);
  }
  if ((((param_1 == 1) || (param_1 == 4)) || (param_1 == 6)) || ((param_1 == 3 || (param_1 == 2))))
  {
    if ((uVar1 & 4) == 0) {
      FUN_88035bdc(4);
      FUN_8200ccd0(6);
    }
    if ((uVar1 & 8) == 0) {
      FUN_88035bdc(8);
      FUN_8200ccd0(6);
    }
    if ((uVar1 & 0x10) == 0) {
      FUN_88035bdc(0x10);
      FUN_8200ccd0(6);
    }
    if (param_1 == 6) {
      DAT_823761b0 = 1;
      FUN_880357cc(&local_18);
      FUN_880359a4(local_18);
      DAT_823761c0 = 1;
      FUN_8803594c(0,0);
      goto LAB_88035e12;
    }
  }
  if ((uVar1 & 0x20) == 0) {
    FUN_88035bdc(0x20);
    FUN_8200ccd0(6);
  }
  if ((local_14 >> 8 & 1) == 0) {
    FUN_88035bdc(0x100);
  }
  if (1 < param_1 - 2U) {
    FUN_8803594c(1,1);
  }
  FUN_8803594c(0,0);
  DAT_823761b8 = param_1;
LAB_88035e12:
                    /* WARNING: Could not recover jumptable at 0x88035e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035e58 (size 26 bytes)
 * Callees : FUN_88043790@0x88043790
 * -------------------------------------------------------------------------- */
void FUN_88035e58(void)

{
  int in_v0;
  
  DAT_823761c2 = (undefined1)in_v0;
  FUN_88043790(in_v0 == 0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035e78 (size 132 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_8803579c@0x8803579c, FUN_880357cc@0x880357cc, FUN_880359a4@0x880359a4, FUN_88035bdc@0x88035bdc
 * -------------------------------------------------------------------------- */
void FUN_88035e78(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint local_10 [2];
  
  FUN_8803579c(local_10);
  uVar1 = local_10[0];
  if ((local_10[0] & 1) == 0) {
    FUN_88035bdc(1);
    FUN_81c0318c(0x10);
  }
  if ((uVar1 & 2) == 0) {
    FUN_88035bdc(2);
    FUN_81c0318c(0xb);
  }
  if ((uVar1 & 4) == 0) {
    FUN_88035bdc(4);
    FUN_81c0318c(6);
  }
  if ((uVar1 & 8) == 0) {
    FUN_88035bdc(8);
    FUN_81c0318c(6);
  }
  if ((uVar1 & 0x10) == 0) {
    FUN_88035bdc(0x10);
  }
  DAT_823761b0 = 1;
  FUN_880357cc(local_10);
  FUN_880359a4(local_10[0]);
  DAT_823761c0 = 1;
                    /* WARNING: Could not recover jumptable at 0x88035ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035f04 (size 74 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88035f04(void)

{
  DAT_82376214 = 0;
  DAT_82376220 = 0;
  DAT_82376210 = 0;
  DAT_82376218 = 0;
  DAT_8237621c = 0xfffffffe;
  DAT_823763a4 = 0;
  DAT_82376226 = 0xffff;
  DAT_82376258 = 0xffff;
  DAT_82376286 = 0xffff;
  DAT_823762b8 = 0xffff;
  DAT_823762e6 = 0xffff;
  DAT_82376318 = 0xffff;
  DAT_82376346 = 0xffff;
  DAT_82376378 = 0xffff;
  DAT_823763a5 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035f68 (size 174 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_88035f68(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *DAT_81c03320;
  if (DAT_82376214 == '\0') {
    DAT_82376218 = DAT_82376218 + 1;
  }
  else if (DAT_8237621c == DAT_82376218) {
    DAT_823763a5 = 1;
    DAT_82376218 = DAT_82376218 + 3;
    DAT_8237622a = 1;
    DAT_82376228 = 7;
    DAT_8237628a = 1;
    DAT_82376288 = 7;
    DAT_823762ea = 1;
    DAT_823762e8 = 7;
    DAT_8237634a = 1;
    DAT_82376348 = 7;
    DAT_82376214 = '\0';
  }
  FUN_81e035c0(param_1,&DAT_82376224 + (DAT_8237621c & 3) * 0x60,0x34);
  iVar2 = DAT_8237621c + 1;
  FUN_81e035c0(&DAT_82376258 + (DAT_8237621c & 3) * 0x30,param_2,0x2c);
  DAT_82376220 = 1;
  DAT_8237621c = iVar2;
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036030 (size 100 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_88036030(undefined2 *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = DAT_a1b0061f;
  uVar2 = DAT_a1b0061f >> 4 & 3;
  if ((DAT_a1b0061f >> 4 & 3) == 0) {
    *param_1 = 0xffff;
    param_1[3] = uVar2;
    if ((bVar1 & 1) == 0) {
      puVar3 = &DAT_81e0338c;
      uVar4 = 0x24;
    }
    else {
      puVar3 = &DAT_81e0335c;
      uVar4 = 0x10;
    }
  }
  else {
    if (uVar2 != 1) {
      if (uVar2 == 2) {
        param_1[3] = 0;
        param_1[1] = 3;
        *param_1 = 0xf;
      }
      goto LAB_8803608e;
    }
    param_1[3] = 0;
    *param_1 = 0xffff;
    puVar3 = &DAT_81e0336c;
    uVar4 = 0x20;
  }
  FUN_81e035c0(param_1 + 4,puVar3,uVar4);
LAB_8803608e:
                    /* WARNING: Could not recover jumptable at 0x88036090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880360a4 (size 38 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880360a4(void)

{
  DAT_82016da0 = 0xffffffff;
  DAT_82016da4 = 0;
  DAT_82016da8 = 0xffffffff;
  DAT_82016dac = 0;
  DAT_82016db0 = 0xffffffff;
  DAT_82016db4 = 0;
  DAT_82016db8 = 0xffffffff;
  DAT_82016dbc = 0;
  DAT_82016dc0 = 0xffffffff;
  DAT_82016dc4 = 0;
  DAT_82016dc8 = 0xffffffff;
  DAT_82016dcc = 0;
  DAT_82016dd0 = 0xffffffff;
  DAT_82016dd4 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880360d0 (size 50 bytes)
 * -------------------------------------------------------------------------- */
int FUN_880360d0(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 & 0xff) >> 7 == 0) {
    puVar1 = &DAT_82016dc0;
  }
  else {
    puVar1 = &DAT_82016da0;
  }
  iVar2 = 0x40;
  if ((param_1 & 0x7f) != 0) {
    iVar2 = 0xffc0;
  }
  if ((int)puVar1[(param_1 & 0x7f) * 2] < iVar2) {
    iVar2 = puVar1[(param_1 & 0x7f) * 2];
  }
  if (0x40 < iVar2) {
    iVar2 = (iVar2 >> 6) << 6;
  }
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036190 (size 50 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88036190(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xff) >> 7 == 0) {
    iVar1 = (param_1 & 0x7f) + 0xc;
    (&DAT_82016d60)[iVar1 * 2] = 0xffffffff;
    (&DAT_82016d64)[iVar1 * 2] = 0;
    return;
  }
  iVar1 = (param_1 & 0x7f) + 8;
  (&DAT_82016d60)[iVar1 * 2] = 0xffffffff;
  (&DAT_82016d64)[iVar1 * 2] = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880361c8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880361c8(uint param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = param_1 & 0x7f;
  if ((char)param_1 < '\0') {
    piVar5 = &DAT_82016da0 + uVar4 * 2;
    if (uVar4 == 0) {
      puVar2 = &DAT_a1a80910;
    }
    else {
      iVar3 = uVar4 * 0x20 + 0x910;
LAB_8803620a:
      puVar2 = (uint *)(&hwp_usbc + iVar3);
    }
  }
  else {
    piVar5 = &DAT_82016dc0 + uVar4 * 2;
    if (uVar4 != 0) {
      iVar3 = uVar4 * 0x20 + 0xb10;
      goto LAB_8803620a;
    }
    puVar2 = &DAT_a1a80b10;
  }
  iVar3 = *piVar5;
  if (iVar3 == -1) goto LAB_8803626a;
  iVar1 = FUN_880360d0(param_1 & 0xff);
  iVar1 = iVar1 - (*puVar2 & 0x7ffff);
  iVar3 = iVar3 - iVar1;
  *piVar5 = iVar3;
  piVar5[1] = piVar5[1] + iVar1;
  if ((*puVar2 & 0x7ffff) == 0) {
    if (iVar3 != 0) {
LAB_88036262:
      FUN_8803610c(param_1 & 0xff);
      goto LAB_8803626a;
    }
    if (iVar1 == 0x40) {
      if (((1 << (param_1 & 0x1f) & DAT_82016d78) != 0) && ((char)param_1 < '\0'))
      goto LAB_88036262;
    }
  }
  *piVar5 = -1;
LAB_8803626a:
                    /* WARNING: Could not recover jumptable at 0x88036270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880362c0 (size 16 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880362c0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = (param_1 & 0x7f) - 1;
  if ((uVar2 & 0xff) < 0xf) {
    if ((param_1 & 0xff) >> 7 == 0) {
      pcVar1 = (code *)(&DAT_82016d60)[(param_1 & 0x7f) + 3];
    }
    else {
      pcVar1 = (code *)(&DAT_82016d64)[uVar2];
    }
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2,param_3);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880362fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880362d0 (size 46 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880362d0(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  int in_v1;
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_4 < 0xf) {
    if (param_1 >> 7 == 0) {
      pcVar1 = (code *)(&DAT_82016d60)[in_v1 + 3];
    }
    else {
      pcVar1 = (code *)(&DAT_82016d64)[param_3];
    }
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880362fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036304 (size 84 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88036304(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((DAT_82016d60 != 0) && (DAT_82016ddb != 0xff)) &&
     (iVar1 = *(int *)(*(int *)(DAT_82016d60 + 0xc) + (uint)DAT_82016ddb * 4), iVar1 != 0)) {
    uVar2 = 0;
    for (piVar3 = *(int **)(iVar1 + 8); iVar1 = *piVar3, iVar1 != 0; piVar3 = piVar3 + 1) {
      if (*(char *)(iVar1 + 0x10) != -1) {
        if (uVar2 == (param_1 & 0xff)) {
          if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
            (**(code **)(iVar1 + 0xc))(param_2,param_3);
          }
          break;
        }
        uVar2 = uVar2 + 1;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88036354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036654 (size 158 bytes)
 * Callees : FUN_880364b8@0x880364b8
 * -------------------------------------------------------------------------- */
void FUN_88036654(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  if (DAT_82016d60 != 0) {
    if (((DAT_82016ddb != 0xff) &&
        (iVar1 = *(int *)(*(int *)(DAT_82016d60 + 0xc) + (uint)DAT_82016ddb * 4), iVar1 != 0)) &&
       (uVar3 = 0, *(int *)(iVar1 + 8) != 0)) {
      for (; iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_82016d60 + 0xc) +
                                               (uint)DAT_82016ddb * 4) + 8) + uVar3 * 4), iVar1 != 0
          ; uVar3 = uVar3 + 1 & 0xff) {
        pcVar2 = *(code **)(iVar1 + 0xc);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(5,0);
        }
      }
    }
    DAT_82016ddb = 0xff;
  }
  DAT_82016d64 = 0;
  FUN_880364b8(0x81);
  DAT_82016d68 = 0;
  FUN_880364b8(0x82);
  DAT_82016d6c = 0;
  FUN_880364b8(0x83);
  DAT_82016d70 = 0;
  FUN_880364b8(1);
  DAT_82016d74 = 0;
  FUN_880364b8(2);
  FUN_880364b8(0x80);
  FUN_880364b8(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036aec (size 36 bytes)
 * Callees : FUN_88036290@0x88036290, FUN_88036a88@0x88036a88
 * -------------------------------------------------------------------------- */
void FUN_88036aec(void)

{
  DAT_82016dd9 = 3;
  FUN_88036a88(0,&DAT_a236d990,0,0);
  FUN_88036290();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037728 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_88037728(void)

{
  return &DAT_88082fe8;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037734 (size 316 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88036830@0x88036830, FUN_88036a88@0x88036a88
 * -------------------------------------------------------------------------- */
bool FUN_88037734(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (DAT_81c001d2 != DAT_81c001d1) {
    for (; iVar2 = DAT_81c001d8, uVar5 = (uint)DAT_81c001d1, DAT_81c001d2 != DAT_81c001d1;
        DAT_81c001d1 = DAT_81c001d1 + 1) {
      iVar9 = DAT_81c001d8 + ((uVar5 & 0x1f) + 0x202) * 8;
      uVar3 = (uint)DAT_81c001d4;
      if ((int)(0x408 - uVar3) <= (int)(*(ushort *)(iVar9 + 10) + 5)) break;
      iVar8 = DAT_81c001d8 + uVar3 + (uint)DAT_81c001d3 * 0x408 + 0x800;
      *(undefined1 *)(DAT_81c001d8 + (uint)DAT_81c001d3 * 0x408 + uVar3 + 0x804) = 0xad;
      iVar7 = *(ushort *)(iVar9 + 10) + 2;
      *(char *)(iVar8 + 5) = (char)((uint)iVar7 >> 8);
      *(undefined1 *)(iVar8 + 7) = 0xff;
      *(char *)(iVar8 + 6) = (char)((uint)(iVar7 * 0x100) >> 8);
      *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(iVar9 + 8);
      pbVar4 = (byte *)(iVar8 + 8);
      FUN_81e035c0(iVar8 + 9,*(uint *)(iVar9 + 4) | 0x20000000,*(undefined2 *)(iVar9 + 10));
      bVar1 = 0;
      for (uVar6 = 0; uVar6 <= *(ushort *)(iVar9 + 10); uVar6 = uVar6 + 1) {
        bVar1 = bVar1 ^ *pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      *pbVar4 = ~bVar1;
      DAT_81c001d4 = DAT_81c001d4 + *(short *)(iVar2 + ((uVar5 & 0x1f) + 0x202) * 8 + 10) + 6;
    }
  }
  iVar2 = FUN_88036830(0x81);
  if ((iVar2 == 1) && (DAT_81c001d4 != 0)) {
    FUN_88036a88(1,DAT_81c001d8 + (uint)DAT_81c001d3 * 0x408 + 0x804,DAT_81c001d4,0);
    DAT_81c001d3 = DAT_81c001d3 + 1 & 1;
    DAT_81c001d4 = 0;
  }
  iVar2 = FUN_88036830(0x81);
                    /* WARNING: Treating indirect jump as return */
  return iVar2 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803790c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803790c(int param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar6 = DAT_81c001d2 - DAT_81c001d1;
  DAT_81c001ca = 0;
  DAT_81c001c0 = 0;
  uVar12 = 0;
LAB_88037d1e:
  if (param_2 <= uVar12 + DAT_81c001ca) {
LAB_88037d30:
    iVar5 = FUN_880442e8();
    if ((iVar5 == 0) && (DAT_82376640 != (code *)0x0)) {
      (*DAT_82376640)(param_1,param_2 - DAT_81c001ca & 0xffff);
    }
    if ((DAT_81c001ca != 0) && (uVar12 != 0)) {
      FUN_81e03790(DAT_81c001d8 + 4U | 0x20000000,DAT_81c001d8 + uVar12 + 4 | 0x20000000);
    }
                    /* WARNING: Could not recover jumptable at 0x88037d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  sVar2 = (short)param_2;
  if (cVar6 == ' ') {
    DAT_81c001ca = sVar2 - (short)uVar12;
    DAT_81c001c0 = 1;
    goto LAB_88037d30;
  }
  switch(DAT_81c001c4) {
  case 1:
    uVar4 = param_2 - uVar12;
    if (2 < uVar4) {
      uVar3 = *(ushort *)(param_1 + uVar12);
      DAT_81c001c8 = uVar3 << 8 | uVar3 >> 8;
      if ((char)((ushort *)(param_1 + uVar12))[1] == -1) {
        DAT_81c001c4 = 3;
      }
      else {
        DAT_81c001c4 = 2;
      }
      uVar12 = uVar12 + 3;
      goto LAB_88037d1e;
    }
    break;
  case 2:
    if ((uint)DAT_81c001c8 <= param_2 - uVar12) {
      uVar12 = uVar12 + DAT_81c001c8;
      DAT_81c001c8 = 0;
      DAT_81c001c4 = 0;
      goto LAB_88037d1c;
    }
    sVar2 = DAT_81c001c8 - sVar2;
LAB_88037c18:
    DAT_81c001c8 = sVar2 + (short)uVar12;
    uVar12 = param_2;
    goto LAB_88037d1e;
  case 3:
    DAT_81c001d0 = *(byte *)(param_1 + uVar12);
    uVar12 = uVar12 + 1;
    DAT_81c001c8 = DAT_81c001c8 - 1;
    DAT_81c001c4 = 4;
    goto LAB_88037d1c;
  case 4:
    uVar4 = param_2 - uVar12;
    if (3 < uVar4) {
      FUN_81e035c0(&DAT_81c001cc,param_1 + uVar12,4);
      if ((DAT_81c001d0 & 0x84) != 0x84) {
        DAT_81c001cc = (uint *)((uint)DAT_81c001cc | 0x80000000);
      }
      uVar12 = uVar12 + 4;
      DAT_81c001c8 = DAT_81c001c8 - 4;
      DAT_81c001ca = 0;
      if ((char)DAT_81c001d0 < '\0') {
        if ((DAT_81c001d0 & 4) == 0) {
          if ((DAT_81c001d0 & 3) == 0) {
            DAT_81c001c4 = 6;
          }
          else if ((DAT_81c001d0 & 3) == 1) {
            if ((((uint)DAT_81c001cc & 1) != 0) || (DAT_81c001c4 = 7, 3 < DAT_81c001c8))
            goto LAB_88037a98;
          }
          else if (((DAT_81c001d0 & 3) != 2) ||
                  ((((uint)DAT_81c001cc & 3) != 0 || (DAT_81c001c4 = 8, 5 < DAT_81c001c8)))) {
LAB_88037a98:
            DAT_81c001c4 = 9;
          }
        }
        else {
          DAT_81c001c4 = 5;
        }
      }
      else {
        DAT_81c001c4 = 10;
      }
      goto LAB_88037d1c;
    }
    break;
  case 5:
    uVar4 = param_2 - uVar12;
    if (DAT_81c001c8 - 1 <= uVar4) {
      DAT_81c001c4 = 2;
      if (DAT_81c001cc == (uint *)0x0) {
        pbVar11 = (byte *)(param_1 + uVar12);
        uVar12 = uVar12 + (DAT_81c001c8 - 1);
        DAT_81c001c8 = 1;
        if ((*pbVar11 & 1) != 0) {
          FUN_8200274c();
        }
      }
      else {
        if (DAT_81c001cc == (uint *)0x5) {
          iVar5 = (DAT_81c001c8 - 1) + uVar12;
          DAT_81c001ca = sVar2 - (short)iVar5;
          cVar1 = *(char *)(param_1 + uVar12);
          if (DAT_81c001ca != 0) {
            FUN_81e03790(DAT_81c001d8 + 4U | 0x20000000,DAT_81c001d8 + iVar5 + 4U | 0x20000000);
          }
          DAT_81c001c8 = 1;
          if (cVar1 == -0x12) {
            uVar10 = 0x4e6a821c;
LAB_88037b24:
            uVar12 = 0;
            FUN_880009f4(uVar10);
            FUN_8200274c();
          }
          else {
            if (cVar1 == -1) {
              FUN_88037878(0xff000004);
              if (DAT_81c000a0 == 0xff) {
                FUN_81e002c0();
              }
              else if (DAT_81c000b4 != (code *)0x0) {
                (*DAT_81c000b4)();
              }
              uVar10 = 0xff000005;
            }
            else {
              if (cVar1 == -0x13) {
                uVar10 = 0x4e6a8215;
                goto LAB_88037b24;
              }
              uVar10 = 0xff000002;
            }
            uVar12 = 0;
            FUN_88037878(uVar10);
          }
        }
        uVar4 = (uint)DAT_81c001c8;
        DAT_81c001c8 = 1;
        uVar12 = uVar12 + (uVar4 - 1);
      }
      DAT_81c001ca = 0;
      goto LAB_88037d1e;
    }
    break;
  case 6:
    *(undefined1 *)DAT_81c001cc = *(undefined1 *)(param_1 + uVar12);
    uVar12 = uVar12 + 1;
    DAT_81c001c8 = DAT_81c001c8 - 1;
    goto LAB_88037d18;
  case 7:
  case 8:
    uVar4 = param_2 - uVar12;
    if (DAT_81c001c8 - 1 <= uVar4) {
      pbVar11 = (byte *)(param_1 + uVar12);
      uVar4 = 0;
      for (uVar9 = 0; (int)uVar9 < (int)(DAT_81c001c8 - 1); uVar9 = uVar9 + 1) {
        uVar4 = uVar4 | (uint)*pbVar11 << ((uVar9 & 3) << 3);
        pbVar11 = pbVar11 + 1;
      }
      if (DAT_81c001c4 == 7) {
        *(short *)DAT_81c001cc = (short)uVar4;
      }
      else {
        *DAT_81c001cc = uVar4;
      }
      uVar12 = uVar12 + (DAT_81c001c8 - 1);
      DAT_81c001c8 = 1;
      goto LAB_88037d18;
    }
    break;
  case 9:
    uVar4 = param_2 - uVar12;
    if (uVar4 < DAT_81c001c8 - 1) {
      FUN_81e035c0(DAT_81c001cc,param_1 + uVar12,uVar4);
      DAT_81c001cc = (uint *)((int)DAT_81c001cc + uVar4);
      sVar2 = DAT_81c001c8 - sVar2;
      goto LAB_88037c18;
    }
    FUN_81e035c0(DAT_81c001cc,param_1 + uVar12);
    uVar4 = (uint)DAT_81c001c8;
    DAT_81c001c8 = 1;
    uVar12 = uVar12 + (uVar4 - 1);
    goto LAB_88037d18;
  case 10:
    if (*(char *)(param_1 + uVar12) == '\0') {
      uVar12 = uVar12 + 1;
      DAT_81c001c8 = DAT_81c001c8 - 1;
LAB_88037d18:
      DAT_81c001c4 = 2;
LAB_88037d1c:
    }
    else {
      iVar5 = DAT_81c001d8 + ((DAT_81c001d2 & 0x1f) + 0x202) * 8;
      *(char *)(iVar5 + 8) = *(char *)(param_1 + uVar12);
      *(uint **)(iVar5 + 4) = DAT_81c001cc;
      bVar7 = DAT_81c001d0 & 3;
      if (bVar7 == 2) {
        uVar8 = 4;
LAB_88037c7e:
        *(undefined2 *)(iVar5 + 10) = uVar8;
      }
      else {
        if (bVar7 != 3) {
          uVar8 = 1;
          if (bVar7 == 1) {
            uVar8 = 2;
          }
          goto LAB_88037c7e;
        }
        DAT_81c001c4 = 0xb;
      }
      if ((DAT_81c001d0 & 3) != 3) {
        DAT_81c001c4 = 2;
        cVar6 = cVar6 + '\x01';
        DAT_81c001d2 = DAT_81c001d2 + 1;
      }
      DAT_81c001c8 = DAT_81c001c8 - 1;
      uVar12 = uVar12 + 1;
    }
    goto LAB_88037d1e;
  case 0xb:
    uVar4 = param_2 - uVar12;
    if (1 < uVar4) {
      uVar3 = *(ushort *)(param_1 + uVar12) << 8 | *(ushort *)(param_1 + uVar12) >> 8;
      *(ushort *)(DAT_81c001d8 + ((DAT_81c001d2 & 0x1f) + 0x202) * 8 + 10) = uVar3;
      if (uVar3 < 0x403) {
        cVar6 = cVar6 + '\x01';
        DAT_81c001d2 = DAT_81c001d2 + 1;
      }
      uVar12 = uVar12 + 2;
      DAT_81c001c8 = DAT_81c001c8 - 2;
      goto LAB_88037d18;
    }
    break;
  default:
    goto switchD_88037966_default;
  }
  DAT_81c001ca = (ushort)uVar4;
  goto LAB_88037d1e;
switchD_88037966_default:
  if (*(char *)(param_1 + uVar12) == -0x53) {
    DAT_81c001c4 = 1;
  }
  uVar12 = uVar12 + 1;
  goto LAB_88037d1e;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037910 (size 1108 bytes)
 * Callees : FUN_81e002c0@0x81e002c0, FUN_81e035c0@0x81e035c0, FUN_81e03790@0x81e03790, FUN_8200274c@0x8200274c, FUN_880009f4@0x880009f4, FUN_88037878@0x88037878, FUN_880442e8@0x880442e8
 * -------------------------------------------------------------------------- */
void FUN_88037910(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar11 = (int *)*param_4;
  iVar12 = *piVar11;
  cVar5 = *(char *)(iVar12 + 0x12) - *(char *)(iVar12 + 0x11);
  *(undefined2 *)(iVar12 + 10) = 0;
  *(undefined4 *)*piVar11 = 0;
  uVar13 = 0;
LAB_88037d1e:
  if (param_2 <= uVar13 + DAT_81c001ca) {
LAB_88037d30:
    iVar12 = FUN_880442e8();
    if ((iVar12 == 0) && (DAT_82376640 != (code *)0x0)) {
      (*DAT_82376640)(param_1,param_2 - DAT_81c001ca & 0xffff);
    }
    if ((DAT_81c001ca != 0) && (uVar13 != 0)) {
      FUN_81e03790(DAT_81c001d8 + 4U | 0x20000000,DAT_81c001d8 + uVar13 + 4 | 0x20000000);
    }
                    /* WARNING: Could not recover jumptable at 0x88037d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  sVar2 = (short)param_2;
  if (cVar5 == ' ') {
    DAT_81c001ca = sVar2 - (short)uVar13;
    DAT_81c001c0 = 1;
    goto LAB_88037d30;
  }
  switch(DAT_81c001c4) {
  case 1:
    uVar4 = param_2 - uVar13;
    if (2 < uVar4) {
      uVar3 = *(ushort *)(param_1 + uVar13);
      DAT_81c001c8 = uVar3 << 8 | uVar3 >> 8;
      if ((char)((ushort *)(param_1 + uVar13))[1] == -1) {
        DAT_81c001c4 = 3;
      }
      else {
        DAT_81c001c4 = 2;
      }
      uVar13 = uVar13 + 3;
      goto LAB_88037d1e;
    }
    break;
  case 2:
    if ((uint)DAT_81c001c8 <= param_2 - uVar13) {
      uVar13 = uVar13 + DAT_81c001c8;
      DAT_81c001c8 = 0;
      DAT_81c001c4 = 0;
      goto LAB_88037d1c;
    }
    sVar2 = DAT_81c001c8 - sVar2;
LAB_88037c18:
    DAT_81c001c8 = sVar2 + (short)uVar13;
    uVar13 = param_2;
    goto LAB_88037d1e;
  case 3:
    DAT_81c001d0 = *(byte *)(param_1 + uVar13);
    uVar13 = uVar13 + 1;
    DAT_81c001c8 = DAT_81c001c8 - 1;
    DAT_81c001c4 = 4;
    goto LAB_88037d1c;
  case 4:
    uVar4 = param_2 - uVar13;
    if (3 < uVar4) {
      FUN_81e035c0(&DAT_81c001cc,param_1 + uVar13,4);
      if ((DAT_81c001d0 & 0x84) != 0x84) {
        DAT_81c001cc = (uint *)((uint)DAT_81c001cc | 0x80000000);
      }
      uVar13 = uVar13 + 4;
      DAT_81c001c8 = DAT_81c001c8 - 4;
      DAT_81c001ca = 0;
      if ((char)DAT_81c001d0 < '\0') {
        if ((DAT_81c001d0 & 4) == 0) {
          if ((DAT_81c001d0 & 3) == 0) {
            DAT_81c001c4 = 6;
          }
          else if ((DAT_81c001d0 & 3) == 1) {
            if ((((uint)DAT_81c001cc & 1) != 0) || (DAT_81c001c4 = 7, 3 < DAT_81c001c8))
            goto LAB_88037a98;
          }
          else if (((DAT_81c001d0 & 3) != 2) ||
                  ((((uint)DAT_81c001cc & 3) != 0 || (DAT_81c001c4 = 8, 5 < DAT_81c001c8)))) {
LAB_88037a98:
            DAT_81c001c4 = 9;
          }
        }
        else {
          DAT_81c001c4 = 5;
        }
      }
      else {
        DAT_81c001c4 = 10;
      }
      goto LAB_88037d1c;
    }
    break;
  case 5:
    uVar4 = param_2 - uVar13;
    if (DAT_81c001c8 - 1 <= uVar4) {
      DAT_81c001c4 = 2;
      if (DAT_81c001cc == (uint *)0x0) {
        pbVar10 = (byte *)(param_1 + uVar13);
        uVar13 = uVar13 + (DAT_81c001c8 - 1);
        DAT_81c001c8 = 1;
        if ((*pbVar10 & 1) != 0) {
          FUN_8200274c();
        }
      }
      else {
        if (DAT_81c001cc == (uint *)0x5) {
          iVar12 = (DAT_81c001c8 - 1) + uVar13;
          DAT_81c001ca = sVar2 - (short)iVar12;
          cVar1 = *(char *)(param_1 + uVar13);
          if (DAT_81c001ca != 0) {
            FUN_81e03790(DAT_81c001d8 + 4U | 0x20000000,DAT_81c001d8 + iVar12 + 4U | 0x20000000);
          }
          DAT_81c001c8 = 1;
          if (cVar1 == -0x12) {
            uVar9 = 0x4e6a821c;
LAB_88037b24:
            uVar13 = 0;
            FUN_880009f4(uVar9);
            FUN_8200274c();
          }
          else {
            if (cVar1 == -1) {
              FUN_88037878(0xff000004);
              if (DAT_81c000a0 == 0xff) {
                FUN_81e002c0();
              }
              else if (DAT_81c000b4 != (code *)0x0) {
                (*DAT_81c000b4)();
              }
              uVar9 = 0xff000005;
            }
            else {
              if (cVar1 == -0x13) {
                uVar9 = 0x4e6a8215;
                goto LAB_88037b24;
              }
              uVar9 = 0xff000002;
            }
            uVar13 = 0;
            FUN_88037878(uVar9);
          }
        }
        uVar4 = (uint)DAT_81c001c8;
        DAT_81c001c8 = 1;
        uVar13 = uVar13 + (uVar4 - 1);
      }
      DAT_81c001ca = 0;
      goto LAB_88037d1e;
    }
    break;
  case 6:
    *(undefined1 *)DAT_81c001cc = *(undefined1 *)(param_1 + uVar13);
    uVar13 = uVar13 + 1;
    DAT_81c001c8 = DAT_81c001c8 - 1;
    goto LAB_88037d18;
  case 7:
  case 8:
    uVar4 = param_2 - uVar13;
    if (DAT_81c001c8 - 1 <= uVar4) {
      pbVar10 = (byte *)(param_1 + uVar13);
      uVar4 = 0;
      for (uVar8 = 0; (int)uVar8 < (int)(DAT_81c001c8 - 1); uVar8 = uVar8 + 1) {
        uVar4 = uVar4 | (uint)*pbVar10 << ((uVar8 & 3) << 3);
        pbVar10 = pbVar10 + 1;
      }
      if (DAT_81c001c4 == 7) {
        *(short *)DAT_81c001cc = (short)uVar4;
      }
      else {
        *DAT_81c001cc = uVar4;
      }
      uVar13 = uVar13 + (DAT_81c001c8 - 1);
      DAT_81c001c8 = 1;
      goto LAB_88037d18;
    }
    break;
  case 9:
    uVar4 = param_2 - uVar13;
    if (uVar4 < DAT_81c001c8 - 1) {
      FUN_81e035c0(DAT_81c001cc,param_1 + uVar13,uVar4);
      DAT_81c001cc = (uint *)((int)DAT_81c001cc + uVar4);
      sVar2 = DAT_81c001c8 - sVar2;
      goto LAB_88037c18;
    }
    FUN_81e035c0(DAT_81c001cc,param_1 + uVar13);
    uVar4 = (uint)DAT_81c001c8;
    DAT_81c001c8 = 1;
    uVar13 = uVar13 + (uVar4 - 1);
    goto LAB_88037d18;
  case 10:
    if (*(char *)(param_1 + uVar13) == '\0') {
      uVar13 = uVar13 + 1;
      DAT_81c001c8 = DAT_81c001c8 - 1;
LAB_88037d18:
      DAT_81c001c4 = 2;
LAB_88037d1c:
    }
    else {
      iVar12 = DAT_81c001d8 + ((DAT_81c001d2 & 0x1f) + 0x202) * 8;
      *(char *)(iVar12 + 8) = *(char *)(param_1 + uVar13);
      *(uint **)(iVar12 + 4) = DAT_81c001cc;
      bVar6 = DAT_81c001d0 & 3;
      if (bVar6 == 2) {
        uVar7 = 4;
LAB_88037c7e:
        *(undefined2 *)(iVar12 + 10) = uVar7;
      }
      else {
        if (bVar6 != 3) {
          uVar7 = 1;
          if (bVar6 == 1) {
            uVar7 = 2;
          }
          goto LAB_88037c7e;
        }
        DAT_81c001c4 = 0xb;
      }
      if ((DAT_81c001d0 & 3) != 3) {
        DAT_81c001c4 = 2;
        cVar5 = cVar5 + '\x01';
        DAT_81c001d2 = DAT_81c001d2 + 1;
      }
      DAT_81c001c8 = DAT_81c001c8 - 1;
      uVar13 = uVar13 + 1;
    }
    goto LAB_88037d1e;
  case 0xb:
    uVar4 = param_2 - uVar13;
    if (1 < uVar4) {
      uVar3 = *(ushort *)(param_1 + uVar13) << 8 | *(ushort *)(param_1 + uVar13) >> 8;
      *(ushort *)(DAT_81c001d8 + ((DAT_81c001d2 & 0x1f) + 0x202) * 8 + 10) = uVar3;
      if (uVar3 < 0x403) {
        cVar5 = cVar5 + '\x01';
        DAT_81c001d2 = DAT_81c001d2 + 1;
      }
      uVar13 = uVar13 + 2;
      DAT_81c001c8 = DAT_81c001c8 - 2;
      goto LAB_88037d18;
    }
    break;
  default:
    goto switchD_88037966_default;
  }
  DAT_81c001ca = (ushort)uVar4;
  goto LAB_88037d1e;
switchD_88037966_default:
  if (*(char *)(param_1 + uVar13) == -0x53) {
    DAT_81c001c4 = 1;
  }
  uVar13 = uVar13 + 1;
  goto LAB_88037d1e;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037da8 (size 138 bytes)
 * Callees : FUN_88036830@0x88036830, FUN_88036928@0x88036928, FUN_88036b18@0x88036b18, FUN_8803790c@0x8803790c
 * -------------------------------------------------------------------------- */
void FUN_88037da8(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = DAT_81c001d8 + 4;
  if (DAT_81c001c0 == 0) {
    iVar2 = FUN_88036830(1);
    if (iVar2 != 0) {
      iVar2 = FUN_88036928(1);
      uVar3 = iVar2 + (uint)DAT_81c001ca;
      goto LAB_88037df2;
    }
  }
  else if ((DAT_81c001c0 == 1) && ((char)(DAT_81c001d2 - DAT_81c001d1) != ' ')) {
    uVar3 = (uint)DAT_81c001ca;
LAB_88037df2:
    FUN_8803790c(uVar4 | 0x20000000,uVar3);
    bVar1 = true;
    goto LAB_88037e02;
  }
  bVar1 = false;
LAB_88037e02:
  if ((DAT_81c001c0 == 0) && (bVar1)) {
    FUN_88036b18(1,DAT_81c001d8 + (uint)DAT_81c001ca + 4,0x800 - DAT_81c001ca & 0xffff,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88037e2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037e3c (size 16 bytes)
 * Callees : FUN_820062c8@0x820062c8
 * -------------------------------------------------------------------------- */
void FUN_88037e3c(void)

{
  FUN_820062c8(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037e4c (size 82 bytes)
 * Callees : FUN_88036960@0x88036960, FUN_88036b18@0x88036b18
 * -------------------------------------------------------------------------- */
void FUN_88037e4c(void)

{
  DAT_81c001c4 = 0;
  DAT_81c001d1 = 0;
  DAT_81c001d2 = 0;
  DAT_81c001d3 = 0;
  DAT_81c001d4 = 0;
  DAT_81c001ca = 0;
  DAT_81c001c0 = 0;
  FUN_88036960(0x81,0);
  FUN_88036960(1,0);
  FUN_88036b18(1,DAT_81c001d8 + 4,0x800,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037ea4 (size 58 bytes)
 * Callees : FUN_88037e4c@0x88037e4c, FUN_880442e8@0x880442e8, FUN_88047234@0x88047234
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88037ea4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  _DAT_a236da90 = 2;
  DAT_81c001d8 = &DAT_a236da90;
  iVar1 = FUN_880442e8();
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_88047234(&DAT_88082fd0);
    DAT_82376640 = 0;
  }
  FUN_88037e4c();
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037ef0 (size 62 bytes)
 * Callees : FUN_82005e38@0x82005e38, FUN_820062c8@0x820062c8, FUN_88037e4c@0x88037e4c
 * -------------------------------------------------------------------------- */
void FUN_88037ef0(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 4) {
    FUN_88037e4c();
    FUN_820062c8(1);
    uVar1 = 1;
  }
  else {
    if (param_1 != 5) goto LAB_88037f28;
    FUN_820062c8(0);
    uVar1 = 0;
  }
  FUN_82005e38(uVar1);
LAB_88037f28:
                    /* WARNING: Could not recover jumptable at 0x88037f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037f30 (size 76 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88037f30(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (DAT_82376644 == 5) {
    if (param_1 == 2) {
      uVar1 = 2;
      if ((_DAT_a195ff80 & 1) == 0) {
        _DAT_a195ffe0 = DAT_8237664c;
        _DAT_a195ffe4 = 0x27ff;
        _DAT_a195ffe6 = 0x67fe;
        _DAT_a195ff80 = 5;
        return 0;
      }
    }
    else {
      _DAT_a195ff80 = 3;
      if (param_1 != 1) {
        _DAT_a195ff80 = 1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037f88 (size 8 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88037f88(int param_1)

{
  return param_1 * 2 + -0x5e6c0000;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037f94 (size 28 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88037f94(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = param_1 & 0xffffffc;
    if (param_3 == 1) {
      uVar1 = uVar1 | 0x80000000;
    }
    if (param_2 == 1) {
      uVar1 = uVar1 | 0x40000000;
    }
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037fbc (size 84 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88037fe6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88037fbc(void)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint local_10 [2];
  
  uVar2 = _DAT_a1970000;
  iVar1 = DAT_82376644;
  local_10[0] = _DAT_a1970000 & 0xf;
  _DAT_a1970000 = local_10[0];
  *DAT_81c03320 = *DAT_81c03320;
  if (((iVar1 != 3) && ((uVar2 & 1) != 0)) && (DAT_82376648 != (code *)0x0)) {
    (*DAT_82376648)(local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x8803800c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803826c (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803826c(undefined1 param_1)

{
  DAT_82017254 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803827c (size 10 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8803827c(void)

{
  return DAT_82017254;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803828c (size 10 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8803828c(void)

{
  return DAT_82376754 < 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803829c (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803829c(void)

{
  return DAT_82017234;
}

/* --------------------------------------------------------------------------
 * Address : 0x880382a8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880382a8(void)

{
  return DAT_8237673c;
}

/* --------------------------------------------------------------------------
 * Address : 0x880382b4 (size 58 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880382b4(uint param_1)

{
  if (DAT_823767b0 < param_1) {
    param_1 = DAT_823767b0;
  }
  if (DAT_82017238 != param_1) {
    DAT_82376762 = 0;
    DAT_82376748 = 0;
    if (DAT_82013558 != (code *)0x0) {
      (*DAT_82013558)(param_1);
    }
    DAT_82017238 = param_1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038304 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88038304(uint param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8237677a == '\x01') {
    if (param_1 < 0xed9) {
      if (0xe0f < param_1) goto LAB_8803832e;
      uVar1 = *(undefined4 *)(DAT_82376724 + 0x128);
    }
    else {
      uVar1 = 2;
    }
    FUN_880382b4(uVar1);
  }
LAB_8803832e:
                    /* WARNING: Could not recover jumptable at 0x88038330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038308 (size 44 bytes)
 * Callees : FUN_880382b4@0x880382b4
 * -------------------------------------------------------------------------- */
void FUN_88038308(uint param_1)

{
  int in_v0;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    if (param_1 < 0xed9) {
      if (0xe0f < param_1) goto LAB_8803832e;
      uVar1 = *(undefined4 *)(DAT_82376724 + 0x128);
    }
    else {
      uVar1 = 2;
    }
    FUN_880382b4(uVar1);
  }
LAB_8803832e:
                    /* WARNING: Could not recover jumptable at 0x88038330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803833c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803833c(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82017234 == 4) {
    if (param_1 == '\0') {
      FUN_880382b4(*(undefined4 *)(DAT_82376724 + 0x128));
      DAT_8237677a = param_1;
    }
    else {
      DAT_8237677a = '\x01';
    }
  }
  else if (param_1 == '\0') {
    DAT_8237677a = param_1;
    FUN_880382b4(*(undefined4 *)(DAT_82376724 + 0x128));
  }
                    /* WARNING: Could not recover jumptable at 0x88038386. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038340 (size 74 bytes)
 * Callees : FUN_880382b4@0x880382b4
 * -------------------------------------------------------------------------- */
void FUN_88038340(char param_1)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 4) {
    if (param_1 == '\0') {
      FUN_880382b4(*(undefined4 *)(DAT_82376724 + 0x128));
      DAT_8237677a = param_1;
    }
    else {
      DAT_8237677a = '\x01';
    }
  }
  else if (param_1 == '\0') {
    DAT_8237677a = param_1;
    FUN_880382b4(*(undefined4 *)(DAT_82376724 + 0x128));
  }
                    /* WARNING: Could not recover jumptable at 0x88038386. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038398 (size 18 bytes)
 * Callees : FUN_880382b4@0x880382b4
 * -------------------------------------------------------------------------- */
void FUN_88038398(undefined4 param_1)

{
  DAT_823767b4 = param_1;
  FUN_880382b4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880383b0 (size 46 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880383b0(void)

{
  DAT_823767a8 = *(uint *)(DAT_82376724 + 0x128);
  DAT_823767ac = *(uint *)(DAT_82376724 + 300);
  if (DAT_823767ac == 0) {
    DAT_823767ac = *(uint *)(DAT_82376724 + 0x128);
  }
  DAT_823767b0 = DAT_823767ac;
  if (DAT_823767a8 < DAT_823767ac) {
    DAT_823767b0 = DAT_823767a8;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880383ec (size 18 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880383ec(void)

{
  DAT_82376764 = 0;
  DAT_82376760 = 0;
  DAT_8237673c = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803840c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803840c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82013574 == (code *)0x0) {
    FUN_8803827c();
  }
  else {
    (*DAT_82013574)();
  }
                    /* WARNING: Could not recover jumptable at 0x88038430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038410 (size 36 bytes)
 * Callees : FUN_8803827c@0x8803827c
 * -------------------------------------------------------------------------- */
void FUN_88038410(void)

{
  code *in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == (code *)0x0) {
    FUN_8803827c();
  }
  else {
    (*in_v0)();
  }
                    /* WARNING: Could not recover jumptable at 0x88038430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803843c (size 12 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803843c(void)

{
  return *(undefined4 *)(DAT_82376724 + 0x130);
}

/* --------------------------------------------------------------------------
 * Address : 0x8803844c (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8803844c(void)

{
  return DAT_82376743;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038458 (size 12 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88038458(void)

{
  return *(undefined4 *)(DAT_82376724 + 0x138);
}

/* --------------------------------------------------------------------------
 * Address : 0x88038468 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88038468(void)

{
  return DAT_82376742;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038474 (size 48 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88038474(char param_1)

{
  if (DAT_82376740 != '\0') {
    param_1 = '\x01';
  }
  if (DAT_82376741 != param_1) {
    if (DAT_8201357c != (code *)0x0) {
      (*DAT_8201357c)(param_1);
    }
    DAT_82376741 = param_1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880384b0 (size 22 bytes)
 * Callees : FUN_88038474@0x88038474
 * -------------------------------------------------------------------------- */
void FUN_880384b0(void)

{
  DAT_82376740 = 1;
  FUN_88038474(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038524 (size 170 bytes)
 * Strings : View GDB
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
uint FUN_88038524(uint param_1)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  uVar3 = (uint)*(ushort *)(DAT_82376724 + 0x126);
  if (uVar3 < param_1) {
    uVar1 = 100;
    if (param_1 < *(ushort *)(DAT_82376724 + 0x118)) {
      if (DAT_82376751 == '\0') {
        uVar1 = (param_1 - uVar3) * 100;
        iVar5 = *(ushort *)(DAT_82376724 + 0x118) - uVar3;
        if (iVar5 == 0) {
          trap(7);
        }
        else {
          uVar1 = (int)uVar1 / iVar5;
        }
      }
      else {
        iVar5 = DAT_8237674c;
        for (uVar1 = 1; uVar1 < DAT_82376750; uVar1 = uVar1 + 1) {
          puVar2 = (ushort *)(iVar5 + 4);
          iVar5 = iVar5 + 4;
          if (param_1 < *puVar2) goto LAB_8803856c;
        }
        FUN_82006e60("View GDB");
LAB_8803856c:
        puVar2 = (ushort *)(DAT_8237674c + (uVar1 - 1) * 4);
        puVar4 = (ushort *)(DAT_8237674c + uVar1 * 4);
        uVar3 = (uint)*puVar2;
        uVar1 = (uint)puVar2[1];
        iVar5 = (param_1 - uVar3) * (puVar4[1] - uVar1);
        uVar3 = *puVar4 - uVar3 & 0xffff;
        if (uVar3 == 0) {
          trap(7);
        }
        else {
          iVar5 = iVar5 / (int)uVar3;
        }
        uVar1 = iVar5 + uVar1;
      }
      uVar1 = uVar1 & 0xff;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880385e4 (size 24 bytes)
 * Callees : FUN_88038524@0x88038524
 * -------------------------------------------------------------------------- */
void FUN_880385e4(void)

{
  FUN_88038524(*(undefined2 *)(DAT_82376724 + 0x126));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038600 (size 24 bytes)
 * Callees : FUN_88038524@0x88038524
 * -------------------------------------------------------------------------- */
void FUN_88038600(void)

{
  FUN_88038524(*(undefined2 *)(DAT_82376724 + 0x124));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803861c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803861c(void)

{
  DAT_8237673c = 0;
  DAT_82376738 = 0;
  DAT_8237675c = 0;
  DAT_82376748 = 0;
  if (DAT_82376743 != '\0') {
    if (DAT_82376742 != '\0') {
      if (*(int *)(DAT_82376724 + 0x130) == *(int *)(DAT_82376724 + 0x138)) goto LAB_8803865e;
    }
    FUN_820034a0(*(undefined4 *)(DAT_82376724 + 0x130));
  }
LAB_8803865e:
  FUN_82012e58(0);
  DAT_8237676d = 0;
  FUN_88038398(1);
  FUN_82012e7c(3);
  FUN_88038474(0);
  if (DAT_82013564 != (code *)0x0) {
    (*DAT_82013564)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038620 (size 108 bytes)
 * Callees : FUN_820034a0@0x820034a0, FUN_82012e58@0x82012e58, FUN_82012e7c@0x82012e7c, FUN_88038398@0x88038398, FUN_88038474@0x88038474
 * -------------------------------------------------------------------------- */
void FUN_88038620(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_v1;
  
  *in_v1 = param_3;
  DAT_82376738 = (undefined1)param_3;
  DAT_8237675c = (undefined2)param_3;
  DAT_82376748 = 0;
  if (DAT_82376743 != '\0') {
    if (DAT_82376742 != '\0') {
      if (*(int *)(DAT_82376724 + 0x130) == *(int *)(DAT_82376724 + 0x138)) goto LAB_8803865e;
    }
    FUN_820034a0(*(undefined4 *)(DAT_82376724 + 0x130));
  }
LAB_8803865e:
  FUN_82012e58(0);
  DAT_8237676d = 0;
  FUN_88038398(1);
  FUN_82012e7c(3);
  FUN_88038474(0);
  if (DAT_82013564 != (code *)0x0) {
    (*DAT_82013564)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880386b0 (size 36 bytes)
 * Callees : FUN_8200cbc8@0x8200cbc8
 * -------------------------------------------------------------------------- */
void FUN_880386b0(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8237675c != 0) {
    uVar1 = DAT_8237675c;
    if (9 < DAT_8237675c) {
      uVar1 = 10;
    }
    FUN_8200cbc8(&DAT_82376794,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x880386d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880386dc (size 36 bytes)
 * Callees : FUN_8200cbc8@0x8200cbc8
 * -------------------------------------------------------------------------- */
void FUN_880386dc(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82376778 != 0) {
    uVar1 = DAT_82376778;
    if (4 < DAT_82376778) {
      uVar1 = 5;
    }
    FUN_8200cbc8(&DAT_82376788,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x880386fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038708 (size 230 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_8201326c@0x8201326c, FUN_88038398@0x88038398, FUN_880383ec@0x880383ec, FUN_88038474@0x88038474, FUN_880386dc@0x880386dc
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8803873e) */

void FUN_88038708(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_82376743 == '\0') {
    DAT_82376754 = 1;
    return;
  }
  if ((DAT_82013554 == (code *)0x0) || (iVar1 = (*DAT_82013554)(), iVar1 != 0)) {
    iVar1 = FUN_8201326c();
    if (iVar1 != 0xffff) {
      uVar2 = DAT_82376778 + 1;
      *(short *)(&DAT_82376788 + ((uint)DAT_82376778 % 5) * 2) = (short)iVar1;
      DAT_82376778 = (ushort)uVar2;
      if ((uVar2 & 0xffff) == 0) {
        DAT_82376778 = 5;
      }
      if (4 < DAT_82376778) {
        uVar2 = FUN_880386dc();
        if ((uVar2 < *(ushort *)(DAT_82376724 + 0x134)) &&
           ((uVar2 < (uint)*(ushort *)(DAT_82376724 + 0x134) + (int)*(short *)(DAT_82376724 + 0x136)
            || (DAT_82376754 < 2)))) {
          uVar2 = 1;
        }
        else {
          uVar2 = 2;
        }
        goto LAB_88038790;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_82376754;
  }
LAB_88038790:
  if (DAT_82376754 != uVar2) {
    if (uVar2 == 2) {
      DAT_8237675c = 0;
      DAT_8237673c = 3;
      FUN_88038474(1);
    }
    else if (DAT_82376754 == 2) {
      DAT_8201724c = FUN_81c031a4();
      DAT_8237675c = 0;
      FUN_88038398(*(undefined4 *)(DAT_82376724 + 0x128));
      FUN_880383ec();
    }
    DAT_82376754 = uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038814 (size 48 bytes)
 * Callees : FUN_82003428@0x82003428
 * -------------------------------------------------------------------------- */
uint FUN_88038814(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_82003428(*(undefined4 *)(DAT_82376724 + 0x110));
  if (iVar1 == 0xffff) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = iVar1 * 3 & 0xffff;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038848 (size 860 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82012dd8@0x82012dd8, FUN_82012e58@0x82012e58, FUN_82012e7c@0x82012e7c, FUN_88038304@0x88038304, FUN_880383ec@0x880383ec, FUN_8803840c@0x8803840c, FUN_88038474@0x88038474
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880388c8) */

int FUN_88038848(short *param_1,short *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  short sVar12;
  uint in_hi;
  int local_1c;
  
  iVar8 = DAT_82017234;
  local_1c = DAT_82017234;
  iVar5 = FUN_81c031a4();
  uVar6 = FUN_88038814();
  uVar7 = FUN_88038814();
  uVar6 = (uVar7 >> 1) + (uVar6 >> 1);
  uVar7 = uVar6 & 0xffff;
  sVar12 = (short)uVar6;
  *param_1 = sVar12;
  sVar4 = FUN_82012dd8();
  *param_2 = sVar4;
  iVar3 = DAT_8237673c;
  if (0x7ffe < uVar7) {
    *param_1 = -1;
    DAT_8237675e = DAT_8237675e + 1;
    return iVar8;
  }
  if ((DAT_8237673c == 1) && (DAT_82376760 == '\0')) {
LAB_880388ea:
    if (DAT_82017258 < 2) {
      DAT_82017258 = 2;
    }
    if (DAT_82017258 == 0) {
      trap(7);
    }
    else {
      in_hi = (uint)DAT_82376764 % (uint)DAT_82017258;
    }
    DAT_82376764 = DAT_82376764 + 1;
    if (in_hi != 0) {
      FUN_88038474(0);
      DAT_82376760 = 0;
      return iVar8;
    }
    FUN_88038474(1);
    DAT_82376760 = '\x01';
  }
  else {
    uVar6 = (uint)DAT_8237675c;
    if (uVar6 == 0) {
      DAT_82376762 = DAT_8237675c;
    }
    bVar1 = DAT_82376762 == 0xffff;
    DAT_82376762 = DAT_82376762 + 1;
    if (bVar1) {
      DAT_82376762 = 10;
    }
    in_hi = uVar6 % 10;
    *(short *)(&DAT_82376794 + in_hi * 2) = sVar12 + sVar4;
    DAT_8237675c = (ushort)(uVar6 + 1);
    if ((uVar6 + 1 & 0xffff) == 0) {
      DAT_8237675c = 10;
    }
    if (iVar3 == 1) goto LAB_880388ea;
  }
  if (DAT_8237675c < 10) {
    return iVar8;
  }
  uVar6 = FUN_880386b0();
  FUN_88038304(uVar6);
  if (DAT_8201356c != (code *)0x0) {
    (*DAT_8201356c)(uVar6);
  }
  uVar11 = (ushort)uVar6;
  if (DAT_8237673c != 1) {
    if (DAT_8237673c != 0) {
      if (DAT_8237673c != 2) goto LAB_88038b40;
      iVar8 = FUN_8803840c();
      uVar10 = (uint)*(ushort *)(DAT_82376724 + 0x114) + (int)DAT_82013540 + iVar8;
      uVar9 = (int)DAT_82013542 + (uint)*(ushort *)(DAT_82376724 + 0x114) + iVar8;
      if ((uVar7 < uVar10) ||
         (((uVar7 < uVar10 + 0x14 && (0xff9b < DAT_82376746)) && (DAT_82376746 != 0)))) {
LAB_88038a24:
        bVar1 = false;
      }
      else {
        iVar8 = FUN_82012e7c(1);
        bVar1 = true;
        if (iVar8 == 0) goto LAB_88038a24;
      }
      if (uVar7 < uVar9 + 0x14) {
        iVar8 = (int)DAT_82376746;
        if ((iVar8 == 0) || (iVar8 < 0xff9c)) {
          if (DAT_8237676d == '\0') {
            if (uVar7 < uVar9) goto LAB_88038a78;
            goto LAB_88038a82;
          }
          FUN_82012e58(0);
          DAT_8237676d = '\0';
          bVar2 = true;
        }
        else {
          if (0x62 < (iVar8 + 99U & 0xffff)) goto LAB_88038a82;
          if (DAT_8237676d == '\0') {
LAB_88038a78:
            iVar8 = FUN_82012e7c(0);
            if (iVar8 == 0) goto LAB_88038a82;
          }
          else {
            FUN_82012e58(0);
            DAT_8237676d = '\0';
          }
          bVar2 = false;
        }
LAB_88038a88:
        DAT_82376762 = 0;
        DAT_82376748 = '\0';
      }
      else {
LAB_88038a82:
        bVar2 = false;
        if (bVar1) goto LAB_88038a88;
      }
      if (DAT_82376748 == '\0') {
        if ((DAT_8201725a == 0xffff) || (0x95ffff < (uint)(iVar5 - DAT_82376768))) {
          bVar2 = true;
        }
        else if ((9 < DAT_82376762) && (0x77fff < (uint)(iVar5 - DAT_82376768))) {
          DAT_82376748 = '\x01';
          if (DAT_8201725a < uVar6) {
            DAT_82376746 = DAT_8201725a - uVar11;
          }
          else {
            DAT_82376746 = 0;
          }
        }
      }
      if (uVar6 < *(ushort *)(DAT_82376724 + 0x114)) {
LAB_88038b1a:
        if ((bVar2) || ((DAT_82376745 != '\0' && (9 < DAT_82376762)))) goto LAB_88038b2a;
      }
      else {
        if (DAT_8237676c == '\0') {
          DAT_8237676c = '\x01';
          DAT_82376770 = iVar5;
        }
        if (((DAT_82376774 == '\0') && ((uint)(iVar5 - DAT_82376770) < DAT_8201354c)) &&
           ((DAT_82376748 == '\0' ||
            (uVar6 + (int)DAT_82376746 < (uint)*(ushort *)(DAT_82376724 + 0x114)))))
        goto LAB_88038b1a;
LAB_88038b2a:
        if (0xdab < uVar6) {
          DAT_8237675c = 0;
          FUN_880383ec();
        }
      }
      DAT_82376774 = '\0';
      goto LAB_88038b40;
    }
    if (*(ushort *)(DAT_82376724 + 0x116) <= uVar6) goto LAB_88038b40;
    FUN_880383ec();
  }
  DAT_82376745 = '\0';
  DAT_82376748 = '\0';
  DAT_8237676c = '\0';
  DAT_8237675c = 0;
  DAT_8201725a = uVar11;
  DAT_82376768 = iVar5;
  if (uVar6 < *(ushort *)(DAT_82376724 + 0x114) + 10) {
    if ((DAT_8237676d == '\0') &&
       ((int)DAT_82013548 + (uint)*(ushort *)(DAT_82376724 + 0x114) <= uVar6)) {
      FUN_82012e58(1);
      DAT_8237676d = '\x01';
    }
    FUN_88038474(0);
    DAT_8237673c = 2;
    if (iVar8 != 7) {
      local_1c = 4;
    }
  }
  else {
    FUN_88038474(1);
    DAT_8237673c = 0;
    local_1c = 7;
  }
LAB_88038b40:
  if ((DAT_8237673c != 3) && (*(uint *)(DAT_82376724 + 0x11c) < (uint)(iVar5 - DAT_8201724c))) {
    FUN_88038474(1);
    local_1c = 7;
    if (*(int *)(DAT_82376724 + 0x11c) + 0x8000U < (uint)(iVar5 - DAT_8201724c)) {
      DAT_8201724c = iVar5;
      FUN_88038474(0);
      DAT_8237675c = 0;
      FUN_880383ec();
      local_1c = 7;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return local_1c;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038c00 (size 212 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_820034c0@0x820034c0, FUN_8200cbc8@0x8200cbc8, FUN_82012e7c@0x82012e7c, FUN_88038398@0x88038398, FUN_880383b0@0x880383b0, FUN_88038474@0x88038474, FUN_88038814@0x88038814
 * -------------------------------------------------------------------------- */
void FUN_88038c00(void)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  
  uVar1 = FUN_81c031a4();
  if (DAT_82376748 == '\0') {
    if (DAT_8237675c == 0) {
      iVar2 = FUN_88038814();
      DAT_8201725a = (undefined2)iVar2;
      if (iVar2 == 0xffff) {
        DAT_8201725a = DAT_82017240;
      }
    }
    else {
      uVar3 = DAT_8237675c;
      if (10 < DAT_8237675c) {
        uVar3 = 10;
      }
      DAT_8201725a = FUN_8200cbc8(&DAT_82376794,uVar3);
    }
    DAT_82376768 = uVar1;
  }
  DAT_8237675e = 0;
  DAT_8237676c = 0;
  DAT_8237673c = 2;
  DAT_82376774 = 1;
  DAT_8237675c = 0;
  DAT_82376778 = 0;
  DAT_82376754 = 0;
  DAT_8201724c = uVar1;
  if ((DAT_82376743 != '\0') &&
     ((DAT_82376742 == '\0' || (*(int *)(DAT_82376724 + 0x130) != *(int *)(DAT_82376724 + 0x138)))))
  {
    FUN_820034c0(*(undefined4 *)(DAT_82376724 + 0x130),7);
    FUN_820034c0(0,7);
  }
  DAT_82376776 = 0;
  DAT_82376758 = 0;
  FUN_880383b0();
  FUN_88038398(1);
  FUN_82012e7c(3);
  FUN_88038474(0);
  if (DAT_82013560 != (code *)0x0) {
    (*DAT_82013560)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038d1c (size 48 bytes)
 * Callees : FUN_8200bfa4@0x8200bfa4, FUN_8200c18c@0x8200c18c, FUN_88038c00@0x88038c00
 * -------------------------------------------------------------------------- */
void FUN_88038d1c(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != '\0') {
    FUN_88038c00();
    FUN_8200bfa4(0x880392f9,0);
    FUN_8200c18c(0x800,0x880392f9,0,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88038d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038d50 (size 46 bytes)
 * Callees : FUN_88038d1c@0x88038d1c
 * -------------------------------------------------------------------------- */
void FUN_88038d50(undefined4 param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *DAT_81c03320;
  DAT_8201723c = param_1;
  if (DAT_82376744 != '\0') {
    DAT_82376744 = '\0';
    FUN_88038d1c(1);
  }
  *DAT_81c03320 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x88038d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038d8c (size 66 bytes)
 * Callees : FUN_820062d4@0x820062d4, FUN_88038814@0x88038814
 * -------------------------------------------------------------------------- */
void FUN_88038d8c(uint param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  for (uVar2 = 0; uVar2 < param_1; uVar2 = uVar2 + 1) {
    do {
      iVar1 = FUN_88038814();
    } while (iVar1 == 0xffff);
    FUN_820062d4(300);
  }
  if (param_1 == 0) {
    trap(7);
  }
                    /* WARNING: Could not recover jumptable at 0x88038dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038dd0 (size 612 bytes)
 * Strings : View GDB
 * Callees : FUN_81c0318c@0x81c0318c, FUN_820034c0@0x820034c0, FUN_82006e60@0x82006e60, FUN_82012dd8@0x82012dd8, FUN_82012e7c@0x82012e7c, FUN_88038398@0x88038398, FUN_880383b0@0x880383b0, FUN_88038474@0x88038474
 * -------------------------------------------------------------------------- */
void FUN_88038dd0(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(DAT_82376724 + 0x128) == 0) {
    FUN_82006e60("View GDB");
  }
  if (*(uint *)(DAT_82376724 + 0x128) < *(uint *)(DAT_82376724 + 300)) {
    FUN_82006e60("View GDB");
  }
  if (*(short *)(DAT_82376724 + 0x116) == 0) {
    FUN_82006e60("View GDB");
  }
  if (*(ushort *)(DAT_82376724 + 0x114) < *(ushort *)(DAT_82376724 + 0x116)) {
    FUN_82006e60("View GDB");
  }
  if (*(ushort *)(DAT_82376724 + 0x114) < *(ushort *)(DAT_82376724 + 0x118)) {
    FUN_82006e60("View GDB");
  }
  sVar2 = DAT_82013540;
  if (DAT_82013540 < DAT_82013542) {
    FUN_82006e60("View GDB");
  }
  if (sVar2 < 0) {
    FUN_82006e60("View GDB");
  }
  if (DAT_82013544 < 0) {
    FUN_82006e60("View GDB");
  }
  if (DAT_82013546 < 0) {
    FUN_82006e60("View GDB");
  }
  DAT_82376818 = &DAT_82017234;
  if ((*(uint *)(DAT_82376724 + 0x130) < 8) && (*(short *)(DAT_82376724 + 0x134) != 0)) {
    DAT_82376743 = 1;
  }
  if ((*(uint *)(DAT_82376724 + 0x138) < 8) && (*(short *)(DAT_82376724 + 0x13c) != 0)) {
    DAT_82376742 = 1;
    FUN_820034c0(*(undefined4 *)(DAT_82376724 + 0x138),7);
  }
  FUN_8803c8b4(&DAT_8237674c,&DAT_82376750);
  if ((DAT_8237674c != (short *)0x0) && (DAT_82376750 != 0)) {
    iVar3 = 0;
    for (uVar4 = 0; uVar4 < DAT_82376750; uVar4 = uVar4 + 1) {
      if (uVar4 == 0) {
        if (DAT_8237674c[1] != 0) {
          FUN_82006e60("View GDB");
        }
        if (*(short *)(DAT_82376724 + 0x126) != *DAT_8237674c) {
LAB_88038f62:
          FUN_82006e60("View GDB");
        }
      }
      else {
        if (DAT_82376750 - 1 == uVar4) {
          if (*(short *)((int)DAT_8237674c + iVar3 + 2) != 100) {
            FUN_82006e60("View GDB");
          }
          if (*(short *)(DAT_82376724 + 0x118) != *(short *)((int)DAT_8237674c + iVar3)) {
            FUN_82006e60("View GDB");
          }
        }
        if (*(ushort *)((int)DAT_8237674c + iVar3 + 2) < *(ushort *)((int)DAT_8237674c + iVar3 + -2)
           ) {
          FUN_82006e60("View GDB");
        }
        if (*(ushort *)((int)DAT_8237674c + iVar3) <= *(ushort *)((int)DAT_8237674c + iVar3 + -4))
        goto LAB_88038f62;
      }
      iVar3 = iVar3 + 4;
    }
    DAT_82376751 = 1;
  }
  iVar3 = 1;
  FUN_880383b0();
  FUN_88038398(1);
  FUN_82012e7c(3);
  if (DAT_82013578 != (code *)0x0) {
    iVar3 = (*DAT_82013578)();
  }
  DAT_82017240 = FUN_88038d8c(5);
  if (iVar3 == 2) {
    DAT_8237673c = 2;
    DAT_82017234 = 2;
    DAT_82376744 = 1;
    if ((int)((uint)DAT_82017240 + (int)*(short *)(DAT_82376724 + 0x122)) < 0xdac) {
      DAT_82376745 = 1;
      DAT_82376746 = *(short *)(DAT_82376724 + 0x122);
    }
    else {
      FUN_88038474(1);
      FUN_81c0318c(0xccc);
      uVar4 = FUN_88038d8c(5);
      if (uVar4 < DAT_82017240) {
        DAT_82376746 = (short)uVar4 - DAT_82017240;
      }
      else {
        DAT_82376746 = 0;
      }
      FUN_88038474(0);
    }
    DAT_82017240 = DAT_82376746 + DAT_82017240;
    DAT_82376748 = 0;
  }
  else {
    DAT_82017234 = 1;
  }
  uVar1 = DAT_82017240;
  sVar2 = FUN_82012dd8();
  DAT_82017240 = uVar1 + sVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039074 (size 246 bytes)
 * Strings : ChrOff | ChrOn BadOff | ChrOn NewVal | ChrPulse
 * Callees : FUN_81e03e30@0x81e03e30, FUN_82012dd8@0x82012dd8, FUN_88038524@0x88038524, FUN_88038814@0x88038814
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880390d4) */

uint FUN_88039074(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_38 [29];
  undefined1 local_1b;
  undefined4 local_18;
  
  iVar2 = FUN_88038814();
  if (iVar2 == 0xffff) {
    return 0xffff;
  }
  local_18 = *DAT_81c03320;
  iVar3 = FUN_82012dd8();
  FUN_81e03e30(auStack_38,"ChrOff",0x1e);
  uVar7 = iVar2 + iVar3 & 0xffff;
  if (DAT_82017234 != 2) {
    if (DAT_82017234 < 3) {
      if (DAT_82017234 == 1) {
        uVar5 = (uint)DAT_8237675c;
        uVar6 = uVar5 + 1;
        DAT_8237675c = (ushort)uVar6;
        *(short *)(&DAT_82376794 + (uVar5 % 10) * 2) = (short)(iVar2 + iVar3);
        if ((uVar6 & 0xffff) == 0) {
          DAT_8237675c = 10;
        }
      }
      goto LAB_8803912c;
    }
    if ((DAT_82017234 != 4) && (DAT_82017234 != 7)) goto LAB_8803912c;
  }
  if (DAT_8237673c == 2) {
    if (DAT_82376741 != '\0') goto LAB_8803912c;
    pcVar4 = "ChrOn BadOff";
    if (DAT_82376748 != '\0') {
      uVar7 = uVar7 + DAT_82376746 & 0xffff;
      FUN_81e03e30(auStack_38,"ChrOn NewVal",0x1e);
      goto LAB_8803912c;
    }
  }
  else {
    if (DAT_8237673c != 1) goto LAB_8803912c;
    pcVar4 = "ChrPulse";
  }
  FUN_81e03e30(auStack_38,pcVar4,0x1e);
  uVar7 = 0xffff;
LAB_8803912c:
  *DAT_81c03320 = local_18;
  local_1b = 0;
  if (uVar7 != 0xffff) {
    DAT_82017240 = (undefined2)uVar7;
  }
  if (param_1 != (undefined1 *)0x0) {
    uVar1 = FUN_88038524(uVar7);
    *param_1 = uVar1;
  }
  if (DAT_82013584 != (code *)0x0) {
    (*DAT_82013584)();
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar7;
}

/* --------------------------------------------------------------------------
 * Address : 0x880391a0 (size 48 bytes)
 * Callees : FUN_88038524@0x88038524, FUN_88039074@0x88039074
 * -------------------------------------------------------------------------- */
uint FUN_880391a0(undefined1 *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = FUN_88039074();
  if ((uVar2 == 0xffff) && (uVar2 = (uint)DAT_82017240, param_1 != (undefined1 *)0x0)) {
    uVar1 = FUN_88038524(uVar2);
    *param_1 = uVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880391d4 (size 36 bytes)
 * Callees : FUN_8200cc48@0x8200cc48
 * -------------------------------------------------------------------------- */
void FUN_880391d4(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82376776 != 0) {
    uVar1 = DAT_82376776;
    if (4 < DAT_82376776) {
      uVar1 = 5;
    }
    FUN_8200cc48(&DAT_8237677c,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x880391f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039200 (size 210 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82012d74@0x82012d74, FUN_820132a0@0x820132a0, FUN_880383ec@0x880383ec, FUN_88038474@0x88038474, FUN_880391d4@0x880391d4
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88039236) */

void FUN_88039200(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if (DAT_82376742 == '\0') {
    DAT_82376758 = 1;
    return;
  }
  if ((DAT_82013550 != (code *)0x0) && (iVar2 = (*DAT_82013550)(), iVar2 == 0)) {
    iVar2 = DAT_82376758;
    goto LAB_88039284;
  }
  uVar3 = FUN_820132a0();
  uVar1 = FUN_82012d74(uVar3);
  uVar5 = DAT_82376776 + 1;
  *(undefined2 *)(&DAT_8237677c + ((uint)DAT_82376776 % 5) * 2) = uVar1;
  DAT_82376776 = (ushort)uVar5;
  if ((uVar5 & 0xffff) == 0) {
    DAT_82376776 = 5;
  }
  if (4 < DAT_82376776) {
    iVar4 = FUN_880391d4();
    iVar2 = 2;
    if ((int)(uint)*(ushort *)(DAT_82376724 + 0x13c) <= iVar4) goto LAB_88039284;
    if ((DAT_82376758 != 2) ||
       (iVar4 < (int)((int)*(short *)(DAT_82376724 + 0x13e) +
                     (uint)*(ushort *)(DAT_82376724 + 0x13c)))) {
      iVar2 = 1;
      goto LAB_88039284;
    }
  }
  iVar2 = 0;
LAB_88039284:
  if (DAT_82376758 != iVar2) {
    if (iVar2 == 2) {
      DAT_8237675c = 0;
      DAT_8237673c = 3;
      FUN_88038474(1);
    }
    else if (DAT_82376758 == 2) {
      DAT_8201724c = FUN_81c031a4();
      DAT_8237675c = 0;
      FUN_880383ec();
    }
    DAT_82376758 = iVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880392f8 (size 626 bytes)
 * Callees : FUN_8200bfa4@0x8200bfa4, FUN_8200c18c@0x8200c18c, FUN_820130b0@0x820130b0, FUN_82013104@0x82013104, FUN_82013144@0x82013144, FUN_820132bc@0x820132bc, FUN_8202ee84@0x8202ee84, FUN_88038398@0x88038398
 * -------------------------------------------------------------------------- */
void FUN_880392f8(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_18;
  undefined2 local_16 [5];
  
  uVar6 = DAT_82017234;
  local_18 = 0xffff;
  local_16[0] = 0;
  if ((DAT_82013568 != (code *)0x0) && (iVar2 = (*DAT_82013568)(), iVar2 != 0)) {
    FUN_8200bfa4(0x880392f9,0);
    FUN_8200c18c(iVar2,0x880392f9,0,0,0);
    goto LAB_88039560;
  }
  iVar2 = FUN_82013104();
  if (iVar2 == 1) {
    uVar6 = 1;
    FUN_8803861c();
    FUN_8200bfa4(0x880392f9,0);
  }
  else {
    if (iVar2 != 0) {
      if (1 < uVar6) {
        FUN_88038708();
        FUN_88039200();
        if (DAT_82013570 != (code *)0x0) {
          (*DAT_82013570)();
        }
        if (DAT_82376754 == 1) {
          if (DAT_82376758 == 1) {
            if (uVar6 == 2) {
              FUN_88038398(*(undefined4 *)(DAT_82376724 + 0x128));
              DAT_8237675c = 0;
            }
            uVar6 = FUN_88038848(&local_18,local_16);
            if (uVar6 == 2) {
              uVar6 = 4;
            }
          }
          else {
LAB_880393b8:
            if (DAT_82376758 == 2) {
              uVar6 = 10;
            }
          }
        }
        else {
          if (DAT_82376754 != 2) goto LAB_880393b8;
          uVar6 = 0xb;
        }
        cVar1 = FUN_820132bc();
        if (cVar1 == '\x01') {
LAB_88039494:
          FUN_82013144(1);
          if ((DAT_82017234 != uVar6) && (DAT_82017234 = uVar6, DAT_8201723c != (code *)0x0)) {
            (*DAT_8201723c)(uVar6);
          }
          FUN_8200bfa4(0x880392f9,0);
          FUN_8200c18c(0x8000,0x880392f9,0,0,0);
          puVar5 = &DAT_82376729;
LAB_88039510:
          *puVar5 = 1;
        }
        else if (cVar1 == '\x02') {
          pcVar3 = &DAT_82376729;
LAB_880393d6:
          if (*pcVar3 == '\0') {
            if (DAT_8237673c == 2) {
              FUN_82013144(0);
            }
            FUN_8202ee84();
            goto LAB_88039522;
          }
          FUN_82013144(1);
          if ((DAT_82017234 != uVar6) && (DAT_82017234 = uVar6, DAT_8201723c != (code *)0x0)) {
            (*DAT_8201723c)(uVar6);
          }
          FUN_8200bfa4(0x880392f9,0);
          FUN_8200c18c(0x8000,0x880392f9,0,0,0);
        }
        else {
          if (cVar1 == '\x06') {
LAB_880394dc:
            FUN_82013144(1);
            if ((DAT_82017234 != uVar6) && (DAT_82017234 = uVar6, DAT_8201723c != (code *)0x0)) {
              (*DAT_8201723c)(uVar6);
            }
            FUN_8200bfa4(0x880392f9,0);
            FUN_8200c18c(0x8000,0x880392f9,0,0,0);
            puVar5 = &DAT_8237672a;
            goto LAB_88039510;
          }
          pcVar3 = &DAT_8237672a;
          if (cVar1 == '\x05') goto LAB_880393d6;
          if (cVar1 != '\b') {
            if (cVar1 == '\x03') {
              uVar4 = FUN_88038814();
              if (0xeec < uVar4) goto LAB_88039494;
            }
            else if (cVar1 == '\x04') {
              uVar4 = FUN_88038814();
              if (0xeec < uVar4) goto LAB_880394dc;
            }
            else if (DAT_8237673c == 2) {
              FUN_82013144(0);
            }
            goto LAB_88039522;
          }
          iVar2 = FUN_820130b0();
          if (iVar2 == 0) {
            FUN_82013144(1);
            goto LAB_88039560;
          }
          FUN_82013144(1);
          if ((DAT_82017234 != uVar6) && (DAT_82017234 = uVar6, DAT_8201723c != (code *)0x0)) {
            (*DAT_8201723c)(uVar6);
          }
          FUN_8200bfa4(0x880392f9,0);
          FUN_8200c18c(0x8000,0x880392f9,0,0,0);
          if (DAT_8237672c != '\0') goto LAB_88039560;
        }
        FUN_8202ee84();
        goto LAB_88039560;
      }
      uVar6 = 2;
    }
LAB_88039522:
    if ((DAT_82376754 == 0) || (DAT_82376758 == 0)) {
      uVar7 = 0x800;
    }
    else {
      uVar7 = 0x2000;
    }
    FUN_8200bfa4(0x880392f9,0);
    FUN_8200c18c(uVar7,0x880392f9,0,0,0);
  }
  if ((DAT_82017234 != uVar6) && (DAT_82017234 = uVar6, DAT_8201723c != (code *)0x0)) {
    (*DAT_8201723c)(uVar6);
  }
LAB_88039560:
                    /* WARNING: Could not recover jumptable at 0x88039566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039598 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_88039598(void)

{
  FUN_880355b4(9,&DAT_8201725c,&DAT_823767b8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880395b8 (size 214 bytes)
 * Strings : Cs Data
 * Callees : FUN_8200aa90@0x8200aa90, FUN_8200b160@0x8200b160, FUN_8200ca4c@0x8200ca4c, FUN_8200d874@0x8200d874, FUN_8200ddb4@0x8200ddb4, FUN_8200e2d0@0x8200e2d0, FUN_8200e6e0@0x8200e6e0, FUN_8200e79c@0x8200e79c
 * -------------------------------------------------------------------------- */
void FUN_880395b8(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar5 = 0;
  FUN_8200f3ac();
  FUN_8200ddb4();
  FUN_8200e6e0();
  FUN_8200e2d0();
  do {
    iVar5 = iVar5 + 1;
    FUN_8200e9f0();
  } while (iVar5 != 0x28);
  FUN_8200e79c(1,1);
  FUN_8200f2e0(0x8803977d,&DAT_82009091,&DAT_82009135,0);
  iVar5 = 0;
  FUN_8200aa90();
  FUN_8200b160("Cs Data",0);
  FUN_8200f218(3,0,0);
  FUN_8200eddc(0,4);
  FUN_8200d874();
  uVar2 = FUN_8200f724(&DAT_88083280);
  FUN_8200ca4c(uVar2,0);
  ppuVar6 = &PTR_PTR_880831c8;
  do {
    puVar4 = *ppuVar6;
    bVar1 = puVar4[0xc];
    uVar2 = FUN_8200f724(&DAT_880831b8 + iVar5 * 0x14);
    (&DAT_82376824)[bVar1] = (char)uVar2;
    iVar5 = iVar5 + 1;
    FUN_8200ca4c(uVar2,puVar4);
    ppuVar6 = ppuVar6 + 5;
  } while (iVar5 != 10);
  puVar7 = &DAT_880832a0;
  iVar5 = 0;
  do {
    uVar2 = FUN_8200f724(&DAT_88083290 + iVar5 * 0x14);
    uVar3 = *puVar7;
    (&DAT_82376820)[iVar5] = (char)uVar2;
    iVar5 = iVar5 + 1;
    FUN_8200ca4c(uVar2,uVar3);
    puVar7 = puVar7 + 5;
  } while (iVar5 != 3);
                    /* WARNING: Could not recover jumptable at 0x8803968a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880396bc (size 158 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_820066f4@0x820066f4, FUN_8200de90@0x8200de90, FUN_8200e1e4@0x8200e1e4, FUN_8200f60c@0x8200f60c, FUN_8200f628@0x8200f628, FUN_880395b8@0x880395b8, FUN_88039898@0x88039898
 * -------------------------------------------------------------------------- */
undefined4 FUN_880396bc(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  DAT_8237681c = FUN_81c031a4();
  FUN_820066f4(0xee09800);
  FUN_88133a10(&local_10,&local_c);
  FUN_880746ec(local_10,local_c,&DAT_822e2520);
  iVar4 = 0;
  do {
    bVar1 = iVar4 != 0;
    if (bVar1) {
      puVar2 = &DAT_81c0d8b0;
      uVar3 = 0x18cc;
    }
    else {
      puVar2 = (undefined *)0x8249fec0;
      uVar3 = 0x360140;
    }
    iVar4 = iVar4 + 1;
    FUN_8200de90(puVar2,uVar3,bVar1);
  } while (iVar4 != 2);
  FUN_8803c170(FUN_8803c170,0);
  FUN_880395b8();
  FUN_8200e1e4(0x20,200);
  FUN_8200e1e4(0x40,200);
  FUN_8200e1e4(0x80,100);
  FUN_8200e1e4(0x200,0x32);
  FUN_8200e1e4(0x1000,10);
  FUN_88039898();
  FUN_8200f60c();
  FUN_8200f628();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803977c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803977c(undefined4 param_1)

{
  FUN_8200d738(0xc00000,"Timer not handled %x",param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039780 (size 18 bytes)
 * Strings : Timer not handled %x
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_88039780(undefined4 param_1)

{
  FUN_8200d738(param_1,"Timer not handled %x");
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803979c (size 82 bytes)
 * Strings : Invalid event received at sxs_Task. Sender task=%d, addr=0x%08x
 * Callees : FUN_8200b5a4@0x8200b5a4, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8803979c(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  code **ppcVar3;
  undefined1 local_28 [4];
  undefined4 local_24;
  code *local_20;
  code **local_1c;
  
  if ((code *)*param_1 != (code *)0x0) {
    (*(code *)*param_1)();
  }
  do {
    while( true ) {
      iVar1 = FUN_8200b5a4(&local_20,*(undefined1 *)(param_1 + 3),local_28,&local_24);
      if (iVar1 == 0) break;
      (*(code *)param_1[1])(iVar1);
    }
    if (((uint)local_20 & 0x40000000) == 0) {
      if (local_20 == (code *)0x0) {
        FUN_8200d738(0x1400400,"Invalid event received at sxs_Task. Sender task=%d, addr=0x%08x",
                     local_28[0],local_24);
      }
      pcVar2 = local_20;
      ppcVar3 = local_1c;
    }
    else {
      pcVar2 = (code *)param_1[2];
      ppcVar3 = &local_20;
    }
    (*pcVar2)(ppcVar3);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880397fc (size 56 bytes)
 * Callees : FUN_8200f490@0x8200f490, FUN_8200f68c@0x8200f68c
 * -------------------------------------------------------------------------- */
void FUN_880397fc(void)

{
  int iVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar2 = &DAT_82376820;
  do {
    if ((*pcVar2 != -1) && (iVar1 = FUN_8200f490(), iVar1 == 2)) {
      FUN_8200f68c(*pcVar2);
      *pcVar2 = -1;
    }
    pcVar2 = pcVar2 + 1;
  } while (pcVar2 != &DAT_82376823);
                    /* WARNING: Could not recover jumptable at 0x88039830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803983c (size 64 bytes)
 * Callees : FUN_82006420@0x82006420, FUN_82009000@0x82009000, FUN_82009c58@0x82009c58, FUN_8200ead8@0x8200ead8, FUN_8200ef90@0x8200ef90, FUN_880397fc@0x880397fc, FUN_8803c054@0x8803c054, FUN_8803c0d8@0x8803c0d8
 * -------------------------------------------------------------------------- */
void FUN_8803983c(void)

{
  int iVar1;
  
  do {
    FUN_880397fc();
    FUN_8803c054();
    iVar1 = FUN_8200ef90();
    FUN_82006420();
    FUN_82009000();
    FUN_8200ead8();
    if (iVar1 == 0) {
      FUN_82009c58();
    }
    FUN_8803c134();
    FUN_8803c0d8();
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8803987c (size 28 bytes)
 * Callees : FUN_8200c8e0@0x8200c8e0, FUN_8200f408@0x8200f408
 * -------------------------------------------------------------------------- */
void FUN_8803987c(code *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != (code *)0x0) {
    (*param_1)();
  }
  uVar1 = FUN_8200f408();
  FUN_8200c8e0(uVar1);
                    /* WARNING: Could not recover jumptable at 0x88039894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039898 (size 122 bytes)
 * Callees : FUN_82004738@0x82004738, FUN_8200e3ac@0x8200e3ac, FUN_880355ec@0x880355ec
 * -------------------------------------------------------------------------- */
void FUN_88039898(void)

{
  DAT_82379886 = DAT_82379886 | 0x3e5;
  DAT_82379896 = DAT_82379896 | 0x3e5;
  DAT_82379874 = DAT_82379874 | 0x2075;
  DAT_8237988c = DAT_8237988c | 0x95;
  DAT_82379876 = DAT_82379876 | 0x15;
  DAT_82379878 = DAT_82379878 | 0x15;
  DAT_8237988e = DAT_8237988e | 0x15;
  DAT_8237987a = DAT_8237987a | 0x15;
  DAT_82379868 = DAT_82379868 | 3;
  DAT_8237987c = DAT_8237987c | 0x15;
  DAT_8237986a = DAT_8237986a | 3;
  FUN_8200e3ac();
  FUN_82004738(1,1,3,3,2,8);
  FUN_880355ec();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039918 (size 22 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88039918(void)

{
  (**(code **)(*(int *)(DAT_8237684c + 0xc) + 8))();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039934 (size 90 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d528@0x8200d528, FUN_82082f98@0x82082f98, FUN_88039918@0x88039918, FUN_88039f04@0x88039f04
 * -------------------------------------------------------------------------- */
void FUN_88039934(undefined4 param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_82082f98();
  DAT_8237684c[3] = *(int *)(&DAT_82083418 + iVar1 * 4);
  if (iVar1 == -1) {
    if (param_2 != 0) {
      FUN_81c074e8(DAT_8237684c);
      *DAT_8237684c = 0;
    }
    FUN_88039f04();
  }
  else {
    if (*DAT_8237684c != 0) {
      FUN_8200d528(0x30,0,*DAT_8237684c + 8,0x12);
    }
    FUN_88039918();
  }
                    /* WARNING: Could not recover jumptable at 0x8803998a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039998 (size 252 bytes)
 * Strings : ASSERTION FAILED in file : src/sim.c at line359 | ASSERTION FAILED in file : src/sim.c at line374
 * Callees : FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8200b7c4@0x8200b7c4, FUN_8200ccd0@0x8200ccd0, FUN_8200d738@0x8200d738, FUN_88039934@0x88039934, FUN_8803e734@0x8803e734, FUN_8804fb2c@0x8804fb2c
 * -------------------------------------------------------------------------- */
void FUN_88039998(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8200b7c4(DAT_82376b58);
  uVar2 = *param_1 >> 0x1e & 2 | *param_1 >> 0x1d & 1;
  if (DAT_8237684c[6] != uVar2) {
    DAT_8237684c = &DAT_82376850 + uVar2 * 0x61;
    uVar6 = *param_1 >> 0x1e & 2 | *param_1 >> 0x1d & 1;
    (&DAT_82376868)[uVar2 * 0x61] = uVar6;
    if (2 < uVar6) {
      FUN_8803e734("ASSERTION FAILED in file : src/sim.c at line359");
    }
    cVar5 = '\0';
    while( true ) {
      iVar3 = FUN_8804fb2c(*(undefined1 *)(DAT_8237684c + 6));
      if (iVar3 != 0) break;
      cVar5 = cVar5 + '\x01';
      if (cVar5 == '\n') {
        *(undefined1 *)(DAT_8237684c + 7) = 0;
        break;
      }
      FUN_8200ccd0(0xccc);
    }
  }
  if (*(char *)(DAT_8237684c + 7) == '\0') {
    FUN_8803e734("ASSERTION FAILED in file : src/sim.c at line374");
  }
  *param_1 = *param_1 & 0x5fffffff;
  if (DAT_8237684c[0x17] != 0) {
    FUN_8200d738(0x1410,0x2bc0008);
  }
  puVar1 = DAT_8237684c;
  uVar4 = FUN_81c07740(0x10e,0xff);
  puVar1[0x17] = uVar4;
  FUN_81e038f0(DAT_8237684c[0x17],0,0x10e);
  *(undefined1 *)((int)DAT_8237684c + 0x66) = 0;
  *(undefined2 *)((int)DAT_8237684c + 0x6a) = 0;
  FUN_88039934(*param_1,0);
                    /* WARNING: Could not recover jumptable at 0x88039a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039ab0 (size 280 bytes)
 * Strings : ASSERTION FAILED in file : src/sim.c at line268 | ASSERTION FAILED in file : src/sim.c at line285
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8200b7c4@0x8200b7c4, FUN_8200ccd0@0x8200ccd0, FUN_8200d738@0x8200d738, FUN_88039934@0x88039934, FUN_8803e734@0x8803e734
 * -------------------------------------------------------------------------- */
void FUN_88039ab0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  int *local_res0 [4];
  
  local_res0[0] = param_1;
  if (*param_1 == 0x90012) {
    (&DAT_823768b7)[param_1[1] * 0x184] = *(undefined1 *)((int)param_1 + 9);
    (&DAT_823768b8)[param_1[1] * 0x184] = (char)param_1[2];
    FUN_81c074e8(local_res0);
  }
  else {
    FUN_8200b7c4(DAT_82376b58);
    iVar3 = local_res0[0][1];
    if (DAT_8237684c[6] != iVar3) {
      DAT_8237684c = &DAT_82376850 + iVar3 * 0x61;
      uVar4 = local_res0[0][1];
      (&DAT_82376868)[iVar3 * 0x61] = uVar4;
      if (2 < uVar4) {
        FUN_8803e734("ASSERTION FAILED in file : src/sim.c at line268");
      }
      cVar5 = '\0';
      while( true ) {
        iVar3 = FUN_8804fb2c(*(undefined1 *)(DAT_8237684c + 6));
        if (iVar3 != 0) break;
        cVar5 = cVar5 + '\x01';
        if (cVar5 == '\n') {
          *(undefined1 *)(DAT_8237684c + 7) = 0;
          break;
        }
        FUN_8200ccd0(0xccc);
      }
    }
    if (*(char *)(DAT_8237684c + 7) == '\0') {
      FUN_8803e734("ASSERTION FAILED in file : src/sim.c at line285");
    }
    *DAT_8237684c = local_res0[0];
    *(undefined1 *)((int)DAT_8237684c + 0x66) = 0;
    *(undefined2 *)((int)DAT_8237684c + 0x6a) = 0;
    if (DAT_8237684c[0x17] != 0) {
      FUN_8200d738(0x10d0,0x2bc0008);
      FUN_81c074e8(DAT_8237684c + 0x17);
      DAT_8237684c[0x17] = 0;
    }
    puVar1 = DAT_8237684c;
    uVar2 = FUN_81c07740(0x10e,0xff);
    puVar1[0x17] = uVar2;
    FUN_81e038f0(DAT_8237684c[0x17],0,0x10e);
    FUN_88039934(*(undefined4 *)*DAT_8237684c,1);
  }
                    /* WARNING: Could not recover jumptable at 0x88039bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039be4 (size 206 bytes)
 * Callees : FUN_8200a454@0x8200a454, FUN_8200e990@0x8200e990, FUN_88039f54@0x88039f54, FUN_8804fbd8@0x8804fbd8
 * -------------------------------------------------------------------------- */
void FUN_88039be4(void)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar7 = &DAT_82376850;
  iVar8 = 0;
  do {
    DAT_8237684c = puVar7;
    puVar7[6] = 0xffffffff;
    *(undefined1 *)(puVar7 + 0x60) = 0xff;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[0x17] = 0;
    puVar7[0x18] = 0;
    *(undefined1 *)(puVar7 + 5) = 0;
    *(undefined1 *)(puVar7 + 7) = 1;
    puVar7[0x1d] = 0x733c;
    FUN_88039f54();
    puVar4 = &DAT_82376b5c + iVar8 * 0xe0;
    puVar5 = &DAT_8201726c;
    puVar3 = &DAT_820175c0;
    puVar2 = &DAT_82376d1c + iVar8 * 0x150;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      *puVar4 = puVar5[0x250];
      puVar4[1] = puVar5[0x251];
      puVar4[2] = puVar5[0x252];
      puVar1 = puVar5 + 0x253;
      puVar5 = puVar5 + 4;
      puVar4[3] = *puVar1;
      puVar4 = puVar4 + 4;
      *puVar2 = puVar3[0x378];
      puVar2[1] = puVar3[0x379];
      puVar2[2] = puVar3[0x37a];
      puVar2[3] = puVar3[0x37b];
      puVar2[4] = puVar3[0x37c];
      puVar1 = puVar3 + 0x37d;
      puVar3 = puVar3 + 6;
      puVar2[5] = *puVar1;
      puVar2 = puVar2 + 6;
    } while (iVar6 != 0x38);
    if (iVar8 == 0) {
      FUN_8200a454(2,0x8803bc21);
      FUN_8804fbd8();
    }
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 0x61;
  } while (iVar8 != 2);
  DAT_82376b58 = FUN_8200e990(1);
                    /* WARNING: Could not recover jumptable at 0x88039cae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039cd4 (size 16 bytes)
 * Callees : FUN_88039be4@0x88039be4
 * -------------------------------------------------------------------------- */
void FUN_88039cd4(void)

{
  FUN_88039be4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039ce4 (size 58 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88039ce4(char param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_82017c18;
  iVar1 = 0;
  while ((*pcVar2 != param_1 || (*(int *)(pcVar2 + 4) != param_2))) {
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x10;
    if (iVar1 == 8) {
      return 0;
    }
  }
  *param_3 = (&DAT_82017c20)[iVar1 * 0x10];
  *param_4 = (&DAT_82017c24)[iVar1 * 4];
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039d24 (size 400 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88039d24(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  
  *(undefined1 *)(DAT_8237684c + 0x66) = 0;
  bVar4 = *(byte *)(DAT_8237684c + 0x41);
  if (bVar4 != 0x6c) {
    if (0x6c < bVar4) {
      if (bVar4 == 0x92) {
        if (*(char *)(DAT_8237684c + 0x42) == '@') goto LAB_88039e86;
LAB_88039e40:
        uVar2 = 2;
      }
      else {
        if (0x92 < bVar4) {
          if (bVar4 != 0x98) {
            if (bVar4 < 0x99) {
              if (bVar4 == 0x93) {
                *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
                *(undefined1 *)(DAT_8237684c + 0x41) = 0x90;
                goto LAB_88039eaa;
              }
              bVar5 = bVar4 ^ 0x94;
              goto LAB_88039dbc;
            }
            if (bVar4 == 0x9f) {
              *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
            }
            else {
              if (bVar4 == 0xff) goto LAB_88039e86;
              if (bVar4 != 0x9e) goto LAB_88039e8e;
              *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
            }
            *(undefined1 *)(DAT_8237684c + 0x66) = *(undefined1 *)(DAT_8237684c + 0x42);
            goto LAB_88039eaa;
          }
          goto LAB_88039e40;
        }
        if (bVar4 != 0x6f) {
          if (0x6f < bVar4) {
            if (bVar4 != 0x90) {
              if (bVar4 == 0x91) {
                *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
                uVar3 = (ushort)*(byte *)(DAT_8237684c + 0x42);
                if (*(byte *)(DAT_8237684c + 0x42) == 0) {
                  uVar3 = 0x100;
                }
                *(ushort *)(DAT_8237684c + 0x6a) = uVar3;
                goto LAB_88039eaa;
              }
              goto LAB_88039e8e;
            }
            goto LAB_88039e34;
          }
          if (bVar4 != 0x6d) {
            bVar4 = bVar4 ^ 0x6e;
            goto LAB_88039d9a;
          }
        }
LAB_88039e86:
        uVar2 = 1;
      }
      *(undefined4 *)(DAT_8237684c + 0x8c) = uVar2;
      goto LAB_88039eaa;
    }
    if (bVar4 == 0x65) goto LAB_88039e40;
    if (0x65 < bVar4) {
      if (bVar4 == 0x69) {
        *(undefined4 *)(DAT_8237684c + 0x8c) = 2;
        cVar1 = *(char *)(DAT_8237684c + 0x42);
        if ((((cVar1 == '\0') || (cVar1 == -0x7f)) || (cVar1 == -0x7e)) || (cVar1 != -0x7d))
        goto LAB_88039eaa;
        uVar2 = 0;
      }
      else {
        if (bVar4 < 0x6a) {
          if (bVar4 != 0x67) {
            bVar5 = bVar4 ^ 0x68;
            goto LAB_88039dbc;
          }
          goto LAB_88039e40;
        }
        if (bVar4 != 0x6a) {
          bVar4 = bVar4 ^ 0x6b;
LAB_88039d9a:
          if (bVar4 == 0) goto LAB_88039e86;
          goto LAB_88039e8e;
        }
        *(undefined4 *)(DAT_8237684c + 0x8c) = 1;
        cVar1 = *(char *)(DAT_8237684c + 0x42);
        if (((cVar1 == -0x80) || (cVar1 == -0x7f)) || ((cVar1 != -0x7e && (cVar1 != -0x7d))))
        goto LAB_88039eaa;
        uVar2 = 2;
      }
      *(undefined4 *)(DAT_8237684c + 0x8c) = uVar2;
      goto LAB_88039eaa;
    }
    if (bVar4 != 0x62) {
      if (bVar4 < 99) {
        if (bVar4 == 0x60) {
          *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
          *(undefined1 *)(DAT_8237684c + 0x41) = 0x90;
          *(undefined1 *)(DAT_8237684c + 0x42) = 0;
          goto LAB_88039eaa;
        }
        if (bVar4 == 0x61) {
          *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
          goto LAB_88039eaa;
        }
      }
      else {
        bVar5 = bVar4 ^ 100;
        if (bVar4 == 99) {
          *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
          goto LAB_88039eaa;
        }
LAB_88039dbc:
        if (bVar5 == 0) goto LAB_88039e40;
      }
LAB_88039e8e:
      *(undefined4 *)(DAT_8237684c + 0x8c) = 1;
      if (param_1 == '\x01') {
        *(undefined1 *)(DAT_8237684c + 0x41) = 0xff;
        *(undefined1 *)(DAT_8237684c + 0x42) = 0xff;
      }
      goto LAB_88039eaa;
    }
  }
LAB_88039e34:
  *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
LAB_88039eaa:
  return *(undefined4 *)(DAT_8237684c + 0x8c);
}

/* --------------------------------------------------------------------------
 * Address : 0x88039eb8 (size 68 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_8200b810@0x8200b810
 * -------------------------------------------------------------------------- */
void FUN_88039eb8(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_81c07740(0x10e,0xff);
  puVar1[1] = DAT_8237684c[6];
  *puVar1 = 0x9001f;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_81c074e8(DAT_8237684c);
  *DAT_8237684c = 0;
  FUN_8200b810(puVar1,10,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039f04 (size 68 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200ba10@0x8200ba10, FUN_8200bfa4@0x8200bfa4
 * -------------------------------------------------------------------------- */
void FUN_88039f04(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(DAT_8237684c + 0x85) == '\x01') {
    FUN_8200bfa4(0x8803b849,0);
  }
  *(undefined1 *)(DAT_8237684c + 0x85) = 0;
  if (*(int *)(DAT_8237684c + 0x5c) != 0) {
    FUN_81c074e8(DAT_8237684c + 0x5c);
  }
  *(undefined4 *)(DAT_8237684c + 0x5c) = 0;
  FUN_8200ba10(DAT_82376b58);
                    /* WARNING: Could not recover jumptable at 0x88039f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88039f54 (size 244 bytes)
 * Callees : FUN_81e038f0@0x81e038f0
 * -------------------------------------------------------------------------- */
void FUN_88039f54(void)

{
  int iVar1;
  
  *(undefined1 *)(DAT_8237684c + 0x66) = 0;
  *(undefined2 *)(DAT_8237684c + 0x6a) = 0;
  *(undefined1 *)(DAT_8237684c + 0x67) = 0;
  *(undefined1 *)(DAT_8237684c + 0x6c) = 0;
  *(undefined4 *)(DAT_8237684c + 0x78) = 0;
  *(undefined1 *)(DAT_8237684c + 0x7f) = 0;
  *(undefined1 *)(DAT_8237684c + 0x80) = 0;
  *(undefined1 *)(DAT_8237684c + 0x6d) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x6e) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x6f) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x4c) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x70) = 0;
  *(undefined1 *)(DAT_8237684c + 0x81) = 0;
  *(undefined1 *)(DAT_8237684c + 0x82) = 0;
  *(undefined1 *)(DAT_8237684c + 0x84) = 0;
  *(undefined1 *)(DAT_8237684c + 0x85) = 0;
  *(undefined1 *)(DAT_8237684c + 0x86) = 0;
  *(undefined1 *)(DAT_8237684c + 0x87) = 0;
  *(undefined4 *)(DAT_8237684c + 0x8c) = 0;
  *(undefined1 *)(DAT_8237684c + 0x8a) = 0;
  *(undefined4 *)(DAT_8237684c + 0xa8) = 0;
  *(undefined1 *)(DAT_8237684c + 0xb4) = 0;
  *(undefined1 *)(DAT_8237684c + 0xb5) = 0;
  *(undefined1 *)(DAT_8237684c + 0x90) = 0;
  *(undefined4 *)(DAT_8237684c + 0xa0) = 0xa0;
  *(undefined1 *)(DAT_8237684c + 0x88) = 0;
  *(undefined4 *)(DAT_8237684c + 0xac) = 0;
  *(undefined1 *)(DAT_8237684c + 0x89) = 0;
  *(undefined4 *)(DAT_8237684c + 0xb8) = 0;
  FUN_81e038f0(DAT_8237684c + 0x91,0,0xe);
  iVar1 = DAT_8237684c;
  *(undefined4 *)(DAT_8237684c + 0xbc) = 0;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  FUN_81e038f0(DAT_8237684c + 200,0,0x38);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a04c (size 144 bytes)
 * Callees : FUN_820058a8@0x820058a8, FUN_820096a8@0x820096a8, FUN_8200c18c@0x8200c18c, FUN_880525c0@0x880525c0
 * -------------------------------------------------------------------------- */
void FUN_8803a04c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_880525c0();
  if ((iVar2 != 0) && (*(char *)(DAT_8237684c + 0x8a) != '\0')) {
    FUN_820096a8(1);
  }
  **(undefined1 **)(DAT_8237684c + 0x5c) = 0xff;
  *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + 1) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x84) = 1;
  FUN_8200c18c(0x78000,0x8803bd25,*(undefined4 *)(DAT_8237684c + 0x44),1,0);
  bVar1 = (uint)*(byte *)(DAT_8237684c + 0x38) != *(byte *)(DAT_8237684c + 0x40) + 1;
  if (bVar1) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  FUN_820058a8(1,*(int *)(DAT_8237684c + 0x3c) + (uint)*(byte *)(DAT_8237684c + 0x40),uVar3,
               *(undefined4 *)(DAT_8237684c + 0x5c),!bVar1);
  *(char *)(DAT_8237684c + 0x40) = *(char *)(DAT_8237684c + 0x40) + '\x01';
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a0e8 (size 222 bytes)
 * Callees : FUN_820058a8@0x820058a8, FUN_820096a8@0x820096a8, FUN_8200c18c@0x8200c18c, FUN_880525c0@0x880525c0
 * -------------------------------------------------------------------------- */
void FUN_8803a0e8(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  
  iVar1 = FUN_880525c0();
  if ((iVar1 != 0) && (*(char *)(DAT_8237684c + 0x8a) != '\0')) {
    FUN_820096a8(1);
  }
  local_18 = *(undefined1 *)(DAT_8237684c + 0x34);
  local_17 = *(undefined1 *)(DAT_8237684c + 0x35);
  local_16 = *(undefined1 *)(DAT_8237684c + 0x36);
  local_15 = *(undefined1 *)(DAT_8237684c + 0x37);
  local_14 = *(undefined1 *)(DAT_8237684c + 0x38);
  **(undefined1 **)(DAT_8237684c + 0x5c) = 0xff;
  *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + 1) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x84) = 1;
  iVar1 = *(int *)(DAT_8237684c + 0x44);
  if (iVar1 == 2) {
    FUN_8200c18c(0x78000,0x8803bd25,2,1,0);
    uVar2 = *(undefined4 *)(DAT_8237684c + 0x5c);
    if (*(byte *)(DAT_8237684c + 0x38) == 0) {
      uVar3 = 1;
      iVar1 = 0x103;
    }
    else {
      uVar3 = 1;
      iVar1 = *(byte *)(DAT_8237684c + 0x38) + 3;
    }
  }
  else if (iVar1 == 1) {
    FUN_8200c18c(0x78000,0x8803bd25,1,1,0);
    uVar2 = *(undefined4 *)(DAT_8237684c + 0x5c);
    iVar1 = 1;
    uVar3 = 0;
  }
  else {
    FUN_8200c18c(0x78000,0x8803bd25,iVar1,1,0);
    uVar2 = *(undefined4 *)(DAT_8237684c + 0x5c);
    iVar1 = 2;
    uVar3 = 1;
  }
  FUN_820058a8(5,&local_18,iVar1,uVar2,uVar3);
                    /* WARNING: Could not recover jumptable at 0x8803a1c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a1d4 (size 72 bytes)
 * Callees : FUN_820058a8@0x820058a8
 * -------------------------------------------------------------------------- */
void FUN_8803a1d4(void)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  byte local_d;
  
  local_f = 0x10;
  local_10 = 0xff;
  local_e = *(undefined1 *)(DAT_8237684c + 0x9d);
  local_d = *(byte *)(DAT_8237684c + 0x9d) ^ 0xef;
  *(undefined1 *)(DAT_8237684c + 0x84) = 1;
  FUN_820058a8(4,&local_10,4,*(undefined4 *)(DAT_8237684c + 0x5c),1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a220 (size 54 bytes)
 * Callees : FUN_820058a8@0x820058a8
 * -------------------------------------------------------------------------- */
void FUN_8803a220(void)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_f = 0;
  local_e = 0xff;
  local_10 = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x84) = 1;
  FUN_820058a8(3,&local_10,3,*(undefined4 *)(DAT_8237684c + 0x5c),1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a25c (size 142 bytes)
 * Callees : FUN_820058a8@0x820058a8, FUN_820096a8@0x820096a8, FUN_8200c18c@0x8200c18c, FUN_8200d738@0x8200d738, FUN_880525c0@0x880525c0
 * -------------------------------------------------------------------------- */
void FUN_8803a25c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_880525c0();
  if ((iVar1 != 0) && (*(char *)(DAT_8237684c + 0x8a) != '\0')) {
    FUN_820096a8(1);
  }
  if (*(byte *)(DAT_8237684c + 0x38) <= *(byte *)(DAT_8237684c + 0x40)) {
    FUN_8200d738(0x1410,0x2bf0069);
  }
  **(undefined1 **)(DAT_8237684c + 0x5c) = 0xff;
  *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + 1) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x84) = 1;
  FUN_8200c18c(0x78000,0x8803bd25,*(undefined4 *)(DAT_8237684c + 0x44),1,0);
  FUN_820058a8((uint)*(byte *)(DAT_8237684c + 0x38) - (uint)*(byte *)(DAT_8237684c + 0x40) & 0xffff,
               *(int *)(DAT_8237684c + 0x3c) + (uint)*(byte *)(DAT_8237684c + 0x40),2,
               *(undefined4 *)(DAT_8237684c + 0x5c),1);
                    /* WARNING: Could not recover jumptable at 0x8803a2e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a2fc (size 408 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_81e035c0@0x81e035c0, FUN_8200b810@0x8200b810, FUN_8200d528@0x8200d528, FUN_8200d738@0x8200d738, FUN_88039ce4@0x88039ce4
 * -------------------------------------------------------------------------- */
void FUN_8803a2fc(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  
  piVar2 = (int *)FUN_81c07740(0x10e,0xff);
  piVar2[1] = DAT_8237684c[6];
  *piVar2 = DAT_8237684c[0x12];
  *(undefined1 *)(piVar2 + 2) = *(undefined1 *)((int)DAT_8237684c + 0x41);
  *(undefined1 *)((int)piVar2 + 9) = *(undefined1 *)((int)DAT_8237684c + 0x42);
  if (0x104 < *(ushort *)(DAT_8237684c + 0x19)) {
    *(undefined2 *)(DAT_8237684c + 0x19) = 0x104;
  }
  if (*piVar2 == 0x90031) {
    if (*(char *)((int)DAT_8237684c + 0x35) == *(char *)((int)DAT_8237684c + 0x21)) {
      *(undefined1 *)((int)piVar2 + 10) = 0;
    }
    else if (((short)piVar2[2] == 0x90) || ((char)piVar2[2] == -0x6f)) {
      *(char *)((int)piVar2 + 10) = (char)DAT_8237684c[0xe];
      FUN_81e035c0((int)piVar2 + 0xb,DAT_8237684c[0x18],(char)DAT_8237684c[0xe]);
      FUN_8200d528(0x50,0,(int)piVar2 + 0xb,*(undefined1 *)((int)piVar2 + 10));
    }
    else {
      *(undefined1 *)((int)piVar2 + 10) = 0;
    }
  }
  else {
    if (DAT_8237684c[0x11] == 2) {
      if (*(char *)((int)DAT_8237684c + 0x81) == '\x01') {
        local_18 = (int)piVar2 + 0xb;
      }
      else {
        local_18 = (int)piVar2 + 10;
      }
      FUN_81e035c0(local_18,DAT_8237684c[0x18],(short)DAT_8237684c[0x19]);
      FUN_8200d528(0x50,0,local_18,(short)DAT_8237684c[0x19]);
    }
    else {
      *(undefined2 *)(DAT_8237684c + 0x19) = 0;
    }
    if (*(char *)((int)DAT_8237684c + 0x81) == '\x01') {
      if (*(char *)((int)DAT_8237684c + 0x21) == -0xe) {
        uVar1 = *(undefined1 *)(*DAT_8237684c + 9);
      }
      else {
        uVar1 = (undefined1)DAT_8237684c[0x13];
      }
      *(undefined1 *)((int)piVar2 + 10) = uVar1;
    }
  }
  if (*DAT_8237684c == 0) {
    FUN_8200d738(0x1010,0x2bf003a);
  }
  else {
    FUN_81c074e8();
    *DAT_8237684c = 0;
  }
  if (((char)DAT_8237684c[0x15] != '\n') && ((char)piVar2[2] == -0x6f)) {
    *(undefined1 *)(piVar2 + 2) = 0x90;
    *(undefined1 *)((int)piVar2 + 9) = 0;
  }
  if ((((short)piVar2[2] != 0x90) && ((char)piVar2[2] != -0x6f)) &&
     (iVar3 = FUN_88039ce4((char)DAT_8237684c[0x13],*piVar2,local_20,&local_1c), iVar3 != 0)) {
    *(undefined1 *)(piVar2 + 2) = 0x90;
    *(undefined1 *)((int)piVar2 + 9) = 0;
    if (local_1c != 0) {
      FUN_81e035c0((int)piVar2 + 0xb,local_1c,local_20[0]);
    }
    *(char *)((int)piVar2 + 10) = (char)DAT_8237684c[0x13];
  }
  FUN_8200b810(piVar2,(char)DAT_8237684c[0x15],0);
                    /* WARNING: Could not recover jumptable at 0x8803a490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a4a0 (size 884 bytes)
 * Callees : FUN_8200542c@0x8200542c, FUN_8804fa08@0x8804fa08
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803a4a0(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  bool bVar10;
  bool bVar11;
  uint uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  
  puVar14 = *(undefined1 **)(DAT_8237684c + 0x5c);
  iVar5 = FUN_8804fa08(*puVar14);
  if ((iVar5 == 0) && (*(short *)(DAT_8237684c + 0x58) != 0)) {
    bVar8 = puVar14[1];
    if ((bVar8 & 0x10) == 0) {
      bVar11 = false;
      bVar10 = false;
      uVar15 = 2;
    }
    else {
      cVar9 = puVar14[2];
      if ((cVar9 == '\x11') || (cVar9 == '\x01')) {
        bVar11 = false;
        bVar10 = false;
      }
      else if (((((byte)(cVar9 + 0x6cU) < 3) || (cVar9 == -0x68)) || (cVar9 == -0x67)) ||
              (((cVar9 == '\x14' || (cVar9 == '\x15')) || (cVar9 == '\x18')))) {
        *(char *)(DAT_8237684c + 0x9d) = cVar9;
        cVar9 = *(char *)(DAT_8237684c + 0x9d);
        if (((cVar9 == -0x6a) || (cVar9 == -0x67)) || ((cVar9 == '\x15' || (cVar9 == '\x18')))) {
          *(undefined1 *)(DAT_8237684c + 0x9d) = 0x95;
        }
        bVar11 = false;
        bVar10 = true;
      }
      else {
        bVar11 = true;
        bVar10 = false;
      }
      uVar15 = 3;
    }
    if ((bVar8 & 0x20) != 0) {
      if ((puVar14[uVar15] & 0x1f) != 0) goto LAB_8803a802;
      uVar15 = uVar15 + 1;
    }
    if ((bVar8 & 0x40) != 0) {
      if ((byte)(puVar14[uVar15] - 1) < 0xfe) goto LAB_8803a802;
      uVar15 = uVar15 + 1;
    }
    if ((char)bVar8 < '\0') {
      bVar1 = puVar14[uVar15];
      uVar16 = uVar15 + 1;
      if ((bVar1 & 0x10) != 0) {
        uVar16 = uVar15 + 2;
      }
      uVar15 = uVar16;
      if ((bVar1 & 0x20) != 0) goto LAB_8803a802;
      if ((bVar1 & 0x40) == 0) {
        cVar9 = '\n';
        bVar3 = false;
      }
      else {
        cVar9 = puVar14[uVar15];
        if (cVar9 == '\0') goto LAB_8803a802;
        uVar15 = uVar15 + 1;
        bVar3 = true;
      }
      bVar7 = bVar1 & 0xf;
      if ((bVar1 & 0xf) != 0) {
        bVar7 = 1;
      }
      if ((char)bVar1 < '\0') {
        bVar1 = puVar14[uVar15];
        if ((bVar1 & 0xf) != 0) {
          bVar7 = 1;
        }
        uVar16 = uVar15 + 1;
        if ((bVar1 & 0x10) != 0) {
          uVar16 = uVar15 + 2;
          if ((bVar1 & 0xf) == 0xf) {
            bVar2 = (byte)puVar14[uVar15 + 1] >> 6;
            if (bVar2 == 2) {
              uVar4 = 2;
            }
            else if ((bVar2 == 3) || (bVar2 == 1)) {
              uVar4 = 1;
            }
            else {
              uVar4 = 0;
            }
            *(undefined1 *)(DAT_8237684c + 0x86) = uVar4;
          }
        }
        uVar15 = uVar16;
        if ((bVar1 & 0x20) != 0) {
          uVar15 = uVar15 + 1;
        }
        if ((bVar1 & 0x40) != 0) {
          uVar15 = uVar15 + 1 & 0xff;
        }
        if ((char)bVar1 < '\0') {
          bVar1 = puVar14[uVar15];
          uVar15 = uVar15 + 1 & 0xff;
          if ((bVar1 & 0xf) != 0) {
            bVar7 = 1;
          }
          if ((bVar1 & 0x10) != 0) {
            uVar15 = uVar15 + 1 & 0xff;
          }
          if ((bVar1 & 0x20) != 0) {
            uVar15 = uVar15 + 1 & 0xff;
          }
          if ((bVar1 & 0x40) != 0) {
            uVar15 = uVar15 + 1 & 0xff;
          }
        }
      }
    }
    else {
      cVar9 = '\n';
      bVar7 = 0;
      bVar3 = false;
    }
    if (puVar14[uVar15] == -0x80) {
      uVar16 = uVar15 + 1 & 0xff;
      *(undefined1 *)(DAT_8237684c + 0x9e) = 1;
      uVar15 = 1;
      while (uVar15 < (bVar8 & 0xf)) {
        uVar12 = (uint)(byte)puVar14[uVar16];
        if ((uVar12 & 0xf0) == 0x30) {
          uVar16 = uVar16 + 1 & 0xff;
          pbVar13 = puVar14 + uVar16;
          uVar15 = (uVar15 + 1 & 0xff) + (uVar12 & 0xf);
          *(byte *)(DAT_8237684c + 0x91) = *pbVar13 >> 7;
          *(byte *)(DAT_8237684c + 0x92) = *pbVar13 >> 6 & 1;
          *(byte *)(DAT_8237684c + 0x93) = *pbVar13 >> 5 & 1;
          *(byte *)(DAT_8237684c + 0x94) = *pbVar13 >> 4 & 1;
LAB_8803a7b2:
          uVar15 = uVar15 & 0xff;
          uVar16 = uVar16 + (uVar12 & 0xf) & 0xff;
        }
        else {
          if ((uVar12 & 0xf0) != 0x70) {
            uVar15 = (uVar15 + 1 & 0xff) + (uVar12 & 0xf);
            uVar16 = uVar16 + 1 & 0xff;
            goto LAB_8803a7b2;
          }
          uVar16 = uVar16 + 1 & 0xff;
          pbVar13 = puVar14 + uVar16;
          uVar15 = (uVar15 + 1 & 0xff) + (uVar12 & 0xf) & 0xff;
          *(byte *)(DAT_8237684c + 0x95) = *pbVar13 >> 7;
          *(byte *)(DAT_8237684c + 0x96) = *pbVar13 >> 6 & 1;
          *(byte *)(DAT_8237684c + 0x97) = *pbVar13 >> 5 & 1;
          *(byte *)(DAT_8237684c + 0x98) = *pbVar13 >> 4 & 1;
          *(byte *)(DAT_8237684c + 0x99) = *pbVar13 >> 2 & 1;
          *(byte *)(DAT_8237684c + 0x9a) = *pbVar13 >> 1 & 1;
          *(byte *)(DAT_8237684c + 0x9b) = *pbVar13 & 1;
          uVar16 = (uVar12 & 0xf) + uVar16 & 0xff;
        }
      }
    }
    if (bVar7 == 1) {
      bVar8 = 0;
      for (uVar15 = 1; uVar15 < *(ushort *)(DAT_8237684c + 0x58); uVar15 = uVar15 + 1 & 0xff) {
        bVar8 = bVar8 ^ puVar14[uVar15];
      }
      if (bVar8 != 0) goto LAB_8803a802;
    }
    uVar6 = 2;
    if (((!bVar11) && (uVar6 = 3, !bVar10)) && (uVar6 = 0, bVar3)) {
      FUN_8200542c(cVar9);
      uVar6 = 0;
    }
  }
  else {
LAB_8803a802:
    uVar6 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar6;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a818 (size 196 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_820053d8@0x820053d8, FUN_82005820@0x82005820, FUN_82005a14@0x82005a14, FUN_8200b810@0x8200b810, FUN_88039eb8@0x88039eb8
 * -------------------------------------------------------------------------- */
void FUN_8803a818(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)((int)DAT_8237684c + 0x83) = 0;
  if (*(byte *)(DAT_8237684c + 0x1f) < 2) {
    *(undefined1 *)(DAT_8237684c + 0x1f) = 3;
    FUN_820053d8();
    FUN_8804fa70(3);
    puVar1 = (undefined4 *)FUN_81c07740(0x10c,0xff);
    uVar3 = DAT_8237684c[6];
    *puVar1 = 0x9001f;
    puVar1[1] = uVar3;
    *(undefined1 *)(puVar1 + 2) = 0;
    FUN_81c074e8(DAT_8237684c);
    *DAT_8237684c = 0;
    FUN_8200b810(puVar1,10,0);
  }
  else {
    if (*(byte *)(DAT_8237684c + 0x1f) != 2) goto LAB_8803a8d2;
    *(undefined1 *)(DAT_8237684c + 0x1f) = 1;
    *(undefined1 *)((int)DAT_8237684c + 0x7d) = 1;
    DAT_8237684c[0x1e] = 1;
    FUN_82005a14(0);
    iVar2 = FUN_8804fa70(3);
    if ((iVar2 != 0) && (iVar2 = FUN_8804fa70(*(undefined1 *)(DAT_8237684c + 0x1f)), iVar2 != 0)) {
      *(undefined1 *)(DAT_8237684c + 0x21) = 1;
      FUN_81c0318c(0xa4);
      FUN_82005820(DAT_8237684c[0x17],*(undefined1 *)(DAT_8237684c + 0x60));
      goto LAB_8803a8d2;
    }
    FUN_88039eb8();
  }
  FUN_88039f04();
LAB_8803a8d2:
                    /* WARNING: Could not recover jumptable at 0x8803a8d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803a8e4 (size 732 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81c0318c@0x81c0318c, FUN_82005350@0x82005350, FUN_820053d8@0x820053d8, FUN_8200542c@0x8200542c, FUN_82005760@0x82005760, FUN_820057b0@0x820057b0, FUN_82005820@0x82005820
 * -------------------------------------------------------------------------- */
void FUN_8803a8e4(void)

{
  int iVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_880525c0();
  if ((iVar1 != 0) && (*(char *)(DAT_8237684c + 0x8a) != '\0')) {
    FUN_820096a8(1);
  }
  iVar1 = *(int *)(DAT_8237684c + 0x78);
  if (iVar1 == 1) {
    if ((byte)(*(char *)(DAT_8237684c + 0x7e) - 2U) < 2) {
      iVar1 = FUN_8803a4a0();
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          if (iVar1 != 1) goto LAB_8803aa4c;
          if (*(byte *)(DAT_8237684c + 0x7d) < 4) {
            *(byte *)(DAT_8237684c + 0x7d) = *(byte *)(DAT_8237684c + 0x7d) + 1;
            *(undefined1 *)(DAT_8237684c + 0x180) = 0xff;
            FUN_820053d8();
            iVar1 = FUN_8804fa70(3);
            if ((iVar1 != 0) &&
               (iVar1 = FUN_8804fa70(*(undefined1 *)(DAT_8237684c + 0x7c)), iVar1 != 0)) {
              *(undefined1 *)(DAT_8237684c + 0x84) = 1;
              goto LAB_8803aaf8;
            }
            goto LAB_8803aae4;
          }
          goto LAB_8803aa54;
        }
        if (*(byte *)(DAT_8237684c + 0x83) < 2) {
          *(undefined4 *)(DAT_8237684c + 0x78) = 3;
          *(char *)(DAT_8237684c + 0x83) = *(char *)(DAT_8237684c + 0x83) + '\x01';
          if (*(char *)(DAT_8237684c + 0x88) == '\x01') {
            *(undefined1 *)(DAT_8237684c + 0x7f) = 1;
            *(undefined1 *)(DAT_8237684c + 0x9d) = 0x11;
          }
          else {
            FUN_8803a1d4();
          }
          goto LAB_8803ab10;
        }
      }
      *(undefined4 *)(DAT_8237684c + 0x78) = 2;
      FUN_8803a220();
    }
    else {
LAB_8803aa54:
      FUN_8803a818();
    }
  }
  else if (iVar1 == 0) {
    *(undefined1 *)(DAT_8237684c + 0x7d) = 1;
    *(undefined4 *)(DAT_8237684c + 0x78) = 1;
    FUN_8200542c(0xd);
    FUN_8804f9b4(0x174,1);
    *(undefined1 *)(DAT_8237684c + 0x7c) = 2;
    if ((&DAT_82017bc8)[*(int *)(DAT_8237684c + 0x18)] == '\x01') {
      *(undefined1 *)(DAT_8237684c + 0x7c) = 1;
      FUN_81c03130(0x66666666);
    }
    iVar1 = FUN_8804fa70(*(undefined1 *)(DAT_8237684c + 0x7c));
    if (iVar1 == 0) {
LAB_8803aae4:
      FUN_88039eb8();
      FUN_88039f04();
      goto LAB_8803abb6;
    }
    *(undefined1 *)(DAT_8237684c + 0x84) = 1;
LAB_8803ab04:
    FUN_82005820(*(undefined4 *)(DAT_8237684c + 0x5c),*(undefined1 *)(DAT_8237684c + 0x180));
  }
  else if (iVar1 == 2) {
    pcVar2 = *(char **)(DAT_8237684c + 0x5c);
    if (((*pcVar2 == -1) && (pcVar2[1] == '\0')) && (pcVar2[2] == -1)) {
      *(undefined1 *)(DAT_8237684c + 0x7f) = 1;
      *(undefined4 *)(DAT_8237684c + 0x78) = 4;
    }
    else {
      if (*(char *)(DAT_8237684c + 0x83) != '\x02') goto LAB_8803aa54;
LAB_8803aa4c:
      *(undefined1 *)(DAT_8237684c + 0x7f) = 1;
    }
  }
  else if (iVar1 == 3) {
    pcVar2 = *(char **)(DAT_8237684c + 0x5c);
    if (((*pcVar2 != -1) || (pcVar2[1] != '\x10')) ||
       ((*(byte *)(DAT_8237684c + 0x9d) != pcVar2[2] || ((byte)(pcVar2[2] ^ 0xefU) != pcVar2[3]))))
    {
      *(undefined4 *)(DAT_8237684c + 0x78) = 1;
      *(char *)(DAT_8237684c + 0x7d) = *(char *)(DAT_8237684c + 0x7d) + '\x01';
      FUN_820053d8();
      iVar1 = FUN_8804fa70(3);
      if ((iVar1 != 0) && (iVar1 = FUN_8804fa70(*(undefined1 *)(DAT_8237684c + 0x7c)), iVar1 != 0))
      {
        *(undefined1 *)(DAT_8237684c + 0x84) = 1;
LAB_8803aaf8:
        FUN_82005760();
        FUN_81c0318c(0xa4);
        goto LAB_8803ab04;
      }
      goto LAB_8803aae4;
    }
    *(undefined1 *)(DAT_8237684c + 0x7f) = 1;
    *(undefined4 *)(DAT_8237684c + 0x78) = 4;
    FUN_8804f9b4(*(undefined2 *)(&DAT_82017b98 + (uint)(*(byte *)(DAT_8237684c + 0x9d) >> 4) * 2),
                 (&DAT_82017bb8)[*(byte *)(DAT_8237684c + 0x9d) & 0xf]);
    FUN_820057b0();
  }
LAB_8803ab10:
  if (*(char *)(DAT_8237684c + 0x7f) == '\x01') {
    FUN_82005350();
    *(undefined1 *)(DAT_8237684c + 0x21) = 0xf2;
    *(undefined1 *)(DAT_8237684c + 0x22) = 0;
    *(undefined1 *)(DAT_8237684c + 0x23) = 0;
    *(undefined1 *)(DAT_8237684c + 0x24) = 0;
    *(undefined4 *)(DAT_8237684c + 0x30) = 2;
    *(undefined4 *)(DAT_8237684c + 0x50) = 2;
    *(undefined1 *)(DAT_8237684c + 0x80) = 1;
    *(undefined1 *)(DAT_8237684c + 0x4c) = 0x10;
    *(undefined1 *)(DAT_8237684c + 0x89) = 0;
    *(undefined4 *)(DAT_8237684c + 0xa0) = 0xa0;
    if ((((&DAT_82017bc8)[*(int *)(DAT_8237684c + 0x18)] != '\0') &&
        (*(char *)(DAT_8237684c + 0xb5) == '\x01')) && (*(char *)(DAT_8237684c + 0x9e) == '\x01')) {
      *(undefined1 *)(DAT_8237684c + 0xb4) = 1;
      *(undefined4 *)(DAT_8237684c + 0xa0) = 0;
      *(undefined4 *)(DAT_8237684c + 0xac) = 0;
      *(undefined4 *)(DAT_8237684c + 0x50) = 4;
      *(undefined1 *)(DAT_8237684c + 0x4c) = 0x92;
      *(undefined1 *)(DAT_8237684c + 0x21) = 0xc0;
    }
    FUN_8803abd4();
  }
LAB_8803abb6:
                    /* WARNING: Could not recover jumptable at 0x8803abbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803abd4 (size 3108 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_81e035c0@0x81e035c0, FUN_820053d8@0x820053d8, FUN_8200542c@0x8200542c, FUN_8200b810@0x8200b810, FUN_8200c2c8@0x8200c2c8
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8803b25e) */

void FUN_8803abd4(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined local_20;
  undefined1 local_1f;
  undefined4 *local_18;
  int *local_14;
  
  *(undefined1 *)(DAT_8237684c + 0x10) = 0;
  switch(DAT_8237684c[0x14]) {
  case 2:
switchD_8803abfe_caseD_2:
    if ((char)DAT_8237684c[0x24] != '\x01') {
      if ((((char)DAT_8237684c[0x2d] == '\x01') && (*(char *)((int)DAT_8237684c + 0x97) == '\x01'))
         && (cVar1 = *(char *)((int)DAT_8237684c + 0x21), cVar1 != -0xe)) {
        if (((((char)DAT_8237684c[0x13] != *(char *)((int)DAT_8237684c + 0x6f)) ||
             (*(char *)((int)DAT_8237684c + 0x6f) == -0x6e)) || (cVar1 == -0x40)) ||
           (cVar1 == -0x2a)) {
          *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | (byte)DAT_8237684c[0x28];
          *(undefined1 *)((int)DAT_8237684c + 0x35) = 0xa4;
          *(undefined1 *)((int)DAT_8237684c + 0x36) = 8;
          *(undefined1 *)((int)DAT_8237684c + 0x37) = 4;
          *(undefined *)(DAT_8237684c + 0xe) = (&DAT_82017ac0)[*(byte *)(DAT_8237684c + 0x13)];
          uVar7 = (uint)*(byte *)(DAT_8237684c + 0x13);
          if ((uVar7 < 0x95) || (uVar7 == 0xb0)) {
            iVar5 = uVar7 * 6;
            puVar10 = &DAT_820175c0;
          }
          else {
            puVar10 = &DAT_82376d1c;
            iVar5 = DAT_8237684c[6] * 0x150 + -0x378 + uVar7 * 6;
          }
          DAT_8237684c[0xf] = (int)(puVar10 + iVar5);
          DAT_8237684c[0x14] = 5;
          DAT_8237684c[0x11] = 1;
          goto LAB_8803b7fa;
        }
      }
      else {
        if (((&DAT_8201726c)[(uint)*(byte *)(DAT_8237684c + 0x13) * 4] !=
             *(char *)((int)DAT_8237684c + 0x6d)) ||
           ((&DAT_8201726d)[(uint)*(byte *)(DAT_8237684c + 0x13) * 4] !=
            *(char *)((int)DAT_8237684c + 0x6e))) {
          *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | (byte)DAT_8237684c[0x28];
          *(undefined1 *)((int)DAT_8237684c + 0x35) = 0xa4;
          *(undefined1 *)((int)DAT_8237684c + 0x36) = 0;
          uVar8 = 0;
          if ((char)DAT_8237684c[0x2d] != '\0') {
            uVar8 = 4;
          }
          *(undefined1 *)((int)DAT_8237684c + 0x37) = uVar8;
          *(undefined1 *)(DAT_8237684c + 0xe) = 2;
          puVar10 = &DAT_8201726c + (uint)*(byte *)(DAT_8237684c + 0x13) * 4;
LAB_8803af2a:
          DAT_8237684c[0xf] = (int)puVar10;
          DAT_8237684c[0x11] = 1;
          iVar5 = 3;
          break;
        }
        if (*(char *)((int)DAT_8237684c + 0x21) != -0xe) goto switchD_8803abfe_caseD_4;
        *(char *)(DAT_8237684c + 9) = (char)DAT_8237684c[0x1c];
      }
      goto switchD_8803abfe_caseD_6;
    }
    *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | (byte)DAT_8237684c[0x28];
    *(undefined1 *)((int)DAT_8237684c + 0x35) = 0xa4;
    *(undefined1 *)((int)DAT_8237684c + 0x36) = 4;
    *(undefined1 *)((int)DAT_8237684c + 0x37) = 4;
    *(char *)(DAT_8237684c + 0xe) = (char)DAT_8237684c[0x5e];
    DAT_8237684c[0xf] = (int)(DAT_8237684c + 0x5a);
    DAT_8237684c[0x11] = 1;
    goto LAB_8803b1ae;
  case 3:
    iVar5 = FUN_88039d24(0);
    if (iVar5 == 0) {
LAB_8803ae9c:
      *(undefined1 *)((int)DAT_8237684c + 0x6d) = *(undefined1 *)DAT_8237684c[0xf];
      *(undefined1 *)((int)DAT_8237684c + 0x6e) = *(undefined1 *)(DAT_8237684c[0xf] + 1);
      *(undefined1 *)(DAT_8237684c + 0x1c) = *(undefined1 *)((int)DAT_8237684c + 0x42);
      if (*(char *)((int)DAT_8237684c + 0x21) != -0xe) {
        if (((char)DAT_8237684c[0x13] == '7') && (*(char *)((int)DAT_8237684c + 0x6d) != '_')) {
          local_20 = 0x5f;
          local_1f = 0x50;
          *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | (byte)DAT_8237684c[0x28];
          *(undefined1 *)((int)DAT_8237684c + 0x35) = 0xa4;
          *(undefined1 *)((int)DAT_8237684c + 0x36) = 0;
          uVar8 = 0;
          if ((char)DAT_8237684c[0x2d] != '\0') {
            uVar8 = 4;
          }
          *(undefined1 *)((int)DAT_8237684c + 0x37) = uVar8;
          *(undefined1 *)(DAT_8237684c + 0xe) = 2;
          puVar10 = &local_20;
          goto LAB_8803af2a;
        }
        goto switchD_8803abfe_caseD_4;
      }
      *(undefined1 *)((int)DAT_8237684c + 0x6f) = 0xff;
      goto switchD_8803abfe_caseD_6;
    }
    if (iVar5 == 1) {
      if (*(byte *)((int)DAT_8237684c + 0x87) < 2) {
        *(byte *)((int)DAT_8237684c + 0x87) = *(byte *)((int)DAT_8237684c + 0x87) + 1;
        FUN_8804f974();
        goto switchD_8803abfe_caseD_2;
      }
LAB_8803add2:
      if (*(char *)((int)DAT_8237684c + 0x87) != '\x02') goto LAB_8803ae9c;
    }
    else if (iVar5 != 2) goto LAB_8803add2;
    *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
    if ((*(char *)((int)DAT_8237684c + 0x42) == -1) && (DAT_8237684c[1] == 0)) {
      FUN_8200c2c8(0x333,(DAT_8237684c[6] & 1U) << 0x1d | (DAT_8237684c[6] & 2U) << 0x1e |
                         0x40090033,0,1,9);
      uVar11 = 0xdd000001;
      goto LAB_8803b600;
    }
    if ((char)DAT_8237684c[0x20] != '\0') {
      if ((char)DAT_8237684c[0x22] == '\0') {
        *(undefined1 *)(DAT_8237684c + 0x22) = 1;
        DAT_8237684c[0x1e] = 0;
        *(undefined1 *)((int)DAT_8237684c + 0x7f) = 0;
        *(undefined1 *)(DAT_8237684c + 0x20) = 0;
LAB_8803b2ec:
        *(undefined1 *)((int)DAT_8237684c + 0x83) = 0;
        FUN_8803a8e4();
        return;
      }
      *(undefined1 *)(DAT_8237684c + 0x20) = 0;
      FUN_81c074e8(DAT_8237684c);
      *DAT_8237684c = 0;
      puVar6 = (undefined4 *)FUN_81c07740(0x10c,0xff);
      iVar5 = DAT_8237684c[6];
      *puVar6 = 0x9001f;
      puVar6[1] = iVar5;
      *(undefined1 *)((int)DAT_8237684c + 0x7f) = 0;
      DAT_8237684c[0x1e] = 0;
      *(undefined1 *)(puVar6 + 2) = 4;
      *(undefined1 *)((int)DAT_8237684c + 0x89) = 1;
      goto LAB_8803b4f2;
    }
    goto LAB_8803b7ec;
  case 4:
switchD_8803abfe_caseD_4:
    if (((char)DAT_8237684c[0x13] == *(char *)((int)DAT_8237684c + 0x6f)) &&
       (*(char *)((int)DAT_8237684c + 0x21) == -0x4e)) goto switchD_8803abfe_caseD_6;
    *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | (byte)DAT_8237684c[0x28];
    *(undefined1 *)((int)DAT_8237684c + 0x35) = 0xa4;
    *(undefined1 *)((int)DAT_8237684c + 0x36) = 0;
    uVar8 = 0;
    if ((char)DAT_8237684c[0x2d] != '\0') {
      uVar8 = 4;
    }
    *(undefined1 *)((int)DAT_8237684c + 0x37) = uVar8;
    *(undefined1 *)(DAT_8237684c + 0xe) = 2;
    DAT_8237684c[0xf] = (int)(&DAT_8201726e + (uint)*(byte *)(DAT_8237684c + 0x13) * 4);
    DAT_8237684c[0x11] = 1;
    iVar5 = 5;
    break;
  case 5:
    iVar5 = FUN_88039d24(0);
    piVar4 = DAT_8237684c;
    if (iVar5 != 0) {
      if ((char)DAT_8237684c[0x20] == '\x01') {
        (&DAT_82017bc8)[DAT_8237684c[6]] = (&DAT_82017bc8)[DAT_8237684c[6]] + -1;
        *(undefined1 *)(piVar4 + 0x2d) = 0;
        DAT_8237684c[0x28] = 0xa0;
        local_18 = (undefined4 *)FUN_81c07740(0x10c,0xff);
        iVar5 = DAT_8237684c[6];
        *local_18 = 0x9001f;
        local_18[1] = iVar5;
        *(undefined1 *)((int)DAT_8237684c + 0x7f) = 1;
        *(undefined1 *)(local_18 + 2) = 4;
        *(undefined1 *)((int)local_18 + 9) = *(undefined1 *)((int)DAT_8237684c + 0x41);
        *(undefined1 *)((int)local_18 + 10) = *(undefined1 *)((int)DAT_8237684c + 0x42);
        *(char *)((int)local_18 + 0x10b) = (char)DAT_8237684c[0x2d];
        local_14 = (int *)0x1;
        FUN_81c074e8(DAT_8237684c);
        *DAT_8237684c = 0;
        *(char *)((int)DAT_8237684c + 0x89) = (char)local_14;
        puVar6 = local_18;
LAB_8803b4f2:
        FUN_8200b810(puVar6,10,0);
        goto LAB_8803b7f2;
      }
      if (iVar5 == 1) {
        if (*(byte *)((int)DAT_8237684c + 0x87) < 2) {
          *(byte *)((int)DAT_8237684c + 0x87) = *(byte *)((int)DAT_8237684c + 0x87) + 1;
          FUN_8804f974();
          if ((((char)DAT_8237684c[0x2d] == '\x01') &&
              (*(char *)((int)DAT_8237684c + 0x97) == '\x01')) &&
             (*(char *)((int)DAT_8237684c + 0x21) != -0xe)) goto switchD_8803abfe_caseD_2;
          goto switchD_8803abfe_caseD_4;
        }
LAB_8803b07a:
        if (*(char *)((int)DAT_8237684c + 0x87) != '\x02') goto switchD_8803abfe_caseD_6;
      }
      else if (iVar5 != 2) goto LAB_8803b07a;
      *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
      *(undefined1 *)((int)DAT_8237684c + 0x6f) = 0xff;
      if ((*(char *)((int)DAT_8237684c + 0x42) != -1) || (DAT_8237684c[1] != 0)) goto LAB_8803b7ec;
      FUN_8200c2c8(0x333,(DAT_8237684c[6] & 1U) << 0x1d | (DAT_8237684c[6] & 2U) << 0x1e |
                         0x40090033,0,1,9);
      uVar11 = 0xdd000002;
LAB_8803b600:
      FUN_81c03130(uVar11);
      local_14 = DAT_8237684c;
      iVar5 = FUN_81c07740(0x110,0xff);
      local_14[1] = iVar5;
      FUN_81e035c0(DAT_8237684c[1],*DAT_8237684c,0x110);
      if (*DAT_8237684c != 0) {
        FUN_81c074e8();
        *DAT_8237684c = 0;
      }
      goto LAB_8803b7f2;
    }
    *(char *)((int)DAT_8237684c + 0x6f) = (char)DAT_8237684c[0x13];
    *(undefined *)((int)DAT_8237684c + 0x6d) =
         (&DAT_8201726c)[(uint)*(byte *)(DAT_8237684c + 0x13) * 4];
    *(undefined *)((int)DAT_8237684c + 0x6e) =
         (&DAT_8201726d)[(uint)*(byte *)(DAT_8237684c + 0x13) * 4];
    *(ushort *)(DAT_8237684c + 0x29) =
         CONCAT11(*(undefined1 *)((int)DAT_8237684c + 0x6d),
                  *(undefined1 *)((int)DAT_8237684c + 0x6e));
  case 6:
switchD_8803abfe_caseD_6:
    *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | (byte)DAT_8237684c[0x28];
    if (((char)DAT_8237684c[0x2d] == '\x01') &&
       (((cVar1 = *(char *)((int)DAT_8237684c + 0x21), cVar1 == '\x10' || (cVar1 == '\x14')) ||
        ((cVar1 == -0x3e || (cVar1 == -0xe)))))) {
      *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | 0x80;
    }
    *(undefined1 *)((int)DAT_8237684c + 0x35) = *(undefined1 *)((int)DAT_8237684c + 0x21);
    *(undefined1 *)((int)DAT_8237684c + 0x36) = *(undefined1 *)((int)DAT_8237684c + 0x22);
    *(undefined1 *)((int)DAT_8237684c + 0x37) = *(undefined1 *)((int)DAT_8237684c + 0x23);
    if (*(char *)((int)DAT_8237684c + 0x35) == -0xe) {
      uVar8 = (undefined1)DAT_8237684c[0x1c];
    }
    else if (*(char *)((int)DAT_8237684c + 0x35) == -0x40) {
      uVar8 = *(undefined1 *)((int)DAT_8237684c + 0x42);
    }
    else {
      uVar8 = (undefined1)DAT_8237684c[9];
    }
    *(undefined1 *)(DAT_8237684c + 0xe) = uVar8;
    DAT_8237684c[0xf] = DAT_8237684c[10];
    DAT_8237684c[0x11] = DAT_8237684c[0xc];
LAB_8803b1ae:
    iVar5 = 7;
    break;
  case 7:
    if ((char)DAT_8237684c[0x1b] == '\x01') {
      *(undefined1 *)(DAT_8237684c + 0x1b) = 0;
      iVar5 = FUN_88039d24(0);
      if (iVar5 != 0) {
        if (iVar5 == 1) {
          if (*(byte *)((int)DAT_8237684c + 0x87) < 2) {
            *(byte *)((int)DAT_8237684c + 0x87) = *(byte *)((int)DAT_8237684c + 0x87) + 1;
            FUN_8804f974();
            *(undefined1 *)(DAT_8237684c + 0x1b) = 1;
            goto switchD_8803abfe_caseD_6;
          }
LAB_8803b1f4:
          if (*(char *)((int)DAT_8237684c + 0x87) != '\x02') goto LAB_8803b248;
        }
        else if (iVar5 != 2) goto LAB_8803b1f4;
        *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
        puVar6 = (undefined4 *)FUN_81c07740(9,0xff);
        puVar6[1] = DAT_8237684c[6];
        *puVar6 = 0x9001c;
        *(undefined1 *)(puVar6 + 2) = 1;
        FUN_8200b810(puVar6,10,0);
        *(undefined1 *)((int)DAT_8237684c + 0x7f) = 0;
        DAT_8237684c[0x1e] = 0;
        goto LAB_8803b7f2;
      }
      *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
LAB_8803b248:
      bVar3 = true;
      FUN_8200c2c8((uint)(DAT_8237684c[0x1d] << 0xe) / 1000,
                   (DAT_8237684c[6] & 1U) << 0x1d | (DAT_8237684c[6] & 2U) << 0x1e | 0x40090033,0,1,
                   9);
    }
    else {
      if ((char)DAT_8237684c[0x20] == '\x01') {
        *(undefined1 *)(DAT_8237684c + 0x20) = 0;
        iVar5 = FUN_88039d24(0);
        if (iVar5 != 0) {
          if ((iVar5 != 1) || (1 < *(byte *)((int)DAT_8237684c + 0x87))) {
            if ((char)DAT_8237684c[0x22] == '\0') {
              *(undefined1 *)(DAT_8237684c + 0x22) = 1;
              DAT_8237684c[0x1e] = 0;
              *(undefined1 *)((int)DAT_8237684c + 0x7f) = 0;
              *(undefined1 *)(DAT_8237684c + 0x20) = 0;
              goto LAB_8803b2ec;
            }
            if ((char)DAT_8237684c[0x2d] == '\x01') {
              *(undefined1 *)(DAT_8237684c + 0x2d) = 0;
              DAT_8237684c[0x28] = 0xa0;
            }
            piVar4 = DAT_8237684c;
            (&DAT_82017bc8)[DAT_8237684c[6]] = (&DAT_82017bc8)[DAT_8237684c[6]] + -1;
            if (*(char *)((int)piVar4 + 0x89) != '\x01') {
              *(undefined1 *)((int)piVar4 + 0x89) = 1;
              puVar6 = (undefined4 *)FUN_81c07740(0x10c,0xff);
              iVar5 = DAT_8237684c[6];
              *puVar6 = 0x9001f;
              puVar6[1] = iVar5;
              *(undefined1 *)((int)DAT_8237684c + 0x7f) = 0;
              *(undefined1 *)((int)puVar6 + 0x10b) = 0;
              *(undefined1 *)(puVar6 + 2) = 4;
              FUN_81c074e8(DAT_8237684c);
              *DAT_8237684c = 0;
              goto LAB_8803b4f2;
            }
            goto LAB_8803b7ec;
          }
          *(undefined1 *)(DAT_8237684c + 0x20) = 1;
          *(char *)((int)DAT_8237684c + 0x87) = *(char *)((int)DAT_8237684c + 0x87) + '\x01';
LAB_8803b5a8:
          FUN_8804f974();
          goto switchD_8803abfe_caseD_6;
        }
        if ((char)DAT_8237684c[0x2d] == '\0') {
          if (((char)DAT_8237684c[0x1f] == '\x02') &&
             ((*(byte *)(DAT_8237684c[0x18] + 0xd) & 0x70) == 0x10)) {
            *(undefined1 *)((int)DAT_8237684c + 0x7f) = 0;
            FUN_820053d8();
            iVar5 = FUN_8804fa70(3);
            if (iVar5 != 0) {
              FUN_8200542c(0xd);
              FUN_8804f9b4(0x174,1);
              FUN_88039f54();
              DAT_8237684c[0x1e] = 1;
              FUN_8803a818();
              return;
            }
            FUN_88039eb8();
            goto LAB_8803b7f2;
          }
          uVar7 = *(byte *)(DAT_8237684c[0x18] + 0xd) & 0xd;
          if (uVar7 < 10) {
            uVar7 = 1 << uVar7;
            if ((uVar7 & 0x302) != 0) {
              *(undefined1 *)((int)DAT_8237684c + 0x86) = 1;
              goto LAB_8803b410;
            }
            uVar8 = 2;
            if ((uVar7 & 0x30) == 0) goto LAB_8803b3f6;
          }
          else {
LAB_8803b3f6:
            uVar8 = 0;
          }
          *(undefined1 *)((int)DAT_8237684c + 0x86) = uVar8;
        }
        else if ((*(char *)((int)DAT_8237684c + 0x21) == -0xe) && (DAT_8237684c[0x18] != 0)) {
          FUN_822ec180();
        }
LAB_8803b410:
        if (*(char *)((int)DAT_8237684c + 0x86) != '\0') {
          FUN_8804fb08();
        }
        DAT_8237684c[0x1d] = 0x733c;
        FUN_8200c2c8(0xc8000,(DAT_8237684c[6] & 1U) << 0x1d | (DAT_8237684c[6] & 2U) << 0x1e |
                             0x40090033,0,1,9);
        if (*(char *)((int)DAT_8237684c + 0x89) == '\0') {
          FUN_81c074e8();
          *DAT_8237684c = 0;
          puVar6 = (undefined4 *)FUN_81c07740(0x10c,0xff);
          iVar5 = DAT_8237684c[6];
          *puVar6 = 0x9001f;
          puVar6[1] = iVar5;
          uVar8 = 2;
          if (*(char *)((int)DAT_8237684c + 0x7d) != '\x01') {
            uVar8 = 3;
          }
          *(undefined1 *)(puVar6 + 2) = uVar8;
          *(undefined1 *)((int)puVar6 + 9) = *(undefined1 *)((int)DAT_8237684c + 0x41);
          *(undefined1 *)((int)puVar6 + 10) = *(undefined1 *)((int)DAT_8237684c + 0x42);
          *(char *)((int)puVar6 + 0x10b) = (char)DAT_8237684c[0x2d];
          if (0x101 < *(ushort *)(DAT_8237684c + 0x19)) {
            *(undefined2 *)(DAT_8237684c + 0x19) = 0x101;
          }
          if (DAT_8237684c[0x18] != 0) {
            FUN_81e035c0((int)puVar6 + 0xb,DAT_8237684c[0x18],(short)DAT_8237684c[0x19]);
          }
          FUN_8200d528(0xb0,0,(int)puVar6 + 0xb,(short)DAT_8237684c[0x19]);
          *(undefined1 *)((int)DAT_8237684c + 0x89) = 1;
          goto LAB_8803b4f2;
        }
      }
      else {
        iVar5 = FUN_88039d24(0);
        if (iVar5 != 0) {
          if ((char)DAT_8237684c[0x24] == '\x01') {
            *(undefined1 *)(DAT_8237684c + 0x24) = 0;
            (&DAT_82017bc8)[DAT_8237684c[6]] = (&DAT_82017bc8)[DAT_8237684c[6]] + -1;
            goto LAB_8803b7ec;
          }
          if (iVar5 == 1) {
            if (*(byte *)((int)DAT_8237684c + 0x87) < 2) {
              *(byte *)((int)DAT_8237684c + 0x87) = *(byte *)((int)DAT_8237684c + 0x87) + 1;
              goto LAB_8803b5a8;
            }
LAB_8803b5b4:
            if (*(char *)((int)DAT_8237684c + 0x87) != '\x02') goto LAB_8803b63a;
          }
          else if (iVar5 != 2) goto LAB_8803b5b4;
          *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
          if ((*(char *)((int)DAT_8237684c + 0x42) != -1) || (DAT_8237684c[1] != 0))
          goto LAB_8803b7ec;
          FUN_8200c2c8(0x333,(DAT_8237684c[6] & 1U) << 0x1d | (DAT_8237684c[6] & 2U) << 0x1e |
                             0x40090033,0,1,9);
          uVar11 = 0xdd000003;
          goto LAB_8803b600;
        }
        if (((char)DAT_8237684c[0x24] == '\x01') || (*(char *)((int)DAT_8237684c + 0x35) == -0xe)) {
          if (*(char *)((int)DAT_8237684c + 0x42) != '\0') {
            *(char *)(DAT_8237684c + 0x1c) = *(char *)((int)DAT_8237684c + 0x42);
          }
          *(undefined1 *)((int)DAT_8237684c + 0x6d) = 0x7f;
          *(undefined1 *)((int)DAT_8237684c + 0x6e) = 0xff;
          *(undefined1 *)((int)DAT_8237684c + 0x6f) = 0xff;
        }
        *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
        if (*(char *)((int)DAT_8237684c + 0x41) == 'a') {
          *(undefined1 *)((int)DAT_8237684c + 0x66) = *(undefined1 *)((int)DAT_8237684c + 0x42);
        }
        if (((char)DAT_8237684c[0x2d] != '\0') &&
           ((*(char *)((int)DAT_8237684c + 0x21) == '\x04' ||
            (*(char *)((int)DAT_8237684c + 0x21) == 'D')))) {
          *(char *)((int)DAT_8237684c + 0x6f) = (char)DAT_8237684c[0x13];
        }
      }
LAB_8803b63a:
      bVar3 = false;
    }
    bVar2 = true;
    if (*(char *)((int)DAT_8237684c + 0x66) != '\0') {
      *(byte *)(DAT_8237684c + 0xd) = (byte)DAT_8237684c[0x2a] | (byte)DAT_8237684c[0x28];
      *(undefined1 *)((int)DAT_8237684c + 0x35) = 0xc0;
      *(undefined1 *)((int)DAT_8237684c + 0x36) = 0;
      *(undefined1 *)((int)DAT_8237684c + 0x37) = 0;
      *(undefined1 *)(DAT_8237684c + 0xe) = *(undefined1 *)((int)DAT_8237684c + 0x66);
      iVar5 = 8;
      DAT_8237684c[0x11] = 2;
      break;
    }
    goto LAB_8803b688;
  case 8:
    bVar3 = false;
    bVar2 = false;
LAB_8803b688:
    if ((char)DAT_8237684c[0x24] == '\x01') {
      *(undefined1 *)(DAT_8237684c + 0x24) = 0;
      local_14 = (int *)&DAT_8237684c;
      iVar5 = FUN_88039d24(1);
      if (iVar5 == 0) {
        if (*(int *)(*local_14 + 0x60) != 0) {
          FUN_822ec180();
        }
        if (*(char *)((int)DAT_8237684c + 0x86) != '\0') {
          FUN_8804fb08();
        }
      }
    }
    if ((!bVar2) && (iVar5 = FUN_88039d24(1), iVar5 != 0)) {
LAB_8803b7ec:
      FUN_8803a2fc();
LAB_8803b7f2:
      FUN_88039f04();
      return;
    }
    if (!bVar3) {
      FUN_8803a2fc();
    }
    if ((*(short *)((int)DAT_8237684c + 0x6a) == 0) ||
       (*(char *)((int)DAT_8237684c + 0x67) != '\x01')) goto LAB_8803b7f2;
    if ((char)DAT_8237684c[0x2d] == '\x01') {
      bVar9 = 0x80;
    }
    else {
      bVar9 = (byte)DAT_8237684c[0x28];
    }
    *(byte *)(DAT_8237684c + 0xd) = bVar9 | (byte)DAT_8237684c[0x2a];
    *(undefined1 *)((int)DAT_8237684c + 0x35) = 0x12;
    *(undefined1 *)((int)DAT_8237684c + 0x36) = 0;
    *(undefined1 *)((int)DAT_8237684c + 0x37) = 0;
    if (*(short *)((int)DAT_8237684c + 0x6a) == 0x100) {
      *(undefined1 *)(DAT_8237684c + 0xe) = 0;
    }
    else {
      *(char *)(DAT_8237684c + 0xe) = (char)*(short *)((int)DAT_8237684c + 0x6a);
    }
    DAT_8237684c[0x11] = 2;
    iVar5 = 9;
    break;
  case 9:
    iVar5 = FUN_88039d24(0);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)FUN_81c07740(*(ushort *)((int)DAT_8237684c + 0x6a) + 10,0xff);
      iVar5 = DAT_8237684c[6];
      *puVar6 = 0x9001d;
      puVar6[1] = iVar5;
      *(undefined2 *)(puVar6 + 2) = *(undefined2 *)((int)DAT_8237684c + 0x6a);
      for (uVar7 = 0; uVar7 < *(ushort *)((int)DAT_8237684c + 0x6a); uVar7 = uVar7 + 1 & 0xffff) {
        *(undefined1 *)((int)puVar6 + uVar7 + 10) = *(undefined1 *)(DAT_8237684c[0x18] + uVar7);
      }
      FUN_8200d528(0x50,0,(int)puVar6 + 10);
      FUN_8200b810(puVar6,(char)DAT_8237684c[0x1a],0);
      *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
      goto LAB_8803b7f2;
    }
    if (iVar5 != 1) goto LAB_8803b7f2;
    *(char *)((int)DAT_8237684c + 0x87) = *(char *)((int)DAT_8237684c + 0x87) + '\x01';
    if (2 < *(byte *)((int)DAT_8237684c + 0x87)) {
      FUN_88039d24(1);
      *(undefined1 *)((int)DAT_8237684c + 0x87) = 0;
      goto LAB_8803b7ec;
    }
    FUN_8804f974();
    goto LAB_8803b7fa;
  default:
    goto switchD_8803abfe_default;
  }
  DAT_8237684c[0x14] = iVar5;
LAB_8803b7fa:
  FUN_8803a0e8();
switchD_8803abfe_default:
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803b848 (size 62 bytes)
 * Callees : FUN_8803abd4@0x8803abd4
 * -------------------------------------------------------------------------- */
void FUN_8803b848(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)(DAT_8237684c + 0x84) = 0;
  *(undefined1 *)(DAT_8237684c + 0x85) = 0;
  if (*(char *)(DAT_8237684c + 0x82) == '\0') {
    if (DAT_82376fc0 == '\x01') {
      *(undefined1 *)(DAT_8237684c + 0x41) = 0xff;
      *(undefined1 *)(DAT_8237684c + 0x42) = 0xff;
      FUN_8803abd4();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8803b882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803b890 (size 894 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81c0318c@0x81c0318c, FUN_81c031a4@0x81c031a4, FUN_82005a14@0x82005a14, FUN_8200d528@0x8200d528, FUN_88039f04@0x88039f04, FUN_8803a04c@0x8803a04c, FUN_8803a0e8@0x8803a0e8
 * -------------------------------------------------------------------------- */
void FUN_8803b890(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar6 = *(int *)(DAT_8237684c + 0x44);
  if (iVar6 != 1) {
    if (iVar6 == 0) {
      for (uVar7 = 0; cVar1 = *(char *)(*(int *)(DAT_8237684c + 0x5c) + uVar7), cVar1 == '`';
          uVar7 = uVar7 + 1 & 0xffff) {
      }
      uVar7 = uVar7 + 1;
      if (*(char *)(DAT_8237684c + 0x35) == cVar1) {
        do {
          cVar1 = *(char *)(*(int *)(DAT_8237684c + 0x5c) + (uVar7 & 0xffff));
          uVar7 = (uVar7 & 0xffff) + 1;
        } while (cVar1 == '`');
        *(char *)(DAT_8237684c + 0x41) = cVar1;
        *(undefined1 *)(DAT_8237684c + 0x42) =
             *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + (uVar7 & 0xffff));
      }
      else {
        *(char *)(DAT_8237684c + 0x41) = cVar1;
        uVar4 = *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + (uVar7 & 0xffff));
LAB_8803bb7e:
        *(undefined1 *)(DAT_8237684c + 0x42) = uVar4;
      }
    }
    else {
      if (iVar6 != 2) goto LAB_8803bc04;
      for (uVar7 = 0; bVar3 = *(byte *)(*(int *)(DAT_8237684c + 0x5c) + uVar7), bVar3 == 0x60;
          uVar7 = uVar7 + 1 & 0xffff) {
      }
      bVar2 = *(byte *)(DAT_8237684c + 0x35) ^ bVar3;
      if (bVar2 == 0) {
        uVar7 = uVar7 + 1 & 0xffff;
        *(uint *)(DAT_8237684c + 0x60) = *(int *)(DAT_8237684c + 0x5c) + uVar7;
        DAT_82376fc8 = bVar2;
        if (*(char *)(DAT_8237684c + 0x38) == '\0') {
          FUN_8200d528(0x150,0,*(undefined4 *)(DAT_8237684c + 0x60),0x100);
          *(undefined1 *)(DAT_8237684c + 0x41) =
               *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + uVar7 + 0x100);
          *(undefined1 *)(DAT_8237684c + 0x42) =
               *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + uVar7 + 0x101);
          *(undefined2 *)(DAT_8237684c + 100) = 0x100;
        }
        else {
          FUN_8200d528(0x150,0,*(undefined4 *)(DAT_8237684c + 0x60));
          *(undefined1 *)(DAT_8237684c + 0x41) =
               *(undefined1 *)
                (*(int *)(DAT_8237684c + 0x5c) + uVar7 + (uint)*(byte *)(DAT_8237684c + 0x38));
          *(undefined1 *)(DAT_8237684c + 0x42) =
               *(undefined1 *)
                (*(int *)(DAT_8237684c + 0x5c) + uVar7 + (uint)*(byte *)(DAT_8237684c + 0x38) + 1);
          *(ushort *)(DAT_8237684c + 100) = (ushort)*(byte *)(DAT_8237684c + 0x38);
        }
        if (*(char *)(DAT_8237684c + 0x41) == 'g') {
          if (*(char *)(DAT_8237684c + 0x35) == -0xe) {
            *(undefined1 *)(DAT_8237684c + 0x70) = *(undefined1 *)(DAT_8237684c + 0x42);
          }
          *(undefined1 *)(DAT_8237684c + 0x41) = 0x90;
          uVar4 = 0;
          goto LAB_8803bac6;
        }
      }
      else {
        *(byte *)(DAT_8237684c + 0x41) = bVar3;
        *(undefined1 *)(DAT_8237684c + 0x42) =
             *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + (uVar7 + 1 & 0xffff));
        if ((*(char *)(DAT_8237684c + 0x41) == 'l') || (*(char *)(DAT_8237684c + 0x41) == 'g')) {
          FUN_81c03130(*(byte *)(DAT_8237684c + 0x42) + 0x6c670000 +
                       (uint)*(byte *)(DAT_8237684c + 0x35) * 0x100);
          bVar3 = DAT_82376fc8 + 1;
          DAT_82376fc8 = DAT_82376fc8 + 1;
          *(undefined1 *)(DAT_8237684c + 0x38) = *(undefined1 *)(DAT_8237684c + 0x42);
          if (*(char *)(DAT_8237684c + 0x35) == -0xe) {
            *(undefined1 *)(DAT_8237684c + 0x70) = *(undefined1 *)(DAT_8237684c + 0x42);
          }
          if (bVar3 < 3) {
LAB_8803bbee:
            FUN_81c0318c(0xa4);
LAB_8803bbf4:
            FUN_8803a0e8();
            goto LAB_8803bc04;
          }
        }
        DAT_82376fc8 = 0;
        *(undefined2 *)(DAT_8237684c + 100) = 0;
      }
    }
    goto LAB_8803bbfe;
  }
  *(undefined2 *)(DAT_8237684c + 100) = 0;
  for (uVar7 = 0; bVar3 = (*(char **)(DAT_8237684c + 0x5c))[uVar7], bVar3 == 0x60;
      uVar7 = uVar7 + 1 & 0xffff) {
  }
  if (bVar3 == *(byte *)(DAT_8237684c + 0x35)) {
    FUN_8803a25c();
    goto LAB_8803bc04;
  }
  if ((byte)~*(byte *)(DAT_8237684c + 0x35) == bVar3) {
    FUN_8803a04c();
    goto LAB_8803bc04;
  }
  if ((*(ushort *)(DAT_8237684c + 0x58) == 0) || (**(char **)(DAT_8237684c + 0x5c) == -1)) {
    uVar4 = 0xff;
    *(undefined1 *)(DAT_8237684c + 0x41) = 0xff;
LAB_8803bac6:
    *(undefined1 *)(DAT_8237684c + 0x42) = uVar4;
  }
  else {
    uVar7 = uVar7 + 1;
    if (uVar7 < *(ushort *)(DAT_8237684c + 0x58)) {
      *(byte *)(DAT_8237684c + 0x41) = bVar3;
      *(undefined1 *)(DAT_8237684c + 0x42) =
           *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + (uVar7 & 0xffff));
      if ((*(char *)(DAT_8237684c + 0x41) == 'n') && (*(char *)(DAT_8237684c + 0xb4) == '\0')) {
        FUN_81c03130(*(byte *)(DAT_8237684c + 0x42) + 0xe2006e00 +
                     (uint)*(byte *)(DAT_8237684c + 0x35) * 0x10000);
        bVar3 = DAT_82376fc8 + 1;
        DAT_82376fc8 = DAT_82376fc8 + 1;
        if (bVar3 < 3) goto LAB_8803bbee;
        DAT_82376fc8 = 0;
      }
    }
    else {
      *(byte *)(DAT_8237684c + 0x41) = bVar3;
      *(undefined1 *)(DAT_8237684c + 0x42) =
           *(undefined1 *)(*(int *)(DAT_8237684c + 0x5c) + (uVar7 & 0xffff));
      if (*(char *)(DAT_8237684c + 0x42) == -1) {
        cVar1 = *(char *)(DAT_8237684c + 0x41);
        if (((1 < (byte)(cVar1 + 0x70U)) && (cVar1 != -0x61)) && (0xd < (byte)(cVar1 + 0x9eU))) {
          *(undefined1 *)(DAT_8237684c + 0x7f) = 0;
LAB_8803bb8a:
          *(undefined4 *)(DAT_8237684c + 0x78) = 0;
          FUN_8803a2fc();
          FUN_88039f04();
          FUN_82005a14(0);
          goto LAB_8803bc04;
        }
        iVar6 = FUN_81c031a4();
        do {
          cVar1 = *(char *)(*(int *)(DAT_8237684c + 0x5c) + (uVar7 & 0xffff));
          *(char *)(DAT_8237684c + 0x42) = cVar1;
          if (cVar1 != -1) break;
          iVar5 = FUN_81c031a4();
        } while ((uint)(iVar5 - iVar6) < 0x141);
        cVar1 = *(char *)(DAT_8237684c + 0x41);
        if (cVar1 == 'g') {
          bVar3 = DAT_82376fc8 + 1;
          DAT_82376fc8 = DAT_82376fc8 + 1;
          *(undefined1 *)(DAT_8237684c + 0x38) = *(undefined1 *)(DAT_8237684c + 0x42);
          if (bVar3 < 3) goto LAB_8803bbf4;
          DAT_82376fc8 = 0;
        }
        else {
          if ((cVar1 == 'd') || (cVar1 == 'n')) {
            *(undefined1 *)(DAT_8237684c + 0x7f) = 0;
            goto LAB_8803bb8a;
          }
          uVar4 = 0;
          if (*(char *)(DAT_8237684c + 0x42) == -1) goto LAB_8803bb7e;
        }
      }
    }
  }
LAB_8803bbfe:
  FUN_8803abd4();
LAB_8803bc04:
                    /* WARNING: Could not recover jumptable at 0x8803bc0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bc20 (size 224 bytes)
 * Callees : FUN_820054e4@0x820054e4, FUN_820096a8@0x820096a8, FUN_8200bfa4@0x8200bfa4, FUN_8200d528@0x8200d528, FUN_8200d738@0x8200d738, FUN_8803a8e4@0x8803a8e4, FUN_8803b890@0x8803b890, FUN_880525c0@0x880525c0
 * -------------------------------------------------------------------------- */
void FUN_8803bc20(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = FUN_880525c0();
  if ((iVar2 != 0) && (*(char *)(DAT_8237684c + 0x8a) != '\0')) {
    FUN_820096a8(0);
  }
  if ((*(char *)(DAT_8237684c + 0x84) != '\0') && (*(int *)(DAT_8237684c + 0x5c) != 0)) {
    FUN_8200bfa4(0x8803bd25,0);
    *(char *)(DAT_8237684c + 0x7e) = (char)param_1;
    iVar2 = DAT_8237684c;
    uVar1 = FUN_820054e4();
    *(undefined2 *)(iVar2 + 0x58) = uVar1;
    *(undefined1 *)(DAT_8237684c + 0x82) = 0;
    switch(param_1 & 0xff) {
    case 0:
    case 4:
    case 6:
      break;
    case 1:
    case 2:
      *(undefined2 *)(DAT_8237684c + 0x58) = 0;
      break;
    case 3:
      *(char *)(DAT_8237684c + 0x180) = (char)*(undefined2 *)(DAT_8237684c + 0x58);
      FUN_8200d528(0xb0,0,*(undefined4 *)(DAT_8237684c + 0x5c),*(undefined2 *)(DAT_8237684c + 0x58))
      ;
      break;
    default:
      FUN_8200d738(0xc01010,0x2bf0009,param_1);
      break;
    case 7:
      *(undefined1 *)(DAT_8237684c + 0x82) = 1;
      if (*(char *)(DAT_8237684c + 0x85) == '\x01') {
        DAT_82376fc0 = 0;
      }
    }
    *(undefined1 *)(DAT_8237684c + 0x84) = 0;
    if (*(char *)(DAT_8237684c + 0x7f) == '\0') {
      FUN_8803a8e4();
    }
    else {
      FUN_8803b890();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8803bd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bd24 (size 46 bytes)
 * Callees : FUN_8200519c@0x8200519c, FUN_82005760@0x82005760, FUN_8803abd4@0x8803abd4
 * -------------------------------------------------------------------------- */
void FUN_8803bd24(void)

{
  FUN_8200519c();
  FUN_82005760();
  *(undefined1 *)(DAT_8237684c + 0x41) = 0xff;
  *(undefined1 *)(DAT_8237684c + 0x42) = 0xff;
  FUN_8803abd4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bd58 (size 94 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803bd58(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  puVar1 = &DAT_82376fcc;
  iVar3 = 0;
  do {
    DAT_8237708c = puVar1;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    *(undefined4 *)(puVar1 + 0x1c) = 0;
    puVar1[0x20] = 0;
    *(undefined4 *)(puVar1 + 0x2c) = 0;
    puVar1[0x25] = 0;
    *(undefined4 *)(puVar1 + 0x30) = 0;
    puVar1[0x27] = 0;
    puVar1[0x34] = 0;
    *(undefined4 *)(puVar1 + 0x3c) = 0;
    puVar1[0x36] = 0;
    puVar1[0x24] = 6;
    *(int *)(puVar1 + 0x5c) = iVar3;
    *(undefined **)(puVar1 + 0x54) = &DAT_8201b8e0 + iVar2;
    *(undefined **)(puVar1 + 0x58) = &DAT_8201b900 + iVar2;
    iVar3 = iVar3 + 1;
    *(undefined **)(puVar1 + 0x4c) = &DAT_8201b920 + iVar2;
    *(undefined **)(puVar1 + 0x50) = &DAT_8201b940 + iVar2;
    iVar2 = iVar2 + 0x10;
    puVar1 = puVar1 + 0x60;
  } while (iVar3 != 2);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bdd0 (size 124 bytes)
 * Callees : FUN_88043188@0x88043188
 * -------------------------------------------------------------------------- */
void FUN_8803bdd0(void)

{
  int *piVar1;
  ushort uVar2;
  undefined *puVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar1 = (int *)(DAT_8237708c + 0x5c);
  pcVar4 = *(code **)(*(int *)(DAT_8237708c + 0xc) + 8);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
    goto LAB_8803be46;
  }
  uVar2 = *(ushort *)(*(int *)(DAT_8237708c + 0xc) + 4);
  if (uVar2 == 6) {
    *(undefined4 *)(DAT_8237708c + 0x44) = 1;
    puVar3 = &DAT_8201b900;
LAB_8803be18:
    *(undefined **)(DAT_8237708c + 8) = puVar3 + *piVar1 * 0x10;
  }
  else {
    if (6 < uVar2) {
      if (uVar2 == 9) {
        *(undefined4 *)(DAT_8237708c + 0x44) = 0;
        puVar3 = &DAT_8201b920;
      }
      else {
        if (uVar2 != 10) goto LAB_8803be34;
        *(undefined4 *)(DAT_8237708c + 0x44) = 0;
        puVar3 = &DAT_8201b8e0;
      }
      goto LAB_8803be18;
    }
    if (uVar2 == 5) {
      *(undefined4 *)(DAT_8237708c + 0x44) = 1;
      puVar3 = &DAT_8201b940;
      goto LAB_8803be18;
    }
LAB_8803be34:
    *(undefined4 *)(DAT_8237708c + 8) = 0;
  }
  if (*(int *)(DAT_8237708c + 8) != 0) {
    FUN_88043188(*(int *)(DAT_8237708c + 8),*(undefined4 *)(DAT_8237708c + 0xc));
  }
LAB_8803be46:
                    /* WARNING: Could not recover jumptable at 0x8803be48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803be60 (size 40 bytes)
 * Callees : FUN_82087260@0x82087260, FUN_8803bdd0@0x8803bdd0
 * -------------------------------------------------------------------------- */
void FUN_8803be60(void)

{
  int iVar1;
  
  iVar1 = FUN_82087260();
  *(undefined4 *)(DAT_8237708c + 0xc) = *(undefined4 *)(&DAT_82087770 + iVar1 * 4);
  if (iVar1 != -1) {
    FUN_8803bdd0();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803be90 (size 58 bytes)
 * Callees : FUN_8803be60@0x8803be60
 * -------------------------------------------------------------------------- */
void FUN_8803be90(uint *param_1)

{
  uint uVar1;
  
  DAT_8237708c = &DAT_82376fcc + (*param_1 >> 0x1e & 2 | *param_1 >> 0x1d & 1) * 0x60;
  uVar1 = *param_1;
  *param_1 = uVar1 & 0x5fffffff;
  FUN_8803be60(uVar1 & 0x5fffffff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bed8 (size 86 bytes)
 * Strings : SIMID0x%x=>0
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d738@0x8200d738, FUN_8803be60@0x8803be60
 * -------------------------------------------------------------------------- */
void FUN_8803bed8(undefined4 *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != (undefined4 *)0x0) {
    if (1 < (uint)param_1[1]) {
      FUN_8200d738(0x200409,"SIMID0x%x=>0\n");
      param_1[1] = 0;
    }
    iVar1 = param_1[1] * 0x60;
    DAT_8237708c = (int *)(&DAT_82376fcc + iVar1);
    *DAT_8237708c = (int)param_1;
    (&DAT_82376fe0)[iVar1] = 0;
    *(undefined4 *)(&DAT_82377010 + iVar1) = 2;
    FUN_8803be60(*param_1);
    if ((char)DAT_8237708c[5] == '\0') {
      FUN_81c074e8();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8803bf2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bf40 (size 78 bytes)
 * Callees : FUN_82088194@0x82088194, FUN_8208bc8c@0x8208bc8c
 * -------------------------------------------------------------------------- */
void FUN_8803bf40(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_823770b8 = &DAT_82377090 + (*param_1 >> 0x1e & 2 | *param_1 >> 0x1d & 1) * 5;
  uVar3 = *param_1;
  *param_1 = uVar3 & 0x5fffffff;
  puVar1 = DAT_823770b8;
  if ((uVar3 & 0x5fffffff) == 0x40078001) {
    uVar2 = FUN_8208bc8c((char)param_1[1]);
    puVar1[2] = uVar2;
    FUN_82088194(&DAT_82088104);
  }
                    /* WARNING: Could not recover jumptable at 0x8803bf8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bfa4 (size 70 bytes)
 * Strings : SIMID0x%x=>0
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d738@0x8200d738, FUN_82087c0c@0x82087c0c
 * -------------------------------------------------------------------------- */
void FUN_8803bfa4(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_res0 [4];
  
  local_res0[0] = param_1;
  if (1 < *(uint *)(param_1 + 4)) {
    FUN_8200d738(0xe0040a,"SIMID0x%x=>0\n");
    *(undefined4 *)(local_res0[0] + 4) = 0;
  }
  iVar1 = *(int *)(local_res0[0] + 4);
  DAT_823770b8 = &DAT_82377090 + iVar1 * 5;
  (&DAT_82377098)[iVar1 * 5] = 0;
  (&DAT_82377094)[iVar1 * 5] = 0;
  (&DAT_82377090)[iVar1 * 5] = 0;
  FUN_82087c0c();
  FUN_81c074e8(local_res0);
                    /* WARNING: Could not recover jumptable at 0x8803bfe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803bffc (size 74 bytes)
 * Strings : SsCtxtQ
 * Callees : FUN_8200b160@0x8200b160
 * -------------------------------------------------------------------------- */
void FUN_8803bffc(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar3 = &DAT_82377090;
  iVar2 = 0;
  do {
    DAT_823770b8 = puVar3;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar3[4] = iVar2;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = 0;
    uVar1 = FUN_8200b160("SsCtxtQ",0);
    *(undefined1 *)((int)puVar3 + 0xd) = uVar1;
    puVar3 = puVar3 + 5;
    *(undefined1 *)((int)DAT_823770b8 + 0xe) = 0;
    *(undefined1 *)((int)DAT_823770b8 + 0xf) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 2);
                    /* WARNING: Could not recover jumptable at 0x8803c042. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c054 (size 20 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c054(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8237982c != (code *)0x0) {
    (*DAT_8237982c)();
  }
                    /* WARNING: Could not recover jumptable at 0x8803c064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c06c (size 68 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803c06c(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = DAT_81c03320;
  uVar4 = *DAT_81c03320;
  iVar2 = 0;
  if ((((DAT_82379830 != 0) && (iVar2 = 1, DAT_82379838 != 0)) && (iVar2 = 2, DAT_82379840 != 0)) &&
     (iVar2 = 3, DAT_82379848 != 0)) {
    uVar3 = 0;
    if (DAT_82379850 != 0) goto LAB_8803c0a8;
    iVar2 = 4;
  }
  (&DAT_82379830)[iVar2 * 2] = param_1;
  (&DAT_82379834)[iVar2 * 8] = param_2;
  uVar3 = 1;
LAB_8803c0a8:
  *puVar1 = uVar4;
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c0b8 (size 16 bytes)
 * Callees : FUN_8803c06c@0x8803c06c
 * -------------------------------------------------------------------------- */
void FUN_8803c0b8(undefined4 param_1)

{
  FUN_8803c06c(param_1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c0c8 (size 16 bytes)
 * Callees : FUN_8803c06c@0x8803c06c
 * -------------------------------------------------------------------------- */
void FUN_8803c0c8(undefined4 param_1)

{
  FUN_8803c06c(param_1,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c0d8 (size 46 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8803c0d8(void)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = &DAT_82379830;
  do {
    if (((code *)*puVar1 != (code *)0x0) &&
       ((_DAT_a2016ce4 != 0 || (*(char *)(puVar1 + 1) != '\0')))) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 2;
  } while (puVar1 != &DAT_82379858);
                    /* WARNING: Could not recover jumptable at 0x8803c102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c114 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c114(void)

{
  DAT_8237a0f8 = DAT_8237a0f8 + '\x01';
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c124 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c124(void)

{
  DAT_8237a0e9 = DAT_8237a0e9 + '\x01';
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c134 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c134(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c138 (size 12 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c138(void)

{
  DAT_8236d8ca = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c148 (size 12 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c148(void)

{
  DAT_8236d8ca = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c158 (size 20 bytes)
 * -------------------------------------------------------------------------- */
ushort FUN_8803c158(void)

{
  return DAT_8236d8c4 - DAT_8236d8c6 & 0x3fff;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c170 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c170(undefined4 param_1)

{
  DAT_8236d8cc = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c180 (size 34 bytes)
 * Callees : FUN_8803c138@0x8803c138
 * -------------------------------------------------------------------------- */
void FUN_8803c180(void)

{
  FUN_8803c138(0);
  DAT_8236d8de = DAT_8236d8c6;
  *(undefined4 *)(DAT_8200d88c + 0xc) = 0xa81d40e2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c1b0 (size 170 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_8200ee54@0x8200ee54, FUN_8200ee78@0x8200ee78, FUN_8200eee0@0x8200eee0, FUN_8200ef90@0x8200ef90, FUN_8803c148@0x8803c148
 * -------------------------------------------------------------------------- */
void FUN_8803c1b0(void)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_81c031a4();
  piVar1 = DAT_8200d88c;
  if (*DAT_8200d88c == -0x35014542) {
    if (DAT_8200d88c[3] == -0x57e2bf1e) {
      DAT_8200d88c[3] = 0;
      DAT_8236d8c6 = DAT_8236d8de;
      FUN_8803c148(0);
      uVar2 = DAT_8237a0e8;
      DAT_8237a0e8 = 1;
      FUN_8200ee78(0,8);
      do {
        iVar4 = FUN_8200ef90();
        if (iVar4 == 0) break;
        iVar4 = FUN_81c031a4();
      } while ((uint)(iVar4 - iVar3) < 0x4000);
      do {
        iVar4 = FUN_8200ef90();
        if (iVar4 == 0) break;
        iVar4 = FUN_81c031a4();
      } while ((uint)(iVar4 - iVar3) < 0x4000);
      do {
        iVar4 = FUN_8200eee0(0);
        if (iVar4 == 0) break;
        iVar4 = FUN_81c031a4();
      } while ((uint)(iVar4 - iVar3) < 0x4000);
      FUN_8200ee54(0);
      DAT_8237a0e8 = uVar2;
    }
  }
  else {
    *DAT_8200d88c = -0x35014542;
    *(undefined1 *)(piVar1 + 1) = 0;
    *(undefined1 *)((int)piVar1 + 5) = 0;
    *(undefined1 *)((int)piVar1 + 7) = 0;
    piVar1[3] = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c270 (size 426 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8803c270(undefined1 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  param_2 = param_2 & 0xffff;
  if (DAT_8237a0f9 != DAT_8237a0f8) {
    DAT_8237a0f9 = DAT_8237a0f8;
    _DAT_8237a0fc = 0;
    DAT_8237a100 = 0;
  }
  uVar3 = (uint)DAT_8236d8c6;
  uVar4 = DAT_8236d8c4 - uVar3 & 0x3fff;
  if ((uVar4 == 0) || (param_2 == 0)) {
LAB_8803c410:
    uVar4 = 0;
  }
  else {
    uVar6 = _DAT_8237a0fc >> 8 & 0xff;
    uVar2 = 0;
    if (uVar6 < 3) {
      uVar5 = param_2;
      if (uVar4 < param_2) {
        uVar5 = uVar4;
      }
      uVar6 = 3 - uVar6;
      if (uVar6 < uVar5) {
        uVar5 = uVar6;
      }
      for (uVar2 = 0; uVar2 < uVar5; uVar2 = uVar2 + 1 & 0xffff) {
        if (DAT_8237a0fd == '\x01') {
          DAT_8237a100 = (ushort)(byte)(&DAT_823698c4)[uVar3] << 8;
        }
        else if (DAT_8237a0fd == '\0') {
          if ((&DAT_823698c4)[DAT_8236d8c6] != -0x53) {
            DAT_8236d8c6 = DAT_8236d8c6 + 1 & 0x3fff;
            goto LAB_8803c410;
          }
          *param_1 = 0xad;
        }
        else if (DAT_8237a0fd == '\x02') {
          _DAT_8237a0fc = CONCAT12(0xad,_DAT_8237a0fc);
          DAT_8237a100 = (DAT_8237a100 | (byte)(&DAT_823698c4)[uVar3]) + 1;
        }
        param_1[uVar2] = (&DAT_823698c4)[uVar3];
        uVar3 = uVar3 + 1 & 0x3fff;
        _DAT_8237a0fc = CONCAT11(DAT_8237a0fd + '\x01',DAT_8237a0fc);
      }
    }
    uVar6 = param_2 - uVar2;
    if ((int)(uint)DAT_8237a100 < (int)(param_2 - uVar2)) {
      uVar6 = (uint)DAT_8237a100;
    }
    uVar5 = uVar6 & 0xffff;
    if (uVar4 < (uVar6 & 0xffff)) {
      uVar5 = uVar4;
    }
    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1 & 0xffff) {
      if (DAT_8237a100 == 1) {
        param_1[uVar4 + uVar2 & 0xffff] = DAT_8237a0fc;
      }
      else {
        bVar1 = (&DAT_823698c4)[uVar3];
        param_1[uVar4 + uVar2 & 0xffff] = bVar1;
        _DAT_8237a0fc = CONCAT31(_DAT_8237a0fd,bVar1 ^ DAT_8237a0fc);
        uVar3 = uVar3 + 1 & 0x3fff;
      }
      DAT_8237a100 = DAT_8237a100 - 1;
    }
    DAT_8236d8c6 = (ushort)uVar3;
    uVar4 = uVar5 + uVar2 & 0xffff;
    if ((DAT_8237a0fd == '\x03') && (DAT_8237a100 == 0)) {
      if ((&DAT_823698c4)[uVar3] == 0) {
        DAT_8236d8c6 = 0;
      }
      else {
        DAT_8236d8c6 = (byte)(&DAT_823698c4)[uVar3] + DAT_8236d8c6 & 0x3fff;
      }
      _DAT_8237a0fc = _DAT_8237a0fc & 0xffff0000;
      *DAT_81c03320 = *DAT_81c03320;
    }
  }
  return uVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c430 (size 398 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8803c430(int param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  param_2 = param_2 & 0xffff;
  if (DAT_8237a0ea != DAT_8237a0e9) {
    DAT_8237a0ea = DAT_8237a0e9;
    if (DAT_8237a0ec != 0) {
      FUN_81c074e8();
    }
    DAT_8237a0ec = 0;
    DAT_8237a0f0 = 0;
    _DAT_8237a0f4 = 0;
  }
  if (param_2 == 0) goto LAB_8803c5b2;
  uVar3 = 0;
  if ((_DAT_8237a0f4 & 0xff) < 4) {
    uVar3 = 4 - (_DAT_8237a0f4 & 0xff);
    uVar5 = param_2;
    if ((int)uVar3 < (int)param_2) {
      uVar5 = uVar3;
    }
    for (uVar6 = 0; uVar3 = uVar6 & 0xffff, uVar6 < uVar5; uVar6 = uVar6 + 1) {
      if (DAT_8237a0f4 == '\x01') {
        DAT_8237a0f0 = (uint)CONCAT21(DAT_8237a0f0._2_2_,*(undefined1 *)(param_1 + uVar3)) << 8;
      }
      else if (DAT_8237a0f4 == '\0') {
        if (*(char *)(param_1 + uVar3) != -0x53) goto LAB_8803c5b2;
      }
      else {
        bVar1 = DAT_8237a0f7;
        if (DAT_8237a0f4 == '\x02') {
          uVar2 = (ushort)DAT_8237a0f0 | *(byte *)(param_1 + uVar3);
          DAT_8237a0f0 = CONCAT22(DAT_8237a0f0._2_2_,uVar2);
          _DAT_8237a0f4 = CONCAT12(0xad,_DAT_8237a0f4);
          if (uVar2 < 4000) {
            DAT_8237a0ec = FUN_81c07740(uVar2 + 4,0);
          }
          if (DAT_8237a0ec == 0) {
            _DAT_8237a0f4 = _DAT_8237a0f4 & 0xffffff00;
            goto LAB_8803c5b2;
          }
        }
        else if (DAT_8237a0f4 == '\x03') {
          _DAT_8237a0f4 = CONCAT11(*(byte *)(param_1 + uVar3),3);
          _DAT_8237a0f4 = CONCAT13(bVar1 ^ *(byte *)(param_1 + uVar3),_DAT_8237a0f4);
        }
      }
      _DAT_8237a0f4 = CONCAT31(_DAT_8237a0f5,DAT_8237a0f4 + '\x01');
    }
  }
  uVar6 = (DAT_8237a0f0 & 0xffff) - (DAT_8237a0f0 >> 0x10);
  uVar5 = param_2 - uVar3;
  if ((int)uVar6 < (int)(param_2 - uVar3)) {
    uVar5 = uVar6;
  }
  for (uVar6 = 0; uVar2 = DAT_8237a0f0._2_2_, uVar6 < (uVar5 & 0xffff); uVar6 = uVar6 + 1) {
    *(byte *)(DAT_8237a0ec + (uint)DAT_8237a0f0._2_2_ + 4) = *(byte *)(param_1 + uVar3);
    DAT_8237a0f0 = CONCAT22(uVar2 + 1,(ushort)DAT_8237a0f0);
    _DAT_8237a0f4 = CONCAT13(DAT_8237a0f7 ^ *(byte *)(param_1 + uVar3),_DAT_8237a0f4);
    uVar3 = uVar3 + 1 & 0xffff;
  }
  if ((DAT_8237a0f4 != '\x04') || (DAT_8237a0f0._2_2_ < (ushort)DAT_8237a0f0)) goto LAB_8803c5b2;
  if (DAT_8237a0f7 == '\0') {
    if (DAT_8236d8d4 != (code *)0x0) {
      iVar4 = (*DAT_8236d8d4)(DAT_8237a0f5,DAT_8237a0ec + 4);
      if (iVar4 != 0) goto LAB_8803c59a;
    }
    if (DAT_8237a104 != (code *)0x0) {
      (*DAT_8237a104)(DAT_8237a0f5,DAT_8237a0ec + 4,(ushort)DAT_8237a0f0);
    }
  }
LAB_8803c59a:
  FUN_81c074e8(&DAT_8237a0ec);
  DAT_8237a0f0 = DAT_8237a0f0 & 0xffff;
  _DAT_8237a0f4 = (_DAT_8237a0f4 >> 8 & 0xffff) << 8;
  DAT_8237a0ec = 0;
LAB_8803c5b2:
                    /* WARNING: Could not recover jumptable at 0x8803c5ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c5d4 (size 548 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_81e035c0@0x81e035c0, FUN_8803c5d4@0x8803c5d4
 * -------------------------------------------------------------------------- */
undefined1 * FUN_8803c5d4(uint param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined1 *local_1c;
  uint local_18;
  
  local_18 = param_1 & 0xff;
  param_3 = param_3 & 0xffff;
  if (DAT_8237a0e8 == '\0') {
    return (undefined1 *)0x0;
  }
  if (param_3 == 0) {
    return (undefined1 *)0x0;
  }
  local_20 = *DAT_81c03320;
  uVar6 = param_3 + 9 & 0xfffc;
  if ((0x4000 < uVar6) || (DAT_8236d8ca == '\x01')) {
    if (DAT_8236d8dd != 0xff) {
      DAT_8236d8dd = DAT_8236d8dd + 1;
    }
    bVar1 = false;
    uVar3 = 0;
    goto LAB_8803c7b6;
  }
  if ((DAT_8236d8cb == '\0') &&
     ((DAT_8236d8dd != 0 ||
      (((DAT_8236d8cc != (uint *)0x0 && (((DAT_8236d8d0 ^ *DAT_8236d8cc) & 0xffffff) != 0)) &&
       (local_18 == 0x80)))))) {
    uVar3 = 0;
    if (DAT_8236d8cc != (uint *)0x0) {
      uVar3 = *DAT_8236d8cc;
    }
    DAT_8236d8d0 = uVar3 & 0xffffff;
    if (DAT_8236d8dd != 0) {
      DAT_8236d8d0 = (uint)DAT_8236d8dd << 0x18 | DAT_8236d8d0;
    }
    DAT_8236d8cb = 1;
    local_30 = FUN_81c031a4();
    local_1c = auStack_2c;
    FUN_81e035c0(local_1c,&DAT_8236d8d0,4);
    FUN_81e035c0(auStack_28,&local_30,4);
    FUN_8803c5d4(0x83,local_1c,8,0);
    DAT_8236d8cb = '\0';
  }
  uVar3 = (uint)DAT_8236d8c4;
  cVar5 = (char)local_18;
  uVar2 = (DAT_8236d8c6 - 1) - uVar3 & 0x3fff;
  if ((cVar5 < '\0') || (0x1fff < uVar2)) {
    if (uVar6 <= uVar2) {
      if ((param_2 == 0) && (uVar4 = 0x4000 - uVar3 & 0xffff, uVar4 < uVar6)) {
        if (uVar2 - uVar4 < uVar6) {
          if ((DAT_8236d8c6 ^ DAT_8236d8c4) != 0) goto LAB_8803c702;
LAB_8803c71a:
          DAT_8236d8c6 = 0;
        }
        else if ((DAT_8236d8c6 ^ DAT_8236d8c4) == 0) goto LAB_8803c71a;
        (&DAT_823698c4)[DAT_8236d8c8 & 0x3fff] = 0;
        uVar3 = 0;
      }
      if (local_18 == 0x83) {
        DAT_8236d8dd = 0;
      }
      uVar2 = param_3 + 1 & 0xffff;
      uVar6 = uVar3 + 1 & 0x3fff;
      (&DAT_823698c4)[uVar3 & 0x3fff] = 0xad;
      uVar3 = uVar6 + 1 & 0x3fff;
      (&DAT_823698c4)[uVar6] = (char)(uVar2 >> 8);
      uVar6 = uVar3 + 1 & 0x3fff;
      (&DAT_823698c4)[uVar3] = (char)uVar2;
      uVar3 = uVar6 + 1 & 0x3fff;
      (&DAT_823698c4)[uVar6] = cVar5;
      uVar6 = uVar3 + param_3 & 0x3fff;
      uVar2 = uVar6 + 3 & 0x3ffc;
      DAT_8236d8c4 = (ushort)uVar2;
      DAT_8236d8c8 = (ushort)uVar6;
      if (uVar2 == uVar6) {
        DAT_8236d8c4 = DAT_8236d8c8 + 4;
      }
      (&DAT_823698c4)[uVar6] = (((char)DAT_8236d8c4 + -1) - (char)uVar6 & 3U) + 1;
      bVar1 = true;
      goto LAB_8803c7b6;
    }
LAB_8803c702:
    if ((cVar5 < '\0') && (DAT_8236d8dd != 0xff)) {
      DAT_8236d8dd = DAT_8236d8dd + 1;
    }
  }
  bVar1 = false;
LAB_8803c7b6:
  *DAT_81c03320 = local_20;
  if (bVar1) {
    uVar6 = 0;
    if (param_2 == 0) {
      return &DAT_823698c4 + (uVar3 & 0x3fff);
    }
    for (; uVar6 < param_3; uVar6 = uVar6 + 1) {
      (&DAT_823698c4)[uVar3 & 0x3fff] = *(undefined1 *)(param_2 + uVar6);
      uVar3 = uVar3 + 1;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return (undefined1 *)0x0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c80c (size 114 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_81e038f0@0x81e038f0, FUN_8200e3d0@0x8200e3d0, FUN_8200ee54@0x8200ee54, FUN_8200ee78@0x8200ee78, FUN_8200eee0@0x8200eee0, FUN_8200ef90@0x8200ef90
 * -------------------------------------------------------------------------- */
void FUN_8803c80c(char param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_81c031a4();
  DAT_8237a0e8 = 1;
  DAT_8237a104 = &DAT_8200e3f5;
  FUN_81e038f0(&DAT_823698c4,0,0x401c);
  if (param_1 != '\0') {
    FUN_8200e3d0();
    FUN_8200ee78(0,8);
    do {
      iVar2 = FUN_8200ef90();
      if (iVar2 == 0) break;
      iVar2 = FUN_81c031a4();
    } while ((uint)(iVar2 - iVar1) < 0xf5);
    do {
      iVar2 = FUN_8200eee0(0);
      if (iVar2 == 0) break;
      iVar2 = FUN_81c031a4();
    } while ((uint)(iVar2 - iVar1) < 0xf5);
    FUN_8200ee54(0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c890 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803c890(void)

{
  return &DAT_88083570;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c8a8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803c8a8(void)

{
  return &DAT_8808370c;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c8b4 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803c8b4(undefined4 *param_1,undefined1 *param_2)

{
  *param_1 = 0;
  *param_2 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c8e0 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined ** FUN_8803c8e0(void)

{
  return &PTR_DAT_88083970;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c8f8 (size 26 bytes)
 * Strings : [S]>3XXX*0#<6XXX789VXXXX456MXXXX123^XXXXXXXXXXXXXXXXXXXXXXXXXXXX0M
 * -------------------------------------------------------------------------- */
char FUN_8803c8f8(uint param_1)

{
  char cVar1;
  
  param_1 = param_1 & 0xff;
  cVar1 = 'P';
  if ((param_1 != 0xff) && (cVar1 = '@', param_1 < 0x40)) {
    cVar1 = "[S]>3XXX*0#<6XXX789VXXXX456MXXXX123^XXXXXXXXXXXXXXXXXXXXXXXXXXXX0M"[param_1];
  }
  return cVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c918 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803c918(void)

{
  return &DAT_8808385c;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c924 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803c924(void)

{
  return &DAT_88083860;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c930 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803c930(void)

{
  return &DAT_88083864;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c93c (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803c93c(void)

{
  return &DAT_88083870;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c948 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803c948(void)

{
  return &DAT_88083868;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c984 (size 28 bytes)
 * Callees : FUN_8803fa10@0x8803fa10, FUN_8804e07c@0x8804e07c, FUN_88071438@0x88071438
 * -------------------------------------------------------------------------- */
void FUN_8803c984(void)

{
  FUN_8804e07c();
  FUN_8803fa10();
  FUN_88071438();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803c9a0 (size 106 bytes)
 * Callees : FUN_820027bc@0x820027bc, FUN_8200a754@0x8200a754, FUN_88039598@0x88039598, FUN_8803d9f0@0x8803d9f0, FUN_8803da0c@0x8803da0c, FUN_8803e718@0x8803e718, FUN_8803ea10@0x8803ea10, FUN_8803ec98@0x8803ec98
 * -------------------------------------------------------------------------- */
void FUN_8803c9a0(void)

{
  FUN_880465ec();
  FUN_8803fa10();
  FUN_8200a754();
  FUN_880530d4();
  FUN_88051774();
  FUN_8804e07c();
  FUN_88039598();
  FUN_8803ec98();
  FUN_8804f948();
  FUN_820027bc();
  FUN_8803da0c();
  FUN_8803ea10();
  FUN_8803e718();
  FUN_8803d9f0();
  FUN_8804d8f0();
  FUN_8803ecd4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cb80 (size 56 bytes)
 * Callees : FUN_8803cb4c@0x8803cb4c
 * -------------------------------------------------------------------------- */
void FUN_8803cb80(byte param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  ushort local_10 [4];
  
  if (param_1 < 0xf) {
    local_10[0] = 0;
    FUN_8803cb4c(local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x8803cbb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cbb8 (size 84 bytes)
 * Callees : FUN_8803ca40@0x8803ca40, FUN_8803cb4c@0x8803cb4c
 * -------------------------------------------------------------------------- */
void FUN_8803cbb8(uint param_1,char param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_18 [6];
  
  if ((param_1 & 0xff) < 0xf) {
    local_18[0] = 0;
    iVar1 = FUN_8803cb4c(local_18);
    if (iVar1 == 0) {
      if (param_2 == '\0') {
        local_18[0] = ~(ushort)(1 << (param_1 & 0x1f)) & local_18[0];
      }
      else {
        local_18[0] = (ushort)(1 << (param_1 & 0x1f)) | local_18[0];
      }
      FUN_8803ca40(local_18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8803cc08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cc40 (size 56 bytes)
 * Callees : FUN_8803cc0c@0x8803cc0c
 * -------------------------------------------------------------------------- */
void FUN_8803cc40(byte param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  ushort local_10 [4];
  
  if (param_1 < 0xf) {
    local_10[0] = 0;
    FUN_8803cc0c(local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x8803cc74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cc78 (size 84 bytes)
 * Callees : FUN_8803ca74@0x8803ca74, FUN_8803cc0c@0x8803cc0c
 * -------------------------------------------------------------------------- */
void FUN_8803cc78(uint param_1,char param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_18 [6];
  
  if ((param_1 & 0xff) < 0xf) {
    local_18[0] = 0;
    iVar1 = FUN_8803cc0c(local_18);
    if (iVar1 == 0) {
      if (param_2 == '\0') {
        local_18[0] = ~(ushort)(1 << (param_1 & 0x1f)) & local_18[0];
      }
      else {
        local_18[0] = (ushort)(1 << (param_1 & 0x1f)) | local_18[0];
      }
      FUN_8803ca74(local_18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8803ccc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ce9c (size 84 bytes)
 * Callees : FUN_8803ce00@0x8803ce00, FUN_8803ce68@0x8803ce68
 * -------------------------------------------------------------------------- */
void FUN_8803ce9c(uint param_1,char param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_18 [6];
  
  if ((param_1 & 0xff) < 0xf) {
    local_18[0] = 0;
    iVar1 = FUN_8803ce68(local_18);
    if (iVar1 == 0) {
      if (param_2 == '\0') {
        local_18[0] = ~(ushort)(1 << (param_1 & 0x1f)) & local_18[0];
      }
      else {
        local_18[0] = (ushort)(1 << (param_1 & 0x1f)) | local_18[0];
      }
      FUN_8803ce00(local_18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8803ceec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cf24 (size 84 bytes)
 * Callees : FUN_8803ce34@0x8803ce34, FUN_8803cef0@0x8803cef0
 * -------------------------------------------------------------------------- */
void FUN_8803cf24(uint param_1,char param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_18 [6];
  
  if ((param_1 & 0xff) < 0xf) {
    local_18[0] = 0;
    iVar1 = FUN_8803cef0(local_18);
    if (iVar1 == 0) {
      if (param_2 == '\0') {
        local_18[0] = ~(ushort)(1 << (param_1 & 0x1f)) & local_18[0];
      }
      else {
        local_18[0] = (ushort)(1 << (param_1 & 0x1f)) | local_18[0];
      }
      FUN_8803ce34(local_18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8803cf74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cfbc (size 78 bytes)
 * Callees : FUN_81e03d70@0x81e03d70, FUN_81e03df0@0x81e03df0, FUN_88041924@0x88041924
 * -------------------------------------------------------------------------- */
void FUN_8803cfbc(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_d0 [184];
  undefined4 local_18;
  
  puVar3 = auStack_d0;
  iVar1 = FUN_88041924(0xfc,0xb4,puVar3);
  if (iVar1 == 0) {
    cVar2 = '\0';
    local_18 = FUN_81e03d70(param_1);
    do {
      iVar1 = FUN_81e03df0(puVar3,param_1,local_18);
      if (iVar1 == 0) break;
      cVar2 = cVar2 + '\x01';
      puVar3 = puVar3 + 0xc;
    } while (cVar2 != '\x0f');
  }
                    /* WARNING: Could not recover jumptable at 0x8803d006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d00c (size 60 bytes)
 * Callees : FUN_8803ce9c@0x8803ce9c, FUN_8803cf24@0x8803cf24, FUN_8803cfbc@0x8803cfbc
 * -------------------------------------------------------------------------- */
byte FUN_8803d00c(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_8803cfbc();
  bVar1 = FUN_8803cf24(uVar3,param_2);
  bVar2 = FUN_8803ce9c(uVar3,param_3);
                    /* WARNING: Treating indirect jump as return */
  return bVar2 & bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d048 (size 78 bytes)
 * Callees : FUN_81e03d70@0x81e03d70, FUN_81e03df0@0x81e03df0, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803d048(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_d0 [184];
  undefined4 local_18;
  
  puVar3 = auStack_d0;
  iVar1 = FUN_880419a8(0xfc,0xb4,puVar3);
  if (iVar1 == 0) {
    cVar2 = '\0';
    local_18 = FUN_81e03d70(param_1);
    do {
      iVar1 = FUN_81e03df0(puVar3,param_1,local_18);
      if (iVar1 == 0) break;
      cVar2 = cVar2 + '\x01';
      puVar3 = puVar3 + 0xc;
    } while (cVar2 != '\x0f');
  }
                    /* WARNING: Could not recover jumptable at 0x8803d092. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d098 (size 102 bytes)
 * Callees : FUN_8803cb80@0x8803cb80, FUN_8803cbb8@0x8803cbb8, FUN_8803cc40@0x8803cc40, FUN_8803cc78@0x8803cc78, FUN_8803d048@0x8803d048
 * -------------------------------------------------------------------------- */
byte FUN_8803d098(undefined4 param_1,uint param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = FUN_8803d048();
  uVar4 = FUN_8803cc40(uVar3);
  iVar5 = FUN_8803cb80(uVar3);
  if ((((uVar4 == 0xffffffff) || (iVar5 == -1)) || (uVar4 != (param_2 & 0xff))) ||
     (bVar2 = 0, (iVar5 == 1) != (bool)param_3)) {
    bVar1 = FUN_8803cc78(uVar3);
    bVar2 = FUN_8803cbb8(uVar3,param_3);
    bVar2 = bVar2 & bVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d100 (size 22 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d100(void)

{
  (**(code **)(*(int *)(DAT_8237ee4c + 0xc) + 4))();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d11c (size 66 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d11c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_81c07740(0xc,0xff);
    DAT_8237ee4c = param_1;
    uVar2 = (**(code **)*param_1)(param_1 + 1);
    *puVar1 = uVar2;
    uVar2 = (**(code **)param_1[3])(param_1 + 4);
    puVar1[1] = uVar2;
    puVar1[2] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8803d15a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d1a0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803d1a0(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d1a4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803d1a4(void)

{
  return 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d1a8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d1a8(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d1ac (size 104 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8803d580@0x8803d580, FUN_8803d608@0x8803d608
 * -------------------------------------------------------------------------- */
void FUN_8803d1ac(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_81c07740(0xc,0xff);
  DAT_8237ee84 = (undefined1)(*param_1 | 0xffffff80);
  DAT_8237ee85 = (byte)param_1[1] & 0x7f;
  uVar2 = FUN_8803d608((*param_1 | 0xffffff80) & 0xff,0x8803d1a1);
  *puVar1 = uVar2;
  uVar2 = FUN_8803d608(DAT_8237ee85,0x8803d1a1);
  puVar1[1] = uVar2;
  puVar1[2] = 0;
  FUN_8803d580(0xff,0,0,0,puVar1,0,0x8803d1a5);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d224 (size 54 bytes)
 * Callees : FUN_8200c8e0@0x8200c8e0, FUN_8200e768@0x8200e768, FUN_8200f68c@0x8200f68c
 * -------------------------------------------------------------------------- */
void FUN_8803d224(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8237ee54 != '\0') {
    FUN_8200c8e0();
    FUN_8200f68c(DAT_8237ee54);
    FUN_8200e768(DAT_82017d04);
    DAT_82017d04 = 0xff;
  }
  DAT_8237ee54 = 0;
                    /* WARNING: Could not recover jumptable at 0x8803d256. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d264 (size 42 bytes)
 * Callees : FUN_88036b18@0x88036b18
 * -------------------------------------------------------------------------- */
void FUN_8803d264(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 4) {
    FUN_88036b18(DAT_8237ee69,0xa236eba8,0x1000,0);
    DAT_8237ee78 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8803d28a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d29c (size 28 bytes)
 * Callees : FUN_88036b18@0x88036b18
 * -------------------------------------------------------------------------- */
void FUN_8803d29c(undefined2 param_1)

{
  FUN_88036b18(DAT_8237ee69,0xa236eba8,param_1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d2c0 (size 28 bytes)
 * Callees : FUN_88036a88@0x88036a88
 * -------------------------------------------------------------------------- */
void FUN_8803d2c0(undefined2 param_1)

{
  FUN_88036a88(DAT_8237ee68,0xa2370ba8,param_1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d2e4 (size 148 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_8200b7ac@0x8200b7ac, FUN_88036928@0x88036928, FUN_88036a88@0x88036a88, FUN_88036b18@0x88036b18
 * -------------------------------------------------------------------------- */
void FUN_8803d2e4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];
  
  DAT_8237ee7c = 0xa236eba8;
  DAT_8237ee80 = 0xa2370ba8;
  do {
    while( true ) {
      do {
        iVar1 = FUN_8200b7ac(auStack_18,DAT_82017d04);
      } while (iVar1 == 0);
      if (*(int *)(iVar1 + 8) != 2) break;
      uVar2 = FUN_88036928(DAT_8237ee69);
      if (DAT_8237ee50 == (code *)0x0) {
        FUN_81e035c0(0xa236eba8,&DAT_82017cac,0x58);
        FUN_88036a88(DAT_8237ee68,0xa236eba8,0x200,0);
        FUN_81e038f0(0xa236eba8,0,0x1000);
        FUN_88036b18(DAT_8237ee69,0xa236eba8,0x1000,0);
      }
      else {
        (*DAT_8237ee50)(1,uVar2);
      }
    }
    if ((*(int *)(iVar1 + 8) == 3) && (FUN_88036928(DAT_8237ee68), DAT_8237ee50 != (code *)0x0)) {
      (*DAT_8237ee50)(0,0xffff);
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d3a0 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d3a0(void)

{
  DAT_82017d05 = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d3ac (size 52 bytes)
 * Callees : FUN_8200b810@0x8200b810, FUN_8803d3a0@0x8803d3a0
 * -------------------------------------------------------------------------- */
void FUN_8803d3ac(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 2) {
    DAT_8237ee74 = 2;
    if (DAT_82017d04 != -1) {
      FUN_8200b810(&DAT_8237ee6c,DAT_82017d04,0);
    }
  }
  else if ((param_1 == 3) || (param_1 == 0)) {
    FUN_8803d3a0();
  }
                    /* WARNING: Could not recover jumptable at 0x8803d3dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d3e8 (size 188 bytes)
 * Strings : UAT transport
 * Callees : FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8200ca4c@0x8200ca4c, FUN_8200e9f0@0x8200e9f0, FUN_8200f724@0x8200f724, FUN_8803d3a0@0x8803d3a0, FUN_8803d580@0x8803d580, FUN_8803d608@0x8803d608
 * -------------------------------------------------------------------------- */
void FUN_8803d3e8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_81c07740(0xc,0xff);
  FUN_81e038f0(0xa236eba8,0,0x1000);
  FUN_81e038f0(0xa2370ba8,0,0x1000);
  if (DAT_8237ee54 == '\0') {
    DAT_8237ee58 = 0x8803d2e5;
    DAT_8237ee5c = 0;
    DAT_8237ee60 = "UAT transport";
    DAT_8237ee64 = 0x200;
    DAT_8237ee66 = 0xbd;
    DAT_82017d04 = FUN_8200e9f0();
    uVar2 = FUN_8200f724(&DAT_8237ee58);
    DAT_8237ee54 = (char)uVar2;
    FUN_8200ca4c(uVar2,0);
  }
  FUN_8803d3a0();
  DAT_8237ee68 = (byte)*param_1 | 0x80;
  DAT_8237ee69 = *(byte *)(param_1 + 1) & 0x7f;
  uVar2 = FUN_8803d608(DAT_8237ee69,0x8803d3ad);
  *puVar1 = uVar2;
  uVar2 = FUN_8803d608(DAT_8237ee68,0x8803d3ad);
  puVar1[2] = 0;
  puVar1[1] = uVar2;
  FUN_8803d580(0xff,0,0,1,puVar1,0,0x8803d265);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d4d0 (size 16 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d4d0(undefined1 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 4) = param_3;
  *(undefined2 *)(param_1 + 6) = param_4;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d4e0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d4e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d4e4 (size 100 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d4e4(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_81c07740(0x1c,0xff);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined2 *)(puVar1 + 6) = param_5;
  *(undefined2 *)(puVar1 + 4) = param_4;
  *(undefined2 *)(puVar1 + 8) = param_6;
  *(undefined4 *)(puVar1 + 0xc) = param_7;
  *(undefined4 *)(puVar1 + 0x10) = param_9;
  puVar1[0x18] = 0;
  *(undefined4 *)(puVar1 + 0x14) = param_8;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d548 (size 54 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d548(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_81c07740(0x14,0xff);
  *puVar1 = param_2;
  *(undefined4 *)(puVar1 + 8) = param_3;
  puVar1[1] = param_1;
  *(undefined4 *)(puVar1 + 0xc) = param_4;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d580 (size 68 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d580(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_81c07740(0x14,0xff);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[0x10] = param_4;
  *(undefined4 *)(puVar1 + 4) = param_5;
  *(undefined4 *)(puVar1 + 8) = param_6;
  *(undefined4 *)(puVar1 + 0xc) = param_7;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d5c4 (size 66 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d5c4(byte param_1,ushort param_2,undefined4 param_3)

{
  byte *pbVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((byte)((param_1 & 0x7f) - 1) < 0xf) {
    pbVar1 = (byte *)FUN_81c07740(0x10,0xff);
    *pbVar1 = param_1;
    *(ushort *)(pbVar1 + 8) = param_2 & 0xff;
    *(undefined4 *)(pbVar1 + 0xc) = param_3;
    pbVar1[4] = 3;
    pbVar1[5] = 0;
    pbVar1[6] = 0;
    pbVar1[7] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8803d602. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d608 (size 60 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d608(byte param_1,undefined4 param_2)

{
  byte *pbVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((byte)((param_1 & 0x7f) - 1) < 0xf) {
    pbVar1 = (byte *)FUN_81c07740(0x10,0xff);
    *pbVar1 = param_1;
    pbVar1[8] = 0;
    pbVar1[9] = 0;
    *(undefined4 *)(pbVar1 + 0xc) = param_2;
    pbVar1[4] = 2;
    pbVar1[5] = 0;
    pbVar1[6] = 0;
    pbVar1[7] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8803d640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d644 (size 92 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
void FUN_8803d644(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_res0 [4];
  int local_18 [3];
  
  iVar2 = 0;
  local_res0[0] = param_1;
  if (param_1 != 0) {
    for (; *(int *)(local_res0[0] + iVar2) != 0; iVar2 = iVar2 + 4) {
      local_18[0] = *(int *)(*(int *)(local_res0[0] + iVar2) + 4);
      iVar1 = 0;
      if (local_18[0] != 0) {
        while (*(int *)(local_18[0] + iVar1) != 0) {
          FUN_81c074e8();
          iVar1 = iVar1 + 4;
        }
        FUN_81c074e8(local_18);
      }
      FUN_81c074e8(local_res0[0] + iVar2);
      *(undefined4 *)(local_res0[0] + iVar2) = 0;
    }
    FUN_81c074e8(local_res0);
  }
                    /* WARNING: Could not recover jumptable at 0x8803d69c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d6a0 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d6a0(undefined4 param_1,undefined4 param_2)

{
  DAT_8237ee88 = param_1;
  DAT_8237ee8c = param_2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d6b4 (size 58 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d6b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = &DAT_8237ee90;
  iVar1 = 0;
  (**(code **)(*DAT_8237eea0 + 4))();
  do {
    if (DAT_8237eea0[iVar1 * 2 + 3] != 0) {
      (**(code **)(DAT_8237eea0[iVar1 * 2 + 3] + 4))(*puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 4);
                    /* WARNING: Could not recover jumptable at 0x8803d6ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d6f8 (size 114 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d6f8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_81c07740(0xc,0xff);
    puVar4 = &DAT_8237ee90;
    iVar3 = 0;
    puVar5 = param_1;
    DAT_8237eea0 = param_1;
    do {
      if ((undefined4 *)puVar5[3] != (undefined4 *)0x0) {
        uVar2 = (**(code **)puVar5[3])(param_1 + iVar3 * 2 + 4);
        *puVar4 = uVar2;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 4);
    uVar2 = (**(code **)*param_1)(param_1 + 1,param_1 + 3,&DAT_8237ee90);
    *puVar1 = uVar2;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8803d766. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d774 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d774(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_8237eeac = param_1;
  DAT_8237eea4 = param_2;
  DAT_8237eea8 = param_3;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d784 (size 82 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8803d784(uint *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1 == (uint *)0x0) || (param_2 == 0)) || (*param_1 < param_4 + param_3)) {
LAB_8803d7c8:
    param_4 = 0xfffffffe;
  }
  else {
    for (uVar2 = 0; uVar2 < param_4; uVar2 = uVar2 + 1) {
      iVar1 = (*DAT_8237ee8c)(param_1[2],uVar2 + param_3,param_2);
      if (iVar1 != 0) goto LAB_8803d7c8;
      param_2 = param_2 + param_1[1];
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return param_4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d7dc (size 82 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8803d7dc(uint *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1 == (uint *)0x0) || (param_2 == 0)) || (*param_1 < param_4 + param_3)) {
LAB_8803d820:
    param_4 = 0xfffffffe;
  }
  else {
    for (uVar2 = 0; uVar2 < param_4; uVar2 = uVar2 + 1) {
      iVar1 = (*DAT_8237ee88)(param_1[2],uVar2 + param_3,param_2);
      if (iVar1 != 0) goto LAB_8803d820;
      param_2 = param_2 + param_1[1];
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return param_4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d834 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803d834(undefined4 param_1)

{
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d838 (size 24 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_8803d838(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    FUN_81e035c0(param_1,&DAT_8237eea4,0xc);
  }
                    /* WARNING: Could not recover jumptable at 0x8803d84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d854 (size 20 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
void FUN_8803d854(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_res0 [4];
  
  local_res0[0] = param_1;
  if (param_1 != 0) {
    FUN_81c074e8(local_res0);
  }
                    /* WARNING: Could not recover jumptable at 0x8803d864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d868 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803d868(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((DAT_8237ee88 != 0) && (DAT_8237ee8c != 0)) && (DAT_8237eea4 != 0)) && (DAT_8237eea8 != 0))
  {
    FUN_81c07740(0xc,0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x8803d890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d86c (size 40 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d86c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((in_v0 != 0) && (DAT_8237ee8c != 0)) && (DAT_8237eea4 != 0)) && (DAT_8237eea8 != 0)) {
    FUN_81c07740(0xc,0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x8803d890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d8a0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803d8a0(undefined4 param_1)

{
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d8a4 (size 128 bytes)
 * Callees : FUN_822f08c4@0x822f08c4, FUN_822f0998@0x822f0998, FUN_822f0a94@0x822f0a94, FUN_822f0d0c@0x822f0d0c, FUN_8805032c@0x8805032c
 * -------------------------------------------------------------------------- */
void FUN_8803d8a4(undefined4 *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  char local_50;
  undefined1 uStack_4f;
  undefined1 auStack_4e [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [56];
  
  FUN_8805032c(&local_50,&uStack_4f,auStack_4e);
  if (local_50 != '\0') {
    iVar1 = FUN_822f0998();
    if (iVar1 == 1) {
      iVar1 = FUN_822f0d0c(auStack_44,1);
      if (iVar1 != 0) {
        FUN_822f0a94();
        iVar1 = FUN_822f0d0c(auStack_44,1);
        if (iVar1 != 0) {
          FUN_822f0a94();
          iVar1 = FUN_822f0d0c(auStack_44,0);
          if (iVar1 != 0) goto LAB_8803d91a;
        }
      }
    }
    else if (iVar1 != 0) {
      if (iVar1 == 3) {
        FUN_822f0a94();
      }
      goto LAB_8803d91a;
    }
    FUN_822f08c4(&local_4c);
    param_1[1] = local_48;
    *param_1 = local_4c;
  }
LAB_8803d91a:
                    /* WARNING: Could not recover jumptable at 0x8803d920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d924 (size 52 bytes)
 * Callees : FUN_822f0a94@0x822f0a94, FUN_822f1648@0x822f1648
 * -------------------------------------------------------------------------- */
int FUN_8803d924(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_822f1648(param_3,param_2,param_4 * *(int *)(param_1 + 4));
  if (iVar1 != 0) {
    if ((iVar1 == 3) || (iVar1 == 5)) {
      param_4 = 2;
    }
    else {
      param_4 = 1;
      FUN_822f0a94();
    }
    param_4 = -param_4;
  }
                    /* WARNING: Treating indirect jump as return */
  return param_4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d958 (size 52 bytes)
 * Callees : FUN_822f0a94@0x822f0a94, FUN_822f134c@0x822f134c
 * -------------------------------------------------------------------------- */
int FUN_8803d958(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_822f134c(param_3,param_2,param_4 * *(int *)(param_1 + 4));
  if (iVar1 != 0) {
    if ((iVar1 == 3) || (iVar1 == 5)) {
      param_4 = 2;
    }
    else {
      param_4 = 1;
      FUN_822f0a94();
    }
    param_4 = -param_4;
  }
                    /* WARNING: Treating indirect jump as return */
  return param_4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d98c (size 26 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_822f0a94@0x822f0a94
 * -------------------------------------------------------------------------- */
void FUN_8803d98c(int param_1)

{
  int local_res0 [4];
  
  local_res0[0] = param_1;
  FUN_822f0a94();
  if (local_res0[0] != 0) {
    FUN_81c074e8(local_res0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d9a8 (size 18 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_8803d9a8(void)

{
  FUN_81c07740(8,0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d9bc (size 16 bytes)
 * Callees : FUN_88037e3c@0x88037e3c
 * -------------------------------------------------------------------------- */
void FUN_8803d9bc(void)

{
  FUN_88037e3c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d9cc (size 36 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_88037ea4@0x88037ea4
 * -------------------------------------------------------------------------- */
undefined4 * FUN_8803d9cc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_81c07740(8,0xff);
  uVar2 = FUN_88037ea4();
  *puVar1 = uVar2;
  puVar1[1] = 0;
                    /* WARNING: Treating indirect jump as return */
  return puVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803d9f0 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8803d9f0(void)

{
  FUN_880355b4(0x11,&DAT_82017da4,&DAT_8201b9e8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803da0c (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8803da0c(void)

{
  FUN_880355b4(0xb,&DAT_82017dc0,&DAT_8237f030);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803da28 (size 138 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_8803da28(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  int local_28;
  undefined *local_24;
  undefined *local_20;
  
  puVar2 = &DAT_8238a164;
  local_20 = &DAT_820190e0;
  local_24 = &DAT_823920ec;
  puVar1 = &DAT_8239219c;
  local_28 = 0;
  do {
    DAT_8238a1bc = puVar2;
    puVar2[5] = local_28;
    puVar2[2] = local_20;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined1 *)((int)puVar2 + 0x1a) = 0;
    FUN_81e035c0(local_24,&LAB_8808cca8,0x58);
    *puVar1 = 2;
    puVar1[1] = 200;
    puVar2 = puVar2 + 0xb;
    puVar1 = puVar1 + 2;
    *(undefined1 *)((int)DAT_8238a1bc + 0x1b) = 0;
    *(undefined1 *)(DAT_8238a1bc + 7) = 0;
    DAT_8238a1bc[8] = 0;
    DAT_8238a1bc[9] = 0;
    *(undefined1 *)(DAT_8238a1bc + 10) = 0;
    local_28 = local_28 + 1;
    local_20 = local_20 + 0x10;
    local_24 = local_24 + 0x58;
  } while (local_28 != 2);
                    /* WARNING: Could not recover jumptable at 0x8803daae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803dae0 (size 16 bytes)
 * Callees : FUN_8804e520@0x8804e520
 * -------------------------------------------------------------------------- */
void FUN_8803dae0(void)

{
  FUN_8804e520();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803daf0 (size 218 bytes)
 * Strings : SIM ID ERROR !!! 0x%x
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200b810@0x8200b810, FUN_8200d528@0x8200d528, FUN_8200d738@0x8200d738, FUN_8206caf4@0x8206caf4, FUN_8206d064@0x8206d064, FUN_8803dae0@0x8803dae0, FUN_8803dca8@0x8803dca8
 * -------------------------------------------------------------------------- */
void FUN_8803daf0(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_res0 [4];
  
  local_res0[0] = param_1;
  if (1 < (uint)param_1[1]) {
    FUN_8200d738(0xc0040e,"SIM ID ERROR !!! 0x%x\n");
  }
  iVar5 = local_res0[0][1];
  DAT_8238a1bc = &DAT_8238a164 + iVar5 * 0xb;
  uVar3 = local_res0[0][1];
  *DAT_8238a1bc = (int)local_res0[0];
  (&DAT_8238a178)[iVar5 * 0xb] = uVar3;
  uVar3 = FUN_8803dca8(*local_res0[0]);
  (&DAT_8238a170)[iVar5 * 0xb] = uVar3;
  iVar4 = DAT_8238a1bc[5];
  iVar5 = FUN_8803dae0(iVar4);
  if (iVar5 != 0) {
    uVar2 = *(uint *)*DAT_8238a1bc;
    if (0x30012 < uVar2) {
      if (uVar2 < 0x30015) {
        FUN_8206caf4(iVar4);
      }
      else if (uVar2 == 0xa0101) {
        FUN_8206d064(iVar4);
      }
    }
  }
  iVar5 = DAT_8238a1bc[3];
  if (iVar5 != 0) {
    uVar1 = *(ushort *)(iVar5 + 4);
    if ((uVar1 != 0) && (*(undefined4 **)(iVar5 + 8) != (undefined4 *)0x0)) {
      *(undefined4 *)*DAT_8238a1bc = **(undefined4 **)(iVar5 + 8);
      uVar2 = *(uint *)*DAT_8238a1bc;
      if ((((uVar2 & 0xffff0000) == 0x90000) && (uVar2 != 0x90001)) && (uVar2 != 0x90018)) {
        *(undefined1 *)((uint *)*DAT_8238a1bc + 2) = 10;
        FUN_8200d528(0x2e,0,*DAT_8238a1bc + 8,0x20);
      }
      FUN_8200b810(*DAT_8238a1bc,uVar1 & 0xff,0);
      goto LAB_8803dbc0;
    }
    FUN_88043188(DAT_8238a1bc[2]);
  }
  FUN_81c074e8(local_res0);
LAB_8803dbc0:
                    /* WARNING: Could not recover jumptable at 0x8803dbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803dbf8 (size 74 bytes)
 * Callees : FUN_8803dca8@0x8803dca8, FUN_88043188@0x88043188
 * -------------------------------------------------------------------------- */
void FUN_8803dbf8(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 0x1e & 2 | param_1 >> 0x1d & 1;
  DAT_8238a1bc = &DAT_8238a164 + uVar2 * 0xb;
  (&DAT_8238a178)[uVar2 * 0xb] = uVar2;
  uVar1 = FUN_8803dca8(param_1 & 0x5fffffff);
  (&DAT_8238a170)[uVar2 * 0xb] = uVar1;
  if (DAT_8238a1bc[3] != 0) {
    FUN_88043188(DAT_8238a1bc[2]);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803dc50 (size 76 bytes)
 * Callees : FUN_8200b810@0x8200b810, FUN_8803dbf8@0x8803dbf8
 * -------------------------------------------------------------------------- */
void FUN_8803dc50(uint *param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x5fffffff) == 0x400a0501) {
    *param_1 = (uVar1 >> 0x1d & 1) << 0x1d | (uVar1 >> 0x1e & 2) << 0x1e | 0x40100004;
    FUN_8200b810(param_1,0x10,1);
  }
  else {
    FUN_8803dbf8(uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8803dc98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803dca8 (size 1728 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803dca8(uint param_1)

{
  undefined *puVar1;
  
  if (param_1 == 0xa0002) {
    return &DAT_880851cc;
  }
  if (param_1 < 0xa0003) {
    if (param_1 == 0x60036) {
      return &DAT_8808580c;
    }
    if (param_1 < 0x60037) {
      if (param_1 == 0x60023) {
        return &DAT_880856fc;
      }
      if (param_1 < 0x60024) {
        if (param_1 == 0x30022) {
          return &DAT_8808560c;
        }
        if (param_1 < 0x30023) {
          if (param_1 == 0x30017) {
            return &DAT_880855fc;
          }
          if (param_1 < 0x30018) {
            if (param_1 == 0x30013) {
              return &DAT_880855ec;
            }
            if (param_1 == 0x30014) {
              return &DAT_880855dc;
            }
            param_1 = param_1 ^ 0x3000f;
            puVar1 = &DAT_8808566c;
          }
          else {
            if (param_1 == 0x30020) {
              return &DAT_8808564c;
            }
            if (0x30020 < param_1) {
              return &DAT_8808565c;
            }
            puVar1 = &DAT_8808561c;
            param_1 = param_1 ^ 0x3001a;
          }
        }
        else {
          if (param_1 == 0x5000f) {
            return &DAT_880856ac;
          }
          if (param_1 < 0x50010) {
            if (param_1 == 0x30025) {
              return &DAT_8808568c;
            }
            if (param_1 == 0x5000e) {
              return &DAT_8808569c;
            }
            puVar1 = &DAT_8808567c;
            param_1 = param_1 ^ 0x30024;
          }
          else {
            if (param_1 == 0x60020) {
              return &DAT_880856cc;
            }
            if (param_1 < 0x60021) {
              param_1 = param_1 ^ 0x50010;
              puVar1 = &DAT_880856bc;
            }
            else {
              if (param_1 == 0x60021) {
                return &DAT_880856dc;
              }
              puVar1 = &DAT_880856ec;
              param_1 = param_1 ^ 0x60022;
            }
          }
        }
      }
      else {
        if (param_1 == 0x6002b) {
          return &DAT_8808577c;
        }
        if (param_1 < 0x6002c) {
          if (param_1 == 0x60027) {
            return &DAT_8808573c;
          }
          if (0x60027 < param_1) {
            if (param_1 == 0x60029) {
              return &DAT_8808575c;
            }
            if (param_1 < 0x6002a) {
              return &DAT_8808574c;
            }
            return &DAT_8808576c;
          }
          if (param_1 == 0x60025) {
            return &DAT_8808571c;
          }
          if (param_1 < 0x60026) {
            return &DAT_8808570c;
          }
          return &DAT_8808572c;
        }
        if (param_1 == 0x6002f) {
          return &DAT_880857bc;
        }
        if (param_1 < 0x60030) {
          if (param_1 == 0x6002d) {
            return &DAT_8808579c;
          }
          if (param_1 < 0x6002e) {
            return &DAT_8808578c;
          }
          return &DAT_880857ac;
        }
        if (param_1 == 0x60031) {
          return &DAT_880857dc;
        }
        if (param_1 < 0x60031) {
          return &DAT_880857cc;
        }
        if (param_1 == 0x60032) {
          return &DAT_880857ec;
        }
        puVar1 = &DAT_880857fc;
        param_1 = param_1 ^ 0x60035;
      }
    }
    else {
      if (param_1 == 0x90026) {
        return &DAT_8808592c;
      }
      if (param_1 < 0x90027) {
        if (param_1 == 0x80008) {
          return &DAT_8808584c;
        }
        if (param_1 < 0x80009) {
          if (param_1 == 0x70012) {
            return &DAT_8808589c;
          }
          if (param_1 < 0x70013) {
            if (param_1 == 0x70010) {
              return &DAT_8808587c;
            }
            if (0x70010 < param_1) {
              return &DAT_8808588c;
            }
            param_1 = param_1 ^ 0x60037;
            puVar1 = &DAT_8808581c;
          }
          else {
            if (param_1 == 0x80006) {
              return &DAT_8808582c;
            }
            if (0x80006 < param_1) {
              return &DAT_8808583c;
            }
            puVar1 = &DAT_880858ac;
            param_1 = param_1 ^ 0x70013;
          }
        }
        else {
          if (param_1 == 0x90021) {
            return &DAT_880858dc;
          }
          if (param_1 < 0x90022) {
            if (param_1 == 0x9001d) {
              return &DAT_880859fc;
            }
            if (param_1 == 0x9001f) {
              return &DAT_880858bc;
            }
            puVar1 = &DAT_880858cc;
            param_1 = param_1 ^ 0x9001c;
          }
          else {
            if (param_1 == 0x90023) {
              return &DAT_880858fc;
            }
            if (param_1 < 0x90023) {
              return &DAT_880858ec;
            }
            if (param_1 == 0x90024) {
              return &DAT_8808590c;
            }
            param_1 = param_1 ^ 0x90025;
            puVar1 = &DAT_8808591c;
          }
        }
      }
      else {
        if (param_1 == 0x9002e) {
          return &DAT_880859bc;
        }
        if (param_1 < 0x9002f) {
          if (param_1 == 0x9002a) {
            return &DAT_8808598c;
          }
          if (0x9002a < param_1) {
            if (param_1 == 0x9002c) {
              return &DAT_8808593c;
            }
            if (param_1 < 0x9002d) {
              return &DAT_8808599c;
            }
            return &DAT_8808594c;
          }
          if (param_1 == 0x90028) {
            return &DAT_8808596c;
          }
          if (param_1 < 0x90029) {
            return &DAT_8808595c;
          }
          return &DAT_8808597c;
        }
        if (param_1 == 0x90032) {
          return &DAT_880859ec;
        }
        if (param_1 < 0x90033) {
          if (param_1 == 0x90030) {
            return &DAT_880859cc;
          }
          if (param_1 < 0x90031) {
            return &DAT_880859ac;
          }
          return &DAT_880859dc;
        }
        if (param_1 == 0x90037) {
          return &DAT_88085a1c;
        }
        if (param_1 < 0x90038) {
          puVar1 = &DAT_88085a0c;
          param_1 = param_1 ^ 0x90035;
        }
        else {
          if (param_1 == 0xa0000) {
            return &DAT_880851ac;
          }
          puVar1 = &DAT_880851bc;
          param_1 = param_1 ^ 0xa0001;
        }
      }
    }
  }
  else {
    if (param_1 == 0xa0605) {
      return &DAT_8808548c;
    }
    if (param_1 < 0xa0606) {
      if (param_1 == 0xa0206) {
        return &DAT_8808526c;
      }
      if (param_1 < 0xa0207) {
        if (param_1 == 0xa0102) {
          return &DAT_8808534c;
        }
        if (param_1 < 0xa0103) {
          if (param_1 == 0xa0007) {
            return &DAT_8808538c;
          }
          if (param_1 < 0xa0008) {
            if (param_1 == 0xa0005) {
              return &DAT_880851fc;
            }
            if (0xa0005 < param_1) {
              return &DAT_8808537c;
            }
            puVar1 = &DAT_8808531c;
            param_1 = param_1 ^ 0xa0003;
          }
          else {
            if (param_1 == 0xa0100) {
              return &DAT_8808532c;
            }
            if (0xa0100 < param_1) {
              return &DAT_8808533c;
            }
            param_1 = param_1 ^ 0xa0008;
            puVar1 = &DAT_8808539c;
          }
        }
        else {
          if (param_1 == 0xa0201) {
            return &DAT_8808521c;
          }
          if (param_1 < 0xa0202) {
            if (param_1 == 0xa0105) {
              return &DAT_8808536c;
            }
            if (param_1 == 0xa0200) {
              return &DAT_8808520c;
            }
            puVar1 = &DAT_8808535c;
            param_1 = param_1 ^ 0xa0104;
          }
          else {
            if (param_1 == 0xa0203) {
              return &DAT_8808523c;
            }
            if (param_1 < 0xa0203) {
              return &DAT_8808522c;
            }
            if (param_1 == 0xa0204) {
              return &DAT_8808524c;
            }
            param_1 = param_1 ^ 0xa0205;
            puVar1 = &DAT_8808525c;
          }
        }
      }
      else {
        if (param_1 == 0xa020e) {
          return &DAT_880852ec;
        }
        if (param_1 < 0xa020f) {
          if (param_1 == 0xa020a) {
            return &DAT_8808528c;
          }
          if (0xa020a < param_1) {
            if (param_1 == 0xa020c) {
              return &DAT_880852cc;
            }
            if (param_1 < 0xa020d) {
              return &DAT_880852bc;
            }
            return &DAT_880852dc;
          }
          if (param_1 == 0xa0208) {
            return &DAT_880852ac;
          }
          if (param_1 < 0xa0209) {
            return &DAT_8808529c;
          }
          return &DAT_8808527c;
        }
        if (param_1 == 0xa0600) {
          return &DAT_8808543c;
        }
        if (param_1 < 0xa0601) {
          if (param_1 == 0xa0210) {
            return &DAT_8808530c;
          }
          if (param_1 < 0xa0210) {
            return &DAT_880852fc;
          }
          puVar1 = &DAT_8808542c;
          param_1 = param_1 ^ 0xa0300;
        }
        else {
          if (param_1 == 0xa0602) {
            return &DAT_8808545c;
          }
          if (param_1 < 0xa0602) {
            return &DAT_8808544c;
          }
          if (param_1 == 0xa0603) {
            return &DAT_8808546c;
          }
          puVar1 = &DAT_8808547c;
          param_1 = param_1 ^ 0xa0604;
        }
      }
    }
    else {
      if (param_1 == 0xa0616) {
        return &DAT_8808557c;
      }
      if (param_1 < 0xa0617) {
        if (param_1 == 0xa060d) {
          return &DAT_8808550c;
        }
        if (param_1 < 0xa060e) {
          if (param_1 == 0xa0609) {
            return &DAT_880854cc;
          }
          if (0xa0609 < param_1) {
            if (param_1 == 0xa060b) {
              return &DAT_880854ec;
            }
            if (param_1 < 0xa060c) {
              return &DAT_880854dc;
            }
            return &DAT_880854fc;
          }
          if (param_1 == 0xa0607) {
            return &DAT_880854ac;
          }
          if (param_1 < 0xa0608) {
            return &DAT_8808549c;
          }
          return &DAT_880854bc;
        }
        if (param_1 == 0xa0611) {
          return &DAT_8808554c;
        }
        if (param_1 < 0xa0612) {
          if (param_1 == 0xa060f) {
            return &DAT_8808552c;
          }
          if (param_1 < 0xa0610) {
            return &DAT_8808551c;
          }
          return &DAT_8808553c;
        }
        if (param_1 == 0xa0613) {
          return &DAT_8808556c;
        }
        if (param_1 < 0xa0613) {
          return &DAT_8808555c;
        }
        if (param_1 == 0xa0614) {
          return &DAT_880851dc;
        }
        param_1 = param_1 ^ 0xa0615;
        puVar1 = &DAT_880851ec;
      }
      else {
        if (param_1 == 0xa0703) {
          return &DAT_880853fc;
        }
        if (param_1 < 0xa0704) {
          if (param_1 == 0xa061a) {
            return &DAT_880855bc;
          }
          if (param_1 < 0xa061b) {
            if (param_1 == 0xa0618) {
              return &DAT_8808559c;
            }
            if (param_1 < 0xa0619) {
              return &DAT_8808558c;
            }
            return &DAT_880855ac;
          }
          if (param_1 == 0xa0700) {
            return &DAT_880853ac;
          }
          if (param_1 < 0xa0701) {
            puVar1 = &DAT_880855cc;
            param_1 = param_1 ^ 0xa061b;
          }
          else {
            if (param_1 == 0xa0701) {
              return &DAT_880853bc;
            }
            puVar1 = &DAT_880853ec;
            param_1 = param_1 ^ 0xa0702;
          }
        }
        else {
          if (param_1 == 0xa0801) {
            return &DAT_8808541c;
          }
          if (param_1 < 0xa0802) {
            if (param_1 == 0xa0705) {
              return &DAT_880853dc;
            }
            if (param_1 < 0xa0705) {
              return &DAT_880853cc;
            }
            puVar1 = &DAT_8808540c;
            param_1 = param_1 ^ 0xa0800;
          }
          else {
            if (param_1 == 0xaff05) {
              return &DAT_8808563c;
            }
            if (param_1 < 0xaff06) {
              param_1 = param_1 ^ 0xaff04;
              puVar1 = &DAT_8808562c;
            }
            else {
              if (param_1 == 0x110003) {
                return &DAT_8808585c;
              }
              puVar1 = &DAT_8808586c;
              param_1 = param_1 ^ 0x110004;
            }
          }
        }
      }
    }
  }
  if (param_1 != 0) {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e718 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8803e718(void)

{
  FUN_880355b4(0xf,&DAT_82019100,&DAT_8238a1c0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e734 (size 16 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8803e734(void)

{
  FUN_82006e60();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e744 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803e744(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e748 (size 18 bytes)
 * Callees : FUN_822ec3c0@0x822ec3c0
 * -------------------------------------------------------------------------- */
void FUN_8803e748(undefined4 param_1,undefined1 param_2)

{
  FUN_822ec3c0(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e75c (size 18 bytes)
 * Callees : FUN_822ece64@0x822ece64
 * -------------------------------------------------------------------------- */
void FUN_8803e75c(void)

{
  FUN_822ece64();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e770 (size 130 bytes)
 * Strings : View GDB
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8803e770(int param_1)

{
  if (*(char *)(param_1 + 0x10) == '\0') {
    DAT_8238a1e4 = 4;
    DAT_8238a1f0 = (undefined4 *)0x0;
    DAT_8238a1e8 = *(undefined4 *)(param_1 + 8);
    DAT_8238a1ec = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    if (*(int *)(param_1 + 8) != 8000) {
      FUN_82006e60("View GDB");
    }
    if (*(int *)(param_1 + 0xc) != 1) {
      FUN_82006e60("View GDB");
    }
    DAT_8238a1c8 = 2;
    DAT_8238a1c0 = 1;
    DAT_8238a1c4 = 1;
    DAT_8238a1c5 = 0;
    DAT_8238a1c6 = 0;
    DAT_8238a1cc = 1;
    DAT_8238a1d0 = 1;
    DAT_8238a1d4 = 1;
    DAT_8238a1d8 = 8000;
    DAT_8238a1dc = 0x1f;
    DAT_8238a1e0 = 0;
    DAT_8238a1e1 = 0;
    DAT_8238a1e2 = 0;
    DAT_8238a1e3 = 0;
    DAT_8238a1e4 = 0;
    DAT_8238a1f0 = &DAT_8238a1c0;
    DAT_8238a1ec = 1;
    DAT_8238a1e8 = 8000;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e800 (size 62 bytes)
 * Callees : FUN_822ec3e0@0x822ec3e0, FUN_822ecf4c@0x822ecf4c, FUN_8803e770@0x8803e770
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803e800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_8803e770(param_2);
  iVar1 = FUN_822ec3e0(1,5,&DAT_8238a1e4);
  uVar2 = 1;
  if (iVar1 != 0) {
    uVar2 = FUN_822ecf4c(param_1,param_2,param_3);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e844 (size 18 bytes)
 * Callees : FUN_822ec5f8@0x822ec5f8
 * -------------------------------------------------------------------------- */
void FUN_8803e844(undefined4 param_1,undefined1 param_2)

{
  FUN_822ec5f8(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e858 (size 16 bytes)
 * Callees : FUN_822ed008@0x822ed008
 * -------------------------------------------------------------------------- */
void FUN_8803e858(void)

{
  FUN_822ed008();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e868 (size 62 bytes)
 * Callees : FUN_822ec3e0@0x822ec3e0, FUN_822ed0e4@0x822ed0e4, FUN_8803e770@0x8803e770
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803e868(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_8803e770(param_2);
  iVar1 = FUN_822ec3e0(0,5,&DAT_8238a1e4);
  uVar2 = 1;
  if (iVar1 != 0) {
    uVar2 = FUN_822ed0e4(param_1,param_2,param_3);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e8ac (size 86 bytes)
 * Callees : FUN_822ec2b0@0x822ec2b0, FUN_822ec3b4@0x822ec3b4, FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803e8ac(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_8803ecf0();
  iVar4 = *(int *)(iVar2 + 0x1c);
  iVar3 = **(int **)(param_2 + 0xc);
  iVar2 = FUN_822ec3b4();
  if (iVar2 == 0) {
    cVar1 = *(char *)(iVar4 + (param_1 * 0x32 + iVar3 + 0x1c) * 8 + 0x16);
  }
  else {
    cVar1 = *(char *)(iVar4 + (param_1 * 0x32 + iVar3 + 0x1c) * 8 + 0x12);
  }
  FUN_822ec2b0((int)cVar1);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e904 (size 20 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803e904(int param_1)

{
  DAT_8238a21c = 4;
  DAT_8238a220 = *(undefined4 *)(param_1 + 8);
  DAT_8238a228 = 0;
  DAT_8238a224 = *(undefined4 *)(param_1 + 0xc);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e91c (size 16 bytes)
 * Callees : FUN_822ec398@0x822ec398
 * -------------------------------------------------------------------------- */
void FUN_8803e91c(void)

{
  FUN_822ec398();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e92c (size 18 bytes)
 * Callees : FUN_822ec3c0@0x822ec3c0
 * -------------------------------------------------------------------------- */
void FUN_8803e92c(undefined4 param_1,undefined1 param_2)

{
  FUN_822ec3c0(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e940 (size 18 bytes)
 * Callees : FUN_822ece64@0x822ece64
 * -------------------------------------------------------------------------- */
void FUN_8803e940(void)

{
  FUN_822ece64();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e954 (size 62 bytes)
 * Callees : FUN_822ec3e0@0x822ec3e0, FUN_822ecf4c@0x822ecf4c, FUN_8803e904@0x8803e904
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803e954(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_8803e904(param_2);
  iVar1 = FUN_822ec3e0(1,1,&DAT_8238a21c);
  uVar2 = 1;
  if (iVar1 != 0) {
    uVar2 = FUN_822ecf4c(param_1,param_2,param_3);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e998 (size 18 bytes)
 * Callees : FUN_822ec5f8@0x822ec5f8
 * -------------------------------------------------------------------------- */
void FUN_8803e998(undefined4 param_1,undefined1 param_2)

{
  FUN_822ec5f8(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e9ac (size 16 bytes)
 * Callees : FUN_822ed008@0x822ed008
 * -------------------------------------------------------------------------- */
void FUN_8803e9ac(void)

{
  FUN_822ed008();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803e9bc (size 62 bytes)
 * Callees : FUN_822ec3e0@0x822ec3e0, FUN_822ed0e4@0x822ed0e4, FUN_8803e904@0x8803e904
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803e9bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_8803e904(param_2);
  iVar1 = FUN_822ec3e0(0,1,&DAT_8238a21c);
  uVar2 = 1;
  if (iVar1 != 0) {
    uVar2 = FUN_822ed0e4(param_1,param_2,param_3);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ea00 (size 16 bytes)
 * Callees : FUN_822ec98c@0x822ec98c
 * -------------------------------------------------------------------------- */
void FUN_8803ea00(void)

{
  FUN_822ec98c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ea10 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8803ea10(void)

{
  FUN_880355b4(0x17,&DAT_82019140,&DAT_8238a24c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ea2c (size 52 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803ea2c(void)

{
  if (500 < (ushort)(DAT_8238a260 - 3000U)) {
    DAT_8238a260 = 0xc80;
  }
  if (0x2e1800 < DAT_8238a264 - 0xc800U) {
    DAT_8238a264 = 0x64000;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ea6c (size 26 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803ea6c(uint param_1)

{
  if ((param_1 & 0xff) == 0xd7) {
    return DAT_8238a25c;
  }
  return (&DAT_8238a250)[(param_1 & 0xff) - 0xd3];
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ea8c (size 30 bytes)
 * Callees : FUN_822f402c@0x822f402c, FUN_88074598@0x88074598
 * -------------------------------------------------------------------------- */
void FUN_8803ea8c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  while (DAT_8238a24c == '\0') {
    FUN_822f402c(5);
  }
  FUN_88074598();
                    /* WARNING: Could not recover jumptable at 0x8803eaa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803eab0 (size 426 bytes)
 * Strings : ISO8859_1 | mount root failed.err_code = %d | BAL_SysTask | BAL_DevMonitorTask | BAL_BackgroundTask
 * Callees : FUN_81c03130@0x81c03130, FUN_82006e60@0x82006e60, FUN_8200c33c@0x8200c33c, FUN_8200c69c@0x8200c69c, FUN_822edbf4@0x822edbf4, FUN_822ee9b0@0x822ee9b0, FUN_822efab4@0x822efab4, FUN_822f06ac@0x822f06ac
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803eab0(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = 0;
  FUN_880525c4();
  FUN_822f36a0();
  FUN_88054e20(1);
  DAT_82379896 = DAT_82379896 | 2;
  FUN_88071258();
  FUN_8803ea2c();
  FUN_8803ff80();
  FUN_8804fc9c(3000);
  FUN_88040a6c();
  FUN_88040a68();
  FUN_8804e0e4();
  FUN_8804e44c("ISO8859_1");
  FUN_8200c33c();
  local_14 = *DAT_81c03320;
  FUN_88055690();
  *DAT_81c03320 = local_14;
  FUN_8200c69c();
  FUN_88041564();
  FUN_880509a4();
  FUN_82305ca8();
  FUN_88052958();
  FUN_822ee9b0();
  iVar2 = FUN_822edbf4(&local_20,&local_1c);
  if (iVar2 != 0) {
    local_20 = 0;
  }
  bVar1 = false;
  for (uVar3 = 0; uVar3 < local_20; uVar3 = uVar3 + 1 & 0xff) {
    local_18 = uVar3 * 0x18;
    if (*(int *)(local_1c + local_18 + 0x10) == 0) {
      iVar2 = FUN_822f0814(local_1c + local_18,1);
      if ((iVar2 != -0x401661) && (iVar2 == -0x401660)) {
        FUN_822f06ac(local_1c + local_18,1,0);
      }
      if (*(char *)(local_1c + local_18 + 0x14) == '\x01') {
        if ((bVar1) || (iVar2 = FUN_822efab4(0), iVar2 == 0)) {
          bVar1 = true;
        }
        else {
          local_14 = iVar2;
          FUN_81c03130(0xaaaa000e);
          FUN_82006e60("mount root failed.err_code = %d",local_14);
        }
      }
    }
  }
  DAT_8238a24c = 1;
  FUN_88041d40();
  FUN_8805594c();
  FUN_880547b4();
  DAT_8238a250 = 0;
  DAT_8238a254 = 0;
  DAT_8238a258 = 0;
  DAT_8238a25c = 0;
  DAT_8238a250 = FUN_822f4220(&DAT_822f3995,0,0,0x400,0xd3,0,0,"BAL_SysTask");
  DAT_8238a258 = FUN_822f4220(&DAT_822f378d,0,0,0x400,0xd5,0,0,"BAL_DevMonitorTask");
  DAT_8238a25c = FUN_822f4220(&DAT_822f36c5,0,0,0x400,0xd7,0,0,"BAL_BackgroundTask");
  FUN_8807125c();
  while (iVar2 = FUN_8807445c(), iVar2 == 0) {
    FUN_822f402c(0x32);
  }
  FUN_880692f0();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ec98 (size 40 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8803ec98(void)

{
  FUN_880355b4(2,0x81e90c44,0x81e90c40);
  FUN_880355b4(3,0x81e90c30,0);
  FUN_880355b4(4,0x81e90f48,&DAT_88001710);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ecd4 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8803ecd4(void)

{
  FUN_880355b4(0x19,&DAT_82019154,&DAT_82019164);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ecf0 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_8803ecf0(void)

{
  return &DAT_82019168;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ecfc (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803ecfc(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ed00 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803ed00(undefined4 param_1)

{
  DAT_8201919c = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ed0c (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803ed0c(undefined4 param_1)

{
  DAT_820191a4 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ed18 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8803ed18(undefined1 param_1)

{
  DAT_8238a314 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ed30 (size 88 bytes)
 * Strings : CALIB | ANNTEST | NSTEST
 * Callees : FUN_8803d00c@0x8803d00c
 * -------------------------------------------------------------------------- */
void FUN_8803ed30(void)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(int *)(DAT_82019194 + 0x58) >> 0x12;
  if ((uVar4 & 0x3f) == 0) {
    return;
  }
  uVar1 = uVar4 & 0x2a;
  if (uVar1 == 8) {
    pcVar2 = "ANNTEST";
    uVar3 = uVar4 & 8;
    uVar1 = 4;
  }
  else if (uVar1 == 0x20) {
    pcVar2 = "NSTEST";
    uVar3 = uVar4 & 0x20;
    uVar1 = 0x10;
  }
  else {
    if (uVar1 != 2) goto LAB_8803ed76;
    pcVar2 = "CALIB";
    uVar3 = uVar4 & 2;
    uVar1 = 1;
  }
  FUN_8803d00c(pcVar2,uVar3,uVar4 & 0x3f & uVar1);
LAB_8803ed76:
  *(uint *)(DAT_82019194 + 0x58) = *(uint *)(DAT_82019194 + 0x58) & 0x8003ffff;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ed9c (size 126 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8803ce68@0x8803ce68, FUN_8803cef0@0x8803cef0, FUN_8803cf78@0x8803cf78
 * -------------------------------------------------------------------------- */
void FUN_8803ed9c(void)

{
  uint uVar1;
  int iVar2;
  undefined2 local_20;
  undefined2 local_1e [3];
  uint local_18;
  
  local_20 = 0;
  local_1e[0] = 0;
  FUN_8803ce68(&local_20);
  iVar2 = 0;
  FUN_8803cef0(local_1e);
  uVar1 = FUN_81c07740(0xb8,0xff);
  local_18 = uVar1;
  do {
    FUN_81e038f0(local_18,0,0xc);
    FUN_8803cf78(iVar2,local_18);
    iVar2 = iVar2 + 1;
    local_18 = local_18 + 0xc;
  } while (iVar2 != 0xf);
  *(char *)(uVar1 + 0xb4) = (char)((ushort)local_20 >> 8);
  *(char *)(uVar1 + 0xb5) = (char)local_20;
  *(char *)(uVar1 + 0xb6) = (char)((ushort)local_1e[0] >> 8);
  *(char *)(uVar1 + 0xb7) = (char)local_1e[0];
  *(uint *)(DAT_82019180 + 0x54) = uVar1 & 0x7fffffff;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ee24 (size 16 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_8803ee24(void)

{
  FUN_81e035c0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ee34 (size 74 bytes)
 * Callees : FUN_8803ee24@0x8803ee24
 * -------------------------------------------------------------------------- */
void FUN_8803ee34(void)

{
  FUN_8803ee24(&DAT_8238a318,0xa2372ba8,8);
  FUN_8803ee24(&DAT_8238a320,0xa2372bb0,0xa8);
  FUN_8803ee24(&DAT_8238a3c8,0xa2372c58,0x122c);
  FUN_8803ee24(&DAT_8238b5f4,0xa2373e84,0x80);
  FUN_8803ee24(&DAT_8238b674,0xa2373f04,0x28);
  FUN_8803ee24(&DAT_8238bffc,0xa237488c,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803eeb0 (size 62 bytes)
 * Callees : FUN_8803ee24@0x8803ee24
 * -------------------------------------------------------------------------- */
void FUN_8803eeb0(void)

{
  FUN_8803ee24(&DAT_8238b69c,0xa2373f2c,0x960);
  FUN_8803ee24(&DAT_8238c000,0xa2374890,0xf0);
  FUN_8803ee24(&DAT_8238c0f0,0xa2374980,0x11a0);
  FUN_8803ee24(&DAT_8238d290,0xa2375b20,0x4c8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ef10 (size 22 bytes)
 * Callees : FUN_8803ee34@0x8803ee34, FUN_8803eeb0@0x8803eeb0
 * -------------------------------------------------------------------------- */
void FUN_8803ef10(void)

{
  FUN_8803ee34();
  FUN_8803eeb0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ef28 (size 62 bytes)
 * Callees : FUN_8803ee24@0x8803ee24
 * -------------------------------------------------------------------------- */
void FUN_8803ef28(void)

{
  FUN_8803ee24(0xa2373f2c,&DAT_880861d8,0x960);
  FUN_8803ee24(0xa2374890,&DAT_88086b3c,0xf0);
  FUN_8803ee24(0xa2374980,&DAT_88086c2c,0x11a0);
  FUN_8803ee24(0xa2375b20,&DAT_88087dcc,0x4c8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ef88 (size 76 bytes)
 * Callees : FUN_8803ee24@0x8803ee24
 * -------------------------------------------------------------------------- */
void FUN_8803ef88(int param_1)

{
  FUN_8803ee24(DAT_820191b0,param_1 + 4,0x11a0);
  FUN_8803ee24(DAT_820191b4,param_1 + 0x11a4,0x4c8);
  FUN_8803ee24(DAT_82019184 + 0x28,param_1 + 0x3388,0x960);
  FUN_8803ee24(DAT_820191a8,param_1 + 0x3cfc,0xf0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803efd8 (size 100 bytes)
 * Callees : FUN_8200fe18@0x8200fe18, FUN_8201125c@0x8201125c, FUN_82011278@0x82011278, FUN_8803ee24@0x8803ee24
 * -------------------------------------------------------------------------- */
void FUN_8803efd8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_8200fe18();
  uVar2 = FUN_8201125c();
  uVar3 = FUN_82011278();
  FUN_8803ee24(0xa2372ba8,&DAT_880861a8,8);
  FUN_8803ee24(0xa2372bb0,uVar1,0xa8);
  FUN_8803ee24(0xa2372c58,uVar2,0x122c);
  FUN_8803ee24(0xa2373e84,uVar3,0x80);
  FUN_8803ee24(0xa2373f04,&DAT_880861b0,0x28);
  FUN_8803ee24(0xa237488c,&DAT_88086b38,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f060 (size 78 bytes)
 * Callees : FUN_82000d1c@0x82000d1c, FUN_82001364@0x82001364, FUN_8804dfb0@0x8804dfb0
 * -------------------------------------------------------------------------- */
bool FUN_8803f060(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int local_20 [2];
  undefined4 local_18;
  
  bVar2 = true;
  if (param_3 != 0) {
    local_18 = param_2;
    iVar1 = FUN_82000d1c(0);
    uVar3 = param_1 - iVar1 & 0xfffffff;
    if (DAT_82376668 == '\0') {
      iVar1 = FUN_82001364(uVar3,param_3,local_20,local_18);
    }
    else {
      iVar1 = FUN_8804dfb0(uVar3,param_3);
    }
    bVar2 = false;
    if (iVar1 == 0) {
      bVar2 = param_3 == local_20[0];
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f0b8 (size 50 bytes)
 * Strings : Please download calib0207 version lod or recalibration!
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8803f0dc) */

void FUN_8803f0b8(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x8803f0e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f0fc (size 106 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_82004928@0x82004928, FUN_82004a0c@0x82004a0c, FUN_8200cba4@0x8200cba4
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8803f156) */

void FUN_8803f0fc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_18;
  undefined4 *local_14;
  undefined2 local_10;
  undefined4 local_c;
  
  local_10 = 0x1360;
  local_18 = 0;
  local_14 = &DAT_883fc000;
  local_c = 0;
  iVar1 = FUN_82004a0c(&local_14);
  if (iVar1 == 0) {
    FUN_82004928(&local_18);
  }
  else {
    FUN_8200cba4(local_10,local_14);
  }
  if (local_18 == 0x4c852a) {
    FUN_81c03130(0xca1bc2c0);
  }
  else {
    FUN_81c03130(0xca1bdead);
  }
                    /* WARNING: Could not recover jumptable at 0x8803f162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f180 (size 300 bytes)
 * Callees : FUN_8200fe18@0x8200fe18, FUN_8201125c@0x8201125c, FUN_82011278@0x82011278, FUN_8803ee24@0x8803ee24, FUN_8803ef10@0x8803ef10, FUN_8803ef28@0x8803ef28, FUN_8803efd8@0x8803efd8, FUN_8803f0fc@0x8803f0fc
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8803f1ec) */
/* WARNING: Removing unreachable block (ram,0x8803f1de) */

void FUN_8803f180(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_8200fe18();
  iVar2 = FUN_8201125c();
  iVar3 = FUN_82011278();
  if (((*(int *)(iVar1 + 0x78) == 0x100000e) && (*(int *)(iVar2 + 0x5c) == 0x200000b)) &&
     (*(int *)(iVar3 + 0x5c) == 0x400000d)) {
    FUN_8803ee24(0xa2372ba8,&DAT_883fc004,8);
    FUN_8803ee24(0xa2372bb0,&DAT_883fc00c,0xa8);
    FUN_8803ee24(0xa2372c58,&DAT_883fc0b4,0x122c);
    FUN_8803ee24(0xa2373e84,&DAT_883fd2e0,0x80);
    FUN_8803ee24(0xa2373f04,&DAT_883fd360,0x28);
    FUN_8803ee24(0xa237488c,&DAT_883fdce8,4);
    FUN_8803f0fc();
    iVar1 = 0x7f0011;
  }
  else {
    iVar1 = -0x35ee4fbd;
    FUN_8803efd8();
  }
  FUN_8803ef28();
  DAT_8201916c = 0x7f0011;
  if ((iVar1 != 0x7f0011) && (DAT_8201916c = 0xca11b043, iVar1 != -0x35ee4fbd)) {
    DAT_8201916c = 0xca11b042;
  }
  DAT_82019174 = &DAT_8238a318;
  DAT_82019178 = &DAT_8238a320;
  DAT_8201917c = &DAT_8238a3c8;
  DAT_82019180 = &DAT_8238b5f4;
  DAT_82019184 = &DAT_8238b674;
  DAT_820191a8 = &DAT_8238c000;
  DAT_820191b0 = &DAT_8238c0f0;
  DAT_820191b4 = &DAT_8238d290;
  DAT_82019188 = 0xa2372ba8;
  DAT_8201918c = 0xa2372bb0;
  DAT_820191bc = 0xa2375b20;
  DAT_82019190 = 0xa2372c58;
  DAT_82019194 = 0xa2373e84;
  DAT_82019198 = 0xa2373f04;
  DAT_820191ac = 0xa2374890;
  DAT_820191b8 = 0xa2374980;
  FUN_8803ef10();
                    /* WARNING: Could not recover jumptable at 0x8803f260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f328 (size 56 bytes)
 * Callees : FUN_82004928@0x82004928, FUN_82004a0c@0x82004a0c, FUN_8200cba4@0x8200cba4
 * -------------------------------------------------------------------------- */
void FUN_8803f328(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  
  local_10 = 0x1360;
  local_18 = 0;
  local_c = 0;
  local_14 = param_1;
  iVar1 = FUN_82004a0c(&local_14);
  if (iVar1 == 0) {
    FUN_82004928(&local_18);
  }
  else {
    FUN_8200cba4(local_10,local_14);
  }
                    /* WARNING: Could not recover jumptable at 0x8803f35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f360 (size 310 bytes)
 * Callees : FUN_82000944@0x82000944, FUN_82000bdc@0x82000bdc, FUN_82000d1c@0x82000d1c, FUN_82002128@0x82002128, FUN_8803ed18@0x8803ed18, FUN_8803f060@0x8803f060, FUN_8803f328@0x8803f328, FUN_88040aa0@0x88040aa0
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803f360(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  
  local_18 = FUN_82000d1c(0);
  uVar1 = FUN_82000d1c(0);
  iVar2 = FUN_82000bdc();
  if (iVar2 != 0) {
    FUN_88040aa0();
    FUN_8803ed18(1);
  }
  iVar2 = FUN_82002128(-0x57c06000 - (local_18 | 0x20000000),-0x57c02000 - (uVar1 | 0x20000000));
  if (iVar2 == 0) {
    FUN_82000944(1);
    local_24 = 0xca1b0207;
    local_20 = 0xcaad0101;
    local_28 = 0xca1b0207;
    uVar1 = FUN_8803f060(&DAT_883fc004,DAT_82019174,8);
    uVar3 = FUN_8803f060(&DAT_883fc00c,DAT_82019178,0xa8);
    uVar4 = FUN_8803f060(&DAT_883fc0b4,DAT_8201917c,0x122c);
    uVar5 = FUN_8803f060(&DAT_883fd2e0,DAT_82019180,0x80);
    uVar6 = FUN_8803f060(&DAT_883fd360,DAT_82019184,0x98c);
    uVar7 = FUN_8803f060(&DAT_883fdcfc,DAT_820191a8,0xf0);
    uVar8 = FUN_8803f060(&DAT_883fa000,&local_20,4);
    uVar9 = FUN_8803f060(&DAT_883fa004,DAT_820191b0,0x11a0);
    uVar10 = FUN_8803f060(&DAT_883fb1a4,DAT_820191b4,0x4c8);
    uVar10 = uVar1 & uVar3 & 1 & uVar4 & uVar5 & uVar6 & uVar7 & uVar8 & uVar9 & uVar10;
    if (uVar10 != 0) {
      uVar1 = FUN_8803f060(&DAT_883fc000,&local_28,4);
      uVar10 = uVar10 & uVar1;
      if (uVar10 != 0) {
        local_1c = FUN_8803f328(&DAT_883fc000);
        uVar1 = FUN_8803f060(&DAT_883fdcf8,&local_1c,4);
        uVar10 = uVar10 & uVar1;
        if ((uVar10 != 0) &&
           (uVar1 = FUN_8803f060(&DAT_883fdcf4,&local_24,4), (uVar10 & uVar1) != 0)) {
          FUN_82000944(0);
          return 1;
        }
      }
    }
    FUN_82000944(0);
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f4e0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8803f4e0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  int iStack_38;
  undefined4 uStack_34;
  uint auStack_30 [4];
  int iStack_20;
  int iStack_1c;
  undefined *puStack_18;
  
  uVar3 = _DAT_a2019170;
  iStack_38 = 0;
  if ((_DAT_a2019170 + 0x35ee4fbe < 2) || (_DAT_a2019170 == 0xca11b04a)) goto LAB_8803f90c;
  if (_DAT_a2019170 == 0xca11b044) {
    FUN_8803ef10();
    FUN_8200fe24();
    FUN_82011284();
    FUN_82011268();
  }
  else if ((_DAT_a2019170 == 0xca11b04b) || (_DAT_a2019170 == 0xca11b04d)) {
    FUN_8803efd8();
    FUN_8803ee34();
    FUN_820105f4();
    FUN_8201126c();
    FUN_82011288();
  }
  if (uVar3 + 0x35ee4fb4 < 2) {
    FUN_8803ef28();
    FUN_8803eeb0();
  }
  if (uVar3 + 0x35ee4fb8 < 2) {
    if (uVar3 == 0xca11b048) goto LAB_8803f590;
LAB_8803f5a8:
    uVar1 = FUN_82000d1c(0);
    puStack_18 = (undefined *)(-0x57c06000 - (uVar1 | 0x20000000));
    uVar1 = FUN_82000d1c(0);
    iVar12 = -0x57c02000 - (uVar1 | 0x20000000);
    if (DAT_82376668 == '\0') {
      iVar2 = FUN_82002128(puStack_18,iVar12);
    }
    else {
      uVar1 = 0;
      iVar2 = 0;
      while( true ) {
        uVar11 = *(uint *)(DAT_8200268c + 0x10);
        if (uVar11 == 0) {
          trap(7);
        }
        else {
          in_lo = (uint)(iVar12 - (int)puStack_18) / uVar11;
        }
        if (in_lo <= uVar1) break;
        iVar2 = uVar1 * uVar11;
        uVar1 = uVar1 + 1;
        in_lo = uVar1 * uVar11;
        iStack_1c = iVar12;
        iVar2 = FUN_8804ddf4(puStack_18 + iVar2,puStack_18 + in_lo,0);
        iVar12 = iStack_1c;
      }
    }
    iVar12 = iStack_38;
    if (iVar2 == 0) {
      if (uVar3 == 0xca11b048) {
        uStack_34 = 0xca1b0207;
        FUN_8803ee24(iStack_38 + 0x2004,DAT_82019174,8);
        FUN_8803ee24(iVar12 + 0x200c,DAT_82019178,0xa8);
        FUN_8803ee24(iVar12 + 0x20b4,DAT_8201917c,0x122c);
        FUN_8803ee24(iVar12 + 0x32e0,DAT_82019180,0x80);
        FUN_8803ee24(iVar12 + 0x3360,DAT_82019184,0x28);
        FUN_8803ee24(iVar12 + 0x3ce8,DAT_82019184 + 0x988,4);
        puStack_18 = (undefined *)(iVar12 + 0x2000);
        FUN_8803ee24(puStack_18,&uStack_34,4);
        auStack_30[0] = FUN_8803f328(puStack_18);
        iVar12 = iVar12 + 0x3cf8;
LAB_8803f6fe:
        FUN_8803ee24(iVar12,auStack_30,4);
        iStack_20 = iStack_38;
        uVar1 = FUN_8803f060(&DAT_883fc004,iStack_38 + 0x2004,0x1cf0);
        uVar11 = FUN_8803f060(&DAT_883fdcfc,iStack_20 + 0x3cfc,0xf0);
        uVar4 = FUN_8803f060(&DAT_883fa000,iStack_20,4);
        uVar5 = FUN_8803f060(&DAT_883fa004,iStack_20 + 4,0x11a0);
        uVar6 = FUN_8803f060(&DAT_883fb1a4,iStack_20 + 0x11a4,0x4c8);
        uVar6 = uVar1 & uVar11 & 1 & uVar4 & uVar5 & uVar6;
        if (uVar6 != 0) {
          uVar1 = FUN_8803f060(&DAT_883fc000,iStack_20 + 0x2000,4);
          uVar6 = uVar6 & uVar1;
          if (uVar6 != 0) {
            uStack_34 = FUN_8803f328(&DAT_883fc000);
            uVar1 = FUN_8803f060(&DAT_883fdcf8,&uStack_34,4);
            uVar6 = uVar6 & uVar1;
            if ((uVar6 != 0) &&
               (uVar1 = FUN_8803f060(&DAT_883fdcf4,iStack_20 + 0x3cf4,4), (uVar6 & uVar1) != 0))
            goto LAB_8803f7ac;
          }
        }
      }
      else {
        if (uVar3 == 0xca11b04e) {
          auStack_30[0] = 0xca1b0207;
          uStack_34 = 0xcaad0101;
          puStack_18 = &DAT_82019168;
          FUN_8803ee24(iStack_38 + 0x3388,DAT_82019184 + 0x28,0x960);
          FUN_8803ee24(iVar12 + 0x3cfc,*(undefined4 *)(puStack_18 + 0x40),0xf0);
          FUN_8803ee24(iVar12 + 4,*(undefined4 *)(puStack_18 + 0x48),0x11a0);
          FUN_8803ee24(iVar12 + 0x11a4,*(undefined4 *)(puStack_18 + 0x4c),0x4c8);
          FUN_8803ee24(iVar12,&uStack_34,4);
          iVar12 = iVar12 + 0x3cf4;
          goto LAB_8803f6fe;
        }
LAB_8803f7ac:
        if ((uVar3 ^ 0xca11b04f) != 0) goto LAB_8803f8f4;
        uStack_34 = 0xca1b0207;
        auStack_30[1] = 0xcaad0101;
        auStack_30[0] = 0;
        if (DAT_82376668 != '\0') {
          auStack_30[0] = uVar3 ^ 0xca11b04f;
          auStack_30[0] = FUN_81c07740(0x3dec,0xff);
          *(undefined4 *)(auStack_30[0] + 0x2000) = 0xca1b0207;
          FUN_81e035c0(auStack_30[0] + 0x2004,DAT_82019174,8);
          FUN_81e035c0(auStack_30[0] + 0x200c,DAT_82019178,0xa8);
          FUN_81e035c0(auStack_30[0] + 0x20b4,DAT_8201917c,0x122c);
          FUN_81e035c0(auStack_30[0] + 0x32e0,DAT_82019180,0x80);
        }
        uVar3 = FUN_8803f060(&DAT_883fc004,DAT_82019174,8);
        uVar1 = FUN_8803f060(&DAT_883fc00c,DAT_82019178,0xa8);
        uVar11 = FUN_8803f060(&DAT_883fc0b4,DAT_8201917c,0x122c);
        uVar4 = FUN_8803f060(&DAT_883fd2e0,DAT_82019180,0x80);
        uVar5 = FUN_8803f060(&DAT_883fd360,DAT_82019184,0x98c);
        uVar6 = FUN_8803f060(&DAT_883fdcfc,DAT_820191a8,0xf0);
        uVar7 = FUN_8803f060(&DAT_883fa000,auStack_30 + 1,4);
        uVar8 = FUN_8803f060(&DAT_883fa004,DAT_820191b0,0x11a0);
        uVar9 = FUN_8803f060(&DAT_883fb1a4,DAT_820191b4,0x4c8);
        uVar9 = uVar3 & uVar1 & 1 & uVar11 & uVar4 & uVar5 & uVar6 & uVar7 & uVar8 & uVar9;
        if (uVar9 == 0) {
LAB_8803f918:
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_8803f060(&DAT_883fc000,&uStack_34,4);
          uVar9 = uVar9 & uVar3;
          if (uVar9 == 0) goto LAB_8803f918;
          auStack_30[2] = 0;
          puVar10 = &DAT_883fc000;
          if (DAT_82376668 != '\0') {
            puVar10 = (undefined4 *)(auStack_30[0] + 0x2000);
          }
          auStack_30[2] = FUN_8803f328(puVar10);
          uVar3 = FUN_8803f060(&DAT_883fdcf8,auStack_30 + 2,4);
          uVar9 = uVar9 & uVar3;
          uVar3 = 0;
          if (uVar9 != 0) {
            uVar3 = FUN_8803f060(&DAT_883fdcf4,&uStack_34,4);
            uVar3 = uVar9 & uVar3;
          }
        }
        if ((DAT_82376668 != '\0') && (auStack_30[0] != 0)) {
          FUN_81c074e8(auStack_30);
          auStack_30[0] = 0;
        }
        if (uVar3 != 0) goto LAB_8803f8f4;
      }
    }
    DAT_82019170 = 0xca11b04a;
  }
  else {
    if (uVar3 == 0xca11b04e) {
LAB_8803f590:
      iStack_38 = FUN_81c07740(0x3dec,0xff);
      FUN_81e035c0(iStack_38,&DAT_883fa000,0x3dec);
      goto LAB_8803f5a8;
    }
    if (uVar3 == 0xca11b04f) goto LAB_8803f5a8;
LAB_8803f8f4:
    DAT_82019170 = 0xca11b042;
    if (DAT_82376668 != '\0') {
      *DAT_81c03320 = *DAT_81c03320;
      FUN_88055700();
    }
  }
LAB_8803f90c:
  if (iStack_38 != 0) {
    FUN_81c074e8(&iStack_38);
  }
                    /* WARNING: Could not recover jumptable at 0x8803f922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f4e4 (size 1090 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_81e035c0@0x81e035c0, FUN_82000d1c@0x82000d1c, FUN_82002128@0x82002128, FUN_8200fe24@0x8200fe24, FUN_820105f4@0x820105f4, FUN_82011268@0x82011268
 * -------------------------------------------------------------------------- */
void FUN_8803f4e4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  int local_38;
  undefined4 local_34;
  uint local_30 [4];
  int local_20;
  int local_1c;
  undefined *local_18;
  
  uVar12 = *(uint *)(param_2 | (uint)&DAT_82019170);
  local_38 = 0;
  if ((uVar12 + 0x35ee4fbe < 2) || (uVar12 == 0xca11b04a)) goto LAB_8803f90c;
  if (uVar12 == 0xca11b044) {
    FUN_8803ef10();
    FUN_8200fe24();
    FUN_82011284();
    FUN_82011268();
  }
  else if ((uVar12 == 0xca11b04b) || (uVar12 == 0xca11b04d)) {
    FUN_8803efd8();
    FUN_8803ee34();
    FUN_820105f4();
    FUN_8201126c();
    FUN_82011288();
  }
  if (uVar12 + 0x35ee4fb4 < 2) {
    FUN_8803ef28();
    FUN_8803eeb0();
  }
  if (uVar12 + 0x35ee4fb8 < 2) {
    if (uVar12 == 0xca11b048) goto LAB_8803f590;
LAB_8803f5a8:
    uVar1 = FUN_82000d1c(0);
    local_18 = (undefined *)(-0x57c06000 - (uVar1 | 0x20000000));
    uVar1 = FUN_82000d1c(0);
    iVar11 = -0x57c02000 - (uVar1 | 0x20000000);
    if (DAT_82376668 == '\0') {
      iVar2 = FUN_82002128(local_18,iVar11);
    }
    else {
      uVar1 = 0;
      iVar2 = 0;
      while( true ) {
        uVar10 = *(uint *)(DAT_8200268c + 0x10);
        if (uVar10 == 0) {
          trap(7);
        }
        else {
          in_lo = (uint)(iVar11 - (int)local_18) / uVar10;
        }
        if (in_lo <= uVar1) break;
        iVar2 = uVar1 * uVar10;
        uVar1 = uVar1 + 1;
        in_lo = uVar1 * uVar10;
        local_1c = iVar11;
        iVar2 = FUN_8804ddf4(local_18 + iVar2,local_18 + in_lo,0);
        iVar11 = local_1c;
      }
    }
    iVar11 = local_38;
    if (iVar2 == 0) {
      if (uVar12 == 0xca11b048) {
        local_34 = 0xca1b0207;
        FUN_8803ee24(local_38 + 0x2004,DAT_82019174,8);
        FUN_8803ee24(iVar11 + 0x200c,DAT_82019178,0xa8);
        FUN_8803ee24(iVar11 + 0x20b4,DAT_8201917c,0x122c);
        FUN_8803ee24(iVar11 + 0x32e0,DAT_82019180,0x80);
        FUN_8803ee24(iVar11 + 0x3360,DAT_82019184,0x28);
        FUN_8803ee24(iVar11 + 0x3ce8,DAT_82019184 + 0x988,4);
        local_18 = (undefined *)(iVar11 + 0x2000);
        FUN_8803ee24(local_18,&local_34,4);
        local_30[0] = FUN_8803f328(local_18);
        iVar11 = iVar11 + 0x3cf8;
LAB_8803f6fe:
        FUN_8803ee24(iVar11,local_30,4);
        local_20 = local_38;
        uVar1 = FUN_8803f060(&DAT_883fc004,local_38 + 0x2004,0x1cf0);
        uVar10 = FUN_8803f060(&DAT_883fdcfc,local_20 + 0x3cfc,0xf0);
        uVar3 = FUN_8803f060(&DAT_883fa000,local_20,4);
        uVar4 = FUN_8803f060(&DAT_883fa004,local_20 + 4,0x11a0);
        uVar5 = FUN_8803f060(&DAT_883fb1a4,local_20 + 0x11a4,0x4c8);
        uVar5 = uVar1 & uVar10 & 1 & uVar3 & uVar4 & uVar5;
        if (uVar5 != 0) {
          uVar1 = FUN_8803f060(&DAT_883fc000,local_20 + 0x2000,4);
          uVar5 = uVar5 & uVar1;
          if (uVar5 != 0) {
            local_34 = FUN_8803f328(&DAT_883fc000);
            uVar1 = FUN_8803f060(&DAT_883fdcf8,&local_34,4);
            uVar5 = uVar5 & uVar1;
            if ((uVar5 != 0) &&
               (uVar1 = FUN_8803f060(&DAT_883fdcf4,local_20 + 0x3cf4,4), (uVar5 & uVar1) != 0))
            goto LAB_8803f7ac;
          }
        }
      }
      else {
        if (uVar12 == 0xca11b04e) {
          local_30[0] = 0xca1b0207;
          local_34 = 0xcaad0101;
          local_18 = &DAT_82019168;
          FUN_8803ee24(local_38 + 0x3388,DAT_82019184 + 0x28,0x960);
          FUN_8803ee24(iVar11 + 0x3cfc,*(undefined4 *)(local_18 + 0x40),0xf0);
          FUN_8803ee24(iVar11 + 4,*(undefined4 *)(local_18 + 0x48),0x11a0);
          FUN_8803ee24(iVar11 + 0x11a4,*(undefined4 *)(local_18 + 0x4c),0x4c8);
          FUN_8803ee24(iVar11,&local_34,4);
          iVar11 = iVar11 + 0x3cf4;
          goto LAB_8803f6fe;
        }
LAB_8803f7ac:
        if ((uVar12 ^ 0xca11b04f) != 0) goto LAB_8803f8f4;
        local_34 = 0xca1b0207;
        local_30[1] = 0xcaad0101;
        local_30[0] = 0;
        if (DAT_82376668 != '\0') {
          local_30[0] = uVar12 ^ 0xca11b04f;
          local_30[0] = FUN_81c07740(0x3dec,0xff);
          *(undefined4 *)(local_30[0] + 0x2000) = 0xca1b0207;
          FUN_81e035c0(local_30[0] + 0x2004,DAT_82019174,8);
          FUN_81e035c0(local_30[0] + 0x200c,DAT_82019178,0xa8);
          FUN_81e035c0(local_30[0] + 0x20b4,DAT_8201917c,0x122c);
          FUN_81e035c0(local_30[0] + 0x32e0,DAT_82019180,0x80);
        }
        uVar12 = FUN_8803f060(&DAT_883fc004,DAT_82019174,8);
        uVar1 = FUN_8803f060(&DAT_883fc00c,DAT_82019178,0xa8);
        uVar10 = FUN_8803f060(&DAT_883fc0b4,DAT_8201917c,0x122c);
        uVar3 = FUN_8803f060(&DAT_883fd2e0,DAT_82019180,0x80);
        uVar4 = FUN_8803f060(&DAT_883fd360,DAT_82019184,0x98c);
        uVar5 = FUN_8803f060(&DAT_883fdcfc,DAT_820191a8,0xf0);
        uVar6 = FUN_8803f060(&DAT_883fa000,local_30 + 1,4);
        uVar7 = FUN_8803f060(&DAT_883fa004,DAT_820191b0,0x11a0);
        uVar8 = FUN_8803f060(&DAT_883fb1a4,DAT_820191b4,0x4c8);
        uVar8 = uVar12 & uVar1 & 1 & uVar10 & uVar3 & uVar4 & uVar5 & uVar6 & uVar7 & uVar8;
        if (uVar8 == 0) {
LAB_8803f918:
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_8803f060(&DAT_883fc000,&local_34,4);
          uVar8 = uVar8 & uVar12;
          if (uVar8 == 0) goto LAB_8803f918;
          local_30[2] = 0;
          puVar9 = &DAT_883fc000;
          if (DAT_82376668 != '\0') {
            puVar9 = (undefined4 *)(local_30[0] + 0x2000);
          }
          local_30[2] = FUN_8803f328(puVar9);
          uVar12 = FUN_8803f060(&DAT_883fdcf8,local_30 + 2,4);
          uVar8 = uVar8 & uVar12;
          uVar12 = 0;
          if (uVar8 != 0) {
            uVar12 = FUN_8803f060(&DAT_883fdcf4,&local_34,4);
            uVar12 = uVar8 & uVar12;
          }
        }
        if ((DAT_82376668 != '\0') && (local_30[0] != 0)) {
          FUN_81c074e8(local_30);
          local_30[0] = 0;
        }
        if (uVar12 != 0) goto LAB_8803f8f4;
      }
    }
    DAT_82019170 = 0xca11b04a;
  }
  else {
    if (uVar12 == 0xca11b04e) {
LAB_8803f590:
      local_38 = FUN_81c07740(0x3dec,0xff);
      FUN_81e035c0(local_38,&DAT_883fa000,0x3dec);
      goto LAB_8803f5a8;
    }
    if (uVar12 == 0xca11b04f) goto LAB_8803f5a8;
LAB_8803f8f4:
    DAT_82019170 = 0xca11b042;
    if (DAT_82376668 != '\0') {
      *DAT_81c03320 = *DAT_81c03320;
      FUN_88055700();
    }
  }
LAB_8803f90c:
  if (local_38 != 0) {
    FUN_81c074e8(&local_38);
  }
                    /* WARNING: Could not recover jumptable at 0x8803f922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803f9a8 (size 80 bytes)
 * Callees : FUN_81c059ac@0x81c059ac, FUN_8803ef10@0x8803ef10, FUN_8803f4e0@0x8803f4e0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8803f9a8(void)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_8803ef10();
  uVar2 = *DAT_81c03320;
  FUN_81c059ac(0);
  DAT_82019170 = -0x35ee4fb1;
  _DAT_a2019170 = 0xca11b04f;
  FUN_8803f4e0();
  *DAT_81c03320 = uVar2;
  bVar1 = DAT_82019170 == -0x35ee4fbe;
  FUN_81c059ac(1);
                    /* WARNING: Treating indirect jump as return */
  return bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fa10 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8803fa10(void)

{
  FUN_880355b4(0x12,&DAT_880882c0,&DAT_82019168);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fa2c (size 92 bytes)
 * Callees : FUN_8200ca4c@0x8200ca4c, FUN_8200e1e4@0x8200e1e4, FUN_8200e9f0@0x8200e9f0, FUN_8200f724@0x8200f724
 * -------------------------------------------------------------------------- */
void FUN_8803fa2c(void)

{
  undefined4 uVar1;
  
  FUN_8200e1e4(0x3c,0xaf);
  FUN_8200e1e4(0xdc,0xff);
  FUN_8200e1e4(0x280,0x5a);
  FUN_8200e1e4(0x640,8);
  FUN_8200e1e4(7000,8);
  DAT_82379882 = 0xffff;
  uVar1 = FUN_8200f724(&DAT_88088310);
  DAT_820191c0 = (undefined1)uVar1;
  FUN_8200ca4c(uVar1,0);
  DAT_820191c1 = FUN_8200e9f0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fa98 (size 26 bytes)
 * Callees : FUN_880550a0@0x880550a0
 * -------------------------------------------------------------------------- */
void FUN_8803fa98(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    FUN_880550a0(param_1 == 1);
  }
                    /* WARNING: Could not recover jumptable at 0x8803faae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fb8c (size 440 bytes)
 * Callees : FUN_8200ac90@0x8200ac90, FUN_8200acd4@0x8200acd4, FUN_8200ade0@0x8200ade0, FUN_8200ae50@0x8200ae50, FUN_8200d738@0x8200d738, FUN_8205cf54@0x8205cf54, FUN_8205ea9c@0x8205ea9c, FUN_8205eafc@0x8205eafc
 * -------------------------------------------------------------------------- */
void FUN_8803fb8c(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  undefined *local_18;
  int *local_14;
  
  iVar1 = FUN_8205cf54();
  if (iVar1 != 0) {
    if ((*(ushort *)(iVar1 + 4) & 1) != 0) {
      *(byte *)(DAT_8238d87c + 0x21) = *(byte *)(*(int *)(DAT_8238d87c + 4) + 8) >> 4;
    }
    if (*(char *)(DAT_8238d87c + 0x21) == -1) {
      if ((*(ushort *)(iVar1 + 4) & 2) != 0) {
        FUN_8200ade0(0,0,*(undefined1 *)(DAT_8238d87c + 0x24));
        while( true ) {
          local_18 = (undefined *)DAT_8238d87c;
          local_14 = &DAT_8238d87c;
          iVar2 = FUN_8200ac90(0,*(undefined1 *)(DAT_8238d87c + 0x24));
          *(int *)((int)local_18 + 0x10) = iVar2;
          if (iVar2 == 0) break;
          iVar2 = *local_14;
          DAT_820191de = *(undefined1 *)(*(int *)(iVar2 + 0x10) + 5);
          *(undefined1 *)(iVar2 + 0x21) = *(undefined1 *)(*(int *)(iVar2 + 0x10) + 1);
          local_18 = &DAT_820191d4;
          FUN_88043188(&DAT_820191d4,iVar1);
          if (*(int *)(*local_14 + 0x10) != 0) {
            *(undefined *)(*(int *)(*local_14 + 0x10) + 5) = local_18[10];
          }
        }
        if ((param_1 ^ 0x50007) == 0) {
          if (*(char *)(*local_14 + 0x25) != '\0') {
            local_18 = (undefined *)(param_1 ^ 0x50007);
            FUN_8205eafc(&DAT_8205dbec,0);
            *(undefined1 *)(*(int *)(*local_14 + 8) + 8) = *(undefined1 *)(*local_14 + 0x25);
            FUN_8205ea9c(5);
            FUN_8205eafc(&DAT_8205dd00,0);
            FUN_8205ea9c(10);
            *(char *)(*local_14 + 0x25) = (char)local_18;
          }
        }
        else if (param_1 == 0x3000f) {
          iVar2 = FUN_8200ae50(*(undefined1 *)(*local_14 + 0x24));
          if (iVar2 == 0) {
            DAT_820191de = 1;
            FUN_88043188(&DAT_820191d4,iVar1);
          }
        }
        else if (param_1 == 0x50009) {
          FUN_8205eafc(&DAT_8205dd0c,0);
          FUN_8205ea9c(10);
        }
      }
    }
    else {
      if ((*(int *)(DAT_8238d87c + 0x10) == 0) ||
         (*(char *)(DAT_8238d87c + 0x21) != *(char *)(*(int *)(DAT_8238d87c + 0x10) + 1))) {
        FUN_8200ade0(0,0,*(undefined1 *)(DAT_8238d87c + 0x24));
        local_14 = &DAT_8238d87c;
        iVar2 = FUN_8200acd4(DAT_8238d87c + 0x21,&DAT_8205f00d,0,
                             *(undefined1 *)(DAT_8238d87c + 0x24));
        if (iVar2 == 0) {
          if (param_1 != 0x5000d) {
            return;
          }
          if ((*(byte *)(*(int *)(*local_14 + 4) + (uint)*(byte *)(*(int *)(*local_14 + 4) + 0x1a) +
                        0x1d) & 0x3f) == 0x2a) {
            return;
          }
          uVar3 = FUN_8205eff0(auStack_28,0x51);
          FUN_8205f650(uVar3,auStack_28);
          return;
        }
        *(int *)(*local_14 + 0x10) = iVar2;
      }
      DAT_820191de = *(undefined1 *)(*(int *)(DAT_8238d87c + 0x10) + 5);
      iVar1 = FUN_88043188(&DAT_820191d4,iVar1);
      if ((iVar1 == 0) && (param_1 == 0x5000d)) {
        FUN_8200d738(0x1189,0x1900003);
        FUN_8205f704(0x62);
      }
      if (*(int *)(DAT_8238d87c + 0x10) != 0) {
        *(undefined1 *)(*(int *)(DAT_8238d87c + 0x10) + 5) = DAT_820191de;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fd70 (size 66 bytes)
 * Callees : FUN_8803fb8c@0x8803fb8c
 * -------------------------------------------------------------------------- */
void FUN_8803fd70(uint *param_1)

{
  DAT_8238d87c = &DAT_8238d81c + (*param_1 >> 0x1e & 2 | *param_1 >> 0x1d & 1) * 0xc;
  *param_1 = *param_1 & 0x5fffffff;
  *(char *)((int)DAT_8238d87c + 0x21) = (char)param_1[1];
  FUN_8803fb8c(*param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fdc0 (size 136 bytes)
 * Strings : SIMID0x%x=>0
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d738@0x8200d738, FUN_82064cf0@0x82064cf0, FUN_8803fb8c@0x8803fb8c
 * -------------------------------------------------------------------------- */
void FUN_8803fdc0(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_res0 [4];
  
  local_res0[0] = param_1;
  if (1 < (uint)param_1[1]) {
    FUN_8200d738(0xe00409,"SIMID0x%x=>0\n");
    local_res0[0][1] = 0;
  }
  iVar2 = local_res0[0][1];
  DAT_8238d87c = &DAT_8238d81c + iVar2 * 0xc;
  (&DAT_8238d820)[iVar2 * 0xc] = local_res0[0];
  (&DAT_8238d83d)[iVar2 * 0x30] = 0xff;
  FUN_8803fb8c(*local_res0[0]);
  if (*DAT_8238d87c != 0) {
    FUN_82064cf0();
    FUN_81c074e8(DAT_8238d87c);
    *DAT_8238d87c = 0;
  }
  bVar1 = *(byte *)((int)DAT_8238d87c + 0x23);
  if ((bVar1 & 8) == 0) {
    FUN_81c074e8(local_res0);
    DAT_8238d87c[1] = bVar1 & 8;
  }
  else {
    *(byte *)((int)DAT_8238d87c + 0x23) = bVar1 & 0xf7;
  }
                    /* WARNING: Could not recover jumptable at 0x8803fe44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fe58 (size 120 bytes)
 * Strings : CcCtxtQ | SaveMessage
 * Callees : FUN_8200b160@0x8200b160
 * -------------------------------------------------------------------------- */
void FUN_8803fe58(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar5 = &DAT_8238d81c;
  puVar4 = &DAT_823920ec;
  iVar3 = 0;
  do {
    DAT_8238d87c = puVar5;
    puVar5[10] = puVar4;
    puVar5[0xb] = iVar3;
    puVar5[3] = 0;
    puVar5[2] = 0;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[4] = 0;
    *(undefined1 *)((int)puVar5 + 0x25) = 0;
    *(undefined1 *)((int)puVar5 + 0x22) = 0;
    *(undefined1 *)((int)puVar5 + 0x23) = 0;
    uVar2 = FUN_8200b160("CcCtxtQ",0);
    *(undefined1 *)(puVar5 + 9) = uVar2;
    *(undefined1 *)((int)DAT_8238d87c + 0x21) = 0xff;
    *(undefined1 *)(DAT_8238d87c + 5) = 0;
    puVar1 = DAT_8238d87c;
    uVar2 = FUN_8200b160("SaveMessage",0);
    *(undefined1 *)((int)puVar1 + 0x26) = uVar2;
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 0xc;
    puVar4 = puVar4 + 0x58;
  } while (iVar3 != 2);
                    /* WARNING: Could not recover jumptable at 0x8803fecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ff3c (size 60 bytes)
 * Callees : FUN_8200e158@0x8200e158
 * -------------------------------------------------------------------------- */
undefined4 FUN_8803ff3c(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_8200e158(0,param_2);
  piVar2 = &DAT_8238da0c;
  if (param_2 != '\x02') {
    if (param_2 != '\x03') {
      return 4;
    }
    piVar2 = &DAT_8238da08;
  }
  *param_1 = *piVar2 - iVar1;
  param_1[1] = *piVar2;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ff80 (size 252 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8200de90@0x8200de90, FUN_8200f7e8@0x8200f7e8, FUN_8803c948@0x8803c948
 * -------------------------------------------------------------------------- */
void FUN_8803ff80(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_8803c948();
  DAT_8238da0c = *piVar1;
  uVar2 = 0x96;
  if (0x15e000 < (uint)(DAT_8238da0c + piVar1[1])) {
    if ((DAT_8238da0c + piVar1[1]) - 0x15e001U < 0x113000) {
      uVar2 = 300;
    }
    else {
      uVar2 = 400;
    }
  }
  DAT_8238da08 = piVar1[1];
  DAT_8238da04 = FUN_81c07740(DAT_8238da0c,0);
  DAT_8238da00 = FUN_81c07740(DAT_8238da08,0);
  FUN_8200de90(DAT_8238da04,DAT_8238da0c,2);
  FUN_8200de90(DAT_8238da00,DAT_8238da08,3);
  FUN_8200f7e8(10,0xfa,3);
  FUN_8200f7e8(0x18,0xfa,3);
  FUN_8200f7e8(0x1c,0xfa,3);
  FUN_8200f7e8(0x20,0xfa,3);
  FUN_8200f7e8(0x34,0xfa,3);
  FUN_8200f7e8(100,200,3);
  FUN_8200f7e8(0x9c,200,3);
  FUN_8200f7e8(200,0x14,3);
  do {
    uVar3 = uVar2;
    if (100 < uVar2) {
      uVar3 = 100;
    }
    uVar2 = uVar2 - uVar3;
    FUN_8200f7e8(0x210,uVar3 & 0xffff,3);
  } while (uVar2 != 0);
  FUN_8200f7e8(700,0x32,3);
  FUN_8200f7e8(0x400,0x32,3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

