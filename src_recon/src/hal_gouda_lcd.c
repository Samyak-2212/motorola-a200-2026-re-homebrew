/*
 * Reconstructed module: hal_gouda_lcd.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 98
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x8804504c (size 98 bytes)
 * Callees : FUN_88044954@0x88044954, FUN_88044a10@0x88044a10, FUN_88044ab4@0x88044ab4
 * -------------------------------------------------------------------------- */
void FUN_8804504c(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = FUN_88044954(param_1,0xa15e,0,1);
  puVar2 = (uint *)(uVar1 + 0x94);
  iVar3 = 2;
  if ((*puVar2 & 1) == 0) {
    iVar3 = 4;
  }
  *puVar2 = iVar3 + *puVar2;
  FUN_88044a10(param_1,uVar1,9,1);
  if (DAT_8238eb94 != (code *)0x0) {
    (*DAT_8238eb94)(param_1,0xa15e,0,uVar1);
  }
  FUN_88044ab4(param_1,uVar1 | 0xa0000000,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880450b8 (size 80 bytes)
 * Callees : FUN_88044954@0x88044954, FUN_88044a10@0x88044a10, FUN_88044ab4@0x88044ab4
 * -------------------------------------------------------------------------- */
void FUN_880450b8(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = FUN_88044954(param_1,0x6db,0,0);
  puVar2 = (uint *)(uVar1 + 0x94);
  iVar3 = 2;
  if ((*puVar2 & 1) == 0) {
    iVar3 = 4;
  }
  *puVar2 = iVar3 + *puVar2;
  FUN_88044a10(param_1,uVar1,5,0);
  FUN_88044ab4(param_1,uVar1 | 0xa0000000,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804510c (size 58 bytes)
 * Callees : FUN_88044954@0x88044954, FUN_88044a10@0x88044a10, FUN_88044ab4@0x88044ab4
 * -------------------------------------------------------------------------- */
void FUN_8804510c(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_88044954(param_1,0x6db,0,0);
  FUN_88044a10(param_1,uVar1,5,0);
  FUN_88044ab4(param_1,uVar1 | 0xa0000000,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804514c (size 122 bytes)
 * Callees : FUN_820047ac@0x820047ac, FUN_82004840@0x82004840, FUN_88044920@0x88044920, FUN_88044954@0x88044954, FUN_880449b0@0x880449b0, FUN_88044a10@0x88044a10, FUN_88044ab4@0x88044ab4
 * -------------------------------------------------------------------------- */
void FUN_8804514c(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = FUN_88044954(param_1,0xd1b0,0,1);
  FUN_880449b0(0x9db000d0);
  puVar2 = (uint *)(uVar1 + 0x94);
  iVar3 = 2;
  if ((*puVar2 & 1) == 0) {
    iVar3 = 4;
  }
  *puVar2 = iVar3 + *puVar2;
  FUN_88044a10(param_1,uVar1,8,1);
  FUN_820047ac(1);
  FUN_82004840();
  FUN_88044920(uVar1);
  if (DAT_8238eb94 != (code *)0x0) {
    (*DAT_8238eb94)(param_1,0xd1b0,0,uVar1);
  }
  FUN_88044ab4(param_1,uVar1 | 0xa0000000,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880451d4 (size 16 bytes)
 * Callees : FUN_880353c8@0x880353c8
 * -------------------------------------------------------------------------- */
void FUN_880451d4(void)

{
  FUN_880353c8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880451e4 (size 16 bytes)
 * Callees : FUN_880353b0@0x880353b0
 * -------------------------------------------------------------------------- */
void FUN_880451e4(void)

{
  FUN_880353b0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880451f4 (size 78 bytes)
 * MMIO    : 0xa1a21090
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_GoudaUpdateSerialTiming(uint param_1)

{
  uint uVar1;
  uint in_lo;
  
  if (DAT_8238ec5c == 0) {
    trap(7);
  }
  else {
    in_lo = param_1 / DAT_8238ec5c;
  }
  uVar1 = 1;
  if ((in_lo != 0) && (uVar1 = in_lo, 0xff < in_lo)) {
    uVar1 = 0xff;
  }
  _DAT_8238ec58 =
       CONCAT22(_DAT_8238ec5a,
                DAT_8238ec58 & 0x807f | (ushort)((uVar1 + (param_1 == 0x843e2ab) & 0xff) << 7));
  DAT_a1a21090 = _DAT_8238ec58;
  *DAT_81c03320 = *DAT_81c03320;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045258 (size 52 bytes)
 * MMIO    : 0xa1a21004, 0xa1a2107c, 0xa1a21084, 0xa1a2108c
 * -------------------------------------------------------------------------- */
undefined4 hal_GoudaWriteCmd(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_a1a21004;
  uVar2 = 2;
  if ((uVar1 & 0x10) == 0) {
    DAT_a1a2107c = DAT_8238ec60;
    DAT_a1a21084 = DAT_8238ec64;
    DAT_a1a2108c = param_1 & 0xffff | 0x20000;
    uVar2 = 0;
  }
  *DAT_81c03320 = *DAT_81c03320;
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880452a0 (size 52 bytes)
 * MMIO    : 0xa1a21004, 0xa1a2107c, 0xa1a21084, 0xa1a2108c
 * -------------------------------------------------------------------------- */
undefined4 hal_GoudaWriteData(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_a1a21004;
  uVar2 = 2;
  if ((uVar1 & 0x10) == 0) {
    DAT_a1a2107c = DAT_8238ec60;
    DAT_a1a21084 = DAT_8238ec64;
    DAT_a1a2108c = param_1 & 0xffff | 0x30000;
    uVar2 = 0;
  }
  *DAT_81c03320 = *DAT_81c03320;
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880452e8 (size 20 bytes)
 * MMIO    : 0xa1a21004
 * -------------------------------------------------------------------------- */
bool hal_GoudaIsActive(void)

{
  uint uVar1;
  
  uVar1 = DAT_a1a21004;
  return (uVar1 & 0x11) != 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804530c (size 12 bytes)
 * MMIO    : 0xa1a21018
 * -------------------------------------------------------------------------- */
void FUN_8804530c(uint param_1)

{
  DAT_a1a21018 = param_1 & 0xffff;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804532c (size 8 bytes)
 * MMIO    : 0xa1a21000, 0xa1a2101c
 * -------------------------------------------------------------------------- */
void FUN_8804532c(void)

{
  DAT_a1a2101c = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045338 (size 6 bytes)
 * MMIO    : 0xa1a2101c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88045338(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_a1a2101c;
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045344 (size 28 bytes)
 * MMIO    : 0xa1a21008
 * -------------------------------------------------------------------------- */
void FUN_88045344(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_a1a21008 = 1;
  if (DAT_8238ec54 != (code *)0x0) {
    (*DAT_8238ec54)();
  }
                    /* WARNING: Could not recover jumptable at 0x8804535c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045368 (size 70 bytes)
 * Callees : FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0, FUN_82007150@0x82007150
 * -------------------------------------------------------------------------- */
void FUN_88045368(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((ushort)(*(short *)(DAT_8238e7f4 + 0x66) - 2U) < 2) {
    if (*(short *)(DAT_8238e7f4 + 0x66) == 2) {
      FUN_82007150(*(undefined4 *)(DAT_8238e7f4 + 100));
    }
    if ((*(byte *)(DAT_8238e7f4 + 0x60) & 8) == 0) {
      FUN_81c054b0(*(undefined4 *)(DAT_8238e7f4 + 100));
    }
    else {
      FUN_81c05440();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880453aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880453b4 (size 358 bytes)
 * Ghidra  : FUN_880453b4 -> inferred hal_GoudaVidLayerOpen_880453b4
 * MMIO    : 0xa1a2101c, 0xa1a21020, 0xa1a21024, 0xa1a21028, 0xa1a2102c, 0xa1a21030, 0xa1a21034, 0xa1a21038, 0xa1a2103c
 * Strings : hal_GoudaVidLayerOpen pos invalid, top point and bottom right point not ordered | hal_GoudaVidLayerOpen image zoom ratio out of range (0x%0x,0x%0x)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 hal_GoudaVidLayerOpen_880453b4(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_lo;
  
  iVar6 = DAT_a1a2101c;
  uVar5 = 2;
  if (-1 < iVar6) {
    uVar8 = (uint)*(ushort *)(param_1 + 5);
    if (uVar8 == 0) {
      in_lo = (2 - (uint)(param_1[3] == 4)) * (uint)*(ushort *)((int)param_1 + 0x12);
      uVar8 = in_lo & 0xffff;
    }
    uVar1 = *(ushort *)((int)param_1 + 0x1a);
    uVar2 = *(ushort *)((int)param_1 + 0x16);
    uVar3 = *(ushort *)(param_1 + 7);
    uVar4 = *(ushort *)(param_1 + 6);
    if ((uVar1 <= uVar2) || (uVar3 <= uVar4)) {
      FUN_82006e60("hal_GoudaVidLayerOpen pos invalid, top point and bottom right point not ordered"
                  );
    }
    uVar7 = (uint)(ushort)((uVar1 + 1) - uVar2);
    if (uVar7 == 0) {
      trap(7);
    }
    else {
      in_lo = ((uint)*(ushort *)((int)param_1 + 0x12) << 8) / uVar7;
    }
    uVar7 = (uint)(ushort)((uVar3 + 1) - uVar4);
    if (uVar7 == 0) {
      trap(7);
      uVar7 = in_lo;
    }
    else {
      uVar7 = ((uint)*(ushort *)(param_1 + 4) << 8) / uVar7;
    }
    DAT_a1a21028 = (*(ushort *)((int)param_1 + 0x12) - 1 & 0x3ff) << 0x10 |
                   *(ushort *)(param_1 + 4) - 1 & 0x3ff;
    DAT_a1a21030 = *param_1;
    DAT_a1a21034 = param_1[1];
    DAT_a1a21038 = param_1[2];
    if ((0x7ff < in_lo) || (0x7ff < uVar7)) {
      FUN_82006e60("hal_GoudaVidLayerOpen image zoom ratio out of range (0x%0x,0x%0x)",in_lo,uVar7);
    }
    DAT_a1a2103c = in_lo & 0x7ff | 0x80000000 | (uVar7 & 0x7ff) << 0x10;
    iVar6 = param_1[3];
    if ((iVar6 == 0) ||
       (((uVar7 = 1, iVar6 != 2 && (uVar7 = 2, iVar6 != 3)) && (uVar7 = 3, iVar6 != 4)))) {
      uVar7 = 0;
    }
    DAT_a1a2101c = (uVar8 & 0x1fff) << 2 | 0x80000000 | uVar7;
    DAT_a1a21020 = (*(ushort *)(param_1 + 6) & 0x3ff) << 0x10 |
                   *(ushort *)((int)param_1 + 0x16) & 0x3ff;
    DAT_a1a21024 = (*(ushort *)(param_1 + 7) & 0x3ff) << 0x10 |
                   *(ushort *)((int)param_1 + 0x1a) & 0x3ff;
    uVar8 = 0;
    if (*(char *)((int)param_1 + 0x1f) != '\0') {
      uVar8 = 0x10000;
    }
    DAT_a1a2102c = param_1[10] << 0x1e | (uint)*(ushort *)(param_1 + 8) | (param_1[9] & 7) << 0x11 |
                   (uint)*(byte *)((int)param_1 + 0x1e) << 0x14 | uVar8;
    uVar5 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045530 (size 42 bytes)
 * Ghidra  : FUN_88045530 -> inferred hal_GoudaOvlLayerClose_88045530
 * MMIO    : 0xa1a21040
 * Strings : hal_GoudaOvlLayerClose invalid ID:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_GoudaOvlLayerClose_88045530(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("hal_GoudaOvlLayerClose invalid ID:%d",param_1);
  }
  *(undefined4 *)(&DAT_a1a21040 + param_1 * 0x14) = 0;
                    /* WARNING: Could not recover jumptable at 0x88045556. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045564 (size 232 bytes)
 * Ghidra  : FUN_88045564 -> inferred hal_GoudaOvlLayerOpen_88045564
 * MMIO    : 0xa1a21040, 0xa1a21044, 0xa1a21048, 0xa1a2104c, 0xa1a21050
 * Strings : hal_GoudaOvlLayerOpen invalid ID:%d | hal_GoudaOvlLayerOpen pos invalid, top point and bottom right point not ordered
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 hal_GoudaOvlLayerOpen_88045564(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (2 < param_1) {
    FUN_82006e60("hal_GoudaOvlLayerOpen invalid ID:%d",param_1);
  }
  uVar2 = 2;
  if (-1 < *(int *)(&DAT_a1a21040 + param_1 * 0x14)) {
    uVar3 = (uint)*(ushort *)(param_2 + 2);
    if (uVar3 == 0) {
      uVar3 = ((param_2[1] == 1) + 1) *
              ((*(ushort *)((int)param_2 + 0xe) + 1) - (uint)*(ushort *)((int)param_2 + 10)) &
              0xffff;
    }
    if ((*(ushort *)((int)param_2 + 0xe) < *(ushort *)((int)param_2 + 10)) ||
       (*(ushort *)(param_2 + 4) < *(ushort *)(param_2 + 3))) {
      FUN_82006e60("hal_GoudaOvlLayerOpen pos invalid, top point and bottom right point not ordered"
                  );
    }
    iVar1 = param_1 * 0x14;
    *(uint *)(&DAT_a1a21040 + iVar1) = param_2[1] != 0 | 0x80000000 | (uVar3 & 0x1fff) << 2;
    *(uint *)(&DAT_a1a21044 + iVar1) =
         (*(ushort *)(param_2 + 3) & 0x3ff) << 0x10 | *(ushort *)((int)param_2 + 10) & 0x3ff;
    *(uint *)(&DAT_a1a21048 + iVar1) =
         (*(ushort *)(param_2 + 4) & 0x3ff) << 0x10 | *(ushort *)((int)param_2 + 0xe) & 0x3ff;
    uVar3 = 0;
    if (*(char *)((int)param_2 + 0x13) != '\0') {
      uVar3 = 0x10000;
    }
    *(uint *)(&DAT_a1a2104c + param_1 * 0x14) =
         (uint)*(byte *)((int)param_2 + 0x12) << 0x14 | (uint)*(ushort *)(param_2 + 5) | uVar3 |
         (param_2[6] & 7) << 0x11;
    uVar2 = 0;
    *(undefined4 *)(&DAT_a1a21050 + param_1 * 0x14) = *param_2;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045660 (size 208 bytes)
 * Ghidra  : FUN_88045660 -> inferred hal_GoudaBlitRoi2Ram_88045660
 * MMIO    : 0xa1a21000, 0xa1a21004, 0xa1a2100c, 0xa1a21010, 0xa1a21014, 0xa1a2107c, 0xa1a21084, 0xa1a21088
 * Strings : hal_GoudaBlitRoi2Ram pRoi must not be NULL! | hal_GoudaBlitRoi2Ram roi invalid, top point and bottom right point not ordered | hal_GoudaBlitRoi2Ram width (%d) must be greater or equal to width of roi (%d)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 hal_GoudaBlitRoi2Ram_88045660(undefined4 param_1,uint param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_2 = param_2 & 0xffff;
  if (param_3 == (ushort *)0x0) {
    FUN_82006e60("hal_GoudaBlitRoi2Ram pRoi must not be NULL!");
  }
  if ((param_3[2] <= *param_3) || (param_3[3] <= param_3[1])) {
    FUN_82006e60("hal_GoudaBlitRoi2Ram roi invalid, top point and bottom right point not ordered");
  }
  iVar2 = 0;
  if (param_2 != 0) {
    iVar2 = (param_3[2] + 1) - (uint)*param_3;
    if ((int)param_2 < iVar2) {
      FUN_82006e60("hal_GoudaBlitRoi2Ram width (%d) must be greater or equal to width of roi (%d)",
                   param_2,iVar2);
    }
    iVar2 = (param_2 - iVar2) * 2;
  }
  uVar1 = DAT_a1a21004;
  if ((uVar1 & 0x11) == 0) {
    DAT_a1a21010 = (param_3[1] & 0x3ff) << 0x10 | *param_3 & 0x3ff;
    DAT_a1a21014 = (param_3[3] & 0x3ff) << 0x10 | param_3[2] & 0x3ff;
    DAT_a1a2107c = DAT_8238ec60 & 0xffffff8f | 99;
    DAT_a1a2100c = (uint)(param_4 != 0);
    DAT_a1a21084 = param_1;
    DAT_a1a21088 = iVar2;
    hwp_gouda = 1;
    uVar3 = 0;
    DAT_8238ec54 = param_4;
    *DAT_81c03320 = *DAT_81c03320;
  }
  else {
    uVar3 = 2;
    *DAT_81c03320 = *DAT_81c03320;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804574c (size 230 bytes)
 * Ghidra  : FUN_8804574c -> inferred hal_GoudaBlitRoi_8804574c
 * MMIO    : 0xa1a21000, 0xa1a21004, 0xa1a2100c, 0xa1a21010, 0xa1a21014, 0xa1a2107c, 0xa1a21084
 * Strings : hal_GoudaBlitRoi pRoi must not be NULL! | hal_GoudaBlitRoi invalid, top point and bottom right point not ordered
 * Callees : FUN_82006e60@0x82006e60, hal_GoudaIsActive@0x880452e8
 * -------------------------------------------------------------------------- */
undefined4 hal_GoudaBlitRoi_8804574c(ushort *param_1,uint param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 == (ushort *)0x0) {
    FUN_82006e60("hal_GoudaBlitRoi pRoi must not be NULL!");
  }
  if ((param_1[2] <= *param_1) || (param_1[3] <= param_1[1])) {
    FUN_82006e60("hal_GoudaBlitRoi invalid, top point and bottom right point not ordered");
  }
  uVar5 = *DAT_81c03320;
  uVar4 = DAT_a1a21004;
  if ((uVar4 & 0x11) == 0) {
    DAT_a1a21084 = DAT_8238ec64;
    DAT_a1a21010 = (param_1[1] & 0x3ff) << 0x10 | *param_1 & 0x3ff;
    DAT_a1a21014 = (param_1[3] & 0x3ff) << 0x10 | param_1[2] & 0x3ff;
    DAT_a1a2107c = DAT_8238ec60 & 0xffe0ffff | (param_2 & 0x1f) << 0x10;
    puVar2 = (undefined2 *)&DAT_a1ae0a80;
    for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1) {
      if (*param_3 == '\0') {
        puVar2[-0x40] = *(undefined2 *)(param_3 + 2);
      }
      else {
        *puVar2 = *(undefined2 *)(param_3 + 2);
      }
      param_3 = param_3 + 4;
      puVar2 = puVar2 + 1;
    }
    if (param_4 == 0) {
      DAT_a1a2100c = 0;
    }
    else {
      DAT_a1a2100c = 1;
    }
    hwp_gouda = 1;
    DAT_8238ec54 = param_4;
    *DAT_81c03320 = uVar5;
    iVar3 = DAT_82019570;
    while (iVar3 != 0) {
      iVar3 = hal_GoudaIsActive();
    }
    DAT_82019570 = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
    *DAT_81c03320 = uVar5;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804585c (size 306 bytes)
 * MMIO    : 0xa1a21004, 0xa1a2107c, 0xa1a21084, 0xa1a2108c, 0xa1a21090, 0xa1a21094
 * Strings : Invalid LCD read length: %d | Invalid SLCD read length: %d (max: %d) | Invalid LCD 16-bit read length: %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_GoudaReadData(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == 0) {
    FUN_82006e60("Invalid LCD read length: %d",0);
  }
  if ((_DAT_8238ec58 & 1) == 0) {
    if (((*(byte *)(DAT_8238e7f4 + 0x60) & 4) != 0) && ((param_3 & 1) != 0)) {
      FUN_82006e60("Invalid LCD 16-bit read length: %d",param_3);
    }
  }
  else if (4 < param_3) {
    FUN_82006e60("Invalid SLCD read length: %d (max: %d)",param_3,4);
  }
  uVar4 = *DAT_81c03320;
  uVar3 = DAT_a1a21004;
  if ((uVar3 & 0x10) == 0) {
    DAT_a1a2107c = DAT_8238ec60;
    DAT_a1a21084 = DAT_8238ec64;
    if ((_DAT_8238ec58 & 1) != 0) {
      DAT_a1a21090 = _DAT_8238ec58 & 0xff8fffff | (param_3 & 7) << 0x14 | 0x800000;
    }
    DAT_a1a2108c = param_1 & 0xffff | 0x20000;
    do {
      uVar3 = DAT_a1a21004;
    } while ((uVar3 & 0x10) != 0);
    uVar3 = 0;
    if ((_DAT_8238ec58 & 1) == 0) {
      DAT_a1a2108c = 0x50000;
      do {
        uVar3 = DAT_a1a21004;
      } while ((uVar3 & 0x10) != 0);
      uVar3 = 0;
      while (uVar3 < param_3) {
        puVar5 = (undefined1 *)(param_2 + uVar3);
        if ((*(byte *)(DAT_8238e7f4 + 0x60) & 4) == 0) {
          uVar2 = DAT_a1a2108c;
          uVar3 = uVar3 + 1;
          *puVar5 = (char)uVar2;
        }
        else {
          uVar2 = DAT_a1a2108c;
          *puVar5 = (char)uVar2;
          uVar2 = DAT_a1a2108c;
          uVar3 = uVar3 + 2;
          puVar5[1] = (char)((uint)uVar2 >> 8);
        }
        DAT_a1a2108c = 0x50000;
        do {
          uVar1 = DAT_a1a21004;
        } while ((uVar1 & 0x10) != 0);
      }
    }
    else {
      for (; uVar3 != param_3; uVar3 = uVar3 + 1) {
        uVar1 = DAT_a1a21094;
        *(char *)(param_2 + uVar3) = (char)(uVar1 >> ((uVar3 & 3) << 3));
      }
      DAT_a1a21090 = _DAT_8238ec58;
    }
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8804598a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880459c4 (size 74 bytes)
 * Callees : hal_GoudaReadData@0x8804585c
 * -------------------------------------------------------------------------- */
void hal_GoudaReadReg16(undefined2 param_1,ushort *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = hal_GoudaReadData(param_1,param_2,2 - ((byte)DAT_8238ec58 & 1));
  if ((iVar1 == 0) && ((*(byte *)(DAT_8238e7f4 + 0x60) & 4) == 0)) {
    *param_2 = *param_2 << 8 | *param_2 >> 8;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045a18 (size 84 bytes)
 * MMIO    : 0xa1a2107c, 0xa1a21090
 * Callees : FUN_81c05440@0x81c05440, FUN_82006aa8@0x82006aa8, FUN_820145e8@0x820145e8, hal_GoudaIsActive@0x880452e8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_GoudaClose(void)

{
  int iVar1;
  
  do {
    iVar1 = hal_GoudaIsActive();
  } while (iVar1 != 0);
  _DAT_8238ec58 = 0;
  DAT_a1a21090 = 0;
  DAT_8238ec60 = 0;
  DAT_a1a2107c = 0;
  DAT_8238ec54 = 0;
  FUN_82006aa8(0xd,0x8000,0);
  if ((ushort)(*(short *)(DAT_8238e7f4 + 0x66) - 2U) < 2) {
    FUN_81c05440(*(undefined4 *)(DAT_8238e7f4 + 100));
  }
  FUN_820145e8(0xc,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045a80 (size 166 bytes)
 * MMIO    : 0xa1a2107c, 0xa1a21084
 * Callees : FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0, FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8, FUN_8200ccd0@0x8200ccd0, FUN_820145e8@0x820145e8
 * -------------------------------------------------------------------------- */
void hal_GoudaCommonOpen(undefined4 *param_1,undefined4 param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_820145e8(0xc,1);
  FUN_82006aa8(0xd,26000000,param_3);
  uVar2 = *DAT_81c03320;
  uVar1 = FUN_82005f30();
  (*param_3)(uVar1);
  *DAT_81c03320 = uVar2;
  if ((ushort)(*(short *)(DAT_8238e7f4 + 0x66) - 2U) < 2) {
    FUN_81c054b0(*(undefined4 *)(DAT_8238e7f4 + 100));
    FUN_8200ccd0(0x333);
    FUN_81c05440(*(undefined4 *)(DAT_8238e7f4 + 100));
    FUN_8200ccd0(0x7ae);
    FUN_81c054b0(*(undefined4 *)(DAT_8238e7f4 + 100));
    FUN_8200ccd0(0x999);
  }
  DAT_8238ec60 = *param_1;
  DAT_a1a2107c = *param_1;
  DAT_8238ec64 = param_2;
  DAT_a1a21084 = param_2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045b40 (size 120 bytes)
 * MMIO    : 0xa1a21000, 0xa1a21090
 * Strings : Serial interface only accepts 16-bit RGB565 output format
 * Callees : FUN_82006e60@0x82006e60, hal_GoudaCommonOpen@0x88045a80
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_GoudaSerialOpen(byte param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*param_3 & 0x70) != 0x60) {
    FUN_82006e60("Serial interface only accepts 16-bit RGB565 output format",param_4);
  }
  uVar1 = _DAT_8238ec58 & 0xffff807f;
  DAT_8238ec5a = (byte)(uVar1 >> 0x10);
  uRam8238ec5b = (undefined1)(uVar1 >> 0x18);
  _DAT_8238ec58 =
       CONCAT13(uRam8238ec5b,CONCAT12(DAT_8238ec5a & 0x73 | (param_1 & 3) << 2,(short)uVar1)) |
       0x501;
  DAT_a1a21090 = _DAT_8238ec58;
  DAT_8238ec5c = param_2;
  hal_GoudaCommonOpen(param_3,param_4,0x880451f5);
                    /* WARNING: Could not recover jumptable at 0x88045bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045bcc (size 126 bytes)
 * MMIO    : 0xa1a07000, 0xa1a22000
 * Strings : Improper baudrate for I2C[%d]: %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88045bd4) */
/* WARNING: Removing unreachable block (ram,0x88045bec) */

void FUN_88045bcc(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = &DAT_8238ec94;
  iVar5 = 0;
  ppuVar1 = &PTR_DAT_88089664;
  do {
    if ((&DAT_8238ec90)[iVar5] != '\0') {
      puVar2 = (uint *)*ppuVar1;
      uVar3 = *puVar2;
      iVar4 = param_1 / 500000 - 2;
      if ((*piVar6 != 0) && (iVar4 = param_1 / 2000000 - 1, *piVar6 != 1)) {
        FUN_82006e60("Improper baudrate for I2C[%d]: %d",iVar5);
        iVar4 = 100;
      }
      *puVar2 = iVar4 << 0x10 | uVar3 & 0xffff;
    }
    iVar5 = iVar5 + 1;
    ppuVar1 = ppuVar1 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar5 != 3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045c64 (size 314 bytes)
 * Strings : I2C resource not active: %d
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60, FUN_88045bcc@0x88045bcc
 * -------------------------------------------------------------------------- */
uint FUN_88045c64(uint param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  
  if ((2 < param_1) || ((&DAT_8238ec8c)[param_1] == '\0')) {
    FUN_82006e60("I2C resource not active: %d",param_1);
  }
  iVar3 = FUN_81c031a4();
  puVar7 = (&PTR_DAT_88089664)[param_1];
  uVar6 = *DAT_81c03320;
  if ((&DAT_8238ec90)[param_1] != '\0') {
    *DAT_81c03320 = uVar6;
    return 2;
  }
  if ((DAT_8238ec90 == '\0') && (DAT_8238ec91 == '\0')) {
    bVar1 = DAT_8238ec92 == '\0';
  }
  else {
    bVar1 = false;
  }
  (&DAT_8238ec90)[param_1] = 1;
  if (bVar1) {
    FUN_82006aa8(5,26000000,0x88045bcd);
  }
  uVar4 = FUN_82005f30();
  FUN_88045bcc(uVar4);
  *DAT_81c03320 = uVar6;
  do {
    if ((*(uint *)(puVar7 + 4) & 0x100) == 0) {
      *(undefined4 *)(puVar7 + 0x10) = 1;
      *(undefined4 *)(puVar7 + 0xc) = param_2;
      do {
        if ((*(uint *)(puVar7 + 4) & 0x10) != 0) {
          *(undefined4 *)(puVar7 + 0x10) = 1;
          puVar2 = DAT_81c03320;
          uVar6 = *DAT_81c03320;
          (&DAT_8238ec90)[param_1] = 0;
          if (((DAT_8238ec90 != '\0') || (DAT_8238ec91 != '\0')) ||
             (bVar1 = false, DAT_8238ec92 != '\0')) {
            bVar1 = true;
          }
          *puVar2 = uVar6;
          if (!bVar1) {
            FUN_82006aa8(5,0x8000,0);
          }
          return *(uint *)(puVar7 + 8) & 0xff;
        }
        iVar5 = FUN_81c031a4();
      } while ((uint)(iVar5 - iVar3) < 0xa4);
      uVar6 = *DAT_81c03320;
      goto LAB_88045d30;
    }
    iVar5 = FUN_81c031a4();
  } while ((uint)(iVar5 - iVar3) < 0xa4);
  uVar6 = *DAT_81c03320;
LAB_88045d30:
  puVar2 = DAT_81c03320;
  (&DAT_8238ec90)[param_1] = 0;
  if (((DAT_8238ec90 != '\0') || (DAT_8238ec91 != '\0')) || (bVar1 = false, DAT_8238ec92 != '\0')) {
    bVar1 = true;
  }
  *puVar2 = uVar6;
  if (!bVar1) {
    FUN_82006aa8(5,0x8000,0);
  }
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045dbc (size 276 bytes)
 * Strings : I2C resource not active: %d
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60, FUN_88045bcc@0x88045bcc
 * -------------------------------------------------------------------------- */
void FUN_88045dbc(uint param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((2 < param_1) || ((&DAT_8238ec8c)[param_1] == '\0')) {
    FUN_82006e60("I2C resource not active: %d",param_1);
  }
  iVar3 = FUN_81c031a4();
  puVar6 = (&PTR_DAT_88089664)[param_1];
  uVar7 = *DAT_81c03320;
  if ((&DAT_8238ec90)[param_1] == '\0') {
    if ((DAT_8238ec90 == '\0') && (DAT_8238ec91 == '\0')) {
      bVar1 = DAT_8238ec92 == '\0';
    }
    else {
      bVar1 = false;
    }
    (&DAT_8238ec90)[param_1] = 1;
    if (bVar1) {
      FUN_82006aa8(5,26000000,0x88045bcd);
    }
    uVar4 = FUN_82005f30();
    FUN_88045bcc(uVar4);
    *DAT_81c03320 = uVar7;
    do {
      if ((*(uint *)(puVar6 + 4) & 0x100) == 0) {
        *(uint *)(puVar6 + 8) = param_2 & 0xff;
        *(undefined4 *)(puVar6 + 0xc) = param_3;
        puVar2 = DAT_81c03320;
        uVar7 = *DAT_81c03320;
        (&DAT_8238ec90)[param_1] = 0;
        if (((DAT_8238ec90 != '\0') || (DAT_8238ec91 != '\0')) ||
           (bVar1 = false, DAT_8238ec92 != '\0')) {
          bVar1 = true;
        }
        *puVar2 = uVar7;
        if (!bVar1) {
          FUN_82006aa8(5,0x8000,0);
        }
        goto LAB_88045ec6;
      }
      iVar5 = FUN_81c031a4();
      puVar2 = DAT_81c03320;
    } while ((uint)(iVar5 - iVar3) < 0xa4);
    uVar7 = *DAT_81c03320;
    (&DAT_8238ec90)[param_1] = 0;
    if (((DAT_8238ec90 != '\0') || (DAT_8238ec91 != '\0')) || (bVar1 = false, DAT_8238ec92 != '\0'))
    {
      bVar1 = true;
    }
    *puVar2 = uVar7;
    if (!bVar1) {
      FUN_82006aa8(5,0x8000,0);
    }
  }
  else {
    *DAT_81c03320 = uVar7;
  }
LAB_88045ec6:
                    /* WARNING: Could not recover jumptable at 0x88045ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045eec (size 40 bytes)
 * Strings : I2C resource not active: %d
 * Callees : FUN_82006e60@0x82006e60, FUN_820145e8@0x820145e8
 * -------------------------------------------------------------------------- */
void FUN_88045eec(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((2 < param_1) || ((&DAT_8238ec8c)[param_1] == '\0')) {
    FUN_82006e60("I2C resource not active: %d");
  }
  FUN_820145e8(0xd,0);
                    /* WARNING: Could not recover jumptable at 0x88045f10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88045f1c (size 648 bytes)
 * Strings : I2C bus ID out of range: %d | I2C bus is not configured as used: %d
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60, FUN_820145e8@0x820145e8, FUN_88045bcc@0x88045bcc
 * -------------------------------------------------------------------------- */
void FUN_88045f1c(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 3) {
    if (param_1 == 0) {
      if ((*(byte *)(DAT_8238e7f4 + 0x18) & 1) == 0) {
        uVar8 = 0;
        goto LAB_88045f72;
      }
    }
    else {
      if (param_1 != 1) goto LAB_88045f60;
      if ((*(byte *)(DAT_8238e7f4 + 0x20) & 1) == 0) {
        uVar8 = 1;
        goto LAB_88045f72;
      }
    }
  }
  else {
    FUN_82006e60("I2C bus ID out of range: %d",param_1);
LAB_88045f60:
    if ((*(byte *)(DAT_8238e7f4 + 0x28) & 1) == 0) {
      uVar8 = param_1;
LAB_88045f72:
      FUN_82006e60("I2C bus is not configured as used: %d",uVar8);
    }
  }
  iVar2 = FUN_81c031a4();
  uVar3 = *DAT_81c03320;
  if ((&DAT_8238ec90)[param_1] != '\0') {
    *DAT_81c03320 = uVar3;
    goto LAB_8804619a;
  }
  if ((DAT_8238ec90 == '\0') && (DAT_8238ec91 == '\0')) {
    bVar1 = DAT_8238ec92 == '\0';
  }
  else {
    bVar1 = false;
  }
  (&DAT_8238ec90)[param_1] = 1;
  if (bVar1) {
    FUN_82006aa8(5,26000000,0x88045bcd);
  }
  uVar4 = FUN_82005f30();
  FUN_88045bcc(uVar4);
  *DAT_81c03320 = uVar3;
  FUN_820145e8(0xd,1);
  puVar7 = (uint *)(&PTR_DAT_88089664)[param_1];
  if ((&DAT_8238ec8c)[param_1] != '\0') {
LAB_88046090:
    do {
      if ((puVar7[1] & 0x100) == 0) {
        puVar7[2] = 0xfe;
        puVar7[3] = 0x11000;
        goto LAB_880460b6;
      }
      iVar6 = FUN_81c031a4();
    } while ((uint)(iVar6 - iVar2) < 0xa4);
    goto LAB_88046130;
  }
  if (param_1 == 0) {
    puVar5 = &DAT_8238ec94;
    uVar3 = *(undefined4 *)(DAT_8238e7f4 + 0x1c);
LAB_8804600c:
    *puVar5 = uVar3;
  }
  else {
    if (param_1 != 1) {
      puVar5 = &DAT_8238ec94 + param_1;
      uVar3 = *(undefined4 *)(DAT_8238e7f4 + 0x2c);
      goto LAB_8804600c;
    }
    DAT_8238ec98 = *(undefined4 *)(DAT_8238e7f4 + 0x24);
  }
  uVar4 = *DAT_81c03320;
  uVar3 = FUN_82005f30();
  FUN_88045bcc(uVar3);
  *DAT_81c03320 = uVar4;
  *puVar7 = *puVar7 | 1;
  puVar7[3] = 0x100;
  do {
    if ((puVar7[1] & 0x10) != 0) {
      puVar7[4] = 1;
      (&DAT_8238ec8c)[param_1] = 1;
      goto LAB_88046090;
    }
    iVar6 = FUN_81c031a4();
    puVar5 = DAT_81c03320;
  } while ((uint)(iVar6 - iVar2) < 0xa4);
  uVar3 = *DAT_81c03320;
  (&DAT_8238ec90)[param_1] = 0;
  if (((DAT_8238ec90 != '\0') || (DAT_8238ec91 != '\0')) || (bVar1 = false, DAT_8238ec92 != '\0')) {
    bVar1 = true;
  }
  *puVar5 = uVar3;
  goto LAB_8804614e;
  while (iVar6 = FUN_81c031a4(), (uint)(iVar6 - iVar2) < 0xa4) {
LAB_880460b6:
    if ((puVar7[1] & 0x100) == 0) {
      puVar7[2] = 0xff;
      puVar7[3] = 0x1000;
      goto LAB_880460de;
    }
  }
  goto LAB_8804612e;
  while (iVar6 = FUN_81c031a4(), (uint)(iVar6 - iVar2) < 0xa4) {
LAB_880460de:
    if ((puVar7[1] & 0x100) == 0) {
      puVar7[2] = 0xff;
      puVar7[3] = 0x1000;
      goto LAB_88046106;
    }
  }
  goto LAB_8804612e;
  while (iVar6 = FUN_81c031a4(), (uint)(iVar6 - iVar2) < 0xa4) {
LAB_88046106:
    if ((puVar7[1] & 0x100) == 0) {
      puVar7[2] = 0xff;
      puVar7[3] = 0x1100;
      goto LAB_8804615e;
    }
  }
  goto LAB_8804612e;
  while (iVar6 = FUN_81c031a4(), (uint)(iVar6 - iVar2) < 0xa4) {
LAB_8804615e:
    puVar5 = DAT_81c03320;
    if ((puVar7[1] & 0x100) == 0) {
      uVar3 = *DAT_81c03320;
      (&DAT_8238ec90)[param_1] = 0;
      if (((DAT_8238ec90 != '\0') || (DAT_8238ec91 != '\0')) ||
         (bVar1 = false, DAT_8238ec92 != '\0')) {
        bVar1 = true;
      }
      *puVar5 = uVar3;
      if (!bVar1) {
        FUN_82006aa8(5,0x8000,0);
      }
      goto LAB_8804619a;
    }
  }
LAB_8804612e:
  puVar7[3] = 0x100;
LAB_88046130:
  puVar5 = DAT_81c03320;
  uVar3 = *DAT_81c03320;
  (&DAT_8238ec90)[param_1] = 0;
  if (((DAT_8238ec90 != '\0') || (DAT_8238ec91 != '\0')) || (bVar1 = false, DAT_8238ec92 != '\0')) {
    bVar1 = true;
  }
  *puVar5 = uVar3;
LAB_8804614e:
  if (!bVar1) {
    FUN_82006aa8(5,0x8000,0);
  }
LAB_8804619a:
                    /* WARNING: Could not recover jumptable at 0x880461a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063d50 (size 42 bytes)
 * Callees : FUN_82109e88@0x82109e88
 * -------------------------------------------------------------------------- */
undefined4 FUN_88063d50(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_2 + 0x3c) == 0x201) {
    if (*param_1 == 0) {
      *param_1 = 1;
    }
    else {
      FUN_82109e88(param_3);
    }
    uVar1 = 0x20;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063d7c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88063d7c(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063d80 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88063d80(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063d84 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88063d84(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063d88 (size 20 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88063d88(undefined2 *param_1)

{
  param_1[3] = 0;
  *param_1 = 0x80;
  param_1[1] = 0xa0;
  *(undefined1 *)(param_1 + 2) = 1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063d9c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88063d9c(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063da0 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_88063da0(void)

{
  return &DAT_8201f2f8;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063dac (size 54 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, hal_GoudaReadData@0x8804585c
 * -------------------------------------------------------------------------- */
undefined1 FUN_88063dac(void)

{
  undefined4 local_10;
  
  local_10 = 0;
  FUN_8200ccd0(0x147);
  hal_GoudaReadData(4,&local_10,4);
  FUN_8200ccd0(0x147);
                    /* WARNING: Treating indirect jump as return */
  return local_10._3_1_;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063de4 (size 450 bytes)
 * Strings : GC9302(0x%x): lcd read id3 is 0x%x | GC9106 %x
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8200ccd0@0x8200ccd0, FUN_8200d85c@0x8200d85c, hal_GoudaClose@0x88045a18, hal_GoudaReadData@0x8804585c, hal_GoudaSerialOpen@0x88045b40
 * -------------------------------------------------------------------------- */
bool lcdd_gc9106_Probe(undefined4 *param_1)

{
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  uint local_18;
  
  local_50 = 0;
  FUN_81e038f0(local_4c,0,0x34);
  local_4c[0] = 0x60;
  local_48 = 0x11;
  local_47 = 0x28;
  local_46 = 0x28;
  local_44 = 0x11;
  local_40 = 0x11;
  local_3c = 0x11;
  local_38 = 0x11;
  local_34 = 0x11;
  local_30 = 0x11;
  local_2c = 0x11;
  local_28 = 0x11;
  local_43 = 0x28;
  local_42 = 0x28;
  local_3f = 0x28;
  local_3e = 0x28;
  local_3b = 0x28;
  local_3a = 0x28;
  local_37 = 0x28;
  local_36 = 0x28;
  local_33 = 0x28;
  local_32 = 0x28;
  local_2f = 0x28;
  local_2e = 0x28;
  local_2b = 0x28;
  local_2a = 0x28;
  local_27 = 0x28;
  local_26 = 0x28;
  local_24 = 0x11;
  local_23 = 0x28;
  local_22 = 0x28;
  local_20 = 0x11;
  local_1f = 0x28;
  local_1e = 0x28;
  local_1c = 0x11;
  local_1b = 0x28;
  local_1a = 0x28;
  hal_GoudaSerialOpen(0,500000,local_4c,0);
  FUN_8200ccd0(0x1eb);
  hal_GoudaReadData(4,&local_50,4);
  local_18 = (uint)CONCAT11(local_50._2_1_,local_50._3_1_);
  FUN_8200ccd0(0xa3);
  FUN_8200d85c(0x200000,"GC9302(0x%x): lcd read id3 is 0x%x ",0x9106,local_18);
  FUN_8200d85c(0x200000,"GC9106 %x ",local_50 & 0xff);
  FUN_8200d85c(0x200000,"GC9106 %x ",local_50._1_1_);
  FUN_8200d85c(0x200000,"GC9106 %x ",local_50._2_1_);
  FUN_8200d85c(0x200000,"GC9106 %x ",local_50._3_1_);
  hal_GoudaClose();
  local_18 = local_50 >> 8 & 0xffff;
  FUN_8200d85c(0x200000,&DAT_8809dee4,local_18);
  if (local_18 == 0x9106) {
    *param_1 = 0x88064425;
    param_1[1] = 0x88064001;
    param_1[2] = 0x88063d7d;
    param_1[3] = 0x880647d5;
    param_1[5] = 0x88063d81;
    param_1[6] = 0x88063d85;
    param_1[0xb] = 0x88064621;
    param_1[0xc] = 0x88063d9d;
    param_1[10] = 0x8806457d;
    param_1[8] = 0x88063d89;
    param_1[4] = 0x88064015;
    param_1[7] = 0x88064741;
    param_1[9] = 0x88064111;
    param_1[0xd] = 0x880640c5;
    param_1[0xe] = 0x88064079;
    param_1[0xf] = 0x88063da1;
    param_1[0x10] = 0x88063dad;
  }
                    /* WARNING: Treating indirect jump as return */
  return local_18 == 0x9106;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064000 (size 18 bytes)
 * Callees : hal_GoudaClose@0x88045a18
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064000(void)

{
  hal_GoudaClose();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064014 (size 96 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaClose@0x88045a18, hal_GoudaWriteCmd@0x88045258
 * -------------------------------------------------------------------------- */
void FUN_88064014(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  if (DAT_8239e7ff == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0xfe);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteCmd(0xef);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteCmd(0x28);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x78);
    do {
      iVar1 = hal_GoudaWriteCmd(0x10);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x32);
    hal_GoudaClose();
    DAT_8239e7ff = '\x01';
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x88064070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064078 (size 68 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88064078(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  DAT_8239e7fe = 0;
  if (DAT_8239e7ff == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x36);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteData(0xd0);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x10);
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x880640b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880640c4 (size 68 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_880640c4(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  DAT_8239e7fe = 1;
  if (DAT_8239e7ff == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x36);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteData(0xa0);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x10);
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x88064104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064110 (size 170 bytes)
 * Callees : FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064110(undefined2 param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_88061460();
  uVar2 = 4;
  if (iVar1 != 0) {
    if (DAT_8239e7ff == '\0') {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_1);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_1);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2c);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData((param_3 & 0xffff) >> 8);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_3 & 0xff);
      } while (iVar1 != 0);
    }
    FUN_88061454();
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880641c0 (size 604 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void lcdd_gc9106_Init(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    iVar1 = hal_GoudaWriteCmd(0xfe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xfe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xef);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb6);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x11);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xa3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xac);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xb);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x21);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x36);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xd0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x3a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb4);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x21);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xaf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x80);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x40);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xc6);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x19);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xf3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x55);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xf0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x46);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x24);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x56);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x57);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x28);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2f);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xb);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(6);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xf1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x27);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x24);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x48);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x28);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2f);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xb);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xb);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xfe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xff);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x35);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x44);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x11);
  } while (iVar1 != 0);
  FUN_8200ccd0(0x78);
  do {
    iVar1 = hal_GoudaWriteCmd(0x29);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x2c);
  } while (iVar1 != 0);
  for (DAT_8239e802 = 0; DAT_8239e802 < 0xa0; DAT_8239e802 = DAT_8239e802 + 1) {
    for (DAT_8239e804 = 0; DAT_8239e804 < 0x80; DAT_8239e804 = DAT_8239e804 + 1) {
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88064418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064424 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 lcdd_gc9106_Open(void)

{
  hal_GoudaSerialOpen(0,12000000,&DAT_8809def4,0);
  FUN_8200ccd0(0x333);
  lcdd_gc9106_Init();
  DAT_8239e7ff = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064428 (size 42 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, hal_GoudaSerialOpen@0x88045b40, lcdd_gc9106_Init@0x880641c0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064428(undefined4 param_1,undefined4 param_2)

{
  hal_GoudaSerialOpen(param_1,param_2,&DAT_8809def4,param_1);
  FUN_8200ccd0(0x333);
  lcdd_gc9106_Init();
  DAT_8239e7ff = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064460 (size 36 bytes)
 * Callees : FUN_88045530@0x88045530, FUN_88061454@0x88061454
 * -------------------------------------------------------------------------- */
void FUN_88064460(void)

{
  FUN_88061454();
  if (DAT_8239e800 != '\0') {
    FUN_88045530(0);
    DAT_8239e800 = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064488 (size 236 bytes)
 * Callees : FUN_8804574c@0x8804574c, FUN_88064460@0x88064460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88064488(ushort *param_1,undefined2 *param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_48 [60];
  
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    if (DAT_8239e7fe == '\0') {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(*param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[2]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[1]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[3]);
      } while (iVar1 != 0);
    }
    else {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(*param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[2]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[1]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[3]);
      } while (iVar1 != 0);
    }
    do {
      iVar1 = hal_GoudaWriteCmd(0x2c);
    } while (iVar1 != 0);
    do {
      iVar1 = FUN_8804574c(param_1,0,auStack_48,0x88064461);
    } while (iVar1 != 0);
  }
  else {
    FUN_88064460();
  }
                    /* WARNING: Could not recover jumptable at 0x88064570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806457c (size 154 bytes)
 * Callees : FUN_8804530c@0x8804530c, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88064488@0x88064488
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806457c(ushort *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  uint local_18;
  
  local_18 = param_2 & 0xffff;
  iVar2 = FUN_88061460();
  if (iVar2 == 0) {
    return 4;
  }
  if (DAT_8239e7ff == '\0') {
    local_20 = *param_1;
    local_1c = (local_20 + param_1[2]) - 1;
    local_1e = param_1[1];
    local_1a = (local_1e + param_1[3]) - 1;
    if (DAT_8239e7fe == '\0') {
      if (((local_20 < 0x80) && (local_1c < 0x80)) && (local_1e < 0xa0)) {
        bVar1 = local_1a < 0xa0;
        goto LAB_880645ee;
      }
    }
    else if (((local_20 < 0xa0) && (local_1c < 0xa0)) && (local_1e < 0x80)) {
      bVar1 = local_1a < 0x80;
LAB_880645ee:
      if (bVar1) {
        FUN_8804530c(local_18);
        FUN_88064488(&local_20);
        goto LAB_88064612;
      }
    }
    FUN_88061454();
    uVar3 = 3;
  }
  else {
    FUN_88061454();
LAB_88064612:
    uVar3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064620 (size 272 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_88045530@0x88045530, FUN_88045564@0x88045564, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88064488@0x88064488
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064620(int *param_1,uint param_2,ushort param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  undefined2 local_40;
  ushort local_3e;
  undefined2 local_3c;
  ushort local_3a;
  int local_38;
  uint local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  short local_2a;
  short local_28;
  undefined1 local_26;
  undefined1 local_25;
  uint local_18;
  
  local_18 = param_2 & 0xffff;
  if ((*(ushort *)(param_1 + 1) & 1) != 0) {
    FUN_82006e60("view GDB");
  }
  iVar2 = FUN_88061460();
  if (iVar2 == 0) {
    return 4;
  }
  if (DAT_8239e7ff == '\0') {
    local_48 = (short)param_1[3];
    local_44 = local_48 + *(ushort *)(param_1 + 4) + -1;
    local_46 = *(short *)((int)param_1 + 0xe);
    local_42 = local_46 + *(short *)((int)param_1 + 0x12) + -1;
    uVar3 = local_18 + (*(ushort *)(param_1 + 4) - 1);
    local_3a = param_3 + *(short *)((int)param_1 + 0x12) + -1;
    uVar4 = uVar3 & 0xffff;
    local_40 = (undefined2)local_18;
    local_3c = (undefined2)uVar3;
    local_3e = param_3;
    if (DAT_8239e7fe == '\0') {
      if (((local_18 < 0x80) && (uVar4 < 0x80)) && (param_3 < 0xa0)) {
        bVar1 = local_3a < 0xa0;
        goto LAB_880646b8;
      }
    }
    else if (((local_18 < 0xa0) && (uVar4 < 0xa0)) && (param_3 < 0x80)) {
      bVar1 = local_3a < 0x80;
LAB_880646b8:
      if (((bVar1) && (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 1))) &&
         ((*(ushort *)((int)param_1 + 0x12) <= *(ushort *)((int)param_1 + 6) &&
          ((param_1[2] ^ 1U) == 0)))) {
        if (*param_1 != 0) {
          local_28 = *(ushort *)((int)param_1 + 6) - 1;
          local_30 = 0;
          local_2e = 0;
          local_2c = 0;
          local_2a = *(ushort *)(param_1 + 1) - 1;
          local_26 = 0xff;
          local_25 = 0;
          local_38 = *param_1;
          local_34 = param_1[2] ^ 1U;
          FUN_88045530(0);
          FUN_88045564(0,&local_38);
          DAT_8239e800 = 0;
        }
        FUN_88064488(&local_48,&local_40);
        goto LAB_88064712;
      }
    }
    FUN_88061454();
    uVar5 = 3;
  }
  else {
    FUN_88061454();
LAB_88064712:
    uVar5 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064740 (size 130 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88064620@0x88064620, hal_GoudaSerialOpen@0x88045b40, lcdd_gc9106_Init@0x880641c0
 * -------------------------------------------------------------------------- */
void FUN_88064740(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  if (DAT_8239e7ff == '\0') {
    FUN_88061454();
  }
  else {
    hal_GoudaSerialOpen(0,12000000,&DAT_8809def4,0);
    lcdd_gc9106_Init();
    DAT_8239e7ff = '\0';
    FUN_88061454();
    local_20 = 0;
    local_18 = 1;
    local_14 = 0;
    local_12 = 0;
    if (DAT_8239e7fe == '\0') {
      local_1c = 0x80;
      local_10 = 0x80;
      local_1a = 0xa0;
    }
    else {
      local_1c = 0xa0;
      local_10 = 0xa0;
      local_1a = 0x80;
    }
    local_e = local_1a;
    FUN_88064620(&local_20,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x880647be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880647d4 (size 32 bytes)
 * Callees : FUN_88064014@0x88064014, FUN_88064740@0x88064740
 * -------------------------------------------------------------------------- */
void FUN_880647d4(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    FUN_88064740();
  }
  else {
    FUN_88064014();
  }
                    /* WARNING: Could not recover jumptable at 0x880647f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880647f4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880647f4(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880647f8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880647f8(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880647fc (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880647fc(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064800 (size 20 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064800(undefined2 *param_1)

{
  param_1[3] = 0;
  *param_1 = 0x80;
  param_1[1] = 0xa0;
  *(undefined1 *)(param_1 + 2) = 1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064814 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064814(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064818 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_88064818(void)

{
  return &DAT_8201f304;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064824 (size 444 bytes)
 * Strings : GC9302(0x%x): lcd read id3 is 0x%x | gc9109 %x
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8200ccd0@0x8200ccd0, FUN_8200d85c@0x8200d85c, hal_GoudaClose@0x88045a18, hal_GoudaReadData@0x8804585c, hal_GoudaSerialOpen@0x88045b40
 * -------------------------------------------------------------------------- */
bool lcdd_gc9109_Probe(undefined4 *param_1)

{
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  uint local_18;
  
  local_50 = 0;
  FUN_81e038f0(local_4c,0,0x34);
  local_4c[0] = 0x60;
  local_48 = 0x11;
  local_47 = 0x28;
  local_46 = 0x28;
  local_44 = 0x11;
  local_40 = 0x11;
  local_3c = 0x11;
  local_38 = 0x11;
  local_34 = 0x11;
  local_30 = 0x11;
  local_2c = 0x11;
  local_28 = 0x11;
  local_43 = 0x28;
  local_42 = 0x28;
  local_3f = 0x28;
  local_3e = 0x28;
  local_3b = 0x28;
  local_3a = 0x28;
  local_37 = 0x28;
  local_36 = 0x28;
  local_33 = 0x28;
  local_32 = 0x28;
  local_2f = 0x28;
  local_2e = 0x28;
  local_2b = 0x28;
  local_2a = 0x28;
  local_27 = 0x28;
  local_26 = 0x28;
  local_24 = 0x11;
  local_23 = 0x28;
  local_22 = 0x28;
  local_20 = 0x11;
  local_1f = 0x28;
  local_1e = 0x28;
  local_1c = 0x11;
  local_1b = 0x28;
  local_1a = 0x28;
  hal_GoudaSerialOpen(1,500000,local_4c,0);
  FUN_8200ccd0(0x1eb);
  hal_GoudaReadData(4,&local_50,4);
  local_18 = (uint)CONCAT11(local_50._2_1_,local_50._3_1_);
  FUN_8200ccd0(0xa3);
  FUN_8200d85c(0x200000,"GC9302(0x%x): lcd read id3 is 0x%x ",0x9109,local_18);
  FUN_8200d85c(0x200000,"gc9109 %x ",local_50 & 0xff);
  FUN_8200d85c(0x200000,"gc9109 %x ",local_50._1_1_);
  FUN_8200d85c(0x200000,"gc9109 %x ",local_50._2_1_);
  FUN_8200d85c(0x200000,"gc9109 %x ",local_50._3_1_);
  hal_GoudaClose();
  local_18 = local_50 >> 8 & 0xffff;
  FUN_8200d85c(0x200000,&DAT_8809df28,local_18);
  if (local_18 == 0x9109) {
    *param_1 = 0x88064df9;
    param_1[1] = 0x88064a35;
    param_1[2] = 0x880647f5;
    param_1[3] = 0x880651c1;
    param_1[5] = 0x880647f9;
    param_1[6] = 0x880647fd;
    param_1[0xb] = 0x88064ff5;
    param_1[0xc] = 0x88064815;
    param_1[10] = 0x88064f51;
    param_1[7] = 0x88065115;
    param_1[8] = 0x88064801;
    param_1[9] = 0x88064b35;
    param_1[4] = 0x88064a49;
    param_1[0xd] = 0x88064ae9;
    param_1[0xe] = 0x88064a9d;
    param_1[0xf] = 0x88064819;
  }
                    /* WARNING: Treating indirect jump as return */
  return local_18 == 0x9109;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064a34 (size 18 bytes)
 * Callees : hal_GoudaClose@0x88045a18
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064a34(void)

{
  hal_GoudaClose();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064a48 (size 80 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaClose@0x88045a18, hal_GoudaWriteCmd@0x88045258
 * -------------------------------------------------------------------------- */
void FUN_88064a48(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  if (DAT_8239e807 == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x28);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x78);
    do {
      iVar1 = hal_GoudaWriteCmd(0x10);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x78);
    hal_GoudaClose();
    DAT_8239e807 = '\x01';
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x88064a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064a9c (size 68 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88064a9c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  DAT_8239e806 = 0;
  if (DAT_8239e807 == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x36);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteData(0xd0);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x10);
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x88064adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064ae8 (size 68 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88064ae8(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  DAT_8239e806 = 1;
  if (DAT_8239e807 == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x36);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteData(0xa0);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x10);
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x88064b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064b34 (size 170 bytes)
 * Callees : FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064b34(undefined2 param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_88061460();
  uVar2 = 4;
  if (iVar1 != 0) {
    if (DAT_8239e807 == '\0') {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_1);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_1);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2c);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData((param_3 & 0xffff) >> 8);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_3 & 0xff);
      } while (iVar1 != 0);
    }
    FUN_88061454();
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064be4 (size 532 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88064be4(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    iVar1 = hal_GoudaWriteCmd(0xfe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xef);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x96);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x80);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x97);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x99);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x40);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x9d);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xa7);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x50);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xa8);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x50);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xbe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x62);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xa9);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x21);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(8);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xec);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x47);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xf0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x31);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x24);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3f);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x9a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xd);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(8);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x17);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x14);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xf1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x1a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x41);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x24);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x53);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xba);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x29);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2b);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x14);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x14);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x35);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x44);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x21);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x3a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x36);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xd0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xfe);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xff);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x11);
  } while (iVar1 != 0);
  FUN_8200ccd0(0x7ae);
  do {
    iVar1 = hal_GoudaWriteCmd(0x29);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x2c);
  } while (iVar1 != 0);
                    /* WARNING: Could not recover jumptable at 0x88064df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064df8 (size 46 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88064be4@0x88064be4, hal_GoudaSerialOpen@0x88045b40
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064df8(void)

{
  hal_GoudaSerialOpen(1,50000000,&DAT_8809df38,0);
  FUN_8200ccd0(0x333);
  FUN_88064be4();
  DAT_8239e807 = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064e34 (size 36 bytes)
 * Callees : FUN_88045530@0x88045530, FUN_88061454@0x88061454
 * -------------------------------------------------------------------------- */
