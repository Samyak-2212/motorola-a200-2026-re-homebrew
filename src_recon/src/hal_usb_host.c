/*
 * Reconstructed module: hal_usb_host.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 28
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88004fe0 (size 82 bytes)
 * MMIO    : 0xa1a3f000, 0xa1a3f008
 * Callees : FUN_81c031a4@0x81c031a4
 * -------------------------------------------------------------------------- */
int FUN_88004fe0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = *DAT_81c03320;
  iVar4 = 0;
  iVar2 = FUN_81c031a4();
  do {
    uVar1 = DAT_a1a3f008;
    if ((uVar1 & 1) != 0) {
      if (iVar4 == 0) {
        DAT_a1a3f008 = param_1;
      }
LAB_88005022:
      *DAT_81c03320 = uVar5;
                    /* WARNING: Treating indirect jump as return */
      return iVar4;
    }
    if (iVar4 != 0) {
      iVar4 = 1;
      goto LAB_88005022;
    }
    iVar3 = FUN_81c031a4();
    if (4 < (uint)(iVar3 - iVar2)) {
      iVar4 = 1;
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88015680 (size 86 bytes)
 * MMIO    : 0xa1a3f010, 0xa1a3f018
 * Callees : FUN_81c03130@0x81c03130, FUN_81e01068@0x81e01068, FUN_82004ac0@0x82004ac0, FUN_82004ad8@0x82004ad8
 * -------------------------------------------------------------------------- */
void FUN_88015680(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a3f010;
  uVar1 = uVar1 & 0xff;
  DAT_a1a3f018 = 1;
  if (uVar1 == 0xc0) {
    FUN_82004ad8();
    goto LAB_880156ce;
  }
  if (uVar1 < 0xc1) {
    if (uVar1 == 0) goto LAB_880156ce;
  }
  else {
    if (uVar1 == 0xc1) {
      FUN_82004ac0();
      goto LAB_880156ce;
    }
    if (uVar1 == 0xef) {
      FUN_81e01068();
      goto LAB_880156ce;
    }
  }
  FUN_81c03130(0xff000002);
  FUN_81c03130(uVar1 | 0xe2000000);
LAB_880156ce:
                    /* WARNING: Could not recover jumptable at 0x880156d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880156e4 (size 82 bytes)
 * MMIO    : 0xa1a3f010
 * Callees : FUN_81c03130@0x81c03130, FUN_81e01068@0x81e01068, FUN_82006830@0x82006830
 * -------------------------------------------------------------------------- */
void FUN_880156e4(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a3f010;
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0xee) {
    DAT_8238ec88 = 0xee;
    FUN_82006830();
  }
  else if (uVar1 == 0xff) {
    DAT_8238ec88 = 0xff;
    FUN_81e01068();
  }
  else if (uVar1 == 0) {
    DAT_8238ec88 = 0;
  }
  else if (DAT_8238ec88 != uVar1) {
    DAT_8238ec88 = uVar1;
    FUN_81c03130(0xff000002);
    FUN_81c03130(uVar1 | 0xe1000000);
  }
                    /* WARNING: Could not recover jumptable at 0x88015732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803610c (size 104 bytes)
 * MMIO    : 0xa1a80900, 0xa1a80910, 0xa1a80b00, 0xa1a80b10
 * Callees : FUN_880360d0@0x880360d0
 * -------------------------------------------------------------------------- */
void FUN_8803610c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  uVar2 = param_1 & 0x7f;
  if ((param_1 & 0xff) >> 7 == 0) {
    if (uVar2 == 0) {
      puVar3 = &DAT_a1a80b00;
      puVar5 = &DAT_a1a80b10;
      goto LAB_88036142;
    }
    iVar4 = uVar2 + 0x58;
  }
  else {
    if (uVar2 == 0) {
      puVar3 = &DAT_a1a80900;
      puVar5 = &DAT_a1a80910;
      goto LAB_88036142;
    }
    iVar4 = uVar2 + 0x48;
  }
  puVar5 = &DAT_a1a80010 + iVar4 * 8;
  puVar3 = (uint *)(&hwp_usbc + iVar4 * 0x20);
LAB_88036142:
  uVar2 = FUN_880360d0(param_1 & 0xff);
  uVar1 = (int)uVar2 >> 6;
  if ((int)uVar2 < 0x40) {
    uVar1 = 1;
  }
  *puVar5 = (uVar1 & 0x3ff) << 0x13 | uVar2 & 0x7ffff;
  *puVar3 = *puVar3 | 0x84000000;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880361cc (size 168 bytes)
 * MMIO    : 0xa1a80910, 0xa1a80b10
 * Callees : FUN_880360d0@0x880360d0, FUN_8803610c@0x8803610c
 * -------------------------------------------------------------------------- */
void FUN_880361cc(void)

{
  int iVar1;
  uint in_v1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = in_v1 & 0x7f;
  if ((char)in_v1 < '\0') {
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
  iVar1 = FUN_880360d0();
  iVar1 = iVar1 - (*puVar2 & 0x7ffff);
  iVar3 = iVar3 - iVar1;
  *piVar5 = iVar3;
  piVar5[1] = piVar5[1] + iVar1;
  if ((*puVar2 & 0x7ffff) == 0) {
    if (iVar3 != 0) {
LAB_88036262:
      FUN_8803610c(in_v1);
      goto LAB_8803626a;
    }
    if (iVar1 == 0x40) {
      if (((1 << (in_v1 & 0x1f) & DAT_82016d78) != 0) && ((char)in_v1 < '\0')) goto LAB_88036262;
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
 * Address : 0x88036290 (size 30 bytes)
 * MMIO    : 0xa1a80000, 0xa1a80b00, 0xa1a80b10, 0xa1a80b14
 * -------------------------------------------------------------------------- */
void FUN_88036290(void)

{
  uint uVar1;
  
  DAT_a1a80b10 = 0x60080008;
  DAT_a1a80b14 = 0xa236d950;
  uVar1 = DAT_a1a80b00;
  DAT_a1a80b00 = uVar1 | 0x84000000;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036368 (size 102 bytes)
 * MMIO    : 0xa1a80000, 0xa1a80010, 0xa1a80804
 * Callees : FUN_81c031a4@0x81c031a4
 * -------------------------------------------------------------------------- */
void FUN_88036368(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_81c031a4();
  iVar3 = FUN_81c031a4();
  uVar1 = DAT_a1a80804;
  DAT_a1a80804 = uVar1 | 0x80;
  while ((uVar1 = DAT_a1a80804, (uVar1 & 4) == 0 && ((uint)(iVar3 - iVar2) < 0x666))) {
    iVar3 = FUN_81c031a4();
  }
  DAT_a1a80010 = (param_1 & 0x1f) << 6 | 0x20;
  uVar1 = DAT_a1a80804;
  DAT_a1a80804 = uVar1 | 0x100;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880363d4 (size 212 bytes)
 * MMIO    : 0xa1a80000, 0xa1a80008, 0xa1a8000c, 0xa1a80010, 0xa1a80018, 0xa1a80024, 0xa1a80028, 0xa1a80044, 0xa1a80048, 0xa1a80104, 0xa1a80800
 * Callees : FUN_81c031a4@0x81c031a4
 * -------------------------------------------------------------------------- */
void FUN_880363d4(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  iVar4 = FUN_81c031a4();
  iVar5 = FUN_81c031a4();
  uVar7 = DAT_a1a80048;
  DAT_82016ddc = (char)((uVar7 & 0x3c00) >> 10) + 1;
  DAT_a1a80010 = 1;
  while( true ) {
    bVar3 = DAT_82016ddc;
    iVar1 = DAT_a1a80010;
    if ((iVar1 < 0) || (0x665 < (uint)(iVar5 - iVar4))) break;
    iVar5 = FUN_81c031a4();
  }
  DAT_a1a80024 = 0x40;
  DAT_a1a80028 = 0x300040;
  uVar8 = 2;
  iVar4 = 0;
  uVar7 = 0x70;
  for (bVar6 = 1; bVar6 < bVar3; bVar6 = bVar6 + 1) {
    uVar2 = DAT_a1a80044;
    if ((uVar2 >> (uVar8 & 0x1f) & 3) < 2) {
      *(uint *)(&UNK_a1a80004 + (iVar4 + 0x40) * 4) = uVar7 | 0x300000;
      uVar7 = uVar7 + 0x30 & 0xffff;
    }
    iVar4 = iVar4 + 1;
    uVar8 = uVar8 + 2;
  }
  DAT_a1a80008 = 0x26;
  uVar7 = DAT_a1a80008;
  DAT_a1a80008 = uVar7 | 1;
  uVar7 = DAT_a1a8000c;
  DAT_a1a8000c = uVar7 | 0x1408;
  uVar7 = DAT_a1a80800;
  DAT_a1a80800 = uVar7 & 0xffffe7fc;
  uVar7 = DAT_a1a80800;
  DAT_a1a80800 = uVar7 | 3;
  uVar7 = DAT_a1a80018;
  DAT_a1a80018 = uVar7 | 0x3c00;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880364b8 (size 374 bytes)
 * Ghidra  : FUN_880364b8 -> inferred hal_UsbDisableEp_880364b8
 * MMIO    : 0xa1a80000, 0xa1a80008, 0xa1a80014, 0xa1a80804, 0xa1a8081c, 0xa1a80b08
 * Strings : hal_UsbDisableEp: Ep number invalid
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82006e60@0x82006e60, FUN_88036190@0x88036190, FUN_88036368@0x88036368
 * -------------------------------------------------------------------------- */
void hal_UsbDisableEp_880364b8(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  char cVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  uint *local_30;
  int local_24;
  
  uVar8 = param_1 & 0x7f;
  iVar1 = FUN_81c031a4();
  if (uVar8 < 0x10) {
    if (uVar8 != 0) goto LAB_880364e8;
    local_30 = &DAT_a1a80b08;
    puVar6 = &DAT_a1a80908;
    puVar4 = &DAT_a1a80b00;
    puVar5 = &DAT_a1a80900;
  }
  else {
    FUN_82006e60("hal_UsbDisableEp: Ep number invalid");
LAB_880364e8:
    puVar5 = (uint *)(&hwp_usbc + (uVar8 + 0x48) * 0x20);
    puVar4 = (uint *)(&hwp_usbc + (uVar8 + 0x58) * 0x20);
    puVar6 = &DAT_a1a80008 + (uVar8 + 0x48) * 8;
    local_30 = &DAT_a1a80008 + (uVar8 + 0x58) * 8;
  }
  cVar7 = (char)param_1;
  if (cVar7 < '\0') {
    local_24 = 0;
    puVar4 = puVar5;
    local_30 = puVar6;
  }
  else {
    local_24 = 0x10;
  }
  if (uVar8 == 0) {
    if ((int)*puVar4 < 0) {
      uVar2 = 0x48000000;
    }
    else {
      uVar2 = 0x8000000;
    }
    *puVar4 = uVar2;
    uVar2 = 9;
    puVar4 = local_30;
  }
  else {
    if ((int)*puVar4 < 0) {
      if (cVar7 < '\0') {
        iVar3 = FUN_81c031a4();
        while (((*puVar6 & 0x40) == 0 && ((uint)(iVar3 - iVar1) < 0x666))) {
          *puVar5 = *puVar5 | 0x8000000;
          iVar3 = FUN_81c031a4();
        }
      }
      else {
        while( true ) {
          iVar3 = FUN_81c031a4();
          uVar2 = DAT_a1a80014;
          if (((uVar2 & 0x80) != 0) || (0x665 < (uint)(iVar3 - iVar1))) break;
          uVar2 = DAT_a1a80804;
          DAT_a1a80804 = uVar2 | 0x200;
        }
      }
      *puVar4 = 0x48000000;
      do {
        iVar3 = FUN_81c031a4();
        if ((*local_30 & 2) != 0) break;
      } while ((uint)(iVar3 - iVar1) < 0x666);
      *local_30 = 2;
      if (cVar7 < '\0') {
        FUN_88036368(uVar8);
      }
      else {
        uVar2 = DAT_a1a80804;
        DAT_a1a80804 = uVar2 | 0x400;
      }
      goto LAB_880365f8;
    }
    uVar2 = 0x8000000;
  }
  *puVar4 = uVar2;
LAB_880365f8:
  FUN_88036368(uVar8);
  FUN_88036190(param_1 & 0xff);
  if (uVar8 != 0) {
    uVar2 = DAT_a1a8081c;
    uVar8 = ~(1 << (local_24 + uVar8 & 0x1f));
    DAT_a1a8081c = uVar2 & uVar8;
    DAT_82016d7c = DAT_82016d7c & uVar8;
  }
                    /* WARNING: Could not recover jumptable at 0x8803662a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880366f8 (size 196 bytes)
 * MMIO    : 0xa1a80000, 0xa1a80010, 0xa1a80804
 * Callees : FUN_81c031a4@0x81c031a4, FUN_880360a4@0x880360a4, FUN_88036654@0x88036654
 * -------------------------------------------------------------------------- */
void FUN_880366f8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_81c031a4();
  iVar3 = FUN_81c031a4();
  uVar1 = DAT_a1a80804;
  DAT_a1a80804 = uVar1 | 0x80;
  while ((uVar1 = DAT_a1a80804, (uVar1 & 4) == 0 && ((uint)(iVar3 - iVar2) < 0x666))) {
    iVar3 = FUN_81c031a4();
  }
  DAT_a1a80010 = 0x420;
  uVar1 = DAT_a1a80804;
  DAT_a1a80804 = uVar1 | 0x100;
  iVar2 = FUN_81c031a4();
  iVar3 = FUN_81c031a4();
  uVar1 = DAT_a1a80804;
  DAT_a1a80804 = uVar1 | 0x200;
  while ((uVar1 = DAT_a1a80804, (uVar1 & 8) == 0 && ((uint)(iVar3 - iVar2) < 0x666))) {
    iVar3 = FUN_81c031a4();
  }
  uVar1 = DAT_a1a80010;
  DAT_a1a80010 = uVar1 | 0x10;
  uVar1 = DAT_a1a80804;
  DAT_a1a80804 = uVar1 | 0x400;
  DAT_82016dd9 = 0;
  DAT_82016dde = 0;
  FUN_88036654();
  DAT_82016d60 = 0;
  FUN_880360a4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880367c4 (size 102 bytes)
 * MMIO    : 0xa1a80000, 0xa1a80008, 0xa1a80010
 * Callees : FUN_81c031a4@0x81c031a4, FUN_820145e8@0x820145e8, FUN_880363d4@0x880363d4, FUN_880366f8@0x880366f8
 * -------------------------------------------------------------------------- */
void FUN_880367c4(char param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_81c031a4();
  iVar4 = FUN_81c031a4();
  if (param_1 == '\x01') {
    uVar1 = DAT_a1a80008;
    if ((uVar1 & 0x20) == 0) {
      return;
    }
    DAT_a1a80010 = 1;
    while ((iVar2 = DAT_a1a80010, -1 < iVar2 && ((uint)(iVar4 - iVar3) < 0x666))) {
      iVar4 = FUN_81c031a4();
    }
    FUN_880366f8();
    FUN_880363d4();
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  FUN_820145e8(6,uVar5);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036830 (size 218 bytes)
 * Ghidra  : FUN_88036830 -> inferred hal_UsbEpTransfertDone_88036830
 * MMIO    : 0xa1a8081c, 0xa1a80908, 0xa1a80b08
 * Strings : hal_UsbEpTransfertDone: Ep number invalid | hal_UsbEpTransfertDone: IN EP%i is in interrupt mode | hal_UsbEpTransfertDone: OUT EP%i is in interrupt mode
 * Callees : FUN_82006e60@0x82006e60, FUN_88036190@0x88036190, FUN_880361c8@0x880361c8
 * -------------------------------------------------------------------------- */
bool hal_UsbEpTransfertDone_88036830(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_1 & 0xff;
  uVar5 = param_1 & 0x7f;
  if (0xf < uVar5) {
    FUN_82006e60("hal_UsbEpTransfertDone: Ep number invalid");
  }
  if (uVar6 >> 7 == 0) {
    if ((1 << (uVar5 + 0x10 & 0x1f) & DAT_82016d7c) != 0) {
      FUN_82006e60("hal_UsbEpTransfertDone: OUT EP%i is in interrupt mode",uVar5);
    }
    if (uVar5 == 0) {
      puVar4 = &DAT_a1a80b08;
    }
    else {
      puVar4 = &DAT_a1a80b08 + uVar5 * 8;
    }
    bVar1 = false;
    iVar3 = 0x10;
  }
  else {
    if ((1 << (param_1 & 0x1f) & DAT_82016d7c) != 0) {
      FUN_82006e60("hal_UsbEpTransfertDone: IN EP%i is in interrupt mode",uVar5);
    }
    if ((&DAT_82016d60)[(uVar5 + 8) * 2] == -1) {
      return true;
    }
    if (uVar5 == 0) {
      puVar4 = &DAT_a1a80908;
    }
    else {
      puVar4 = &DAT_a1a80908 + uVar5 * 8;
    }
    if ((*puVar4 & 8) == 0) {
      bVar1 = false;
      iVar3 = 0;
    }
    else {
      *puVar4 = 8;
      FUN_88036190(uVar6);
      bVar1 = true;
      iVar3 = 0;
    }
  }
  if ((*puVar4 & 1) != 0) {
    *puVar4 = 1;
    iVar2 = FUN_880361c8(uVar6);
    bVar1 = iVar2 == 1;
  }
  uVar6 = DAT_a1a8081c;
  DAT_a1a8081c = 1 << (iVar3 + uVar5 & 0x1f) | uVar6;
                    /* WARNING: Treating indirect jump as return */
  return bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036928 (size 48 bytes)
 * Ghidra  : FUN_88036928 -> inferred hal_UsbEpRxTransferedSize_88036928
 * Strings : hal_UsbEpRxTransferedSize: Ep number invalid
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_UsbEpRxTransferedSize_88036928(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((0xf < (param_1 & 0x7f)) && ((param_1 & 0xff) >> 7 == 0)) {
    FUN_82006e60("hal_UsbEpRxTransferedSize: Ep number invalid");
  }
                    /* WARNING: Could not recover jumptable at 0x88036954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036960 (size 96 bytes)
 * Ghidra  : FUN_88036960 -> inferred hal_UsbEpEnableInterrupt_88036960
 * Strings : hal_UsbEpEnableInterrupt: Ep number invalid
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_UsbEpEnableInterrupt_88036960(uint param_1,char param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = param_1 & 0x7f;
  if (0xf < uVar1) {
    FUN_82006e60("hal_UsbEpEnableInterrupt: Ep number invalid");
  }
  if (param_2 == '\x01') {
    if (-1 < (char)param_1) {
      uVar1 = uVar1 + 0x10;
    }
    DAT_82016d7c = 1 << (uVar1 & 0x1f) | DAT_82016d7c;
  }
  else {
    if (-1 < (char)param_1) {
      uVar1 = uVar1 + 0x10;
    }
    DAT_82016d7c = ~(1 << (uVar1 & 0x1f)) & DAT_82016d7c;
  }
                    /* WARNING: Could not recover jumptable at 0x880369bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880369c8 (size 162 bytes)
 * MMIO    : 0xa1a80914
 * Strings : Out transfert (size = %i) is not a multiple of Max Packet Size %i
 * Callees : FUN_82006e60@0x82006e60, FUN_8803610c@0x8803610c
 * -------------------------------------------------------------------------- */
void FUN_880369c8(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = param_1 & 0x7f;
  if ((param_1 & 0xff) >> 7 == 0) {
    if ((param_3 & 0x3f) != 0) {
      FUN_82006e60("Out transfert (size = %i) is not a multiple of Max Packet Size %i",
                   param_3 & 0xffff,0x40);
    }
    puVar3 = &DAT_82016dc0 + uVar4 * 2;
    if (uVar4 == 0) {
      puVar1 = &DAT_a1a80b14;
      goto LAB_88036a28;
    }
    iVar2 = uVar4 * 0x20 + 0xb14;
  }
  else {
    puVar3 = &DAT_82016da0 + uVar4 * 2;
    if (uVar4 == 0) {
      puVar1 = &DAT_a1a80914;
      goto LAB_88036a28;
    }
    iVar2 = uVar4 * 0x20 + 0x914;
  }
  puVar1 = (undefined4 *)(&hwp_usbc + iVar2);
LAB_88036a28:
  if (*puVar3 == 0xffffffff) {
    uVar4 = 1 << (param_1 & 0x1f);
    DAT_82016d78 = ~uVar4 & DAT_82016d78;
    if (param_4 != 0) {
      DAT_82016d78 = uVar4 | DAT_82016d78;
    }
    *puVar3 = param_3 & 0xffff;
    puVar3[1] = 0;
    *puVar1 = param_2;
    FUN_8803610c(param_1 & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x88036a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036a88 (size 92 bytes)
 * Ghidra  : FUN_88036a88 -> inferred hal_UsbSend_88036a88
 * MMIO    : 0xa1a80000
 * Strings : hal_UsbSend: buffer null
 * Callees : FUN_82006e60@0x82006e60, FUN_880369c8@0x880369c8
 * -------------------------------------------------------------------------- */
void hal_UsbSend_88036a88(uint param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    FUN_82006e60("hal_UsbSend: buffer null");
  }
  if (((param_1 & 0x7f) == 0) ||
     ((*(uint *)(&hwp_usbc + ((param_1 & 0x7f) + 0x48) * 0x20) & 0x8000) != 0)) {
    FUN_880369c8(param_1 & 0xff | 0x80,param_2,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x88036ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036b18 (size 86 bytes)
 * Ghidra  : FUN_88036b18 -> inferred hal_UsbRecv_88036b18
 * MMIO    : 0xa1a80000
 * Strings : hal_UsbRecv: buffer null
 * Callees : FUN_82006e60@0x82006e60, FUN_880369c8@0x880369c8
 * -------------------------------------------------------------------------- */
void hal_UsbRecv_88036b18(uint param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    FUN_82006e60("hal_UsbRecv: buffer null");
  }
  if (((param_1 & 0x7f) == 0) ||
     ((*(uint *)(&hwp_usbc + ((param_1 & 0x7f) + 0x58) * 0x20) & 0x8000) != 0)) {
    FUN_880369c8(param_1 & 0x7f,param_2,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x88036b6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036b78 (size 132 bytes)
 * Ghidra  : FUN_88036b78 -> inferred hal_UsbEpStall_88036b78
 * MMIO    : 0xa1a80000, 0xa1a80900
 * Strings : hal_UsbEpStall: Ep number invalid
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_UsbEpStall_88036b78(uint param_1,byte param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = param_1 & 0x7f;
  if (uVar3 < 0x10) {
    if (uVar3 == 0) {
      puVar4 = &DAT_a1a80b00;
      puVar1 = &DAT_a1a80900;
      goto LAB_88036bb4;
    }
  }
  else {
    FUN_82006e60("hal_UsbEpStall: Ep number invalid");
  }
  puVar1 = (uint *)(&hwp_usbc + (uVar3 + 0x48) * 0x20);
  puVar4 = (uint *)(&hwp_usbc + (uVar3 + 0x58) * 0x20);
LAB_88036bb4:
  if ((param_1 & 0xff) >> 7 == 0) {
    if ((param_2 ^ 1) == 0) {
      uVar3 = *puVar4 | 0x200000;
    }
    else {
      uVar3 = *puVar4 & 0x3fdf7fff;
    }
    *puVar4 = uVar3;
  }
  else {
    if ((param_2 ^ 1) == 0) {
      if ((int)*puVar1 < 0) {
        uVar3 = *puVar1;
        uVar2 = 0x40200000;
      }
      else {
        uVar3 = *puVar1;
        uVar2 = 0x200000;
      }
    }
    else {
      uVar2 = 0x10000000;
      *puVar1 = *puVar1 & 0x3fdf7fff;
      uVar3 = *puVar1;
    }
    *puVar1 = uVar3 | uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036c1c (size 180 bytes)
 * Ghidra  : FUN_88036c1c -> inferred hal_UsbEnableEp_88036c1c
 * MMIO    : 0xa1a80000, 0xa1a80008, 0xa1a8081c
 * Strings : hal_UsbEnableEp: Ep number invalid
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_UsbEnableEp_88036c1c(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = param_1 & 0x7f;
  if (uVar8 < 0x10) {
    if (uVar8 == 0) {
      puVar1 = &DAT_a1a80b08;
      puVar6 = &DAT_a1a80908;
      puVar5 = &DAT_a1a80b00;
      puVar3 = &DAT_a1a80900;
      goto LAB_88036c66;
    }
  }
  else {
    FUN_82006e60("hal_UsbEnableEp: Ep number invalid");
  }
  puVar3 = (uint *)(&hwp_usbc + (uVar8 + 0x48) * 0x20);
  puVar5 = (uint *)(&hwp_usbc + (uVar8 + 0x58) * 0x20);
  puVar6 = &DAT_a1a80008 + (uVar8 + 0x48) * 8;
  puVar1 = &DAT_a1a80008 + (uVar8 + 0x58) * 8;
LAB_88036c66:
  if ((param_1 & 0xff) >> 7 == 0) {
    iVar7 = 0x10;
    puVar6 = puVar1;
    puVar3 = puVar5;
  }
  else {
    iVar7 = 0;
  }
  *puVar6 = *puVar6;
  if (param_2 == 1) {
    uVar2 = (param_1 & 0xf) << 0x16 | (param_1 & 0xf) << 0xb;
    uVar4 = 0x48040;
  }
  else {
    uVar2 = (param_2 & 3) << 0x12 | 0x10008040 | (param_1 & 0xf) << 0x16;
    uVar4 = (param_1 & 0xf) << 0xb;
  }
  *puVar3 = uVar2 | uVar4;
  uVar2 = DAT_a1a8081c;
  uVar8 = 1 << (iVar7 + uVar8 & 0x1f);
  DAT_a1a8081c = uVar2 | uVar8;
  DAT_82016d7c = DAT_82016d7c | uVar8;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036cf4 (size 96 bytes)
 * Ghidra  : FUN_88036cf4 -> inferred Usb_88036cf4
 * Strings : Usb: Too string descriptor defined
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
byte Usb_88036cf4(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = 0;
  if (param_1 != 0) {
    piVar2 = &DAT_82016d80;
    bVar1 = 0;
    while (bVar1 < DAT_82016dde) {
      iVar3 = *piVar2;
      bVar1 = bVar1 + 1;
      piVar2 = piVar2 + 1;
      if (iVar3 == param_1) {
        return bVar1;
      }
    }
    if (7 < DAT_82016dde) {
      FUN_82006e60("Usb: Too string descriptor defined");
    }
    (&DAT_82016d60)[DAT_82016dde + 8] = param_1;
    bVar1 = DAT_82016dde + 1;
    DAT_82016dde = DAT_82016dde + 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036d60 (size 90 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00040, 0xa1a80000, 0xa1a80008, 0xa1a8000c
 * Callees : FUN_82006aa8@0x82006aa8, FUN_820145e8@0x820145e8, FUN_880360a4@0x880360a4, FUN_88036654@0x88036654
 * -------------------------------------------------------------------------- */
void FUN_88036d60(void)

{
  DAT_8237663c = 0;
  FUN_88036654();
  DAT_82016dd9 = 0;
  DAT_82016dde = 0;
  DAT_a1a80008 = 0;
  DAT_a1a8000c = 0;
  DAT_82016d5c = 0;
  FUN_880360a4();
  FUN_820145e8(6,0);
  DAT_82016d60 = 0;
  hwp_sysCtrl = 0xa50001;
  DAT_a1a00040 = 0x2000;
  hwp_sysCtrl = 0xa50000;
  FUN_82006aa8(0x10,0x8000,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880374b0 (size 562 bytes)
 * MMIO    : 0xa1a80000, 0xa1a80008, 0xa1a80014, 0xa1a80018, 0xa1a80800, 0xa1a80810, 0xa1a80814, 0xa1a80818, 0xa1a8081c, 0xa1a80900, 0xa1a80908, 0xa1a80928, 0xa1a80b00, 0xa1a80b08
 * Callees : FUN_880361c8@0x880361c8, FUN_88036290@0x88036290, FUN_880362c0@0x880362c0, FUN_880366f8@0x880366f8, FUN_88036e34@0x88036e34
 * -------------------------------------------------------------------------- */
void FUN_880374b0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = DAT_a1a80014;
  uVar1 = DAT_a1a80014;
  uVar7 = uVar2 & 0xc3c00;
  DAT_a1a80014 = uVar1 | uVar7;
  if ((uVar2 & 0x1000) != 0) {
    FUN_880366f8();
    DAT_a1a80800 = 3;
    uVar1 = DAT_a1a80018;
    DAT_a1a80018 = uVar1 | 0xc0000;
    uVar1 = DAT_a1a80008;
    DAT_a1a80008 = uVar1 | 0x26;
    DAT_a1a8081c = 0x10001;
    DAT_a1a80814 = 0xd;
    DAT_a1a80810 = 0xd;
    uVar7 = uVar2 & 0x2800;
  }
  if ((uVar7 & 0x2000) != 0) {
    DAT_a1a80900 = 0;
    DAT_a1a80b00 = 0;
    if (DAT_82016d5c != (code *)0x0) {
      DAT_82016d60 = (*DAT_82016d5c)(1);
    }
    FUN_88036290();
  }
  if ((uVar7 & 0x40000) != 0) {
    uVar6 = 0;
    uVar2 = DAT_a1a80818;
    uVar1 = DAT_a1a8081c;
    for (; uVar6 < DAT_82016ddc; uVar6 = uVar6 + 1 & 0xff) {
      if (((uVar1 & uVar2) >> (uVar6 & 0x1f) & 1) != 0) {
        if (uVar6 == 0) {
          uVar4 = DAT_a1a80908;
          if ((uVar4 & 8) != 0) {
            DAT_a1a80908 = 8;
          }
          if (((uVar4 & 1) != 0) &&
             ((DAT_a1a80908 = 1, DAT_82016dd9 != '\x01' || (iVar3 = FUN_880361c8(0x80), iVar3 != 0))
             )) {
            FUN_88036e34();
          }
        }
        else {
          uVar5 = 1 << (uVar6 & 0x1f);
          uVar4 = (&DAT_a1a80008)[(uVar6 + 0x48) * 8];
          if ((DAT_82016d7c & uVar5) == 0) {
            if ((uVar4 & 9) != 0) {
              uVar4 = DAT_a1a8081c;
              DAT_a1a8081c = ~uVar5 & uVar4;
            }
          }
          else {
            (&DAT_a1a80008)[(uVar6 + 0x48) * 8] = uVar4;
            if ((uVar4 & 1) != 0) {
              iVar3 = FUN_880361c8(uVar6 | 0x80);
              if (iVar3 != 0) {
                FUN_880362c0(uVar6 | 0x80,3,0);
              }
            }
            if ((uVar4 & 8) != 0) {
              (&DAT_a1a80008)[(uVar6 + 0x49) * 8] = 8;
            }
          }
        }
      }
    }
  }
  if (((uVar7 & 0x800) != 0) && (DAT_82016d5c != (code *)0x0)) {
    DAT_82016d60 = (*DAT_82016d5c)(0);
  }
  if ((uVar7 & 0x80000) != 0) {
    uVar7 = 0;
    uVar2 = DAT_a1a80818;
    uVar1 = DAT_a1a8081c;
    for (; uVar7 < DAT_82016ddc; uVar7 = uVar7 + 1 & 0xff) {
      if (((uVar1 & uVar2) >> (uVar7 + 0x10 & 0x1f) & 1) != 0) {
        if (uVar7 == 0) {
          uVar6 = DAT_a1a80b08;
          if ((uVar6 & 8) != 0) {
            FUN_88036e34();
            DAT_a1a80b08 = 8;
          }
          if (((uVar6 & 1) != 0) &&
             ((DAT_a1a80b08 = 1, DAT_82016dd9 != '\x02' || (iVar3 = FUN_880361c8(0), iVar3 != 0))))
          {
            FUN_88036e34();
          }
        }
        else {
          uVar6 = 1 << (uVar7 + 0x10 & 0x1f);
          uVar4 = (&DAT_a1a80008)[(uVar7 + 0x58) * 8] & 1;
          if ((DAT_82016d7c & uVar6) == 0) {
            if (uVar4 != 0) {
              uVar4 = DAT_a1a8081c;
              DAT_a1a8081c = ~uVar6 & uVar4;
            }
          }
          else {
            (&DAT_a1a80008)[(uVar7 + 0x58) * 8] = (&DAT_a1a80008)[(uVar7 + 0x58) * 8];
            if (uVar4 != 0) {
              iVar3 = FUN_880361c8(uVar7 & 0x7f);
              if (iVar3 != 0) {
                FUN_880362c0(uVar7 & 0x7f,2,0);
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037700 (size 34 bytes)
 * MMIO    : 0xa1a80014, 0xa1a80018
 * Callees : FUN_880374b0@0x880374b0, FUN_880442e8@0x880442e8
 * -------------------------------------------------------------------------- */
void FUN_88037700(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = FUN_880442e8();
  if ((iVar3 != 0) && (uVar1 = DAT_a1a80014, uVar2 = DAT_a1a80018, (uVar2 & uVar1) != 0)) {
    FUN_880374b0(0x1a);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803fab4 (size 194 bytes)
 * Ghidra  : FUN_8803fab4 -> inferred USB_8803fab4
 * Strings : USB Calib
 * Callees : FUN_81c074e8@0x81c074e8, FUN_820024b4@0x820024b4, FUN_82006d2c@0x82006d2c, FUN_82006d6c@0x82006d6c, FUN_8200a2f0@0x8200a2f0, FUN_8200b7ac@0x8200b7ac, FUN_8200c2c8@0x8200c2c8, FUN_8200ccd0@0x8200ccd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void USB_8803fab4(void)

{
  undefined4 uVar1;
  int local_20;
  int local_1c [5];
  
  FUN_82006d2c(2,0x150);
  uVar1 = FUN_88000a58();
  FUN_820024b4(uVar1);
  uVar1 = FUN_88000aac();
  FUN_88000400(uVar1);
  FUN_880384b0();
  FUN_880551a0(DAT_820191c1,0,0,0,"USB Calib");
  FUN_88054e64(0);
  FUN_880550a0(1);
  FUN_8200ccd0(0x4000);
  uVar1 = FUN_8803829c();
  FUN_8803fa98(uVar1);
  FUN_88038d50(0x8803fa99);
  _DAT_a18b7f84 = 0x23333333;
  FUN_8200a2f0(0,6);
  FUN_88058cf4(1);
  uVar1 = 1;
  do {
    FUN_8805955c(uVar1);
    FUN_8200c2c8(500,0x42,0,0,DAT_820191c1);
    do {
      while( true ) {
        local_20 = FUN_8200b7ac(local_1c,DAT_820191c1);
        if (local_20 == 0) break;
        FUN_81c074e8(&local_20);
      }
    } while (local_1c[0] != 0x42);
    FUN_82006d6c(2,0x3100);
    uVar1 = 0;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880449b0 (size 82 bytes)
 * MMIO    : 0xa1a01000, 0xa1a01014, 0xa1a3f000, 0xa1a3f008
 * Callees : FUN_81c031a4@0x81c031a4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880449b0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a01014;
  if (_DAT_a1c08c00 == 0) {
    iVar3 = FUN_81c031a4();
    do {
      uVar2 = DAT_a1a3f008;
      if ((uVar2 & 1) != 0) break;
      iVar4 = FUN_81c031a4();
    } while ((uint)(iVar4 - iVar3) < 0x31);
  }
  else {
    do {
      uVar2 = DAT_a1a3f008;
    } while ((uVar2 & 1) == 0);
  }
  DAT_a1a3f008 = param_1;
  DAT_a1a01014 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x880449fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880550a0 (size 148 bytes)
 * Ghidra  : FUN_880550a0 -> inferred USB_880550a0
 * Strings : USB Controller 1.0
 * Callees : FUN_81c07740@0x81c07740, FUN_8200b810@0x8200b810, FUN_8200bfa4@0x8200bfa4, FUN_8200c18c@0x8200c18c, FUN_88036d60@0x88036d60, FUN_88036dd4@0x88036dd4, FUN_8803d4d0@0x8803d4d0, FUN_8803d4e0@0x8803d4e0
 * -------------------------------------------------------------------------- */
void USB_880550a0(int param_1)

{
  undefined4 *puVar1;
  
  if (DAT_82392eec != param_1) {
    if (param_1 == 0) {
      DAT_82392ee0 = 2;
      FUN_8200c18c(0x28000,0x8805501d,0,2,0);
      FUN_88036dd4(0x8805502d);
    }
    else if (param_1 == 1) {
      FUN_8803d4d0(DAT_82392ee4,0,0,0);
      FUN_8803d4e0(DAT_82392ee4,"USB Controller 1.0");
      FUN_88036d60();
      if (DAT_82392ee9 != -1) {
        puVar1 = (undefined4 *)FUN_81c07740(0xc,0xff);
        puVar1[2] = 1;
        *puVar1 = 0x15e988ac;
        FUN_8200b810(puVar1,DAT_82392ee9,0);
      }
      DAT_82392ee0 = 1;
      FUN_8200bfa4(0x8805501d,0);
    }
    DAT_82392eec = param_1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807125c (size 410 bytes)
 * Ghidra  : FUN_8807125c -> inferred USB_8807125c
 * Strings : Adp Task | MMI Main Task | Multimedia Task | FS Task | USB Task
 * Callees : FUN_82013678@0x82013678, FUN_820136f0@0x820136f0, FUN_820ea030@0x820ea030, FUN_822f402c@0x822f402c, FUN_822f42b0@0x822f42b0, FUN_822f42c0@0x822f42c0, FUN_8235ea14@0x8235ea14, FUN_88040858@0x88040858
 * -------------------------------------------------------------------------- */
undefined4 USB_8807125c(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_88040858(2,104000000);
  uVar2 = FUN_822f42c0(0x8806ecf1,0,0,0x800,0xe7,1,0,"Adp Task");
  FUN_8806e8a0(2,uVar2);
  uVar2 = FUN_822f42c0(0x8806f07d,0,0,0x1000,0xec,1,0,"MMI Main Task");
  FUN_8806e8a0(8,uVar2);
  uVar2 = FUN_822f42c0(0x8806ec99,0,0,0x800,0xe9,1,0,"Multimedia Task");
  FUN_8806e8a0(6,uVar2);
  uVar2 = FUN_822f42c0(0x8806ec5d,0,0,0x800,0xee,1,0,"FS Task");
  FUN_8806e8a0(9,uVar2);
  uVar2 = FUN_822f42c0(0x8806ebed,0,0,0x800,0xef,1,0,"USB Task");
  FUN_8806e8a0(0x18,uVar2);
  uVar2 = FUN_822f42c0(0x88055b31,0,0,0x400,0xf1,0,0,"TEST Flash Task");
  FUN_8806e8a0(0x1d,uVar2);
  while (iVar3 = FUN_88074468(), iVar3 == 0) {
    FUN_822f402c(0x14);
  }
  FUN_820136f0();
  cVar1 = FUN_82013678();
  if (cVar1 != '\0') {
    FUN_820ea030();
  }
  FUN_88080c5c(0xffffffff,"\"MOTO_A200_2026_032_064_V02_M012_20261014_IND\"");
  FUN_88080c7c(1);
  FUN_88080c9c(1,1);
  FUN_8235ea14();
  uVar2 = FUN_822f42c0(0x8806ebdd,0,0,0x1000,0xea,0,0,"BT Task");
  FUN_8806e8a0(0x17,uVar2);
  uVar2 = FUN_8806e954(2);
  FUN_822f42b0(uVar2,0);
  uVar2 = FUN_8806e954(8);
  FUN_822f42b0(uVar2,0);
  uVar2 = FUN_8806e954(6);
  FUN_822f42b0(uVar2,0);
  uVar2 = FUN_8806e954(9);
  FUN_822f42b0(uVar2,0);
  uVar2 = FUN_8806e954(0x18);
  FUN_822f42b0(uVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880777d0 (size 48 bytes)
 * Ghidra  : FUN_880777d0 -> inferred USB_880777d0
 * Strings : USB Controller 1.0
 * Callees : FUN_880551a0@0x880551a0
 * -------------------------------------------------------------------------- */
void USB_880777d0(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82459acc == '\0') {
    DAT_82459adc = 0;
    FUN_880551a0(param_1,0,0,0,"USB Controller 1.0");
    DAT_82459acc = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x880777fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

