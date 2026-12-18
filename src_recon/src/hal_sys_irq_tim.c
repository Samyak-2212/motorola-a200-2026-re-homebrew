/*
 * Reconstructed module: hal_sys_irq_tim.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 39
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88001750 (size 784 bytes)
 * MMIO    : 0xa1a0f000, 0xa1a0f014, 0xa1a0f018
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88001750(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = _DAT_a190e000 & 0xff;
  switch(param_1) {
  case 0:
    if ((&DAT_a1b0058a)[uVar5 * 0x24] != '\0') {
      DAT_8198134c = '\0';
      DAT_8198134e = 0;
      DAT_81981350 = 0;
      DAT_81981354 = 0;
      for (uVar4 = (uint)*(byte *)(uVar5 * 0x24 + -0x5e4ffa64); uVar4 != 0; uVar4 = uVar4 >> 1) {
        if ((uVar4 & 1) != 0) {
          DAT_81981354 = DAT_81981354 + 1;
        }
      }
      (*(code *)0xa1e891f1)();
      _DAT_819813f0 = (uint)DAT_a1b00671;
      (*(code *)0xa1e8ae11)
                (*(undefined1 *)(uVar5 * 0x24 + -0x5e4ffa75),
                 *(undefined1 *)(uVar5 * 0x24 + -0x5e4ffa63));
    }
    uVar5 = 4;
    goto LAB_88001906;
  case 1:
LAB_8800185c:
    DAT_81981352 = DAT_81981352 + '\x01';
    _DAT_81981344 = _DAT_81981344 | 0x100;
    break;
  case 2:
    if (DAT_8198134c == '\0') {
      iVar2 = uVar5 * 0x24;
      cVar1 = *(char *)(iVar2 + (uint)DAT_8198134e + -0x5e4ffa75);
      if (DAT_81981350 + 1 < (uint)DAT_81981354) {
        if (cVar1 == '\x05') {
          (*(code *)0xa1e8ae11)(5,*(undefined1 *)(iVar2 + (uint)DAT_8198134e + -0x5e4ffa63));
        }
        DAT_81981350 = DAT_81981350 + 1;
      }
      else {
        if (DAT_8198134e + 1 < (uint)(byte)(&DAT_a1b0058a)[iVar2]) {
          DAT_8198134e = DAT_8198134e + 1;
          (*(code *)0xa1e8ae11)
                    (*(undefined1 *)(iVar2 + (uint)DAT_8198134e + -0x5e4ffa75),
                     *(undefined1 *)(iVar2 + (uint)DAT_8198134e + -0x5e4ffa63));
        }
        if (1 < (byte)(cVar1 - 3U)) goto LAB_8800185c;
        DAT_81981353 = '\x01';
      }
      if ((cVar1 == '\x04') && (DAT_81981340 != '\0')) {
        if (DAT_819812ca == '\x01') {
          DAT_a1a0f014 = _DAT_a1b00660;
        }
        pcVar3 = (code *)0xa1e86411;
        goto LAB_88001a5c;
      }
      goto LAB_8800185c;
    }
    DAT_81981352 = DAT_81981352 + '\x01';
    uVar5 = 0x100;
LAB_88001906:
    _DAT_81981344 = _DAT_81981344 | uVar5;
    break;
  case 3:
    uVar5 = DAT_a1a0f018;
    DAT_a1a0f018 = uVar5 | _DAT_a1b00660;
    break;
  case 4:
    if (DAT_81981353 == '\0') {
      uVar5 = (uint)DAT_819812f5;
      cVar1 = *(char *)(uVar5 * 0x24 + (uint)DAT_8198134e + -0x5e4ffa75);
      while ((1 < (byte)(cVar1 - 3U) &&
             (DAT_8198134e + 1 < (uint)(byte)(&DAT_a1b0058a)[uVar5 * 0x24]))) {
        DAT_8198134e = DAT_8198134e + 1;
        cVar1 = *(char *)(uVar5 * 0x24 + (uint)DAT_8198134e + -0x5e4ffa75);
      }
      DAT_81983a84 = DAT_8198134e;
      if (DAT_81981350 + 1 < (uint)DAT_81981354) {
        if (cVar1 == '\x05') {
          (*(code *)0xa1e8ae11)(5,*(undefined1 *)(uVar5 * 0x24 + (uint)DAT_8198134e + -0x5e4ffa63));
        }
        DAT_81981350 = DAT_81981350 + 1;
      }
      else {
        iVar2 = uVar5 * 0x24;
        if (DAT_8198134e + 1 < (uint)(byte)(&DAT_a1b0058a)[iVar2]) {
          DAT_8198134e = DAT_8198134e + 1;
          (*(code *)0xa1e8ae11)
                    (*(undefined1 *)(iVar2 + (uint)DAT_8198134e + -0x5e4ffa75),
                     *(undefined1 *)(iVar2 + (uint)DAT_8198134e + -0x5e4ffa63));
        }
      }
      DAT_81981352 = DAT_81981352 + '\x01';
      _DAT_81981344 = _DAT_81981344 | 0x102;
    }
    DAT_81981353 = '\0';
    break;
  default:
    pcVar3 = _DAT_819813e0;
    if (_DAT_819813e0 == (code *)0x0) break;
LAB_88001a5c:
    (*pcVar3)();
  }
                    /* WARNING: Could not recover jumptable at 0x88001a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800494c (size 684 bytes)
 * MMIO    : 0xa1a000a0, 0xa1a0d000, 0xa1a0d044
 * Callees : FUN_81c03130@0x81c03130, FUN_81e01030@0x81e01030, FUN_82007924@0x82007924, FUN_820090ec@0x820090ec, FUN_880048fc@0x880048fc, FUN_88004918@0x88004918, FUN_88035504@0x88035504, FUN_880396bc@0x880396bc
 * -------------------------------------------------------------------------- */
void FUN_8800494c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  
  uVar1 = DAT_a1a000a0;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xc001c001;
  }
  else if ((DAT_82369828 == -0x3ffe3fff) || (uVar2 = 0xdeadbeef, DAT_82369828 == -0x21524111)) {
    puVar3 = (undefined4 *)&DAT_a1980000;
    do {
      uVar2 = *puVar3;
      puVar7 = puVar3 + -0x7d859f5;
      puVar3 = puVar3 + 1;
      *puVar7 = uVar2;
    } while (puVar3 != (undefined4 *)0xa1980098);
    DAT_82369828 = 0xc001c001;
    FUN_820090ec();
    goto LAB_880049f0;
  }
  DAT_82369828 = uVar2;