void FUN_88064e34(void)

{
  FUN_88061454();
  if (DAT_8239e808 != '\0') {
    FUN_88045530(0);
    DAT_8239e808 = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064e5c (size 236 bytes)
 * Callees : FUN_8804574c@0x8804574c, FUN_88064e34@0x88064e34, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88064e5c(ushort *param_1,undefined2 *param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_48 [60];
  
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    if (DAT_8239e806 == '\0') {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(*param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[2]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[1]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[3]);
      } while (iVar1 != 0);
    }
    else {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(*param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[2]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[1]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[3]);
      } while (iVar1 != 0);
    }
    do {
      iVar1 = hal_GoudaWriteCmd(0x2c);
    } while (iVar1 != 0);
    do {
      iVar1 = FUN_8804574c(param_1,0,auStack_48,0x88064e35);
    } while (iVar1 != 0);
  }
  else {
    FUN_88064e34();
  }
                    /* WARNING: Could not recover jumptable at 0x88064f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064f50 (size 154 bytes)
 * Callees : FUN_8804530c@0x8804530c, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88064e5c@0x88064e5c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064f50(ushort *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  uint local_18;
  
  local_18 = param_2 & 0xffff;
  iVar2 = FUN_88061460();
  if (iVar2 == 0) {
    return 4;
  }
  if (DAT_8239e807 == '\0') {
    local_20 = *param_1;
    local_1c = (local_20 + param_1[2]) - 1;
    local_1e = param_1[1];
    local_1a = (local_1e + param_1[3]) - 1;
    if (DAT_8239e806 == '\0') {
      if (((local_20 < 0x80) && (local_1c < 0x80)) && (local_1e < 0xa0)) {
        bVar1 = local_1a < 0xa0;
        goto LAB_88064fc2;
      }
    }
    else if (((local_20 < 0xa0) && (local_1c < 0xa0)) && (local_1e < 0x80)) {
      bVar1 = local_1a < 0x80;
LAB_88064fc2:
      if (bVar1) {
        FUN_8804530c(local_18);
        FUN_88064e5c(&local_20);
        goto LAB_88064fe6;
      }
    }
    FUN_88061454();
    uVar3 = 3;
  }
  else {
    FUN_88061454();
LAB_88064fe6:
    uVar3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88064ff4 (size 272 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_88045530@0x88045530, FUN_88045564@0x88045564, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88064e5c@0x88064e5c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88064ff4(int *param_1,uint param_2,ushort param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  undefined2 local_40;
  ushort local_3e;
  undefined2 local_3c;
  ushort local_3a;
  int local_38;
  uint local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  short local_2a;
  short local_28;
  undefined1 local_26;
  undefined1 local_25;
  uint local_18;
  
  local_18 = param_2 & 0xffff;
  if ((*(ushort *)(param_1 + 1) & 1) != 0) {
    FUN_82006e60("view GDB");
  }
  iVar2 = FUN_88061460();
  if (iVar2 == 0) {
    return 4;
  }
  if (DAT_8239e807 == '\0') {
    local_48 = (short)param_1[3];
    local_44 = local_48 + *(ushort *)(param_1 + 4) + -1;
    local_46 = *(short *)((int)param_1 + 0xe);
    local_42 = local_46 + *(short *)((int)param_1 + 0x12) + -1;
    uVar3 = local_18 + (*(ushort *)(param_1 + 4) - 1);
    local_3a = param_3 + *(short *)((int)param_1 + 0x12) + -1;
    uVar4 = uVar3 & 0xffff;
    local_40 = (undefined2)local_18;
    local_3c = (undefined2)uVar3;
    local_3e = param_3;
    if (DAT_8239e806 == '\0') {
      if (((local_18 < 0x80) && (uVar4 < 0x80)) && (param_3 < 0xa0)) {
        bVar1 = local_3a < 0xa0;
        goto LAB_8806508c;
      }
    }
    else if (((local_18 < 0xa0) && (uVar4 < 0xa0)) && (param_3 < 0x80)) {
      bVar1 = local_3a < 0x80;
LAB_8806508c:
      if (((bVar1) && (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 1))) &&
         ((*(ushort *)((int)param_1 + 0x12) <= *(ushort *)((int)param_1 + 6) &&
          ((param_1[2] ^ 1U) == 0)))) {
        if (*param_1 != 0) {
          local_28 = *(ushort *)((int)param_1 + 6) - 1;
          local_30 = 0;
          local_2e = 0;
          local_2c = 0;
          local_2a = *(ushort *)(param_1 + 1) - 1;
          local_26 = 0xff;
          local_25 = 0;
          local_38 = *param_1;
          local_34 = param_1[2] ^ 1U;
          FUN_88045530(0);
          FUN_88045564(0,&local_38);
          DAT_8239e808 = 0;
        }
        FUN_88064e5c(&local_48,&local_40);
        goto LAB_880650e6;
      }
    }
    FUN_88061454();
    uVar5 = 3;
  }
  else {
    FUN_88061454();
LAB_880650e6:
    uVar5 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065114 (size 156 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88064be4@0x88064be4, FUN_88064ff4@0x88064ff4, hal_GoudaSerialOpen@0x88045b40, hal_GoudaWriteCmd@0x88045258
 * -------------------------------------------------------------------------- */
