/*
 * Reconstructed module: boot_reset.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 28
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88000010 (size 924 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00004, 0xa1a000a0, 0xa1a0440c, 0xa1a04410, 0xa1a09000, 0xa1a1f008, 0xa1a24000, 0xa1a3f000, 0xa1a3f008, 0xa1a3f014
 * Callees : FUN_81e01030@0x81e01030, FUN_88000470@0x88000470, FUN_88000474@0x88000474, FUN_88000574@0x88000574, FUN_88000948@0x88000948, FUN_88000990@0x88000990, FUN_880048c0@0x880048c0, FUN_88035588@0x88035588
 * -------------------------------------------------------------------------- */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x88000038) */
/* WARNING: Removing unreachable block (ram,0x88000054) */
/* WARNING: Removing unreachable block (ram,0x8800005c) */
/* WARNING: Removing unreachable block (ram,0x88000064) */
/* WARNING: Removing unreachable block (ram,0x8800006c) */
/* WARNING: Removing unreachable block (ram,0x88000074) */
/* WARNING: Removing unreachable block (ram,0x88000080) */
/* WARNING: Removing unreachable block (ram,0x88000094) */
/* WARNING: Removing unreachable block (ram,0x880000b0) */
/* WARNING: Removing unreachable block (ram,0x880000c0) */
/* WARNING: Removing unreachable block (ram,0x880000dc) */
/* WARNING: Removing unreachable block (ram,0x880000f8) */
/* WARNING: Removing unreachable block (ram,0x88000110) */
/* WARNING: Removing unreachable block (ram,0x88000118) */
/* WARNING: Removing unreachable block (ram,0x88000120) */
/* WARNING: Removing unreachable block (ram,0x8800012c) */
/* WARNING: Removing unreachable block (ram,0x88000140) */
/* WARNING: Removing unreachable block (ram,0x8800015c) */
/* WARNING: Removing unreachable block (ram,0x8800016c) */
/* WARNING: Removing unreachable block (ram,0x88000188) */
/* WARNING: Removing unreachable block (ram,0x8800019c) */

void boot_ResetEntry(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if ((DAT_81c000cc & 0x40) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
    if ((((uint)DAT_81c00278 & 3) == 0) && (bVar2 = true, (int *)0xffff < DAT_81c00278 + 0x1f900000)
       ) {
      bVar2 = DAT_81c00278 + 0x17900000 < (int *)0x10000;
    }
  }
  if (((((uint)DAT_81c00274 & 3) == 0) &&
      (((DAT_81c00274 + 0x1f900000 < (int *)0x10000 || (DAT_81c00274 + 0x17900000 < (int *)0x10000))
       && (*DAT_81c00274 == -0x4ff8a13a)))) && (DAT_81c00274[1] == 0x4ff8a139)) {
    *DAT_81c00274 = 0;
    DAT_81c00274[1] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bVar2 != false) && (DAT_81c00278[1] == -0x4ff8a139)) {
    FUN_81e01030(0x55);
    DAT_a1a0440c = DAT_81c00278[2] & 0xfffff1ff;
    DAT_a1a04410 = DAT_81c00278[3] & 0xffcfffff;
  }
  FUN_88000470();
  if (bVar2 != false) {
    iVar1 = *DAT_81c00278;
    *DAT_81c00278 = 0;
    if (iVar1 == 0x4e6a821c) {
      FUN_88035588();
      FUN_8803c984();
      DAT_a1a3f014 = 0xaa;
      FUN_81e01030(0x56);
      FUN_88000474();
    }
    else if (iVar1 == 0x4e6a8215) {
      param_1 = -0x35e435e5;
    }
  }
  DAT_a1a3f014 = 0;
  if (param_1 != -0x35e435e5) {
    FUN_88000990();
    FUN_88000948();
  }
  FUN_88000574(bVar2);
  FUN_880048c0(param_1);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000400 (size 22 bytes)
 * Callees : FUN_8800042c@0x8800042c
 * -------------------------------------------------------------------------- */
void FUN_88000400(int param_1)

