/*
 * Reconstructed module: hal_gpio_lps_cfg.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 33
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x880052ec (size 366 bytes)
 * MMIO    : 0xa1a00000, 0xa1a00040, 0xa1a00044, 0xa1a00048, 0xa1a01000, 0xa1a01008, 0xa1a01018, 0xa1a0101c, 0xa1a03030, 0xa1a03034, 0xa1a0f048, 0xa1a0f054, 0xa1a0f058
 * Callees : FUN_81c03628@0x81c03628, FUN_81c03bec@0x81c03bec, FUN_81c04110@0x81c04110, FUN_81c04210@0x81c04210, FUN_880356f0@0x880356f0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_880052ec(char param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_30;
  uint local_18;
  
  uVar3 = DAT_823760c0;
  FUN_880356f0();
  FUN_81c03628();
  FUN_81c04110(2);
  FUN_81c03bec(0);
  if (param_1 == '\0') {
    uVar5 = DAT_a1a01008;
    uVar5 = uVar5 | 0x808000;
    DAT_a1a01018 = 0;
    DAT_a1a0f054 = 0x1f;
    local_18 = DAT_a1a0f058;
    DAT_a1a0f058 = 0x1c;
    DAT_a1a0f048 = uVar3 | 0xf01;
  }
  else {
    DAT_a1a01018 = 0;
    _DAT_a1902018 = 0;
    DAT_a1a0f054 = 0x1f;
    local_18 = DAT_a1a0f058;
    DAT_a1a0f058 = 0x1c;
    DAT_a1a0f048 = uVar3 | 0xf00;
    uVar5 = 0;
  }
  hwp_sysCtrl = 0xa50001;
  DAT_a1a00048 = 0x40000410;
  local_30 = 0;
  do {
    local_30 = local_30 + 1;
  } while (local_30 < 10);
  uVar1 = DAT_a1a00044;
  DAT_a1a00044 = uVar1 & 0xefffefff;
  uVar1 = DAT_a1a00044;
  DAT_a1a00044 = uVar1 & 0xffefffef;
  DAT_a1a00044 = 0;
  DAT_a1a03030 = DAT_81c085f0;
  DAT_a1a00048 = 0x48001411;
  if (param_1 == '\0') {
    DAT_a1a0f048 = uVar3 | 1;
  }
  else {
    do {
      DAT_a1a0f048 = uVar3;
      uVar1 = DAT_a1a0f048;
    } while (uVar1 != uVar3);
    DAT_a1a00040 = 0x40000;
  }
  DAT_a1a01018 = uVar5;
  DAT_a1a0101c = 1;
  DAT_a1a03034 = DAT_81c085f0;
  do {
    DAT_a1a0f058 = 0xc;
    iVar4 = DAT_a1a0f058;
  } while (iVar4 != 0xc);
  DAT_a1a01018 = 0x800000;
  uVar5 = DAT_a1a0f054;
  while ((uVar5 & 8) == 0) {
    DAT_a1a0101c = 1;
    uVar5 = DAT_a1a0f054;
  }
  hwp_sysCtrl = 0xa50000;
  FUN_81c03bec(2);
  DAT_a1a0f058 = 4;
  FUN_81c04210();
  DAT_a1a0f048 = uVar3 | 0xf01;
  DAT_a1a0f054 = 8;
  DAT_a1a0f048 = uVar3 | 0x10000f01;
  uVar3 = DAT_a1a0f054;
  while ((uVar3 & 4) == 0) {
    DAT_a1a0101c = 1;
    uVar3 = DAT_a1a0f054;
  }
  DAT_a1a0f054 = 4;
  if ((local_18 & 0x10) == 0) {
    DAT_a1a0f054 = 0x10;
  }
  DAT_a1a0f058 = local_18;
  uVar2 = hwp_sysIrq;
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007320 (size 28 bytes)
 * Callees : FUN_81c03a94@0x81c03a94, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_GpioClr(undefined4 param_1,undefined1 param_2)

{
  int in_t8;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_t8 == 0) {
    FUN_81c03a94(param_2);
  }
  else {
    FUN_82006e60(&DAT_82007234);
  }
                    /* WARNING: Could not recover jumptable at 0x8800734c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007360 (size 96 bytes)
 * MMIO    : 0xa1a03010, 0xa1a03030
 * Callees : FUN_81c03a84@0x81c03a84, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_GpioSet(uint param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0x20018) {
    param_1 = 0x20019;
  }
  else if (param_1 == 0x20019) {
    param_1 = 0x20018;
  }
  uVar1 = param_1 >> 0x10;
  if (uVar1 == 2) {
    DAT_a1a03010 = 1 << (param_1 & 0x1f);
    goto LAB_880073ba;
  }
  if (uVar1 < 3) {
    if (uVar1 == 1) goto LAB_880073ba;
  }
  else {
    if (uVar1 == 3) {
      DAT_a1a03030 = 1 << (param_1 & 0x1f);
      goto LAB_880073ba;
    }
    if (uVar1 == 4) {
      FUN_81c03a84(param_1 & 0xff);
      goto LAB_880073ba;
    }
  }
  FUN_82006e60(&DAT_82007234);
LAB_880073ba:
                    /* WARNING: Could not recover jumptable at 0x880073bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88014994 (size 2008 bytes)
 * MMIO    : 0xa1a000fc, 0xa1a03004, 0xa1a03014, 0xa1a03034, 0xa1a15000, 0xa1a15018, 0xa1a24000, 0xa1a24008, 0xa1a2400c, 0xa1a24010, 0xa1a24014
 * Callees : FUN_82006e60@0x82006e60, FUN_88045368@0x88045368
 * -------------------------------------------------------------------------- */