void FUN_88065114(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  if (DAT_8239e807 == '\0') {
    FUN_88061454();
  }
  else {
    hal_GoudaSerialOpen(1,50000000,&DAT_8809df38,0);
    do {
      iVar1 = hal_GoudaWriteCmd(0xfe);
    } while (iVar1 != 0);
    do {
      local_20 = hal_GoudaWriteCmd(0xef);
    } while (local_20 != 0);
    FUN_8200ccd0(0x333);
    FUN_88064be4();
    DAT_8239e807 = '\0';
    FUN_88061454();
    local_18 = 1;
    local_14 = 0;
    local_12 = 0;
    if (DAT_8239e806 == '\0') {
      local_1c = 0x80;
      local_10 = 0x80;
      local_1a = 0xa0;
    }
    else {
      local_1c = 0xa0;
      local_10 = 0xa0;
      local_1a = 0x80;
    }
    local_e = local_1a;
    FUN_88064ff4(&local_20,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x880651ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880651c0 (size 32 bytes)
 * Callees : FUN_88064a48@0x88064a48, FUN_88065114@0x88065114
 * -------------------------------------------------------------------------- */
void FUN_880651c0(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    FUN_88065114();
  }
  else {
    FUN_88064a48();
  }
                    /* WARNING: Could not recover jumptable at 0x880651dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880651e0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880651e0(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880651e4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880651e4(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880651e8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880651e8(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880651ec (size 20 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880651ec(undefined2 *param_1)

{
  param_1[3] = 0;
  *param_1 = 0x80;
  param_1[1] = 0xa0;
  *(undefined1 *)(param_1 + 2) = 1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065200 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88065200(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065204 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_88065204(void)

{
  return &DAT_8201f30c;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065210 (size 18 bytes)
 * Callees : hal_GoudaClose@0x88045a18
 * -------------------------------------------------------------------------- */
undefined4 FUN_88065210(void)

{
  hal_GoudaClose();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065224 (size 368 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81e038f0@0x81e038f0, FUN_8200ccd0@0x8200ccd0, hal_GoudaClose@0x88045a18, hal_GoudaReadReg16@0x880459c4, hal_GoudaSerialOpen@0x88045b40
 * -------------------------------------------------------------------------- */
bool lcdd_st7735_Probe(undefined4 *param_1)

{
  short local_48 [2];
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  local_48[0] = 0;
  FUN_81e038f0(local_44,0,0x34);
  local_44[0] = 0x20;
  local_40 = 0x42;
  local_3f = 0x28;
  local_3e = 0x28;
  local_3c = 0x42;
  local_38 = 0x42;
  local_34 = 0x42;
  local_30 = 0x42;
  local_2c = 0x42;
  local_22 = 0x32;
  local_28 = 0x42;
  local_24 = 0x42;
  local_20 = 0x11;
  local_18 = 0x11;
  local_3b = 0x28;
  local_3a = 0x28;
  local_37 = 0x28;
  local_36 = 0x28;
  local_33 = 0x28;
  local_32 = 0x28;
  local_2f = 0x28;
  local_2e = 0x28;
  local_2b = 0x28;
  local_2a = 0x28;
  local_27 = 0x28;
  local_26 = 0x28;
  local_23 = 0x28;
  local_1f = 0x28;
  local_1e = 0x28;
  local_1c = 0x11;
  local_1b = 0x28;
  local_1a = 0x28;
  local_17 = 0x28;
  local_16 = 0x28;
  local_14 = 0x11;
  local_13 = 0x28;
  local_12 = 0x28;
  hal_GoudaSerialOpen(0,500000,local_44,0);
  FUN_8200ccd0(0x147);
  hal_GoudaReadReg16(0xdc,local_48);
  hal_GoudaClose();
  FUN_81c03130(0x10007735);
  FUN_81c03130(0x1cd001cd);
  FUN_81c03130(local_48[0]);
  if (local_48[0] == -0xf10) {
    *param_1 = 0x88065b05;
    param_1[1] = 0x88065211;
    param_1[2] = 0x880651e1;
    param_1[3] = 0x88065bdd;
    param_1[5] = 0x880651e5;
    param_1[6] = 0x880651e9;
    param_1[0xb] = 0x880656d1;
    param_1[0xc] = 0x88065201;
    param_1[10] = 0x8806562d;
    param_1[0xf] = 0x88065205;
    param_1[8] = 0x880651ed;
    param_1[7] = 0x88065b41;
    param_1[9] = 0x880654cd;
    param_1[4] = 0x880653e1;
    param_1[0xd] = 0x88065485;
    param_1[0xe] = 0x8806543d;
  }
                    /* WARNING: Treating indirect jump as return */
  return local_48[0] == -0xf10;
}

/* --------------------------------------------------------------------------
 * Address : 0x880653e0 (size 88 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaClose@0x88045a18, hal_GoudaWriteCmd@0x88045258
 * -------------------------------------------------------------------------- */
void FUN_880653e0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  if (DAT_8239e80a == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x28);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x333);
    do {
      iVar1 = hal_GoudaWriteCmd(0x10);
    } while (iVar1 != 0);
    FUN_8200ccd0(0x7ae);
    hal_GoudaClose();
    DAT_8239e80a = '\x01';
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x88065434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806543c (size 62 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_8806543c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  DAT_8239e809 = 0;
  if (DAT_8239e80a == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x36);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteData(0xc0);
    } while (iVar1 != 0);
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x88065476. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065484 (size 62 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88065484(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  DAT_8239e809 = 1;
  if (DAT_8239e80a == '\0') {
    do {
      iVar1 = hal_GoudaWriteCmd(0x36);
    } while (iVar1 != 0);
    do {
      iVar1 = hal_GoudaWriteData(0xa0);
    } while (iVar1 != 0);
  }
  FUN_88061454();
                    /* WARNING: Could not recover jumptable at 0x880654be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880654cc (size 62 bytes)
 * Callees : FUN_88061454@0x88061454, FUN_88061460@0x88061460, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
undefined4 FUN_880654cc(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_88061460();
  uVar2 = 4;
  if (iVar1 != 0) {
    if (DAT_8239e80a == '\0') {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2c);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_3);
      } while (iVar1 != 0);
    }
    FUN_88061454();
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065510 (size 36 bytes)
 * Callees : FUN_88045530@0x88045530, FUN_88061454@0x88061454
 * -------------------------------------------------------------------------- */
void FUN_88065510(void)

{
  FUN_88061454();
  if (DAT_8239e80b != '\0') {
    FUN_88045530(0);
    DAT_8239e80b = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065538 (size 236 bytes)
 * Callees : FUN_8804574c@0x8804574c, FUN_88065510@0x88065510, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_88065538(ushort *param_1,undefined1 *param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_48 [60];
  
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    if (DAT_8239e809 == '\0') {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(*param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[4]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[2]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[6]);
      } while (iVar1 != 0);
    }
    else {
      do {
        iVar1 = hal_GoudaWriteCmd(0x2a);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(*param_2);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[4]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteCmd(0x2b);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[2]);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(param_2[6]);
      } while (iVar1 != 0);
    }
    do {
      iVar1 = hal_GoudaWriteCmd(0x2c);
    } while (iVar1 != 0);
    do {
      iVar1 = FUN_8804574c(param_1,0,auStack_48,0x88065511);
    } while (iVar1 != 0);
  }
  else {
    FUN_88065510();
  }
                    /* WARNING: Could not recover jumptable at 0x88065620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806562c (size 154 bytes)
 * Callees : FUN_8804530c@0x8804530c, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88065538@0x88065538
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806562c(ushort *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  uint local_18;
  
  local_18 = param_2 & 0xffff;
  iVar2 = FUN_88061460();
  if (iVar2 == 0) {
    return 4;
  }
  if (DAT_8239e80a == '\0') {
    local_20 = *param_1;
    local_1c = (local_20 + param_1[2]) - 1;
    local_1e = param_1[1];
    local_1a = (local_1e + param_1[3]) - 1;
    if (DAT_8239e809 == '\0') {
      if (((local_20 < 0x80) && (local_1c < 0x80)) && (local_1e < 0xa0)) {
        bVar1 = local_1a < 0xa0;
        goto LAB_8806569e;
      }
    }
    else if (((local_20 < 0xa0) && (local_1c < 0xa0)) && (local_1e < 0x80)) {
      bVar1 = local_1a < 0x80;
LAB_8806569e:
      if (bVar1) {
        FUN_8804530c(local_18);
        FUN_88065538(&local_20);
        goto LAB_880656c2;
      }
    }
    FUN_88061454();
    uVar3 = 3;
  }
  else {
    FUN_88061454();
LAB_880656c2:
    uVar3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x880656d0 (size 272 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_88045530@0x88045530, FUN_88045564@0x88045564, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_88065538@0x88065538
 * -------------------------------------------------------------------------- */
undefined4 FUN_880656d0(int *param_1,uint param_2,ushort param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  undefined2 local_40;
  ushort local_3e;
  undefined2 local_3c;
  ushort local_3a;
  int local_38;
  uint local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  short local_2a;
  short local_28;
  undefined1 local_26;
  undefined1 local_25;
  uint local_18;
  
  local_18 = param_2 & 0xffff;
  if ((*(ushort *)(param_1 + 1) & 1) != 0) {
    FUN_82006e60("view GDB");
  }
  iVar2 = FUN_88061460();
  if (iVar2 == 0) {
    return 4;
  }
  if (DAT_8239e80a == '\0') {
    local_48 = (short)param_1[3];
    local_44 = local_48 + *(ushort *)(param_1 + 4) + -1;
    local_46 = *(short *)((int)param_1 + 0xe);
    local_42 = local_46 + *(short *)((int)param_1 + 0x12) + -1;
    uVar3 = local_18 + (*(ushort *)(param_1 + 4) - 1);
    local_3a = param_3 + *(short *)((int)param_1 + 0x12) + -1;
    uVar4 = uVar3 & 0xffff;
    local_40 = (undefined2)local_18;
    local_3c = (undefined2)uVar3;
    local_3e = param_3;
    if (DAT_8239e809 == '\0') {
      if (((local_18 < 0x80) && (uVar4 < 0x80)) && (param_3 < 0xa0)) {
        bVar1 = local_3a < 0xa0;
        goto LAB_88065768;
      }
    }
    else if (((local_18 < 0xa0) && (uVar4 < 0xa0)) && (param_3 < 0x80)) {
      bVar1 = local_3a < 0x80;
LAB_88065768:
      if (((bVar1) && (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 1))) &&
         ((*(ushort *)((int)param_1 + 0x12) <= *(ushort *)((int)param_1 + 6) &&
          ((param_1[2] ^ 1U) == 0)))) {
        if (*param_1 != 0) {
          local_28 = *(ushort *)((int)param_1 + 6) - 1;
          local_30 = 0;
          local_2e = 0;
          local_2c = 0;
          local_2a = *(ushort *)(param_1 + 1) - 1;
          local_26 = 0xff;
          local_25 = 0;
          local_38 = *param_1;
          local_34 = param_1[2] ^ 1U;
          FUN_88045530(0);
          FUN_88045564(0,&local_38);
          DAT_8239e80b = 0;
        }
        FUN_88065538(&local_48,&local_40);
        goto LAB_880657c2;
      }
    }
    FUN_88061454();
    uVar5 = 3;
  }
  else {
    FUN_88061454();
LAB_880657c2:
    uVar5 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x880657f0 (size 786 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, hal_GoudaWriteCmd@0x88045258, hal_GoudaWriteData@0x880452a0
 * -------------------------------------------------------------------------- */
void FUN_880657f0(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    iVar1 = hal_GoudaWriteCmd(0x11);
  } while (iVar1 != 0);
  FUN_8200ccd0(0x7ae);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb2);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xb4);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(2);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xc0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xb0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x84);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xc1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xc1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xc2);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xd);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xc3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x8d);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xc4);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x8d);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xee);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xc5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x17);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xe0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xc);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x1f);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x16);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x22);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x1c);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x1f);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x20);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x21);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2b);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x36);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(6);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(2);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0xe1);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xf);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x1d);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xc);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x14);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2d);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x28);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x23);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x28);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x26);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x2e);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x3f);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(8);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(4);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x10);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x3a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(5);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x36);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xd0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x21);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x29);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x2c);
  } while (iVar1 != 0);
  FUN_8200ccd0(0x7ae);
  do {
    iVar1 = hal_GoudaWriteCmd(0x2a);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0x82);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x2b);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteData(0xa3);
  } while (iVar1 != 0);
  do {
    iVar1 = hal_GoudaWriteCmd(0x2c);
  } while (iVar1 != 0);
  sVar2 = 0;
  do {
    sVar3 = 0;
    do {
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      do {
        iVar1 = hal_GoudaWriteData(0);
      } while (iVar1 != 0);
      sVar3 = sVar3 + 1;
    } while (sVar3 != 0xa3);
    sVar2 = sVar2 + 1;
  } while (sVar2 != 0x82);
                    /* WARNING: Could not recover jumptable at 0x88065afe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065b04 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88065b04(void)

{
  hal_GoudaSerialOpen(0,6000000,&DAT_8809df6c,0);
  FUN_8200ccd0(0x333);
  FUN_880657f0();
  DAT_8239e80a = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065b08 (size 42 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_880657f0@0x880657f0, hal_GoudaSerialOpen@0x88045b40
 * -------------------------------------------------------------------------- */