{
  if (param_1 == 0) {
    trap(2);
  }
  FUN_8800042c(param_1,&DAT_81c032e9);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800041c (size 16 bytes)
 * Callees : FUN_88000770@0x88000770
 * -------------------------------------------------------------------------- */
void FUN_8800041c(void)

{
  FUN_88000770();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800042c (size 16 bytes)
 * Callees : FUN_88000814@0x88000814
 * -------------------------------------------------------------------------- */
void FUN_8800042c(void)

{
  FUN_88000814();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800043c (size 40 bytes)
 * Callees : FUN_81c031b0@0x81c031b0
 * -------------------------------------------------------------------------- */
undefined4 FUN_8800043c(void)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  FUN_81c031b0(0);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return 0xa8000000;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000470 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88000470(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000474 (size 24 bytes)
 * Callees : FUN_81e00640@0x81e00640
 * -------------------------------------------------------------------------- */
void FUN_88000474(void)

{
  DAT_81c000cc = DAT_81c000cc | 2;
  FUN_81e00640();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000490 (size 156 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00050
 * Callees : FUN_88000a2c@0x88000a2c
 * -------------------------------------------------------------------------- */
void FUN_88000490(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 6;
  if (param_1 == 0x6c32dd1) goto LAB_88000512;
  if (param_1 < 0x6c32dd2) {
    uVar2 = 2;
    if (param_1 == 52000000) goto LAB_88000512;
    if (param_1 < 0x3197501) {
      uVar2 = 0;
      if (param_1 == 26000000) goto LAB_88000512;
      uVar2 = 1;
      uVar1 = 39000000;
    }
    else {
      uVar2 = 4;
      if (param_1 == 0x5503649) goto LAB_88000512;
      uVar2 = 5;
      if (param_1 == 104000000) goto LAB_88000512;
      uVar2 = 3;
      uVar1 = 78000000;
    }
  }
  else {
    uVar2 = 10;
    if (param_1 == 0xaa06c92) goto LAB_88000512;
    if (param_1 < 0xaa06c93) {
      uVar2 = 8;
      if ((param_1 == 0x843e2ab) || (uVar2 = 9, param_1 == 156000000)) goto LAB_88000512;
      uVar2 = 7;
      uVar1 = 0x7704c00;
    }
    else {
      uVar2 = 0xc;
      if (param_1 == 0xee09800) goto LAB_88000512;
      uVar2 = 0xd;
      if (param_1 == 312000000) goto LAB_88000512;
      uVar1 = 208000000;
      uVar2 = 0xb;
    }
  }
  if (uVar1 != param_1) {
    trap(2);
    uVar2 = 0;
  }
LAB_88000512:
  hwp_sysCtrl = 0xa50001;
  DAT_a1a00050 = uVar2 | 0x40;
  hwp_sysCtrl = 0xa50000;
  FUN_88000a2c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000574 (size 390 bytes)
 * MMIO    : 0xa1a25014
 * Callees : FUN_81c03240@0x81c03240, FUN_81e01030@0x81e01030, FUN_820024b4@0x820024b4, FUN_88000400@0x88000400, FUN_88000490@0x88000490, FUN_88000a40@0x88000a40, FUN_88000a58@0x88000a58, FUN_88000aac@0x88000aac
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88000574(char param_1)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  code *pcVar7;
  uint uVar8;
  
  pcVar7 = FUN_81c03130;
  for (pcVar3 = FUN_88004fe0; pcVar3 < &DAT_880051e0; pcVar3 = pcVar3 + 4) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar7 = pcVar7 + 4;
  }
  for (puVar4 = &DAT_81c08c10; puVar4 < &DAT_81c08c10; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  if (param_1 != '\0') {
    if (*(int *)(DAT_81c00278 + 4) == -0x4ff8a139) {
      if (*(int *)(DAT_81c00278 + 0x10) == -0x143ff1d8) {
        uVar8 = *(uint *)(DAT_81c00278 + 0x14);
        if (uVar8 != 104000000) {
          if (uVar8 < 0x632ea01) {
            if (uVar8 != 52000000) {
              uVar5 = 78000000;
LAB_880005d8:
              if (uVar5 != uVar8) goto LAB_880005e4;
            }
          }
          else if (uVar8 != 0x7704c00) {
            uVar5 = 0x843e2ab;
            goto LAB_880005d8;
          }
        }
        bVar1 = *(byte *)(DAT_81c00278 + 0x18) < 5;
        goto LAB_880005e8;
      }
    }
  }
LAB_880005e4:
  uVar8 = 78000000;
  bVar1 = false;
LAB_880005e8:
  FUN_81c03240();
  FUN_88000490(uVar8);
  if (bVar1) {
    cVar6 = *(char *)(DAT_81c00278 + 0x18);
  }
  else {
    uVar8 = _DAT_a2080000 & 0x1f;
    cVar6 = '\x01';
    _DAT_a18c0004 = 0;
    if ((((uVar8 != 0xd) && (cVar6 = '\x02', uVar8 != 9)) && (cVar6 = '\x03', uVar8 != 6)) &&
       (cVar6 = '\x04', uVar8 != 10)) {
      FUN_81e01030(_DAT_a2080000 | 0x66660000,1);
      cVar6 = '\x05';
    }
    if (cVar6 == '\x05') {
      cVar6 = '\x01';
    }
  }
  FUN_88000a40(cVar6);
  FUN_88000490(78000000);
  uVar2 = FUN_88000aac();
  FUN_88000400(uVar2);
  pcVar3 = FUN_82000900;
  for (puVar4 = &DAT_88011490; puVar4 < &DAT_88013280; puVar4 = puVar4 + 1) {
    *(undefined4 *)pcVar3 = *puVar4;
    pcVar3 = pcVar3 + 4;
  }
  for (puVar4 = &DAT_8236d8f0; puVar4 < &DAT_8236d950; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  DAT_a1a25014 = 0x210;
  FUN_81e01030(8);
  uVar2 = _DAT_a2000000;
  pcVar3 = (code *)&DAT_88000844;
  do {
    uVar8 = *(uint *)pcVar3;
    if (0x7fffff < uVar8) break;
    if ((*(int *)(&DAT_a2000000 + uVar8) == -0x5a960f10) &&
       (_DAT_a2000000 = 0x5a960f0f, *(int *)(&DAT_a2000000 + uVar8) == 0x5a960f0f)) {
      FUN_81e01030(uVar8 >> 0x14 | 0xdead0000);
      trap(2);
    }
    pcVar3 = pcVar3 + 4;
  } while (pcVar3 != boot_PmuIspiRead);
  _DAT_a2000000 = uVar2;
  uVar2 = FUN_88000a58();
  FUN_820024b4(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000770 (size 124 bytes)
 * MMIO    : 0xa1a04000, 0xa1a0440c, 0xa1a04410, 0xa1a04420, 0xa1a04428, 0xa1a04430
 * Callees : FUN_88000a0c@0x88000a0c
 * -------------------------------------------------------------------------- */
undefined1 * FUN_88000770(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *DAT_81c03320;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  puVar1 = (undefined1 *)0x0;
  switch(param_1) {
  case 0:
    trap(2);
    puVar1 = (undefined1 *)0x0;
    break;
  case 1:
    DAT_a1a0440c = uVar3;
    DAT_a1a04410 = uVar2;
    FUN_88000a0c(uVar3,uVar2);
    puVar1 = &DAT_a2000000;
    break;
  case 2:
    puVar1 = (undefined1 *)0xa1800000;
    DAT_a1a0440c = uVar3;
    DAT_a1a04420 = uVar2;
    break;
  case 3:
    puVar1 = (undefined1 *)0xa1880000;
    DAT_a1a0440c = uVar3;
    DAT_a1a04428 = uVar2;
    break;
  case 4:
    puVar1 = (undefined1 *)0xa1000000;
    DAT_a1a0440c = uVar3;
    DAT_a1a04430 = uVar2;
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Treating indirect jump as return */
  return puVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000814 (size 40 bytes)
 * Callees : FUN_81c031b0@0x81c031b0
 * -------------------------------------------------------------------------- */
undefined1 * FUN_88000814(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  FUN_81c031b0(1,param_1,param_2);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return &DAT_a2000000;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800085c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void boot_PmuIspiRead(undefined4 param_1,uint param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [12];
  
  do {
    do {
      iVar1 = FUN_81e01414();
    } while (iVar1 == 0);
    iVar1 = FUN_81e0134c(param_1,(param_2 & 0x1ff) << 0x10 | 0x2000000,1);
  } while (iVar1 == 0);
  do {
    iVar1 = FUN_81e01460();
  } while (iVar1 == 0);
  FUN_81e0148c(auStack_18);
                    /* WARNING: Could not recover jumptable at 0x880008a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000860 (size 68 bytes)
 * Callees : FUN_81e0134c@0x81e0134c, FUN_81e01414@0x81e01414, FUN_81e01460@0x81e01460, FUN_81e0148c@0x81e0148c
 * -------------------------------------------------------------------------- */
void FUN_88000860(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint in_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [12];
  
  do {
    do {
      iVar1 = FUN_81e01414();
    } while (iVar1 == 0);
    iVar1 = FUN_81e0134c(param_1,(in_v1 & param_2) << 0x10 | 0x2000000,1);
  } while (iVar1 == 0);
  do {
    iVar1 = FUN_81e01460();
  } while (iVar1 == 0);
  FUN_81e0148c(local_18);
                    /* WARNING: Could not recover jumptable at 0x880008a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880008a8 (size 146 bytes)
 * MMIO    : 0xa1a02000, 0xa1a02014, 0xa1a05000, 0xa1a05004, 0xa1a0500c, 0xa1a05010, 0xa1a05018
 * Callees : FUN_81e01030@0x81e01030, FUN_88000a64@0x88000a64
 * -------------------------------------------------------------------------- */
uint boot_KeypadScanCheck(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar6 = 0;
  }
  else {
    DAT_a1a05010 = 0;
    DAT_a1a05018 = 1;
    DAT_a1a0500c = 0xffff0001;
    iVar1 = DAT_a1a02014;
    do {
      iVar2 = DAT_a1a02014;
    } while ((uint)(iVar2 - iVar1) < 0x72);
    uVar6 = 1;
    for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1) {
      uVar3 = FUN_88000a64(*(undefined1 *)(param_1 + uVar4));
      if (uVar3 < 0x20) {
        uVar5 = hwp_keypad;
      }
      else {
        uVar5 = DAT_a1a05004;
      }
      uVar5 = (uint)((1 << (uVar3 & 0x1f) & uVar5) != 0);
      FUN_81e01030(uVar3 << 8 | 0xfe900000 | uVar5);
      uVar6 = uVar6 & (int)(-uVar5 | uVar5) >> 0x1f;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar6;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000948 (size 72 bytes)
 * Callees : FUN_81e01030@0x81e01030, FUN_88000474@0x88000474, FUN_88000a98@0x88000a98, FUN_88035588@0x88035588, FUN_8803c984@0x8803c984, boot_KeypadScanCheck@0x880008a8, boot_PmuIspiRead@0x8800085c
 * -------------------------------------------------------------------------- */
void FUN_88000948(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c [2];
  
  uVar1 = boot_PmuIspiRead(0,0x14);
  if ((uVar1 & 0x80) != 0) {
    local_10 = 0;
    local_c[0] = 0;
    FUN_88000a98(&local_10,local_c);
    iVar2 = boot_KeypadScanCheck(local_10,local_c[0]);
    if (iVar2 != 0) {
      FUN_88035588();
      FUN_8803c984();
      FUN_81e01030(0x56);
      FUN_88000474();
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000990 (size 54 bytes)
 * MMIO    : 0xa1a05008
 * Callees : FUN_81e01030@0x81e01030, FUN_88000474@0x88000474, FUN_88000a88@0x88000a88, boot_KeypadScanCheck@0x880008a8
 * -------------------------------------------------------------------------- */
void FUN_88000990(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_10;
  undefined4 local_c [2];
  
  iVar1 = DAT_a1a05008;
  if (iVar1 < 0) {
    local_10 = 0;
    local_c[0] = 0;
    FUN_88000a88(&local_10,local_c);
    iVar1 = boot_KeypadScanCheck(local_10,local_c[0]);
    if (iVar1 != 0) {
      FUN_81e01030(0x56);
      FUN_88000474();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880009c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880009cc (size 24 bytes)
 * MMIO    : 0xa1a000a0
 * -------------------------------------------------------------------------- */
void boot_SectorSetMarker(void)

{
  uint uVar1;
  
  DAT_81c00278 = &DAT_81c0024c;
  uVar1 = DAT_a1a000a0;
  DAT_a1a000a0 = uVar1 | 0x400000;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880009f4 (size 18 bytes)
 * Callees : boot_SectorSetMarker@0x880009cc
 * -------------------------------------------------------------------------- */
void FUN_880009f4(undefined4 param_1)

{
  DAT_81c0024c = param_1;
  boot_SectorSetMarker();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a0c (size 24 bytes)
 * Callees : boot_SectorSetMarker@0x880009cc
 * -------------------------------------------------------------------------- */
void FUN_88000a0c(undefined4 param_1,undefined4 param_2)

{
  DAT_81c00250 = 0xb0075ec7;
  DAT_81c00254 = param_1;
  DAT_81c00258 = param_2;
  boot_SectorSetMarker();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a2c (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88000a2c(undefined4 param_1)

{
  DAT_81c00260 = param_1;
  DAT_81c0025c = 0xebc00e28;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a40 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88000a40(undefined1 param_1)

{
  DAT_81c00264 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a4c (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88000a4c(void)

{
  return DAT_81c00264;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a58 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined * FUN_88000a58(void)

{
  return &DAT_88000ac8;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a64 (size 32 bytes)
 * Strings : [S]>3XXX*0#<6XXX789VXXXX456MXXXX123^XXXXXXXXXXXXXXXXXXXXXXXXXXXX0M
 * -------------------------------------------------------------------------- */
uint FUN_88000a64(char param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ("[S]>3XXX*0#<6XXX789VXXXX456MXXXX123^XXXXXXXXXXXXXXXXXXXXXXXXXXXX0M"[uVar1] == param_1) {
      return uVar1 & 0xff;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x40);
  return 0xff;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a88 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88000a88(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = "0M";
  *param_2 = 2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000a98 (size 10 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88000a98(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = &DAT_88000b3c;
  *param_2 = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000aa8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88000aa8(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88000aac (size 22 bytes)
 * Callees : FUN_88000a4c@0x88000a4c
 * -------------------------------------------------------------------------- */
undefined * FUN_88000aac(void)

{
  int iVar1;
  
  iVar1 = FUN_88000a4c();
                    /* WARNING: Treating indirect jump as return */
  return &DAT_88000ad0 + iVar1 * 8;
}