void FUN_88014994(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  bVar1 = *(byte *)(param_1 + 0x5c);
  if ((bVar1 & 1) == 0) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
        if ((bVar1 & 2) != 0) {
          FUN_82006e60(&DAT_8200374c);
        }
        if ((*(byte *)(param_1 + 0x5c) & 4) != 0) {
          FUN_82006e60(&DAT_8200377c);
        }
        local_18 = 0;
        if ((*(byte *)(param_1 + 0x5c) & 8) != 0) {
          FUN_82006e60(&DAT_820037ac);
        }
      }
      else {
        if ((bVar1 & 2) != 0) {
          FUN_82006e60(&DAT_820036f8);
        }
        local_18 = 0x1000;
      }
    }
    else {
      if ((bVar1 & 4) != 0) {
        FUN_82006e60(&DAT_82003720);
      }
      if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
        if ((*(byte *)(param_1 + 0x5c) & 2) == 0) {
          local_18 = 0x4000000;
        }
        else {
          local_18 = 0x14000000;
        }
      }
      else {
        local_18 = 0x4001000;
        if ((*(byte *)(param_1 + 0x5c) & 2) != 0) {
          local_18 = 0x4001000;
          FUN_82006e60(&DAT_820036f8);
        }
      }
      if ((*(byte *)(param_1 + 0x5c) & 8) != 0) {
        uVar3 = 0x40000000;
        goto LAB_88014a80;
      }
    }
  }
  else {
    if (((*(byte *)(param_1 + 0x3e) & 2) != 0) && (*(char *)(param_1 + 0x40) != '\0')) {
      FUN_82006e60(&DAT_82003698);
    }
    if ((*(byte *)(param_1 + 0x5c) & 8) != 0) {
      FUN_82006e60(&DAT_820036c8);
    }
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x5c) & 2) == 0) {
        local_18 = 0x8000000;
      }
      else {
        local_18 = 0x18000000;
      }
    }
    else {
      local_18 = 0x8001000;
      if ((*(byte *)(param_1 + 0x5c) & 2) != 0) {
        local_18 = 0x8001000;
        FUN_82006e60(&DAT_820036f8);
      }
    }
    if ((*(byte *)(param_1 + 0x5c) & 4) != 0) {
      uVar3 = 0x20000000;
LAB_88014a80:
      local_18 = local_18 | uVar3;
    }
  }
  if (((*(byte *)(param_1 + 0x44) & 1) != 0) || ((*(byte *)(param_1 + 0x50) & 1) != 0)) {
    local_18 = local_18 | 1;
  }
  if ((*(byte *)(param_1 + 0x60) & 1) == 0) {
    local_18 = local_18 | 4;
  }
  local_1c = 0;
  if ((*(byte *)(param_1 + 0x60) & 2) == 0) {
    local_18 = local_18 | 8;
    local_1c = 0x80;
  }
  if ((*(byte *)(param_1 + 0x32) & 4) != 0) {
    local_18 = local_18 | 0x10;
  }
  if (*(char *)(param_1 + 0x42) == '\x01') {
    if ((*(byte *)(param_1 + 0x3c) & 1) != 0) {
      FUN_82006e60(&DAT_820037dc);
    }
    if ((*(byte *)(param_1 + 0x3c) & 2) != 0) {
      FUN_82006e60(&DAT_820037dc);
    }
    if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
      FUN_82006e60(&DAT_82003800);
    }
    if ((*(uint *)(param_1 + 0x74) & 0x18) == 0) {
      uVar3 = 1;
      local_28 = 0x80;
    }
    else {
      FUN_82006e60(&DAT_82003824);
      uVar3 = 1;
      local_28 = 0x80;
    }
  }
  else {
    if ((*(ushort *)(param_1 + 0x3c) & 0x202) == 0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        uVar3 = 0x14001;
      }
      else {
        local_18 = local_18 | 0x20;
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
      if ((*(byte *)(param_1 + 0x3c) & 2) == 0) {
        uVar3 = 0x4001;
      }
      if ((*(byte *)(param_1 + 0x3d) & 2) == 0) {
        uVar3 = uVar3 | 0x10000;
      }
      if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
        FUN_82006e60(&DAT_8200384c);
      }
    }
    if ((*(byte *)(param_1 + 0x3c) & 3) == 0) {
      uVar3 = uVar3 | 0x9000;
    }
    if ((*(byte *)(param_1 + 0x43) & 3) == 0) {
      if ((*(uint *)(param_1 + 0x74) & 0x10) == 0) {
        local_1c = local_1c | 0x200;
        local_18 = local_18 | 0x200000;
      }
    }
    else if ((*(uint *)(param_1 + 0x74) & 0x10) != 0) {
      FUN_82006e60(&DAT_82003870);
    }
    if ((*(byte *)(param_1 + 0x43) & 3) == 0) {
      if ((*(uint *)(param_1 + 0x74) & 8) != 0) goto LAB_88014c60;
      local_1c = local_1c | 0x100;
      local_18 = local_18 | 0x400000;
      local_28 = 0;
    }
    else if ((*(uint *)(param_1 + 0x74) & 8) == 0) {
LAB_88014c60:
      local_28 = 0;
    }
    else {
      FUN_82006e60(&DAT_82003898);
      local_28 = 0;
    }
  }
  if ((*(byte *)(param_1 + 0x43) & 2) == 0) {
    if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
      if (*(char *)(param_1 + 9) < '\0') {
        local_18 = local_18 | 0x40;
      }
      else {
        uVar3 = uVar3 | 0x40;
      }
    }
    else if (*(char *)(param_1 + 9) < '\0') {
      puVar5 = &DAT_82003910;
      goto LAB_88014cae;
    }
  }
  else {
    local_28 = local_28 | 0x8000;
    if (*(char *)(param_1 + 9) < '\0') {
      FUN_82006e60(&DAT_820038c0);
    }
    puVar5 = &DAT_820038e8;
    if ((*(byte *)(param_1 + 0x3c) & 1) != 0) {
LAB_88014cae:
      FUN_82006e60(puVar5);
    }
  }
  local_20 = uVar3 | 0x300000;
  uVar6 = *(uint *)(param_1 + 0x34);
  if (uVar6 < 4) {
    if (uVar6 < 2) {
      if (uVar6 != 1) goto LAB_88014d08;
      DAT_a1a15018 = 8;
      hwp_debugUart = 1;
    }
  }
  else if (uVar6 == 4) {
    local_18 = local_18 | 0x80;
    if (*(int *)(param_1 + 0x38) != 1) {
      FUN_82006e60(&DAT_8200393c);
    }
  }
  else {
LAB_88014d08:
    FUN_82006e60(&DAT_82003970);
  }
  if (*(int *)(param_1 + 0x34) != 4) {
    iVar4 = *(int *)(param_1 + 0x38);
    if ((*(byte *)(param_1 + 0x43) & 2) == 0) {
      if (iVar4 == 2) {
        local_20 = uVar3 | 0x3000a0;
      }
      else if (iVar4 != 3) {
        if (iVar4 != 1) goto LAB_88014d58;
        local_20 = uVar3 | 0x3021a0;
      }
    }
    else {
      local_20 = uVar3 | 0x3021a0;
      if (2 < iVar4 - 1U) {
LAB_88014d58:
        FUN_82006e60(&DAT_82003994);
      }
    }
  }
  uVar3 = DAT_a1a000fc;
  DAT_a1a000fc = uVar3 & 0xffffffbf;
  if ((*(byte *)(param_1 + 0x43) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x10) & 2) == 0) {
      if (*(char *)(param_1 + 0x15) == '\0') {
        local_1c = local_1c | 0x40;
        local_18 = local_18 | 0x100;
      }
      else {
        local_18 = local_18 | 0x100;
      }
    }
    else if (*(char *)(param_1 + 0x15) != '\0') {
      puVar5 = &DAT_82003a04;
      goto LAB_88014db4;
    }
  }
  else {
    uVar3 = DAT_a1a000fc;
    DAT_a1a000fc = uVar3 | 1;
    if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
      FUN_82006e60(&DAT_820039b8);
    }
    puVar5 = &DAT_820039dc;
    if (*(char *)(param_1 + 0x15) != '\0') {
LAB_88014db4:
      FUN_82006e60(puVar5);
    }
  }
  if (*(char *)(param_1 + 0x41) == '\0') {
    local_18 = local_18 | 0x400;
  }
  bVar1 = *(byte *)(param_1 + 10);
  if (*(char *)(param_1 + 0x14) == '\0') {
    if ((bVar1 & 0x40) == 0) {
      local_1c = local_1c | 1;
    }
    else {
      local_18 = local_18 | 0x4000;
    }
    if ((*(byte *)(param_1 + 0x3e) & 3) == 0) {
      local_1c = local_1c | 0x1e;
      uVar3 = local_18;
    }
    else {
      uVar3 = local_18 | 0x10000;
      if (((*(byte *)(param_1 + 0x3e) & 2) != 0) && (uVar3 = local_18 | 0xd0000, (char)bVar1 < '\0')
         ) {
        FUN_82006e60(&DAT_82003aa4);
      }
    }
    if (*(char *)(param_1 + 10) < '\0') {
      uVar3 = uVar3 | 0x40000;
    }
    else {
      local_1c = local_1c | 0x20;
    }
    if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
      local_20 = local_20 | 0x1000000;
    }
  }
  else {
    uVar3 = local_18 | 0x1a8000;
    if ((bVar1 & 0xc0) != 0) {
      FUN_82006e60(&DAT_82003a24);
    }
    if ((*(byte *)(param_1 + 0x3e) & 3) != 0) {
      FUN_82006e60(&DAT_82003a54);
    }
    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
      FUN_82006e60(&DAT_82003a7c);
    }
  }
  if ((*(byte *)(param_1 + 10) & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x10) & 8) == 0) {
      local_20 = local_20 | 0x200;
    }
    else {
      uVar3 = uVar3 | 0x800000;
    }
  }
  else if ((*(byte *)(param_1 + 0x10) & 8) != 0) {
    FUN_82006e60(&DAT_82003ad0);
  }
  if ((*(byte *)(param_1 + 9) & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
      local_20 = local_20 | 0x400;
    }
    else {
      uVar3 = uVar3 | 0x1000000;
    }
  }
  else if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
    FUN_82006e60(&DAT_82003b08);
  }
  if ((*(uint *)(param_1 + 0x74) & 0x20) != 0) {
    FUN_82006e60(&DAT_82003b3c);
  }
  local_24 = local_20 | 0xc;
  if ((*(byte *)(param_1 + 9) & 0x40) == 0) {
    local_24 = local_20 | 0xe;
  }
  if ((*(byte *)(param_1 + 0x43) & 3) == 0) {
    if ((*(byte *)(param_1 + 0x31) & 0x40) == 0) {
      if (*(char *)(param_1 + 8) == '\0') {
        local_24 = local_24 | 0x10;
      }
    }
    else {
      uVar3 = uVar3 | 0x2000;
      if (*(char *)(param_1 + 8) != '\0') {
        puVar5 = &DAT_82003bb8;
        goto LAB_88014f4c;
      }
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x31) & 0x40) != 0) {
      FUN_82006e60(&DAT_82003b64);
    }
    puVar5 = &DAT_82003b90;
    if (*(char *)(param_1 + 8) != '\0') {
LAB_88014f4c:
      FUN_82006e60(puVar5);
    }
  }
  if ((*(byte *)(param_1 + 0x31) & 0x31) != 0x31) {
    FUN_82006e60(&DAT_82003be4);
  }
  if (((*(uint *)(param_1 + 0x6c) & 0x20800) != 0) || ((*(uint *)(param_1 + 0x68) & 0x20800) != 0))
  {
    FUN_82006e60(&DAT_82003c0c);
  }
  if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
    local_24 = local_24 | 0x400000;
  }
  if ((*(byte *)(param_1 + 0x32) & 2) == 0) {
    local_24 = local_24 | 0x800000;
  }
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    local_24 = local_24 | 0x2000000;
  }
  if (*(char *)(param_1 + 0x42) == '\x02') {
    if ((*(byte *)(param_1 + 0x60) & 4) != 0) {
      FUN_82006e60(&DAT_82003c44);
    }
    if ((*(byte *)(param_1 + 0x60) & 0x14) == 0x10) {
      FUN_82006e60(&DAT_82003c44);
    }
    local_28 = local_28 | 0x100;
    local_24 = local_24 | 0xa0000000;
  }
  else if (((*(byte *)(param_1 + 0x60) & 4) == 0) && ((*(byte *)(param_1 + 0x60) & 0x10) == 0)) {
    local_24 = local_24 | 0xfc0c0000;
  }
  if (*(char *)(param_1 + 0x42) == '\x03') {
    local_28 = local_28 | 0x180;
    if ((*(byte *)(param_1 + 0x43) & 0x3c) != 0) {
      FUN_82006e60(&DAT_82003c74);
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x43);
    if ((bVar1 & 4) != 0) {
      local_28 = local_28 | 0x200;
    }
    if ((bVar1 & 8) != 0) {
      local_28 = local_28 | 0x400;
    }
    if ((bVar1 & 0x10) != 0) {
      local_28 = local_28 | 0x800;
    }
    if ((bVar1 & 0x20) != 0) {
      local_28 = local_28 | 0x1000;
    }
  }
  if ((*(byte *)(param_1 + 0x43) & 0x40) != 0) {
    local_28 = local_28 | 0x2000;
  }
  if ((char)*(byte *)(param_1 + 0x43) < '\0') {
    local_28 = local_28 | 0x4000;
  }
  DAT_a1a24010 = *(undefined4 *)(param_1 + 0x78);
  DAT_a1a24014 = local_28;
  uVar6 = DAT_a1a24014;
  DAT_a1a24014 = uVar6 | 0x10000;
  if ((*(uint *)(param_1 + 0x6c) & ~local_24) != 0) {
    FUN_82006e60(&DAT_82003cac);
  }
  if ((*(uint *)(param_1 + 0x68) & ~local_24) != 0) {
    FUN_82006e60(&DAT_82003cd4);
  }
  if ((*(uint *)(param_1 + 0x68) & *(uint *)(param_1 + 0x6c)) != 0) {
    FUN_82006e60(&DAT_82003d14);
  }
  if ((~local_1c & *(uint *)(param_1 + 0x70)) != 0) {
    FUN_82006e60(&DAT_82003d48);
  }
  sVar2 = *(short *)(param_1 + 0x66);
  if (1 < (ushort)(sVar2 - 2U)) {
    if (sVar2 != 1) {
      FUN_82006e60(&DAT_82003dd8);
    }
    goto LAB_88015146;
  }
  if (sVar2 == 2) {
    puVar5 = &DAT_82003d70;
    if ((1 << (*(ushort *)(param_1 + 100) & 0x1f) & *(uint *)(param_1 + 0x6c)) == 0)
    goto LAB_8801512c;
  }
  else if ((1 << (*(ushort *)(param_1 + 100) & 0x1f) & *(uint *)(param_1 + 0x70)) == 0) {
    puVar5 = &DAT_82003da4;
LAB_8801512c:
    FUN_82006e60(puVar5);
  }
  FUN_88045368();