undefined4 FUN_88065b08(undefined4 param_1,undefined4 param_2)

{
  hal_GoudaSerialOpen(param_1,param_2,&DAT_8809df6c,param_1);
  FUN_8200ccd0(0x333);
  FUN_880657f0();
  DAT_8239e80a = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065b40 (size 140 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061454@0x88061454, FUN_88061460@0x88061460, FUN_880656d0@0x880656d0, FUN_880657f0@0x880657f0, hal_GoudaSerialOpen@0x88045b40
 * -------------------------------------------------------------------------- */
void FUN_88065b40(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  
  while (iVar1 = FUN_88061460(), iVar1 == 0) {
    FUN_8200ccd0(0x32);
  }
  if (DAT_8239e80a == '\0') {
    FUN_88061454();
  }
  else {
    hal_GoudaSerialOpen(0,6000000,&DAT_8809df6c,0);
    FUN_8200ccd0(0x666);
    FUN_880657f0();
    DAT_8239e80a = '\0';
    FUN_88061454();
    local_20 = 0;
    local_18 = 1;
    local_14 = 0;
    local_12 = 0;
    if (DAT_8239e809 == '\0') {
      local_1c = 0x80;
      local_10 = 0x80;
      local_1a = 0xa0;
    }
    else {
      local_1c = 0xa0;
      local_10 = 0xa0;
      local_1a = 0x80;
    }
    local_e = local_1a;
    FUN_880656d0(&local_20,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88065bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065bdc (size 32 bytes)
 * Callees : FUN_880653e0@0x880653e0, FUN_88065b40@0x88065b40
 * -------------------------------------------------------------------------- */
void FUN_88065bdc(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    FUN_88065b40();
  }
  else {
    FUN_880653e0();
  }
                    /* WARNING: Could not recover jumptable at 0x88065bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065bfc (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88065bfc(int param_1,uint param_2,uint param_3,undefined1 *param_4,byte param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_428 [1024];
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  int *piStack_18;
  uint uStack_14;
  
  uStack_24 = param_3 & 0xffff;
  iStack_20 = *(int *)(param_1 + 0x10) + 1 + (param_2 & 0xffff);
  uStack_14 = (uint)param_5 << 5;
  do {
    iStack_28 = iStack_20 + -1;
    FUN_88053698(auStack_428,0,0x200);
    if (uStack_24 == 0) {
      if (uStack_14 < 0x201) {
        if (uStack_14 == 0x200) {
          iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
          pcVar1 = *(code **)(iVar2 + 0x2c);
          uVar4 = *(undefined4 *)(iVar2 + 0x14);
LAB_88065db4:
          (*pcVar1)(uVar4,iStack_28,param_4);
        }
        else {
          iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
          piStack_18 = &DAT_8238dcc0;
          iVar2 = (**(code **)(iVar2 + 0x28))(*(undefined4 *)(iVar2 + 0x14),iStack_28,auStack_428);
          if (iVar2 == 0) {
            FUN_88053664(auStack_428,param_4,uStack_14);
            iVar3 = **(int **)(param_1 + 0x40);
            iVar2 = *piStack_18;
            goto LAB_88065da8;
          }
        }
LAB_88065df6:
                    /* WARNING: Could not recover jumptable at 0x88065e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      iVar2 = (**(code **)(iVar2 + 0x2c))(*(undefined4 *)(iVar2 + 0x14),iStack_28,param_4);
      if (iVar2 != 0) goto LAB_88065df6;
      param_4 = param_4 + 0x200;
    }
    else {
      uStack_1c = uStack_14 + uStack_24;
      if (uStack_1c < 0x201) {
        iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
        iVar2 = (**(code **)(iVar2 + 0x28))(*(undefined4 *)(iVar2 + 0x14),iStack_28,auStack_428);
        if (iVar2 == 0) {
          FUN_88053664(auStack_428 + uStack_24,param_4,uStack_14);
          iVar3 = **(int **)(param_1 + 0x40);
          iVar2 = DAT_8238dcc0;
LAB_88065da8:
          iVar2 = iVar2 + iVar3 * 0x54;
          pcVar1 = *(code **)(iVar2 + 0x2c);
          uVar4 = *(undefined4 *)(iVar2 + 0x14);
          param_4 = auStack_428;
          goto LAB_88065db4;
        }
        goto LAB_88065df6;
      }
      iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      iVar2 = (**(code **)(iVar2 + 0x28))(*(undefined4 *)(iVar2 + 0x14),iStack_28,auStack_428);
      if (iVar2 != 0) goto LAB_88065df6;
      uStack_14 = 0x200 - uStack_24;
      FUN_88053664(auStack_428 + uStack_24,param_4,uStack_14);
      iVar2 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      iVar2 = (**(code **)(iVar2 + 0x2c))(*(undefined4 *)(iVar2 + 0x14),iStack_28,auStack_428);
      if (iVar2 != 0) goto LAB_88065df6;
      param_4 = param_4 + uStack_14;
      uStack_14 = uStack_1c;
    }
    iStack_20 = iStack_20 + 1;
    uStack_14 = uStack_14 - 0x200;
    uStack_24 = 0;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88065c04 (size 514 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88065c04(int param_1,uint param_2,uint param_3,undefined1 *param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  byte in_stack_00000410;
  undefined1 auStack_28 [40];
  
  param_3 = param_3 & 0xffff;
  iVar1 = *(int *)(param_1 + 0x10) + 1 + (param_2 & 0xffff);
  uVar3 = (uint)in_stack_00000410 << 5;
  do {
    iVar6 = iVar1 + -1;
    FUN_88053698(auStack_28,0,0x200);
    if (param_3 == 0) {
      if (uVar3 < 0x201) {
        if (uVar3 == 0x200) {
          iVar1 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
          pcVar2 = *(code **)(iVar1 + 0x2c);
          uVar5 = *(undefined4 *)(iVar1 + 0x14);
LAB_88065db4:
          (*pcVar2)(uVar5,iVar6,param_4);
        }
        else {
          iVar1 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
          iVar1 = (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x14),iVar6,auStack_28);
          if (iVar1 == 0) {
            FUN_88053664(auStack_28,param_4,uVar3);
            iVar1 = **(int **)(param_1 + 0x40);
            goto LAB_88065da8;
          }
        }
LAB_88065df6:
                    /* WARNING: Could not recover jumptable at 0x88065e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      iVar4 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      iVar6 = (**(code **)(iVar4 + 0x2c))(*(undefined4 *)(iVar4 + 0x14),iVar6,param_4);
      if (iVar6 != 0) goto LAB_88065df6;
      param_4 = param_4 + 0x200;
    }
    else {
      if (uVar3 + param_3 < 0x201) {
        iVar1 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
        iVar1 = (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x14),iVar6,auStack_28);
        if (iVar1 == 0) {
          FUN_88053664(auStack_28 + param_3,param_4,uVar3);
          iVar1 = **(int **)(param_1 + 0x40);
LAB_88065da8:
          iVar1 = DAT_8238dcc0 + iVar1 * 0x54;
          pcVar2 = *(code **)(iVar1 + 0x2c);
          uVar5 = *(undefined4 *)(iVar1 + 0x14);
          param_4 = auStack_28;
          goto LAB_88065db4;
        }
        goto LAB_88065df6;
      }
      iVar4 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      iVar4 = (**(code **)(iVar4 + 0x28))(*(undefined4 *)(iVar4 + 0x14),iVar6,auStack_28);
      if (iVar4 != 0) goto LAB_88065df6;
      FUN_88053664(auStack_28 + param_3,param_4,0x200 - param_3);
      iVar4 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      iVar6 = (**(code **)(iVar4 + 0x2c))(*(undefined4 *)(iVar4 + 0x14),iVar6,auStack_28);
      if (iVar6 != 0) goto LAB_88065df6;
      param_4 = param_4 + (0x200 - param_3);
      uVar3 = uVar3 + param_3;
    }
    iVar1 = iVar1 + 1;
    uVar3 = uVar3 - 0x200;
    param_3 = 0;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88065e0c (size 20 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88065e0c(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,char *param_6
                 )

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_430;
  byte abStack_42c [1028];
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  
  uStack_20 = param_4 & 0xffff;
  cVar3 = '\0';
  param_3 = param_3 & 0xff;
  iStack_28 = 0;
  iStack_18 = param_5;
  uStack_430 = param_2;
  do {
    iVar2 = FUN_8805b9dc(param_1,uStack_430);
    if (iVar2 != 0) {
      iStack_24 = 0;
      break;
    }
    iVar2 = iStack_18;
    for (uStack_1c = param_3; iStack_18 = iVar2, uStack_1c < *(byte *)(param_1 + 0x28);
        uStack_1c = uStack_1c + 1 & 0xff) {
      FUN_88053698(abStack_42c,0,0x200);
      iStack_24 = FUN_8805b848(param_1,uStack_430,uStack_1c,abStack_42c);
      if (iStack_24 != 0) {
        iStack_24 = -0x3eb;
        goto LAB_88066078;
      }
      pbVar4 = abStack_42c + uStack_20;
      iVar2 = iStack_18;
      for (; uStack_20 < 0x200; uStack_20 = uStack_20 + 0x20) {
        if (iStack_28 == 1) {
          if (((((pbVar4[0xb] & 0x3f) == 0xf) || (*pbVar4 == 0xe5)) || (*pbVar4 == 0)) ||
             ((pbVar4[0xb] & 8) != 0)) goto LAB_88065fde;
LAB_88065f24:
          FUN_88053664(iVar2,pbVar4,0x20);
          cVar3 = cVar3 + '\x01';
          goto LAB_88066078;
        }
        if (iStack_28 == 0) {
          bVar1 = *pbVar4;
          if ((pbVar4[0xb] & 0x3f) == 0xf) {
            if ((bVar1 != 0xe5) && ((bVar1 & 0x7f) == 0x41)) {
              iStack_18 = iVar2;
              FUN_88053664(iVar2,pbVar4,0x20);
              iStack_28 = 1;
LAB_88065f98:
              cVar3 = cVar3 + '\x01';
              iVar2 = iStack_18 + 0x20;
              goto LAB_88065fe8;
            }
            bVar1 = *pbVar4;
            if (((bVar1 != 0xe5) && ((bVar1 & 0x40) != 0)) && ((bVar1 & 0x3f) != 1)) {
              iStack_18 = iVar2;
              FUN_88053664(iVar2,pbVar4,0x20);
              iStack_28 = 2;
              goto LAB_88065f68;
            }
          }
          else if (((bVar1 != 0xe5) && (bVar1 != 0)) && ((pbVar4[0xb] & 8) == 0)) goto LAB_88065f24;
          DAT_82399920 = 0x3fa;
          iStack_24 = -0x401;
          goto LAB_88066078;
        }
        if (iStack_28 == 2) {
          if ((pbVar4[0xb] & 0x3f) == 0xf) {
            if ((*pbVar4 != 0xe5) && ((*pbVar4 & 0x3f) == 1)) {
LAB_88065f4c:
              iStack_18 = iVar2;
              FUN_88053664(iVar2,pbVar4,0x20);
              iStack_28 = 1;
LAB_88065f68:
              cVar3 = cVar3 + '\x01';
              iVar2 = iStack_18 + 0x20;
              goto LAB_88065fe8;
            }
            if ((*pbVar4 != 0xe5) && (1 < (*pbVar4 & 0x3f))) {
              iStack_18 = iVar2;
              FUN_88053664(iVar2,pbVar4,0x20);
              iStack_28 = 3;
              goto LAB_88065f98;
            }
          }
LAB_88065fde:
          cVar3 = '\0';
          iStack_28 = 0;
          iVar2 = param_5;
        }
        else if (iStack_28 == 3) {
          if ((pbVar4[0xb] & 0x3f) == 0xf) {
            if ((*pbVar4 != 0xe5) && (1 < (*pbVar4 & 0x3f))) {
              iStack_18 = iVar2;
              FUN_88053664(iVar2,pbVar4,0x20);
              cVar3 = cVar3 + '\x01';
              iVar2 = iStack_18 + 0x20;
              goto LAB_88065fe8;
            }
            if ((*pbVar4 != 0xe5) && ((*pbVar4 & 0x3f) == 1)) goto LAB_88065f4c;
          }
          goto LAB_88065fde;
        }
LAB_88065fe8:
        pbVar4 = pbVar4 + 0x20;
      }
      uStack_20 = 0;
    }
    iStack_24 = FUN_8805cecc(param_1,uStack_430,&uStack_430);
    param_3 = 0;
  } while (iStack_24 == 0);
LAB_88066078:
  *param_6 = cVar3;
                    /* WARNING: Could not recover jumptable at 0x8806608e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88065e20 (size 626 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805b848@0x8805b848, FUN_8805b9dc@0x8805b9dc, FUN_8805cecc@0x8805cecc
 * -------------------------------------------------------------------------- */
void FUN_88065e20(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint in_v0;
  int iVar2;
  int iVar3;
  char cVar4;
  uint unaff_s1;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000410;
  char *in_stack_00000414;
  undefined4 local_30;
  byte abStack_2c [44];
  
  cVar4 = '\0';
  uVar5 = unaff_s1 & in_v0;
  iVar7 = 0;
  iVar3 = in_stack_00000410;
  local_30 = param_2;
  while (iVar2 = FUN_8805b9dc(param_1,local_30), iVar2 == 0) {
    for (; uVar5 < *(byte *)(param_1 + 0x28); uVar5 = uVar5 + 1 & 0xff) {
      FUN_88053698(abStack_2c,0,0x200);
      iVar2 = FUN_8805b848(param_1,local_30,uVar5,abStack_2c);
      if (iVar2 != 0) goto LAB_88066078;
      pbVar6 = abStack_2c + param_4;
      for (; param_4 < 0x200; param_4 = param_4 + 0x20) {
        if (iVar7 == 1) {
          if (((((pbVar6[0xb] & 0x3f) == 0xf) || (*pbVar6 == 0xe5)) || (*pbVar6 == 0)) ||
             ((pbVar6[0xb] & 8) != 0)) goto LAB_88065fde;
LAB_88065f24:
          FUN_88053664(iVar3,pbVar6,0x20);
          cVar4 = cVar4 + '\x01';
          goto LAB_88066078;
        }
        if (iVar7 == 0) {
          bVar1 = *pbVar6;
          if ((pbVar6[0xb] & 0x3f) == 0xf) {
            if ((bVar1 != 0xe5) && ((bVar1 & 0x7f) == 0x41)) {
              FUN_88053664(iVar3,pbVar6,0x20);
              iVar7 = 1;
LAB_88065f98:
              cVar4 = cVar4 + '\x01';
              iVar3 = iVar3 + 0x20;
              goto LAB_88065fe8;
            }
            bVar1 = *pbVar6;
            if (((bVar1 != 0xe5) && ((bVar1 & 0x40) != 0)) && ((bVar1 & 0x3f) != 1)) {
              FUN_88053664(iVar3,pbVar6,0x20);
              iVar7 = 2;
              goto LAB_88065f68;
            }
          }
          else if (((bVar1 != 0xe5) && (bVar1 != 0)) && ((pbVar6[0xb] & 8) == 0)) goto LAB_88065f24;
          DAT_82399920 = 0x3fa;
          goto LAB_88066078;
        }
        if (iVar7 == 2) {
          if ((pbVar6[0xb] & 0x3f) == 0xf) {
            if ((*pbVar6 != 0xe5) && ((*pbVar6 & 0x3f) == 1)) {
LAB_88065f4c:
              FUN_88053664(iVar3,pbVar6,0x20);
              iVar7 = 1;
LAB_88065f68:
              cVar4 = cVar4 + '\x01';
              iVar3 = iVar3 + 0x20;
              goto LAB_88065fe8;
            }
            if ((*pbVar6 != 0xe5) && (1 < (*pbVar6 & 0x3f))) {
              FUN_88053664(iVar3,pbVar6,0x20);
              iVar7 = 3;
              goto LAB_88065f98;
            }
          }
LAB_88065fde:
          cVar4 = '\0';
          iVar7 = 0;
          iVar3 = in_stack_00000410;
        }
        else if (iVar7 == 3) {
          if ((pbVar6[0xb] & 0x3f) == 0xf) {
            if ((*pbVar6 != 0xe5) && (1 < (*pbVar6 & 0x3f))) {
              FUN_88053664(iVar3,pbVar6,0x20);
              cVar4 = cVar4 + '\x01';
              iVar3 = iVar3 + 0x20;
              goto LAB_88065fe8;
            }
            if ((*pbVar6 != 0xe5) && ((*pbVar6 & 0x3f) == 1)) goto LAB_88065f4c;
          }
          goto LAB_88065fde;
        }
LAB_88065fe8:
        pbVar6 = pbVar6 + 0x20;
      }
      param_4 = 0;
    }
    iVar2 = FUN_8805cecc(param_1,local_30,&local_30);
    uVar5 = 0;
    if (iVar2 != 0) break;
  }
LAB_88066078:
  *in_stack_00000414 = cVar4;
                    /* WARNING: Could not recover jumptable at 0x8806608e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