LAB_880049f0:
  DAT_81c000b8 = 0;
  DAT_81c000c0 = 0;
  DAT_81c000bc = 0;
  puVar3 = (undefined4 *)&DAT_81b00000;
  for (pcVar4 = FUN_88004c00; pcVar4 < FUN_88004c00; pcVar4 = pcVar4 + 4) {
    *puVar3 = *(undefined4 *)pcVar4;
    puVar3 = puVar3 + 1;
  }
  for (puVar3 = (undefined4 *)&DAT_81b00000; puVar3 < &DAT_81b00000; puVar3 = puVar3 + 1) {
    *puVar3 = 0;
  }
  puVar3 = &DAT_81c00280;
  for (pcVar4 = FUN_88004c00; pcVar4 < FUN_88004fe0; pcVar4 = pcVar4 + 4) {
    *puVar3 = *(undefined4 *)pcVar4;
    puVar3 = puVar3 + 1;
  }
  pcVar4 = FUN_81c03330;
  for (puVar3 = &DAT_880051e0; puVar3 < &DAT_8800aac0; puVar3 = puVar3 + 1) {
    *(undefined4 *)pcVar4 = *puVar3;
    pcVar4 = pcVar4 + 4;
  }
  for (puVar3 = &DAT_81c08c10; puVar3 < &DAT_81c08c10; puVar3 = puVar3 + 1) {
    *puVar3 = 0;
  }
  pcVar6 = FUN_820026f0;
  for (pcVar4 = (code *)&DAT_88013280; pcVar4 < FUN_880352f0; pcVar4 = pcVar4 + 4) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
    pcVar6 = pcVar6 + 4;
  }
  for (puVar3 = &DAT_8236d950; puVar3 < (undefined4 *)0x8249fea0; puVar3 = puVar3 + 1) {
    *puVar3 = 0;
  }
  setCopReg(0,Cause,0);
  setCopReg(0,Status,0xe001);
  FUN_81c03130(0x57);
  uVar2 = FUN_8803c890();
  FUN_82007924(uVar2);
  DAT_a1a0d044 = 0x2f01;
  if (param_1 == -0x4b154ff9) {
    FUN_88004918();
    return;
  }
  if (param_1 == -0x35e435e5) {
    iVar5 = FUN_880048fc();
    if (iVar5 == 0) {
      FUN_81e01030(0xf1a5b00e);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_88035504(0,0);
  }
  else {
    FUN_880396bc(0,0);
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88004cc0 (size 188 bytes)
 * MMIO    : 0xa1a01014
 * Callees : FUN_81c05520@0x81c05520
 * -------------------------------------------------------------------------- */
void FUN_88004cc0(void)

{
  undefined4 uVar1;
  int unaff_s0;
  
  uVar1 = DAT_a1a01014;
  setCopReg(0,Status,0xff01);
  FUN_81c05520();
  setCopReg(0,Status,0xff04);
  DAT_a1a01014 = *(undefined4 *)(unaff_s0 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x88004d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Status = Status & 0xfffffff0 | (Status & 0x3c) >> 2;
  (**(code **)(unaff_s0 + 0xc))(*(undefined4 *)(unaff_s0 + 8));
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005814 (size 70 bytes)
 * MMIO    : 0xa1a0f008
 * Callees : FUN_81c05364@0x81c05364, FUN_81c05424@0x81c05424, FUN_81c05430@0x81c05430, FUN_82007580@0x82007580
 * -------------------------------------------------------------------------- */
void FUN_88005814(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_82007580();
  if (iVar3 == 0) {
    FUN_81c05364();
    uVar4 = FUN_81c05424();
    FUN_81c05430(0xffffffff);
    uVar1 = DAT_a1a0f008;
    do {
      uVar2 = DAT_a1a0f008;
      if (uVar2 < uVar1) break;
      iVar3 = DAT_a1a0f008;
    } while (iVar3 - uVar1 < 0x28f);
    FUN_81c05430(uVar4);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880059ac (size 100 bytes)
 * MMIO    : 0xa1a0f000
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880059ac(uint param_1,uint param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x3b < DAT_81c08a68) {
    FUN_82006e60(&DAT_82008fb8);
  }
  if (0x3ffe < (param_2 & 0xffff)) {
    FUN_82006e60(&DAT_82008fcc,param_2 & 0xffff);
  }
  uVar1 = (uint)DAT_81c08a68;
  DAT_81c08a68 = DAT_81c08a68 + 1;
  *(uint *)(&hwp_sysIfc + (uVar1 + 0x40) * 4) = param_2 & 0x3fff | (param_1 & 0x3f) << 0x10;
                    /* WARNING: Could not recover jumptable at 0x880059f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005a20 (size 36 bytes)
 * MMIO    : 0xa1a0f004
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88005a20(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x3fff < param_1) {
    FUN_82006e60(&DAT_82008fe0,param_1);
  }
  DAT_a1a0f004 = param_1;
                    /* WARNING: Could not recover jumptable at 0x88005a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880073d0 (size 182 bytes)
 * MMIO    : 0xa1a01000, 0xa1a01008, 0xa1a0100c, 0xa1a01014, 0xa1a0d000, 0xa1a0d048
 * Callees : FUN_8200c33c@0x8200c33c, FUN_8200c69c@0x8200c69c, FUN_8200f518@0x8200f518
 * -------------------------------------------------------------------------- */
void FUN_880073d0(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  int in_k1;
  
  uVar7 = hwp_sysIrq;
  if (in_k1 == 1) {
    FUN_8200f518(0,0);
  }
  FUN_8200c33c();
  uVar1 = DAT_a1a01008;
  uVar2 = 0;
  DAT_a1a0100c = 0xffffffff;
  uVar3 = 1;
  DAT_a1a01014 = 1;
  puVar6 = &DAT_820072c4;
  puVar5 = &DAT_82007344;
  while( true ) {
    if ((uVar3 & uVar7) != 0) {
      DAT_a1a0d048 = uVar2 & 0x1f | 0x3f20;
      uVar4 = *puVar6;
      DAT_a1a01008 = uVar4;
      if ((code *)*puVar5 != (code *)0x0) {
        (*(code *)*puVar5)(uVar2);
      }
      uVar7 = uVar7 & ~uVar4;
      DAT_a1a0100c = 0xffffffff;
      DAT_a1a0d048 = uVar2 & 0x1f | 0xbf20;
    }
    uVar2 = uVar2 + 1;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    if (uVar2 == 0x20) break;
    uVar3 = uVar3 << 1;
  }
  DAT_a1a01008 = uVar1;
  FUN_8200c69c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880074b8 (size 48 bytes)
 * MMIO    : 0xa1a01014
 * Callees : FUN_81e0134c@0x81e0134c
 * -------------------------------------------------------------------------- */
void FUN_880074b8(int param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a01014;
  if (((DAT_81c08b24 == 0xff) || (DAT_81c08b24 == param_1)) || (param_3 == '\0')) {
    FUN_81e0134c(param_1,param_2,param_3);
  }
  DAT_a1a01014 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x880074e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880115ec (size 116 bytes)
 * MMIO    : 0xa1a000ac, 0xa1a25008, 0xa1a25010, 0xa1a25014, 0xa1a25018
 * Callees : FUN_82000900@0x82000900, FUN_8200099c@0x8200099c
 * -------------------------------------------------------------------------- */
undefined4 FUN_880115ec(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (DAT_8236d8f4 == '\x01') {
    DAT_a1a000ac = 0;
  }
  uVar1 = DAT_a1a25014;
  FUN_82000900();
  DAT_a1a25018 = 1;
  FUN_82000900();
  FUN_8200099c(0x35,param_1,(-(uVar1 & 0x10000) >> 0x1f) << 1,1);
  FUN_82000900();
  if (DAT_8236d8f4 == '\x01') {
    DAT_a1a000ac = (uint)DAT_8236d948;
  }
  if (DAT_8236d909 == '\x01') {
    puVar2 = &DAT_a1a25008;
  }
  else {
    puVar2 = &DAT_a1a25010;
  }
                    /* WARNING: Treating indirect jump as return */
  return *puVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88011bc0 (size 250 bytes)
 * MMIO    : 0xa1a000ac, 0xa1a25008, 0xa1a2500c, 0xa1a25010, 0xa1a25014, 0xa1a25018
 * Callees : FUN_82000900@0x82000900, FUN_8200099c@0x8200099c, FUN_820026f0@0x820026f0, FUN_82002784@0x82002784, FUN_82004854@0x82004854
 * -------------------------------------------------------------------------- */
void FUN_88011bc0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = *DAT_81c03320;
  DAT_8236d925 = 0;
  DAT_8236d924 = (undefined1)DAT_8236d90c;
  DAT_8236d928 = 0;
  DAT_8236d92c = 0;
  DAT_8236d926 = 0;
  if (DAT_8236d8f4 == '\x01') {
    DAT_a1a000ac = 0;
  }
  do {
    FUN_82000900();
    uVar2 = DAT_a1a25014;
    FUN_82000900();
    DAT_a1a25018 = 1;
    FUN_82000900();
    FUN_8200099c(5,param_1,(-(uVar2 & 0x10000) >> 0x1f) << 1,1);
    FUN_82000900();
    uVar2 = DAT_a1a2500c;
    if (DAT_8236d909 != '\x01') {
LAB_88011c84:
      FUN_82000900();
      if (DAT_8236d8f4 == '\x01') {
        DAT_a1a000ac = (uint)DAT_8236d948;
      }
      *DAT_81c03320 = uVar3;
      goto LAB_88011cb0;
    }
    uVar1 = 0;
    do {
      if ((uVar2 & 8) == 0) {
        if (uVar1 < 199) goto LAB_88011c84;
        break;
      }
      uVar1 = uVar1 + 1;
      uVar2 = DAT_a1a2500c;
    } while (uVar1 != 0xca);
    DAT_8236d92c = DAT_8236d92c + 1;
    DAT_8236d928 = uVar1;
    DAT_8236d925 = FUN_82004854();
    DAT_8236d926 = FUN_82002784();
  } while (DAT_8236d92c < 0x65);
  *DAT_81c03320 = uVar3;
  FUN_820026f0();
LAB_88011cb0:
                    /* WARNING: Could not recover jumptable at 0x88011cb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013044 (size 362 bytes)
 * MMIO    : 0xa1a000ac
 * Callees : FUN_81c032b8@0x81c032b8, FUN_81e01030@0x81e01030, FUN_82001018@0x82001018, FUN_8200244c@0x8200244c, FUN_8800043c@0x8800043c
 * -------------------------------------------------------------------------- */
undefined * FUN_88013044(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_81c032b8(2);
  if ((iVar1 == 7) || (iVar1 == 0xf)) {
    DAT_8236d909 = '\x01';
  }
  if (param_1 == 0) {
    trap(2);
  }
  FUN_82001018();
  DAT_a1a000ac = 0;
  DAT_8236d944 = 6;
  DAT_8236d948 = 0xb;
  FUN_8200244c(1,1,2,0);
  DAT_8236d8f0 = FUN_8800043c(39000000,param_1,0);
  FUN_81e01030(0x55555666);
  FUN_81e01030(DAT_8236d938);
  FUN_81e01030(DAT_8236d93c);
  FUN_81e01030(DAT_8236d940);
  if (DAT_8236d938 == 0x1c) {
    FUN_81e01030(0xaaaabbbb);
    if (DAT_8236d93c == 0x38) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    FUN_8200244c(1,uVar3,2,0);
  }
  if (DAT_8236d938 == 0xc2) {
LAB_880130ea:
    DAT_820026e0 = 0x80;
    DAT_820026e9 = 0xb0;
    DAT_820026e8 = 0;
    DAT_820026ea = 0x30;
    DAT_820026eb = 0x35;
  }
  else {
    if (DAT_8236d938 == 0x8c) {
      if (DAT_8236d93c != 0x25) {
LAB_88013152:
        DAT_820026e9 = 0x75;
        DAT_820026ea = 0x7a;
LAB_8801316a:
        DAT_820026e8 = 0xa3;
        DAT_820026e0 = 0x100;
        DAT_820026eb = 0x38;
        cVar2 = '\x01';
        goto LAB_88013176;
      }
      goto LAB_880130ea;
    }
    if (DAT_8236d938 != 0x7f) {
      if (DAT_8236d938 != 0x1c) goto LAB_88013152;
      DAT_820026e9 = 0xb0;
      DAT_820026ea = 0x30;
      goto LAB_8801316a;
    }
    DAT_820026e0 = 0x100;
    DAT_820026ea = 0x7a;
    DAT_820026e8 = 0xa3;
    DAT_820026e9 = 0x75;
    DAT_820026eb = 0x38;
  }
  cVar2 = '\v';
LAB_88013176:
  DAT_820026ec = -cVar2;
  DAT_820026ed = 0x66;
  DAT_820026ee = 0x99;
  FUN_81e01030(DAT_820026e0);
  DAT_a1a000ac = 0xb;
  if (DAT_8236d909 == '\0') {
    DAT_8236d8f4 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return &DAT_82002688;
}

/* --------------------------------------------------------------------------
 * Address : 0x880132a4 (size 34 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00004
 * Callees : FUN_81c03130@0x81c03130, FUN_82001018@0x82001018
 * -------------------------------------------------------------------------- */
void FUN_880132a4(void)

{
  FUN_82001018();
  FUN_81c03130(0x1a110011);
  hwp_sysCtrl = 0xa50001;
  DAT_a1a00004 = 0x80000000;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880134fc (size 76 bytes)
 * MMIO    : 0xa1a00000, 0xa1a0000c, 0xa1a00014, 0xa1a00064
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_880134fc(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 in_v0;
  
  *(undefined4 *)(param_2 + 4) = in_v0;
  *(undefined4 *)(param_2 + 8) = 0x10;
  *(undefined4 *)(param_2 + 0x10) = in_v0;
  DAT_a1a00064 = in_v0;
  hwp_sysCtrl = 0xa50001;
  uVar1 = DAT_a1a00014;
  DAT_a1a00014 = uVar1 & 0xffffffe3;
  DAT_a1a0000c = 2;
  hwp_sysCtrl = 0xa50000;
  *DAT_81c03320 = *DAT_81c03320;
  DAT_8238e7ae = (undefined1)in_v0;
  DAT_8238e7af = DAT_8238e7ae;
  DAT_8238e7c4 = DAT_8238e7ae;
  FUN_82006aa8(8,0x8000);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88013a74 (size 616 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00010, 0xa1a00014, 0xa1a00060, 0xa1a00064
 * Callees : FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88013a74(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  if (DAT_8238e7c4 == '\x01') {
    return 2;
  }
  FUN_82006aa8(8,26000000,0);
  hwp_sysCtrl = 0xa50001;
  uVar3 = DAT_a1a00014;
  DAT_a1a00014 = uVar3 | 0x1c;
  DAT_a1a00010 = 2;
  hwp_sysCtrl = 0xa50000;
  *DAT_81c03320 = *DAT_81c03320;
  uVar3 = param_1[1];
  if (uVar3 == 0x5622) {
LAB_88013b28:
    uVar3 = 0x1fe;
  }
  else if (uVar3 < 0x5623) {
    if (uVar3 == 0x2b11) {
LAB_88013b04:
      uVar3 = 0x3fe;
    }
    else if (uVar3 < 0x2b12) {
      if (uVar3 != 8000) goto LAB_88013b1c;
      uVar3 = 0x5fe;
    }
    else {
      if (uVar3 == 12000) goto LAB_88013b04;
      if (uVar3 != 16000) goto LAB_88013b1c;
      uVar3 = 0x2fe;
    }
  }
  else if (uVar3 == 32000) {
    uVar3 = 0x17e;
  }
  else {
    if (uVar3 < 0x7d01) {
      if (uVar3 == 24000) goto LAB_88013b28;
    }
    else if ((uVar3 == 0xac44) || (uVar3 == 48000)) {
      uVar3 = 0xfe;
      goto LAB_88013b30;
    }
LAB_88013b1c:
    FUN_82006e60(&DAT_82002afc);
    uVar3 = 0;
  }
LAB_88013b30:
  DAT_a1a00064 = uVar3 | 0x80000000;
  if (*param_1 == 3) {
    _DAT_a1927014 = 0xe;
    _DAT_a1927008 = 0x10;
    DAT_8238e7c0 = 0;
    DAT_8238e7bc = 0;
    DAT_8238e7b8 = 0;
    DAT_8238e7b4 = 0;
    DAT_8238e7b0 = 0x500;
    DAT_8238e7af = 0;
    DAT_8238e7ae = 0;
                    /* WARNING: Treating indirect jump as return */
    return 0;
  }
  if (*param_1 == 4) {
    _DAT_a1927008 = 0x10;
    if (param_1[2] == 1) {
      _DAT_a1927008 = 0x2010;
    }
    DAT_8238e7ae = 0;
    DAT_8238e7af = 0;
    DAT_8238e7b0 = 0x1500;
    DAT_8238e7b4 = 0;
    DAT_8238e7b8 = 0;
    DAT_8238e7bc = 0;
    DAT_8238e7c0 = 0;
    _DAT_a1927014 = 0xe;
    return 0;
  }
  if (param_1[3] == 0) {
    FUN_82006e60(&DAT_82002b14);
  }
  if (*param_1 < 3) {
    uVar3 = 0;
    uVar1 = 0xa00;
  }
  else {
    uVar3 = 0x10;
    if (param_1[2] == 1) {
      uVar3 = 0x2010;
    }
    uVar1 = 0x1900;
  }
  puVar5 = (uint *)param_1[3];
  if (2 < *puVar5) {
    FUN_82006e60(&DAT_82002b48);
  }
  uVar3 = *puVar5 & 3 | uVar3;
  uVar2 = *param_1;
  if ((uVar2 == 2) || (uVar2 == 7)) {
    uVar2 = 8;
  }
  else {
    if ((uVar2 != 1) && (uVar2 != 6)) goto LAB_88013bbe;
    uVar2 = 4;
  }
  uVar3 = uVar3 | uVar2;
LAB_88013bbe:
  if ((char)puVar5[1] != '\0') {
    uVar3 = uVar3 | 0x10;
  }
  if (*(char *)((int)puVar5 + 5) != '\0') {
    uVar3 = uVar3 | 0x20;
  }
  if (*(char *)((int)puVar5 + 6) != '\0') {
    uVar3 = uVar3 | 0x40;
  }
  if (3 < puVar5[2]) {
    FUN_82006e60(&DAT_82002b60);
  }
  uVar3 = (puVar5[2] & 3) << 8 | uVar3;
  if (puVar5[3] != 0) {
    uVar3 = uVar3 | 0x400;
  }
  if (puVar5[4] != 0) {
    uVar3 = uVar3 | 0x4000;
  }
  if (2 < puVar5[5]) {
    FUN_82006e60(&DAT_82002b80);
  }
  uVar2 = puVar5[5];
  uVar4 = puVar5[7];
  if (uVar4 * puVar5[6] == 0) {
    trap(7);
    uVar6 = 0;
  }
  else {
    uVar6 = 156000000 / (uVar4 * puVar5[6]);
  }
  DAT_a1a00060 = uVar6 - 2 & 0x7ff;
  if (*puVar5 == 1) {
    if (0x1f < uVar4 - 0x10) {
      FUN_82006e60(&DAT_82002b9c,0x10,0x2f);
    }
    uVar4 = puVar5[7];
  }
  else {
    if (0x3e < uVar4 - 0x20) {
      FUN_82006e60(&DAT_82002bdc,0x20,0x5e);
    }
    uVar4 = puVar5[7] >> 1;
  }
  _DAT_a1927008 = (uVar2 & 3) << 0xc | uVar3 | (uVar4 - 0x10 & 0x1f) << 0x10;
  if ((char)puVar5[8] != '\0') {
    _DAT_a1927008 = _DAT_a1927008 | 0x1000000;
  }
  if (*(char *)((int)puVar5 + 0x21) != '\0') {
    _DAT_a1927008 = _DAT_a1927008 | 0x2000000;
  }
  if (*(char *)((int)puVar5 + 0x22) != '\0') {
    _DAT_a1927008 = _DAT_a1927008 | 0x4000000;
  }
  if (*(char *)((int)puVar5 + 0x23) == '\0') {
    DAT_8238e7ae = 0;
    DAT_8238e7af = 0;
    DAT_8238e7b0 = uVar1;
    DAT_8238e7b4 = 0;
    DAT_8238e7b8 = 0;
    DAT_8238e7bc = 0;
    DAT_8238e7c0 = 0;
    _DAT_a1927014 = 0xe;
    return 0;
  }
  DAT_8238e7ae = 0;
  DAT_8238e7af = 0;
  DAT_8238e7b0 = uVar1;
  DAT_8238e7b4 = 0;
  DAT_8238e7b8 = 0;
  DAT_8238e7bc = 0;
  DAT_8238e7c0 = 0;
  _DAT_a1927008 = _DAT_a1927008 | 0x10000000;
  _DAT_a1927014 = 0xe;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88015280 (size 60 bytes)
 * MMIO    : 0xa1a0f048
 * Callees : FUN_82003e04@0x82003e04, FUN_820135e0@0x820135e0, FUN_88060230@0x88060230
 * -------------------------------------------------------------------------- */
void hal_BoardSetup(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  DAT_8238e7f4 = param_1;
  FUN_82003e04();
  uVar1 = DAT_a1a0f048;
  uVar2 = FUN_820135e0(1,0);
  DAT_a1a0f048 = uVar2 | uVar1;
  DAT_82016d50 = *(undefined4 *)(param_1 + 4);
  FUN_88060230(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016bd8 (size 142 bytes)
 * MMIO    : 0xa1a00000, 0xa1a0004c, 0xa1a0005c, 0xa1a0f024
 * Callees : FUN_82005efc@0x82005efc, FUN_82005f58@0x82005f58
 * -------------------------------------------------------------------------- */
void FUN_88016bd8(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_10 [4];
  uint local_c;
  
  puVar1 = &DAT_823764c4;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != &DAT_82376504);
  DAT_823764c4 = 0x30;
  puVar1 = &DAT_82376484;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != &DAT_823764c4);
  if (312000000 < param_1) {
    param_1 = 312000000;
  }
  local_10[0] = 0;
  local_c = 0;
  uVar2 = FUN_82005f58(param_1,&local_c,local_10);
  if (DAT_82016d50 < uVar2) {
    FUN_82005efc(uVar2);
  }
  hwp_sysCtrl = 0xa50001;
  DAT_a1a0004c = local_c | 0x10;
  DAT_a1a0005c = 0x10;
  hwp_sysCtrl = 0xa50000;
  *DAT_81c03320 = *DAT_81c03320;
  DAT_a1a0f024 = 0x80000000;
  if (uVar2 < DAT_82016d50) {
    FUN_82005efc(uVar2);
  }
  DAT_82016d50 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x88016c62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016c98 (size 86 bytes)
 * MMIO    : 0xa1a00000, 0xa1a0004c
 * Callees : FUN_82005efc@0x82005efc, FUN_82005f58@0x82005f58
 * -------------------------------------------------------------------------- */
void FUN_88016c98(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_10 [4];
  uint local_c;
  
  uVar1 = FUN_82005f58(param_1,&local_c,auStack_10);
  if (DAT_82016d50 != uVar1) {
    if (DAT_82016d50 < uVar1) {
      FUN_82005efc(uVar1);
    }
    hwp_sysCtrl = 0xa50001;
    DAT_a1a0004c = local_c & 0xf | 0x10;
    hwp_sysCtrl = 0xa50000;
    *DAT_81c03320 = *DAT_81c03320;
    if (uVar1 < DAT_82016d50) {
      FUN_82005efc(uVar1);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017284 (size 250 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00054
 * Callees : FUN_82013ec8@0x82013ec8
 * -------------------------------------------------------------------------- */
void FUN_88017284(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *DAT_81c03320;
  uVar3 = DAT_a1a00054;
  uVar1 = 0;
  if ((uVar3 & 0xf) < 0xe) {
    uVar1 = *(uint *)(&DAT_82006cc0 + (uVar3 & 0xf) * 4);
  }
  uVar4 = 7;
  if (param_1 != 0x7704c00) {
    if (param_1 < 0x7704c01) {
      uVar4 = 3;
      if (param_1 != 78000000) {
        if (param_1 < 0x4a62f81) {
          uVar4 = 1;
          if (param_1 != 39000000) {
            uVar4 = 2;
            uVar3 = param_1 ^ 52000000;
LAB_8801731e:
            if (uVar3 != 0) {
              uVar4 = 0;
            }
          }
        }
        else {
          uVar4 = 5;
          if ((param_1 != 104000000) && (uVar4 = 6, param_1 != 0x6c32dd1)) {
            uVar4 = 4;
            uVar3 = param_1 ^ 0x5503649;
            goto LAB_8801731e;
          }
        }
      }
    }
    else {
      uVar4 = 10;
      if (param_1 != 0xaa06c92) {
        if (param_1 < 0xaa06c93) {
          uVar4 = 8;
          if (param_1 != 0x843e2ab) {
            uVar4 = 9;
            uVar3 = param_1 ^ 156000000;
            goto LAB_8801731e;
          }
        }
        else {
          uVar4 = 0xc;
          if ((param_1 != 0xee09800) && (uVar4 = 0xd, param_1 != 312000000)) {
            uVar4 = 0xb;
            uVar3 = param_1 ^ 208000000;
            goto LAB_8801731e;
          }
        }
      }
    }
  }
  if (uVar1 < 0x4a62f81) {
    if (78000000 < param_1) {
      FUN_82013ec8(1,1);
    }
  }
  else if (104000000 < uVar1) goto LAB_88017352;
  if (104000000 < param_1) {
    FUN_82013ec8(1,2);
  }
LAB_88017352:
  DAT_a1a00054 = uVar4;
  if ((78000000 < uVar1) && (param_1 < 0x4a62f81)) {
    FUN_82013ec8(1,0);
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8801737a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017430 (size 72 bytes)
 * MMIO    : 0xa1a00000, 0xa1a0007c, 0xa1a000a4, 0xa1a0a004
 * Callees : FUN_81c03130@0x81c03130, FUN_81c0318c@0x81c0318c, FUN_8200274c@0x8200274c, FUN_8201496c@0x8201496c
 * -------------------------------------------------------------------------- */
void FUN_88017430(void)

{
  uint uVar1;
  
  do {
    uVar1 = DAT_a1a0a004;
  } while ((uVar1 & 0x20) != 0);
  FUN_81c03130(0x1a11dead);
  FUN_8201496c();
  hwp_sysCtrl = 0xa50001;
  DAT_a1a000a4 = 0;
  FUN_81c0318c(0x4000);
  DAT_82369824 = 0xa1b2c3fe;
  FUN_8200274c();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880176a8 (size 100 bytes)
 * MMIO    : 0xa1a00000, 0xa1a0003c, 0xa1a00040, 0xa1a00058
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_880176a8(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 2) {
    FUN_82006aa8(0xe,26000000,0);
  }
  hwp_sysCtrl = 0xa50001;
  if (param_1 == 2) {
    DAT_a1a00058 = 0x100;
  }
  else {
    DAT_a1a00058 = 0;
    if (param_1 == 0) {
      DAT_a1a00040 = 0x8000;
      goto LAB_880176ec;
    }
  }
  DAT_a1a0003c = 0x8000;
LAB_880176ec:
  hwp_sysCtrl = 0xa50000;
  *DAT_81c03320 = *DAT_81c03320;
  if (param_1 != 2) {
    FUN_82006aa8(0xe,0x8000,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88017708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018200 (size 210 bytes)
 * MMIO    : 0xa1a01008, 0xa1a01018, 0xa1a0101c
 * Callees : FUN_820031c8@0x820031c8, FUN_82003490@0x82003490, FUN_82005788@0x82005788, FUN_820065bc@0x820065bc, FUN_8200759c@0x8200759c, FUN_8200c33c@0x8200c33c, FUN_8200c69c@0x8200c69c, FUN_880352f0@0x880352f0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88018200(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE_00;
  
  DAT_8237609c = 1;
  if (_DAT_a2016ce0 == 0) {
    uVar5 = *DAT_81c03320;
    iVar1 = FUN_820065bc(1);
    if (iVar1 != 0x8000) {
      FUN_82005788();
    }
    puVar2 = &DAT_82376484;
    uVar6 = 0;
    do {
      uVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      uVar6 = uVar6 | uVar4;
    } while (puVar2 != &DAT_823764c4);
    iVar1 = FUN_8200759c();
    if ((uVar6 == 0) && (iVar1 != 0)) {
      if (DAT_823760d0 != (code *)0x0) {
        (*DAT_823760d0)(0);
      }
      FUN_820031c8();
      FUN_8200c33c();
      FUN_880352f0(0);
      FUN_8200c69c();
      FUN_82003490();
    }
    else {
      iVar3 = FUN_820065bc(3);
      if ((iVar3 == 0x8000) && (iVar3 = FUN_820065bc(1), iVar3 == 0x8000)) {
        uVar4 = DAT_a1a01008;
        DAT_a1a01018 = uVar4 | 0x8000;
        DAT_a1a0101c = 1;
      }
    }
    *DAT_81c03320 = uVar5;
    if ((uVar6 == 0) && (iVar1 != 0)) {
      if (DAT_823760cc != (code *)0x0) {
        (*DAT_823760cc)();
      }
      if (DAT_823760d0 != (code *)0x0) {
        (*DAT_823760d0)(1);
                    /* WARNING: Could not recover jumptable at 0x880182ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)();
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8801821a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88018408 (size 120 bytes)
 * MMIO    : 0xa1a0f000, 0xa1a0f028, 0xa1a0f02c, 0xa1a0f030, 0xa1a0f040
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82007580@0x82007580, FUN_8200ccd0@0x8200ccd0
 * -------------------------------------------------------------------------- */
void FUN_88018408(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_82007580();
  if (iVar2 != 0) {
    iVar2 = FUN_81c031a4();
    if (((uint)(iVar2 - DAT_823760c8) < 0x4d) &&
       ((DAT_823760a0 != 1 || (uVar1 = DAT_a1a0f02c, (uVar1 & 0x11) == 0)))) {
      FUN_8200ccd0(0x4d - (iVar2 - DAT_823760c8));
    }
  }
  iVar2 = FUN_82007580();
  if (iVar2 != 0) {
    iVar2 = DAT_a1a0f040;
    if (iVar2 + 1U != (uint)DAT_823760bc) {
      uVar1 = DAT_a1a0f028;
      if ((uVar1 & 0x30) == 0x10) {
        if (DAT_823760c4 == '\0') {
          DAT_a1a0f028 = 0x101;
        }
        else {
          DAT_a1a0f028 = 1;
        }
        DAT_a1a0f030 = 0;
      }
      else {
        DAT_a1a0f030 = 0;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880184b4 (size 474 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00014, 0xa1a00020, 0xa1a00028, 0xa1a0002c, 0xa1a00038, 0xa1a00040, 0xa1a0009c
 * Callees : FUN_81c03bec@0x81c03bec, FUN_81e01d38@0x81e01d38, FUN_81e038f0@0x81e038f0, FUN_820046f0@0x820046f0, FUN_82006048@0x82006048, FUN_82006200@0x82006200, FUN_8200748c@0x8200748c, FUN_820089dc@0x820089dc
 * -------------------------------------------------------------------------- */
void FUN_880184b4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_18;
  code *local_14;
  
  FUN_88035588();
  FUN_81e01d38();
  FUN_820089dc();
  hwp_sysCtrl = 0xa50001;
  uVar1 = DAT_a1a0009c;
  DAT_a1a0009c = uVar1 | 0x10001;
  DAT_a1a00014 = 0x420000;
  DAT_a1a0002c = 0x200860;
  DAT_a1a00038 = 0;
  DAT_a1a00040 = 0x2000;
  DAT_a1a00028 = 0x60;
  DAT_a1a00020 = 0x60;
  hwp_sysCtrl = 0xa50000;
  FUN_820046f0(param_1);
  FUN_8803f180();
  DAT_823761a4 = FUN_8803ecf0();
  FUN_82006048(26000000);
  FUN_820108ac();
  FUN_8200748c(0);
  FUN_88043848();
  uVar2 = FUN_8803c8a8();
  FUN_82014e28(uVar2);
  FUN_81c03bec(2);
  FUN_82006200();
  FUN_88038230();
  FUN_8200905c();
  FUN_820091e0(0x168000);
  FUN_88035608(1,2,&DAT_81c0f17c,&DAT_81c0f1fc);
  FUN_88035694(1);
  FUN_88035608(2,2,FUN_820026f0,&DAT_82016ce0);
  FUN_88035694(2);
  FUN_88035608(3,2,FUN_81c03330,&DAT_81c085f0);
  FUN_88035694(3);
  FUN_88035608(6,2,&DAT_81c00280,&DAT_81c00660);
  FUN_88035694(6);
  FUN_88035608(7,2,FUN_81c03130,&DAT_81c03320);
  FUN_88035694(7);
  local_18 = &DAT_820026e0;
  local_14 = FUN_82000900;
  FUN_88035608(8,2,FUN_82000900,&DAT_820026e0);
  FUN_88035694(8);
  FUN_88035608(9,2,(uint)local_14 & 0xfdffffff,(uint)local_18 & 0xfdffffff);
  FUN_88035694(9);
  FUN_88035f04();
  FUN_8803c9a0();
  FUN_8200a4c8();
  if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
    local_14 = (code *)&local_50;
    FUN_81e038f0(local_14,0,0x34);
    local_50 = *(code *)(param_1 + 0x46);
    local_4f = *(undefined1 *)(param_1 + 0x45);
    local_4e = 0;
    local_4c = 0xff;
    local_48 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = (code *)0x0;
    FUN_88043f6c(local_14);
    FUN_88043f04();
  }
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    local_14 = (code *)0x1;
    FUN_81e038f0(&local_50,0,0x34);
    local_50 = *(code *)(param_1 + 0x52);
    local_4f = *(undefined1 *)(param_1 + 0x51);
    local_4e = 0;
    local_4c = 0xff;
    local_48 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = local_14;
    FUN_88043f6c(&local_50);
    FUN_88043f04();
  }
                    /* WARNING: Could not recover jumptable at 0x8801868a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019cc4 (size 62 bytes)
 * MMIO    : 0xa1a02000, 0xa1a02004
 * Callees : FUN_8200baac@0x8200baac
 * -------------------------------------------------------------------------- */
void FUN_88019cc4(void)

{
  uint uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *DAT_81c03320;
  uVar1 = hwp_timer;
  if ((uVar1 & 0x1000000) == 0) {
    FUN_8200baac(0);
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x88019cfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019d18 (size 52 bytes)
 * MMIO    : 0xa1a02000, 0xa1a02004
 * Callees : FUN_8200bc44@0x8200bc44
 * -------------------------------------------------------------------------- */
void FUN_88019d18(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_82376634;
  iVar1 = DAT_a1a02004;
  hwp_timer = 0;
  DAT_82376638 = iVar1;
  *DAT_81c03320 = *DAT_81c03320;
  FUN_8200bc44(iVar2 - iVar1,0);
  DAT_82376638 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88019d70 (size 42 bytes)
 * MMIO    : 0xa1a02008, 0xa1a0200c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88019d70(int param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = param_1 << 1 & 0xffffff;
  if (param_1 << 1 != uVar1) {
    FUN_82006e60(&DAT_820091cc,param_1);
  }
  DAT_a1a0200c = uVar1;
  DAT_a1a02008 = 1;
                    /* WARNING: Could not recover jumptable at 0x88019d96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036dd4 (size 70 bytes)
 * MMIO    : 0xa1a00000, 0xa1a0003c
 * Callees : FUN_82006aa8@0x82006aa8, FUN_820145e8@0x820145e8, FUN_880363d4@0x880363d4, FUN_880366f8@0x880366f8
 * -------------------------------------------------------------------------- */
void FUN_88036dd4(undefined4 param_1)

{
  FUN_82006aa8(0x10,104000000,0);
  hwp_sysCtrl = 0xa50001;
  DAT_a1a0003c = 0x2000;
  hwp_sysCtrl = 0xa50000;
  FUN_820145e8(6,1);
  FUN_880366f8();
  DAT_82016d5c = param_1;
  FUN_880363d4();
  DAT_8237663c = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88037878 (size 144 bytes)
 * MMIO    : 0xa1a02000, 0xa1a02014
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88036830@0x88036830, FUN_88036a88@0x88036a88
 * -------------------------------------------------------------------------- */
void FUN_88037878(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res0 [4];
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  byte local_10;
  byte local_f;
  
  iVar1 = DAT_a1a02014;
  local_18 = 0xad;
  local_17 = 0;
  local_16 = 6;
  local_15 = 0xff;
  local_14 = 0;
  local_res0[0] = param_1;
  FUN_81e035c0(&local_13,local_res0,4);
  local_f = ~(local_14 ^ local_13 ^ local_12 ^ local_11 ^ local_10);
  do {
    iVar2 = FUN_88036830(0x81);
    if (iVar2 != 0) {
      FUN_88036a88(1,&local_18,10,0);
      goto LAB_880378f8;
    }
    iVar2 = DAT_a1a02014;
  } while ((uint)(iVar2 - iVar1) < 0x2000);
  goto LAB_88037900;
  while (iVar2 = DAT_a1a02014, (uint)(iVar2 - iVar1) < 0x2000) {
LAB_880378f8:
    iVar2 = FUN_88036830(0x81);
    if (iVar2 != 0) break;
  }
LAB_88037900:
                    /* WARNING: Could not recover jumptable at 0x88037904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038024 (size 232 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00010
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88038024(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = DAT_82376644 != 0;
  if (!bVar1) {
    DAT_82376644 = 2;
    hwp_sysCtrl = 0xa50001;
    DAT_a1a00010 = 1;
    hwp_sysCtrl = 0xa50000;
  }
  *DAT_81c03320 = *DAT_81c03320;
  if (bVar1) goto LAB_88038104;
  FUN_82006aa8(0x12,26000000,0);
  _DAT_a1970008 = 0xf;
  _DAT_a1970000 = 0xf0000;
  _DAT_a1970004 = param_1[5] & 5;
  DAT_82376648 = param_1[6];
  _DAT_a195ffa8 = 0x3f;
  _DAT_a195ffa4 = (undefined2)param_1[4];
  uVar2 = *param_1;
  if ((uVar2 != 0) || (_DAT_a197001c != 0)) {
    if ((DAT_82376650 == uVar2) || (uVar2 == 0)) {
      DAT_82376644 = 5;
      goto LAB_88038104;
    }
    DAT_8237664c = (undefined2)param_1[2];
    DAT_82376654 = *(undefined2 *)((int)param_1 + 10);
    DAT_82376656 = (undefined2)param_1[3];
    DAT_82376650 = uVar2;
    if (_DAT_a197001c != 0) {
      _DAT_a1970010 = 0x10000;
      _DAT_a1970014 = *param_1 & 0xffffffc;
      _DAT_a197000c = (ushort)param_1[1] | 0x10000;
      if (*(char *)((int)param_1 + 0xe) == '\0') {
        _DAT_a1970000 = 0x20000;
        DAT_82376644 = 5;
      }
      else {
        _DAT_a1970004 = 2;
        DAT_82376644 = 3;
      }
      goto LAB_88038104;
    }
  }
  DAT_82376644 = 4;
  FUN_82006aa8(0x12,0x8000,0);
LAB_88038104:
                    /* WARNING: Could not recover jumptable at 0x88038108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038150 (size 174 bytes)
 * Ghidra  : FUN_88038150 -> inferred hal_VocClose_88038150
 * MMIO    : 0xa1a00000, 0xa1a0000c
 * Strings : hal_VocClose : aborting, busy: %d
 * Callees : FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_VocClose_88038150(void)

{
  bool bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = DAT_82376644;
  if (((DAT_82376644 == 0) || (DAT_82376644 == 1)) || (DAT_82376644 == 2)) {
    bVar1 = false;
  }
  else {
    DAT_82376644 = 1;
    bVar1 = true;
  }
  *DAT_81c03320 = *DAT_81c03320;
  if (bVar1) {
    DAT_82376648 = 0;
    _DAT_a195ffa4 = 0;
    _DAT_a195ff80 = 4;
    _DAT_a197000c = _DAT_a197000c & 0xfffeffff;
    do {
    } while ((_DAT_a1970018 & 1) != 0);
    _DAT_a1970008 = 0xf;
    _DAT_a1970000 = 0xf0000;
    _DAT_a195ffa8 = 0x3f;
    DAT_82376650 = 0;
    _DAT_a197001c = 1;
    _DAT_a195ffac = 1;
    hwp_sysCtrl = 0xa50001;
    DAT_a1a0000c = 1;
    hwp_sysCtrl = 0xa50000;
    *DAT_81c03320 = *DAT_81c03320;
    DAT_82376644 = 0;
  }
  else if (iVar2 != 0) {
    FUN_82006e60("hal_VocClose : aborting, busy: %d");
    goto LAB_880381f8;
  }
  FUN_82006aa8(0x12,0x8000,0);
LAB_880381f8:
                    /* WARNING: Could not recover jumptable at 0x880381fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88038230 (size 40 bytes)
 * MMIO    : 0xa1a00000, 0xa1a0000c
 * Callees : FUN_820066f4@0x820066f4
 * -------------------------------------------------------------------------- */
void FUN_88038230(void)

{
  hwp_sysCtrl = 0xa50001;
  DAT_a1a0000c = 1;
  hwp_sysCtrl = 0xa50000;
  *DAT_81c03320 = *DAT_81c03320;
  FUN_820066f4(208000000);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043a54 (size 90 bytes)
 * MMIO    : 0xa1a00000, 0xa1a000a4, 0xa1a0a004, 0xa1a0a008
 * -------------------------------------------------------------------------- */
void FUN_88043a54(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a0a008;
  uVar3 = 0;
  if ((uVar1 & 2) != 0) {
    hwp_sysCtrl = 0xa50001;
    DAT_a1a000a4 = 1;
    do {
      uVar2 = DAT_a1a0a008;
      uVar3 = 0x100;
    } while ((uVar2 & 0x100) == 0);
  }
  if ((uVar1 & 1) != 0) {
    uVar3 = uVar3 | 0x200;
  }
  DAT_a1a0a004 = uVar3;
  if (((uVar1 & 1) != 0) && (DAT_8238e7dc != (code *)0x0)) {
    (*DAT_8238e7dc)();
  }
  if (((uVar1 & 2) != 0) && (DAT_8238e7e0 != (code *)0x0)) {
    (*DAT_8238e7e0)();
  }
                    /* WARNING: Could not recover jumptable at 0x88043aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043c6c (size 48 bytes)
 * MMIO    : 0xa1a00080
 * -------------------------------------------------------------------------- */
void FUN_88043c6c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xff;
  uVar1 = DAT_a1a00080;
  uVar2 = 0x11;
  if ((param_1 < 0x12) && (uVar2 = param_1, param_1 < 2)) {
    uVar2 = 2;
  }
  DAT_a1a00080 = (uVar2 - 2 & 0xf) << 8 | uVar1 & 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044954 (size 70 bytes)
 * MMIO    : 0xa1a00000, 0xa1a01024
 * Callees : FUN_82004768@0x82004768, FUN_820047ac@0x820047ac, FUN_8200902c@0x8200902c
 * -------------------------------------------------------------------------- */
void FUN_88044954(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_4 != '\0') {
    FUN_820047ac(1);
    FUN_82004768();
  }
  hwp_sysCtrl = param_2;
  DAT_81c000b8 = param_2;
  DAT_81c000bc = param_3;
  FUN_8200902c();
  DAT_a1a01024 = 4;
                    /* WARNING: Could not recover jumptable at 0x88044996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044f94 (size 154 bytes)
 * MMIO    : 0xa1a01010
 * Callees : FUN_820047ac@0x820047ac, FUN_82004840@0x82004840, FUN_88044920@0x88044920, FUN_88044954@0x88044954, FUN_88044a10@0x88044a10, FUN_88044ab4@0x88044ab4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88044f94(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_a1a01010 = 0;
  if (_DAT_81983260 == -0x3fff0000) {
    uVar3 = 0x6db;
  }
  else {
    uVar3 = 0xbbbb;
  }
  bVar1 = _DAT_81983260 != -0x3fff0000;
  uVar2 = FUN_88044954(param_1,uVar3,0,bVar1);
  if (!bVar1) {
    FUN_88044a10(param_1,uVar2,2,0);
  }
  if (param_1 == 0) {
    if (_DAT_81983260 != -0x3fff0000) {
      FUN_820047ac(1);
      FUN_82004840();
      FUN_88044920(uVar2);
      if (DAT_8238eb94 != (code *)0x0) {
        (*DAT_8238eb94)(1,_DAT_81983260,_DAT_81983264,_DAT_81983268);
      }
      goto LAB_88045024;
    }
  }
  FUN_88044ab4(param_1,uVar2 | 0xa0000000,bVar1);
LAB_88045024:
                    /* WARNING: Could not recover jumptable at 0x8804502a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046a1c (size 564 bytes)
 * MMIO    : 0xa1a00008
 * Strings : Erroneous UART id:%d | Uart already open | Open without any direction enabled | Unsupported UART baud rate: %d
 * Callees : FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046a1c(int param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  
  uVar8 = param_1 - 1;
  if (1 < uVar8) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  puVar1 = (&PTR_hwp_debugUart_8808984c)[uVar8];
  *(undefined4 *)(puVar1 + 0x1c) = 0x3f;
  if ((&DAT_8238ecdf)[uVar8 * 0x20] == '\0') {
    *(undefined4 *)(puVar1 + 0x18) = 0xc0;
  }
  *(int *)(&DAT_8238eccc + uVar8 * 0x20) = param_2[8];
  iVar2 = uVar8 * 0x20;
  *(int *)(&DAT_8238ecd0 + uVar8 * 0x20) = param_2[9];
  (&DAT_8238ecdc)[iVar2] = 0xff;
  (&DAT_8238ecdd)[iVar2] = 0xff;
  *(int *)(&DAT_8238ecd4 + iVar2) = (param_1 + 0x7fffffff) * 2 + 0xb;
  *(int *)(&DAT_8238ecd8 + iVar2) = (param_1 + 4) * 2;
  if ((((&DAT_8238ecdf)[iVar2] == '\0') &&
      ((*(uint *)(&PTR_hwp_debugUart_8808984c)[uVar8] & 1) != 0)) &&
     ((&DAT_8238ecde)[iVar2] != '\x01')) {
    FUN_82006e60("Uart already open");
  }
  (&DAT_8238ecde)[uVar8 * 0x20] = 0;
  if ((param_2[8] == 4) && (param_2[9] == 4)) {
    FUN_82006e60("Open without any direction enabled");
  }
  (&DAT_8238ece0)[uVar8 * 0x20] = 1;
  FUN_82006aa8(4,26000000,0);
  uVar6 = param_2[5];
  if ((uVar6 & 0x20) == 0) {
    uVar5 = 0xd0400001;
  }
  else {
    uVar5 = 0xd1400001;
  }
  if (*param_2 != 0) {
    uVar5 = uVar5 | 2;
  }
  if (param_2[1] != 0) {
    uVar5 = uVar5 | 4;
  }
  uVar3 = param_2[2];
  if (uVar3 == 2) {
    uVar4 = 0x18;
LAB_88046b18:
    uVar5 = uVar5 | uVar4;
  }
  else {
    if (2 < uVar3) {
      if (uVar3 == 3) {
        uVar4 = 0x28;
      }
      else {
        uVar4 = 0x38;
        if (uVar3 != 4) goto LAB_88046b1a;
      }
      goto LAB_88046b18;
    }
    uVar4 = 8;
    if (uVar3 == 1) goto LAB_88046b18;
  }
LAB_88046b1a:
  if ((uVar6 & 0x3f) != 0x10) {
    uVar5 = uVar5 | 0x800000;
    *(uint *)((&PTR_hwp_debugUart_8808984c)[uVar8] + 0x14) = (uVar6 & 0x1f) << 0x10;
  }
  *(uint *)((&PTR_hwp_debugUart_8808984c)[uVar8] + 0x14) =
       param_2[3] & 0x1fU | *(uint *)((&PTR_hwp_debugUart_8808984c)[uVar8] + 0x14) |
       (param_2[4] & 0xfU) << 8;
  if (param_2[6] == 1) {
    uVar6 = 0x300000;
LAB_88046b70:
    uVar5 = uVar6 | uVar5;
    uVar6 = 0x10;
  }
  else {
    if ((param_2[7] == 0x960) || (param_2[7] == 0x12c0)) {
      uVar6 = 0x100000;
      goto LAB_88046b70;
    }
    uVar6 = 4;
  }
  uVar3 = param_2[7];
  if (uVar3 == 0xe100) goto LAB_88046c0c;
  if (uVar3 < 0xe101) {
    if (uVar3 == 0x3840) goto LAB_88046c0c;
    if (uVar3 < 0x3841) {
      if ((uVar3 == 0x12c0) || (uVar3 == 0x2580)) goto LAB_88046c0c;
      uVar3 = uVar3 ^ 0x960;
    }
    else {
      if (uVar3 == 0x7080) goto LAB_88046c0c;
      if (uVar3 < 0x7081) {
        uVar3 = uVar3 ^ 0x4b00;
      }
      else {
        if (uVar3 == 0x8340) goto LAB_88046c0c;
        uVar3 = uVar3 ^ 0x9600;
      }
    }
    if (uVar3 == 0) goto LAB_88046c0c;
  }
  else {
    if (uVar3 == 0xe1000) goto LAB_88046c0c;
    if (uVar3 < 0xe1001) {
      if ((uVar3 == 0x38400) || (uVar3 == 0x70800)) goto LAB_88046c0c;
      uVar4 = 0x1c200;
    }
    else {
      if (uVar3 == 0x18cba8) goto LAB_88046c0c;
      if (uVar3 < 0x18cba9) {
        uVar4 = 1300000;
      }
      else {
        if (uVar3 == 0x210fac) goto LAB_88046c0c;
        uVar4 = 0x319750;
      }
    }
    if (uVar4 == uVar3) goto LAB_88046c0c;
  }
  FUN_82006e60("Unsupported UART baud rate: %d");
LAB_88046c0c:
  uVar3 = uVar6 * param_2[7];
  if (uVar3 == 0) {
    trap(7);
    uVar3 = 0;
  }
  else {
    uVar3 = ((uVar6 >> 1) * param_2[7] + 26000000) / uVar3;
  }
  puVar7 = (uint *)(&PTR_hwp_debugUart_8808984c)[uVar8];
  (&DAT_a1a00008)[param_1 + 0x18] = uVar3 - 2 & 0x3ff;
  puVar7[3] = 0;
  *puVar7 = uVar5;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046ecc (size 254 bytes)
 * MMIO    : 0xa1a00008
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006aa8@0x82006aa8, FUN_82006e60@0x82006e60, FUN_82008e60@0x82008e60
 * -------------------------------------------------------------------------- */
void FUN_88046ecc(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar4 = param_1 - 1;
  if ((&DAT_8238ecdf)[iVar4 * 0x20] == '\0') {
    puVar2 = (undefined4 *)(&PTR_hwp_debugUart_8808984c)[iVar4];
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[4] = 0xffff;
  }
  else {
    *(uint *)((&PTR_hwp_debugUart_8808984c)[iVar4] + 0xc) =
         ((byte)(&DAT_8238ecc4)[iVar4 * 0x20] >> 4 & 1) << 4;
    (&DAT_a1a00008)[param_1 + 0x18] = 0;
  }
  if ((*(uint *)(&DAT_8238eccc + iVar4 * 0x20) & 2) != 0) {
    iVar1 = iVar4 * 0x20;
    if ((&DAT_8238ecdc)[iVar1] != -1) {
      FUN_82008e60(*(undefined4 *)(&DAT_8238ecd4 + iVar1),(&DAT_8238ecdc)[iVar1]);
    }
  }
  if (((*(uint *)(&DAT_8238ecd0 + iVar4 * 0x20) & 2) != 0) &&
     (iVar1 = iVar4 * 0x20, (&DAT_8238ecdd)[iVar1] != -1)) {
    FUN_82008e60(*(undefined4 *)(&DAT_8238ecd8 + iVar1),(&DAT_8238ecdd)[iVar1]);
  }
  iVar1 = iVar4 * 0x20;
  iVar4 = iVar4 * 0x20;
  *(undefined4 *)(&DAT_8238eccc + iVar1) = 4;
  *(undefined4 *)(&DAT_8238ecd0 + iVar1) = 4;
  (&DAT_8238ecdc)[iVar4] = 0xff;
  (&DAT_8238ece0)[iVar4] = 0;
  (&DAT_8238ecdd)[iVar4] = 0xff;
  if ((&DAT_8238ecdf)[iVar4] == '\0') {
    *(undefined4 *)(&DAT_8238ecc4 + iVar1) = 0;
    *(undefined4 *)(&DAT_8238ecc8 + iVar1) = 0;
  }
  uVar3 = *DAT_81c03320;
  if ((DAT_8238ece0 == '\0') && (DAT_8238ed00 == '\0')) {
    FUN_82006aa8(4,0x8000,0);
  }
  *DAT_81c03320 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x88046fc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806138c (size 40 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00004, 0xa1a00028
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_8806138c(void)

{
  FUN_82006aa8(0xb,0x8000,0);
  hwp_sysCtrl = 0xa50001;
  DAT_a1a00004 = 0x2000000;
  DAT_a1a00028 = 0x20;
  hwp_sysCtrl = 0xa50000;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880613c4 (size 98 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00008, 0xa1a00020, 0xa1a00024, 0xa1a17834, 0xa1a17840
 * Callees : FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8, FUN_88060f88@0x88060f88
 * -------------------------------------------------------------------------- */
void FUN_880613c4(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  hwp_sysCtrl = 0xa50001;
  DAT_a1a00008 = 0x2000000;
  DAT_a1a00024 = 0x20;
  uVar1 = DAT_a1a00020;
  DAT_a1a00020 = uVar1 & 0xffffffdf;
  hwp_sysCtrl = 0xa50000;
  DAT_a1a17834 = 0;
  DAT_a1a17840 = param_1 & 0xff | 0x10;
  FUN_82006aa8(0xb,52000000,0x88060f89);
  uVar3 = *DAT_81c03320;
  uVar2 = FUN_82005f30();
  FUN_88060f88(uVar2);
  *DAT_81c03320 = uVar3;
                    /* WARNING: Treating indirect jump as return */
  return;
}