LAB_88015146:
  DAT_a1a03014 = *(undefined4 *)(param_1 + 0x68);
  DAT_a1a03004 = *(undefined4 *)(param_1 + 0x68);
  DAT_a1a03034 = local_1c;
  if (*(char *)(param_1 + 0x15) != '\0') {
    DAT_a1a03034 = 0x40;
  }
  DAT_a1a24008 = local_24;
  DAT_a1a2400c = uVar3;
                    /* WARNING: Could not recover jumptable at 0x88015168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017a80 (size 58 bytes)
 * MMIO    : 0xa1a03020, 0xa1a03024
 * -------------------------------------------------------------------------- */
void FUN_88017a80(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a03024;
  DAT_a1a03020 = uVar1 & 0xff;
  puVar2 = &DAT_8238ec68;
  uVar3 = 0;
  do {
    if (((1 << (uVar3 & 0x1f) & uVar1 & 0xff) != 0) && ((code *)*puVar2 != (code *)0x0)) {
      (*(code *)*puVar2)();
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 != 8);
                    /* WARNING: Could not recover jumptable at 0x88017ab6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017b20 (size 56 bytes)
 * MMIO    : 0xa1a03020
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88017b20(uint param_1)

{
  int in_v0;
  
  if (in_v0 != 1) {
    if (in_v0 != 2) {
      FUN_82006e60(DAT_820072bc);
    }
    if (7 < param_1 - 0x20000) {
      FUN_82006e60(DAT_820072c0);
    }
    DAT_a1a03020 = 1 << (param_1 & 0x1f);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017b6c (size 186 bytes)
 * MMIO    : 0xa1a03018, 0xa1a0301c
 * Callees : FUN_82006e60@0x82006e60, FUN_82006f8c@0x82006f8c
 * -------------------------------------------------------------------------- */
void FUN_88017b6c(uint param_1,char *param_2)

{
  int in_v0;
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 1) {
    if (in_v0 != 2) {
      FUN_82006e60(DAT_820072bc);
    }
    if (7 < param_1 - 0x20000) {
      FUN_82006e60(DAT_820072c0);
    }
    FUN_82006f8c(param_1);
    if (*param_2 == '\0') {
      uVar2 = 1 << (param_1 & 0x1f) & 0xff;
      uVar1 = 0;
    }
    else {
      uVar1 = 1 << (param_1 & 0x1f) & 0xff;
      uVar2 = 0;
    }
    if (param_2[1] == '\0') {
      uVar2 = uVar2 | 0x100 << (param_1 & 0x1f) & 0xffffU;
    }
    else {
      uVar1 = uVar1 | 0x100 << (param_1 & 0x1f) & 0xffffU;
    }
    if (param_2[2] == '\0') {
      uVar2 = uVar2 | (1 << (param_1 & 0x1f) & 0xffU) << 0x10;
    }
    else {
      uVar1 = uVar1 | (1 << (param_1 & 0x1f) & 0xffU) << 0x10;
    }
    if (param_2[3] == '\0') {
      uVar2 = uVar2 | (1 << (param_1 & 0x1f)) << 0x18;
    }
    else {
      uVar1 = uVar1 | (1 << (param_1 & 0x1f)) << 0x18;
    }
    DAT_a1a0301c = uVar2;
    DAT_a1a03018 = uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x88017c22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880356f0 (size 32 bytes)
 * MMIO    : 0xa1a2401c
 * -------------------------------------------------------------------------- */
void FUN_880356f0(void)

{
  if (DAT_823761b8 == 0) {
    if (DAT_823761b0 == 1) {
      DAT_823761c0 = 0;
    }
    DAT_a1a2401c = 0x13f;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035720 (size 6 bytes)
 * MMIO    : 0xa1a24000, 0xa1a24024
 * -------------------------------------------------------------------------- */
void FUN_88035720(undefined4 param_1)

{
  DAT_a1a24024 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803572c (size 6 bytes)
 * MMIO    : 0xa1a24000, 0xa1a24028
 * -------------------------------------------------------------------------- */
void FUN_8803572c(undefined4 param_1)

{
  DAT_a1a24028 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035738 (size 10 bytes)
 * MMIO    : 0xa1a2402c
 * -------------------------------------------------------------------------- */
void FUN_88035738(uint param_1)

{
  DAT_a1a2402c = param_1 & 0xf;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035748 (size 10 bytes)
 * MMIO    : 0xa1a24030
 * -------------------------------------------------------------------------- */
void FUN_88035748(uint param_1)

{
  DAT_a1a24030 = param_1 & 0xf;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803577c (size 28 bytes)
 * MMIO    : 0xa1a2401c, 0xa1a24020
 * Callees : FUN_88035758@0x88035758
 * -------------------------------------------------------------------------- */
void FUN_8803577c(void)

{
  FUN_88035758();
  DAT_a1a24020 = 0;
  DAT_a1a2401c = 0x13c;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803579c (size 40 bytes)
 * MMIO    : 0xa1a24018
 * -------------------------------------------------------------------------- */
void FUN_8803579c(byte *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_a1a24018;
  *(undefined4 *)param_1 = uVar1;
  if (DAT_823761ac == 0) {
    *param_1 = *param_1 & 0xdf;
    return;
  }
  if (DAT_823761ac == 1) {
    *param_1 = *param_1 | 0x20;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880359a4 (size 280 bytes)
 * MMIO    : 0xa1a24000, 0xa1a24020
 * Callees : FUN_82013648@0x82013648, FUN_82013f74@0x82013f74, FUN_82013ff8@0x82013ff8, FUN_880358b8@0x880358b8, FUN_8803594c@0x8803594c, FUN_880434b8@0x880434b8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880359a4(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int local_30;
  uint local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  
  if ((param_1 & 8) != 0) {
    param_1 = param_1 & 0xfffffff7 | 2;
  }
  uVar2 = param_1;
  if (DAT_823761b4 != '\0') {
    uVar2 = param_1 & 0xfffffffe;
  }
  uVar4 = 0;
  _DAT_823761c4 = param_1;
  if ((param_1 & 6) == 0) {
LAB_880359f2:
    local_20 = uVar4;
  }
  else {
    uVar2 = uVar2 & 0xfffffffb | 2;
    if (DAT_823761b5 == '\0') {
      iVar1 = FUN_82013648();
      if (iVar1 != 0) {
        uVar4 = 1;
        goto LAB_880359f2;
      }
      if (DAT_823761a8 != '\0') goto LAB_88035a04;
    }
    else if (DAT_823761a8 == '\0') {
LAB_88035a04:
      uVar4 = 0;
      local_20 = 1;
      goto LAB_88035a12;
    }
    uVar4 = 1;
    local_20 = 0;
  }
LAB_88035a12:
  uVar3 = (undefined1)uVar4;
  if (((_DAT_823761c4 & 0x1e) == 0) && (DAT_823761ac != 2)) {
    uVar2 = uVar2 & 0xfffffff3 | 2;
    if (DAT_823761a8 == '\0') {
      local_1c = 1;
      local_20 = 1;
    }
    else {
      uVar3 = 1;
      local_1c = 1;
    }
  }
  else {
    local_1c = 0;
  }
  FUN_880358b8((_DAT_823761c4 & 8) != 0);
  local_18 = (uint)((_DAT_823761c4 & 6) != 0);
  FUN_82013ff8(local_18);
  DAT_a1a24020 = uVar2;
  FUN_82013f74(local_18);
  if (DAT_823761b8 - 2U < 2) {
    FUN_8803594c(1,local_18);
  }
  local_30 = DAT_823761b8;
  local_2c = _DAT_823761c4;
  local_24 = (undefined1)local_1c;
  local_23 = (undefined1)local_20;
  local_28 = uVar2;
  local_22 = uVar3;
  FUN_880434b8(&local_30);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035afc (size 40 bytes)
 * MMIO    : 0xa1a2401c
 * Callees : FUN_880357cc@0x880357cc, FUN_880359a4@0x880359a4
 * -------------------------------------------------------------------------- */
void FUN_88035afc(void)

{
  undefined4 *in_v0;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;
  uint local_10 [3];
  
  *in_v0 = 2;
  if (in_v1 == 0) {
    FUN_880357cc(local_10);
    FUN_880359a4(local_10[0] & 0xfffffffd);
    DAT_a1a2401c = 0x20;
  }
                    /* WARNING: Could not recover jumptable at 0x88035b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035b2c (size 74 bytes)
 * MMIO    : 0xa1a24018
 * Callees : FUN_8803579c@0x8803579c, FUN_880357cc@0x880357cc, FUN_880359a4@0x880359a4
 * -------------------------------------------------------------------------- */
void FUN_88035b2c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  uint local_18 [3];
  
  if (DAT_823761ac == 2) {
    FUN_8803579c(local_18);
    if ((local_18[0] & 0x20) == 0) {
      DAT_823761ac = 0;
      FUN_880357cc(local_18);
      FUN_880359a4(local_18[0] & 0xfffffffd);
      DAT_a1a24018 = 0x23;
    }
    else {
      DAT_823761ac = 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88035b72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035b80 (size 78 bytes)
 * MMIO    : 0xa1a2401c
 * Callees : FUN_880432b4@0x880432b4
 * -------------------------------------------------------------------------- */
void FUN_88035b80(uint param_1)

{
  uint uVar1;
  
  if (((param_1 & 0x20) != 0) && (DAT_823761ac != 2)) {
    DAT_823761ac = 0;
    param_1 = param_1 & 0xffffffdf;
  }
  uVar1 = param_1 & 0xfffffffc;
  if (DAT_823761b0 == 1) {
    uVar1 = param_1 & 0xffffffe0;
  }
  DAT_a1a2401c = uVar1;
  FUN_880432b4(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035bdc (size 38 bytes)
 * MMIO    : 0xa1a24000, 0xa1a24018
 * Callees : FUN_880432b4@0x880432b4
 * -------------------------------------------------------------------------- */
void FUN_88035bdc(uint param_1)

{
  if (((param_1 & 0x20) != 0) && (DAT_823761ac != 2)) {
    DAT_823761ac = 1;
  }
  DAT_a1a24018 = param_1;
  FUN_880432b4(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88035e30 (size 32 bytes)
 * MMIO    : 0xa1a24018
 * Callees : FUN_820145e8@0x820145e8
 * -------------------------------------------------------------------------- */
void FUN_88035e30(void)

{
  uint uVar1;
  
  FUN_820145e8(2,1);
  uVar1 = DAT_a1a24018;
  if ((uVar1 & 1) == 0) {
    DAT_a1a24018 = 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88036e34 (size 1598 bytes)
 * Ghidra  : FUN_88036e34 -> inferred usbConfigure_88036e34
 * MMIO    : 0xa1a24000, 0xa1a80800
 * Strings : usbConfigure: Endpoint not valid | SpreadTrum Technologies | Configuration descriptor too big %i
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e03d70@0x81e03d70, FUN_82006e60@0x82006e60, FUN_880361c8@0x880361c8, FUN_88036290@0x88036290, FUN_880362c0@0x880362c0, FUN_88036304@0x88036304, FUN_88036654@0x88036654
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usbConfigure_88036e34(void)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined1 *puVar19;
  byte bVar20;
  ushort uVar21;
  int local_28;
  
  bVar20 = DAT_a236d951;
  pcVar7 = DAT_82016d60;
  switch(DAT_82016dd9) {
  case 0:
    DAT_82016dd8 = DAT_a236d950;
    DAT_82016dda = DAT_a236d954;
    if (_DAT_a236d956 == 0) {
      if ((DAT_a236d950 & 0x80) == 0) {
        DAT_82016dd9 = 3;
      }
      else {
        DAT_82016dd9 = 4;
      }
    }
    else if ((DAT_a236d950 & 0x80) == 0) {
      DAT_82016dd9 = 2;
    }
    else {
      DAT_82016dd9 = 1;
    }
    if ((DAT_a236d950 & 0x1f) == 1) {
      uVar18 = FUN_88036304(_DAT_a236d954 & 0xff,0,&DAT_a236d950);
      if (1 < uVar18) goto LAB_88037470;
      bVar20 = (&DAT_88082fa8)[uVar18];
      uVar18 = (uint)(bVar20 < 2);
LAB_8803735c:
      if (uVar18 == 0) {
        return;
      }
    }
    else if ((DAT_a236d950 & 0x1f) == 2) {
      if (DAT_a236d951 == 0) {
        DAT_a236d991 = DAT_a236d951;
        DAT_a236d990 = 1;
        FUN_88036a88(0,&DAT_a236d990,2,0);
      }
      bVar20 = bVar20 < 2;
      uVar18 = FUN_880362c0(DAT_a236d954,0,&DAT_a236d950);
      if (uVar18 != 0) {
        uVar18 = uVar18 ^ 1;
        goto LAB_8803735c;
      }
LAB_8803746c:
      bVar20 = 1;
    }
    else {
      if ((DAT_a236d950 & 0x1f) == 0) {
        if (DAT_a236d951 == 5) {
          uVar18 = DAT_a1a80800;
          DAT_a1a80800 = (DAT_a236d952 & 0x7f) << 4 | uVar18;
          goto LAB_8803746c;
        }
        if (DAT_a236d951 < 6) {
          if (DAT_a236d951 == 0) {
            DAT_a236d990 = 1;
            DAT_a236d991 = DAT_a236d951;
            uVar18 = 2;
LAB_88037300:
            FUN_88036a88(0,&DAT_a236d990,uVar18,0);
            goto LAB_8803746c;
          }
        }
        else if (DAT_a236d951 == 6) {
          if (DAT_82016d60 != (char *)0x0) {
            uVar21 = _DAT_a236d952 >> 8;
            if (uVar21 == 2) {
              puVar19 = *(undefined1 **)(*(int *)(DAT_82016d60 + 0xc) + (_DAT_a236d952 & 0xff) * 4);
              DAT_a236d991 = 2;
              DAT_a236d990 = 9;
              DAT_a236d994 = '\0';
              uVar18 = 9;
              if (*(int *)(puVar19 + 4) != 0) {
                FUN_81e035c0(&DAT_a236d999,*(int *)(puVar19 + 4),8);
                uVar18 = 0x11;
              }
              local_28 = 0;
              if (*(int *)(puVar19 + 8) != 0) {
                while( true ) {
                  cVar2 = DAT_a236d994;
                  puVar6 = *(undefined1 **)(*(int *)(puVar19 + 8) + local_28);
                  if (puVar6 == (undefined1 *)0x0) break;
                  puVar15 = &DAT_a236d990 + uVar18;
                  if (puVar6[0x10] == -1) {
                    uVar9 = (**(code **)(puVar6 + 8))(puVar15);
                    uVar9 = uVar9 & 0xffff;
                  }
                  else {
                    *puVar15 = 9;
                    (&DAT_a236d991)[uVar18] = 4;
                    (&DAT_a236d992)[uVar18] = cVar2;
                    (&DAT_a236d993)[uVar18] = 0;
                    if (*(int *)(puVar6 + 4) == 0) {
                      uVar9 = 9;
                      uVar4 = 0;
                    }
                    else {
                      uVar9 = 9;
                      for (uVar4 = 0; puVar17 = *(undefined1 **)(*(int *)(puVar6 + 4) + uVar4 * 4),
                          puVar17 != (undefined1 *)0x0; uVar4 = uVar4 + 1 & 0xff) {
                        puVar16 = puVar15 + uVar9;
                        *puVar16 = 7;
                        puVar16[1] = 5;
                        puVar16[2] = *puVar17;
                        puVar16[3] = (char)*(undefined4 *)(puVar17 + 4);
                        puVar16[4] = 0x40;
                        puVar16[5] = 0;
                        puVar16[6] = (char)*(undefined2 *)(puVar17 + 8);
                        uVar9 = uVar9 + 7 & 0xffff;
                      }
                    }
                    (&DAT_a236d994)[uVar18] = (char)uVar4;
                    (&DAT_a236d995)[uVar18] = *puVar6;
                    (&DAT_a236d996)[uVar18] = puVar6[1];
                    (&DAT_a236d997)[uVar18] = puVar6[2];
                    uVar3 = FUN_88036cf4(*(undefined4 *)(puVar6 + 8));
                    (&DAT_a236d998)[uVar18] = uVar3;
                  }
                  if (*(char *)(*(int *)(*(int *)(puVar19 + 8) + local_28) + 0x10) != -1) {
                    DAT_a236d994 = DAT_a236d994 + '\x01';
                  }
                  uVar18 = uVar9 + uVar18 & 0xffff;
                  local_28 = local_28 + 4;
                }
              }
              DAT_a236d995 = puVar19[0x10];
              DAT_a236d996 = FUN_88036cf4(*(undefined4 *)(puVar19 + 0xc));
              DAT_a236d997 = *puVar19;
              DAT_a236d998 = puVar19[1];
              DAT_a236d992 = (undefined1)uVar18;
              DAT_a236d993 = (undefined1)(uVar18 >> 8);
              if (0x100 < uVar18) {
                FUN_82006e60("Configuration descriptor too big %i",uVar18);
              }
            }
            else if (uVar21 == 3) {
              uVar18 = _DAT_a236d952 & 0xff;
              if ((_DAT_a236d952 & 0xff) == 0) {
                DAT_a236d990 = 4;
                DAT_a236d991 = 3;
                DAT_a236d992 = 9;
                DAT_a236d993 = 4;
                uVar18 = 4;
              }
              else {
                if (DAT_82016dde < uVar18) goto LAB_880372d6;
                iVar8 = FUN_81e03d70((&DAT_82016d60)[uVar18 + 7]);
                uVar18 = (iVar8 + 1) * 2 & 0xffff;
                DAT_a236d990 = (undefined1)uVar18;
                DAT_a236d991 = 3;
                pcVar7 = &DAT_a236d992;
                for (pcVar11 = (&DAT_82016d60)[DAT_a236d952 + 7]; *pcVar11 != '\0';
                    pcVar11 = pcVar11 + 1) {
                  *pcVar7 = *pcVar11;
                  pcVar7[1] = '\0';
                  pcVar7 = pcVar7 + 2;
                }
              }
            }
            else if (uVar21 == 1) {
              DAT_a236d992 = 0x10;
              DAT_a236d990 = 0x12;
              DAT_a236d991 = 1;
              DAT_a236d993 = 1;
              DAT_a236d994 = *DAT_82016d60;
              DAT_a236d995 = DAT_82016d60[1];
              DAT_a236d996 = DAT_82016d60[2];
              DAT_a236d997 = 0x40;
              sVar1 = *(short *)(DAT_82016d60 + 4);
              if (sVar1 == 0) {
                DAT_a236d998 = 4;
                DAT_a236d999 = 0x1e;
              }
              else {
                DAT_a236d998 = (undefined1)sVar1;
                DAT_a236d999 = (undefined1)((ushort)sVar1 >> 8);
              }
              uVar18 = (uint)*(ushort *)(DAT_82016d60 + 6);
              if (uVar18 == 0) {
                uVar18 = hwp_cfgRegs;
                DAT_a236d99a = DAT_82016d60[0x18] << 5 | (byte)((uVar18 & 0x7000) >> 0xc);
                uVar18 = 0x900;
              }
              else {
                DAT_a236d99a = (byte)*(ushort *)(DAT_82016d60 + 6);
              }
              DAT_a236d99b = (undefined1)(uVar18 >> 8);
              sVar1 = *(short *)(DAT_82016d60 + 8);
              if (sVar1 == 0) {
                DAT_a236d99c = 0x10;
                DAT_a236d99d = 0x34;
              }
              else {
                DAT_a236d99c = (undefined1)sVar1;
                DAT_a236d99d = (undefined1)((ushort)sVar1 >> 8);
              }
              DAT_a236d99e = FUN_88036cf4("SpreadTrum Technologies");
              DAT_a236d99f = FUN_88036cf4(*(undefined4 *)(pcVar7 + 0x10));
              DAT_a236d9a0 = FUN_88036cf4(*(undefined4 *)(pcVar7 + 0x14));
              uVar18 = 0;
              if (*(int *)(pcVar7 + 0xc) != 0) {
                for (; *(int *)(*(int *)(pcVar7 + 0xc) + uVar18 * 4) != 0;
                    uVar18 = uVar18 + 1 & 0xff) {
                }
              }
              DAT_a236d9a1 = (undefined1)uVar18;
              uVar18 = 0x12;
            }
            else {
LAB_880372d6:
              uVar18 = 0;
            }
            if (_DAT_a236d956 < uVar18) {
              uVar18 = (uint)_DAT_a236d956;
            }
            goto LAB_88037300;
          }
        }
        else if ((DAT_a236d951 == 9) && (DAT_82016d60 != (char *)0x0)) {
          uVar21 = _DAT_a236d952 & 0xff;
          FUN_88036654();
          DAT_82016ddb = 0xff;
          DAT_82016ddd = 0;
          uVar18 = 0;
          while( true ) {
            iVar8 = uVar18 * 4;
            if (*(int *)(*(int *)(DAT_82016d60 + 0xc) + iVar8) == 0) break;
            if (*(byte *)(*(int *)(*(int *)(DAT_82016d60 + 0xc) + iVar8) + 0x10) == uVar21) {
              DAT_82016ddb = (undefined1)uVar18;
              uVar18 = 0;
              if (*(int *)(*(int *)(*(int *)(DAT_82016d60 + 0xc) + iVar8) + 8) != 0) {
                while( true ) {
                  iVar12 = uVar18 * 4;
                  iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_82016d60 + 0xc) + iVar8) + 8) +
                                   iVar12);
                  if (iVar10 == 0) break;
                  uVar4 = 0;
                  if (*(char *)(iVar10 + 0x10) != -1) {
                    for (; pbVar14 = *(byte **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(
                                                  DAT_82016d60 + 0xc) + iVar8) + 8) + iVar12) + 4) +
                                               uVar4 * 4), pbVar14 != (byte *)0x0;
                        uVar4 = uVar4 + 1 & 0xff) {
                      uVar9 = *pbVar14 & 0x7f;
                      if (0xe < (uVar9 - 1 & 0xff)) {
                        FUN_82006e60("usbConfigure: Endpoint not valid");
                      }
                      if ((char)*pbVar14 < '\0') {
                        (&DAT_82016d64)[uVar9 - 1] = *(undefined4 *)(pbVar14 + 0xc);
                        uVar9 = uVar9 | 0x80;
                      }
                      else {
                        (&DAT_82016d60)[uVar9 + 3] = (char *)*(undefined4 *)(pbVar14 + 0xc);
                      }
                      FUN_88036c1c(uVar9,*(undefined4 *)(pbVar14 + 4));
                    }
                  }
                  pcVar5 = *(code **)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_82016d60 + 0xc) +
                                                                iVar8) + 8) + iVar12) + 0xc);
                  if (pcVar5 != (code *)0x0) {
                    (*pcVar5)(4,0);
                  }
                  uVar18 = uVar18 + 1 & 0xff;
                }
                DAT_82016ddd = (undefined1)uVar18;
              }
              break;
            }
            uVar18 = uVar18 + 1 & 0xff;
          }
          goto LAB_8803746c;
        }
      }
LAB_88037470:
      bVar20 = 0;
    }
    if (_DAT_a236d956 == 0) {
      if ((DAT_a236d950 & 0x80) == 0) {
        FUN_88036aec();
      }
      else {
        DAT_82016dd9 = 4;
        FUN_88036b18(0,&DAT_a236d950,0,0);
      }
    }
    if (bVar20 != 0) {
      return;
    }
    if (_DAT_a236d956 == 0) {
      return;
    }
    if ((DAT_a236d950 & 0x80) != 0) {
      FUN_88036a88(0,&DAT_a236d990,0,0);
      return;
    }
    uVar13 = 0x40;
    break;
  case 1:
    iVar8 = FUN_880361c8(0x80);
    if (iVar8 == 0) {
      return;
    }
    if ((DAT_82016dd8 & 0x1f) == 1) {
      FUN_88036304(DAT_82016dda,1,&DAT_a236d950);
    }
    else if ((DAT_82016dd8 & 0x1f) == 2) {
      FUN_880362c0(DAT_82016dda,1,&DAT_a236d950);
    }
    DAT_82016dd9 = 4;
    uVar13 = 0;
    break;
  case 2:
    iVar8 = FUN_880361c8(0);
    if (iVar8 == 0) {
      return;
    }
    if ((DAT_82016dd8 & 0x1f) == 1) {
      FUN_88036304(DAT_82016dda,1,&DAT_a236d950);
    }
    else if ((DAT_82016dd8 & 0x1f) == 2) {
      FUN_880362c0(DAT_82016dda,1,&DAT_a236d950);
    }
    FUN_88036aec();
    return;
  case 3:
    uVar13 = 0x80;
    goto LAB_88037456;
  case 4:
    uVar13 = 0;
LAB_88037456:
    FUN_880361c8(uVar13);
    DAT_82016dd9 = 0;
    FUN_88036290();
  default:
    goto switchD_88036e5e_default;
  }
  FUN_88036b18(0,&DAT_a236d950,uVar13,0);
switchD_88036e5e_default:
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043b88 (size 50 bytes)
 * MMIO    : 0xa1a18000, 0xa1a1802c
 * -------------------------------------------------------------------------- */
void FUN_88043b88(char param_1)

{
  uint uVar1;
  
  if (param_1 == '\0') {
    uVar1 = hwp_lps;
    hwp_lps = uVar1 & 0xfffffbff;
    uVar1 = DAT_a1a1802c;
    uVar1 = uVar1 & 0xfffff7ff;
  }
  else {
    uVar1 = hwp_lps;
    hwp_lps = uVar1 | 0x400;
    uVar1 = DAT_a1a1802c;
    uVar1 = uVar1 | 0x800;
  }
  DAT_a1a1802c = uVar1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043bc0 (size 42 bytes)
 * MMIO    : 0xa1a18000, 0xa1a18018
 * -------------------------------------------------------------------------- */
void hal_LpsEnable(char param_1)

{
  uint uVar1;
  
  if (param_1 == '\0') {
    uVar1 = hwp_lps;
    uVar1 = uVar1 & 0xfffffffe;
  }
  else {
    DAT_a1a18018 = 0x100;
    uVar1 = hwp_lps;
    hwp_lps = uVar1 | 0x10;
    uVar1 = hwp_lps;
    uVar1 = uVar1 | 1;
  }
  hwp_lps = uVar1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043c30 (size 52 bytes)
 * MMIO    : 0xa1a18010, 0xa1a18014
 * -------------------------------------------------------------------------- */
void FUN_88043c30(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a18014;
  DAT_a1a18010 = uVar1;
  if (DAT_8238e7e8 != (code *)0x0) {
    (*DAT_8238e7e8)((uVar1 >> 3 & 1) << 3 | (uVar1 >> 2 & 1) << 2 | (uVar1 >> 1 & 1) << 1 |
                    uVar1 & 1);
  }
                    /* WARNING: Could not recover jumptable at 0x88043c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043ccc (size 184 bytes)
 * Ghidra  : FUN_88043ccc -> inferred hal_CameraStopXfer_88043ccc
 * MMIO    : 0xa1a18014
 * Strings : hal_CameraStopXfer called with no if channel reserved for camera !
 * Callees : FUN_82006e60@0x82006e60, FUN_82008c34@0x82008c34, FUN_82008da0@0x82008da0, FUN_82008e00@0x82008e00, FUN_82008e60@0x82008e60, FUN_82008ebc@0x82008ebc, hal_LpsEnable@0x88043bc0
 * -------------------------------------------------------------------------- */
void hal_CameraStopXfer_88043ccc(char param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != '\0') {
    hal_LpsEnable(0);
  }
  if (DAT_82019528 == -1) {
    if (param_1 != '\x01') {
      FUN_82006e60("hal_CameraStopXfer called with no if channel reserved for camera !");
    }
  }
  else {
    uVar1 = *DAT_81c03320;
    iVar2 = FUN_82008ebc();
    if (iVar2 == 0x11) {
      iVar2 = FUN_82008c34(0x11,DAT_82019528);
      if (iVar2 != 0) {
        if (param_1 == '\0') {
          hal_LpsEnable(0);
        }
        FUN_82008e00(0x11,DAT_82019528);
        do {
          iVar2 = FUN_82008da0(0x11,DAT_82019528);
        } while (iVar2 == 0);
        FUN_82008e60(0x11,DAT_82019528);
        DAT_82019528 = -1;
        *DAT_81c03320 = uVar1;
        if (param_1 == '\0') {
          hal_LpsEnable(1);
        }
        goto LAB_88043d7a;
      }
      FUN_82008e60(0x11,DAT_82019528);
    }
    DAT_82019528 = -1;
    *DAT_81c03320 = uVar1;
  }
LAB_88043d7a:
                    /* WARNING: Could not recover jumptable at 0x88043d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043d94 (size 204 bytes)
 * MMIO    : 0xa1a00080, 0xa1a18018, 0xa1a1801c
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0, FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_88043d94(char param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    FUN_82006aa8(0xf,208000000,0);
    uVar1 = DAT_a1a00080;
    DAT_a1a00080 = uVar1 | 1;
  }
  else {
    DAT_a1a00080 = 0;
    FUN_82006aa8(0xf,0x8000,0);
  }
  FUN_81c0318c(0x10);
  if (DAT_82019538 == 0) {
    if ((param_1 == '\0') && ((*(byte *)(DAT_8238e7f4 + 0x50) & 1) != 0)) {
      if (*(int *)(DAT_8238e7f4 + 0x54) == 0x10000) {
        DAT_a1a18018 = 1;
      }
      else if (DAT_8201952d == '\0') {
        FUN_81c05440();
      }
      else {
        FUN_81c054b0();
      }
    }
    iVar3 = *(int *)(DAT_8238e7f4 + 0x48);
  }
  else {
    if ((param_1 == '\0') && ((*(byte *)(DAT_8238e7f4 + 0x44) & 1) != 0)) {
      if (*(int *)(DAT_8238e7f4 + 0x48) == 0x10000) {
        DAT_a1a18018 = 1;
      }
      else if (DAT_8201952d == '\0') {
        FUN_81c05440();
      }
      else {
        FUN_81c054b0();
      }
    }
    iVar3 = *(int *)(DAT_8238e7f4 + 0x54);
  }
  if (iVar3 == 0x10000) {
    if (param_1 == '\0') {
      DAT_a1a1801c = 1;
    }
    else {
      DAT_a1a18018 = 1;
    }
    goto LAB_88043e7a;
  }
  if (param_1 == '\0') {
    if (DAT_8201952d != '\0') goto LAB_88043e74;
  }
  else if (DAT_8201952d == '\0') {
LAB_88043e74:
    FUN_81c05440();
    goto LAB_88043e7a;
  }
  FUN_81c054b0();
LAB_88043e7a:
  uVar2 = DAT_a1a18014;
  DAT_a1a18010 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x88043e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043e60 (size 42 bytes)
 * MMIO    : 0xa1a18010, 0xa1a18014
 * Callees : FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0
 * -------------------------------------------------------------------------- */
void hal_GpioOrLpsHelper(void)

{
  undefined4 uVar1;
  int in_v0;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (unaff_s0 == 0) {
    if (*(char *)(in_v0 + 1) != '\0') goto LAB_88043e74;
  }
  else if (*(char *)(in_v0 + 1) == '\0') {
LAB_88043e74:
    FUN_81c05440();
    goto LAB_88043e7a;
  }
  FUN_81c054b0();
LAB_88043e7a:
  uVar1 = DAT_a1a18014;
  DAT_a1a18010 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x88043e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043ea4 (size 78 bytes)
 * MMIO    : 0xa1a18018, 0xa1a1801c
 * Callees : FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0
 * -------------------------------------------------------------------------- */
void hal_GpioResetOrPinCtrl(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82019538 == 0) {
    iVar1 = *(int *)(DAT_8238e7f4 + 0x4c);
  }
  else {
    iVar1 = *(int *)(DAT_8238e7f4 + 0x58);
  }
  if (iVar1 == 0x10000) {
    if (param_1 == '\0') {
      DAT_a1a1801c = 0x10;
    }
    else {
      DAT_a1a18018 = 0x10;
    }
    goto LAB_88043eec;
  }
  if (DAT_8201952c == '\0') {
    if (param_1 != '\0') goto LAB_88043ee6;
  }
  else if (param_1 == '\0') {
LAB_88043ee6:
    FUN_81c05440();
    goto LAB_88043eec;
  }
  FUN_81c054b0();
LAB_88043eec:
                    /* WARNING: Could not recover jumptable at 0x88043eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043f04 (size 82 bytes)
 * Ghidra  : FUN_88043f04 -> inferred HAL_88043f04
 * MMIO    : 0xa1a00000, 0xa1a00020, 0xa1a00040, 0xa1a18000, 0xa1a1802c, 0xa1a18030, 0xa1a1803c
 * Strings : HAL Camera: %s called while a transfer was in progress. | hal_CameraClose
 * Callees : FUN_82006e60@0x82006e60, FUN_88043d94@0x88043d94, hal_GpioResetOrPinCtrl@0x88043ea4, hal_LpsEnable@0x88043bc0
 * -------------------------------------------------------------------------- */
void HAL_88043f04(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82019528 != -1) {
    FUN_82006e60("HAL Camera: %s called while a transfer was in progress.","hal_CameraClose");
  }
  hal_GpioResetOrPinCtrl(1);
  hal_LpsEnable(0);
  DAT_a1a1802c = 0;
  DAT_a1a18030 = 0;
  DAT_a1a1803c = 0;
  uVar1 = DAT_a1a00020;
  DAT_a1a00020 = uVar1 & 0xffffff7f;
  DAT_a1a00040 = 0x4000;
  FUN_88043d94(1);
  DAT_82019528 = 0xff;
                    /* WARNING: Could not recover jumptable at 0x88043f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d23c (size 64 bytes)
 * Ghidra  : FUN_8807d23c -> inferred GPIO_8807d23c
 * MMIO    : 0xa1a24008
 * Strings : [DIAG]>>"alread set GPIO direction,mode =0x%x \n" | [DIAG]>>"first set GPIO direction,mask =0x%x, new gpiomode=0x%x \n"
 * Callees : FUN_820e7128@0x820e7128
 * -------------------------------------------------------------------------- */
int GPIO_8807d23c(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint in_v0;
  int iVar3;
  uint uVar4;
  
  if (in_v0 < 0x20) {
    uVar4 = 1 << (in_v0 & 0x1f);
    uVar1 = DAT_a1a24008;
    if ((uVar1 & uVar4) == 0) {
      uVar1 = DAT_a1a24008;
      DAT_a1a24008 = uVar1 | uVar4;
      uVar2 = DAT_a1a24008;
      FUN_820e7128(6,"[DIAG]>>\"first set GPIO direction,mask =0x%x, new gpiomode=0x%x  \\n\"",uVar4
                   ,uVar2);
    }
    else {
      FUN_820e7128(6,"[DIAG]>>\"alread set GPIO direction,mode =0x%x \\n\"");
    }
    iVar3 = 1;
  }
  else {
    iVar3 = (uint)(in_v0 < 0x2a) << 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d288 (size 54 bytes)
 * Ghidra  : FUN_8807d288 -> inferred GPIO_8807d288
 * MMIO    : 0xa1a24008, 0xa1a2400c
 * Strings : [DIAG]>>"Last GPIO direction,mode =0x%x \n"
 * Callees : FUN_820e7128@0x820e7128
 * -------------------------------------------------------------------------- */
void GPIO_8807d288(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82499834 != '\0') {
    uVar1 = DAT_a1a24008;
    FUN_820e7128(6,"[DIAG]>>\"Last GPIO direction,mode =0x%x \\n\"",uVar1);
    DAT_a1a24008 = DAT_82024574;
    DAT_a1a2400c = DAT_82024578;
    DAT_82499834 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x8807d2ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d2d4 (size 54 bytes)
 * Ghidra  : FUN_8807d2d4 -> inferred GPIO_8807d2d4
 * MMIO    : 0xa1a24008, 0xa1a2400c
 * Strings : [DIAG]>>"Default GPIO direction,mode =0x%x \n"
 * Callees : FUN_820e7128@0x820e7128
 * -------------------------------------------------------------------------- */
void GPIO_8807d2d4(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82499834 == '\0') {
    DAT_82024574 = DAT_a1a24008;
    DAT_82024578 = DAT_a1a2400c;
    uVar1 = DAT_a1a2400c;
    DAT_a1a2400c = uVar1 & 0x83ffefff | 0x70000000;
    DAT_82499834 = '\x01';
    FUN_820e7128(6,"[DIAG]>>\"Default GPIO direction,mode =0x%x \\n\"");
  }
                    /* WARNING: Could not recover jumptable at 0x8807d306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d328 (size 422 bytes)
 * Ghidra  : FUN_8807d328 -> inferred gpio_8807d328
 * Strings : [DIAG]>>"enter %s" | handle_gpio_autotest | [DIAG]>>"illegal gpio cmd!" | [DIAG]>>"gpio read return OK, retvalue=%d \n" | [DIAG]>>"gpio read return fail \n"
 * Callees : FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0, FUN_820070a8@0x820070a8, FUN_82007100@0x82007100, FUN_82007150@0x82007150, FUN_820e7128@0x820e7128, FUN_820ea068@0x820ea068, FUN_820ea748@0x820ea748
 * -------------------------------------------------------------------------- */
void gpio_8807d328(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined1 local_2e;
  undefined4 local_2c;
  undefined1 local_26;
  undefined1 local_25;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  param_4 = param_4 & 0xffff;
  local_18 = param_3;
  FUN_820e7128(6,"[DIAG]>>\"enter %s\"","handle_gpio_autotest");
  if (param_4 < 0xc) {
    FUN_820e7128(6,"[DIAG]>>\"illegal gpio cmd!\"");
    goto LAB_8807d4c4;
  }
  FUN_820ea8fc(&local_34,local_18,param_4);
  local_2c = local_34;
  local_25 = 0;
  local_26 = local_2e;
  if (DAT_82499834 == '\0') {
LAB_8807d4a4:
    local_25 = 1;
LAB_8807d4a8:
    puVar3 = (undefined1 *)0x0;
    uVar4 = 0;
  }
  else {
    if (*(char *)(local_18 + 9) != '\0') {
      if (*(char *)(local_18 + 9) != '\x01') {
        FUN_820e7128(6,"[DIAG]>>\"illegal gpio cmd,cmdtype = %u!\"");
        goto LAB_8807d4a4;
      }
      if (param_4 == 0xe) {
        local_1c = (uint)*(byte *)(local_18 + 10);
        iVar1 = FUN_8807d238(local_1c);
        if (iVar1 == 0) goto LAB_8807d4a4;
        param_4 = (uint)*(byte *)(local_18 + 0xc);
        if (1 < param_4) {
          pcVar2 = "[DIAG]>>\"illegal gpio cmd,set value = %u!\"";
          goto LAB_8807d430;
        }
        local_18 = param_4;
        if (iVar1 == 1) {
          iVar1 = local_1c + 0x20000;
          FUN_82007150(iVar1);
          FUN_820e7128(6,"[DIAG]>>\"set GPIO %d to %d \\n\"",local_1c,local_18);
          FUN_822f402c(100);
          if (local_18 == 0) {
            FUN_81c05440(iVar1);
          }
          else {
            FUN_81c054b0(iVar1);
          }
        }
        else {
          FUN_81c054b0(local_1c + 0x2ffe0);
          FUN_820e7128(6,"[DIAG]>>\"set GPO %d to %d \\n\"",local_1c - 0x1f,local_18);
        }
      }
      else {
        pcVar2 = "[DIAG]>>\"illegal gpio cmd, set gpio cmd len = %u!\"";
LAB_8807d430:
        FUN_820e7128(6,pcVar2,param_4);
        local_25 = 1;
      }
      goto LAB_8807d4a8;
    }
    local_20 = param_4 ^ 0xc;
    if (local_20 != 0) {
      pcVar2 = "[DIAG]>>\"illegal gpio cmd, read gpio cmd len = %u!\"";
      goto LAB_8807d430;
    }
    local_18 = (uint)*(byte *)(local_18 + 10);
    iVar1 = FUN_8807d238(local_18);
    if (iVar1 == 1) {
      local_18 = local_18 + 0x20000;
      FUN_82007100(local_18);
      FUN_822f402c(100);
      local_38[0] = FUN_820070a8(local_18);
      FUN_820e7128(6,"[DIAG]>>\"gpio read return OK, retvalue=%d  \\n\"");
      puVar3 = local_38;
      uVar4 = 1;
    }
    else {
      FUN_820e7128(6,"[DIAG]>>\"gpio read return fail \\n\"");
      local_25 = 3;
      puVar3 = (undefined1 *)0x0;
      uVar4 = local_20;
    }
  }
  FUN_820ea748(param_1,param_2,&local_2c,puVar3,uVar4);
  FUN_820ea068(param_1,param_2);
LAB_8807d4c4:
                    /* WARNING: Could not recover jumptable at 0x8807d4ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

