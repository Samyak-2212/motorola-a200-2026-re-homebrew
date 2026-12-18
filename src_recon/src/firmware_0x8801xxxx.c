/*
 * Reconstructed module: firmware_0x8801xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 229
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x8801152c (size 154 bytes)
 * MMIO    : 0xa1a25000, 0xa1a25004
 * Callees : FUN_82000900@0x82000900
 * -------------------------------------------------------------------------- */
void FUN_8801152c(uint param_1,int param_2,char param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xff;
  if (((DAT_8236d938 == 0x1c) || (DAT_8236d938 == 0x2c)) && (DAT_820026e8 == param_1)) {
    return;
  }
  FUN_82000900();
  uVar2 = *DAT_81c03320;
  if ((param_4 & 0xffff) != 0) {
    uVar1 = DAT_a1a25004;
    DAT_a1a25004 = (param_4 & 0xffff) << 8 | uVar1 & 0xfffe00ff;
    FUN_82000900();
  }
  if (param_3 == '\0') {
    hwp_i2c_cam = param_2 << 8 | param_1;
  }
  else {
    if (param_3 == '\x01') {
      uVar1 = 0x10000;
    }
    else {
      if (param_3 != '\x02') {
        hwp_i2c_cam = param_1 << 8;
        goto LAB_880115b6;
      }
      uVar1 = 0x30000;
    }
    hwp_i2c_cam = param_1 << 8 | uVar1;
  }
LAB_880115b6:
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011684 (size 172 bytes)
 * MMIO    : 0xa1a25008, 0xa1a2500c, 0xa1a25010, 0xa1a25014, 0xa1a25018
 * Callees : FUN_82000900@0x82000900, FUN_8200099c@0x8200099c
 * -------------------------------------------------------------------------- */
uint FUN_88011684(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_a1a25014;
  if (DAT_8236d909 == '\0') {
    DAT_a1a25014 = uVar2 | 0x60000;
  }
  FUN_82000900();
  DAT_a1a25018 = 3;
  FUN_82000900();
  FUN_8200099c(0x9f,param_1,0,3);
  FUN_82000900();
  uVar2 = DAT_a1a2500c;
  if (DAT_8236d909 == '\x01') {
    while ((uVar2 & 8) != 0) {
      uVar2 = DAT_a1a2500c;
    }
  }
  FUN_82000900();
  if (DAT_8236d909 == '\x01') {
    uVar1 = DAT_a1a25008;
    DAT_8236d938 = uVar1 & 0xff;
    uVar1 = DAT_a1a25008;
    DAT_8236d93c = uVar1 & 0xff;
    uVar1 = DAT_a1a25008;
    DAT_8236d940 = uVar1 & 0xff;
  }
  else {
    uVar2 = DAT_a1a25010;
    DAT_8236d938 = uVar2 >> 8 & 0xff;
    DAT_8236d940 = uVar2 >> 0x18;
    DAT_8236d93c = uVar2 >> 0x10 & 0xff;
    uVar2 = DAT_a1a25014;
    uVar2 = uVar2 & 0xfff9ffff;
    DAT_a1a25014 = uVar2;
    FUN_82000900();
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011790 (size 196 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88011790(uint param_1,uint *param_2,uint *param_3)

{
  uint in_v0;
  uint uVar1;
  uint *puVar2;
  byte *in_v1;
  int iVar3;
  int iVar4;
  uint uVar6;
  uint uVar5;
  
  if (param_1 == in_v0) {
    *param_2 = param_1;
    *param_3 = in_v0;
    uVar1 = 0;
  }
  else if (in_v0 < param_1) {
    uVar1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    trap(2);
  }
  else {
    iVar4 = *(int *)(in_v1 + 4);
    for (iVar3 = 0;
        (*(uint *)(iVar4 + 0x1c) <= param_1 && (iVar4 = iVar4 + 0x1c, iVar3 < (int)(*in_v1 - 1)));
        iVar3 = iVar3 + 1) {
    }
    puVar2 = (uint *)(*(int *)(in_v1 + 4) + iVar3 * 0x1c);
    uVar1 = puVar2[2] * puVar2[1] + *puVar2;
    if (param_1 < uVar1) {
      iVar4 = 0;
      uVar5 = *puVar2;
    }
    else {
      uVar5 = uVar1 + puVar2[4] * puVar2[3];
      if (param_1 < uVar5) {
        iVar4 = 1;
        uVar5 = uVar1;
      }
      else {
        if (uVar5 + puVar2[6] * puVar2[5] <= param_1) {
          *param_2 = 0;
          *param_3 = 0;
          trap(2);
          return 0;
        }
        iVar4 = 2;
      }
    }
    uVar1 = puVar2[iVar4 * 2 + 2];
    do {
      uVar6 = uVar5;
      uVar5 = uVar6 + uVar1;
    } while (uVar5 <= param_1);
    if ((param_1 & 0xffff) == 0) {
      *param_2 = uVar6;
      *param_3 = uVar5;
    }
    else {
      *param_2 = param_1 & 0xfffff000;
      *param_3 = (param_1 & 0xfffff000) + 0x1000;
      uVar1 = 0x1000;
    }
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011858 (size 50 bytes)
 * Callees : FUN_82000bfc@0x82000bfc
 * -------------------------------------------------------------------------- */
void FUN_88011858(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 *local_18;
  
  uVar1 = DAT_82002698;
  *param_1 = DAT_82002694;
  *param_2 = uVar1;
  local_18 = param_4;
  uVar1 = FUN_82000bfc(*param_1,auStack_20,auStack_1c);
  *param_3 = uVar1;
  *local_18 = DAT_8200269c;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011980 (size 76 bytes)
 * MMIO    : 0xa1a2500c, 0xa1a25010, 0xa1a25014, 0xa1a25018
 * Callees : FUN_81e01030@0x81e01030, FUN_82000900@0x82000900, FUN_8200099c@0x8200099c
 * -------------------------------------------------------------------------- */
void FUN_88011980(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_82000900();
  DAT_a1a25018 = 1;
  FUN_82000900();
  FUN_8200099c(0x85,param_1,1,1);
  FUN_82000900();
  FUN_82000900();
  uVar1 = DAT_a1a25010;
  FUN_81e01030(0xcccc1111);
  FUN_81e01030(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880119e4 (size 30 bytes)
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_880119e4(undefined4 param_1)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((in_v0 != 1) && (DAT_8236d908 == '\0')) {
    FUN_82006aa8(0x22,param_1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x880119fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011a0c (size 104 bytes)
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_8200099c@0x8200099c, FUN_82000e50@0x82000e50
 * -------------------------------------------------------------------------- */
void FUN_88011a0c(void)

{
  FUN_82000914();
  FUN_82000900();
  FUN_82000e50(208000000,0);
  FUN_8200099c(0xab,0,0,0);
  FUN_8200099c(0xff,0,0,0);
  FUN_8200099c(DAT_820026e8,0,0,0);
  DAT_8236d930 = 0;
  FUN_82000900();
  FUN_82000e50(0x8000,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011a80 (size 90 bytes)
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_8200099c@0x8200099c, FUN_82000e50@0x82000e50
 * -------------------------------------------------------------------------- */
void FUN_88011a80(void)

{
  FUN_82000914();
  FUN_82000900();
  FUN_82000e50(208000000,0);
  FUN_8200099c(0xff,0,0,0);
  FUN_8200099c(0xab,0,0,0);
  DAT_8236d930 = 1;
  FUN_82000900();
  FUN_82000e50(0x8000,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011ae4 (size 94 bytes)
 * Callees : FUN_82000928@0x82000928, FUN_82000bdc@0x82000bdc, FUN_82002784@0x82002784, FUN_82004854@0x82004854, FUN_820075ec@0x820075ec
 * -------------------------------------------------------------------------- */
uint FUN_88011ae4(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_82000bdc();
  if (iVar1 == 0) {
    return 1;
  }
  if (DAT_8236d920 == '\0') {
    iVar1 = FUN_82000928();
    if (((iVar1 != 0) || (iVar1 = FUN_82002784(), iVar1 != 0)) ||
       (iVar1 = FUN_82004854(), iVar1 == 0)) {
      return 0;
    }
    uVar2 = FUN_820075ec(2);
  }
  else {
    iVar1 = FUN_82000928();
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_82002784();
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = FUN_82004854();
  }
                    /* WARNING: Treating indirect jump as return */
  return (-uVar2 | uVar2) >> 0x1f;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011b48 (size 16 bytes)
 * Callees : FUN_82000f54@0x82000f54
 * -------------------------------------------------------------------------- */
void FUN_88011b48(void)

{
  FUN_82000f54();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011b98 (size 16 bytes)
 * Callees : FUN_82000fc8@0x82000fc8
 * -------------------------------------------------------------------------- */
void FUN_88011b98(void)

{
  FUN_82000fc8(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011cf0 (size 286 bytes)
 * MMIO    : 0xa1a2500c, 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_82000950@0x82000950, FUN_8200099c@0x8200099c, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
void FUN_88011cf0(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  
  DAT_8236d900 = 1;
  if (param_3 == 0) goto LAB_88011e02;
  FUN_82000900();
  FUN_82000914();
  FUN_82000900();
  if (DAT_8236d938 != 0x1c) {
    FUN_8200099c(0xff,param_1,0,0);
  }
  local_1c = DAT_a1a25014;
  uVar1 = local_1c & 1;
  if (DAT_8236d938 == 0xc2) {
LAB_88011d5e:
    iVar4 = 0x38;
  }
  else {
    if (DAT_8236d938 == 0x8c) {
      if (DAT_8236d93c == 0x25) goto LAB_88011d5e;
    }
    else {
      if (DAT_8236d938 == 0xf8) {
        uVar3 = DAT_8236d93c ^ 0x42;
      }
      else {
        uVar3 = DAT_8236d938 ^ 0x1c;
      }
      iVar4 = 2;
      if (uVar3 == 0) goto LAB_88011d64;
    }
    iVar4 = 0x32;
  }
LAB_88011d64:
  if (uVar1 == 0) {
    iVar4 = 2;
LAB_88011d6e:
    uVar2 = 0;
    local_18 = 0;
  }
  else {
    if (iVar4 != 0x38) goto LAB_88011d6e;
    uVar2 = 1;
    local_18 = 3;
  }
  uVar3 = param_1 & 0xffffff;
  if (iVar4 == 0x38) {
    local_1f = (undefined1)(uVar3 >> 8);
    local_1e = (undefined1)uVar3;
    local_20 = (undefined1)(uVar3 >> 0x10);
    local_14 = uVar1;
    FUN_82000950(&local_20,3,uVar2,1);
    FUN_82000900();
    uVar1 = local_14;
  }
  FUN_82000950(param_2,param_3,uVar1,iVar4 != 0x38);
  FUN_82000900();
  FUN_82000914();
  while (local_1c = DAT_a1a2500c, (local_1c & 2) == 0) {
    FUN_8200099c(6,uVar3,0,0);
    FUN_8200099c(iVar4,uVar3,local_18,0);
    do {
      local_1c = FUN_82001030(uVar3);
    } while ((local_1c & 1) != 0);
  }
  FUN_8200099c(DAT_820026e8,param_1,local_18,0);
LAB_88011e02:
                    /* WARNING: Could not recover jumptable at 0x88011e0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011ef4 (size 240 bytes)
 * Callees : FUN_82000e50@0x82000e50, FUN_82001160@0x82001160, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88011ef4(uint param_1,uint param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x3fffff < param_1) {
    trap(2);
  }
  if ((DAT_8236d8f8 == 0) && (DAT_820026e4 == 6)) {
    FUN_82000e50(208000000,0);
    iVar2 = DAT_8236d8f0;
    uVar1 = DAT_820026e0;
    uVar3 = *DAT_81c03320;
    *param_3 = 0;
    param_1 = param_1 + iVar2;
    for (uVar6 = param_2; uVar6 != 0; uVar6 = uVar6 - uVar5) {
      uVar4 = uVar1 - 1 & param_1;
      uVar5 = uVar1 - uVar4;
      if (uVar4 == 0) {
        uVar5 = uVar1;
      }
      if (uVar6 < uVar5) {
        uVar5 = uVar6;
      }
      iVar2 = FUN_82001160(param_1,param_4,uVar5);
      if (iVar2 != 0) {
        FUN_82006e60(&DAT_82001298,iVar2,*param_3,param_2,param_1);
        goto LAB_88011fa6;
      }
      param_4 = param_4 + uVar5;
      param_1 = param_1 + uVar5;
      *param_3 = *param_3 + uVar5;
    }
    iVar2 = 0;
    if (*param_3 != param_2) {
LAB_88011fa6:
      FUN_82006e60(&DAT_820012e0,iVar2,*param_3,param_2);
    }
    *DAT_81c03320 = uVar3;
    FUN_82000e50(0x8000,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88011fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012008 (size 146 bytes)
 * MMIO    : 0xa1a25000, 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_8200099c@0x8200099c, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
undefined4 FUN_88012008(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  DAT_8236d900 = 2;
  FUN_82000900();
  FUN_82000914();
  FUN_82000900();
  FUN_8200099c(0xff,param_1,0,0);
  uVar3 = DAT_a1a25014;
  uVar2 = param_1 & 0xffffff;
  FUN_82000900();
  FUN_82000914();
  FUN_8200099c(6,uVar2,0,0,uVar3);
  FUN_82000914();
  FUN_8200099c(0x20,uVar2,0,0);
  DAT_8236d904 = hwp_i2c_cam;
  do {
    uVar1 = FUN_82001030(uVar2);
  } while ((uVar1 & 1) != 0);
  FUN_8200099c(DAT_820026e8,param_1,0,0);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880120b4 (size 18 bytes)
 * Callees : FUN_82001478@0x82001478
 * -------------------------------------------------------------------------- */
undefined4 FUN_880120b4(void)

{
  FUN_82001478();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880120c8 (size 306 bytes)
 * MMIO    : 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_8200099c@0x8200099c, FUN_82000a5c@0x82000a5c, FUN_82000f54@0x82000f54, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
int FUN_880120c8(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (DAT_8236d8f8 != 4) {
    trap(2);
  }
  DAT_8236d900 = 2;
  FUN_82000900();
  FUN_82000914();
  FUN_82000900();
  uVar6 = DAT_a1a25014;
  FUN_82000900();
  FUN_82000914();
  uVar5 = *DAT_81c03320;
  iVar1 = FUN_82000f54();
  if (iVar1 == 0) {
    *DAT_81c03320 = uVar5;
    iVar1 = 0xc80;
    do {
      iVar2 = iVar1;
      iVar1 = iVar2 + -1;
    } while (iVar1 != 0);
                    /* WARNING: Treating indirect jump as return */
    return iVar2 + -7;
  }
  FUN_8200099c(DAT_820026ea,0,3,0,uVar6);
  DAT_8236d8f8 = 5;
  iVar1 = 0xc80;
  *DAT_81c03320 = uVar5;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  while( true ) {
    uVar6 = *DAT_81c03320;
    if (DAT_8236d8f8 == 3) {
      *DAT_81c03320 = uVar6;
      do {
        uVar3 = FUN_82000a5c(0);
      } while ((uVar3 & 0x80) == 0);
      iVar1 = 0xc80;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      DAT_8236d8f8 = 4;
      return -6;
    }
    if (DAT_8236d8f8 == 4) break;
    uVar3 = FUN_82001030(param_1 & 0xffffff);
    uVar4 = FUN_82000a5c(0);
    if ((((uVar3 & 1) == 0) && ((uVar4 & 0x80) == 0)) && (DAT_8236d8f8 == 5)) {
      DAT_8236d8f8 = 0;
      *DAT_81c03320 = uVar6;
      FUN_8200099c(DAT_820026e8,0,0,0);
      return 0;
    }
    iVar1 = 0xc80;
    *DAT_81c03320 = uVar6;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *DAT_81c03320 = uVar6;
  iVar1 = 0xc80;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return -6;
}

/* --------------------------------------------------------------------------
 * Address : 0x880122dc (size 342 bytes)
 * MMIO    : 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_8200099c@0x8200099c, FUN_82000a5c@0x82000a5c, FUN_82000f54@0x82000f54, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
int FUN_880122dc(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (DAT_8236d8f8 != 0) {
    trap(2);
  }
  if (DAT_820026e4 != 6) {
    trap(2);
  }
  DAT_8236d900 = 2;
  FUN_82000900();
  FUN_82000914();
  FUN_82000900();
  FUN_8200099c(0xff,param_1,0,0);
  uVar5 = DAT_a1a25014;
  FUN_82000900();
  FUN_82000914();
  uVar6 = *DAT_81c03320;
  iVar1 = FUN_82000f54();
  if (iVar1 == 0) {
    *DAT_81c03320 = uVar6;
    iVar1 = 0xc80;
    do {
      iVar2 = iVar1;
      iVar1 = iVar2 + -1;
    } while (iVar1 != 0);
                    /* WARNING: Treating indirect jump as return */
    return iVar2 + -6;
  }
  param_1 = param_1 & 0xffffff;
  FUN_8200099c(6,param_1,0,0,uVar5);
  FUN_8200099c(0x20,param_1,0,0);
  DAT_8236d8f8 = 2;
  iVar1 = 0xc80;
  *DAT_81c03320 = uVar6;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  while( true ) {
    uVar5 = *DAT_81c03320;
    if (DAT_8236d8f8 == 3) {
      *DAT_81c03320 = uVar5;
      do {
        uVar3 = FUN_82000a5c(0);
      } while ((uVar3 & 0x80) == 0);
      iVar1 = 0xc80;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      DAT_8236d8f8 = 4;
      return -6;
    }
    if (DAT_8236d8f8 == 4) break;
    uVar3 = FUN_82000a5c(0);
    uVar4 = FUN_82001030(param_1);
    if ((((uVar4 & 1) == 0) && ((uVar3 & 0x80) == 0)) && (uVar3 = DAT_8236d8f8 ^ 2, uVar3 == 0)) {
      FUN_8200099c(DAT_820026e8,0,0,0);
      DAT_8236d8f8 = uVar3;
      *DAT_81c03320 = uVar5;
      return 0;
    }
    iVar1 = 0xc80;
    *DAT_81c03320 = uVar5;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *DAT_81c03320 = uVar5;
  iVar1 = 0xc80;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return -6;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012518 (size 316 bytes)
 * MMIO    : 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_8200099c@0x8200099c, FUN_82000a5c@0x82000a5c, FUN_82000f54@0x82000f54, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
void FUN_88012518(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_820026e4 != 0xb) {
    trap(2);
  }
  iVar1 = FUN_82000f54();
  if (iVar1 != 0) {
    DAT_8236d900 = 2;
    FUN_82000900();
    FUN_82000914();
    FUN_82000900();
    uVar5 = DAT_a1a25014;
    FUN_82000900();
    FUN_82000914();
    uVar4 = *DAT_81c03320;
    iVar1 = FUN_82000f54();
    if (iVar1 != 0) {
      FUN_8200099c(DAT_820026ea,0,3,0,uVar5);
      DAT_820026e4 = 0xc;
      iVar1 = 0xc80;
      *DAT_81c03320 = uVar4;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
LAB_880125a6:
      uVar5 = *DAT_81c03320;
      if (DAT_820026e4 == 10) {
        *DAT_81c03320 = uVar5;
        do {
          uVar2 = FUN_82000a5c(0);
        } while ((uVar2 & 0x80) == 0);
        iVar1 = 0xc80;
        do {
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
LAB_880125e2:
        DAT_820026e4 = 0xb;
      }
      else {
        if (DAT_820026e4 == 0xb) {
          *DAT_81c03320 = uVar5;
          iVar1 = 0xc80;
          do {
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
          goto LAB_880125e2;
        }
        uVar2 = FUN_82001030(param_1 & 0xffffff);
        uVar3 = FUN_82000a5c(0);
        if ((((uVar2 & 1) != 0) || ((uVar3 & 0x80) != 0)) || (DAT_820026e4 != 0xc))
        goto LAB_88012634;
        DAT_820026e4 = 6;
        *DAT_81c03320 = uVar5;
        FUN_8200099c(DAT_820026e8,0,0,0);
      }
      goto LAB_8801264a;
    }
    iVar1 = 0xc80;
    *DAT_81c03320 = uVar4;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_8801264a:
                    /* WARNING: Could not recover jumptable at 0x88012650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
LAB_88012634:
  iVar1 = 0xc80;
  *DAT_81c03320 = uVar5;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  goto LAB_880125a6;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012670 (size 508 bytes)
 * MMIO    : 0xa1a2500c, 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_82000950@0x82000950, FUN_8200099c@0x8200099c, FUN_82000a5c@0x82000a5c, FUN_82000f54@0x82000f54, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
void FUN_88012670(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  uint local_2c;
  uint local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (param_3 == 0) goto LAB_88012862;
  DAT_820026e4 = 9;
  iVar1 = FUN_82000f54();
  if (iVar1 == 0) {
    DAT_820026e4 = 0;
    goto LAB_88012862;
  }
  DAT_8236d900 = 1;
  FUN_82000900();
  FUN_82000914();
  FUN_82000900();
  if (DAT_8236d938 != 0x1c) {
    FUN_8200099c(0xff,param_1,0,0);
  }
  local_2c = DAT_a1a25014;
  puVar3 = (undefined4 *)(local_2c & 1);
  if (DAT_8236d938 == 0xc2) {
LAB_880126ee:
    iVar1 = 0x38;
  }
  else {
    if (DAT_8236d938 == 0x8c) {
      if (DAT_8236d93c == 0x25) goto LAB_880126ee;
    }
    else {
      if (DAT_8236d938 == 0xf8) {
        uVar5 = DAT_8236d93c ^ 0x42;
      }
      else {
        uVar5 = DAT_8236d938 ^ 0x1c;
      }
      if (uVar5 == 0) {
        iVar1 = 2;
        goto LAB_880126f8;
      }
    }
    iVar1 = 0x32;
  }
LAB_880126f8:
  if (puVar3 == (undefined4 *)0x0) {
    iVar1 = 2;
LAB_88012702:
    uVar4 = 0;
    local_1c = 0;
  }
  else {
    if (iVar1 != 0x38) goto LAB_88012702;
    uVar4 = 1;
    local_1c = 3;
  }
  uVar5 = param_1 & 0xffffff;
  if (iVar1 == 0x38) {
    local_2e = (undefined1)uVar5;
    local_2f = (undefined1)(uVar5 >> 8);
    local_30 = (undefined1)(uVar5 >> 0x10);
    local_14 = puVar3;
    FUN_82000950(&local_30,3,uVar4,1);
    FUN_82000900();
    puVar3 = local_14;
  }
  FUN_82000950(param_2,param_3,puVar3,iVar1 != 0x38);
  FUN_82000900();
  FUN_82000914();
  local_2c = DAT_a1a2500c;
  local_20 = *DAT_81c03320;
  local_14 = &DAT_81c03320;
  iVar2 = FUN_82000f54();
  if (iVar2 == 0) {
    DAT_820026e4 = 0;
    iVar1 = 0xc80;
    *(undefined4 *)*local_14 = local_20;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else {
    local_18 = &DAT_820026e4;
    FUN_8200099c(6,uVar5,0,0);
    FUN_8200099c(iVar1,uVar5,local_1c,0);
    *local_18 = 7;
    *(undefined4 *)*local_14 = local_20;
    iVar1 = 0xc80;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    while (puVar3 = (undefined4 *)*DAT_81c03320, DAT_820026e4 != 10) {
      if (DAT_820026e4 == 0xb) {
        *DAT_81c03320 = puVar3;
        iVar1 = 0xc80;
        do {
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        goto LAB_88012862;
      }
      local_14 = puVar3;
      local_28 = FUN_82000a5c(0);
      local_2c = FUN_82001030(uVar5);
      if ((((local_2c & 1) == 0) && ((local_28 & 0x80) == 0)) && (DAT_820026e4 == 7)) {
        FUN_8200099c(DAT_820026e8,param_1,local_1c,0);
        DAT_820026e4 = 6;
        iVar1 = 0xc80;
        *DAT_81c03320 = local_14;
        do {
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        goto LAB_88012862;
      }
      iVar1 = 0xc80;
      *DAT_81c03320 = local_14;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    *DAT_81c03320 = puVar3;
    do {
      local_28 = FUN_82000a5c(0);
    } while ((local_28 & 0x80) == 0);
    iVar1 = 0xc80;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    DAT_820026e4 = 0xb;
  }
LAB_88012862:
                    /* WARNING: Could not recover jumptable at 0x88012868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801288c (size 282 bytes)
 * Callees : FUN_82000bdc@0x82000bdc, FUN_82000e50@0x82000e50, FUN_82001160@0x82001160, FUN_82001988@0x82001988, FUN_82001ae0@0x82001ae0, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8801288c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((DAT_8236d8f8 == 0) || (DAT_8236d90c == 0xb)) || (DAT_8236d90c == 9)) {
    FUN_82000e50(208000000,0);
    uVar1 = DAT_820026e0;
    while( true ) {
      uVar2 = DAT_8236d918;
      iVar3 = 0;
      if (DAT_8236d914 == 0) break;
      uVar4 = uVar1 - 1 & DAT_8236d918;
      uVar6 = uVar1 - uVar4;
      if (uVar4 == 0) {
        uVar6 = uVar1;
      }
      if (DAT_8236d914 < uVar6) {
        uVar6 = DAT_8236d914;
      }
      iVar3 = FUN_82000bdc();
      if (iVar3 != 0) {
        if (DAT_8236d90c == 9) {
          iVar3 = FUN_82001ae0(uVar2,DAT_8236d910,uVar6);
          goto LAB_88012910;
        }
        if (DAT_8236d90c == 0xb) {
          iVar3 = FUN_82001988();
          goto LAB_88012910;
        }
        trap(2);
        iVar3 = -7;
LAB_8801295c:
        FUN_82006e60(&DAT_82001320,iVar3,*param_1,DAT_8236d914,DAT_8236d918);
        break;
      }
      iVar3 = FUN_82001160(uVar2,DAT_8236d910,uVar6);
LAB_88012910:
      if (iVar3 == -6) {
        DAT_8236d90c = 0xb;
        *DAT_81c03320 = *DAT_81c03320;
        break;
      }
      if (iVar3 != 0) {
        if (iVar3 != -4) goto LAB_8801295c;
        break;
      }
      uVar5 = *DAT_81c03320;
      DAT_8236d90c = 9;
      DAT_8236d918 = uVar6 + DAT_8236d918;
      DAT_8236d914 = DAT_8236d914 - uVar6;
      DAT_8236d910 = DAT_8236d910 + uVar6;
      DAT_8236d91c = uVar6 + DAT_8236d91c;
      *param_1 = *param_1 + uVar6;
      *DAT_81c03320 = uVar5;
    }
    FUN_82000e50(0x8000,0);
    if (iVar3 == 0) {
      DAT_8236d910 = 0;
      DAT_8236d91c = 0;
      DAT_8236d914 = 0;
      DAT_8236d918 = 0;
      DAT_8236d90c = 0;
      *DAT_81c03320 = *DAT_81c03320;
    }
  }
  else {
    trap(2);
  }
                    /* WARNING: Could not recover jumptable at 0x880129a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012b24 (size 78 bytes)
 * Callees : FUN_8200099c@0x8200099c, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
void FUN_88012b24(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_820026e4 == 7) || (DAT_820026e4 == 0xc)) {
    DAT_820026e4 = 10;
    FUN_8200099c(DAT_820026e9,0,3,0);
    do {
      uVar1 = FUN_82001030(0);
    } while ((uVar1 & 1) != 0);
    FUN_8200099c(DAT_820026e8,0,0,0);
    DAT_820026e4 = 0xb;
  }
                    /* WARNING: Could not recover jumptable at 0x88012b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012b80 (size 78 bytes)
 * Callees : FUN_8200099c@0x8200099c, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
void FUN_88012b80(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_8236d8f8 == 2) || (DAT_8236d8f8 == 5)) {
    DAT_8236d8f8 = 3;
    FUN_8200099c(DAT_820026e9,0,3,0);
    do {
      uVar1 = FUN_82001030(0);
    } while ((uVar1 & 1) != 0);
    FUN_8200099c(DAT_820026e8,0,0,0);
    DAT_8236d8f8 = 4;
  }
                    /* WARNING: Could not recover jumptable at 0x88012bca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012bdc (size 194 bytes)
 * MMIO    : 0xa1a25000, 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_82000914@0x82000914, FUN_8200099c@0x8200099c, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
undefined4 FUN_88012bdc(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  DAT_8236d900 = 2;
  FUN_82000900();
  FUN_82000914();
  FUN_82000900();
  FUN_8200099c(0xff,param_1,0,0);
  uVar4 = DAT_a1a25014;
  uVar3 = param_1 & 0xffffff;
  FUN_82000900();
  FUN_82000914();
  FUN_8200099c(6,uVar3,0,0,uVar4);
  FUN_82000914();
  FUN_8200099c(0xd8,uVar3,0,0);
  DAT_8236d904 = hwp_i2c_cam;
  do {
    uVar1 = FUN_82001030(uVar3);
  } while ((uVar1 & 1) != 0);
  iVar2 = FUN_82001030(uVar3);
  if (iVar2 != 0) {
    FUN_8200099c(6,uVar3,0,0);
    FUN_8200099c(0xd8,uVar3,0,0);
    do {
      uVar1 = FUN_82001030(uVar3);
    } while ((uVar1 & 1) != 0);
  }
  FUN_8200099c(DAT_820026e8,param_1,0,0);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012dc8 (size 162 bytes)
 * MMIO    : 0xa1a25014, 0xa1a25018
 * Callees : FUN_82000900@0x82000900, FUN_82000950@0x82000950, FUN_8200099c@0x8200099c, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
void FUN_88012dc8(undefined4 param_1,byte param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte local_20;
  byte local_1f;
  uint local_18;
  
  local_18 = DAT_a1a25014;
  local_20 = param_2;
  if (DAT_8236d938 != 0xc2) {
    if (DAT_8236d938 == 0x8c) {
      if (DAT_8236d93c != 0x25) {
        if (DAT_8236d93c != 0x41) goto LAB_88012e0a;
        local_1f = 0;
LAB_88012e14:
        uVar2 = 2;
        goto LAB_88012e18;
      }
    }
    else if (DAT_8236d938 != 0x7f) {
LAB_88012e0a:
      local_20 = 0x14;
      local_1f = param_2 | 0x40;
      goto LAB_88012e14;
    }
  }
  local_1f = 0;
  uVar2 = 1;
LAB_88012e18:
  FUN_82000900();
  DAT_a1a25018 = 3;
  FUN_82000900();
  FUN_8200099c(6,param_1,0,0);
  FUN_82000950(&local_20,uVar2,local_18 >> 0x10 & 1,1);
  FUN_8200099c(1,param_1,0,0);
  do {
    uVar1 = FUN_82001030(param_1);
  } while ((uVar1 & 1) != 0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012e78 (size 118 bytes)
 * MMIO    : 0xa1a25014, 0xa1a25018
 * Callees : FUN_82000900@0x82000900, FUN_82000950@0x82000950, FUN_8200099c@0x8200099c, FUN_82000df0@0x82000df0, FUN_82001030@0x82001030
 * -------------------------------------------------------------------------- */
void FUN_88012e78(undefined4 param_1,undefined1 param_2)

{
  uint uVar1;
  undefined1 local_18;
  undefined1 local_17;
  
  FUN_82001030(0);
  FUN_82000df0(0);
  local_17 = 0;
  local_18 = param_2;
  FUN_82000900();
  DAT_a1a25018 = 3;
  FUN_82000900();
  FUN_8200099c(6,param_1,0,0);
  FUN_82000950(&local_18,1,0,0);
  FUN_8200099c(0x81,param_1,3,0);
  do {
    uVar1 = FUN_82001030(param_1);
  } while ((uVar1 & 1) != 0);
  FUN_82000df0(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012ef8 (size 200 bytes)
 * MMIO    : 0xa1a25014
 * Callees : FUN_82000900@0x82000900, FUN_8200099c@0x8200099c, FUN_82002238@0x82002238, FUN_820022e8@0x820022e8
 * -------------------------------------------------------------------------- */
void FUN_88012ef8(char param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    bVar3 = -(DAT_8236d938 == 0x2c) & 0x88;
  }
  else if (((DAT_8236d938 == 0xc2) || (DAT_8236d938 == 0x8c)) || (DAT_8236d938 == 0x7f)) {
    bVar3 = 0x40;
  }
  else {
    bVar3 = 0x68;
    if (DAT_8236d938 != 0x2c) {
      bVar3 = 2;
    }
  }
  if (param_2 == '\x01') {
    uVar2 = 0x400000;
  }
  else if (param_2 == '\x03') {
    uVar2 = 0x800000;
  }
  else {
    uVar2 = 0;
    if (param_2 == '\b') {
      uVar2 = 0x1000000;
    }
  }
  if (DAT_8236d938 == 0x2c) {
    FUN_820022e8(0,bVar3);
  }
  else if ((DAT_8236d938 != 0x1c) && (FUN_82002238(0,bVar3), param_2 != '\0')) {
    FUN_82002238(uVar2,bVar3);
  }
  FUN_8200099c(DAT_820026e8,uVar2,0,0);
  uVar1 = DAT_a1a25014;
  if (param_1 == '\0') {
    uVar1 = uVar1 & 0xfffffffe;
  }
  else {
    uVar1 = uVar1 | 1;
  }
  FUN_82000900();
  DAT_a1a25014 = uVar1 & 0xfffeffff;
                    /* WARNING: Could not recover jumptable at 0x88012fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88012fdc (size 94 bytes)
 * MMIO    : 0xa1a25014, 0xa1a2501c
 * Callees : FUN_82000900@0x82000900, FUN_82000af4@0x82000af4, FUN_82002368@0x82002368
 * -------------------------------------------------------------------------- */
undefined4 FUN_88012fdc(undefined1 param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_82000900();
  DAT_a1a2501c = param_4 & 0x2f;
  FUN_82000900();
  DAT_a1a25014 = (param_3 & 0xff) << 8 | (param_2 & 0xf7) << 4;
  FUN_82000af4(0);
  FUN_82002368(param_1,param_4 & 0xff);
  FUN_82000900();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880132dc (size 54 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82002714@0x82002714, FUN_880367c4@0x880367c4
 * -------------------------------------------------------------------------- */
void FUN_880132dc(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_81c031a4();
  FUN_880367c4(1);
  do {
    uVar2 = FUN_81c031a4();
  } while (uVar2 < iVar1 + 8000U);
  FUN_880367c4(0);
  FUN_82002714();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801334c (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8801334c(void)

{
  FUN_880355b4(10,&DAT_8201b960,&DAT_8201b970);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801342c (size 92 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8801342c(void)

{
  int in_v0;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (uint)(in_v0 != 0x18);
  uVar2 = *(uint *)(uVar1 * 0x20 + -0x5e6deffc);
  uVar3 = uVar2 & 0x300;
  *(uint *)((uVar1 * 2 + 1) * 0x10 + -0x5e6deff8) = uVar3;
  if ((uVar3 >> 9 != 0) && ((code *)(&DAT_8238e7b4)[uVar1 * 2] != (code *)0x0)) {
    (*(code *)(&DAT_8238e7b4)[uVar1 * 2])();
  }
  if (((uVar2 & 0x100) != 0) && ((code *)(&DAT_8238e7b8)[uVar1 * 2] != (code *)0x0)) {
    (*(code *)(&DAT_8238e7b8)[uVar1 * 2])();
  }
                    /* WARNING: Could not recover jumptable at 0x88013484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880138ac (size 190 bytes)
 * Callees : FUN_820065bc@0x820065bc, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_880138ac(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_820065bc(8);
  if (iVar1 == 0x8000) {
    FUN_82006e60(&DAT_82002a24);
  }
  uVar2 = 2;
  if ((*(uint *)(param_2 * 0x20 + -0x5e6deffc) & 1) == 0) {
    if ((*param_1 & 3) != 0) {
      FUN_82006e60(&DAT_82002a48);
    }
    if ((param_1[1] & 0x1f) != 0) {
      FUN_82006e60(&DAT_82002a78);
    }
    *(uint *)(param_2 * 0x20 + -0x5e6deff8) = *param_1;
    *(uint *)(param_2 * 0x20 + -0x5e6deff4) = (uint)(ushort)param_1[1];
    if (param_1[5] == 0) {
      (&DAT_8238e7b4)[param_2 * 2] = 0;
      uVar3 = 0;
    }
    else {
      (&DAT_8238e7b4)[param_2 * 2] = param_1[5];
      uVar3 = 0x200;
    }
    if (param_1[6] == 0) {
      (&DAT_8238e7b8)[param_2 * 2] = 0;
    }
    else {
      (&DAT_8238e7b8)[param_2 * 2] = param_1[6];
      uVar3 = uVar3 | 0x100;
    }
    *(uint *)(param_2 * 0x20 + -0x5e6defec) = uVar3;
    if (*(char *)((int)param_1 + 0x11) != '\0') {
      if (param_2 == 1) {
        return 0;
      }
      if (param_2 == 0) {
        _DAT_a1921020 = 1;
      }
    }
    *(undefined4 *)(param_2 * 0x20 + -0x5e6df000) = 1;
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013980 (size 106 bytes)
 * Callees : FUN_82002d1c@0x82002d1c, FUN_820065bc@0x820065bc, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88013980(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_820065bc(8);
  if (iVar1 == 0x8000) {
    FUN_82006e60(&DAT_82002aa4);
  }
  uVar2 = *DAT_81c03320;
  if ((((*param_1 == 0) || (iVar1 = FUN_82002d1c(param_1,0), iVar1 == 0)) &&
      (DAT_8238e7af = 1, DAT_8238e7ae == '\0')) && (-1 < (int)DAT_8238e7b0)) {
    _DAT_a1927004 = DAT_8238e7b0 | 0x11;
    _DAT_a1927000 = 0;
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x880139e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013a04 (size 92 bytes)
 * Callees : FUN_82002d1c@0x82002d1c, FUN_820065bc@0x820065bc, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88013a04(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_820065bc(8);
  if (iVar1 == 0x8000) {
    FUN_82006e60(&DAT_82002ad0);
  }
  uVar2 = *DAT_81c03320;
  if ((*param_1 == 0) || (iVar1 = FUN_82002d1c(param_1,1), iVar1 == 0)) {
    DAT_8238e7ae = 1;
    _DAT_a1927004 = DAT_8238e7b0 & 0xffffffee | 1;
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x88013a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013d58 (size 24 bytes)
 * Callees : FUN_82013c3c@0x82013c3c
 * -------------------------------------------------------------------------- */
void FUN_88013d58(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
  } while (iVar1 != 8);
  FUN_82013c3c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013dec (size 200 bytes)
 * MMIO    : 0xa1a06000, 0xa1a06014
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c031a4@0x81c031a4, FUN_82006e60@0x82006e60, FUN_8201364c@0x8201364c, FUN_82013694@0x82013694, FUN_82013c74@0x82013c74, FUN_820147e8@0x820147e8
 * -------------------------------------------------------------------------- */
uint FUN_88013dec(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_8238e7c5 != '\0') {
                    /* WARNING: Treating indirect jump as return */
    return 0xffff;
  }
  DAT_8238e7c5 = 1;
  *DAT_81c03320 = *DAT_81c03320;
  if ((7 < param_1) || ((&DAT_82019520)[param_1] == '\b')) {
    DAT_8238e7c5 = 0;
    *DAT_81c03320 = *DAT_81c03320;
    return 0xffff;
  }
  uVar5 = *DAT_81c03320;
  iVar2 = FUN_8201364c();
  if (iVar2 == 0) {
    iVar3 = FUN_82013694(param_1);
    if (iVar3 != 0) goto LAB_88013e52;
  }
  else {
    FUN_820147e8(0);
  }
  FUN_82013c74(param_1);
  FUN_81c0318c(4);
LAB_88013e52:
  iVar3 = FUN_81c031a4();
  while (uVar1 = DAT_a1a06014, (uVar1 & 0x400) == 0) {
    iVar4 = FUN_81c031a4();
    if (0x333 < (uint)(iVar4 - iVar3)) {
      FUN_82006e60(&DAT_820031e0,param_1,uVar1);
    }
  }
  if (iVar2 != 0) {
    FUN_820147e8(1);
  }
  *DAT_81c03320 = uVar5;
  DAT_8238e7c5 = 0;
  *DAT_81c03320 = *DAT_81c03320;
  return uVar1 & 0x3ff;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013ec8 (size 198 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_82013604@0x82013604
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88013f72) */

uint FUN_88013ec8(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_lo;
  
  uVar1 = 0xffff;
  if ((param_1 & 0xffff) != 0xffff) {
    if (DAT_8238e7d0 == '\0') {
      iVar2 = FUN_82013604();
      if ((iVar2 == 7) && (DAT_8238e7cc != 0)) {
        uVar1 = DAT_8238e7cc;
        uVar3 = DAT_8238e7c8;
      }
      else {
        uVar3 = (uint)*(ushort *)(*(int *)(DAT_823761a4 + 0x1c) + 0x988);
        uVar1 = (uint)*(ushort *)(*(int *)(DAT_823761a4 + 0x1c) + 0x98a);
      }
      if ((int)uVar1 <= (int)uVar3) {
        FUN_82006e60(&DAT_82003204,uVar3,uVar1);
      }
      iVar2 = uVar1 - uVar3;
      if (iVar2 == 0) {
        trap(7);
      }
      else {
        in_lo = 0x412f8 / iVar2;
      }
      DAT_8238e7d0 = '\x01';
      if (iVar2 * 1000 == 0) {
        trap(7);
        DAT_8238e7d8 = 0;
      }
      else {
        DAT_8238e7d8 = (int)(uVar1 * 0x1149c8 + uVar3 * -1400000) / (iVar2 * 1000);
      }
      DAT_8238e7d4 = in_lo;
    }
    uVar1 = 0;
    uVar3 = (int)((param_1 & 0xffff) * DAT_8238e7d4) / 1000 + DAT_8238e7d8;
    if (-1 < (int)uVar3) {
      uVar1 = uVar3 & 0xffff;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013fb8 (size 22 bytes)
 * Callees : FUN_8200325c@0x8200325c, FUN_82003338@0x82003338
 * -------------------------------------------------------------------------- */
void FUN_88013fb8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8200325c();
  FUN_82003338(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013fd0 (size 74 bytes)
 * Callees : FUN_82013c3c@0x82013c3c, FUN_82013cc0@0x82013cc0
 * -------------------------------------------------------------------------- */
void FUN_88013fd0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = 0;
  iVar2 = 0;
  bVar1 = 8;
  do {
    bVar4 = (&DAT_82019520)[iVar2];
    if (bVar1 < (byte)(&DAT_82019520)[iVar2]) {
      bVar4 = bVar1;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 1;
    bVar1 = bVar4;
  } while (iVar3 != 8);
  if (bVar4 == 8) {
    FUN_82013c3c();
  }
  else {
    FUN_82013cc0(0);
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
    } while (iVar2 != 8);
  }
                    /* WARNING: Could not recover jumptable at 0x88014016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88014020 (size 16 bytes)
 * Callees : FUN_82003440@0x82003440
 * -------------------------------------------------------------------------- */
void FUN_88014020(void)

{
  FUN_82003440();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88014030 (size 26 bytes)
 * Callees : FUN_82003440@0x82003440
 * -------------------------------------------------------------------------- */
void FUN_88014030(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 8) {
    (&DAT_82019520)[param_1] = 8;
    FUN_82003440();
  }
                    /* WARNING: Could not recover jumptable at 0x88014046. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88014050 (size 60 bytes)
 * Callees : FUN_82003440@0x82003440, FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
void FUN_88014050(uint param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = DAT_823761a4;
  iVar2 = FUN_8803ecf0();
  if (iVar2 != iVar1) {
    FUN_82006e60(&DAT_82003228);
  }
  if (param_1 < 8) {
    (&DAT_82019520)[param_1] = param_2;
    FUN_82003440();
  }
                    /* WARNING: Could not recover jumptable at 0x88014088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880140b0 (size 64 bytes)
 * MMIO    : 0xa1a0b008, 0xa1a0b018
 * -------------------------------------------------------------------------- */
void FUN_880140b0(int param_1)

{
  uint uVar1;
  uint in_v0;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 3) {
    uVar1 = DAT_a1a0b008;
    DAT_a1a0b018 = uVar1 & in_v0;
    pcVar2 = DAT_8238e7ec;
  }
  else {
    if (param_1 != 4) goto LAB_880140ea;
    uVar1 = DAT_a1a0b008;
    DAT_a1a0b018 = ((uVar1 & 0xff00) >> 8 & in_v0) << 8;
    pcVar2 = DAT_8238e7f0;
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
LAB_880140ea:
                    /* WARNING: Could not recover jumptable at 0x880140ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880140f8 (size 48 bytes)
 * MMIO    : 0xa1a0b018
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880140f8(int param_1,uint param_2)

{
  if (param_1 == 0) {
    DAT_a1a0b018 = param_2 & 0xff;
  }
  else {
    if (param_1 != 1) {
      FUN_82006e60(DAT_82003638);
    }
    DAT_a1a0b018 = (param_2 & 0xff) << 8;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88014130 (size 56 bytes)
 * MMIO    : 0xa1a0b00c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
uint * FUN_88014130(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = DAT_a1a0b00c;
    uVar1 = uVar1 & 0xff;
  }
  else {
    if (param_2 != 1) {
      FUN_82006e60(DAT_82003638);
    }
    uVar1 = DAT_a1a0b00c;
    uVar1 = (uVar1 & 0xff00) >> 8;
  }
  *param_1 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88014194 (size 42 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88014194(uint param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (1 < param_1) {
    FUN_82006e60(&DAT_820035e0,param_1);
  }
  (&DAT_8238e7ec)[param_1] = param_2;
                    /* WARNING: Could not recover jumptable at 0x880141ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880152f8 (size 24 bytes)
 * Callees : FUN_880353f0@0x880353f0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880152f8(void)

{
  FUN_880353f0();
  _DAT_a1902010 = 0x4000;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015314 (size 34 bytes)
 * Callees : FUN_8200d820@0x8200d820
 * -------------------------------------------------------------------------- */
void FUN_88015314(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_resc;
  
  local_resc = param_4;
  FUN_8200d820(param_1 | (param_2 & 0x3f) << 0xf,param_3,&local_resc,param_2 << 8,&local_resc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801533c (size 22 bytes)
 * Callees : FUN_81e00320@0x81e00320, FUN_82006d14@0x82006d14
 * -------------------------------------------------------------------------- */
void FUN_8801533c(void)

{
  FUN_82006d14(2);
  FUN_81e00320();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801540c (size 152 bytes)
 * MMIO    : 0xa1a08008, 0xa1a0800c, 0xa1a08010, 0xa1a08014, 0xa1a08018, 0xa1a0801c
 * Callees : FUN_82004854@0x82004854
 * -------------------------------------------------------------------------- */
void FUN_8801540c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = *DAT_81c03320;
  uVar1 = DAT_a1a08018;
  if (uVar1 < 0x401) {
    *DAT_81c03320 = uVar4;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    do {
      iVar3 = FUN_82004854();
    } while (iVar3 == 0);
  }
  else {
    uVar1 = DAT_a1a08008;
    DAT_a1a08008 = uVar1 | 0x100;
    do {
      iVar3 = FUN_82004854();
    } while (iVar3 == 0);
    iVar3 = DAT_a1a08018;
    if (iVar3 == 0) {
      *DAT_81c03320 = uVar4;
      param_1[4] = 0;
    }
    else {
      uVar2 = DAT_a1a0800c;
      *param_1 = uVar2;
      uVar2 = DAT_a1a08010;
      param_1[1] = uVar2;
      uVar2 = DAT_a1a08014;
      param_1[2] = uVar2;
      uVar2 = DAT_a1a0801c;
      param_1[3] = uVar2;
      uVar1 = DAT_a1a08018;
      param_1[4] = uVar1 & 0xffff;
      param_1[5] = DAT_8238eb84;
      param_1[6] = DAT_8238eb88;
      DAT_8238eb88 = 0;
      DAT_a1a08008 = 0;
      *DAT_81c03320 = uVar4;
    }
  }
  DAT_8238eb80 = 0;
                    /* WARNING: Could not recover jumptable at 0x880154a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015508 (size 124 bytes)
 * MMIO    : 0xa1a08000, 0xa1a08004, 0xa1a08008, 0xa1a0800c, 0xa1a08010, 0xa1a08014, 0xa1a08018, 0xa1a0801c
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_88015508(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a08004;
  if (((uVar1 & 1) == 0) && (uVar1 = DAT_a1a08000, (uVar1 & 1) != 0)) {
    FUN_82006aa8(0x11,104000000,0);
    DAT_8238eb80 = 1;
    DAT_8238eb88 = param_1[6];
    DAT_a1a0800c = *param_1;
    DAT_a1a08010 = param_1[1];
    uVar2 = 0x10;
    DAT_a1a08014 = param_1[2];
    DAT_a1a0801c = param_1[3];
    DAT_a1a08018 = param_1[4] & 0x3ffff;
    uVar1 = param_1[5];
    if (uVar1 != 3) {
      if (uVar1 == 4) {
        uVar2 = 0x100010;
      }
      else {
        uVar2 = (uVar1 & 3) << 0x14;
      }
    }
    DAT_a1a08008 = uVar2 | 7;
  }
                    /* WARNING: Could not recover jumptable at 0x88015580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801559c (size 156 bytes)
 * MMIO    : 0xa1a08000, 0xa1a08008, 0xa1a0800c, 0xa1a08010, 0xa1a08018
 * Callees : FUN_82004854@0x82004854, FUN_8200487c@0x8200487c, FUN_82004978@0x82004978, FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801559c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (DAT_8238eb80 == 1) {
    FUN_8200487c(&local_30);
  }
  else if ((DAT_8238eb80 != 0) && (DAT_8238eb80 < 4)) {
    return 2;
  }
  uVar1 = DAT_a1a08000;
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Treating indirect jump as return */
    return 2;
  }
  FUN_82006aa8(0x11,104000000,0);
  DAT_8238eb80 = 3;
  DAT_8238eb88 = param_1[2];
  DAT_a1a0800c = *param_1;
  DAT_a1a08010 = 0xffffffff;
  DAT_a1a08018 = (uint)*(ushort *)(param_1 + 1);
  if (param_1[2] == 0) {
    uVar2 = 0x10005;
  }
  else {
    uVar2 = 0x10007;
  }
  DAT_a1a08008 = uVar2;
  do {
    iVar3 = FUN_82004854();
  } while (iVar3 == 0);
  if (local_20 == 0) {
    FUN_82006aa8(0x11,0x8000,0);
  }
  else {
    FUN_82004978(&local_30);
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015668 (size 22 bytes)
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_88015668(void)

{
  FUN_82006aa8(7,0x8000,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880158c0 (size 90 bytes)
 * MMIO    : 0xa1a06000, 0xa1a06008, 0xa1a0600c
 * Callees : FUN_82004bb8@0x82004bb8, FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_880158c0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a06008;
  if ((((uVar1 & 0x10000) == 0) && (uVar1 = DAT_a1a0600c, (uVar1 & 0x10000) == 0)) &&
     (uVar1 = DAT_a1a06000, (uVar1 & 1) == 0)) {
    FUN_82006aa8(0,0x8000,0);
  }
  else {
    FUN_82006aa8(0,26000000,&DAT_82004bb9);
    uVar3 = *DAT_81c03320;
    uVar2 = FUN_82005f30();
    FUN_82004bb8(uVar2);
    *DAT_81c03320 = uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x88015916. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015930 (size 138 bytes)
 * MMIO    : 0xa1a06008, 0xa1a0600c
 * Callees : FUN_82004d30@0x82004d30, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88015930(int param_1,uint param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  param_2 = param_2 & 0xff;
  if (param_1 != 1) {
    if (*(int *)(DAT_8238e7f4 + 0xc) == param_1) {
      FUN_82006e60(&DAT_82004c4c);
    }
    if (1 < param_1 - 2U) {
      FUN_82006e60(&DAT_82004c84,param_1);
    }
    if ((param_1 == 3) == (*(int *)(DAT_8238e7f4 + 0xc) == 3)) {
      if (param_2 == 0) {
        param_2 = 0x120000;
      }
      else if (param_2 == 0xff) {
        param_2 = 0x140000;
      }
      else {
        param_2 = param_2 | 0x110000;
      }
      DAT_a1a06008 = param_2;
    }
    else {
      if (param_2 == 0) {
        param_2 = 0x120000;
      }
      else if (param_2 == 0xff) {
        param_2 = 0x140000;
      }
      else {
        param_2 = param_2 | 0x110000;
      }
      DAT_a1a0600c = param_2;
    }
    FUN_82004d30();
  }
                    /* WARNING: Could not recover jumptable at 0x880159b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015a44 (size 146 bytes)
 * MMIO    : 0xa1a06000
 * Callees : FUN_82004d30@0x82004d30, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88015a8c) */

void FUN_88015a44(uint param_1,uint param_2)

{
  uint in_lo;
  uint uVar1;
  
  param_2 = param_2 & 0xffff;
  if (param_2 < 0x65) {
    if (param_2 == 0) {
      DAT_a1a06000 = 0;
      goto LAB_88015ac6;
    }
  }
  else {
    FUN_82006e60(&DAT_82004cac,param_2);
  }
  if ((param_1 & 0xffff) == 0) {
    trap(7);
  }
  else {
    in_lo = 1300000 / ((param_1 & 0xffff) << 3);
  }
  uVar1 = (in_lo * param_2) / 100;
  if (0x7ff < in_lo) {
    FUN_82006e60(&DAT_82004cd0,in_lo);
  }
  if (0x3ff < uVar1) {
    FUN_82006e60(&DAT_82004d00,uVar1);
  }
  DAT_a1a06000 = (in_lo & 0x7ff) << 0x10 | 1 | (uVar1 & 0x3ff) << 4;
LAB_88015ac6:
  FUN_82004d30();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015b08 (size 28 bytes)
 * Callees : FUN_8803c0b8@0x8803c0b8
 * -------------------------------------------------------------------------- */
void FUN_88015b08(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238ecb1 == '\0') {
    DAT_8238ecb1 = '\x01';
    FUN_8803c0b8(&DAT_820050a1);
  }
                    /* WARNING: Could not recover jumptable at 0x88015b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015b2c (size 60 bytes)
 * Callees : FUN_81c055e8@0x81c055e8, FUN_81c055f8@0x81c055f8, FUN_81c05608@0x81c05608
 * -------------------------------------------------------------------------- */
void FUN_88015b2c(uint param_1,uint param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    do {
      iVar1 = FUN_81c055f8(1);
    } while (iVar1 == 0);
    iVar1 = FUN_81c05608(1,param_2 & 0xffff | (param_1 & 0x1ff) << 0x10,0);
  } while (iVar1 == 0);
  do {
    iVar1 = FUN_81c055e8(1);
  } while (iVar1 == 0);
                    /* WARNING: Could not recover jumptable at 0x88015b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015b68 (size 18 bytes)
 * Callees : FUN_82004f9c@0x82004f9c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88015b68(void)

{
  FUN_82004f9c();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015ba4 (size 76 bytes)
 * Callees : FUN_81c055e8@0x81c055e8, FUN_81c055f8@0x81c055f8, FUN_81c05608@0x81c05608, FUN_82006e60@0x82006e60, FUN_82007454@0x82007454
 * -------------------------------------------------------------------------- */
undefined2 FUN_88015ba4(uint param_1)

{
  int iVar1;
  uint in_v1;
  undefined2 local_10 [4];
  
  do {
    do {
      iVar1 = FUN_81c055f8(1);
    } while (iVar1 == 0);
    iVar1 = FUN_81c05608(1,(in_v1 & param_1) << 0x10 | 0x2000000,1);
  } while (iVar1 == 0);
  do {
    iVar1 = FUN_81c055e8(1);
  } while (iVar1 == 0);
  iVar1 = FUN_82007454(1,local_10);
  if (iVar1 != 1) {
    FUN_82006e60(&DAT_82004fec,iVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return local_10[0];
}

/* --------------------------------------------------------------------------
 * Address : 0x88015bf8 (size 56 bytes)
 * Callees : FUN_82005010@0x82005010, FUN_820073c4@0x820073c4, FUN_820073e8@0x820073e8, FUN_88043818@0x88043818
 * -------------------------------------------------------------------------- */
bool FUN_88015bf8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_820073c4(1);
  if (iVar1 != 0) {
    FUN_88043818(param_1);
    uVar2 = FUN_82005010(param_1);
    *param_2 = uVar2;
    FUN_820073e8(1);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1 != 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015c30 (size 134 bytes)
 * Callees : FUN_82004f5c@0x82004f5c, FUN_82004fd8@0x82004fd8, FUN_82005068@0x82005068
 * -------------------------------------------------------------------------- */
void FUN_88015c30(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  int local_18;
  
  if (DAT_8238ecb2 == '\0') {
    FUN_82004f5c();
    DAT_8238ecb2 = '\x01';
  }
  puVar3 = (uint *)&DAT_a2000500;
  iVar2 = 0;
  do {
    if (iVar2 - 0x20U < 0x20) {
      iVar1 = iVar2 + 0x100;
    }
    else {
      iVar1 = iVar2;
      if (0x3f < iVar2) {
        iVar1 = iVar2 + 0xd0;
      }
    }
    if ((int)*puVar3 < 0) {
      local_18 = iVar1;
      iVar1 = FUN_82004fd8(iVar1,*puVar3 & 0xffff);
      if (iVar1 != 0) {
        *puVar3 = *puVar3 & 0x7fffffff;
        iVar1 = local_18;
        goto LAB_88015c84;
      }
    }
    else {
LAB_88015c84:
      if (((*puVar3 & 0x40000000) != 0) && (iVar1 = FUN_82005068(iVar1,local_20), iVar1 != 0)) {
        *puVar3 = (uint)local_20[0] | *puVar3 & 0xbfff0000;
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0x50) {
                    /* WARNING: Could not recover jumptable at 0x88015cb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88015d2c (size 66 bytes)
 * Callees : FUN_8200513c@0x8200513c, FUN_82005148@0x82005148, FUN_82005154@0x82005154, FUN_82005160@0x82005160, FUN_8200516c@0x8200516c, FUN_82005178@0x82005178, FUN_82005184@0x82005184, FUN_82005190@0x82005190
 * -------------------------------------------------------------------------- */
void FUN_88015d2c(void)

{
  DAT_823761e4 = FUN_8200513c();
  DAT_823761e8 = FUN_82005190();
  DAT_823761f0 = FUN_82005148();
  DAT_823761f4 = FUN_82005184();
  DAT_823761f8 = FUN_82005154();
  DAT_823761fc = FUN_82005160();
  DAT_82376204 = FUN_82005178();
  DAT_8237620c = FUN_8200516c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015fe8 (size 116 bytes)
 * MMIO    : 0xa1a10014
 * Callees : FUN_8200521c@0x8200521c
 * -------------------------------------------------------------------------- */
void FUN_88015fe8(undefined4 param_1,uint param_2)

{
  int in_v0;
  uint in_v1;
  uint uVar1;
  uint uVar2;
  
  param_2 = param_2 & in_v1;
  if (in_v0 == 0x174) {
    if (param_2 != 8) {
      if (param_2 != 0xc) {
        if (param_2 != 0x10) {
          uVar1 = DAT_a1a10014;
          DAT_a1a10014 = uVar1 & 0xff00ffff;
          uVar1 = DAT_a1a10014;
          uVar2 = 0xa0000;
          goto LAB_8801604c;
        }
LAB_88016036:
        uVar1 = DAT_a1a10014;
        DAT_a1a10014 = uVar1 & 0xff00ffff;
        uVar1 = DAT_a1a10014;
        uVar2 = 0xa00000;
        goto LAB_8801604c;
      }
LAB_8801601e:
      uVar1 = DAT_a1a10014;
      DAT_a1a10014 = uVar1 & 0xff00ffff;
      uVar1 = DAT_a1a10014;
      uVar2 = 0x780000;
      goto LAB_8801604c;
    }
    uVar1 = DAT_a1a10014;
  }
  else {
    if (param_2 == 0xc) goto LAB_8801601e;
    if (param_2 == 0x10) goto LAB_88016036;
    uVar1 = DAT_a1a10014;
  }
  DAT_a1a10014 = uVar1 & 0xff00ffff;
  uVar1 = DAT_a1a10014;
  uVar2 = 0x500000;
LAB_8801604c:
  DAT_a1a10014 = uVar1 | uVar2;
  FUN_8200521c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016098 (size 32 bytes)
 * Callees : FUN_82008e00@0x82008e00, FUN_82008e60@0x82008e60
 * -------------------------------------------------------------------------- */
void FUN_88016098(void)

{
  FUN_82008e00(1,DAT_823761d5);
  FUN_82008e60(1,DAT_823761d5);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880160bc (size 526 bytes)
 * MMIO    : 0xa1a10000, 0xa1a10004, 0xa1a10008, 0xa1a10010, 0xa1a10020, 0xa1a10024
 * Callees : FUN_82005508@0x82005508, FUN_820066cc@0x820066cc
 * -------------------------------------------------------------------------- */
void FUN_880160bc(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint local_28;
  int local_24;
  
  uVar2 = DAT_a1a10020;
  DAT_a1a10024 = uVar2;
  if ((uVar2 & 0x20) == 0) {
LAB_880160f2:
    local_28 = 0;
  }
  else {
    uVar7 = DAT_a1a10004;
    if ((uVar7 & 8) != 0) {
      DAT_823761d4 = '\x01';
      goto LAB_880160f2;
    }
    FUN_82005508();
    local_28 = 1;
    if ((DAT_82016d48 & 1) == 0) goto LAB_880160f2;
  }
  iVar4 = DAT_823761d8;
  if ((uVar2 & 1) == 0) {
LAB_88016190:
    uVar7 = 0;
    local_24 = 0;
  }
  else {
    uVar1 = DAT_a1a10010;
    DAT_823761dc = DAT_823761de - (short)uVar1;
    if (DAT_823761d4 == '\x01') {
      FUN_820066cc(DAT_823761d8);
      uVar7 = DAT_a1a10000;
      DAT_a1a10000 = uVar7 | 0x200;
      uVar7 = DAT_82016d48 >> 3 & 1;
      DAT_823761d4 = '\0';
      local_24 = 0;
    }
    else {
      if (DAT_823761d6 == '\0') {
        for (uVar7 = 0; uVar7 < DAT_823761dc; uVar7 = uVar7 + 1) {
          uVar1 = DAT_a1a10008;
          *(char *)(iVar4 + uVar7) = (char)uVar1;
        }
      }
      else {
        FUN_820066cc(DAT_823761d8);
      }
      DAT_823761d6 = '\0';
      if ((DAT_82016d48 & 0x10) == 0) goto LAB_88016190;
      uVar7 = 0;
      local_24 = 1;
    }
  }
  iVar4 = 0;
  if ((uVar2 & 4) != 0) {
    if (DAT_823761d6 == '\x01') {
      FUN_82005508();
    }
    iVar4 = DAT_823761d8;
    uVar1 = DAT_a1a10010;
    DAT_823761dc = DAT_823761de - (short)uVar1;
    if (DAT_823761d4 == '\x01') {
      FUN_820066cc(DAT_823761d8);
      if ((DAT_82016d48 & 8) != 0) {
        uVar7 = 1;
      }
      uVar3 = DAT_a1a10000;
      DAT_a1a10000 = uVar3 | 0x200;
      DAT_823761d4 = '\0';
      iVar4 = 0;
    }
    else {
      if (DAT_823761d6 == '\0') {
        for (uVar3 = 0; uVar3 < DAT_823761dc; uVar3 = uVar3 + 1) {
          uVar1 = DAT_a1a10008;
          *(char *)(iVar4 + uVar3) = (char)uVar1;
        }
      }
      else {
        FUN_820066cc(DAT_823761d8);
      }
      DAT_823761d6 = '\0';
      iVar4 = 1;
    }
  }
  if ((uVar2 & 0x10) == 0) {
LAB_8801624c:
    iVar6 = 0;
  }
  else {
    uVar3 = DAT_a1a10000;
    DAT_a1a10000 = uVar3 & 0xfffbffff;
    if (DAT_823761d6 == '\x01') {
      FUN_82005508();
    }
    iVar6 = 1;
    if ((DAT_82016d48 & 2) == 0) goto LAB_8801624c;
  }
  if ((uVar2 & 8) != 0) {
    uVar1 = DAT_a1a10008;
    *(char *)(DAT_823761d8 + (uint)DAT_823761dc) = (char)uVar1;
    DAT_823761dc = DAT_823761dc + 1;
    if (DAT_823761d6 == '\x01') {
      FUN_82005508();
      iVar5 = 0;
      goto LAB_88016296;
    }
    iVar5 = 1;
    if ((DAT_82016d48 & 0x80) != 0) goto LAB_88016296;
  }
  iVar5 = 0;
LAB_88016296:
  if (DAT_823761d0 != (code *)0x0) {
    (*DAT_823761d0)(iVar5 << 7 | iVar4 << 6 | local_24 << 4 | uVar7 << 3 | iVar6 << 1 | local_28);
  }
                    /* WARNING: Could not recover jumptable at 0x880162c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880162f4 (size 26 bytes)
 * MMIO    : 0xa1a10024
 * Callees : FUN_82005508@0x82005508
 * -------------------------------------------------------------------------- */
void FUN_880162f4(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_82005508();
  }
  DAT_a1a10024 = 1;
                    /* WARNING: Could not recover jumptable at 0x8801630a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016318 (size 32 bytes)
 * MMIO    : 0xa1a10004
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_88016318(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a10004;
  if ((uVar1 & 0x40) != 0) {
    FUN_82006aa8(1,0x8000,&DAT_820051e5);
  }
                    /* WARNING: Could not recover jumptable at 0x88016334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016340 (size 20 bytes)
 * Callees : FUN_81c0318c@0x81c0318c
 * -------------------------------------------------------------------------- */
void FUN_88016340(void)

{
  FUN_81c0318c(0x666);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016354 (size 78 bytes)
 * MMIO    : 0xa1a10010
 * Callees : FUN_82008c90@0x82008c90
 * -------------------------------------------------------------------------- */
void FUN_88016354(uint param_1,undefined2 param_2,undefined4 param_3,char param_4,char param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_4 == '\x01') {
    FUN_82008c90(1,param_3,param_2,0x10);
  }
  if (param_5 == '\0') {
    DAT_a1a10010 = param_1 & 0xffff | 0x80000000;
  }
  else {
    DAT_a1a10010 = param_1 & 0xffff;
  }
  DAT_823761de = param_2;
                    /* WARNING: Could not recover jumptable at 0x8801639e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880163b0 (size 86 bytes)
 * MMIO    : 0xa1a10000
 * Callees : FUN_81c0318c@0x81c0318c, FUN_820057c4@0x820057c4
 * -------------------------------------------------------------------------- */
void FUN_880163b0(undefined4 param_1,undefined1 param_2)

{
  uint uVar1;
  
  DAT_823761d6 = 1;
  DAT_823761d5 = FUN_820057c4(param_2,param_2,param_1,1,0);
  uVar1 = DAT_a1a10000;
  DAT_a1a10000 = uVar1 & 0xffd8f8c0;
  uVar1 = DAT_a1a10000;
  DAT_a1a10000 = uVar1 | 0x250101;
  FUN_81c0318c(3);
  uVar1 = DAT_a1a10000;
  DAT_a1a10000 = uVar1 | 0x100000;
  DAT_823761d8 = param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016438 (size 194 bytes)
 * MMIO    : 0xa1a10008
 * Callees : FUN_820057c4@0x820057c4, FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60, FUN_82008c90@0x82008c90
 * -------------------------------------------------------------------------- */
void FUN_88016438(uint param_1,int param_2,ushort param_3,undefined4 param_4,undefined1 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_82006aa8(1,26000000,&DAT_820051e5);
  if ((param_1 & 0xffff) < 6) {
    if (param_3 < 5) {
      DAT_823761d6 = 0;
      uVar2 = 0;
    }
    else {
      if (0x3ff < param_3) {
        FUN_82006e60(&DAT_82005894,param_3);
      }
      DAT_823761d6 = 1;
      uVar2 = 1;
    }
    DAT_823761d5 = FUN_820057c4(param_3,param_3,param_4,uVar2,param_5);
    uVar1 = 0;
    while (uVar1 < (param_1 & 0xffff)) {
      pbVar3 = (byte *)(param_2 + uVar1);
      uVar1 = uVar1 + 1;
      DAT_a1a10008 = (uint)*pbVar3;
    }
  }
  else {
    DAT_823761d6 = 0;
    FUN_820057c4(param_3,param_3,param_4,0,param_5);
    DAT_823761d5 = FUN_82008c90(0,param_2,param_1 & 0xff,0x10);
  }
  DAT_823761d8 = param_4;
                    /* WARNING: Could not recover jumptable at 0x880164f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880165a4 (size 90 bytes)
 * MMIO    : 0xa1a10000
 * Callees : FUN_81c0318c@0x81c0318c, FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
void FUN_880165a4(char param_1)

{
  uint uVar1;
  
  uVar1 = DAT_a1a10000;
  DAT_a1a10000 = uVar1 & 0xfffeffff;
  uVar1 = DAT_a1a10000;
  DAT_a1a10000 = uVar1 & 0xffefffff;
  FUN_81c0318c(0x32);
  uVar1 = DAT_a1a10000;
  DAT_a1a10000 = uVar1 & 0xffffffdf;
  uVar1 = DAT_a1a10000;
  DAT_a1a10000 = uVar1 | 0x10;
  FUN_81c0318c(0x32);
  if (param_1 == '\x01') {
    FUN_82004fd8(1,0x4800);
    FUN_81c0318c(0x32);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880168e0 (size 74 bytes)
 * Callees : FUN_82006aa8@0x82006aa8, FUN_82008b84@0x82008b84
 * -------------------------------------------------------------------------- */
undefined4 FUN_880168e0(void)

{
  int iVar1;
  
  if ((char)DAT_8238ecb8 == '\0') {
    if (DAT_8238ecbc == '\0') {
      iVar1 = FUN_82008b84(8,0);
      if (iVar1 == 0xff) {
        return 0;
      }
      FUN_82006aa8(3,26000000,0);
      DAT_82019710 = (undefined1)iVar1;
      DAT_8238ecbc = '\x01';
    }
  }
  else if ((char)DAT_8238ecb8 != '\x01') {
    return 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880169c8 (size 74 bytes)
 * Callees : FUN_82005c8c@0x82005c8c, FUN_8200ed90@0x8200ed90, FUN_8200f218@0x8200f218
 * -------------------------------------------------------------------------- */
void FUN_880169c8(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238ecb8 != 0) {
    uVar1 = *DAT_81c03320;
    FUN_82005c8c(DAT_8238ecb8 & 0xff);
    FUN_8200ed90(DAT_8238ecb8 & 0xff);
    DAT_8238ecb8 = 0;
    FUN_8200f218(3,0,0);
    *DAT_81c03320 = uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x88016a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016a1c (size 42 bytes)
 * Callees : FUN_82005e38@0x82005e38
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88016a1c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int)_DAT_a2016ce8 < 0) {
    FUN_82005e38(_DAT_a2016ce8 & 0x7fffffff);
    _DAT_a2016ce8 = _DAT_a2016ce8 & 0x7fffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x88016a42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016a8c (size 42 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88016a8c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = FUN_88016ab8;
  puVar2 = _FUN_88016ab8;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(param_1);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 != puVar1);
                    /* WARNING: Could not recover jumptable at 0x88016ab2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016ab8 (size 14 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88016ab8(void)

{
  return DAT_82016d50;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016df4 (size 82 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88016df4(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_82369824 == -0x5e4d3c02) {
    *_FUN_88016e50 = '\x01';
  }
  DAT_82369824 = 0;
  uVar2 = *FUN_88016e50;
  uVar1 = 1;
  if ((uVar2 & 1) == 0) {
    uVar1 = 3;
    if ((((uVar2 & 0x100) == 0) && (uVar1 = 4, (uVar2 & 0x1000) == 0)) &&
       (((uVar2 & 0x10) == 0 || (uVar1 = 2, *_FUN_88016e50 != '\0')))) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016e50 (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88016e50(undefined1 param_1)

{
  *_FUN_88016e60 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016e60 (size 54 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88016e84) */
/* WARNING: Removing unreachable block (ram,0x88016e70) */

void FUN_88016e60(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    bVar1 = uVar2 < (param_1 * (DAT_82016d50 / 1000000)) / 5;
    uVar2 = uVar2 + 1;
  } while (bVar1);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016ea0 (size 126 bytes)
 * Callees : FUN_820100a8@0x820100a8, FUN_8201017c@0x8201017c, FUN_8804332c@0x8804332c
 * -------------------------------------------------------------------------- */
void FUN_88016ea0(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_820100a8(4,2,*(undefined2 *)(&DAT_82016d54 + param_1 * 2));
  FUN_820100a8(4,1,*(undefined2 *)(&DAT_82016d58 + param_1 * 2));
  if (param_1 == 1) {
    FUN_8201017c(0,7,&DAT_82376504);
    FUN_8201017c(0,0x20,&DAT_82376508);
    FUN_820100a8(0,7,0x19700);
    uVar1 = 0xc091;
  }
  else {
    FUN_820100a8(0,7,DAT_82376504);
    uVar1 = DAT_82376508;
  }
  FUN_820100a8(0,0x20,uVar1);
  FUN_8804332c(param_1);
                    /* WARNING: Could not recover jumptable at 0x88016f1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016f34 (size 108 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_880367c4@0x880367c4, FUN_88036dd4@0x88036dd4, FUN_88037700@0x88037700, FUN_88037734@0x88037734, FUN_88037da8@0x88037da8, FUN_88037ea4@0x88037ea4, FUN_880442e8@0x880442e8
 * -------------------------------------------------------------------------- */
void FUN_88016f34(void)

{
  int iVar1;
  
  if (DAT_823763be == '\0') {
    DAT_823763be = 1;
    iVar1 = FUN_880442e8();
    if (iVar1 != 0) {
      if (DAT_823763bd == '\0') {
        FUN_880367c4(1);
        FUN_81c0318c(0x4000);
        FUN_880367c4(0);
        FUN_88036dd4(0x88037729);
        FUN_88037ea4();
        DAT_823763bd = '\x01';
      }
      FUN_88037700();
    }
    if (DAT_823763bc != '\0') {
      FUN_88037da8();
      FUN_88037734();
    }
    DAT_823763be = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016fb0 (size 22 bytes)
 * Callees : FUN_82004b54@0x82004b54, FUN_820063a4@0x820063a4
 * -------------------------------------------------------------------------- */
void FUN_88016fb0(void)

{
  FUN_820063a4();
  FUN_82004b54();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017080 (size 106 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 FUN_88017080(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = 0x8000;
    break;
  case 1:
    uVar1 = 13000000;
    break;
  case 2:
    uVar1 = 26000000;
    break;
  case 3:
    uVar1 = 39000000;
    break;
  case 4:
    uVar1 = 52000000;
    break;
  case 5:
    uVar1 = 78000000;
    break;
  case 6:
    uVar1 = 0x5503649;
    break;
  case 7:
    uVar1 = 104000000;
    break;
  case 8:
    uVar1 = 0x6c32dd1;
    break;
  case 9:
    uVar1 = 0x7704c00;
    break;
  case 10:
    uVar1 = 0x843e2ab;
    break;
  case 0xb:
    uVar1 = 156000000;
    break;
  case 0xc:
    uVar1 = 0xaa06c92;
    break;
  case 0xd:
    uVar1 = 208000000;
    break;
  case 0xe:
    uVar1 = 0xee09800;
    break;
  case 0xf:
    uVar1 = 312000000;
    break;
  default:
    FUN_82006e60(&DAT_82006438);
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801714c (size 20 bytes)
 * Callees : FUN_820064f0@0x820064f0
 * -------------------------------------------------------------------------- */
void FUN_8801714c(int param_1)

{
  FUN_820064f0(*(undefined1 *)((int)&DAT_82376484 + param_1));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801724c (size 16 bytes)
 * Callees : FUN_81c032b8@0x81c032b8
 * -------------------------------------------------------------------------- */
void FUN_8801724c(void)

{
  FUN_81c032b8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801725c (size 36 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_880451d4@0x880451d4
 * -------------------------------------------------------------------------- */
void FUN_8801725c(uint param_1,uint param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 < 0x201) {
    FUN_81e035c0(param_1,param_1 | 0x20000000,param_2);
  }
  else {
    FUN_880451d4();
  }
                    /* WARNING: Could not recover jumptable at 0x8801727c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880173c0 (size 40 bytes)
 * Callees : FUN_8200274c@0x8200274c, FUN_880009f4@0x880009f4
 * -------------------------------------------------------------------------- */
void FUN_880173c0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823763b8 != (code *)0x0) {
    (*DAT_823763b8)();
  }
  FUN_880009f4(0x4e6a821c);
  FUN_8200274c();
                    /* WARNING: Could not recover jumptable at 0x880173e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880173f4 (size 42 bytes)
 * Callees : FUN_81c03130@0x81c03130
 * -------------------------------------------------------------------------- */
void FUN_880173f4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82369820 == -0x5e4d3c02) {
    FUN_81c03130(0x20160001);
  }
  else {
    FUN_81c03130(0x20160002);
  }
                    /* WARNING: Could not recover jumptable at 0x8801741a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017494 (size 388 bytes)
 * Callees : FUN_82005f58@0x82005f58, FUN_82006108@0x82006108, FUN_820064f0@0x820064f0, FUN_820078f8@0x820078f8, FUN_82013ec8@0x82013ec8
 * -------------------------------------------------------------------------- */
void FUN_88017494(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  
  piVar2 = &DAT_82376500;
  for (iVar7 = 0xf; (*piVar2 == 0 && (piVar2 = piVar2 + -1, iVar7 != 0)); iVar7 = iVar7 + -1) {
  }
  uVar3 = FUN_820064f0();
  if (uVar3 < 0x18cba81) {
    uVar3 = 39000000;
  }
  uVar3 = FUN_82005f58(uVar3,auStack_1c,auStack_20);
  if ((DAT_82016d50 != uVar3) && (iVar7 = FUN_820078f8(uVar3), iVar7 != 0)) {
    if ((DAT_82016d50 < 0x843e2ac) && (0x843e2ab < uVar3)) {
      FUN_82013ec8(0,1);
    }
    if ((DAT_82016d50 < 0x94c5f01) && (156000000 < uVar3)) {
      FUN_82013ec8(0,2);
    }
    if (uVar3 < DAT_82016d50) {
      puVar8 = &DAT_82006ca8;
      iVar7 = 0;
      do {
        uVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        if (uVar3 < uVar4) break;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 6);
      if ((uint)(&DAT_82006ca8)[iVar7] < DAT_82016d50) {
        uVar4 = iVar7 + 1;
        puVar8 = &DAT_82006ca8 + uVar4;
        for (; uVar4 < 6; uVar4 = uVar4 + 1) {
          uVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          if (DAT_82016d50 <= uVar10) {
            if ((DAT_82016d50 == uVar10) && (bVar1 = true, uVar4 - 1 == iVar7)) goto LAB_88017556;
            break;
          }
        }
        bVar1 = false;
LAB_88017556:
        puVar5 = (undefined4 *)(uVar4 - 1);
        if ((iVar7 < (int)puVar5) || (bVar1)) {
          puVar6 = &DAT_82006ca8 + (int)puVar5;
          while ((iVar7 <= (int)puVar5 && (puVar5 < (undefined4 *)0x6))) {
            local_18 = puVar5;
            local_14 = puVar6;
            FUN_82006108(*puVar6);
            puVar6 = local_14 + -1;
            puVar5 = (undefined4 *)((int)local_18 + -1);
          }
        }
      }
    }
    else {
      puVar8 = &DAT_82006ca8;
      uVar4 = 0;
      do {
        uVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        if (DAT_82016d50 < uVar10) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 != 6);
      if ((uint)(&DAT_82006ca8)[uVar4] < uVar3) {
        uVar10 = uVar4 + 1;
        puVar8 = &DAT_82006ca8 + uVar10;
        for (; uVar10 < 6; uVar10 = uVar10 + 1) {
          uVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          if (uVar3 <= uVar9) {
            if ((uVar9 == uVar3) && (bVar1 = true, uVar10 - 1 == uVar4)) goto LAB_880175c4;
            break;
          }
        }
        bVar1 = false;
LAB_880175c4:
        if (((int)uVar4 < (int)(uVar10 - 1)) || (bVar1)) {
          puVar6 = &DAT_82006ca8 + uVar4;
          puVar5 = (undefined4 *)(uVar10 - 1);
          for (; ((int)uVar4 <= (int)puVar5 && (uVar4 < 6)); uVar4 = uVar4 + 1) {
            local_18 = puVar6;
            local_14 = puVar5;
            FUN_82006108(*puVar6);
            puVar6 = local_18 + 1;
            puVar5 = local_14;
          }
        }
      }
    }
    FUN_82006108(uVar3);
    if ((104000000 < DAT_82016d50) && (uVar3 < 0x632ea01)) {
      FUN_82013ec8(0,0);
    }
    DAT_82016d50 = uVar3;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017638 (size 92 bytes)
 * Callees : FUN_820065d4@0x820065d4, FUN_82006904@0x82006904
 * -------------------------------------------------------------------------- */
void FUN_88017638(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *DAT_81c03320;
  if (312000000 < param_2) {
    param_2 = 312000000;
  }
  iVar1 = FUN_820065d4(param_2);
  (&DAT_823764c4)[*(byte *)((int)&DAT_82376484 + param_1)] =
       (&DAT_823764c4)[*(byte *)((int)&DAT_82376484 + param_1)] + -1;
  (&DAT_823764c4)[iVar1] = (&DAT_823764c4)[iVar1] + 1;
  *(byte *)((int)&DAT_82376484 + param_1) = (byte)iVar1;
  (&DAT_823763c4)[param_1] = param_3;
  FUN_82006904();
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017720 (size 100 bytes)
 * Callees : FUN_82006b18@0x82006b18, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88017720(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (3 < param_1) {
    FUN_82006e60(&DAT_82006480,param_1);
  }
  if (_FUN_88017788[param_1] == 0) {
    FUN_82006e60(FUN_88017788,param_1);
  }
  piVar2 = _FUN_88017788;
  puVar1 = DAT_81c03320;
  uVar3 = *DAT_81c03320;
  _FUN_88017788[param_1] = 0;
  if ((((*piVar2 == 0) && (piVar2[1] == 0)) && (piVar2[2] == 0)) && (piVar2[3] == 0)) {
    FUN_82006b18(0);
    *DAT_81c03320 = uVar3;
  }
  else {
    *puVar1 = uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x88017780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017788 (size 164 bytes)
 * Callees : FUN_82006b18@0x82006b18, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
int FUN_88017788(uint param_1)

{
  int in_v0;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (1 < param_1 - 1) {
    FUN_82006e60(&DAT_820064c8,param_1,(int)*(char *)(int)*(char *)(in_v0 + 0x17));
  }
  uVar1 = *DAT_81c03320;
  if (*_FUN_88017834 == 0) {
    uVar2 = 0;
    iVar3 = 0;
  }
  else {
    uVar2 = *_FUN_88017834 & 0xff;
    iVar3 = -1;
  }
  if (_FUN_88017834[1] == 0) {
    iVar3 = 1;
  }
  else {
    uVar2 = _FUN_88017834[1] & 0xff;
  }
  if (_FUN_88017834[2] == 0) {
    iVar3 = 2;
  }
  else {
    uVar2 = _FUN_88017834[2] & 0xff;
  }
  if (_FUN_88017834[3] == 0) {
    iVar3 = 3;
  }
  else {
    if (iVar3 == -1) {
      *DAT_81c03320 = uVar1;
      return -1;
    }
    uVar2 = _FUN_88017834[3] & 0xff;
  }
  if ((uVar2 == 0) || (param_1 == uVar2)) {
    _FUN_88017834[iVar3] = param_1;
    if (uVar2 == 0) {
      FUN_82006b18(param_1);
    }
    *DAT_81c03320 = uVar1;
  }
  else {
    *DAT_81c03320 = uVar1;
    iVar3 = -1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017834 (size 12 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88017834(undefined4 param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_1f8 [504];
  
                    /* WARNING: Could not recover jumptable at 0x8801783c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,auStack_1f8);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017914 (size 74 bytes)
 * MMIO    : 0xa1a0d000
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_88017914(int param_1,ushort param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x20) {
    if (param_2 == 0) {
      uVar1 = 0x8000;
      goto LAB_8801793a;
    }
  }
  else {
    param_2 = 0x1f;
  }
  uVar1 = 104000000;
LAB_8801793a:
  FUN_82006aa8(0x21,uVar1,0);
  *(uint *)(&hwp_debugPort + (param_1 + 0x10) * 4) = (uint)(ushort)(param_2 + 0x3f00);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880179f0 (size 84 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81e049b0@0x81e049b0, FUN_820047ac@0x820047ac, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_880179f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined auStack_114 [264];
  
  puVar1 = auStack_114;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_81e049b0(puVar1,param_1,&local_res4,param_4,&local_res4);
  FUN_81c03130(0xa55e47);
  FUN_81c03130(puVar1);
  FUN_820047ac(1);
  DAT_81c000b8 = 0xa55e;
  DAT_81c000bc = 0;
  if (param_1 == 0) {
    puVar1 = &DAT_82006dd8;
  }
  FUN_8200d738(0x8401,&DAT_82006de4,puVar1);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88017ac8 (size 68 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88017ac8(uint param_1,undefined4 param_2)

{
  int in_v0;
  
  if (in_v0 != 1) {
    if (in_v0 != 2) {
      FUN_82006e60(DAT_820072bc);
    }
    if (7 < param_1 - 0x20000) {
      FUN_82006e60(DAT_820072c0);
    }
    (&DAT_8238ec68)[param_1 & 0xffff] = param_2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801801c (size 84 bytes)
 * Callees : FUN_81e01134@0x81e01134, FUN_81e011c0@0x81e011c0, FUN_82005f30@0x82005f30, FUN_820065bc@0x820065bc, FUN_82006aa8@0x82006aa8, FUN_82007414@0x82007414
 * -------------------------------------------------------------------------- */
void FUN_8801801c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    param_1 = FUN_81e01134();
  }
  FUN_81e011c0(param_1);
  DAT_81c08b24 = 0xff;
  DAT_81c08b28 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *DAT_81c03320;
  uVar1 = FUN_820065bc(2);
  FUN_82006aa8(2,uVar1,&DAT_82007415);
  uVar1 = FUN_82005f30();
  FUN_82007414(uVar1);
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8801806c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801848c (size 36 bytes)
 * Callees : FUN_82005f30@0x82005f30
 * -------------------------------------------------------------------------- */
bool FUN_8801848c(uint param_1)

{
  int in_v0;
  uint uVar1;
  
  if (in_v0 == 0) {
    uVar1 = FUN_82005f30();
                    /* WARNING: Treating indirect jump as return */
    return uVar1 <= param_1;
  }
                    /* WARNING: Treating indirect jump as return */
  return true;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018704 (size 124 bytes)
 * MMIO    : 0xa1a0e004
 * -------------------------------------------------------------------------- */
void FUN_88018704(byte *param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = DAT_a1a0e004;
  param_1[1] = (byte)(uVar2 >> 1) & 1;
  *param_1 = (byte)uVar2 & 1;
  param_1[3] = (byte)(uVar2 >> 7) & 1;
  param_1[2] = (byte)(uVar2 >> 6) & 1;
  param_1[5] = (byte)(uVar2 >> 0xf) & 1;
  param_1[4] = (byte)(uVar2 >> 0xe) & 1;
  param_1[7] = (byte)(uVar2 >> 0x17) & 1;
  param_1[6] = (byte)(uVar2 >> 0x16) & 1;
  bVar1 = (byte)(uVar2 >> 0x18);
  param_1[9] = bVar1 >> 7;
  param_1[8] = bVar1 >> 6 & 1;
  *(uint *)(param_1 + 0xc) = (uVar2 & 0x1f00) >> 8;
  *(uint *)(param_1 + 0x10) = (uVar2 & 0x1f0000) >> 0x10;
  *(uint *)(param_1 + 0x14) = (uVar2 & 0x7000000) >> 0x18;
  if (param_2 != '\0') {
    DAT_a1a0e004 = 0xc0c0c0c2;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018790 (size 252 bytes)
 * MMIO    : 0xa1a0e000, 0xa1a0e004, 0xa1a0e008, 0xa1a0e00c, 0xa1a0e010, 0xa1a0e014
 * -------------------------------------------------------------------------- */
void FUN_88018790(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cStack_11;
  uint local_10;
  
  uVar1 = DAT_a1a0e000;
  uVar6 = (uVar1 & 0x1f0000) >> 0x10;
  uVar10 = ((uVar1 & 0x1f000000) >> 0x18) + 1;
  uVar3 = (uVar6 + 1) - uVar10;
  uVar7 = uVar10 & 7;
  uVar8 = (uVar3 & 0xff) >> 3;
  if ((uVar3 & 7) != 0) {
    uVar8 = uVar8 + 1;
  }
  uVar9 = (uVar10 >> 3) - ((int)-uVar7 >> 0x1f);
  local_10 = 0;
  DAT_a1a0e000 = uVar1 & 0xffe0ffff | 0x10 | (uVar6 - uVar10 & 0x1f) << 0x10;
  DAT_a1a0e00c = 0x10100;
  uVar3 = 0;
  while (uVar3 < uVar8) {
    pbVar5 = (byte *)(param_1 + uVar3);
    uVar3 = uVar3 + 1;
    DAT_a1a0e014 = (uint)*pbVar5;
  }
  DAT_a1a0e010 = uVar8;
  DAT_a1a0e00c = 1;
  do {
    uVar3 = DAT_a1a0e004;
  } while ((uVar3 & 1) != 0);
  for (pcVar4 = &cStack_11 + uVar9; pcVar4 != &cStack_11; pcVar4 = pcVar4 + -1) {
    do {
      uVar3 = DAT_a1a0e004;
    } while ((uVar3 & 0x7000000) == 0);
    uVar2 = DAT_a1a0e008;
    *pcVar4 = (char)uVar2;
  }
  if (uVar7 != 0) {
    local_10 = CONCAT31(local_10._1_3_,(char)local_10 << (8 - uVar7 & 0x1f));
    local_10 = local_10 >> (8 - uVar7 & 0x1f);
  }
  for (uVar3 = 0; uVar3 < uVar9; uVar3 = uVar3 + 1) {
    *(undefined1 *)(param_2 + uVar3) = *(undefined1 *)((int)&local_10 + uVar3);
  }
  DAT_a1a0e000 = uVar1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880188c0 (size 60 bytes)
 * MMIO    : 0xa1a09084, 0xa1a09090
 * Callees : FUN_82007b74@0x82007b74
 * -------------------------------------------------------------------------- */
void FUN_880188c0(void)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  char local_20 [28];
  
  iVar2 = DAT_a1a09090;
  if ((iVar2 == 0) && (uVar1 = DAT_a1a09084, (uVar1 & 0x10) != 0)) {
    FUN_82007b74(local_20,0);
  }
                    /* WARNING: Could not recover jumptable at 0x880188f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018ba4 (size 94 bytes)
 * MMIO    : 0xa1a0e004, 0xa1a0e00c, 0xa1a0e010, 0xa1a0e014
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88018ba4(int param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0xf < param_2) {
    FUN_82006e60(&DAT_82007d70);
  }
  DAT_a1a0e00c = 0x10100;
  uVar1 = 0;
  while (uVar1 < param_2) {
    pbVar2 = (byte *)(param_1 + uVar1);
    uVar1 = uVar1 + 1;
    DAT_a1a0e014 = (uint)*pbVar2;
  }
  DAT_a1a0e010 = param_2 & 0xff;
  DAT_a1a0e00c = 1;
  do {
    uVar1 = DAT_a1a0e004;
  } while (param_2 <= (uVar1 & 0x1f0000) >> 0x10);
  do {
    uVar1 = DAT_a1a0e004;
  } while ((uVar1 & 1) != 0);
                    /* WARNING: Could not recover jumptable at 0x88018bfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018c14 (size 52 bytes)
 * MMIO    : 0xa1a0e020
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88018c14(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a0e020;
  if ((uVar1 & 1) != 0) {
    DAT_a1a0e020 = 1;
  }
  if ((uVar1 & 0x40) != 0) {
    FUN_82006e60(&DAT_82007d90,uVar1);
  }
  if (DAT_823761c8 != (code *)0x0) {
    (*DAT_823761c8)(uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x88018c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018c54 (size 102 bytes)
 * MMIO    : 0xa1a0e02c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88018c8e) */

void FUN_88018c54(uint param_1)

{
  uint uVar1;
  uint in_lo;
  
  if (DAT_823761cc != '\0') {
    if (DAT_82016d44 < 5) {
      uVar1 = *(uint *)(&DAT_820083ac + DAT_82016d44 * 4);
    }
    else {
      uVar1 = 13000000;
    }
    if (uVar1 == 0) {
      trap(7);
    }
    else {
      in_lo = (((param_1 >> 1) - 1) + uVar1) / uVar1;
    }
    if ((in_lo & 0xff) == 0) {
      FUN_82006e60(&DAT_82007ea0,uVar1 / 1000000,param_1 / 1000000);
    }
    DAT_a1a0e02c = ((in_lo & 0xff) - 1 & 0x3f) << 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018cd8 (size 338 bytes)
 * MMIO    : 0xa1a0e000, 0xa1a0e00c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88018cd8(byte *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < *(uint *)(param_1 + 8)) {
    FUN_82006e60(&DAT_82007ecc);
  }
  if (2 < *(uint *)(param_1 + 0xc)) {
    FUN_82006e60(&DAT_82007ed8);
  }
  if (3 < *(uint *)(param_1 + 0x10)) {
    FUN_82006e60(&DAT_82007ee4);
  }
  if (3 < *(uint *)(param_1 + 0x14)) {
    FUN_82006e60(&DAT_82007ef0);
  }
  if (3 < *(uint *)(param_1 + 0x18)) {
    FUN_82006e60(&DAT_82007efc);
  }
  if (3 < *(uint *)(param_1 + 0x1c)) {
    FUN_82006e60(&DAT_82007f0c);
  }
  if (3 < param_1[0x20]) {
    FUN_82006e60(&DAT_82007f1c);
  }
  if (0x1c < *(int *)(param_1 + 0x24) - 3U) {
    FUN_82006e60(&DAT_82007f30);
  }
  if ((param_1[4] != 0) && (0x1c < *(int *)(param_1 + 0x28) - 3U)) {
    FUN_82006e60(&DAT_82007f40);
  }
  DAT_a1a0e000 = (*(uint *)(param_1 + 0xc) & 3) << 8 | (*(uint *)(param_1 + 8) & 3) << 6 |
                 (*(uint *)(param_1 + 0x10) & 3) << 10 | (*(uint *)(param_1 + 0x14) & 3) << 0xc |
                 (*(uint *)(param_1 + 0x18) & 3) << 0xe | (*(uint *)(param_1 + 0x1c) & 3) << 0x16 |
                 (*(uint *)(param_1 + 0x24) & 0x1f) << 0x10 |
                 (*(uint *)(param_1 + 0x28) & 0x1f) << 0x18 | (uint)param_1[0x20] << 0x1e |
                 (uint)(param_1[1] == 0) << 1 | -(uint)*param_1 >> 0x1f |
                 (-(uint)param_1[2] >> 0x1f) << 2 | (-(uint)param_1[3] >> 0x1f) << 3 |
                 (-(uint)param_1[4] >> 0x1f) << 4 | (-(uint)param_1[5] >> 0x1f) << 5;
  DAT_a1a0e00c = 0;
                    /* WARNING: Could not recover jumptable at 0x88018e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018e58 (size 112 bytes)
 * MMIO    : 0xa1a0907c, 0xa1a09090, 0xa1a0e00c, 0xa1a0e010
 * Callees : FUN_81c03628@0x81c03628, FUN_81c03834@0x81c03834, FUN_82007b74@0x82007b74
 * -------------------------------------------------------------------------- */
void FUN_88018e58(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  int in_v0;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char local_20 [16];
  int local_10;
  
  *(undefined4 *)(in_v0 + 0x80) = param_2;
  *(undefined4 *)(in_v0 + 0x90) = 0;
  DAT_a1a0e00c = 0x100;
  *(undefined **)(in_v0 + 0x88) = &DAT_81c088b8;
  *(undefined2 **)(in_v0 + 0x8c) = &DAT_81c08a5c;
  *(undefined4 *)(in_v0 + 0x80) = 1;
  uVar3 = (uint)*(byte *)(param_1 + 0xb);
  *(uint *)(in_v0 + 0x90) = uVar3;
  DAT_a1a0e010 = uVar3;
  do {
    uVar2 = DAT_a1a09090;
  } while (uVar2 == uVar3);
  *(undefined1 *)(param_1 + 0xb) = 0;
  DAT_a1a0e00c = 1;
  do {
    FUN_82007b74(local_20,0);
    bVar1 = true;
    if ((local_10 == 0) && (bVar1 = false, local_20[0] != '\0')) {
      bVar1 = true;
    }
  } while (bVar1);
  FUN_81c03628();
  FUN_81c03834();
                    /* WARNING: Could not recover jumptable at 0x88018ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018ed8 (size 80 bytes)
 * Callees : FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8, FUN_820080c4@0x820080c4, FUN_82008148@0x82008148, FUN_82008f38@0x82008f38, FUN_82008f4c@0x82008f4c
 * -------------------------------------------------------------------------- */
void FUN_88018ed8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  DAT_82016d44 = param_2;
  FUN_82008148();
  DAT_823761cc = 1;
  FUN_82008f4c(2,1);
  FUN_82008f38(2,&DAT_81c03965);
  FUN_82006aa8(6,0x8000,&DAT_820080c5);
  uVar2 = *DAT_81c03320;
  uVar1 = FUN_82005f30();
  FUN_820080c4(uVar1);
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019428 (size 128 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88019428(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = (param_1 & 0xff) - 0xc;
  if (1 < uVar3) {
    FUN_82006e60(&DAT_820083c0,uVar3,2);
  }
  uVar2 = *(uint *)(*(int *)(&DAT_82008924 + uVar3 * 4) + 4);
  uVar1 = (uVar2 & 0xf8) >> 3;
  *(uint *)(*(int *)(&DAT_82008924 + uVar3 * 4) + 4) = uVar2;
  if ((uVar1 & 0x10) != 0) {
    (&DAT_82019658)[uVar3 * 0x9c] = 0xff;
  }
  if ((uVar1 & 4) != 0) {
    (&DAT_82019659)[uVar3 * 0x9c] = 0xff;
  }
  if (*(code **)(&DAT_82019668 + uVar3 * 0x9c) != (code *)0x0) {
    (**(code **)(&DAT_82019668 + uVar3 * 0x9c))();
  }
                    /* WARNING: Could not recover jumptable at 0x880194a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880194bc (size 22 bytes)
 * Callees : FUN_820047ac@0x820047ac, FUN_82004840@0x82004840
 * -------------------------------------------------------------------------- */
void FUN_880194bc(void)

{
  FUN_820047ac(0);
  FUN_82004840();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880196c4 (size 68 bytes)
 * MMIO    : 0xa1a09008, 0xa1a0900c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880196c4(uint param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (6 < param_1) {
    FUN_82006e60(&DAT_820089f8,param_1);
  }
  iVar1 = (param_1 + 1) * 0x10;
  if (*(int *)(&DAT_a1a0900c + iVar1) != 0) {
    FUN_82006e60(&DAT_82008a08,*(undefined4 *)(&DAT_a1a0900c + iVar1),param_1);
  }
  *(undefined4 *)(&DAT_a1a09008 + (param_1 + 1) * 0x10) = param_2;
                    /* WARNING: Could not recover jumptable at 0x88019704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019714 (size 96 bytes)
 * MMIO    : 0xa1a09000, 0xa1a09008, 0xa1a0900c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88019714(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 != 0) && (param_2 != 0x20)) {
    FUN_82006e60(&DAT_82008a50);
  }
  puVar1 = DAT_81c03320;
  uVar3 = *DAT_81c03320;
  uVar2 = DAT_a1a09000;
  uVar2 = uVar2 & 0xf;
  if (uVar2 < 7) {
    iVar4 = (uVar2 + 1) * 0x10;
    *(undefined4 *)(&DAT_a1a0900c + iVar4) = 0;
    *(undefined4 *)(&DAT_a1a09008 + iVar4) = 0;
    *(uint *)(&DAT_8237650c + uVar2 * 4) = param_1;
    (&DAT_a1a09000)[(uVar2 + 1) * 4] = param_2 | 5 | (param_1 & 0x1f) << 8;
    *puVar1 = uVar3;
  }
  else {
    *DAT_81c03320 = uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x88019770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019784 (size 54 bytes)
 * MMIO    : 0xa1a0900c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88019784(uint param_1,uint param_2)

{
  param_1 = param_1 & 0xff;
  if (param_1 != 0xff) {
    if (6 < param_1) {
      FUN_82006e60(&DAT_820089f8,param_1);
    }
    *(uint *)(&DAT_a1a0900c + (param_1 + 1) * 0x10) = param_2 & 0xffff;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880197c4 (size 74 bytes)
 * MMIO    : 0xa1a0900c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 FUN_880197c4(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 & 0xff;
  uVar1 = 0;
  if (param_2 != 0xff) {
    if (6 < param_2) {
      FUN_82006e60(&DAT_820089f8,param_2);
    }
    uVar1 = 0;
    if (param_1 == *(int *)(&DAT_8237650c + param_2 * 4)) {
      uVar1 = *(undefined4 *)(&DAT_a1a0900c + (param_2 + 1) * 0x10);
    }
    *DAT_81c03320 = *DAT_81c03320;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019820 (size 236 bytes)
 * MMIO    : 0xa1a09000, 0xa1a09004, 0xa1a09008, 0xa1a0900c, 0xa1a09010, 0xa1a09014
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88019820(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_4 == 0x20) || (param_4 == 0x30)) && ((param_2 & 3) != 0)) {
    FUN_82006e60(&DAT_82008a88,param_2);
  }
  if (0x7fffff < param_3) {
    FUN_82006e60(&DAT_82008ab8,param_3);
  }
  uVar3 = *DAT_81c03320;
  iVar1 = 0;
  do {
    if ((((&DAT_a1a09000)[(iVar1 + 1) * 4] & 0x1f00) >> 8 == param_1) &&
       ((*(uint *)(&DAT_a1a09004 + (iVar1 + 1) * 0x10) & 1) != 0)) {
      FUN_82006e60(&DAT_82008ae0,param_1,iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 7);
  uVar2 = DAT_a1a09000;
  uVar2 = uVar2 & 0xf;
  if (uVar2 < 7) {
    *(uint *)(&DAT_8237650c + uVar2 * 4) = param_1;
    iVar1 = (uVar2 + 1) * 0x10;
    *(uint *)(&DAT_a1a09008 + iVar1) = param_2;
    *(uint *)(&DAT_a1a0900c + iVar1) = param_3;
    (&DAT_a1a09000)[(uVar2 + 1) * 4] = (param_1 & 0x1f) << 8 | 5 | param_4;
    if (0xf < DAT_82376628) {
      DAT_82376628 = 0;
    }
    iVar1 = DAT_82376628 * 0x10;
    *(uint *)(&DAT_82376528 + iVar1) = param_1;
    *(uint *)(&DAT_8237652c + iVar1) = param_2;
    DAT_82376628 = DAT_82376628 + 1;
    *(uint *)(&DAT_82376530 + iVar1) = param_3;
    *(uint *)(&DAT_82376534 + iVar1) = param_4;
    *DAT_81c03320 = uVar3;
  }
  else {
    *DAT_81c03320 = uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x88019908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019930 (size 80 bytes)
 * MMIO    : 0xa1a09004
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
uint FUN_88019930(int param_1,uint param_2)

{
  uint uVar1;
  
  param_2 = param_2 & 0xff;
  uVar1 = 1;
  if (param_2 != 0xff) {
    if (6 < param_2) {
      FUN_82006e60(&DAT_820089f8,param_2);
    }
    uVar1 = 1;
    if (param_1 == *(int *)(&DAT_8237650c + param_2 * 4)) {
      uVar1 = *(uint *)(&DAT_a1a09004 + (param_2 + 1) * 0x10) >> 4 & 1;
    }
    *DAT_81c03320 = *DAT_81c03320;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019990 (size 76 bytes)
 * MMIO    : 0xa1a09000
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88019990(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 != 0xff) {
    if (6 < param_2) {
      FUN_82006e60(&DAT_820089f8,param_2);
    }
    puVar1 = DAT_81c03320;
    uVar2 = *DAT_81c03320;
    if (param_1 == *(int *)(&DAT_8237650c + param_2 * 4)) {
      (&DAT_a1a09000)[(param_2 + 1) * 4] = (&DAT_a1a09000)[(param_2 + 1) * 4] | 0x10000;
    }
    *puVar1 = uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880199f0 (size 76 bytes)
 * MMIO    : 0xa1a09000
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880199f0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 != 0xff) {
    if (6 < param_2) {
      FUN_82006e60(&DAT_820089f8,param_2);
    }
    puVar1 = DAT_81c03320;
    uVar2 = *DAT_81c03320;
    if (param_1 == *(int *)(&DAT_8237650c + param_2 * 4)) {
      (&DAT_a1a09000)[(param_2 + 1) * 4] = (&DAT_a1a09000)[(param_2 + 1) * 4] | 2;
    }
    *puVar1 = uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019a4c (size 44 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 FUN_88019a4c(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = 0x14;
  if (param_1 != 0xff) {
    if (6 < param_1) {
      FUN_82006e60(&DAT_820089f8,param_1);
    }
    uVar1 = *(undefined4 *)(&DAT_8237650c + param_1 * 4);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019c7c (size 56 bytes)
 * Callees : FUN_820047ac@0x820047ac, FUN_8200d3f0@0x8200d3f0, FUN_8803c180@0x8803c180
 * -------------------------------------------------------------------------- */
void FUN_88019c7c(void)

{
  FUN_820047ac(1);
  if ((DAT_81c000c8 & 1) != 0) {
    FUN_8200d3f0(DAT_823698c0 | 0x80000000,DAT_823698a0);
    *(undefined1 *)(DAT_8200d88c + 6) = 1;
    FUN_8803c180();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a198 (size 74 bytes)
 * Callees : FUN_820095d4@0x820095d4
 * -------------------------------------------------------------------------- */
void FUN_8801a198(void)

{
  undefined1 *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = &DAT_8238fc3c;
  iVar2 = 0;
  do {
    FUN_820095d4(iVar2);
    iVar2 = iVar2 + 1;
    *puVar1 = 0xff;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 7);
  DAT_8238fc43 = 0;
  DAT_8238fc44 = 0;
  DAT_8238fc46 = 4999;
  DAT_81c08bf7 = 0;
                    /* WARNING: Could not recover jumptable at 0x8801a1de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a250 (size 272 bytes)
 * Callees : FUN_81c05370@0x81c05370, FUN_81e038f0@0x81e038f0, FUN_82003508@0x82003508, FUN_82003568@0x82003568, FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8801a250(void)

{
  FUN_81e038f0(0xa1b00580,0,0x27c);
  DAT_81c08b89 = 0;
  FUN_82006aa8(0x19,39000000,0);
  DAT_81c08bf9 = 1;
  FUN_82003508(1);
  DAT_82016de0 = *(undefined1 *)(DAT_81c08b74 + 0x10);
  DAT_a1b0066e = *(undefined1 *)(DAT_81c08b74 + 0x11);
  _DAT_a1b00660 = *DAT_81c08b7c | *(uint *)(DAT_81c08b74 + 8) | *DAT_81c08b78;
  _DAT_a1b0065c = DAT_81c08b7c[1] | *(uint *)(DAT_81c08b74 + 0xc) | DAT_81c08b78[1];
  DAT_a1b00664 = *(undefined1 *)(DAT_81c08b74 + 0x1a);
  DAT_a1b0066b = *(undefined1 *)(DAT_81c08b74 + 0x22);
  DAT_a1b0066c = *(undefined1 *)(DAT_81c08b74 + 0x23);
  DAT_a1b0066d = *(undefined1 *)(DAT_81c08b74 + 0x24);
  DAT_a1b00666 = *(undefined1 *)(DAT_81c08b74 + 0x1c);
  DAT_a1b00667 = *(char *)(DAT_81c08b74 + 0x1d) != '\0';
  DAT_a1b00665 = *(char *)(DAT_81c08b74 + 0x1b) != '\0';
  DAT_a1b00668 = *(char *)(DAT_81c08b74 + 0x1f) != '\0';
  DAT_a1b00669 = *(char *)(DAT_81c08b74 + 0x20) != '\0';
  DAT_a1b0066a = *(char *)(DAT_81c08b74 + 0x21) != '\0';
  FUN_82003568(0,0xf);
  FUN_82003568(1,0xf);
  FUN_82003568(0,0xf);
  FUN_82003568(1,0xf);
  FUN_81c05370(0,0xf);
  FUN_81c05370(1,0xf);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a374 (size 172 bytes)
 * Callees : FUN_82003568@0x82003568, FUN_82007538@0x82007538, FUN_82009608@0x82009608
 * -------------------------------------------------------------------------- */
void FUN_8801a374(void)

{
  undefined1 *puVar1;
  
  DAT_81c08bfa = 1;
  FUN_82003568(0,0xf);
  FUN_82003568(1,0xf);
  FUN_82003568(0,0xf);
  FUN_82003568(1,0xf);
  DAT_81c08b6e = 0;
  DAT_a1b0058a = 0;
  DAT_a1b00587 = 0;
  DAT_a1b005ae = 0;
  DAT_a1b005ab = 0;
  DAT_a1b005d2 = 0;
  DAT_a1b005cf = 0;
  puVar1 = &DAT_81c08b4e;
  do {
    *puVar1 = 0xff;
    puVar1[1] = 0;
    puVar1[2] = 0xff;
    puVar1 = puVar1 + 3;
  } while (puVar1 != &DAT_81c08b5d);
  DAT_81c08b2e = 0;
  DAT_81c08b30._0_1_ = 0;
  DAT_81c08b30._1_1_ = 0;
  DAT_81c08b35 = 0;
  DAT_81c08b36 = 0;
  DAT_81c08b37 = 0;
  FUN_82009608();
  DAT_81c08b5e = 0;
  DAT_8238fc46 = 4999;
  DAT_81c08b60 = 0x1c2;
  DAT_81c08b90 = 0x8000;
  DAT_81c08b94 = 0x8000;
  DAT_8238fc44 = 0;
  FUN_82007538();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a440 (size 234 bytes)
 * Callees : FUN_8200fff8@0x8200fff8
 * -------------------------------------------------------------------------- */
void FUN_8801a440(uint param_1,uint param_2)

{
  uint in_v0;
  uint uVar1;
  ushort local_10;
  ushort local_e;
  ushort local_c;
  ushort local_a;
  
  if (param_1 >> 7 == 0) {
    if (param_2 - 2 < 2) {
      local_10 = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + ((in_v0 & 0xf) + 0x98) * 2 + 0x18);
    }
    else {
      local_10 = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + ((in_v0 & 0xf) + 0x88) * 2 + 0x18);
    }
  }
  else if ((in_v0 & 0x3ff) < 5) {
    if (param_2 < 2) {
      uVar1 = in_v0 & 7;
      local_a = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + (uVar1 + 0x88) * 2 + 0x18);
      local_c = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + (uVar1 + 0x8d) * 2 + 0x18);
      local_e = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + (uVar1 + 0x92) * 2 + 0x18);
      local_10 = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + 0x146);
    }
    else {
      uVar1 = in_v0 & 7;
      local_a = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + (uVar1 + 0x98) * 2 + 0x18);
      local_c = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + (uVar1 + 0x9d) * 2 + 0x18);
      local_e = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + (uVar1 + 0xa2) * 2 + 0x18);
      local_10 = *(ushort *)(*(int *)(DAT_82376658 + 0x14) + 0x166);
    }
    local_a = local_a & 0x3ff;
    local_c = local_c & 0x3ff;
    local_e = local_e & 0x3ff;
    local_10 = local_10 & 0x3ff;
  }
  else {
    local_10 = (ushort)(in_v0 & 0x3ff);
  }
  FUN_8200fff8(&local_10);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a7e8 (size 18 bytes)
 * Callees : FUN_82007670@0x82007670
 * -------------------------------------------------------------------------- */
void FUN_8801a7e8(void)

{
  FUN_82007670();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a7fc (size 46 bytes)
 * Callees : FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_8801a7fc(void)

{
  DAT_a1b0061f = 0;
  DAT_a1b00620 = 0;
  FUN_820047c4(0x25,0,0,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a864 (size 56 bytes)
 * Callees : FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
undefined1 FUN_8801a864(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_a1b00774;
  DAT_a1b00774 = 0;
  FUN_820047c4(0x23,uVar1,0,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a8d4 (size 126 bytes)
 * Callees : FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_8801a8d4(undefined1 *param_1)

{
  *param_1 = DAT_a1b0060f;
  param_1[1] = DAT_a1b00610;
  param_1[2] = DAT_a1b00611;
  param_1[3] = DAT_a1b00612;
  param_1[4] = DAT_a1b00613;
  param_1[5] = DAT_a1b00614;
  param_1[6] = DAT_a1b00615;
  param_1[7] = DAT_a1b00616;
  param_1[8] = DAT_a1b00617;
  param_1[0xb] = DAT_a1b0061a;
  param_1[9] = DAT_a1b00618;
  param_1[0xc] = DAT_a1b0061b;
  param_1[10] = DAT_a1b00619;
  param_1[0xd] = DAT_a1b0061c;
  param_1[0xe] = DAT_a1b0061d;
  FUN_820047c4(0x21,0,0,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801a958 (size 174 bytes)
 * Callees : FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_8801a958(byte param_1,undefined1 *param_2)

{
  DAT_a1b0061f = param_1 & 0xfc | DAT_a1b0061f & 3;
  DAT_a1b00620 = 1;
  if (param_2 != (undefined1 *)0x0) {
    DAT_a1b0060f = *param_2;
    DAT_a1b00610 = param_2[1];
    DAT_a1b00611 = param_2[2];
    DAT_a1b00612 = param_2[3];
    DAT_a1b00613 = param_2[4];
    DAT_a1b00614 = param_2[5];
    DAT_a1b00615 = param_2[6];
    DAT_a1b00616 = param_2[7];
    DAT_a1b00617 = param_2[8];
    DAT_a1b0061a = param_2[0xb];
    DAT_a1b00618 = param_2[9];
    DAT_a1b0061b = param_2[0xc];
    DAT_a1b00619 = param_2[10];
    DAT_a1b0061c = param_2[0xd];
    DAT_a1b0061d = param_2[0xe];
    DAT_a1b0061e = 1;
  }
  FUN_820047c4(0x20,param_1,0,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801aa18 (size 144 bytes)
 * Callees : FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_8801aa18(int param_1,undefined1 param_2,undefined1 *param_3)

{
  int in_v0;
  
  *(undefined1 *)(in_v0 + 0x9f) = param_2;
  *(undefined1 *)(in_v0 + 0xa0) = 1;
  *(undefined1 *)(in_v0 + 0xa1) = 1;
  if (param_1 == 2) {
    *(undefined1 *)(in_v0 + 0x93) = param_3[4];
    *(undefined1 *)(in_v0 + 0x94) = param_3[5];
    *(undefined1 *)(in_v0 + 0x95) = param_3[6];
    *(undefined1 *)(in_v0 + 0x96) = param_3[7];
    *(undefined1 *)(in_v0 + 0x97) = param_3[8];
    *(undefined1 *)(in_v0 + 0x9a) = param_3[0xb];
    *(undefined1 *)(in_v0 + 0x98) = param_3[9];
    *(undefined1 *)(in_v0 + 0x9b) = param_3[0xc];
    *(undefined1 *)(in_v0 + 0x99) = param_3[10];
    *(undefined1 *)(in_v0 + 0x9c) = param_3[0xd];
    *(undefined1 *)(in_v0 + 0x8f) = *param_3;
    *(undefined1 *)(in_v0 + 0x90) = param_3[1];
    *(undefined1 *)(in_v0 + 0x91) = param_3[2];
    *(undefined1 *)(in_v0 + 0x92) = param_3[3];
    *(undefined1 *)(in_v0 + 0x9d) = param_3[0xe];
    *(undefined1 *)(in_v0 + 0x9e) = 1;
  }
  FUN_820047c4(0x1f,param_2,0,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801aadc (size 100 bytes)
 * Callees : FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_8801aadc(byte *param_1)

{
  undefined1 uVar1;
  
  FUN_820047c4(7,*param_1,param_1[1],param_1[2],0,0,0);
  *(byte *)((uint)*param_1 * 3 + -0x5e4ffa00) = param_1[1];
  DAT_81c08b89 = param_1[2] & 4;
  if ((param_1[2] & 4) == 0) {
    uVar1 = 0;
  }
  else {
    DAT_81c08b89 = 1;
    uVar1 = 4;
  }
  *(undefined1 *)((uint)*param_1 * 3 + -0x5e4ff9ff) = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ab48 (size 80 bytes)
 * Callees : FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8801ab48(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_82006e60(&DAT_82009a24);
  }
  FUN_820047c4(6,*param_1,*(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 3),0,0,0);
  DAT_81c08b2e = *param_1;
  uVar1 = param_1[1];
  iVar2 = (DAT_81c08b2c + 0x28) * 4;
  DAT_81c08b30 = uVar1;
  *(undefined2 *)(iVar2 + -0x5e4ffa7c) = DAT_81c08b2e;
  *(undefined2 *)(iVar2 + -0x5e4ffa7a) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x8801ab94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801aba4 (size 20 bytes)
 * Callees : FUN_81c04110@0x81c04110
 * -------------------------------------------------------------------------- */
void FUN_8801aba4(void)

{
  FUN_81c04110(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801abb8 (size 56 bytes)
 * Callees : FUN_81c04210@0x81c04210, FUN_820047c4@0x820047c4, FUN_82007548@0x82007548, FUN_82009558@0x82009558
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801abb8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_82007548();
  FUN_81c04210();
  FUN_82009558(uVar1);
  FUN_820047c4(0x28,uVar1,0,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801abf0 (size 68 bytes)
 * Callees : FUN_820047c4@0x820047c4, FUN_82006310@0x82006310, FUN_82007878@0x82007878, FUN_82008efc@0x82008efc
 * -------------------------------------------------------------------------- */
void FUN_8801abf0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_820047c4(0x27,0,0,0,0,0,0);
  if (DAT_81c08bf9 == '\0') {
    FUN_82006310(0);
    FUN_82008efc(0);
    DAT_81c08bf9 = '\x01';
  }
  else {
    FUN_82007878();
  }
                    /* WARNING: Could not recover jumptable at 0x8801ac30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ac38 (size 126 bytes)
 * Callees : FUN_81c03834@0x81c03834, FUN_81c04110@0x81c04110, FUN_81c063c4@0x81c063c4, FUN_820047c4@0x820047c4, FUN_82006310@0x82006310, FUN_82006aa8@0x82006aa8, FUN_82007760@0x82007760, FUN_82008f20@0x82008f20
 * -------------------------------------------------------------------------- */
void FUN_8801ac38(short param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_82006aa8(0x19,0x8000,0);
  if (param_1 == -1) {
    FUN_82008f20();
    FUN_81c03834();
    FUN_82006310(1);
    FUN_81c04110(1);
    DAT_81c08b89 = 0;
    DAT_81c08bf9 = 0;
  }
  else {
    iVar1 = FUN_82007760(param_1);
    if (iVar1 != 0) {
      FUN_81c03834();
      FUN_81c04110(1);
      FUN_81c063c4();
    }
  }
  FUN_820047c4(0x26,param_1,0,0,0,0,0);
                    /* WARNING: Could not recover jumptable at 0x8801acb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801acc0 (size 148 bytes)
 * Callees : FUN_820047c4@0x820047c4, FUN_82006cf8@0x82006cf8, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8801acc0(byte param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == (byte *)0x0) {
    FUN_82006e60(&DAT_82009a44);
  }
  if (2 < param_1) {
    FUN_82006e60(&DAT_82009a84,param_1);
  }
  uVar2 = (uint)*param_2 << 0x18 | (uint)param_2[3] | (uint)param_2[2] << 8 |
          (uint)param_2[1] << 0x10;
  uVar1 = (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[7] |
          (uint)param_2[4] << 0x18;
  FUN_82006cf8(uVar1,uVar2);
  DAT_a1b00623 = param_1;
  FUN_820047c4(0x1c,param_1,uVar1,uVar2,0,0,0);
                    /* WARNING: Could not recover jumptable at 0x8801ad50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ad60 (size 268 bytes)
 * Callees : FUN_81c057fc@0x81c057fc, FUN_81c05f88@0x81c05f88, FUN_81c06904@0x81c06904, FUN_82006e60@0x82006e60, FUN_820098a8@0x820098a8
 * -------------------------------------------------------------------------- */
void FUN_8801ad60(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = (uint)DAT_81c08b2c;
  uVar2 = FUN_81c057fc(*param_1);
  if ((&DAT_a1b00587)[uVar4 * 0x24] != '\0') {
    FUN_82006e60(&DAT_82009aa4,(&DAT_a1b00587)[uVar4 * 0x24]);
  }
  if (4999 < (ushort)param_1[1]) {
    FUN_82006e60(&DAT_82009ad4,(int)(short)param_1[1]);
  }
  iVar1 = uVar4 * 0x24;
  *(undefined1 *)(iVar1 + -0x5e4ffa80) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(iVar1 + -0x5e4ffa7f) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((uVar4 * 0x12 + 1) * 2 + -0x5e4ffa80) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar1 + -0x5e4ffa7d) = *(undefined1 *)((int)param_1 + 7);
  *(undefined1 *)(iVar1 + -0x5e4ffa7c) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)(iVar1 + -0x5e4ffa7b) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined1 *)(iVar1 + -0x5e4ffa7a) = *(undefined1 *)(param_1 + 7);
  (&DAT_a1b00587)[iVar1] = (&DAT_a1b00587)[iVar1] + '\x01';
  *(undefined1 *)(iVar1 + -0x5e4ffa78) = *(undefined1 *)(param_1 + 8);
  *(uint *)(&DAT_8238fb60 + (uint)*(byte *)(param_1 + 6) * 0x20) =
       (int)(short)param_1[1] - (uint)*(byte *)((int)param_1 + 0xf);
  FUN_81c05f88(*(undefined1 *)(param_1 + 6));
  if ((&DAT_81c08b4e)[(uint)*(byte *)(param_1 + 2) * 3] == '\x06') {
    uVar3 = 6;
  }
  else {
    uVar3 = 7;
  }
  *(undefined4 *)(&DAT_8238fb5c + (uint)*(byte *)(param_1 + 6) * 0x20) = uVar3;
  *(undefined2 *)(&DAT_8238fb64 + (uint)*(byte *)(param_1 + 6) * 0x20) = *param_1;
  *(undefined4 *)(&DAT_8238fb68 + (uint)*(byte *)(param_1 + 6) * 0x20) = uVar2;
  (&DAT_8238fb70)[(uint)*(byte *)(param_1 + 6) * 0x20] = *(undefined1 *)(param_1 + 8);
  FUN_820098a8(param_2,uVar2);
  FUN_81c06904(*(undefined1 *)(param_1 + 6));
                    /* WARNING: Could not recover jumptable at 0x8801ae68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ae80 (size 242 bytes)
 * Callees : FUN_81c03834@0x81c03834, FUN_81c03aa4@0x81c03aa4, FUN_81c03ad0@0x81c03ad0, FUN_81c03ae4@0x81c03ae4, FUN_81c053e0@0x81c053e0, FUN_81c0587c@0x81c0587c, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8801ae80(int param_1,uint param_2)

{
  int iVar1;
  
  if (DAT_81c08bf8 == '\0') {
    if (param_1 != 0) goto LAB_8801aee4;
  }
  else if (param_1 != 0) {
    FUN_82006e60(&DAT_82009af4,0);
    goto LAB_8801aee4;
  }
  FUN_820047c4(2,0,0,0,0,0,0);
  if (DAT_81c08bf8 == '\0') {
    FUN_82006e60(&DAT_82009b28,1);
  }
  FUN_820108f8();
  FUN_820096c0();
  FUN_8803ecfc();
  FUN_82009b98();
  DAT_81c08bf8 = '\0';
LAB_8801aee4:
  if (DAT_81c08bf9 == '\0') {
    FUN_82006e60(&DAT_82009b68);
  }
  FUN_81c03aa4(0,0x3c);
  FUN_81c03ae4(0);
  FUN_8200fe08();
  if (param_1 == 0) {
    FUN_81c03834();
  }
  else if (param_1 - 2U < 3) {
    iVar1 = FUN_81c053e0();
    if (iVar1 != 0) {
      FUN_81c03ad0();
    }
    DAT_81c08bfb = 1;
    if (param_1 == 4) {
      DAT_82376668 = 1;
    }
  }
  FUN_820097e4();
  FUN_82009f1c();
  FUN_82009c6c();
  FUN_82009ca0(10);
  FUN_82009d10(0);
  FUN_81c0587c(0,0);
  DAT_81c08b88 = (byte)((param_2 & 0xff) >> 3) & 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801afe4 (size 98 bytes)
 * Callees : FUN_82003604@0x82003604, FUN_820047c4@0x820047c4, FUN_820054f0@0x820054f0, FUN_82006ec8@0x82006ec8
 * -------------------------------------------------------------------------- */
void FUN_8801afe4(char param_1,undefined4 param_2)

{
  if (param_1 == '\x01') {
    DAT_8237665c = param_2;
    FUN_82006ec8(&DAT_81c05aa5);
  }
  else if (param_1 == '\0') {
    DAT_82376664 = param_2;
    FUN_82003604(0,&DAT_81c05a39);
  }
  else if (param_1 == '\x02') {
    DAT_82376660 = param_2;
    FUN_820054f0(&DAT_81c058c1);
  }
  FUN_820047c4(0x2e,param_1,param_2,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b058 (size 598 bytes)
 * Callees : FUN_81c03b70@0x81c03b70, FUN_820074ec@0x820074ec, FUN_82008ef0@0x82008ef0, FUN_82010118@0x82010118, FUN_820106a0@0x820106a0, FUN_82011240@0x82011240, FUN_8201124c@0x8201124c, FUN_82011258@0x82011258
 * -------------------------------------------------------------------------- */
void FUN_8801b058(void)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  short sVar8;
  ushort uVar9;
  undefined4 uVar10;
  uint local_28;
  uint local_24;
  undefined1 local_20;
  undefined1 local_1f;
  uint local_18;
  undefined1 *local_14;
  
  FUN_820136bc(&DAT_81c05871);
  DAT_82376658 = FUN_8803ecf0();
  uVar4 = FUN_8803c918();
  FUN_820106a0(0,uVar4);
  uVar4 = FUN_8803c924();
  FUN_82011ab0(uVar4);
  uVar4 = FUN_8803c930();
  FUN_82011258(uVar4);
  DAT_81c08b74 = (undefined1 *)FUN_82010118();
  local_14 = &DAT_81c08b2c;
  uVar4 = FUN_82011240();
  *(undefined4 *)(local_14 + 0x4c) = uVar4;
  uVar4 = FUN_8201124c();
  *(undefined4 *)(local_14 + 0x50) = uVar4;
  iVar5 = DAT_82376658;
  if (*(char *)(*(int *)(local_14 + 0x48) + 0x1a) == '\0') {
    *(undefined2 *)(local_14 + 0x54) = *(undefined2 *)(*(int *)(DAT_82376658 + 0x1c) + 0x10);
    sVar2 = *(short *)(*(int *)(iVar5 + 0x1c) + 0x16);
    sVar8 = *(short *)(*(int *)(iVar5 + 0x1c) + 0x18);
    if (sVar8 < sVar2) {
      sVar8 = sVar2;
    }
    *(short *)(local_14 + 0x56) = sVar8;
    puVar7 = &DAT_81c08b2c;
    DAT_81c08b84 = *(short *)(*(int *)(iVar5 + 0x1c) + 2);
    DAT_81c08b86 = *(short *)(*(int *)(iVar5 + 0x1c) + 8);
    uVar3 = 0x35;
  }
  else {
    *(undefined2 *)(local_14 + 0x54) = 0;
    *(undefined2 *)(local_14 + 0x56) = 0;
    *(undefined2 *)(local_14 + 0x58) = 0;
    *(undefined2 *)(local_14 + 0x5a) = 0;
    uVar3 = *(undefined1 *)(*(int *)(local_14 + 0x48) + 0x1e);
    puVar7 = local_14;
  }
  puVar7[8] = uVar3;
  if (*(short *)(DAT_81c08b74 + 0x12) < DAT_81c08b80) {
    DAT_81c08b80 = *(short *)(DAT_81c08b74 + 0x12);
  }
  if (*(short *)(DAT_81c08b7c + 8) < DAT_81c08b80) {
    DAT_81c08b80 = *(short *)(DAT_81c08b7c + 8);
  }
  if (DAT_81c08b82 < *(short *)(DAT_81c08b74 + 0x14)) {
    DAT_81c08b82 = *(short *)(DAT_81c08b74 + 0x14);
  }
  if (DAT_81c08b82 < *(short *)(DAT_81c08b7c + 10)) {
    DAT_81c08b82 = *(short *)(DAT_81c08b7c + 10);
  }
  if (*(short *)(DAT_81c08b74 + 0x16) < DAT_81c08b84) {
    DAT_81c08b84 = *(short *)(DAT_81c08b74 + 0x16);
  }
  if (*(short *)(DAT_81c08b7c + 0xc) < DAT_81c08b84) {
    DAT_81c08b84 = *(short *)(DAT_81c08b7c + 0xc);
  }
  if (*(short *)(DAT_81c08b78 + 0xc) < DAT_81c08b84) {
    DAT_81c08b84 = *(short *)(DAT_81c08b78 + 0xc);
  }
  if (DAT_81c08b86 < *(short *)(DAT_81c08b74 + 0x18)) {
    DAT_81c08b86 = *(short *)(DAT_81c08b74 + 0x18);
  }
  if (DAT_81c08b86 < *(short *)(DAT_81c08b7c + 0xe)) {
    DAT_81c08b86 = *(short *)(DAT_81c08b7c + 0xe);
  }
  if (DAT_81c08b86 < *(short *)(DAT_81c08b78 + 0xe)) {
    DAT_81c08b86 = *(short *)(DAT_81c08b78 + 0xe);
  }
  FUN_82008ef0(0);
  FUN_81c03b70(4999);
  uVar4 = 1;
  local_18 = (uint)(byte)DAT_81c08b74[2];
  bVar1 = DAT_81c08b74[1];
  iVar5 = *(int *)(DAT_81c08b74 + 4);
  if ((iVar5 == 1) || ((iVar5 != 0 && (uVar4 = 0, iVar5 == 2)))) {
    uVar10 = uVar4;
  }
  else {
    uVar4 = 1;
    uVar10 = 0;
  }
  uVar6 = FUN_820135e0(uVar4,uVar10);
  local_20 = *DAT_81c08b74;
  local_24 = uVar6 & 0xdfc8b3ff | 0xfd00000;
  uVar9 = (bVar1 & 0x1f) << 6;
  local_28 = CONCAT31((int3)(CONCAT22((short)((local_18 << 0xc) >> 0x10),
                                      (ushort)(local_18 << 0xc) | uVar9) >> 8),(char)uVar9) |
             0x84000000;
  local_1f = 0x10;
  FUN_820074ec(&local_28);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b2e4 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8801b2e4(void)

{
  FUN_880355b4(0xc,&DAT_8201b990,&DAT_8201b9a0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b470 (size 216 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_8200ba10@0x8200ba10, FUN_8200e328@0x8200e328
 * -------------------------------------------------------------------------- */
void FUN_8801b470(uint param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  uint in_k1;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = DAT_8237ee26;
  param_1 = param_1 & 0xff;
  uVar2 = *DAT_81c03320;
  if (5 < param_1) {
    FUN_8200e328();
    FUN_82006e60(&DAT_8200a79c,param_1);
  }
  if ((&DAT_8237a0b7)[param_1 * 8] != -2) {
    FUN_8200e328();
    FUN_82006e60(&DAT_8200a7c4);
  }
  if ((&DAT_8237a0b6)[param_1 * 8] == '\0') {
    FUN_8200e328();
    FUN_82006e60(&DAT_8200a7f0);
  }
  if ((&DAT_8237a0b5)[param_1 * 8] != param_2) {
    FUN_8200e328();
    FUN_82006e60(&DAT_8200a814);
  }
  if (in_k1 < 0x1000000) {
    if ((in_k1 != 0) || (param_2 == cVar1)) goto LAB_8801b518;
    FUN_8200e328();
    puVar3 = &DAT_8200a878;
  }
  else {
    FUN_8200e328();
    puVar3 = &DAT_8200a854;
  }
  FUN_82006e60(puVar3);
LAB_8801b518:
  iVar4 = param_1 * 8;
  cVar1 = (&DAT_8237a0b6)[iVar4];
  (&DAT_8237a0b6)[iVar4] = cVar1 + -1;
  if (cVar1 == '\x01') {
    (&DAT_8237a0b5)[iVar4] = 0xff;
    FUN_8200ba10((&DAT_8237a0b4)[iVar4]);
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8801b544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b570 (size 150 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_8200b7c4@0x8200b7c4, FUN_8200e328@0x8200e328
 * -------------------------------------------------------------------------- */
void FUN_8801b570(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_k1;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (5 < param_1) {
    FUN_8200e328();
    FUN_82006e60(&DAT_8200a79c,param_1);
  }
  if ((&DAT_8237a0b7)[param_1 * 8] != -2) {
    FUN_8200e328();
    FUN_82006e60(&DAT_8200a7c4);
  }
  if (in_k1 != 0) {
    FUN_8200e328();
    FUN_82006e60(&DAT_8200a8b4);
  }
  cVar1 = DAT_8237ee26;
  uVar3 = *DAT_81c03320;
  iVar2 = param_1 * 8;
  if ((&DAT_8237a0b5)[iVar2] != DAT_8237ee26) {
    FUN_8200b7c4((&DAT_8237a0b4)[iVar2]);
    (&DAT_8237a0b5)[iVar2] = cVar1;
    *(code **)(&DAT_8237a0b8 + iVar2) = UNRECOVERED_JUMPTABLE;
  }
  (&DAT_8237a0b6)[param_1 * 8] = (&DAT_8237a0b6)[param_1 * 8] + '\x01';
  *DAT_81c03320 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x8801b602. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b714 (size 128 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801b714(uint param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  puVar3 = DAT_81c03320;
  uVar7 = *DAT_81c03320;
  param_2 = param_2 & 0xff;
  iVar2 = param_2 * 0x18;
  iVar6 = (param_2 * 0xc + (param_1 & 0xff)) * 2;
  *(undefined2 *)(&DAT_823770c8 + iVar6) = *(undefined2 *)(&DAT_823770c2 + iVar2);
  uVar4 = *(ushort *)(&DAT_823770c0 + iVar2);
  if (*(ushort *)(&DAT_823770c0 + iVar2) == *(ushort *)(&DAT_823770c2 + iVar2)) {
    *(undefined2 *)(&DAT_823770c4 + iVar6) = 0xffff;
  }
  else {
    do {
      uVar1 = uVar4;
      uVar4 = *(ushort *)(&DAT_82378740 + (uint)uVar1 * 8);
    } while (*(ushort *)(&DAT_82378740 + (uint)uVar1 * 8) != *(ushort *)(&DAT_823770c2 + iVar2));
    *(ushort *)(&DAT_823770c4 + (param_2 * 0xc + (param_1 & 0xff)) * 2) = uVar1;
  }
  uVar5 = 0;
  if (*(ushort *)(&DAT_823770c2 + param_2 * 0x18) != 0xffff) {
    uVar5 = *(undefined4 *)(&DAT_82378744 + (uint)*(ushort *)(&DAT_823770c2 + param_2 * 0x18) * 8);
  }
  *puVar3 = uVar7;
  return uVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b7a0 (size 116 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801b7a0(char param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar2 = DAT_81c03320;
  uVar6 = *DAT_81c03320;
  param_3 = param_3 & 0xff;
  iVar5 = (param_3 * 0xc + (param_2 & 0xff)) * 2;
  uVar1 = *(ushort *)(&DAT_823770c8 + iVar5);
  *(ushort *)(&DAT_823770c4 + iVar5) = uVar1;
  if (uVar1 == 0xffff) {
LAB_8801b7dc:
    if (param_1 != '\0') {
      uVar4 = (uint)*(ushort *)(&DAT_823770c0 + param_3 * 0x18);
      *(ushort *)(&DAT_823770c8 + (param_3 * 0xc + (param_2 & 0xff)) * 2) =
           *(ushort *)(&DAT_823770c0 + param_3 * 0x18);
      if (uVar4 != 0xffff) goto LAB_8801b7fe;
    }
    uVar3 = 0;
  }
  else {
    uVar4 = (uint)*(ushort *)(&DAT_82378740 + (uint)uVar1 * 8);
    *(ushort *)(&DAT_823770c8 + iVar5) = *(ushort *)(&DAT_82378740 + (uint)uVar1 * 8);
    if (uVar4 == 0xffff) goto LAB_8801b7dc;
LAB_8801b7fe:
    uVar3 = *(undefined4 *)(&DAT_82378744 + uVar4 * 8);
  }
  *puVar2 = uVar6;
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b864 (size 134 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8801b864(undefined4 param_1,code *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = *DAT_81c03320;
  uVar1 = *(ushort *)(&DAT_823770c8 + ((param_4 & 0xff) * 0xc + (param_3 & 0xff)) * 2);
  do {
    if (uVar1 == 0xffff) {
      *DAT_81c03320 = uVar4;
LAB_8801b8e0:
                    /* WARNING: Could not recover jumptable at 0x8801b8e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    iVar2 = (uint)uVar1 * 8;
    iVar3 = (*param_2)(param_1,*(undefined4 *)(&DAT_82378744 + iVar2));
    if (iVar3 != 0) {
      iVar3 = ((param_4 & 0xff) * 0xc + (param_3 & 0xff)) * 2;
      *(ushort *)(&DAT_823770c8 + iVar3) = *(ushort *)(&DAT_82378740 + iVar2);
      *(ushort *)(&DAT_823770c4 + iVar3) = uVar1;
      *DAT_81c03320 = uVar4;
      goto LAB_8801b8e0;
    }
    uVar1 = *(ushort *)(&DAT_82378740 + iVar2);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b8f8 (size 106 bytes)
 * Callees : FUN_8200ab08@0x8200ab08
 * -------------------------------------------------------------------------- */
void FUN_8801b8f8(uint param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = *DAT_81c03320;
  iVar2 = (param_1 & 0xff) * 0x18;
  puVar3 = (ushort *)(&DAT_823770c0 + iVar2);
  if (*puVar3 != 0xffff) {
    uVar1 = *(ushort *)(&DAT_82378740 + (uint)*puVar3 * 8);
    *puVar3 = uVar1;
    *(ushort *)(&DAT_823770c8 + iVar2) = uVar1;
    *(undefined2 *)(&DAT_823770c4 + iVar2) = 0xffff;
    if (*puVar3 == 0xffff) {
      *(undefined2 *)(&DAT_823770c2 + iVar2) = 0xffff;
    }
    iVar2 = (param_1 & 0xff) * 0x18;
    *(short *)(&DAT_823770cc + iVar2) = *(short *)(&DAT_823770cc + iVar2) + -1;
    FUN_8200ab08();
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8801b95e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b970 (size 100 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8801b970(ushort param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  
  puVar2 = DAT_81c03320;
  uVar5 = *DAT_81c03320;
  uVar1 = *(ushort *)(&DAT_823770c0 + (param_3 & 0xff) * 0x18);
  uVar3 = 0xffff;
  for (uVar7 = 0; (uVar6 = (uint)uVar1, uVar6 != 0xffff && (uVar7 < param_1)); uVar7 = uVar7 + 1) {
    uVar1 = *(ushort *)(&DAT_82378740 + uVar6 * 8);
    uVar3 = uVar6;
  }
  iVar4 = ((param_3 & 0xff) * 0xc + (param_2 & 0xff)) * 2;
  *(ushort *)(&DAT_823770c8 + iVar4) = uVar1;
  *(short *)(&DAT_823770c4 + iVar4) = (short)uVar3;
  *puVar2 = uVar5;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801b9f8 (size 82 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8801b9f8(uint param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (param_1 & 0xff) * 0x18;
  uVar1 = *(ushort *)(&DAT_823770c0 + iVar2);
  if (*(short *)(&DAT_823770cc + iVar2) != -1) {
    while (uVar3 = (uint)uVar1, uVar3 != 0xffff) {
      if (*(code **)(&DAT_823770d4 + (param_1 & 0xff) * 0x18) != (code *)0x0) {
        (**(code **)(&DAT_823770d4 + (param_1 & 0xff) * 0x18))
                  (*(undefined4 *)(&DAT_82378744 + uVar3 * 8));
      }
      uVar1 = *(ushort *)(&DAT_82378740 + uVar3 * 8);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ba54 (size 28 bytes)
 * Callees : FUN_8200ae68@0x8200ae68
 * -------------------------------------------------------------------------- */
void FUN_8801ba54(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_8200ae68(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0xf0);
                    /* WARNING: Could not recover jumptable at 0x8801ba6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ba70 (size 160 bytes)
 * Callees : FUN_8200ab08@0x8200ab08, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801ba70(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  uVar4 = *DAT_81c03320;
  if (*(short *)(&DAT_823770c0 + param_1 * 0x18) != -1) {
    if (*(short *)(&DAT_823770c8 + param_1 * 0x18) == -1) {
      FUN_8200d738(0x1000,0x6a80009);
    }
    iVar3 = param_1 * 0x18;
    uVar1 = *(ushort *)(&DAT_823770c8 + iVar3);
    uVar2 = *(ushort *)(&DAT_82378740 + (uint)uVar1 * 8);
    *(ushort *)(&DAT_823770c8 + iVar3) = uVar2;
    if (*(ushort *)(&DAT_823770c0 + iVar3) == uVar1) {
      *(ushort *)(&DAT_823770c0 + iVar3) = uVar2;
    }
    else {
      *(ushort *)(&DAT_82378740 + (uint)*(ushort *)(&DAT_823770c4 + iVar3) * 8) = uVar2;
    }
    iVar3 = param_1 * 0x18;
    if (*(ushort *)(&DAT_823770c2 + iVar3) == uVar1) {
      *(undefined2 *)(&DAT_823770c2 + iVar3) = *(undefined2 *)(&DAT_823770c4 + iVar3);
    }
    FUN_8200ab08();
    *(short *)(&DAT_823770cc + param_1 * 0x18) = *(short *)(&DAT_823770cc + param_1 * 0x18) + -1;
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8801bb0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801bb20 (size 140 bytes)
 * Callees : FUN_8200aee0@0x8200aee0
 * -------------------------------------------------------------------------- */
void FUN_8801bb20(undefined4 param_1,code *param_2,char param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  param_4 = param_4 & 0xff;
  uVar2 = 0xffff;
  uVar3 = (uint)*(ushort *)(&DAT_823770c0 + param_4 * 0x18);
  do {
    while( true ) {
      if (uVar3 == 0xffff) goto LAB_8801bba0;
      iVar1 = (*param_2)(param_1,*(undefined4 *)(&DAT_82378744 + uVar3 * 8));
      if (iVar1 != 0) break;
      uVar2 = uVar3;
      uVar3 = (uint)*(ushort *)(&DAT_82378740 + uVar3 * 8);
    }
    iVar1 = param_4 * 0x18;
    *(short *)(&DAT_823770c8 + iVar1) = (short)uVar3;
    *(short *)(&DAT_823770c4 + iVar1) = (short)uVar2;
    FUN_8200aee0(param_4);
    uVar2 = (uint)*(ushort *)(&DAT_823770c4 + iVar1);
    uVar3 = (uint)*(ushort *)(&DAT_823770c8 + iVar1);
  } while (param_3 != '\0');
LAB_8801bba0:
                    /* WARNING: Could not recover jumptable at 0x8801bba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801bbb4 (size 96 bytes)
 * Callees : FUN_8200aee0@0x8200aee0
 * -------------------------------------------------------------------------- */
void FUN_8801bbb4(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  param_2 = param_2 & 0xff;
  uVar4 = *DAT_81c03320;
  uVar1 = *(ushort *)(&DAT_823770c0 + param_2 * 0x18);
  uVar3 = 0xffff;
  do {
    uVar2 = (uint)uVar1;
    if (uVar2 == 0xffff) {
LAB_8801bbf0:
      *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8801bbfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (*(int *)(&DAT_82378744 + uVar2 * 8) == param_1) {
      *(ushort *)(&DAT_823770c8 + param_2 * 0x18) = uVar1;
      *(short *)(&DAT_823770c4 + param_2 * 0x18) = (short)uVar3;
      FUN_8200aee0(param_2);
      goto LAB_8801bbf0;
    }
    uVar1 = *(ushort *)(&DAT_82378740 + uVar2 * 8);
    uVar3 = uVar2;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8801bc20 (size 190 bytes)
 * Callees : FUN_8200ab08@0x8200ab08, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801bc20(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = *DAT_81c03320;
  param_1 = param_1 & 0xff;
  if (*(short *)(&DAT_823770c2 + param_1 * 0x18) != -1) {
    if (*(short *)(&DAT_823770c8 + param_1 * 0x18) == -1) {
      FUN_8200d738(0x1000,0x6a80008);
    }
    iVar3 = param_1 * 0x18;
    uVar1 = *(ushort *)(&DAT_823770c0 + iVar3);
    if (uVar1 == *(ushort *)(&DAT_823770c2 + iVar3)) {
      *(ushort *)(&DAT_823770c0 + iVar3) = 0xffff;
      *(undefined2 *)(&DAT_823770c2 + iVar3) = 0xffff;
      *(undefined2 *)(&DAT_823770c4 + iVar3) = 0xffff;
      *(undefined2 *)(&DAT_823770c8 + iVar3) = 0xffff;
    }
    else {
      uVar5 = 0xffff;
      while( true ) {
        uVar2 = *(ushort *)(&DAT_82378740 + (uint)uVar1 * 8);
        if (uVar2 == *(ushort *)(&DAT_823770c2 + iVar3)) break;
        uVar5 = (uint)uVar1;
        uVar1 = uVar2;
      }
      iVar3 = param_1 * 0x18;
      *(short *)(&DAT_823770c4 + iVar3) = (short)uVar5;
      *(ushort *)(&DAT_823770c8 + iVar3) = uVar1;
      *(ushort *)(&DAT_823770c2 + iVar3) = uVar1;
      *(ushort *)(&DAT_82378740 + (uint)uVar1 * 8) = 0xffff;
    }
    FUN_8200ab08();
    *(short *)(&DAT_823770cc + param_1 * 0x18) = *(short *)(&DAT_823770cc + param_1 * 0x18) + -1;
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8801bcda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801bcf0 (size 96 bytes)
 * Callees : FUN_8200aec4@0x8200aec4, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801bcf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *DAT_81c03320;
  uVar3 = (uint)DAT_823796e0;
  if (uVar3 == 0xff) {
    FUN_8200aec4();
    FUN_8200d738(0xc09400,0x6a80001,param_1);
  }
  iVar1 = uVar3 * 0x18;
  *(undefined4 *)(&DAT_823770d0 + iVar1) = param_1;
  *(undefined4 *)(&DAT_823770d4 + iVar1) = param_2;
  DAT_823796e0 = (byte)*(undefined2 *)(&DAT_823770c0 + iVar1);
  *DAT_81c03320 = uVar2;
  *(undefined2 *)(&DAT_823770c0 + iVar1) = 0xffff;
  *(undefined2 *)(&DAT_823770cc + iVar1) = 0;
                    /* WARNING: Could not recover jumptable at 0x8801bd4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801bdf8 (size 184 bytes)
 * Callees : FUN_8200b1d4@0x8200b1d4, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
int FUN_8801bdf8(undefined4 param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  short *local_20 [2];
  undefined4 local_18;
  int local_14;
  
  local_20[0] = (short *)0x0;
  local_18 = *DAT_81c03320;
  param_2 = param_2 & 0xff;
  local_14 = FUN_8200b1d4(local_20,param_3);
  if (local_14 == 0) goto LAB_8801be9e;
  iVar1 = param_2 * 0x18;
  *(undefined4 *)(local_20[0] + 2) = param_1;
  psVar2 = (short *)(&DAT_823770c0 + iVar1);
  uVar4 = *(ushort *)(&DAT_823770c8 + iVar1);
  uVar5 = (uint)uVar4;
  if (uVar5 == 0xffff) {
    if (*psVar2 == -1) {
      sVar3 = -1;
      goto LAB_8801be66;
    }
    uVar5 = (uint)*(ushort *)(&DAT_823770c2 + iVar1);
    if (uVar5 != 0xffff) goto LAB_8801be5e;
    FUN_8200d738(0x1400,0x6a80006);
  }
  else {
LAB_8801be5e:
    psVar2 = (short *)(&DAT_82378740 + uVar5 * 8);
    sVar3 = *psVar2;
LAB_8801be66:
    uVar4 = (ushort)uVar5;
    *local_20[0] = sVar3;
    *psVar2 = local_20[0][1];
  }
  if (*local_20[0] == -1) {
    *(short *)(&DAT_823770c2 + param_2 * 0x18) = local_20[0][1];
  }
  iVar1 = param_2 * 0x18;
  *(ushort *)(&DAT_823770c4 + iVar1) = uVar4;
  *(short *)(&DAT_823770c8 + iVar1) = local_20[0][1];
  *(short *)(&DAT_823770cc + iVar1) = *(short *)(&DAT_823770cc + iVar1) + 1;
LAB_8801be9e:
  *DAT_81c03320 = local_18;
                    /* WARNING: Treating indirect jump as return */
  return local_14;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801bec0 (size 64 bytes)
 * Callees : FUN_8200b268@0x8200b268
 * -------------------------------------------------------------------------- */
void FUN_8801bec0(undefined4 param_1,uint param_2,undefined1 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *DAT_81c03320;
  iVar2 = (param_2 & 0xff) * 0x18;
  uVar1 = *(undefined2 *)(&DAT_823770c8 + iVar2);
  *(undefined2 *)(&DAT_823770c8 + iVar2) = *(undefined2 *)(&DAT_823770c2 + iVar2);
  iVar3 = FUN_8200b268(param_1,param_2 & 0xff,param_3);
  if (iVar3 == 0) {
    *(undefined2 *)(&DAT_823770c8 + iVar2) = uVar1;
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801bf08 (size 122 bytes)
 * Callees : FUN_8200b1d4@0x8200b1d4
 * -------------------------------------------------------------------------- */
void FUN_8801bf08(undefined4 param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *local_20 [2];
  undefined4 local_18;
  
  local_20[0] = (undefined2 *)0x0;
  local_18 = *DAT_81c03320;
  iVar1 = FUN_8200b1d4(local_20,param_3);
  if (iVar1 != 0) {
    iVar1 = (param_2 & 0xff) * 0x18;
    *(undefined4 *)(local_20[0] + 2) = param_1;
    *local_20[0] = *(undefined2 *)(&DAT_823770c0 + iVar1);
    *(undefined2 *)(&DAT_823770c0 + iVar1) = local_20[0][1];
    *(undefined2 *)(&DAT_823770c8 + iVar1) = local_20[0][1];
    if (*(short *)(&DAT_823770c2 + iVar1) == -1) {
      *(undefined2 *)(&DAT_823770c2 + iVar1) = local_20[0][1];
    }
    iVar1 = (param_2 & 0xff) * 0x18;
    *(undefined2 *)(&DAT_823770c4 + iVar1) = 0xffff;
    *(short *)(&DAT_823770cc + iVar1) = *(short *)(&DAT_823770cc + iVar1) + 1;
  }
  *DAT_81c03320 = local_18;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c020 (size 266 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8801c020(int *param_1,char param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  
  puVar2 = DAT_81c03320;
  uVar9 = *DAT_81c03320;
  iVar3 = 0;
  uVar11 = (uint)*(ushort *)(&DAT_8237a108 + ((param_3 & 0xff) + 0x5dc) * 8);
  uVar7 = (uint)*(ushort *)(&DAT_8237a108 + ((param_3 & 0xff) + 0x5dc) * 8);
  do {
    uVar5 = uVar11;
    if (uVar5 == 0xffff) {
LAB_8801c10a:
      *puVar2 = uVar9;
      return iVar3;
    }
    if (iVar3 != 0) {
      iVar3 = 1;
      goto LAB_8801c10a;
    }
    if (param_2 == '\0') {
      if (*(int **)(&DAT_8237a108 + uVar5 * 0x18) == param_1) goto LAB_8801c118;
LAB_8801c094:
      uVar11 = (uint)*(ushort *)(&DAT_8237a118 + uVar5 * 0x18);
      uVar7 = uVar5;
    }
    else {
      piVar10 = (int *)(&DAT_8237a108 + uVar5 * 0x18);
      if ((&DAT_8237a11a)[uVar5 * 0x18] == '\0') goto LAB_8801c094;
      piVar8 = param_1;
      for (uVar11 = 0; uVar11 < (param_4 & 0xff); uVar11 = uVar11 + 1) {
        iVar4 = *piVar10;
        iVar6 = *piVar8;
        piVar10 = piVar10 + 1;
        piVar8 = piVar8 + 1;
        if (iVar4 != iVar6) goto LAB_8801c094;
      }
LAB_8801c118:
      iVar3 = ((param_3 & 0xff) + 0x5dc) * 8;
      uVar11 = (uint)*(ushort *)(&DAT_8237a108 + iVar3);
      if (uVar11 == uVar5) {
        uVar1 = *(ushort *)(&DAT_8237a118 + uVar11 * 0x18);
        *(ushort *)(&DAT_8237a108 + iVar3) = uVar1;
        if (uVar1 == 0xffff) {
          *(undefined2 *)(&DAT_8237a10a + iVar3) = 0xffff;
        }
      }
      else if (*(ushort *)(&DAT_8237a10a + iVar3) == uVar5) {
        *(short *)(&DAT_8237a10a + iVar3) = (short)uVar7;
        *(undefined2 *)(&DAT_8237a118 + uVar7 * 0x18) = 0xffff;
      }
      else {
        *(undefined2 *)(&DAT_8237a118 + uVar7 * 0x18) =
             *(undefined2 *)(&DAT_8237a118 + uVar5 * 0x18);
      }
      *(undefined2 *)(&DAT_8237a118 + uVar5 * 0x18) = DAT_8237d67c;
      DAT_8237d67c = (undefined2)uVar5;
      iVar3 = 1;
      uVar11 = uVar5;
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c134 (size 486 bytes)
 * Callees : FUN_81c07468@0x81c07468, FUN_8200c3d0@0x8200c3d0, FUN_8200d528@0x8200d528, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801c134(undefined4 *param_1,uint param_2,undefined1 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  param_2 = param_2 & 0xff;
  uVar3 = *DAT_81c03320;
  if ((0xce < param_2) || ((&DAT_8237a10e)[(param_2 + 0x5dc) * 8] != -2)) {
    FUN_8200d738(0xc01400,0x6a90004,param_2);
  }
  (&DAT_8237a10d)[(DAT_8237ee26 + 0x5dc) * 8] = 0xff;
  do {
    if (*(short *)(&DAT_8237a108 + (param_2 + 0x5dc) * 8) == -1) {
      if (DAT_8237ee27 == DAT_8237ee26) {
        FUN_8200d738(0x1400,0x6a90005);
      }
      iVar6 = (param_2 + 0x5dc) * 8;
      uVar5 = (uint)(byte)(&DAT_8237a10c)[iVar6];
      if ((byte)(&DAT_8237a10c)[iVar6] == 0xff) {
        (&DAT_8237a10c)[iVar6] = DAT_8237ee26;
      }
      else {
        do {
          uVar4 = uVar5;
          uVar5 = (uint)(byte)(&DAT_8237a10d)[(uVar4 + 0x5dc) * 8];
        } while ((byte)(&DAT_8237a10d)[(uVar4 + 0x5dc) * 8] != 0xff);
        (&DAT_8237a10d)[(uVar4 + 0x5dc) * 8] = DAT_8237ee26;
      }
      (&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] = (&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] | 0x20
      ;
      (&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] = (&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] & 0xef
      ;
      FUN_8200c3d0();
    }
    iVar6 = (param_2 + 0x5dc) * 8;
    uVar1 = *(ushort *)(&DAT_8237a108 + iVar6);
    uVar5 = (uint)uVar1;
  } while (uVar5 == 0xffff);
  uVar2 = *(ushort *)(&DAT_8237a118 + uVar5 * 0x18);
  *(ushort *)(&DAT_8237a108 + iVar6) = uVar2;
  *(ushort *)(&DAT_8237a118 + uVar5 * 0x18) = DAT_8237d67c;
  DAT_8237d67c = uVar1;
  if (uVar2 == 0xffff) {
    *(undefined2 *)(&DAT_8237a10a + iVar6) = 0xffff;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (&DAT_8237a11b)[uVar5 * 0x18];
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(&DAT_8237a11c + uVar5 * 0x18);
  }
  if ((&DAT_8237a11a)[uVar5 * 0x18] == '\0') {
    iVar6 = *(int *)(&DAT_8237a108 + uVar5 * 0x18);
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      FUN_8200d738(0x1400,0x6a90007);
    }
    *param_1 = *(undefined4 *)(&DAT_8237a108 + uVar5 * 0x18);
    param_1[1] = *(undefined4 *)(&DAT_8237a108 + (uVar5 * 6 + 1) * 4);
    param_1[2] = *(undefined4 *)(&DAT_8237a108 + (uVar5 * 3 + 1) * 8);
    param_1[3] = *(undefined4 *)(&DAT_8237a114 + uVar5 * 0x18);
    iVar6 = 0;
  }
  *DAT_81c03320 = uVar3;
  if (((&DAT_8237a10f)[(param_2 + 0x5dc) * 8] != '\0') && (iVar6 != 0)) {
    uVar3 = FUN_81c07468(iVar6);
    FUN_8200d528(0x200000,0,iVar6,uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x8801c316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c340 (size 18 bytes)
 * Callees : FUN_8200b5a4@0x8200b5a4
 * -------------------------------------------------------------------------- */
void FUN_8801c340(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint in_v0;
  
  FUN_8200b5a4(param_1,param_2 & in_v0,param_3,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c354 (size 68 bytes)
 * Callees : FUN_8200b7ac@0x8200b7ac
 * -------------------------------------------------------------------------- */
void FUN_8801c354(char param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8801c367;
  FUN_8200b7ac(0,param_1);
  pcVar2 = &DAT_823796e4;
  iVar1 = 0;
  while ((*pcVar2 == '\0' || (pcVar2[1] != param_1))) {
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 8;
    if (iVar1 == 0x28) {
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  }
  (&DAT_823796e7)[iVar1 * 8] = DAT_8237ee26;
  (&DAT_823796e8)[iVar1 * 2] = uVar3;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c3a0 (size 482 bytes)
 * Callees : FUN_81c07468@0x81c07468, FUN_81c074e8@0x81c074e8, FUN_81e035c0@0x81e035c0, FUN_8200c728@0x8200c728, FUN_8200d738@0x8200d738, FUN_8200d8b0@0x8200d8b0, FUN_8200e83c@0x8200e83c, FUN_8803c5d4@0x8803c5d4
 * -------------------------------------------------------------------------- */
void FUN_8801c3a0(undefined4 *param_1,uint param_2,byte param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint in_k1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_res0 [4];
  
  uVar9 = param_2 & 0xff;
  local_res0[0] = param_1;
  if ((1 << (param_2 & 0x1f) & *(uint *)(&DAT_8237a108 + ((uVar9 >> 5) + 0xd54) * 4)) != 0) {
    iVar3 = 0x10;
    if ((param_3 & 1) == 0) {
      if (DAT_8237d674 != (code *)0x0) {
        local_res0[0] = (undefined4 *)(*DAT_8237d674)(param_1);
      }
      iVar3 = FUN_81c07468(local_res0[0]);
    }
    puVar5 = (undefined1 *)FUN_8803c5d4(0x8a,0,iVar3 + 8U & 0xffff,0);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = (char)param_2;
      puVar5[1] = param_3;
      FUN_81e035c0(puVar5 + 4,local_res0[0],iVar3);
    }
    if ((param_3 & 1) == 0) {
      FUN_81c074e8(local_res0);
    }
    goto LAB_8801c578;
  }
  uVar7 = *DAT_81c03320;
  if (DAT_8237d67c == 0xffff) {
    FUN_8200e83c();
    FUN_8200d738(0x1400,0x6a90002);
  }
  if ((0xce < uVar9) || ((&DAT_8237a10e)[(uVar9 + 0x5dc) * 8] != -2)) {
    FUN_8200d738(0xc01400,0x6a90003,uVar9);
  }
  uVar1 = DAT_8237d67c;
  uVar6 = (uint)DAT_8237d67c;
  DAT_8237d67c = *(ushort *)(&DAT_8237a118 + uVar6 * 0x18);
  if ((in_k1 & 0x1000000) == 0) {
    bVar2 = 0xff;
    if (in_k1 == 0) {
      bVar2 = DAT_8237ee26;
    }
  }
  else {
    bVar2 = FUN_8200d8b0();
    bVar2 = bVar2 | 0x80;
  }
  iVar3 = uVar6 * 0x18;
  (&DAT_8237a11b)[iVar3] = bVar2;
  *(code **)(&DAT_8237a11c + iVar3) = UNRECOVERED_JUMPTABLE;
  if ((param_3 & 1) == 0) {
    (&DAT_8237a11a)[iVar3] = 0;
    *(undefined4 **)(&DAT_8237a108 + iVar3) = local_res0[0];
  }
  else {
    (&DAT_8237a11a)[iVar3] = 1;
    *(undefined4 *)(&DAT_8237a108 + iVar3) = *local_res0[0];
    *(undefined4 *)(&DAT_8237a108 + (uVar6 * 6 + 1) * 4) = local_res0[0][1];
    *(undefined4 *)(&DAT_8237a108 + (uVar6 * 3 + 1) * 8) = local_res0[0][2];
    *(undefined4 *)(&DAT_8237a114 + iVar3) = local_res0[0][3];
  }
  iVar3 = (uVar9 + 0x5dc) * 8;
  puVar4 = (ushort *)(&DAT_8237a108 + iVar3);
  if (*puVar4 == 0xffff) {
    *puVar4 = uVar1;
    *(ushort *)(&DAT_8237a10a + iVar3) = uVar1;
LAB_8801c4dc:
    *(undefined2 *)(&DAT_8237a118 + uVar6 * 0x18) = 0xffff;
  }
  else {
    if ((param_3 & 2) == 0) {
      *(ushort *)(&DAT_8237a118 + (uint)*(ushort *)(&DAT_8237a10a + iVar3) * 0x18) = uVar1;
      *(ushort *)(&DAT_8237a10a + iVar3) = uVar1;
      goto LAB_8801c4dc;
    }
    *(ushort *)(&DAT_8237a118 + uVar6 * 0x18) = *puVar4;
    *puVar4 = uVar1;
  }
  iVar3 = (uVar9 + 0x5dc) * 8;
  uVar9 = (uint)(byte)(&DAT_8237a10c)[iVar3];
  if (uVar9 != 0xff) {
    iVar8 = (uVar9 + 0x5dc) * 8;
    (&DAT_8237a10c)[iVar3] = (&DAT_8237a10d)[iVar8];
    (&DAT_8237a10d)[iVar8] = 0xff;
    (&DAT_8237e898)[uVar9 * 0x18] = (&DAT_8237e898)[uVar9 * 0x18] & 0xdf;
    FUN_8200c728();
  }
  *DAT_81c03320 = uVar7;
LAB_8801c578:
                    /* WARNING: Could not recover jumptable at 0x8801c57e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c5a0 (size 60 bytes)
 * Callees : FUN_8200b810@0x8200b810
 * -------------------------------------------------------------------------- */
void FUN_8801c5a0(char param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_823796e4;
  iVar1 = 0;
  while ((*pcVar2 == '\0' || (pcVar2[1] != param_1))) {
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 8;
    if (iVar1 == 0x28) {
LAB_8801c5ce:
      FUN_8200b810(0,param_1,0);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  }
  (&DAT_823796e7)[iVar1 * 8] = 0xff;
  (&DAT_823796e8)[iVar1 * 2] = 0;
  goto LAB_8801c5ce;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c5e0 (size 80 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801c5e0(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)(&DAT_8237dbd0 + (param_2 & 0xff) * 0x14);
  while( true ) {
    uVar2 = (uint)uVar1;
    if (uVar2 == 0xffff) {
      *DAT_81c03320 = *DAT_81c03320;
      return 0;
    }
    if ((*(uint *)(&DAT_8237dc04 + (uVar2 * 4 + (uint)*(byte *)((int)param_1 + 10)) * 4) &
        param_1[1]) == *param_1) break;
    uVar1 = (&DAT_8237dc0e)[uVar2 * 8];
  }
  *DAT_81c03320 = *DAT_81c03320;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c660 (size 140 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8801c660(ushort param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = *DAT_81c03320;
  iVar1 = (param_2 & 0xff) * 0x14;
  uVar3 = (uint)*(ushort *)(&DAT_8237dbd0 + iVar1);
  if (uVar3 == 0xffff) {
    *DAT_81c03320 = uVar4;
    uVar2 = 0xffffffff;
  }
  else {
    if (*(code **)(&DAT_8237dbcc + iVar1) == (code *)0x0) {
      uVar2 = (&DAT_8237dc00)[uVar3 * 4];
    }
    else {
      uVar2 = (**(code **)(&DAT_8237dbcc + iVar1))();
    }
    while( true ) {
      if ((&DAT_8237dc0c)[uVar3 * 8] == (param_1 & (&DAT_8237dc0c)[uVar3 * 8])) break;
      uVar3 = (uint)(ushort)(&DAT_8237dc0e)[uVar3 * 8];
      if (uVar3 == 0xffff) {
        uVar2 = 0xffffffff;
        goto LAB_8801c6da;
      }
      uVar2 = uVar2 + (&DAT_8237dc00)[uVar3 * 4];
    }
    uVar2 = -(uint)(-1 < (int)uVar2) & uVar2;
LAB_8801c6da:
    *DAT_81c03320 = uVar4;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c6f8 (size 170 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8801c6f8(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = *DAT_81c03320;
  iVar1 = (param_2 & 0xff) * 0x14;
  uVar5 = (uint)*(ushort *)(&DAT_8237dbd0 + iVar1);
  if (uVar5 == 0xffff) {
LAB_8801c78e:
    *DAT_81c03320 = uVar4;
                    /* WARNING: Treating indirect jump as return */
    return 0xffffffff;
  }
  if (*(code **)(&DAT_8237dbcc + iVar1) == (code *)0x0) {
    uVar2 = (&DAT_8237dc00)[uVar5 * 4];
  }
  else {
    uVar2 = (**(code **)(&DAT_8237dbcc + iVar1))();
  }
  do {
    if ((ushort)param_1[2] == 0) {
      uVar3 = *(uint *)(&DAT_8237dc04 + (uVar5 * 4 + (uint)*(byte *)((int)param_1 + 10)) * 4) &
              param_1[1] ^ *param_1;
LAB_8801c760:
      if (uVar3 == 0) {
        *DAT_81c03320 = uVar4;
        return -(uint)(-1 < (int)uVar2) & uVar2;
      }
    }
    else if ((ushort)(&DAT_8237dc0c)[uVar5 * 8] != 0) {
      uVar3 = param_1[1] & (uint)(ushort)(&DAT_8237dc0c)[uVar5 * 8] ^ (uint)(ushort)param_1[2];
      goto LAB_8801c760;
    }
    uVar5 = (uint)(ushort)(&DAT_8237dc0e)[uVar5 * 8];
    if (uVar5 == 0xffff) goto LAB_8801c78e;
    uVar2 = uVar2 + (&DAT_8237dc00)[uVar5 * 4];
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c7d4 (size 332 bytes)
 * Callees : FUN_8200b810@0x8200b810
 * -------------------------------------------------------------------------- */
void FUN_8801c7d4(uint param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  
  param_2 = param_2 & 0xff;
  uVar4 = *DAT_81c03320;
  uVar10 = (uint)*(ushort *)(&DAT_8237dbd0 + param_2 * 0x14);
  if (uVar10 != 0xffff) {
    uVar6 = (&DAT_8237dc00)[uVar10 * 4];
    if (param_1 < uVar6) {
      (&DAT_8237dc00)[uVar10 * 4] = uVar6 - param_1;
      if (*(code **)(&DAT_8237dbc8 + param_2 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_8237dbc8 + param_2 * 0x14))();
      }
    }
    else {
      uVar6 = uVar10;
      uVar7 = 0;
      uVar8 = 0xffff;
      while( true ) {
        uVar9 = uVar6;
        uVar5 = uVar7 + (&DAT_8237dc00)[uVar9 * 4];
        if (param_1 < uVar5) break;
        uVar6 = (uint)(ushort)(&DAT_8237dc0e)[uVar9 * 8];
        if (uVar6 == 0xffff) goto LAB_8801c842;
        uVar7 = uVar5;
        uVar8 = uVar9;
      }
      uVar6 = uVar9;
      uVar5 = uVar7;
      uVar9 = uVar8;
LAB_8801c842:
      if ((uVar5 < param_1) && (uVar6 != 0xffff)) {
        (&DAT_8237dc00)[uVar6 * 4] = ((&DAT_8237dc00)[uVar6 * 4] - param_1) + uVar5;
      }
      (&DAT_8237dc0e)[uVar9 * 8] = 0xffff;
      *(short *)(&DAT_8237dbd0 + param_2 * 0x14) = (short)uVar6;
      if ((*(code **)(&DAT_8237dbc8 + param_2 * 0x14) != (code *)0x0) && (uVar6 != 0xffff)) {
        (**(code **)(&DAT_8237dbc8 + param_2 * 0x14))((&DAT_8237dc00)[uVar6 * 4]);
      }
      do {
        *(short *)(&DAT_8237dbd2 + param_2 * 0x14) = (short)uVar10;
        *DAT_81c03320 = uVar4;
        if (*(int *)(&DAT_8237dc04 + uVar10 * 0x10) != -1) {
          uVar1 = (&DAT_8237dc0c)[uVar10 * 8];
          if ((uVar1 & 0x4000) == 0) {
            if ((short)uVar1 < 0) {
              FUN_8200b810(&DAT_8237dc04 + uVar10 * 0x10,(uVar1 & 0x3f00) >> 8,1);
            }
            else {
              (**(code **)(&DAT_8237dbc4 + param_2 * 0x14))(&DAT_8237dc04 + uVar10 * 0x10);
            }
          }
          else {
            (**(code **)(&DAT_8237dc08 + uVar10 * 0x10))();
          }
        }
        uVar4 = *DAT_81c03320;
        iVar2 = param_2 * 0x14;
        uVar1 = (&DAT_8237dc0e)[uVar10 * 8];
        uVar3 = (short)uVar10;
        (&DAT_8237dc0e)[uVar10 * 8] = DAT_8237e880;
        DAT_8237e880 = uVar3;
        (&DAT_8237dbd4)[iVar2] = (&DAT_8237dbd4)[iVar2] + -1;
        uVar10 = (uint)uVar1;
      } while (uVar1 != 0xffff);
      *(undefined2 *)(&DAT_8237dbd2 + iVar2) = 0xffff;
    }
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8801c91c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801c92c (size 478 bytes)
 * Callees : FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
void FUN_8801c92c(uint *param_1,int param_2,char param_3,code *param_4,uint param_5)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  char cVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint local_2c;
  int local_28;
  
  uVar4 = *DAT_81c03320;
  param_5 = param_5 & 0xff;
  local_28 = 0;
  cVar9 = '\0';
  uVar5 = 0xffff;
  do {
    if (local_28 == 0) {
      local_2c = (uint)*(ushort *)(&DAT_8237dbd2 + param_5 * 0x14);
      if (local_2c == 0xffff) {
        uVar8 = 0xffff;
      }
      else {
        uVar8 = (uint)(ushort)(&DAT_8237dc0e)[local_2c * 8];
      }
    }
    else {
      uVar8 = (uint)*(ushort *)(&DAT_8237dbd0 + param_5 * 0x14);
      local_2c = 0xffff;
    }
    while (uVar8 != 0xffff) {
      if ((ushort)param_1[2] == 0) {
        if ((*(uint *)(&DAT_8237dc04 + (uVar8 * 4 + (uint)*(byte *)((int)param_1 + 10)) * 4) &
            param_1[1]) == *param_1) goto LAB_8801c9c6;
LAB_8801cab8:
        uVar6 = (uint)(ushort)(&DAT_8237dc0e)[uVar8 * 8];
        local_2c = uVar8;
      }
      else {
        if (((param_1[1] & (uint)(ushort)(&DAT_8237dc0c)[uVar8 * 8]) != (uint)(ushort)param_1[2]) ||
           ((ushort)(&DAT_8237dc0c)[uVar8 * 8] == 0)) goto LAB_8801cab8;
LAB_8801c9c6:
        uVar7 = (undefined2)uVar8;
        if (*(ushort *)(&DAT_8237dbd0 + param_5 * 0x14) == uVar8) {
          iVar3 = (&DAT_8237dc00)[uVar8 * 4];
          if ((*(code **)(&DAT_8237dbcc + param_5 * 0x14) == (code *)0x0) ||
             (iVar3 = (**(code **)(&DAT_8237dbcc + param_5 * 0x14))(), 10 < iVar3)) {
            uVar6 = (uint)(ushort)(&DAT_8237dc0e)[uVar8 * 8];
            *(undefined2 *)(&DAT_8237dbd0 + param_5 * 0x14) = (&DAT_8237dc0e)[uVar8 * 8];
            (&DAT_8237dc0e)[uVar8 * 8] = DAT_8237e880;
            DAT_8237e880 = uVar7;
            if (uVar6 != 0xffff) {
              (&DAT_8237dc00)[uVar6 * 4] = iVar3 + (&DAT_8237dc00)[uVar6 * 4];
              if (*(code **)(&DAT_8237dbc8 + param_5 * 0x14) != (code *)0x0) {
                (**(code **)(&DAT_8237dbc8 + param_5 * 0x14))();
              }
            }
            goto LAB_8801ca68;
          }
          uVar6 = (uint)(ushort)(&DAT_8237dc0e)[uVar8 * 8];
          bVar2 = true;
          local_2c = uVar8;
        }
        else {
          uVar1 = (&DAT_8237dc0e)[uVar8 * 8];
          (&DAT_8237dc0e)[local_2c * 8] = uVar1;
          if (uVar1 != 0xffff) {
            (&DAT_8237dc00)[(uint)uVar1 * 4] =
                 (&DAT_8237dc00)[uVar8 * 4] + (&DAT_8237dc00)[(uint)uVar1 * 4];
          }
          (&DAT_8237dc0e)[uVar8 * 8] = DAT_8237e880;
          uVar6 = (uint)(ushort)(&DAT_8237dc0e)[local_2c * 8];
          DAT_8237e880 = uVar7;
LAB_8801ca68:
          (&DAT_8237dbd4)[param_5 * 0x14] = (&DAT_8237dbd4)[param_5 * 0x14] + -1;
          bVar2 = false;
        }
        cVar9 = cVar9 + '\x01';
        if (param_4 != (code *)0x0) {
          (*param_4)((&DAT_8237dc0c)[uVar8 * 8],&DAT_8237dc04 + uVar8 * 0x10);
        }
        if (bVar2) {
          *(undefined4 *)(&DAT_8237dc04 + uVar8 * 0x10) = 0xffffffff;
        }
        if (param_3 == '\0') goto LAB_8801cace;
        uVar5 = uVar8;
      }
      uVar8 = uVar6;
    }
    uVar8 = uVar5;
LAB_8801cace:
    if ((cVar9 != '\0') && (param_3 == '\0')) break;
    local_28 = local_28 + 1;
    uVar5 = uVar8;
  } while (local_28 != 2);
  if ((param_2 != 0) && (cVar9 != '\0')) {
    FUN_81e035c0(param_2,&DAT_8237dc04 + uVar8 * 0x10,8);
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8801cb06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801cb34 (size 42 bytes)
 * Callees : FUN_8200bf8c@0x8200bf8c
 * -------------------------------------------------------------------------- */
void FUN_8801cb34(undefined4 param_1)

{
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined1 local_e;
  
  local_14 = 0xffffffff;
  local_10 = 0;
  local_e = 1;
  local_18 = param_1;
  FUN_8200bf8c(&local_18,auStack_20,1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801cd1c (size 84 bytes)
 * Callees : FUN_8200bfd0@0x8200bfd0, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801cd1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte param_5
                 )

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  
  uVar1 = (uint)param_5;
  if ((param_4 & 0xffff) >> 0xf != 0) {
    local_20 = param_2;
    local_1c = param_3;
    local_18 = (uint)param_5;
    FUN_8200d738(0xc01400,0x6aa0001,0x8000);
    param_2 = local_20;
    param_3 = local_1c;
    uVar1 = local_18;
  }
  local_28 = param_3;
  local_24 = param_2;
  FUN_8200bfd0(param_1,&local_28,param_4 & 0xffff | 0x4000,uVar1);
                    /* WARNING: Could not recover jumptable at 0x8801cd6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801cd78 (size 102 bytes)
 * Callees : FUN_8200b490@0x8200b490, FUN_8200bf8c@0x8200bf8c, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801cd78(undefined4 param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined4 local_18;
  
  local_28 = 0;
  local_24 = 0xffffffff;
  local_20 = 0;
  local_1e = 0;
  if ((param_3 & 0xc0) != 0) {
    local_18 = param_2;
    FUN_8200d738(0xc01400,0x6aa0006,param_3);
    param_2 = local_18;
  }
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_1;
  iVar1 = FUN_8200bf8c(&local_28,0,1,0);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = FUN_8200b490(&local_30,1,param_3,2);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801cde8 (size 102 bytes)
 * Callees : FUN_8200b490@0x8200b490, FUN_8200bf8c@0x8200bf8c, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801cde8(undefined4 param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined4 local_18;
  
  local_28 = 0;
  local_24 = 0xffffffff;
  local_20 = 0;
  local_1e = 0;
  if ((param_3 & 0xc0) != 0) {
    local_18 = param_2;
    FUN_8200d738(0xc01400,0x6aa0006,param_3);
    param_2 = local_18;
  }
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_1;
  iVar1 = FUN_8200bf8c(&local_28,0,0,0);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = FUN_8200b490(&local_30,1,param_3,2);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ce58 (size 108 bytes)
 * Callees : FUN_8200bfd0@0x8200bfd0, FUN_8200c258@0x8200c258, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801ce58(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                 )

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  
  uVar1 = param_4 & 0xff;
  if ((param_5 & 0xc0) != 0) {
    local_20 = param_2;
    local_1c = param_3;
    local_18 = param_4 & 0xff;
    FUN_8200d738(0xc01400,0x6aa0006,param_5 & 0xff);
    param_3 = local_1c;
    param_2 = local_20;
    uVar1 = local_18;
  }
  local_28 = param_2;
  local_24 = param_3;
  if (uVar1 != 0) {
    FUN_8200c258(param_2,param_3,param_5 & 0xff);
  }
  FUN_8200bfd0(param_1,&local_28,(param_5 & 0x3f) << 8 | 0x8000,0);
                    /* WARNING: Could not recover jumptable at 0x8801cec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801cee0 (size 114 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801cee0(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = (uint)DAT_8237ee28;
  param_1 = param_1 & 0xff;
  if (uVar2 == param_1) {
    DAT_8237ee28 = (&DAT_8237e89a)[uVar2 * 0x18];
  }
  else {
    bVar1 = (&DAT_8237e89a)[uVar2 * 0x18];
    while (uVar3 = (uint)bVar1, uVar3 != param_1) {
      if (uVar3 == 0xff) goto LAB_8801cf1a;
      uVar2 = uVar3;
      bVar1 = (&DAT_8237e89a)[uVar3 * 0x18];
    }
    if (param_1 == 0xff) {
LAB_8801cf1a:
      FUN_8200d738(0xc01400,0x6ab0009);
    }
    else {
      (&DAT_8237e89a)[uVar2 * 0x18] = (&DAT_8237e89a)[param_1 * 0x18];
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8801cf4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801cf60 (size 308 bytes)
 * Callees : FUN_81c05640@0x81c05640, FUN_82006d84@0x82006d84, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801cf60(void)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar3 = DAT_8237ee26;
  uVar6 = *DAT_81c03320;
  uVar5 = (uint)DAT_8237ee26;
  DAT_8237ee26 = (&DAT_8237e89a)[uVar5 * 0x18];
  if (DAT_8237ee26 == 0xff) {
    FUN_8200d738(0x1400,0x6ab0006);
  }
  if (DAT_8237ee29 != '\0') {
    FUN_8200d738(0x1400,0x6ab0007);
  }
  if (*(int *)(&DAT_8237e88c)[uVar5 * 6] != -0x2020203) {
    FUN_8200d738(0x1411400,0x6ab0008,(&DAT_8237e884)[uVar5 * 6],
                 *(undefined4 *)((&DAT_8237e890)[uVar5 * 6] + 8));
  }
  if (((&DAT_8237e898)[uVar5 * 0x18] & 10) == 8) {
    (&DAT_8237e89a)[uVar5 * 0x18] = DAT_8237ee28;
    DAT_8237ee28 = bVar3;
  }
  else if ((&DAT_8237e898)[uVar5 * 0x18] == 0x10) {
    bVar1 = (&DAT_8237e89a)[(uint)DAT_8237ee26 * 0x18];
    uVar4 = (uint)DAT_8237ee26;
    while ((uVar2 = (uint)bVar1, uVar2 != 0xff &&
           (*(byte *)((&DAT_8237e890)[uVar2 * 6] + 0xe) <
            *(byte *)((&DAT_8237e890)[uVar5 * 6] + 0xe)))) {
      bVar1 = (&DAT_8237e89a)[uVar2 * 0x18];
      uVar4 = uVar2;
    }
    (&DAT_8237e89a)[uVar4 * 0x18] = bVar3;
    (&DAT_8237e89a)[uVar5 * 0x18] = bVar1;
  }
  bVar3 = 4;
  if ((&DAT_8237e898)[uVar5 * 0x18] != 0x10) {
    bVar3 = (&DAT_8237e898)[uVar5 * 0x18] & 0xef;
  }
  (&DAT_8237e898)[uVar5 * 0x18] = bVar3;
  (&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] = 0x10;
  FUN_82006d84(3,DAT_8237ee26);
  FUN_81c05640(&DAT_8237e884 + uVar5 * 6,&DAT_8237e884 + (uint)DAT_8237ee26 * 6);
  *DAT_81c03320 = uVar6;
                    /* WARNING: Could not recover jumptable at 0x8801d090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d0b0 (size 160 bytes)
 * Callees : FUN_8200c3d0@0x8200c3d0, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801d0b0(byte param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = (uint)param_1;
  if (0x3b < uVar3) {
    FUN_8200d738(0xc01400,0x6ab000c,uVar3);
  }
  uVar4 = *DAT_81c03320;
  if (((&DAT_8237e898)[uVar3 * 0x18] & 4) == 0) {
    (&DAT_8237e898)[uVar3 * 0x18] = (&DAT_8237e898)[uVar3 * 0x18] | 8;
  }
  else {
    uVar2 = (uint)DAT_8237ee26;
    while( true ) {
      if ((byte)(&DAT_8237e89a)[uVar2 * 0x18] == uVar3) break;
      uVar2 = (uint)(byte)(&DAT_8237e89a)[uVar2 * 0x18];
    }
    iVar1 = uVar3 * 0x18;
    (&DAT_8237e89a)[uVar2 * 0x18] = (&DAT_8237e89a)[iVar1];
    (&DAT_8237e89a)[iVar1] = DAT_8237ee28;
    DAT_8237ee28 = param_1;
    (&DAT_8237e898)[iVar1] = 8;
  }
  if ((uVar3 == DAT_8237ee26) && (DAT_8237ee29 == '\0')) {
    FUN_8200c3d0();
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8801d14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d160 (size 194 bytes)
 * Callees : FUN_81c05640@0x81c05640, FUN_82006d84@0x82006d84
 * -------------------------------------------------------------------------- */
void FUN_8801d160(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *DAT_81c03320;
  bVar1 = (&DAT_8237e89a)[(uint)DAT_8237ee26 * 0x18];
  if (DAT_8237ee29 == '\0') {
    DAT_8237ee29 = '\x01';
    uVar4 = (uint)DAT_8237ee26;
    while (uVar3 = (uint)bVar1, uVar3 != DAT_8237ee27) {
      uVar4 = uVar3;
      bVar1 = (&DAT_8237e89a)[uVar3 * 0x18];
    }
    (&DAT_8237e89a)[uVar4 * 0x18] = (&DAT_8237e89a)[(uint)DAT_8237ee27 * 0x18];
    (&DAT_8237e89a)[(uint)DAT_8237ee27 * 0x18] = DAT_8237ee26;
    DAT_8237ee26 = DAT_8237ee27;
    FUN_82006d84(3);
    (&DAT_8237e898)[(uint)DAT_8237ee27 * 0x18] = 0x10;
    FUN_81c05640(&DAT_8237e884 + (uint)(byte)(&DAT_8237e89a)[(uint)DAT_8237ee27 * 0x18] * 6,
                 &DAT_8237e884 + (uint)DAT_8237ee26 * 6);
    *DAT_81c03320 = uVar2;
  }
  else {
    DAT_8237ee2a = 1;
    *DAT_81c03320 = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x8801d21e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d22c (size 132 bytes)
 * Callees : FUN_8200c3d0@0x8200c3d0, FUN_8200c5d0@0x8200c5d0
 * -------------------------------------------------------------------------- */
void FUN_8801d22c(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *DAT_81c03320;
  if (DAT_8237ee29 != '\x01') {
    DAT_8237ee29 = DAT_8237ee29 + -1;
    goto LAB_8801d2a2;
  }
  DAT_8237ee29 = '\0';
  if (DAT_8237ee2a != '\0') {
    DAT_8237ee2a = '\0';
    FUN_8200c5d0();
    goto LAB_8801d2a2;
  }
  if ((byte)(&DAT_8237e89a)[(uint)DAT_8237ee26 * 0x18] == 0xff) {
LAB_8801d27e:
    if (((&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] & 8) == 0) goto LAB_8801d2a2;
  }
  else if (*(byte *)((&DAT_8237e890)[(uint)DAT_8237ee26 * 6] + 0xe) <=
           *(byte *)((&DAT_8237e890)[(uint)(byte)(&DAT_8237e89a)[(uint)DAT_8237ee26 * 0x18] * 6] +
                    0xe)) goto LAB_8801d27e;
  FUN_8200c3d0();
LAB_8801d2a2:
  *DAT_81c03320 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x8801d2ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d2b8 (size 328 bytes)
 * Callees : FUN_81c05640@0x81c05640, FUN_82006d84@0x82006d84, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801d2b8(byte param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar7 = (uint)param_1;
  if (0x3b < uVar7) {
    FUN_8200d738(0xc01400,0x6ab000c,uVar7);
  }
  puVar3 = DAT_81c03320;
  uVar6 = *DAT_81c03320;
  iVar2 = uVar7 * 0x18;
  if (((&DAT_8237e898)[iVar2] & 10) == 8) {
    (&DAT_8237e898)[iVar2] = (&DAT_8237e898)[iVar2] & 0xcf;
    (&DAT_8237e89a)[iVar2] = DAT_8237ee28;
    DAT_8237ee28 = param_1;
  }
  else {
    if (DAT_8237ee26 == 0xff) {
      DAT_8237ee26 = param_1;
      (&DAT_8237e89a)[iVar2] = 0xff;
      (&DAT_8237e898)[iVar2] = 4;
      return;
    }
    bVar1 = *(byte *)((&DAT_8237e890)[(uint)DAT_8237ee26 * 6] + 0xe);
    (&DAT_8237e898)[iVar2] = 4;
    if (DAT_8237ee29 == '\0') {
      if (*(byte *)((&DAT_8237e890)[uVar7 * 6] + 0xe) < bVar1) {
        (&DAT_8237e89a)[iVar2] = DAT_8237ee26;
        (&DAT_8237e898)[iVar2] = 0x10;
        (&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] = 4;
        DAT_8237ee26 = param_1;
        FUN_82006d84(3,uVar7);
        FUN_81c05640(&DAT_8237e884 + (uint)(byte)(&DAT_8237e89a)[iVar2] * 6,
                     &DAT_8237e884 + (uint)DAT_8237ee26 * 6);
        goto LAB_8801d3ee;
      }
    }
    else if ((*(byte *)((&DAT_8237e890)[uVar7 * 6] + 0xe) < bVar1) &&
            ((&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] != '\x10')) {
      (&DAT_8237e89a)[iVar2] = DAT_8237ee26;
      DAT_8237ee26 = param_1;
      *puVar3 = uVar6;
      return;
    }
    bVar1 = (&DAT_8237e89a)[(uint)DAT_8237ee26 * 0x18];
    uVar5 = (uint)DAT_8237ee26;
    while ((uVar4 = (uint)bVar1, uVar4 != 0xff &&
           (*(byte *)((&DAT_8237e890)[uVar4 * 6] + 0xe) <
            *(byte *)((&DAT_8237e890)[uVar7 * 6] + 0xe)))) {
      bVar1 = (&DAT_8237e89a)[uVar4 * 0x18];
      uVar5 = uVar4;
    }
    (&DAT_8237e89a)[uVar5 * 0x18] = param_1;
    (&DAT_8237e89a)[uVar7 * 0x18] = bVar1;
  }
LAB_8801d3ee:
  *DAT_81c03320 = uVar6;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d410 (size 80 bytes)
 * Callees : FUN_8200c350@0x8200c350, FUN_8200c728@0x8200c728, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801d410(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (0x3b < param_1) {
    FUN_8200d738(0xc01400,0x6ab000c,param_1);
  }
  uVar2 = *DAT_81c03320;
  bVar1 = (&DAT_8237e898)[param_1 * 0x18];
  (&DAT_8237e898)[param_1 * 0x18] = bVar1 & 0xf7;
  if ((bVar1 & 0xf7) == 0) {
    FUN_8200c350(param_1);
    FUN_8200c728(param_1);
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8801d45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d470 (size 328 bytes)
 * Callees : FUN_8200b420@0x8200b420, FUN_8200c350@0x8200c350, FUN_8200c3d0@0x8200c3d0, FUN_8200d738@0x8200d738, FUN_8200f5a8@0x8200f5a8
 * -------------------------------------------------------------------------- */
void FUN_8801d470(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (0x3b < param_1) {
    FUN_8200d738(0xc01400,0x6ab000c,param_1);
  }
  uVar7 = *DAT_81c03320;
  if ((DAT_82379864 & 8) != 0) {
    FUN_8200f5a8(param_1);
  }
  bVar6 = (&DAT_8237e898)[param_1 * 0x18];
  if (bVar6 == 4) {
    uVar4 = (uint)DAT_8237ee26;
    bVar6 = (&DAT_8237e89a)[uVar4 * 0x18];
    uVar3 = uVar4;
    while (uVar1 = (uint)bVar6, uVar1 != 0xff) {
      if (uVar1 == param_1) {
        uVar1 = param_1;
        goto LAB_8801d520;
      }
      uVar3 = uVar1;
      bVar6 = (&DAT_8237e89a)[uVar1 * 0x18];
    }
    uVar1 = 0xff;
    if (param_1 != 0xff) {
      if ((uVar4 == param_1) && (DAT_8237ee29 == '\x01')) {
        DAT_8237ee26 = (&DAT_8237e89a)[param_1 * 0x18];
        (&DAT_8237e898)[param_1 * 0x18] = 2;
        if (DAT_8237ee26 == 0xff) {
          FUN_8200d738(0xc01400,0x6ab000b,param_1);
        }
        goto LAB_8801d5a8;
      }
      FUN_8200d738(0xc01400,0x6ab0003,param_1);
    }
LAB_8801d520:
    (&DAT_8237e89a)[uVar3 * 0x18] = (&DAT_8237e89a)[uVar1 * 0x18];
    (&DAT_8237e89a)[uVar1 * 0x18] = 0xff;
  }
  else if ((bVar6 & 0xf7) == 0x20) {
    iVar2 = FUN_8200b420(param_1);
    if (iVar2 == 0) {
      uVar5 = 0x6ab0004;
      bVar6 = (&DAT_8237e898)[param_1 * 0x18];
LAB_8801d572:
      FUN_8200d738(0xc01400,uVar5,bVar6);
    }
  }
  else if ((bVar6 & 8) == 0) {
    if (bVar6 != 0x10) {
      uVar5 = 0x6ab0005;
      goto LAB_8801d572;
    }
  }
  else {
    FUN_8200c350(param_1);
  }
  if (*(code **)((&DAT_8237e890)[param_1 * 6] + 4) != (code *)0x0) {
    (**(code **)((&DAT_8237e890)[param_1 * 6] + 4))(*(undefined4 *)(&DAT_8237e894 + param_1 * 0x18))
    ;
  }
  (&DAT_8237e898)[param_1 * 0x18] = 2;
  if (param_1 == DAT_8237ee26) {
    FUN_8200c3d0();
  }
LAB_8801d5a8:
  *DAT_81c03320 = uVar7;
                    /* WARNING: Could not recover jumptable at 0x8801d5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d5dc (size 152 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_82008944@0x82008944, FUN_8200c728@0x8200c728, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801d5dc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (0x3b < param_1) {
    FUN_8200d738(0xc01400,0x6ab000c,param_1);
  }
  if ((byte)(&DAT_8237e899)[param_1 * 0x18] != param_1) {
    FUN_8200d738(0x1401400,0x6ab0001,(uint)(byte)(&DAT_8237e899)[param_1 * 0x18],param_1);
  }
  if (((&DAT_8237e898)[param_1 * 0x18] & 2) == 0) {
    FUN_8200d738(0x1401400,0x6ab0002,(&DAT_8237e898)[param_1 * 0x18],param_1);
  }
  (&DAT_8237e884)[param_1 * 6] =
       (&DAT_8237e88c)[param_1 * 6] + (*(ushort *)((&DAT_8237e890)[param_1 * 6] + 0xc) - 1) * 4;
  FUN_81e038f0((&DAT_8237e88c)[param_1 * 6],0xfd,
               (uint)*(ushort *)((&DAT_8237e890)[param_1 * 6] + 0xc) << 2);
  uVar1 = *(undefined4 *)(&DAT_8237e890)[param_1 * 6];
  *(undefined4 *)(&DAT_8237e894 + param_1 * 0x18) = param_2;
  *(undefined4 *)(&DAT_8237e888 + param_1 * 0x18) = uVar1;
  FUN_82008944(&DAT_8237e884 + param_1 * 6,param_2);
  FUN_8200c728(param_1);
                    /* WARNING: Could not recover jumptable at 0x8801d670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d6c4 (size 104 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8801d6c4(uint param_1,byte *param_2,uint param_3,char param_4)

{
  byte bVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < param_1; uVar2 = uVar2 + 1) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    param_3 = *(uint *)(&DAT_8200ce18 +
                       ((param_3 >> 0x10 ^ (uint)(byte)(&DAT_8200cd18)[bVar1]) & 0xff) * 4) ^
              param_3 << 8;
  }
  if (param_4 != '\0') {
    param_3 = ~param_3;
    param_3 = (uint)(byte)(&DAT_8200cd18)[param_3 & 0xff] << 0x10 |
              (uint)(byte)(&DAT_8200cd18)[param_3 >> 0x10 & 0xff] |
              (uint)(byte)(&DAT_8200cd18)[param_3 >> 8 & 0xff] << 8;
  }
  return param_3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d734 (size 36 bytes)
 * Callees : FUN_8200cb34@0x8200cb34
 * -------------------------------------------------------------------------- */
void FUN_8801d734(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8200cb34(param_1,param_2,0xffffffff,1);
  *param_3 = (char)uVar1;
  param_3[1] = (char)((uint)uVar1 >> 8);
  param_3[2] = (char)((uint)uVar1 >> 0x10);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d758 (size 126 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8801d758(ushort *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  
  uVar5 = 0;
  uVar8 = (uint)*param_1;
  for (uVar4 = 0; uVar1 = uVar8, uVar4 < param_2; uVar4 = uVar4 + 1) {
    iVar2 = 0;
    puVar7 = param_1;
    for (uVar6 = 0; uVar6 < param_2; uVar6 = uVar6 + 1) {
      if ((uVar4 == 0) || (*puVar7 < uVar8)) {
        uVar3 = (uint)*puVar7;
        if ((iVar2 == 0) || (uVar1 < uVar3)) {
          iVar2 = 1;
          uVar1 = uVar3;
        }
        else if (uVar3 == uVar1) {
          iVar2 = iVar2 + 1;
        }
      }
      puVar7 = puVar7 + 1;
    }
    if (param_2 >> 1 < iVar2 + uVar5) break;
    uVar5 = iVar2 + uVar5;
    uVar8 = uVar1;
  }
  if (((param_2 & 1) == 0) && (param_2 >> 1 <= uVar5)) {
    uVar1 = uVar1 + uVar8 >> 1;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801d7d8 (size 136 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8801d84c) */

int FUN_8801d7d8(short *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  
  uVar5 = 0;
  iVar8 = (int)*param_1;
  for (uVar4 = 0; iVar1 = iVar8, uVar4 < param_2; uVar4 = uVar4 + 1) {
    iVar2 = 0;
    psVar7 = param_1;
    for (uVar6 = 0; uVar6 < param_2; uVar6 = uVar6 + 1) {
      if ((uVar4 == 0) || (*psVar7 < iVar8)) {
        iVar3 = (int)*psVar7;
        if ((iVar2 == 0) || (iVar1 < iVar3)) {
          iVar2 = 1;
          iVar1 = iVar3;
        }
        else if (iVar3 == iVar1) {
          iVar2 = iVar2 + 1;
        }
      }
      psVar7 = psVar7 + 1;
    }
    if (param_2 >> 1 < iVar2 + uVar5) break;
    uVar5 = iVar2 + uVar5;
    iVar8 = iVar1;
  }
  if (((param_2 & 1) == 0) && (param_2 >> 1 <= uVar5)) {
    iVar1 = (int)(short)((iVar1 + iVar8) / 2);
  }
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801dda8 (size 240 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
undefined4 * FUN_8801dda8(uint param_1)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 unaff_retaddr;
  
  uVar3 = (uint)DAT_82392330;
  if ((uVar3 == 0) || ((ushort)(&DAT_823921b4)[(uVar3 - 1) * 6] < param_1)) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar5 = *DAT_81c03320;
    uVar7 = 0;
    for (puVar6 = &DAT_823921b4;
        (uVar7 < uVar3 && ((*puVar6 < param_1 || (*(char *)((int)puVar6 + 5) == -1))));
        puVar6 = puVar6 + 6) {
      uVar7 = uVar7 + 1 & 0xff;
    }
    if (uVar3 == uVar7) {
      *DAT_81c03320 = uVar5;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)
               ((&DAT_823921b0)[uVar7 * 3] +
               (uint)(ushort)(&DAT_823921b6)[uVar7 * 6] * (uint)(byte)(&DAT_823921b9)[uVar7 * 0xc]);
      if ((ushort)(*(ushort *)(puVar4 + 1) ^ *(ushort *)((int)puVar4 + 6) ^ *(ushort *)(puVar4 + 2))
          != *(ushort *)((int)puVar4 + 10)) {
        FUN_8200d738(0xc01000,0x6a70012,puVar4);
      }
      sVar1 = (&DAT_823921ba)[uVar7 * 6];
      (&DAT_823921b9)[uVar7 * 0xc] = *(undefined1 *)((int)puVar4 + 10);
      (&DAT_823921ba)[uVar7 * 6] = sVar1 + 1;
      *puVar4 = unaff_retaddr;
      uVar2 = (&DAT_823921b6)[uVar7 * 6] - (short)param_1;
      *(ushort *)((int)puVar4 + 6) = uVar2;
      *(undefined1 *)(puVar4 + 2) = 1;
      *(ushort *)(puVar4 + 1) = uVar2 ^ *(ushort *)(puVar4 + 2) ^ *(ushort *)((int)puVar4 + 10);
      puVar4[3] = (uint)((ushort)(&DAT_823921b6)[uVar7 * 6] >> 2);
      puVar4 = puVar4 + 4;
      *(undefined1 *)((int)puVar4 + param_1) = 0xfd;
      *DAT_81c03320 = uVar5;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return puVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801deb0 (size 184 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801deb0(int *param_1)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int local_18 [3];
  
  iVar5 = *param_1;
  local_18[0] = iVar5;
  if ((iVar5 == 0) ||
     ((ushort)(*(ushort *)(iVar5 + -0xc) ^ *(ushort *)(iVar5 + -10) ^ *(ushort *)(iVar5 + -8)) !=
      *(ushort *)(iVar5 + -6))) {
    FUN_8200d738(0xc01400,0x6a70016);
  }
  if (*(char *)(local_18[0] + (*(int *)(iVar5 + -4) * 4 - (uint)*(ushort *)(iVar5 + -10))) != -3) {
    FUN_8200d738(0x1c01400,0x6a70017,*(undefined4 *)(iVar5 + -0x10),local_18[0],
                 (uint)*(ushort *)(iVar5 + -10));
  }
  uVar3 = (uint)*(byte *)(iVar5 + -7);
  if ((char)*(byte *)(iVar5 + -7) < '\0') {
    FUN_81c074e8(local_18);
  }
  else {
    uVar4 = *DAT_81c03320;
    cVar1 = *(char *)(iVar5 + -8);
    *(char *)(iVar5 + -8) = cVar1 + -1;
    if (cVar1 == '\x01') {
      *(undefined4 *)(iVar5 + -0x10) = 0xffffffff;
      *(undefined1 *)(iVar5 + -6) = (&DAT_823921b9)[uVar3 * 0xc];
      sVar2 = (&DAT_823921ba)[uVar3 * 6];
      (&DAT_823921b9)[uVar3 * 0xc] = *(undefined1 *)(iVar5 + -5);
      (&DAT_823921ba)[uVar3 * 6] = sVar2 + -1;
    }
    *(ushort *)(iVar5 + -0xc) =
         *(ushort *)(iVar5 + -6) ^ *(ushort *)(iVar5 + -8) ^ *(ushort *)(iVar5 + -10);
    if (*(char *)(iVar5 + -8) == '\0') {
      *param_1 = 0;
    }
    *DAT_81c03320 = uVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x8801df64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801df80 (size 140 bytes)
 * Callees : FUN_8200892c@0x8200892c, FUN_8200d998@0x8200d998, FUN_8200d9e0@0x8200d9e0, FUN_8200f428@0x8200f428, FUN_8200f564@0x8200f564, FUN_8200f5cc@0x8200f5cc
 * -------------------------------------------------------------------------- */
void FUN_8801df80(undefined4 param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  FUN_8200892c();
  iVar1 = FUN_8200f428();
  if ((iVar1 != 0) && (DAT_8237985c != '\x01')) {
    iVar1 = FUN_8200d998(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_8200f5cc(param_2);
      if (iVar1 == 0) {
        FUN_8200d9e0();
      }
    }
    else {
      DAT_8237985c = 1;
      FUN_8200f564();
      DAT_8237985c = '\0';
    }
  }
  uVar3 = 0;
  iVar1 = 0;
  while( true ) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x12d) {
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    pcVar2 = (code *)(*param_2 & 0xdfffffff);
    if ((((FUN_820026f0 < pcVar2) && (pcVar2 < &DAT_82016ce0)) ||
        ((FUN_81c03330 < pcVar2 && (pcVar2 < &DAT_81c085f0)))) ||
       ((&DAT_88000000 < pcVar2 && (pcVar2 < &DAT_88133960)))) {
      uVar3 = uVar3 + 1;
    }
    if (0x13 < uVar3) break;
    param_2 = param_2 + 1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e0b8 (size 142 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e03d10@0x81e03d10, FUN_8803c5d4@0x8803c5d4
 * -------------------------------------------------------------------------- */
void FUN_8801e0b8(uint param_1,undefined1 *param_2,undefined4 param_3,short param_4)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((int)(uint)(ushort)(&DAT_82379864)[param_1 & 0x1f] >> ((param_1 & 0x1e0) >> 5) & 1U) != 0)
     || ((param_1 & 0x200000) != 0)) {
    puVar2 = (undefined2 *)FUN_8803c5d4(0x81,0,param_4 + 0xc,0);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = (short)param_1;
      puVar2[1] = param_4;
      *(undefined4 *)(puVar2 + 4) = param_3;
      FUN_81e035c0(puVar2 + 6,param_3,param_4);
      if (param_2 == (undefined1 *)0x0) {
        FUN_81e03d10(puVar2 + 2,&DAT_8200d49c);
      }
      else {
        *(undefined1 *)(puVar2 + 2) = *param_2;
        *(undefined1 *)((int)puVar2 + 5) = param_2[1];
        uVar1 = param_2[2];
        *(undefined1 *)((int)puVar2 + 7) = 0;
        *(undefined1 *)(puVar2 + 3) = uVar1;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8801e142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e2c8 (size 216 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82004768@0x82004768, FUN_8200892c@0x8200892c, FUN_8200c33c@0x8200c33c, FUN_8200d3f0@0x8200d3f0, FUN_8200d5c4@0x8200d5c4, FUN_8200eddc@0x8200eddc, FUN_8200eeb4@0x8200eeb4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8801e2c8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_28 [16];
  undefined1 *local_18;
  undefined4 *local_14;
  
  local_18 = auStack_28;
  local_res8 = param_3;
  local_resc = param_4;
  if ((DAT_8237985d == '\0') || (puVar1 = auStack_28, (param_1 & 0x400) != 0)) {
    local_14 = &local_res8;
    DAT_8237985d = 1;
    DAT_82379858 = FUN_81c031a4();
    if ((param_1 & 0x400) == 0) {
      param_1 = param_1 | 0x800;
    }
    else {
      FUN_8200c33c();
      FUN_82004768();
      uVar2 = FUN_8200eeb4(0);
      if ((uVar2 & 8) == 0) {
        FUN_8200eddc(0,8);
        do {
          iVar3 = FUN_81c031a4();
          if (0x3fff < (uint)(iVar3 - DAT_82379858)) break;
          iVar3 = FUN_8200ef90();
        } while (iVar3 != 0);
      }
      FUN_8200892c();
    }
    FUN_8200d5c4(param_1,param_2,local_14);
    if ((param_1 & 0x400) != 0) {
      DAT_8249fea4 = DAT_8249fea4 + '\x01';
      DAT_8249fea7 = 1;
      FUN_8200d3f0();
      if (_DAT_8249feac == 0) {
        FUN_8803c180();
      }
      do {
        trap(2);
        FUN_8200ef90();
      } while( true );
    }
    DAT_8237985d = '\0';
    puVar1 = local_18;
  }
  local_18 = puVar1;
                    /* WARNING: Could not recover jumptable at 0x8801e39c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e3b8 (size 42 bytes)
 * Callees : FUN_8200d5c4@0x8200d5c4
 * -------------------------------------------------------------------------- */
void FUN_8801e3b8(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((int)(uint)*(ushort *)(in_v1 + param_4 + 4) >> ((param_1 & 0x1e0) >> 5) & 1U) != 0) ||
     ((param_1 & 0x200000) != 0)) {
    FUN_8200d5c4();
  }
                    /* WARNING: Could not recover jumptable at 0x8801e3de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e3ec (size 22 bytes)
 * Callees : FUN_8200d820@0x8200d820
 * -------------------------------------------------------------------------- */
void FUN_8801e3ec(void)

{
  FUN_8200d820();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e404 (size 22 bytes)
 * Callees : FUN_8803c1b0@0x8803c1b0, FUN_8803c80c@0x8803c80c
 * -------------------------------------------------------------------------- */
void FUN_8801e404(void)

{
  FUN_8803c1b0();
  FUN_8803c80c(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e4d0 (size 72 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0
 * -------------------------------------------------------------------------- */
void FUN_8801e4d0(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (0x17 < param_1) {
    uVar1 = FUN_8200d9e0();
    FUN_8200d738(0xc01400,0x6a6000c,param_1,uVar1);
  }
  iVar3 = DAT_823798a4 + param_1 * 0x1c;
  if (*(short *)(iVar3 + 0x70) != 0x10) {
    piVar2 = *(int **)(iVar3 + 0x68);
    do {
      iVar3 = *piVar2;
      piVar2 = piVar2 + 1;
    } while (iVar3 == -0x2020203);
  }
                    /* WARNING: Could not recover jumptable at 0x8801e514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e528 (size 66 bytes)
 * Callees : FUN_8200d940@0x8200d940
 * -------------------------------------------------------------------------- */
void FUN_8801e528(uint param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823798a4 != 0) {
    uVar2 = 0;
    iVar1 = DAT_823798a4;
    do {
      if (((*(short *)(iVar1 + 0x70) != 0x10) && (*(uint *)(iVar1 + 0x68) <= param_1)) &&
         (param_1 < *(uint *)(iVar1 + 0x68) + (uint)*(byte *)(*(int *)(iVar1 + 0x5c) + 0xe) * 4)) {
        FUN_8200d940(uVar2 & 0xff);
        break;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x1c;
    } while (uVar2 != 0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x8801e566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e570 (size 42 bytes)
 * Callees : FUN_8200d940@0x8200d940
 * -------------------------------------------------------------------------- */
void FUN_8801e570(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0;
  if (DAT_823798a4 != 0) {
    do {
      iVar2 = iVar1 + 1;
      FUN_8200d940(iVar1);
      iVar1 = iVar2;
    } while (iVar2 != 0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x8801e596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e5a0 (size 64 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801e5a0(uint param_1)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *(ushort *)(DAT_823798a4 + (param_1 & 0xff) * 0x1c + 0x70);
  if ((uVar1 & 0x30) != 0) {
    FUN_8200d738(0x1401400,0x6bb0006,uVar1,param_1 & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x8801e5dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e5ec (size 224 bytes)
 * Callees : FUN_81c05730@0x81c05730, FUN_81e038f0@0x81e038f0, FUN_820089b0@0x820089b0, FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0, FUN_88035668@0x88035668
 * -------------------------------------------------------------------------- */
void FUN_8801e5ec(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (0x17 < param_1) {
    uVar2 = FUN_8200d9e0();
    FUN_8200d738(0xc01400,0x6a6000c,param_1,uVar2);
  }
  uVar2 = *DAT_81c03320;
  uVar1 = *(ushort *)(DAT_823798a4 + param_1 * 0x1c + 0x70);
  if ((uVar1 & 0x60) == 0) {
    uVar3 = FUN_8200d9e0();
    FUN_8200d738(0x1401400,0x6bb0005,uVar1,param_1,uVar3);
  }
  iVar4 = param_1 * 0x1c;
  *(undefined2 *)(DAT_823798a4 + iVar4 + 0x70) = 0x80;
  *(char *)(DAT_823798a4 + 2) = *(char *)(DAT_823798a4 + 2) + '\x01';
  *(undefined4 *)(DAT_823798a4 + iVar4 + 0x60) = param_2;
  iVar5 = DAT_823798a4 + iVar4;
  *(uint *)(iVar5 + 0x58) =
       *(int *)(iVar5 + 0x68) + (*(byte *)(*(int *)(iVar5 + 0x5c) + 0xe) - 1) * 4;
  FUN_88035668(0);
  FUN_81e038f0(*(undefined4 *)(DAT_823798a4 + iVar4 + 0x68),0xfd,
               (uint)*(byte *)(*(int *)(DAT_823798a4 + iVar4 + 0x5c) + 0xe) << 2);
  FUN_820089b0(param_1,DAT_823798a4 + iVar4 + 0x50 + 8);
  iVar4 = DAT_823798a4 + iVar4 + 0x50;
  FUN_81c05730(iVar4 + 0x14,iVar4 + 8);
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8801e6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e6e4 (size 254 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0
 * -------------------------------------------------------------------------- */
void FUN_8801e6e4(byte param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar6 = (uint)param_1;
  if (0x17 < uVar6) {
    uVar2 = FUN_8200d9e0();
    FUN_8200d738(0xc01400,0x6a6000c,uVar6,uVar2);
  }
  uVar2 = *DAT_81c03320;
  iVar3 = DAT_823798a4 + uVar6 * 0x1c;
  uVar1 = *(ushort *)(iVar3 + 0x70);
  uVar7 = (uint)*(byte *)(iVar3 + 0x73);
  if ((uVar1 & 0x60) == 0) {
    FUN_8200d738(0x1401400,0x6bb0004,uVar1,uVar6);
  }
  *(undefined1 *)(DAT_823798a4 + uVar6 * 0x1c + 0x72) = *(undefined1 *)(DAT_823798a4 + 3);
  *(byte *)(DAT_823798a4 + 3) = param_1;
  uVar4 = uVar7;
  while( true ) {
    if (*(byte *)(DAT_823798a4 + 5) <= uVar4) break;
    uVar5 = uVar4 + 1;
    *(char *)(DAT_823798a4 + (uint)*(byte *)(DAT_823798a4 + uVar5 + 0x2f8) * 0x1c + 0x73) =
         (char)uVar4;
    *(undefined1 *)(DAT_823798a4 + uVar4 + 0x2f8) = *(undefined1 *)(DAT_823798a4 + uVar5 + 0x2f8);
    uVar4 = uVar5;
  }
  *(uint *)(DAT_823798a4 + 0x314) =
       (-1 << (uVar7 + 1 & 0x1f) & *(uint *)(DAT_823798a4 + 0x314)) >> 1 |
       ~(-1 << (uVar7 & 0x1f)) & *(uint *)(DAT_823798a4 + 0x314);
  *(undefined1 *)(DAT_823798a4 + 0x310) = 0;
  iVar3 = uVar6 * 0x1c;
  *(char *)(DAT_823798a4 + 5) = *(char *)(DAT_823798a4 + 5) + -1;
  FUN_81c074e8(DAT_823798a4 + iVar3 + 0x68);
  *(undefined4 *)(DAT_823798a4 + iVar3 + 0x68) = 0;
  *(undefined2 *)(DAT_823798a4 + iVar3 + 0x70) = 0x10;
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8801e7de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e7fc (size 308 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0
 * -------------------------------------------------------------------------- */
uint FUN_8801e7fc(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = *DAT_81c03320;
  uVar7 = (uint)*(byte *)(DAT_823798a4 + 3);
  *(undefined1 *)(DAT_823798a4 + 3) = *(undefined1 *)(DAT_823798a4 + uVar7 * 0x1c + 0x72);
  if (uVar7 == 0xff) {
    FUN_8200d9e0();
    FUN_8200d738(0x1400,0x6bb0001);
  }
  uVar3 = 0;
  while ((uVar3 < *(byte *)(DAT_823798a4 + 5) &&
         (*(byte *)(*(int *)(DAT_823798a4 + (uint)*(byte *)(DAT_823798a4 + uVar3 + 0x2f8) * 0x1c +
                            0x5c) + 0xf) < *(byte *)(param_1 + 0xf)))) {
    uVar3 = uVar3 + 1;
  }
  uVar5 = uVar7;
  for (uVar4 = uVar3; uVar4 <= *(byte *)(DAT_823798a4 + 5); uVar4 = uVar4 + 1) {
    *(char *)(DAT_823798a4 + uVar5 * 0x1c + 0x73) = (char)uVar4;
    bVar1 = *(byte *)(DAT_823798a4 + uVar4 + 0x2f8);
    *(char *)(DAT_823798a4 + uVar4 + 0x2f8) = (char)uVar5;
    uVar5 = (uint)bVar1;
  }
  uVar3 = -1 << (uVar3 & 0x1f);
  *(uint *)(DAT_823798a4 + 0x314) =
       (uVar3 & *(uint *)(DAT_823798a4 + 0x314)) << 1 | ~uVar3 & *(uint *)(DAT_823798a4 + 0x314);
  *(char *)(DAT_823798a4 + 5) = *(char *)(DAT_823798a4 + 5) + '\x01';
  *DAT_81c03320 = uVar6;
  if (*(short *)(param_1 + 0xc) == 0) {
    FUN_8200d738(0x1400,0x6bb0002);
  }
  iVar2 = uVar7 * 0x1c;
  *(int *)(DAT_823798a4 + iVar2 + 0x5c) = param_1;
  *(undefined2 *)(DAT_823798a4 + iVar2 + 0x70) = 0x20;
  iVar8 = DAT_823798a4 + iVar2;
  uVar6 = FUN_81c07740((uint)*(byte *)(*(int *)(iVar8 + 0x5c) + 0xe) << 2,0);
  *(undefined4 *)(iVar8 + 0x68) = uVar6;
  iVar8 = DAT_823798a4 + iVar2;
  *(uint *)(iVar8 + 0x6c) =
       *(int *)(iVar8 + 0x68) + (uint)*(byte *)(*(int *)(iVar8 + 0x5c) + 0xe) * 4;
  if (*(int *)(DAT_823798a4 + iVar2 + 0x68) == 0) {
    FUN_8200d738(0x1400,0x6bb0003);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar7;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801e944 (size 208 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8200f2e0@0x8200f2e0, FUN_88035608@0x88035608, FUN_88035668@0x88035668, FUN_88035694@0x88035694
 * -------------------------------------------------------------------------- */
void FUN_8801e944(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_823798a4 = (undefined1 *)FUN_81c07740(800,0);
  FUN_81e038f0(DAT_823798a4 + 0x58,0,0x2a0);
  puVar1 = DAT_823798a4;
  *(undefined4 *)(DAT_823798a4 + 0x318) = 0;
  *(undefined4 *)(puVar1 + 0x31c) = 0;
  iVar3 = 1;
  do {
    iVar4 = (iVar3 + -1) * 0x1c;
    DAT_823798a4[iVar4 + 0x72] = (char)iVar3;
    DAT_823798a4[iVar4 + 0x73] = 0xff;
    iVar2 = iVar3 + 1;
    *(undefined2 *)(DAT_823798a4 + iVar4 + 0x70) = 0x10;
    DAT_823798a4[iVar3 + 0x2f7] = 0xff;
    iVar3 = iVar2;
  } while (iVar2 != 0x19);
  DAT_823798a4[0x2f6] = 0xff;
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    DAT_823798a4[iVar3 + 6] = 0xff;
    iVar3 = iVar4;
  } while (iVar4 != 0x10);
  DAT_823798a4[5] = 0;
  DAT_823798a4[3] = 0;
  *DAT_823798a4 = 0xff;
  DAT_823798a4[0x310] = 0xff;
  *(undefined4 *)(DAT_823798a4 + 0x314) = 0;
  DAT_823798a4[2] = 0;
  DAT_823798a4[1] = 0xff;
  FUN_8200f2e0(&DAT_81c079ed,0,0,1);
  FUN_88035668(0);
  FUN_88035608(10,2,&DAT_823798a4,0x823798a7);
  FUN_88035694(10);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801eb04 (size 226 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801eb04(uint param_1)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  for (puVar1 = (undefined4 *)(&DAT_823798b0)[param_1 * 5];
      puVar1 < (undefined4 *)(&DAT_823798a8)[param_1 * 5]; puVar1 = puVar1 + puVar1[3]) {
    if ((undefined4 *)puVar1[puVar1[3] + -1] != puVar1) {
      FUN_8200d738(0x1c01000,0x6bc0015,puVar1,puVar1[3],(&DAT_823798ac)[param_1 * 5]);
    }
    if (*(char *)((int)puVar1 + 0xb) == -0x55) {
      if ((undefined4 *)(&DAT_823798a8)[param_1 * 5] == puVar1) break;
      if ((ushort)(*(ushort *)(puVar1 + 1) ^ *(ushort *)((int)puVar1 + 6) ^ *(ushort *)(puVar1 + 2))
          != *(ushort *)((int)puVar1 + 10)) {
        FUN_8200d738(0xc01000,0x6bc0017,puVar1 + 4);
      }
      if (*(char *)((int)puVar1 + ((puVar1[3] * 4 + 0x10) - (uint)*(ushort *)((int)puVar1 + 6))) !=
          -3) {
        FUN_8200d738(0x1401000,0x6bc0018,puVar1,*puVar1);
      }
    }
    if (0xfffff < (uint)puVar1[3]) {
      FUN_8200d738(0x1401000,0x6bc0019,puVar1,puVar1[3] * 4 - (uint)*(ushort *)((int)puVar1 + 6));
    }
  }
  if ((undefined4 *)(&DAT_823798a8)[param_1 * 5] != puVar1) {
    FUN_8200d738(0x1401000,0x6bc001a,puVar1,(&DAT_823798ac)[param_1 * 5]);
  }
                    /* WARNING: Could not recover jumptable at 0x8801ebe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ec10 (size 46 bytes)
 * Callees : FUN_8200df74@0x8200df74
 * -------------------------------------------------------------------------- */
void FUN_8801ec10(void)

{
  char cVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = '\a';
  for (uVar2 = 0; uVar2 < DAT_82379aa0; uVar2 = uVar2 + 1) {
    FUN_8200df74(cVar1);
    cVar1 = cVar1 + '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x8801ec3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ec48 (size 130 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
uint FUN_8801ec48(uint param_1)

{
  ushort uVar1;
  uint in_v0;
  uint uVar2;
  ushort *puVar3;
  
  if (in_v0 == 0xff) {
    if (DAT_82379aa0 == 0) {
      FUN_8200d738(0x1400,0x6bc0006);
    }
    if ((ushort)(&DAT_823799c4)[(DAT_82379aa0 - 1) * 0x10] <= param_1) {
      FUN_8200d738(0xc01400,0x6bc0007,param_1);
    }
    puVar3 = &DAT_823799c4;
    uVar2 = 0;
    while ((uVar2 < DAT_82379aa0 && (uVar1 = *puVar3, puVar3 = puVar3 + 0x10, uVar1 < param_1))) {
      uVar2 = uVar2 + 1;
    }
    in_v0 = uVar2 + 7 & 0xff;
  }
  uVar2 = *(int *)(&DAT_823798b4 + in_v0 * 0x14) * 100;
  if ((&DAT_823798ac)[in_v0 * 5] - (&DAT_823798b0)[in_v0 * 5] == 0) {
    trap(7);
  }
  else {
    uVar2 = uVar2 / (uint)((&DAT_823798ac)[in_v0 * 5] - (&DAT_823798b0)[in_v0 * 5]);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ecec (size 108 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
undefined4 FUN_8801ecec(uint param_1)

{
  ushort uVar1;
  uint in_v0;
  uint uVar2;
  ushort *puVar3;
  
  if (in_v0 == 0xff) {
    if (DAT_82379aa0 == 0) {
      FUN_8200d738(0x1400,0x6bc0004);
    }
    if ((ushort)(&DAT_823799c4)[(DAT_82379aa0 - 1) * 0x10] <= param_1) {
      FUN_8200d738(0xc01400,0x6bc0005,param_1);
    }
    puVar3 = &DAT_823799c4;
    uVar2 = 0;
    while ((uVar2 < DAT_82379aa0 && (uVar1 = *puVar3, puVar3 = puVar3 + 0x10, uVar1 < param_1))) {
      uVar2 = uVar2 + 1;
    }
    in_v0 = uVar2 + 7 & 0xff;
  }
                    /* WARNING: Treating indirect jump as return */
  return *(undefined4 *)(&DAT_823798b4 + in_v0 * 0x14);
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ed74 (size 202 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8200d738@0x8200d738, FUN_8200de90@0x8200de90
 * -------------------------------------------------------------------------- */
void FUN_8801ed74(uint param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = (uint)param_2;
  uVar2 = (param_1 & 0xffff) + 3 & 0xfffc;
  uVar4 = *DAT_81c03320;
  if (6 < DAT_82379aa0) {
    FUN_8200d738(0x1400,0x6bc0001);
  }
  uVar5 = (uint)DAT_82379aa0;
  DAT_82379aa0 = DAT_82379aa0 + 1;
  uVar1 = uVar2 * uVar7;
  *DAT_81c03320 = uVar4;
  if (0xffff < uVar1) {
    FUN_8200d738(0x1401400,0x6bc0002,param_1 & 0xffff,uVar7);
  }
  iVar6 = uVar5 * 0x20;
  *(short *)(&DAT_823799c6 + iVar6) = (short)uVar2;
  (&DAT_823799c4)[uVar5 * 0x10] = (short)param_1;
  (&DAT_823799c8)[iVar6] = param_2;
  iVar3 = FUN_81c07740(uVar7 * uVar2 & 0xffff,0);
  *(int *)(&DAT_823799c0 + iVar6) = iVar3;
  (&DAT_823799c9)[iVar6] = 0;
  if (iVar3 == 0) {
    FUN_8200d738(0x1400,0x6bc0003);
  }
  FUN_81e038f0(*(undefined4 *)(&DAT_823799c0 + uVar5 * 0x20),0,uVar1);
  FUN_8200de90(*(undefined4 *)(&DAT_823799c0 + uVar5 * 0x20),uVar1,uVar5 + 7 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ee98 (size 28 bytes)
 * Callees : FUN_8200e808@0x8200e808
 * -------------------------------------------------------------------------- */
void FUN_8801ee98(undefined4 param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((&DAT_8237a0b7)[param_2 * 8] == -2) {
    FUN_8200e808((&DAT_8237a0b4)[param_2 * 8]);
  }
                    /* WARNING: Could not recover jumptable at 0x8801eeb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801eeb8 (size 28 bytes)
 * Callees : FUN_8200e304@0x8200e304
 * -------------------------------------------------------------------------- */
void FUN_8801eeb8(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_8200e304(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 6);
                    /* WARNING: Could not recover jumptable at 0x8801eed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801eed4 (size 92 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_8200e990@0x8200e990
 * -------------------------------------------------------------------------- */
void FUN_8801eed4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *DAT_81c03320;
  uVar3 = (uint)DAT_8237a0e4;
  if (uVar3 == 0xff) {
    FUN_8200d738(0x1400,0x6bf0011);
  }
  iVar4 = uVar3 * 8;
  DAT_8237a0e5 = DAT_8237a0e5 + '\x01';
  DAT_8237a0e4 = (&DAT_8237a0b7)[iVar4];
  *DAT_81c03320 = uVar2;
  (&DAT_8237a0b7)[iVar4] = 0xfe;
  uVar1 = FUN_8200e990(1);
  (&DAT_8237a0b4)[iVar4] = uVar1;
                    /* WARNING: Could not recover jumptable at 0x8801ef2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801ef8c (size 696 bytes)
 * Callees : FUN_81c0747c@0x81c0747c, FUN_81c07740@0x81c07740, FUN_81c0831c@0x81c0831c, FUN_81e035c0@0x81e035c0, FUN_81e03d10@0x81e03d10, FUN_8200274c@0x8200274c, FUN_8200b810@0x8200b810, FUN_8200e3b0@0x8200e3b0
 * -------------------------------------------------------------------------- */
void FUN_8801ef8c(undefined4 param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  uint **ppuVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined *puVar15;
  uint uVar16;
  undefined2 *puVar17;
  undefined4 *puVar18;
  ushort *puVar19;
  uint in_lo;
  uint *local_30 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  
  switch(param_1) {
  case 0:
    if ((*param_2 & 0x40000) == 0) {
      puVar3 = param_2 + 1;
      FUN_81c0747c(param_2);
    }
    else {
      puVar3 = (uint *)param_2[1];
    }
    uVar10 = *param_2;
    if ((uVar10 & 0x10000) != 0) {
      FUN_81c0831c(uVar10 & 0xff,puVar3);
      return;
    }
    ppuVar9 = local_30;
    uVar10 = uVar10 & 0xff;
    uVar16 = 1;
    local_30[0] = puVar3;
    goto LAB_8801f200;
  case 2:
    puVar4 = (undefined2 *)FUN_8803c5d4(0x81,0,(ushort)*param_2 + 0xc,0);
    FUN_8200eddc(0,8);
    FUN_8200e3b0(0,3);
    if ((1 < (byte)(*(byte *)((int)param_2 + 2) - 1)) && (*(byte *)((int)param_2 + 2) != 4)) {
      *(byte *)((int)param_2 + 2) = 1;
    }
    local_20 = (uint)*(byte *)((int)param_2 + 3);
    if (*(byte *)((int)param_2 + 2) == 0) {
      trap(7);
    }
    else {
      in_lo = (uint)(ushort)*param_2 / (uint)*(byte *)((int)param_2 + 2);
    }
    *puVar4 = 0;
    puVar4[1] = (ushort)*param_2;
    *(uint *)(puVar4 + 4) = param_2[1];
    bVar1 = *(byte *)((int)param_2 + 2);
    if (bVar1 == 2) {
      puVar5 = (undefined2 *)param_2[1];
      puVar12 = puVar4 + 6;
      puVar17 = puVar5 + in_lo;
      for (; puVar5 != puVar17; puVar5 = puVar5 + 1) {
        *puVar12 = *puVar5;
        puVar12 = puVar12 + 1;
      }
      FUN_81e03d10(puVar4 + 2,&DAT_8200e3ec);
      *(undefined1 *)(puVar4 + 3) = (undefined1)local_20;
    }
    else {
      if (bVar1 == 4) {
        puVar6 = (undefined4 *)param_2[1];
        puVar13 = (undefined4 *)(puVar4 + 6);
        puVar18 = puVar6 + in_lo;
        for (; puVar6 != puVar18; puVar6 = puVar6 + 1) {
          *puVar13 = *puVar6;
          puVar13 = puVar13 + 1;
        }
        puVar15 = &DAT_8200e3f0;
      }
      else {
        if (bVar1 != 1) {
          return;
        }
        FUN_81e035c0(puVar4 + 6,param_2[1]);
        puVar15 = &DAT_8200e3e8;
      }
      FUN_81e03d10(puVar4 + 2,puVar15);
      *(undefined1 *)(puVar4 + 3) = (undefined1)local_20;
    }
    break;
  case 3:
    if ((1 < (byte)(*(byte *)((int)param_2 + 2) - 1)) && (*(byte *)((int)param_2 + 2) != 4)) {
      *(byte *)((int)param_2 + 2) = 1;
    }
    uVar10 = (uint)*(byte *)((int)param_2 + 2);
    if (uVar10 == 0) {
      trap(7);
    }
    else {
      in_lo = (ushort)*param_2 / uVar10;
    }
    if (uVar10 == 2) {
      puVar7 = (ushort *)param_2[1];
      param_2 = param_2 + 2;
      puVar19 = puVar7 + in_lo;
      for (; puVar7 != puVar19; puVar7 = puVar7 + 1) {
        uVar10 = *param_2;
        param_2 = (uint *)((int)param_2 + 2);
        *puVar7 = (ushort)uVar10;
      }
      return;
    }
    if (uVar10 == 4) {
      puVar3 = (uint *)param_2[1];
      param_2 = param_2 + 2;
      puVar14 = puVar3 + in_lo;
      for (; puVar3 != puVar14; puVar3 = puVar3 + 1) {
        uVar10 = *param_2;
        param_2 = param_2 + 1;
        *puVar3 = uVar10;
      }
      return;
    }
    if (uVar10 != 1) {
      return;
    }
    puVar14 = (uint *)param_2[1];
    puVar3 = param_2 + 2;
    goto LAB_8801f18e;
  case 4:
    if (*(byte *)((int)param_2 + 1) == 0) {
      FUN_8200e3b0((byte)*param_2);
    }
    else if ((*(ushort *)((int)param_2 + 2) & 0xd) != 0) {
      FUN_8200eddc(0,*(ushort *)((int)param_2 + 2) & 0xff);
    }
    break;
  case 5:
    ppuVar9 = local_30;
    iVar2 = 0;
    puVar3 = param_2;
    do {
      bVar1 = *(byte *)((int)param_2 + iVar2 + 8);
      if (bVar1 == 0xff) break;
      if (bVar1 == 0) {
        puVar14 = (uint *)puVar3[3];
      }
      else {
        puVar14 = param_2 + iVar2 + 3;
      }
      iVar2 = iVar2 + 1;
      *ppuVar9 = puVar14;
      puVar3 = puVar3 + 1;
      ppuVar9 = ppuVar9 + 1;
    } while (iVar2 != 4);
    puVar3 = (uint *)(*(code *)*param_2)(local_30[0],local_30[1],local_30[2],local_30[3]);
    if (param_2[1] == 0) {
      return;
    }
    local_18 = 0xff;
    puVar14 = (uint *)FUN_8803c5d4(0x82,0,(param_2[1] >> 8 & 0xff) + 8,0);
    *puVar14 = param_2[1];
    if ((param_2[1] & 0x40000) != 0) {
      puVar14[1] = (uint)puVar3;
      return;
    }
    puVar14 = puVar14 + 1;
    in_lo = param_2[1] >> 8 & local_18;
LAB_8801f18e:
    FUN_81e035c0(puVar14,puVar3,in_lo);
    break;
  case 8:
    local_1c = (uint)(byte)*param_2;
    local_18 = (param_3 & 0xffff) - 4;
    local_20 = (uint)*(byte *)((int)param_2 + 1);
    uVar8 = FUN_81c07740(local_18,0xff);
    if (*(byte *)((int)param_2 + 2) != 0) {
      FUN_8200eddc(0,8,local_18);
    }
    FUN_81e035c0(uVar8,param_2 + 1,local_18);
    ppuVar9 = (uint **)FUN_8200e7ec(uVar8);
    uVar10 = local_1c;
    uVar16 = local_20;
LAB_8801f200:
    FUN_8200b810(ppuVar9,uVar10,uVar16);
    break;
  case 9:
    FUN_8200274c();
    break;
  case 10:
    FUN_8200e3d0();
    break;
  case 0xb:
    if ((byte)*param_2 == 0) {
      uVar10 = FUN_8200ed74(*(byte *)((int)param_2 + 1));
      FUN_8200f1e0(uVar10 & 0xfe1f | (*(byte *)((int)param_2 + 2) & 0xf) << 5,
                   *(byte *)((int)param_2 + 1));
      puVar11 = (undefined1 *)FUN_8803c5d4(0x8d,0,3,0);
      *puVar11 = 1;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f37c (size 24 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8801f37c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8237d678 != (code *)0x0) {
    (*DAT_8237d678)();
  }
                    /* WARNING: Could not recover jumptable at 0x8801f390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f3cc (size 28 bytes)
 * Callees : FUN_8200e808@0x8200e808
 * -------------------------------------------------------------------------- */
void FUN_8801f3cc(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_8200e808(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0xce);
                    /* WARNING: Could not recover jumptable at 0x8801f3e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f474 (size 160 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801f474(char param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *DAT_81c03320;
  uVar4 = 0xff;
  bVar1 = DAT_8237d67e;
  while (uVar3 = (uint)bVar1, uVar3 != 0xff) {
    if (param_1 == '\0') {
      if (0x3f < uVar3) goto LAB_8801f4ae;
    }
    else if (0x3f >= uVar3) goto LAB_8801f4ae;
    uVar4 = uVar3;
    bVar1 = (&DAT_8237a10e)[(uVar3 + 0x5dc) * 8];
  }
  FUN_8200d738(0x1400,0x6bf0001);
LAB_8801f4ae:
  DAT_8237d67f = DAT_8237d67f + '\x01';
  if (DAT_8237d67e == bVar1) {
    DAT_8237d67e = (&DAT_8237a10e)[(uVar3 + 0x5dc) * 8];
  }
  else {
    (&DAT_8237a10e)[(uVar4 + 0x5dc) * 8] = (&DAT_8237a10e)[(uVar3 + 0x5dc) * 8];
  }
  *DAT_81c03320 = uVar2;
  (&DAT_8237a10e)[(uVar3 + 0x5dc) * 8] = 0xfe;
                    /* WARNING: Could not recover jumptable at 0x8801f500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f520 (size 90 bytes)
 * Callees : FUN_8200b810@0x8200b810, FUN_8200e8e4@0x8200e8e4
 * -------------------------------------------------------------------------- */
void FUN_8801f520(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = FUN_8200e8e4(0);
  for (uVar5 = 0; uVar5 < (param_1 & 0xff); uVar5 = uVar5 + 1) {
    FUN_8200b810(0,uVar1,0);
  }
  pcVar3 = &DAT_823796e4;
  iVar2 = 0;
  do {
    if (*pcVar3 == '\0') {
      iVar4 = iVar2 * 8;
      (&DAT_823796e4)[iVar4] = 1;
      (&DAT_823796e5)[iVar4] = (char)uVar1;
      (&DAT_823796e7)[iVar4] = 0xff;
      (&DAT_823796e8)[iVar2 * 2] = 0;
      return;
    }
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 8;
  } while (iVar2 != 0x28);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f580 (size 86 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801f580(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = *DAT_81c03320;
  uVar2 = (uint)DAT_8237d67e;
  if (uVar2 == 0xff) {
    FUN_8200d738(0x1400,0x6bf0001);
  }
  DAT_8237d67f = DAT_8237d67f + '\x01';
  iVar1 = (uVar2 + 0x5dc) * 8;
  DAT_8237d67e = (&DAT_8237a10e)[iVar1];
  *DAT_81c03320 = uVar3;
  (&DAT_8237a10e)[iVar1] = 0xfe;
                    /* WARNING: Could not recover jumptable at 0x8801f5d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f604 (size 42 bytes)
 * Callees : FUN_8200ea54@0x8200ea54
 * -------------------------------------------------------------------------- */
void FUN_8801f604(undefined4 param_1,uint param_2)

{
  uint in_v0;
  uint uVar1;
  uint in_v1;
  byte *pbVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  pbVar2 = &DAT_8237d69f;
  uVar1 = 0;
  do {
    if ((uint)*pbVar2 == (in_v1 & in_v0)) {
      FUN_8200ea54(uVar1 & 0xff,param_2 & in_v0);
      break;
    }
    uVar1 = uVar1 + 1;
    pbVar2 = pbVar2 + 0x20;
  } while (uVar1 != 8);
                    /* WARNING: Could not recover jumptable at 0x8801f62a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f668 (size 554 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_81e035c0@0x81e035c0, FUN_8803c5d4@0x8803c5d4
 * -------------------------------------------------------------------------- */
void FUN_8801f668(void)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  int local_48;
  byte local_44 [36];
  uint local_20;
  byte *local_1c;
  uint local_18;
  
  uVar8 = (uint)DAT_8237d781;
  DAT_8237d781 = (byte)(uVar8 + 1);
  if ((uint)DAT_8237d780 <= (uVar8 + 1 & 0xff)) {
    DAT_8237d781 = 0;
  }
  if ((&DAT_8237d69d)[uVar8 * 0x20] != '\0') {
    bVar1 = (&DAT_8237d69e)[uVar8 * 0x20];
    uVar11 = 0;
    local_20 = 0;
    bVar3 = true;
    uVar12 = 0;
    for (uVar4 = 0; uVar4 < bVar1; uVar4 = uVar4 + 1) {
      psVar9 = (short *)(*(int *)(&DAT_8237d68c + uVar8 * 0x20) + uVar4 * 2);
      if (*(short *)(*(int *)(&DAT_8237d690 + uVar8 * 0x20) + uVar4 * 2) != *psVar9) {
        local_44[uVar12] = (byte)uVar4;
        if (bVar3) {
          bVar3 = false;
          if (*psVar9 < 0x80) {
            local_44[uVar12] = (byte)uVar4 | 0x80;
            uVar11 = uVar11 + 1 & 0xff;
            bVar3 = true;
          }
        }
        if ((1 << (uVar4 & 0x1f) & *(uint *)(&DAT_8237d694 + uVar8 * 0x20)) != 0) {
          local_20 = local_20 + 1 & 0xff;
        }
        uVar12 = uVar12 + 1 & 0xff;
        if (0x1f < uVar12) goto LAB_8801f722;
      }
    }
    if (uVar12 != 0) {
LAB_8801f722:
      if ((uVar12 != uVar11) && ((uVar11 & 1) != 0)) {
        uVar11 = uVar11 & 0xfe;
        local_44[uVar11] = local_44[uVar11] & 0x7f;
      }
      local_18 = uVar8;
      pbVar5 = (byte *)FUN_8803c5d4(0,0,((uVar12 * 3 + 1 & 0xfe) + 4) - uVar11 & 0xffff,0);
      if (pbVar5 != (byte *)0x0) {
        *pbVar5 = (byte)local_18;
        pbVar5[1] = 4;
        *(short *)(pbVar5 + 2) = (short)uVar12;
        local_1c = pbVar5;
        FUN_81e035c0(pbVar5 + 4,local_44,uVar12);
        pbVar5 = local_1c + (uVar12 + 1 + uVar11 & 0xfe) + 4;
        for (uVar8 = 0; uVar8 < uVar11; uVar8 = uVar8 + 1) {
          iVar10 = (local_44[uVar8] & 0x7f) * 2;
          *(undefined2 *)(*(int *)(&DAT_8237d690 + local_18 * 0x20) + iVar10) =
               *(undefined2 *)(*(int *)(&DAT_8237d68c + local_18 * 0x20) + iVar10);
          local_1c[uVar8 + (uVar12 + 1 & 0xfe) + 4] =
               (byte)*(undefined2 *)(*(int *)(&DAT_8237d68c + local_18 * 0x20) + iVar10);
        }
        pbVar6 = local_44 + uVar11;
        while( true ) {
          if (pbVar6 == local_44 + uVar12) break;
          iVar10 = (*pbVar6 & 0x7f) * 2;
          uVar2 = *(undefined2 *)(*(int *)(&DAT_8237d68c + local_18 * 0x20) + iVar10);
          *(undefined2 *)(*(int *)(&DAT_8237d680 + (local_18 * 2 + 1) * 0x10) + iVar10) = uVar2;
          pbVar6 = pbVar6 + 1;
          *(undefined2 *)pbVar5 = uVar2;
          pbVar5 = pbVar5 + 2;
        }
        iVar10 = (local_18 * 2 + 1) * 0x10;
        if (*(int *)(&DAT_8237d684 + iVar10) != 0) {
          local_1c = local_44;
          local_48 = FUN_81c07740(local_20 * 4 + (uint)(byte)(&DAT_8237d68c)[iVar10],0xff);
          puVar7 = (ushort *)(local_48 + (uint)((byte)(&DAT_8237d68c)[iVar10] >> 1) * 2);
          pbVar5 = local_44;
          while( true ) {
            if (pbVar5 == local_1c + local_20) break;
            bVar1 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            *puVar7 = (ushort)(byte)(&DAT_8237d68f)[(local_18 * 2 + 1) * 0x10] << 8 |
                      (ushort)(bVar1 & 0x7f);
            puVar7[1] = *(ushort *)(*(int *)(&DAT_8237d68c + local_18 * 0x20) + (bVar1 & 0x7f) * 2);
            puVar7 = puVar7 + 2;
          }
          iVar10 = (local_18 * 2 + 1) * 0x10;
          (**(code **)(&DAT_8237d688 + iVar10))((&DAT_8237d68f)[iVar10],local_20,local_48);
          FUN_81c074e8(&local_48);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8801f88e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f96c (size 112 bytes)
 * Callees : FUN_8200ed38@0x8200ed38, FUN_8200ed54@0x8200ed54
 * -------------------------------------------------------------------------- */
void FUN_8801f96c(undefined1 param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = DAT_8237d785;
  if (DAT_8237d785 == '\0') {
    uVar2 = FUN_8200ed38(param_1);
  }
  else {
    uVar2 = (uint)DAT_8237d786;
  }
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) != 0) {
      uVar3 = 0xfe;
      goto LAB_8801f9a8;
    }
  }
  else {
    uVar2 = uVar2 | 1;
    uVar3 = 0xff;
LAB_8801f9a8:
    uVar2 = uVar2 & uVar3;
  }
  if ((param_2 & 4) == 0) {
    if ((param_2 & 8) == 0) goto LAB_8801f9c2;
    uVar3 = 0xfd;
  }
  else {
    uVar2 = uVar2 | 2;
    uVar3 = 0xff;
  }
  uVar2 = uVar2 & uVar3;
LAB_8801f9c2:
  if (cVar1 == '\0') {
    FUN_8200ed54(uVar2,param_1);
  }
  else {
    DAT_8237d786 = (byte)uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x8801f9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801f9e4 (size 28 bytes)
 * Callees : FUN_8200eddc@0x8200eddc
 * -------------------------------------------------------------------------- */
void FUN_8801f9e4(undefined1 param_1)

{
  DAT_8237d785 = 0;
  FUN_8200eddc(param_1,DAT_8237d786);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801fa08 (size 50 bytes)
 * Callees : FUN_8200ed38@0x8200ed38, FUN_8200eddc@0x8200eddc
 * -------------------------------------------------------------------------- */
void FUN_8801fa08(undefined1 param_1,undefined1 param_2)

{
  DAT_8237d786 = FUN_8200ed38(param_1);
  FUN_8200eddc(param_1,param_2);
  DAT_8237d785 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801fa44 (size 42 bytes)
 * Callees : FUN_8200ed38@0x8200ed38
 * -------------------------------------------------------------------------- */
byte FUN_8801fa44(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = FUN_8200ed38(param_1);
  bVar2 = 4;
  if ((bVar1 & 2) == 0) {
    bVar2 = 8;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar2 | 2 - (bVar1 & 1);
}

/* --------------------------------------------------------------------------
 * Address : 0x8801fa70 (size 168 bytes)
 * Callees : FUN_82005b88@0x82005b88, FUN_82005ce8@0x82005ce8, FUN_82005d50@0x82005d50
 * -------------------------------------------------------------------------- */
void FUN_8801fa70(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  uVar5 = *DAT_81c03320;
  uVar3 = 0x100 - (byte)(&DAT_8237d98b)[param_1 * 0x21c];
  uVar4 = (uint)(byte)(&DAT_8237d98a)[param_1 * 0x21c] -
          (uint)(byte)(&DAT_8237d98b)[param_1 * 0x21c] & 0xff;
  if ((uVar3 & 0xffff) < uVar4) {
    uVar4 = uVar3 & 0xff;
  }
  else if (uVar4 == 0) {
    FUN_82005ce8();
    cVar1 = (char)uVar4;
    goto LAB_8801faf0;
  }
  uVar2 = FUN_82005d50();
  cVar1 = FUN_82005b88(param_1,&DAT_8237d888 +
                               (uint)(byte)(&DAT_8237d98b)[param_1 * 0x21c] + param_1 * 0x21c,uVar4,
                       uVar2,uVar2);
LAB_8801faf0:
  (&DAT_8237d98b)[param_1 * 0x21c] = cVar1 + (&DAT_8237d98b)[param_1 * 0x21c];
  *DAT_81c03320 = uVar5;
                    /* WARNING: Could not recover jumptable at 0x8801fb14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801fb20 (size 574 bytes)
 * Callees : FUN_82005b1c@0x82005b1c, FUN_82005b88@0x82005b88, FUN_8200edb8@0x8200edb8, FUN_8200eee0@0x8200eee0
 * -------------------------------------------------------------------------- */
void FUN_8801fb20(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar10;
  
  if (DAT_8237d784 == '\0') {
    iVar9 = 0;
    DAT_8237d784 = 1;
    pbVar8 = &DAT_8237d98e;
    uVar10 = 0;
    do {
      if ((*pbVar8 & 4) != 0) {
        if ((*pbVar8 & 2) == 0) {
          do {
            uVar6 = (uint)pbVar8[-4];
            uVar7 = (pbVar8[-3] - 1) - uVar6 & 0xff;
            if (uVar7 == 0) break;
            if ((0x100 - uVar6 & 0xffff) < uVar7) {
              uVar7 = 0x100 - uVar6 & 0xff;
            }
            cVar2 = (**(code **)(pbVar8 + 6))
                              (&DAT_8237d888 + uVar6 + iVar9 * 0x21c,uVar7,pbVar8[1],&DAT_8237d888,
                               uVar10);
            pbVar8[-4] = cVar2 + pbVar8[-4];
          } while (cVar2 != '\0');
          FUN_8200eee0(iVar9);
        }
        if ((*pbVar8 & 1) == 0) {
          pbVar8[5] = *pbVar8 & 1;
          cVar2 = '\x14';
LAB_8801fbae:
          uVar6 = (uint)pbVar8[-6];
          uVar7 = (pbVar8[-5] - 1) - uVar6 & 0xff;
          if (uVar7 != 0) goto code_r0x8801fbc0;
          goto LAB_8801fc92;
        }
LAB_8801fca8:
        do {
          uVar6 = (uint)pbVar8[-5];
          uVar7 = pbVar8[-6] - uVar6 & 0xff;
          if (uVar7 == 0) break;
          if ((0x100 - uVar6 & 0xffff) < uVar7) {
            uVar7 = 0x100 - uVar6 & 0xff;
          }
          cVar2 = (**(code **)(pbVar8 + 10))(&DAT_8237d788 + uVar6 + iVar9 * 0x21c,uVar7,pbVar8[1]);
          pbVar8[-5] = cVar2 + pbVar8[-5];
        } while (cVar2 != '\0');
      }
      if (pbVar8[3] != 0) {
        pbVar8[4] = pbVar8[3];
        pbVar8[3] = 0;
        if (*(code **)(pbVar8 + 0x12) != (code *)0x0) {
          (**(code **)(pbVar8 + 0x12))(iVar9,0,pbVar8[4]);
        }
      }
      if (((*pbVar8 & 2) == 0) && (*(code **)(pbVar8 + 0xe) != (code *)0x0)) {
        iVar5 = (**(code **)(pbVar8 + 0xe))(pbVar8[1]);
        uVar10 = iVar5 + uVar10 & 0xffff;
      }
      iVar5 = FUN_8200edb8(iVar9);
      iVar9 = iVar9 + 1;
      uVar10 = iVar5 + uVar10 & 0xffff;
      pbVar8 = pbVar8 + 0x21c;
    } while (iVar9 != 2);
    DAT_8237d784 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x8801fd5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
code_r0x8801fbc0:
  if ((0x100 - uVar6 & 0xffff) < uVar7) {
    uVar7 = 0x100 - uVar6 & 0xff;
  }
  bVar3 = FUN_82005b1c(iVar9,&DAT_8237d788 + uVar6 + iVar9 * 0x21c,uVar7);
  uVar6 = (uint)bVar3;
  uVar7 = 0;
  if ((int)(3 - (uint)pbVar8[5]) < (int)uVar6) {
LAB_8801fc40:
    pbVar8[5] = 0;
  }
  else {
    for (; uVar7 < uVar6; uVar7 = uVar7 + 1) {
      if ((&DAT_8237d788)[(uint)pbVar8[-6] + uVar7 + iVar9 * 0x21c] != '+') goto LAB_8801fc40;
      bVar1 = pbVar8[5];
      pbVar8[5] = bVar1 + 1;
      if ((bVar1 == 2) && (*(code **)(pbVar8 + 0x12) != (code *)0x0)) {
        (**(code **)(pbVar8 + 0x12))(iVar9,8,pbVar8[4]);
      }
    }
  }
  if (((*pbVar8 & 8) != 0) && (uVar7 = 0, uVar6 != 0)) {
    for (; uVar6 != uVar7; uVar7 = uVar7 + (uVar4 & 0xff) & 0xffff) {
      uVar4 = FUN_82005b88(iVar9,&DAT_8237d788 + uVar7 + pbVar8[-6] + iVar9 * 0x21c,uVar6 - uVar7);
    }
  }
  pbVar8[-6] = bVar3 + pbVar8[-6];
  if (uVar6 == 0) {
LAB_8801fc92:
    if ((pbVar8[5] == 0) || (cVar2 == '\0')) goto LAB_8801fca8;
    cVar2 = cVar2 + -1;
  }
  goto LAB_8801fbae;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801fd70 (size 52 bytes)
 * Callees : FUN_82005dac@0x82005dac
 * -------------------------------------------------------------------------- */
void FUN_8801fd70(undefined2 param_1,uint param_2)

{
  FUN_82005dac(param_1,param_2 & 0xff);
  *(undefined2 *)(&DAT_8237d98c + (param_2 & 0xff) * 0x21c) = param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801fda8 (size 122 bytes)
 * Callees : FUN_8200ed0c@0x8200ed0c, FUN_8200f1e0@0x8200f1e0, FUN_8803c114@0x8803c114, FUN_8803c124@0x8803c124
 * -------------------------------------------------------------------------- */
void FUN_8801fda8(short param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *DAT_81c03320;
  param_2 = param_2 & 0xff;
  iVar1 = param_2 * 0x21c;
  (&DAT_8237d98e)[iVar1] = 4;
  (&DAT_8237d988)[iVar1] = 0;
  (&DAT_8237d989)[iVar1] = 0;
  (&DAT_8237d98a)[iVar1] = 0;
  (&DAT_8237d98b)[iVar1] = 0;
  if (param_1 == 0) {
    param_1 = 0x43;
  }
  FUN_8200f1e0(param_1,param_2);
  FUN_8200ed0c(param_2,0x8803c271,0x8803c431,0x8803c159,param_3);
  FUN_8803c114();
  FUN_8803c124();
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801fe74 (size 178 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8801fe74(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_v0;
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < in_v0) {
    FUN_8200d738(0x1400,0x6c20001);
  }
  if (DAT_8237dbc0 == '\0') {
    puVar2 = &DAT_8237dc00;
    sVar1 = 0;
    iVar3 = 0;
    do {
      sVar1 = sVar1 + 1;
      *puVar2 = 0;
      *(undefined2 *)(puVar2 + 3) = 0;
      *(short *)((int)puVar2 + 0xe) = sVar1;
      *(undefined4 *)(&DAT_8237dc04 + iVar3 * 0x10) = 0;
      *(undefined4 *)(&DAT_8237dc08 + iVar3 * 0x10) = 0;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 4;
    } while (sVar1 != 200);
    DAT_8237e87e = 0xffff;
    DAT_8237e880 = 0;
    DAT_8237dbc0 = '\x01';
  }
  iVar3 = in_v0 * 0x14;
  *(int *)(&DAT_8237dbc4 + iVar3) = param_1;
  *(undefined4 *)(&DAT_8237dbc8 + iVar3) = param_2;
  *(undefined4 *)(&DAT_8237dbcc + iVar3) = param_3;
  if (param_1 == 0) {
    FUN_8200d738(0x1400,0x6c20002);
  }
  iVar3 = in_v0 * 0x14;
  *(undefined2 *)(&DAT_8237dbd0 + iVar3) = 0xffff;
  *(undefined2 *)(&DAT_8237dbd2 + iVar3) = 0xffff;
  (&DAT_8237dbd4)[iVar3] = 0;
                    /* WARNING: Could not recover jumptable at 0x8801ff22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

