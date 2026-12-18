/*
 * Reconstructed module: firmware_0x8800xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 104
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88001100 (size 688 bytes)
 * Callees : FUN_88001450@0x88001450
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88001160) */
/* WARNING: Removing unreachable block (ram,0x88001188) */
/* WARNING: Removing unreachable block (ram,0x8800114a) */
/* WARNING: Removing unreachable block (ram,0x8800114c) */
/* WARNING: Removing unreachable block (ram,0x8800119a) */
/* WARNING: Removing unreachable block (ram,0x8800119c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88001100(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_48 [4];
  undefined4 local_44;
  byte local_3c [4];
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_18;
  
  _DAT_81983280 = 0;
  _DAT_81983278 = 0x3a;
  _DAT_8198327c = 0xa1983ab0;
  _DAT_81983282 = 0x40;
  pcVar1 = FUN_88001750;
  puVar2 = (undefined4 *)&DAT_81983400;
  do {
    uVar3 = *(undefined4 *)pcVar1;
    pcVar1 = pcVar1 + 4;
    *puVar2 = uVar3;
    puVar2 = puVar2 + 1;
  } while (pcVar1 < FUN_88001e00);
  puVar2 = (undefined4 *)&DAT_81983ab0;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x81983bb0);
  pcVar1 = FUN_88001e00;
  puVar2 = &DAT_81c00680;
  do {
    uVar3 = *(undefined4 *)pcVar1;
    pcVar1 = pcVar1 + 4;
    *puVar2 = uVar3;
    puVar2 = puVar2 + 1;
  } while (pcVar1 < &DAT_880048b0);
  puVar2 = &DAT_82000800;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_82000810);
  if (_DAT_81e97ff8 != 0x11201201) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_88001450();
  if (_DAT_a1b00790 == -0x44f71890) {
    _DAT_a1b00790 = 0xbb04ead1;
    _DAT_81981318 = 0xfff8;
    DAT_819813f4 = 1;
    DAT_81981341 = 0;
    DAT_819813f5 = 1;
    DAT_81981342 = 1;
    DAT_8198131a = 0x50;
    DAT_8198131e = 0x50;
    DAT_8198134d = 0;
    DAT_81981349 = 0x8e;
    DAT_8198134a = 0xe;
    DAT_819832a4 = 0;
    DAT_819832a5 = 0;
    DAT_819832a6 = 0;
    DAT_819832a7 = 0;
    DAT_819832a8 = 0;
    _DAT_819813e8 = 0x81c00681;
    DAT_81981320 = 0xf4;
    DAT_81981348 = 0x20;
    _DAT_819813e4 = 8;
    DAT_8198131b = 100;
    DAT_81981321 = 0x3c;
    _DAT_819813dc = 0;
    _DAT_819813e0 = 0;
    DAT_8198131c = 0x46;
    _DAT_819813f0 = 0;
    DAT_81981353 = 0;
    DAT_8198131d = 0x1e;
    DAT_8198131f = 0;
    DAT_81981322 = 0;
    DAT_81981323 = 0;
    DAT_81981324 = 0x4b;
    DAT_81981325 = 0x4b;
    DAT_81981326 = 0x4b;
    DAT_81981327 = 0x4b;
    DAT_81981328 = 0x4b;
    DAT_81981329 = 0x4b;
    DAT_8198132a = 0x4b;
    DAT_8198132b = 0x37;
    DAT_8198132c = 0x23;
    DAT_8198132d = 0x23;
    DAT_8198132e = 0x23;
    DAT_8198132f = 0x22;
    DAT_81981330 = 0x21;
    DAT_81981332 = 100;
    DAT_8198133a = 0x1e;
    DAT_8198133b = 0x1e;
    DAT_81981333 = 0x5f;
    DAT_81981334 = 0x5f;
    DAT_81981335 = 0x5f;
    DAT_81981336 = 0x5f;
    DAT_81981338 = 0x46;
    DAT_8198133c = 0x19;
    DAT_81981337 = 0x55;
    DAT_8198133d = 0x14;
    DAT_81981339 = 0x32;
    DAT_8198133e = 0xf;
    DAT_8198133f = 0xf;
    local_3c[0] = (DAT_a1b0066e >> 1 ^ 1) & 1;
    local_3c[1] = 1;
    DAT_a1b0066e = DAT_a1b0066e & 1;
    local_3c[2] = 1;
    DAT_81981331 = 0x20;
    DAT_81981340 = 0;
    local_3c[3] = 0;
    local_38 = 0x7ff;
    local_32 = 0x6d;
    local_31 = 0x6d;
    local_36 = 0xf800;
    local_20 = 0x8e;
    local_30 = 0xf5c28;
    local_28 = 1;
    local_1f = 1;
    local_1e = 1;
    local_34 = 0x20;
    local_33 = 0;
    local_2c = 0x20;
    local_2b = 0;
    local_2a = 0;
    local_29 = 0;
    local_24 = 0xa1e804a0;
    local_18 = 1;
    (*(code *)0xa1e80471)(local_3c);
    _DAT_81983268 = 0;
    local_48[0] = (undefined1)local_18;
    local_44 = 0x81983401;
    (*(code *)0xa1e86871)(local_48);
    (*(code *)0xa1e8cfb1)();
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88001450 (size 96 bytes)
 * Callees : FUN_8800167c@0x8800167c
 * -------------------------------------------------------------------------- */
void FUN_88001450(void)

{
  FUN_8800167c(0xa1e8a781,&DAT_81c0164d);
  FUN_8800167c(0xa1e89c01,&DAT_81c0069d);
  FUN_8800167c(0xa1e8a641,&DAT_81c00925);
  FUN_8800167c(0xa1e898e1,&DAT_81c020cd);
  FUN_8800167c(0xa1e83301,&DAT_81c02971);
  FUN_8800167c(0xa1e8b581,0x8198373d);
  FUN_8800167c(0xa1e8b451,0x88001505);
  FUN_8800167c(0xa1e8cfb1,0x819838cd);
  FUN_8800167c(0xa1e8c201,&DAT_81c022d9);
  FUN_8800167c(0xa1e83ed1,&DAT_81c02c19);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88001504 (size 258 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88001504(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_s0;
  uint uVar7;
  
  iVar2 = *(int *)(unaff_s0 + 0x354);
  (*(code *)0xa1e86ad1)(0xf,0x4003);
  if (((((DAT_a1b00622 != 1) && (DAT_a1b00622 != 2)) && (DAT_a1b00622 != 4)) &&
      ((DAT_a1b00622 != 5 && (DAT_a1b00622 != 6)))) && (DAT_a1b00622 != 0xb)) goto LAB_88001608;
  switch(DAT_a1b00622 - 1) {
  case 0:
    cVar1 = *(char *)(unaff_s0 + 0x1c);
LAB_880015a4:
    if (cVar1 != '\0') goto LAB_880015e2;
    break;
  case 3:
    if ((*(uint *)(param_1 + 0x10) & 0xff0000ff) == 0) {
      cVar1 = *(char *)(param_1 + 0xf);
      goto LAB_880015a4;
    }
LAB_880015e2:
    iVar3 = 0;
    do {
      puVar5 = (undefined4 *)(iVar2 + iVar3);
      iVar3 = iVar3 + 4;
      *puVar5 = 0;
    } while (iVar3 != 0x38);
    goto LAB_88001602;
  case 4:
    if (*(char *)(param_1 + 0x11) == '\0') goto LAB_880015e2;
    break;
  case 5:
    if ((((*(uint *)(param_1 + 0x10) & 0xff0000ff) != 0) || (*(char *)(param_1 + 0xf) != '\0')) ||
       (*(char *)(param_1 + 0x11) != '\x02')) goto LAB_880015e2;
    break;
  case 10:
    iVar3 = 0;
    if (*(char *)(param_1 + 0xf) != '\0') goto LAB_880015e2;
    do {
      puVar5 = (undefined4 *)(iVar2 + iVar3);
      iVar3 = iVar3 + 4;
      *puVar5 = 0x55555555;
    } while (iVar3 != 0x38);
  }
  uVar4 = 0;
  uVar7 = DAT_a1b00622 ^ 0xb;
  while (uVar7 != 0) {
    puVar6 = (undefined4 *)(iVar2 + uVar4);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 4) + uVar4);
    uVar4 = uVar4 + 4;
    *puVar6 = *puVar5;
    uVar7 = uVar4 ^ 0x38;
  }
LAB_88001602:
  *(undefined1 *)(unaff_s0 + 0x3ef) = 0;
LAB_88001608:
  (*(code *)0xa1e86ba1)(0xf,0x4003);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88001630 (size 32 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88001630(int *param_1)

{
  uint uVar1;
  
  if (0xf < DAT_82000800) {
    return 0xffffffff;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = DAT_82000800 * 0x10 + -0x7e300000;
  }
  uVar1 = DAT_82000800;
  DAT_82000800 = DAT_82000800 + 1;
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88001658 (size 22 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88001658(int param_1,uint param_2)

{
  *(uint *)((param_1 + 0x40) * 4 + -0x5e6ee000) = param_2 & 0x1fff0 | 0x80000000;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800167c (size 106 bytes)
 * Callees : FUN_88001630@0x88001630, FUN_88001658@0x88001658
 * -------------------------------------------------------------------------- */
int FUN_8800167c(uint param_1,uint param_2)

{
  int *local_20 [2];
  int local_18;
  
  local_20[0] = (int *)0x0;
  local_18 = FUN_88001630(local_20);
  if (local_18 != -1) {
    if ((param_1 & 1) == 0) {
      *local_20[0] = (param_2 >> 0x10) + 0x3c010000;
      local_20[0][1] = (param_2 & 0xffff) + 0x34210000;
      local_20[0][2] = 0x200008;
      local_20[0][3] = 0;
    }
    else {
      *local_20[0] = 0x6500b203;
      local_20[0][1] = 0x6500ea00;
      local_20[0][3] = param_2;
    }
    FUN_88001658(local_18,param_1);
  }
                    /* WARNING: Treating indirect jump as return */
  return local_18;
}

/* --------------------------------------------------------------------------
 * Address : 0x88001a8c (size 370 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88001a8c(void)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int unaff_s0;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((*(char *)(unaff_s1 + 0xf) != '\0') && (*(char *)(unaff_s1 + 10) == '\x03'))
  goto LAB_88001bec;
  (*(code *)0xa1e86ad1)(0xf,0x4005);
  if (((DAT_a1b00622 == '\x01') ||
      (((DAT_a1b00622 == '\x02' || (DAT_a1b00622 == '\x04')) || (DAT_a1b00622 == '\x05')))) ||
     (DAT_a1b00622 == '\x06')) {
    bVar3 = true;
  }
  else {
    bVar3 = DAT_a1b00622 == '\v';
  }
  uVar2 = *(ushort *)(unaff_s0 + 0x396);
  if ((uVar2 >> 2 & 3) == 1) {
    if ((uVar2 >> 4 & 3) == 0) {
      iVar7 = (int)*(short *)(unaff_s0 + 0x3ac);
      if (bVar3) {
        uVar4 = 0x28;
        iVar8 = -8;
        uVar6 = 0;
      }
      else {
        iVar8 = (int)*(char *)(unaff_s0 + 0x400);
        uVar4 = (ushort)*(byte *)(unaff_s0 + 0x3fe);
        uVar6 = (ushort)*(byte *)(unaff_s0 + 0x3ff);
      }
      if ((uVar2 & 1) == 0) {
        iVar7 = (int)(((uint)*(ushort *)(unaff_s0 + 0x3ae) + iVar7) * 0x10000) >> 0x10;
      }
      else if (bVar3) {
        uVar6 = 0;
        uVar4 = 0x1e;
        iVar8 = 1;
      }
      else {
        iVar8 = (int)*(char *)(unaff_s0 + 0x403);
        uVar4 = (ushort)*(byte *)(unaff_s0 + 0x401);
        uVar6 = (ushort)*(byte *)(unaff_s0 + 0x402);
      }
      if ((iVar8 <= iVar7) || (*(ushort *)(unaff_s0 + 0x22) <= uVar6)) {
        uVar2 = *(ushort *)(unaff_s0 + 0x22);
LAB_88001bda:
        if (uVar2 <= uVar4) goto LAB_88001be2;
      }
      *(undefined1 *)(unaff_s0 + 0x1c) = 1;
    }
    else if ((uVar2 >> 4 & 3) == 2) {
      local_30 = 0x10161b1c;
      iVar7 = (int)*(short *)(unaff_s0 + 0x3ac);
      local_1c = 0x323b3b3b;
      local_2c = 0x90d;
      local_20 = 0x3c3c3c3d;
      local_18 = 0x4c4c4c4d;
      local_14 = 0x464b4b4b;
      local_28 = 0x10161b1c;
      local_24 = 0x90d;
      puVar5 = &local_20;
      if (bVar3) {
        puVar5 = &local_18;
      }
      cVar1 = *(char *)(unaff_s0 + 0x400);
      if ((*(ushort *)(unaff_s0 + 0x396) & 1) == 0) {
        iVar7 = (int)(((uint)*(ushort *)(unaff_s0 + 0x3ae) + iVar7) * 0x10000) >> 0x10;
      }
      else {
        puVar5 = &local_30;
        if (bVar3) {
          puVar5 = &local_28;
        }
        cVar1 = *(char *)(unaff_s0 + 0x403);
      }
      if (iVar7 < cVar1) {
        uVar4 = (ushort)*(byte *)((int)puVar5 + *(int *)(unaff_s0 + 0x46c));
        uVar2 = *(ushort *)(unaff_s0 + 0x22);
        goto LAB_88001bda;
      }
    }
  }
LAB_88001be2:
  (*(code *)0xa1e86ba1)(0xf,0x4005);
LAB_88001bec:
  *(undefined2 *)(unaff_s0 + 0x3ae) = *(undefined2 *)(unaff_s0 + 0x3ac);
                    /* WARNING: Could not recover jumptable at 0x88001bfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88001c1c (size 368 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88001c1c(void)

{
  undefined4 uVar1;
  
  (*(code *)0xa1e8cc91)();
  do {
    if ((_DAT_819813dc != (code *)0x0) && (_DAT_81981344 == 0)) {
      (*_DAT_819813dc)();
    }
    uVar1 = _DAT_a1902014;
    if (_DAT_81981344 == 0) {
      (*(code *)0xa1e86d41)(0xf,0x7700);
      _DAT_a190201c = 1;
      (*(code *)0xa1e86c71)(0xf,0x7700);
    }
    _DAT_a1902014 = uVar1;
    if (((_DAT_81981344 & 4) != 0) && (((_DAT_81981344 & 0x100) == 0 || (DAT_8198130e == '\x01'))))
    {
      (*(code *)0xa1e86c71)(0xf,0x7701,&DAT_a190e000,0xa1902000,_DAT_a190e000 & 0xff);
      _DAT_81981344 = _DAT_81981344 & 0xfffffffb;
      if (DAT_8198130c == '\x01') {
        DAT_8198130c = '\0';
        _DAT_a190e014 = 8;
        (*(code *)0xa1e86a01)(0xf,0x6f23);
      }
      (*(code *)0xa1e8dfe1)();
      if (DAT_81981306 != '\0') {
        (*(code *)0xa1e8df11)();
      }
      if (DAT_81981307 != '\0') {
        DAT_81981355 = DAT_81981354;
      }
      (*(code *)0xa1e86d41)(0xf,0x7701);
    }
    if ((_DAT_81981344 & 2) != 0) {
      (*(code *)0xa1e86c71)(0xf,0x770c);
      DAT_8198134f = DAT_81983a84;
      _DAT_81981344 = _DAT_81981344 & 0xfffffffd;
      (*(code *)0xa1e86d41)(0xf,0x770c);
    }
    if ((_DAT_81981344 & 0x100) != 0) {
      (*(code *)0xa1e86c71)(0xf,0x7702);
      DAT_81981352 = DAT_81981352 + -1;
      if (DAT_81981352 == '\0') {
        _DAT_81981344 = _DAT_81981344 & 0xfffffeff;
      }
      (*(code *)0xa1e8ca01)();
      (*(code *)0xa1e86d41)(0xf,0x7702);
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88001e00 (size 24 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88001e00(void)

{
  int unaff_s0;
  
  if ((*(byte *)(unaff_s0 + 0x39c) & 0x40) != 0) {
    _DAT_a190e014 = 0x40;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88001e1c (size 166 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88001e1c(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,ushort param_5,
                 byte *param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_res4;
  undefined4 local_res8;
  uint local_resc;
  
  local_res4 = param_2;
  local_resc = param_4;
  local_res8 = param_3;
  uVar4 = param_4 >> 8 & 0xff;
  uVar2 = (uint)*param_6;
  if (uVar4 <= uVar2) {
    uVar2 = uVar4 - 1 & 0xff;
  }
  if (uVar4 == 1) {
    uVar2 = 0;
    goto LAB_88001eac;
  }
  if (param_2 >> 0x18 == 0x3f) {
    uVar2 = param_4 & 0xff;
    if ((param_4 & 0xff) != 0xff) goto LAB_88001eac;
    bVar1 = uVar4 == 4;
LAB_88001e88:
    uVar2 = (uint)bVar1;
  }
  else {
    uVar3 = (int)((uint)param_5 * 3) >> 1 & 0xffff;
    if (uVar4 - 1 == uVar2) {
      if (*(byte *)((int)&local_res4 + uVar2 + 2) <= uVar3) goto LAB_88001eac;
LAB_88001e98:
      uVar2 = uVar2 - 1;
    }
    else {
      if (uVar2 == 0) {
        bVar1 = (param_2 & 0xff) + (param_2 >> 0x18) < uVar3;
        goto LAB_88001e88;
      }
      if (uVar3 < *(byte *)((int)&local_res4 + uVar2 + 2)) goto LAB_88001e98;
      if (uVar3 <= (uint)*(byte *)((int)&local_res4 + uVar2) +
                   (uint)*(byte *)((int)&local_res4 + uVar2 + 3)) goto LAB_88001eac;
      uVar2 = uVar2 + 1;
    }
    uVar2 = uVar2 & 0xff;
  }
LAB_88001eac:
  if (DAT_a1b00622 != '\v') {
    *param_6 = (byte)uVar2;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880020a4 (size 236 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880020a4(void)

{
  char cVar1;
  undefined1 uVar2;
  int unaff_s0;
  
  cVar1 = *(char *)(unaff_s0 + 0x3f3);
  if (cVar1 != '\0') {
    if (cVar1 == '\r') {
      cVar1 = *(char *)(unaff_s0 + 0x3f4);
      *(undefined1 *)(unaff_s0 + 0x3f3) = 0;
      if (cVar1 == '\x01') {
        *(undefined1 *)(unaff_s0 + 0x43) = DAT_a1b00617;
        *(undefined1 *)(unaff_s0 + 0x44) = DAT_a1b00618;
        *(undefined1 *)(unaff_s0 + 0x45) = DAT_a1b00619;
        *(undefined1 *)(unaff_s0 + 0x46) = DAT_a1b0061a;
        *(undefined1 *)(unaff_s0 + 0x47) = DAT_a1b0061b;
        *(undefined1 *)(unaff_s0 + 0x48) = DAT_a1b0061c;
      }
      else if (cVar1 == '\0') {
        *(undefined1 *)(unaff_s0 + 0x4d) = DAT_a1b0061d;
      }
      else if (cVar1 == '\a') {
        *(undefined1 *)(unaff_s0 + 0x49) = DAT_a1b0060f;
        *(undefined1 *)(unaff_s0 + 0x4b) = DAT_a1b00611;
        *(undefined1 *)(unaff_s0 + 0x4c) = DAT_a1b00612;
        *(undefined1 *)(unaff_s0 + 0x43) = DAT_a1b00617;
        *(undefined1 *)(unaff_s0 + 0x44) = DAT_a1b00618;
        *(undefined1 *)(unaff_s0 + 0x45) = DAT_a1b00619;
        *(undefined1 *)(unaff_s0 + 0x46) = DAT_a1b0061a;
        *(undefined1 *)(unaff_s0 + 0x47) = DAT_a1b0061b;
        *(undefined1 *)(unaff_s0 + 0x48) = DAT_a1b0061c;
        *(undefined1 *)(unaff_s0 + 0x3f) = DAT_a1b00613;
        *(undefined1 *)(unaff_s0 + 0x40) = DAT_a1b00614;
        *(undefined1 *)(unaff_s0 + 0x41) = DAT_a1b00615;
        uVar2 = DAT_a1b00616;
        *(undefined1 *)(unaff_s0 + 0x3f0) = *(undefined1 *)(unaff_s0 + 0x4b);
        *(undefined1 *)(unaff_s0 + 0x42) = uVar2;
      }
      *(undefined1 *)(unaff_s0 + 0x3f4) = 0xff;
    }
    else {
      *(char *)(unaff_s0 + 0x3f3) = cVar1 + '\x01';
    }
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88002194 (size 860 bytes)
 * Callees : FUN_81c00748@0x81c00748
 * -------------------------------------------------------------------------- */
void FUN_88002194(undefined4 ***param_1,undefined1 *param_2,undefined1 *param_3,uint param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  undefined4 *puVar6;
  undefined4 ***pppuVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 **ppuVar10;
  undefined4 *puVar11;
  uint *puVar12;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_128 [2];
  undefined4 **local_124 [3];
  uint local_118;
  uint local_108;
  undefined4 **local_104 [28];
  uint local_94;
  undefined4 **appuStack_30 [4];
  undefined4 ***local_20;
  undefined4 ***local_1c;
  undefined4 ***local_18;
  undefined4 ***local_14;
  
  iVar3 = 0;
  do {
    puVar11 = (undefined4 *)(iVar3 + -0x7e170b54);
    puVar6 = (undefined4 *)((int)local_124 + iVar3);
    iVar3 = iVar3 + 4;
    *puVar6 = *puVar11;
  } while (iVar3 != 0x1c);
  local_20 = param_1 + 4;
  local_128[0] = 0;
  local_14 = (undefined4 ***)(param_4 & 0xff);
  (*(code *)0xa1e87351)(0x35,local_20,local_124,local_128);
  if (local_128[0] < 0x15) {
    if (local_14 == (undefined4 ***)0x0) {
      local_18 = (undefined4 ***)&DAT_81c00749;
      uVar2 = FUN_81c00748(param_1,2);
      *param_2 = uVar2;
      uVar2 = (*(code *)local_18)(param_1 + 0x39,2);
      *param_3 = uVar2;
    }
    else {
      uVar2 = FUN_81c00748(param_1,2);
      *param_2 = uVar2;
    }
    goto LAB_880024ee;
  }
  iVar3 = 0;
  if (local_14 == (undefined4 ***)0x0) {
    do {
      iVar4 = iVar3 + 4;
      *(undefined4 *)((int)local_124 + iVar3) = *(undefined4 *)(iVar3 + -0x7e170b8c);
      iVar3 = iVar4;
    } while (iVar4 != 0x1c);
    pppuVar7 = param_1 + 9;
    pppuVar5 = local_104;
    do {
      ppuVar10 = *pppuVar7;
      pppuVar7 = pppuVar7 + 2;
      *pppuVar5 = ppuVar10;
      pppuVar5 = pppuVar5 + 1;
    } while (pppuVar5 != appuStack_30);
  }
  else {
    do {
      iVar4 = iVar3 + 4;
      *(undefined4 *)((int)local_124 + iVar3) = *(undefined4 *)(iVar3 + -0x7e170b70);
      iVar3 = iVar4;
    } while (iVar4 != 0x1c);
    iVar3 = 0;
    do {
      iVar4 = iVar3 + 4;
      *(undefined4 *)((int)local_104 + iVar3) = *(undefined4 *)((int)param_1 + iVar3 + 0x10);
      iVar3 = iVar4;
    } while (iVar4 != 0xd4);
  }
  local_128[0] = 0;
  (*(code *)0xa1e87351)(0x35,local_104,local_124,local_128);
  if (local_128[0] < 0x15) {
    if (local_14 == (undefined4 ***)0x0) {
      param_1 = param_1 + 1;
      pppuVar5 = local_104;
      do {
        ppuVar10 = *param_1;
        param_1 = param_1 + 2;
        *pppuVar5 = ppuVar10;
        pppuVar5 = pppuVar5 + 1;
      } while (pppuVar5 != local_104 + 4);
      uVar2 = FUN_81c00748(local_104,2);
      *param_2 = uVar2;
    }
    else {
      uVar2 = FUN_81c00748(param_1,2);
      *param_2 = uVar2;
    }
    goto LAB_880024ee;
  }
  if (local_14 == (undefined4 ***)0x1) {
    iVar3 = 0;
    do {
      puVar12 = (uint *)(iVar3 + -0x7e170b70);
      puVar8 = (uint *)((int)local_124 + iVar3);
      puVar9 = (uint *)(iVar3 + -0x7e170b8c);
      iVar3 = iVar3 + 4;
      *puVar8 = *puVar12 & 0x55555555 | *puVar9 & 0xaaaaaaaa;
    } while (iVar3 != 0x1c);
    local_128[0] = 0;
    (*(code *)0xa1e87351)(0x35,local_20,local_124,local_128);
    if (0x14 < local_128[0]) goto LAB_880022f6;
  }
  else {
LAB_880022f6:
    iVar3 = 0;
    do {
      iVar4 = iVar3 + 4;
      *(undefined4 *)((int)local_124 + iVar3) = *(undefined4 *)(iVar3 + -0x7e170b8c);
      iVar3 = iVar4;
    } while (iVar4 != 0x1c);
    iVar3 = 0;
    if (local_14 == (undefined4 ***)0x0) {
      pppuVar7 = param_1 + 8;
      pppuVar5 = local_104;
      do {
        ppuVar10 = *pppuVar7;
        pppuVar7 = pppuVar7 + 2;
        *pppuVar5 = ppuVar10;
        pppuVar5 = pppuVar5 + 1;
      } while (pppuVar5 != appuStack_30);
    }
    else {
      do {
        iVar4 = iVar3 + 4;
        *(undefined4 *)((int)local_104 + iVar3) = *(undefined4 *)((int)param_1 + iVar3 + 0x10);
        iVar3 = iVar4;
      } while (iVar4 != 0xd4);
    }
    local_128[0] = 0;
    (*(code *)0xa1e87351)(0x35,local_104,local_124,local_128);
    if (0x14 < local_128[0]) {
      if (local_14 == (undefined4 ***)0x1) {
        iVar3 = 0;
        do {
          puVar8 = (uint *)(iVar3 + -0x7e170b8c);
          puVar12 = (uint *)(iVar3 + -0x7e170b70);
          puVar9 = (uint *)((int)local_124 + iVar3);
          iVar3 = iVar3 + 4;
          *puVar9 = *puVar8 & 0x55555555 | *puVar12 & 0xaaaaaaaa;
        } while (iVar3 != 0x1c);
        local_128[0] = 0;
        (*(code *)0xa1e87351)(0x35,local_20,local_124,local_128);
        if (local_128[0] < 0x15) {
          uVar2 = FUN_81c00748(param_1,2);
          *param_2 = uVar2;
          goto LAB_880024ee;
        }
      }
      else if (local_14 == (undefined4 ***)0x0) {
        local_18 = param_1 + 1;
        local_14 = local_104;
        pppuVar5 = local_14;
        pppuVar7 = local_18;
        do {
          ppuVar10 = *pppuVar7;
          pppuVar7 = pppuVar7 + 2;
          *pppuVar5 = ppuVar10;
          pppuVar5 = pppuVar5 + 1;
        } while (pppuVar5 != local_104 + 4);
        local_1c = local_104;
        iVar3 = FUN_81c00748(local_1c,2);
        *param_2 = (char)iVar3;
        uVar1 = *(undefined2 *)(iVar3 * 2 + -0x7e170bf8);
        pppuVar5 = local_124;
        do {
          *pppuVar5 = (undefined4 **)CONCAT22(uVar1,uVar1);
          pppuVar5 = pppuVar5 + 1;
        } while (local_1c != pppuVar5);
        local_108 = local_108 & 0xf;
        pppuVar5 = local_14;
        pppuVar7 = local_18;
        do {
          ppuVar10 = *pppuVar7;
          pppuVar7 = pppuVar7 + 2;
          *pppuVar5 = ppuVar10;
          pppuVar5 = pppuVar5 + 1;
        } while ((undefined4 ****)pppuVar5 != &local_20);
        local_128[0] = 0;
        (*(code *)0xa1e87351)(0x39,local_104,local_124,local_128);
        if (0x14 < local_128[0]) {
          uVar2 = FUN_81c00748(param_1,0);
          *param_2 = uVar2;
        }
        goto LAB_880024ee;
      }
      local_18 = local_104;
      local_1c = (undefined4 ***)((int)param_1 + 1);
      pppuVar5 = local_18;
      pppuVar7 = local_1c;
      do {
        uVar2 = *(undefined1 *)pppuVar7;
        pppuVar7 = (undefined4 ***)((int)pppuVar7 + 2);
        *(undefined1 *)pppuVar5 = uVar2;
        pppuVar5 = (undefined4 ***)((int)pppuVar5 + 1);
      } while (pppuVar5 != local_104 + 4);
      local_14 = local_18;
      iVar3 = FUN_81c00748(local_18,2);
      *param_2 = (char)iVar3;
      uVar1 = *(undefined2 *)(iVar3 * 2 + -0x7e170bf8);
      local_124[0] = (undefined4 **)CONCAT22(uVar1,uVar1);
      local_118 = (uint)local_124[0] & 0x3ffff;
      pppuVar5 = local_18;
      pppuVar7 = local_1c;
      do {
        uVar2 = *(undefined1 *)pppuVar7;
        pppuVar7 = (undefined4 ***)((int)pppuVar7 + 2);
        *(undefined1 *)pppuVar5 = uVar2;
        pppuVar5 = (undefined4 ***)((int)pppuVar5 + 1);
      } while (pppuVar5 != (undefined4 ***)((int)local_14 + 0x72));
      local_94 = local_94 & 0xffff;
      local_128[0] = 0;
      local_124[1] = local_124[0];
      local_124[2] = local_124[0];
      (*(code *)0xa1e87351)(0x1d,local_104,local_124,local_128);
      if (10 < local_128[0]) {
        uVar2 = FUN_81c00748(param_1,1);
        *param_2 = uVar2;
      }
      goto LAB_880024ee;
    }
    if (local_14 != (undefined4 ***)0x0) {
      uVar2 = FUN_81c00748(param_1,2);
      *param_2 = uVar2;
      goto LAB_880024ee;
    }
    local_104[0] = *param_1;
    local_104[1] = param_1[2];
    local_104[2] = param_1[4];
    local_104[3] = param_1[6];
    param_1 = local_104;
  }
  uVar2 = FUN_81c00748(param_1,2);
  *param_2 = uVar2;
LAB_880024ee:
                    /* WARNING: Could not recover jumptable at 0x880024f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88002290 (size 8 bytes)
 * Callees : FUN_81c00748@0x81c00748
 * -------------------------------------------------------------------------- */
void FUN_88002290(undefined4 param_1)

{
  undefined1 uVar1;
  code *in_v0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *in_stack_0000013c;
  
  uVar1 = (*in_v0)(param_1,2);
  *in_stack_0000013c = uVar1;
                    /* WARNING: Could not recover jumptable at 0x880024f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88002298 (size 2 bytes)
 * -------------------------------------------------------------------------- */
void thunk_FUN_880022a6(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x880024f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880022a6 (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880022a6(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x880024f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800252c (size 1208 bytes)
 * Callees : FUN_81c00748@0x81c00748, FUN_81c00828@0x81c00828, FUN_81c008fc@0x81c008fc, FUN_81c00a14@0x81c00a14
 * -------------------------------------------------------------------------- */
void FUN_8800252c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined1 *param_6,byte param_7,int *param_8,char param_9,
                 char *param_10,byte *param_11,byte *param_12,byte *param_13,byte *param_14)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int unaff_s0;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  uint local_resc;
  byte local_30;
  undefined1 local_2f;
  byte local_2e [6];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_28 = param_4 >> 0x10 & 0xff;
  local_14 = (uint)param_7;
  local_20 = param_4 >> 8 & 0xff;
  local_30 = 0;
  local_2f = 0;
  local_24 = (uint)*param_11;
  if (DAT_a1b00622 == '\v') {
    local_1c = 0x16;
    local_18 = 0xc;
  }
  else {
    local_1c = 0x32;
    local_18 = 0x1e;
  }
  local_2e[0] = 0;
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)0xa1e83981)(param_5,3,local_14,param_6);
  uVar3 = FUN_81c00a14(param_6,&local_30,&local_2f,1);
  uVar5 = local_14;
  if (local_30 == 0xff) {
    if ((((param_9 == '\x02') || (param_9 == '\n')) || (param_9 == '\x13')) ||
       (((param_9 == '\x03' || (param_9 == '\v')) || (param_9 == '\x14')))) {
      if (local_28 != 1) {
        pbVar4 = param_11;
        goto LAB_880025f2;
      }
      pbVar4 = param_12;
      goto LAB_88002610;
    }
    if (local_28 == 1) {
      pbVar4 = param_11;
      goto LAB_88002610;
    }
    pbVar4 = param_12;
LAB_880025f2:
    bVar6 = *pbVar4;
  }
  else {
    if (local_20 <= local_30) {
      local_30 = (char)local_20 - 1;
    }
    pbVar4 = (byte *)((int)&local_res0 + (uint)local_30);
LAB_88002610:
    bVar6 = *pbVar4;
  }
  uVar7 = (uint)bVar6;
  switch(uVar3) {
  case 0:
    DAT_819832a4 = '\x01';
    local_14 = uVar7;
    (*(code *)0xa1e83981)(param_5,4,uVar5,param_6);
    uVar5 = FUN_81c00748(param_6,2);
    local_2f = (undefined1)uVar5;
    if (uVar5 < local_20) {
      local_24 = (uint)*(byte *)((int)&local_res0 + uVar5);
    }
    (*(code *)0xa1e811b1)
              (param_6,0x25,0,local_14,param_8,0,*(undefined4 *)(unaff_s0 + 0x380),param_10);
    bVar6 = (byte)local_14;
    if (*param_10 != '\0') {
      if ((*param_8 == -1) && ((param_8[1] & 7U) == 7)) {
        *param_13 = 7;
        goto switchD_88002622_caseD_3;
      }
      local_24._0_1_ = 6;
      param_14 = param_13;
      goto LAB_880029da;
    }
    *param_13 = 5;
    *param_11 = (byte)local_24;
    break;
  case 1:
LAB_88002976:
    param_11 = param_12;
LAB_88002978:
    DAT_819832a4 = '\0';
    *param_11 = bVar6;
    goto LAB_8800297a;
  case 2:
    uVar5 = local_14 + 2 & 0xff;
    DAT_819832a4 = '\x01';
    local_14 = uVar7;
    (*(code *)0xa1e83981)(param_5,3,-(uint)(uVar5 < 5) & uVar5,param_6);
    puVar8 = param_6 + 0x20;
    puVar9 = puVar8;
    do {
      uVar2 = *param_6;
      param_6 = param_6 + 2;
      *puVar9 = uVar2;
      puVar9 = puVar9 + 1;
    } while (puVar8 != param_6);
    uVar5 = FUN_81c00748(puVar8,2);
    if (uVar5 < local_20) {
      local_24 = (uint)*(byte *)((int)&local_res0 + uVar5);
    }
    *param_13 = 4;
    bVar6 = (byte)local_14;
    if (((param_9 == '\x02') || (param_9 == '\n')) ||
       ((param_9 == '\x13' || (((param_9 == '\x03' || (param_9 == '\v')) || (param_9 == '\x14'))))))
    {
      if (local_28 == 1) {
        *param_12 = bVar6;
        *param_11 = (byte)local_24;
        goto switchD_88002622_caseD_3;
      }
    }
    else if (local_28 != 1) {
      *param_12 = bVar6;
      param_14 = param_11;
      goto LAB_880029da;
    }
    *param_11 = bVar6;
    *param_12 = (byte)local_24;
  default:
    goto switchD_88002622_caseD_3;
  case 4:
    DAT_819832a4 = '\0';
    if (((((param_9 != '\x02') && (param_9 != '\n')) && (param_9 != '\x13')) &&
        ((param_9 != '\x03' && (param_9 != '\v')))) && (param_9 != '\x14')) {
      if (local_28 == 1) {
        param_12 = param_11;
        goto LAB_88002972;
      }
      goto LAB_88002976;
    }
    if (local_28 != 1) goto LAB_88002978;
LAB_88002972:
    *param_12 = bVar6;
LAB_8800297a:
    *param_13 = 7;
    goto switchD_88002622_caseD_3;
  case 5:
    DAT_819832a4 = '\0';
    *param_13 = 2;
    break;
  case 6:
    local_14 = uVar7;
    if (*param_14 == 2) {
      uVar5 = FUN_81c00748(param_6,2);
      local_30 = (byte)uVar5;
      uVar3 = 8;
      if (uVar5 < local_20) {
        local_14 = (uint)*(byte *)((int)&local_res0 + uVar5);
      }
    }
    if (((param_9 == '\x02') || (param_9 == '\n')) ||
       (((param_9 == '\x13' || ((param_9 == '\x03' || (param_9 == '\v')))) || (param_9 == '\x14'))))
    {
      if (local_28 == 1) goto LAB_88002690;
      uVar5 = (uint)*param_12;
    }
    else if (local_28 == 1) {
      uVar5 = (uint)*param_12;
    }
    else {
LAB_88002690:
      uVar5 = local_14;
    }
    if (DAT_819832a4 != '\0') {
      cVar1 = *(char *)(unaff_s0 + 0x3f6);
      uVar5 = (uint)*param_12;
      if (((cVar1 == '\x04') || (cVar1 == '\x12')) || (cVar1 == '\0')) {
        DAT_819832a4 = '\0';
      }
      else {
        *param_10 = '\x01';
        *param_13 = 7;
      }
    }
    if (DAT_819832a4 == '\0') {
      (*(code *)0xa1e811b1)
                (param_6,0x25,uVar3,uVar5,param_8,0,*(undefined4 *)(unaff_s0 + 0x380),param_10);
      if (*param_10 == '\0') {
        *param_13 = 0;
        FUN_81c008fc(*(undefined2 *)(param_10 + 6),
                     *(undefined1 *)(unaff_s0 + (uint)*param_12 + 0x40c),param_13);
        if (local_30 != 0xff) {
          uVar5 = FUN_81c00828(param_6,1,local_30,local_2e);
          bVar6 = (byte)local_14;
          if ((*param_13 == 3) || (1 < local_2e[0])) {
            if (local_2e[0] < 2) goto LAB_880027ae;
          }
          else {
            if (((param_9 == '\x02') || (param_9 == '\n')) ||
               ((param_9 == '\x13' ||
                (((param_9 == '\x03' || (param_9 == '\v')) || (param_9 == '\x14')))))) {
              if (local_28 != 1) goto LAB_88002756;
            }
            else {
              if (local_28 != 1) {
                param_11 = param_12;
LAB_88002756:
                *param_11 = bVar6;
                goto LAB_880027e8;
              }
LAB_880027d4:
              param_12 = param_11;
            }
LAB_880027e6:
            *param_12 = bVar6;
          }
        }
      }
      else {
        if ((ushort)*(byte *)(unaff_s0 + (uint)*param_12 + 0x41a) < *(ushort *)(param_10 + 6)) {
          *param_13 = 7;
        }
        else {
          *param_13 = 3;
        }
        if (local_30 != 0xff) {
          uVar5 = FUN_81c00828(param_6,1,local_30,local_2e);
          bVar6 = (byte)local_14;
          if (local_2e[0] < 2) {
            local_18 = local_1c;
LAB_880027ae:
            if (local_18 < uVar5) {
              if (((param_9 == '\x02') || (param_9 == '\n')) ||
                 (((param_9 == '\x13' || ((param_9 == '\x03' || (param_9 == '\v')))) ||
                  (param_9 == '\x14')))) {
                if (local_28 != 1) goto LAB_880027d4;
              }
              else {
                if (local_28 != 1) goto LAB_880027e6;
                param_12 = param_11;
              }
              *param_12 = bVar6;
            }
          }
        }
      }
    }
LAB_880027e8:
    if (*param_14 != 2) goto switchD_88002622_caseD_3;
    *param_13 = 7;
    local_24._0_1_ = 1;
    goto LAB_880029da;
  case 7:
    DAT_819832a4 = '\0';
    *param_13 = 7;
    if (((param_9 == '\x02') || (param_9 == '\n')) ||
       ((param_9 == '\x13' || (((param_9 == '\x03' || (param_9 == '\v')) || (param_9 == '\x14'))))))
    {
      if (local_28 == 1) goto LAB_880029ce;
LAB_880029d4:
      *param_11 = bVar6;
    }
    else {
      if (local_28 != 1) {
        param_11 = param_12;
        goto LAB_880029d4;
      }
      param_12 = param_11;
LAB_880029ce:
      *param_12 = bVar6;
    }
    local_24._0_1_ = 2;
LAB_880029da:
    *param_14 = (byte)local_24;
    goto switchD_88002622_caseD_3;
  }
  *param_12 = bVar6;
switchD_88002622_caseD_3:
  for (bVar6 = 0; bVar6 < 8; bVar6 = bVar6 + 1) {
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88002a18 (size 906 bytes)
 * Callees : FUN_81c00748@0x81c00748, FUN_81c00828@0x81c00828, FUN_81c008fc@0x81c008fc, FUN_81c00a14@0x81c00a14
 * -------------------------------------------------------------------------- */
void FUN_88002a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined4 *param_6,byte param_7,int *param_8,byte param_9,char *param_10,
                 byte *param_11,byte *param_12,char *param_13,undefined1 *param_14)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  int unaff_s0;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  uint local_resc;
  byte local_48;
  byte local_47;
  byte local_46 [2];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_18 = (uint)param_7;
  local_30 = param_4 >> 0x10 & 0xff;
  local_2c = param_4 >> 8 & 0xff;
  local_48 = 0;
  local_47 = 0;
  local_14 = (uint)param_9;
  local_24 = (uint)*param_11;
  if (DAT_a1b00622 == '\v') {
    local_20 = 0x16;
    local_1c = 0xc;
    local_28 = 2;
  }
  else {
    local_20 = 0x32;
    local_1c = 0x1e;
    local_28 = 1;
  }
  local_46[0] = 0;
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)0xa1e83981)(param_5,0,local_18,param_6);
  uVar3 = FUN_81c00a14(param_6,&local_48,&local_47,0);
  if (local_48 == 0xff) {
    if (((local_14 == 3) || (local_14 == 0xb)) || (local_14 == 0x14)) {
      if (local_30 != 1) goto LAB_88002ac4;
    }
    else if (local_30 == 1) {
LAB_88002ac4:
      pbVar5 = param_11;
      goto LAB_88002ae8;
    }
    bVar2 = *param_12;
  }
  else {
    if (local_2c <= local_48) {
      local_48 = (char)local_2c - 1;
    }
    pbVar5 = (byte *)((int)&local_res0 + (uint)local_48);
LAB_88002ae8:
    bVar2 = *pbVar5;
  }
  switch(uVar3) {
  case 0:
    DAT_819832a4 = '\x01';
    (*(code *)0xa1e83981)(param_5 + (~local_18 & 4) * 0x80,1,0,param_6);
    local_44 = *param_6;
    local_40 = param_6[2];
    local_3c = param_6[4];
    local_38 = param_6[6];
    uVar4 = FUN_81c00748(&local_44,2);
    local_47 = (byte)uVar4;
    if (uVar4 < local_2c) {
      local_24 = (uint)*(byte *)((int)&local_res0 + uVar4);
    }
    (*(code *)0xa1e811b1)(param_6,0x24,0,bVar2,param_8,0,*(undefined4 *)(unaff_s0 + 0x380),param_10)
    ;
    if (*param_10 != '\0') {
      if ((*param_8 == -1) && ((param_8[1] & 7U) == 7)) {
        *param_13 = '\a';
      }
      else {
        *param_13 = '\x06';
      }
      break;
    }
    *param_13 = '\x05';
    *param_11 = (byte)local_24;
    goto LAB_88002d14;
  case 1:
    DAT_819832a4 = '\x01';
    *param_13 = '\x04';
LAB_88002d00:
    if (((local_14 == 3) || (local_14 == 0xb)) || (local_14 == 0x14)) {
      if (local_30 != 1) {
        param_12 = param_11;
        goto LAB_88002d14;
      }
    }
    else if (local_30 == 1) {
      *param_11 = bVar2;
      break;
    }
    param_11 = param_12;
LAB_88002d26:
    *param_11 = bVar2;
    break;
  case 2:
    DAT_819832a4 = '\0';
    *param_13 = '\x02';
    param_11 = param_12;
LAB_88002d36:
    *param_11 = bVar2;
    break;
  case 3:
    if (((local_14 == 3) || (local_14 == 0xb)) || (local_14 == 0x14)) {
      if (local_30 == 1) goto LAB_88002b2e;
      bVar6 = *param_12;
    }
    else if (local_30 == 1) {
      bVar6 = *param_12;
    }
    else {
LAB_88002b2e:
      bVar6 = bVar2;
    }
    if (DAT_819832a4 != '\0') {
      cVar1 = *(char *)(unaff_s0 + 0x3f6);
      if (((cVar1 == '\x04') || (cVar1 == '\x12')) || (cVar1 == '\0')) {
        DAT_819832a4 = '\0';
      }
      else {
        *param_10 = '\x01';
        *param_13 = '\a';
      }
    }
    if (DAT_819832a4 != '\0') break;
    (*(code *)0xa1e811b1)(param_6,0x24,3,bVar6,param_8,0,*(undefined4 *)(unaff_s0 + 0x380),param_10)
    ;
    if (*param_10 != '\0') {
      if ((ushort)*(byte *)(unaff_s0 + (uint)*param_12 + 0x412) < *(ushort *)(param_10 + 6)) {
        *param_13 = '\a';
      }
      else {
        *param_13 = '\x03';
      }
      if ((local_48 == 0xff) ||
         (uVar4 = FUN_81c00828(param_6,0,local_48,local_46), local_28 < local_46[0])) break;
      local_1c = local_20;
LAB_88002c4a:
      if (uVar4 <= local_1c) break;
      goto LAB_88002d00;
    }
    *param_13 = '\0';
    FUN_81c008fc(*(undefined2 *)(param_10 + 6),*(undefined1 *)(unaff_s0 + (uint)*param_12 + 0x404),
                 param_13);
    if (local_48 == 0xff) break;
    uVar4 = FUN_81c00828(param_6,0,local_48,local_46);
    if ((*param_13 == '\x03') || (local_28 < local_46[0])) {
      if (local_28 < local_46[0]) break;
      goto LAB_88002c4a;
    }
    if (((local_14 == 3) || (local_14 == 0xb)) || (local_14 == 0x14)) {
      if (local_30 != 1) goto LAB_88002d36;
    }
    else if (local_30 == 1) goto LAB_88002d26;
LAB_88002d14:
    *param_12 = bVar2;
    break;
  case 4:
    DAT_819832a4 = '\0';
    *param_13 = '\a';
    if (local_47 < local_2c) {
      local_24 = (uint)*(byte *)((int)&local_res0 + (uint)local_47);
    }
    (*(code *)0xa1e811b1)(param_6,0x24,4,bVar2,param_8,0,*(undefined4 *)(unaff_s0 + 0x380),param_10)
    ;
    if (*param_10 == '\0') {
      *param_11 = (byte)local_24;
      *param_12 = bVar2;
    }
    *param_14 = 1;
  }
  for (bVar2 = 0; bVar2 < 8; bVar2 = bVar2 + 1) {
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88002dcc (size 1326 bytes)
 * Callees : FUN_81c00dac@0x81c00dac, FUN_81c01298@0x81c01298
 * -------------------------------------------------------------------------- */
void FUN_88002dcc(undefined4 *param_1)

{
  byte *pbVar1;
  char cVar2;
  uint3 uVar3;
  byte bVar4;
  undefined1 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  int unaff_s0;
  byte local_20;
  byte local_1f [3];
  byte local_1c [4];
  byte local_18 [4];
  undefined1 local_14 [8];
  
  local_20 = (byte)*(undefined4 *)(unaff_s0 + 0x46c);
  local_1f[0] = (byte)*(undefined4 *)(unaff_s0 + 0x468);
  if ((*(ushort *)(unaff_s0 + 0x396) & 1) == 0) {
    uVar8 = *(undefined4 *)(unaff_s0 + 0x380);
    uVar9 = *(undefined4 *)(unaff_s0 + 0x3f);
    uVar13 = *(undefined4 *)(unaff_s0 + 0x43);
    uVar15 = *(undefined4 *)(unaff_s0 + 0x47);
    uVar3 = *(uint3 *)(unaff_s0 + 0x4b);
    pcVar6 = (code *)&DAT_81c01299;
  }
  else {
    uVar8 = *(undefined4 *)(unaff_s0 + 0x380);
    uVar9 = *(undefined4 *)(unaff_s0 + 0x3f);
    uVar13 = *(undefined4 *)(unaff_s0 + 0x43);
    uVar15 = *(undefined4 *)(unaff_s0 + 0x47);
    uVar3 = *(uint3 *)(unaff_s0 + 0x4b);
    pcVar6 = (code *)&DAT_81c00dad;
  }
  (*pcVar6)(uVar9,uVar13,uVar15,(uint)uVar3,*param_1,uVar8,*(undefined1 *)((int)param_1 + 0xd),
            param_1[1],*(undefined1 *)((*(byte *)(unaff_s0 + 0x3d5) + 0x28) * 4 + -0x5e4ffa7a),
            unaff_s0 + 0x1c,local_1f,&local_20,param_1 + 5,unaff_s0 + 0x3f5);
  if (*(uint *)(unaff_s0 + 0x468) != (uint)local_1f[0]) {
    uVar10 = (uint)*(byte *)(unaff_s0 + 0x3d);
    uVar11 = 0;
    iVar12 = unaff_s0;
    while ((uVar11 < uVar10 &&
           (pbVar1 = (byte *)(iVar12 + 0x30), iVar12 = iVar12 + 1, local_1f[0] != *pbVar1))) {
      uVar11 = uVar11 + 1 & 0xff;
    }
    uVar7 = 0;
    iVar12 = unaff_s0;
    while ((uVar7 < uVar10 &&
           (pbVar1 = (byte *)(iVar12 + 0x30), iVar12 = iVar12 + 1,
           (uint)*pbVar1 != *(uint *)(unaff_s0 + 0x468)))) {
      uVar7 = uVar7 + 1 & 0xff;
    }
    if (uVar11 < uVar10) {
      if (uVar11 < uVar7) {
        bVar4 = *(byte *)(unaff_s0 + uVar7 + 0x2f);
      }
      else {
        bVar4 = *(byte *)(unaff_s0 + uVar7 + 0x31);
      }
      *(uint *)(unaff_s0 + 0x468) = (uint)bVar4;
    }
  }
  *(uint *)(unaff_s0 + 0x46c) = (uint)local_20;
  if (((DAT_a1b00622 == '\x01') || (DAT_a1b00622 == '\x02')) || (DAT_a1b00622 == '\v')) {
    bVar4 = 0;
    iVar12 = unaff_s0;
    while ((bVar4 < *(byte *)(unaff_s0 + 0x4c) &&
           (pbVar1 = (byte *)(iVar12 + 0x3f), iVar12 = iVar12 + 1, *pbVar1 != local_20))) {
      bVar4 = bVar4 + 1;
    }
    *(byte *)(unaff_s0 + 0x3f0) = bVar4;
    if (DAT_a1b00622 != '\v') {
      local_1f[0] = local_20;
    }
    *(uint *)(unaff_s0 + 0x468) = (uint)local_1f[0];
  }
  if ((*(char *)(unaff_s0 + 0x3f5) != '\x01') ||
     (*(undefined1 *)(unaff_s0 + 0x3f5) = 0, *(char *)(unaff_s0 + 0x3f3) != '\0'))
  goto LAB_880032b2;
  if (*(char *)(unaff_s0 + 0x1c) != '\0') {
    *(undefined1 *)(unaff_s0 + 0x3f1) = 0x22;
    goto LAB_880032b2;
  }
  local_1c[0] = 0x3f;
  local_1c[1] = 0x3f;
  local_1c[2] = 0x3f;
  local_18[0] = 0xf;
  local_18[1] = 0xf;
  local_18[2] = 0xf;
  uVar7 = *(uint *)param_1[1];
  *(undefined1 *)(unaff_s0 + 0x3f1) = 0x12;
  uVar10 = *(uint *)param_1[1];
  uVar11 = (((uint *)param_1[1])[1] & 7) << 2 | uVar10 >> 0x1e;
  if (uVar11 == 1) {
    bVar4 = *(byte *)(unaff_s0 + 0x4c);
    for (uVar11 = 0; (int)uVar11 < (int)(bVar4 - 1); uVar11 = uVar11 + 1 & 0xff) {
      local_1c[uVar11] = (byte)(uVar10 >> (uVar11 * 10 & 0x1f)) & 0x3f;
      local_18[uVar11] = (byte)(uVar10 >> (uVar11 * 10 + 6 & 0x1f)) & 0xf;
    }
    for (uVar10 = 0; (int)uVar10 < (int)(*(byte *)(unaff_s0 + 0x4c) - 1); uVar10 = uVar10 + 1 & 0xff
        ) {
      bVar4 = local_18[uVar10];
      (&DAT_a1b0061a)[uVar10] = local_1c[uVar10];
      (&DAT_a1b00617)[uVar10] = bVar4;
    }
    uVar5 = 1;
    *(undefined1 *)(unaff_s0 + 0x3f3) = 1;
LAB_880032a6:
    *(undefined1 *)(unaff_s0 + 0x3f4) = uVar5;
  }
  else {
    bVar4 = (byte)uVar10;
    if (uVar11 == 0) {
      if (uVar10 >> 1 == 2) {
        DAT_a1b0061d = bVar4 & 1;
        *(undefined1 *)(unaff_s0 + 0x3f3) = 1;
        *(undefined1 *)(unaff_s0 + 0x3f4) = 0;
        goto LAB_880032b2;
      }
      if (uVar10 - 1 < 3) {
        *(undefined1 *)(unaff_s0 + 0x3f1) = 0;
        goto LAB_880032b2;
      }
    }
    else if (uVar11 == 7) {
      uVar14 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
      local_14[3] = 0;
      uVar11 = 0;
      do {
        if (((int)(uVar7 >> 0x14 & 0xff) >> (uVar14 & 0x1f) & 1U) != 0) {
          local_14[uVar11] = (char)uVar14;
          uVar11 = uVar11 + 1 & 0xff;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != 8);
      if (uVar11 < 5) {
        if ((uVar10 & 0xfffff) != 0xfffff) {
          local_1c[1] = (byte)(uVar10 >> 6);
          if (uVar11 == 4) {
            local_1c[0] = bVar4 & 0x3f;
            local_1c[1] = local_1c[1] & 0x3f;
            local_1c[2] = (byte)(uVar10 >> 0xc) & 0x3f;
            local_18[0] = (byte)((uVar10 >> 0x12 & 3) << 1);
            local_18[1] = local_18[0];
            local_18[2] = local_18[0];
          }
          else {
            local_1c[0] = bVar4 & 0x3f;
            local_18[0] = local_1c[1] & 0xf;
            local_1c[1] = (byte)(uVar10 >> 10) & 0x3f;
            local_18[1] = (byte)(uVar10 >> 0x10) & 0xf;
          }
        }
        DAT_a1b0061a = local_1c[0];
        DAT_a1b00617 = local_18[0];
        DAT_a1b0061b = local_1c[1];
        DAT_a1b00618 = local_18[1];
        DAT_a1b0061c = local_1c[2];
        DAT_a1b00619 = local_18[2];
        DAT_a1b00611 = (byte)(uVar7 >> 0x1c) & 3;
        DAT_a1b00612 = (undefined1)uVar11;
        DAT_a1b00613 = local_14[0];
        DAT_a1b00614 = local_14[1];
        DAT_a1b00615 = local_14[2];
        DAT_a1b00616 = local_14[3];
        *(undefined1 *)(unaff_s0 + 0x3f3) = 1;
        uVar5 = 7;
        goto LAB_880032a6;
      }
    }
    *(undefined1 *)(unaff_s0 + 0x3f1) = 0x32;
  }
LAB_880032b2:
  cVar2 = *(char *)(param_1 + 5);
  if (cVar2 == '\x05') {
    uVar5 = 0xb;
  }
  else {
    if (cVar2 == '\a') {
      cVar2 = *(char *)(unaff_s0 + 0x3f6);
      if (((byte)(cVar2 - 1U) < 3) || ((byte)(cVar2 - 0xbU) < 7)) {
        *(char *)(unaff_s0 + 0x3f6) = cVar2 + '\x01';
        return;
      }
      return;
    }
    uVar5 = 1;
    if (cVar2 != '\x04') {
      uVar5 = 0;
    }
  }
  *(undefined1 *)(unaff_s0 + 0x3f6) = uVar5;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88003310 (size 756 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88003310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 byte param_5,byte param_6,byte param_7,uint *param_8,char param_9,char param_10,
                 byte *param_11,byte param_12,undefined4 param_13,undefined1 *param_14)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  byte *pbVar6;
  undefined4 uVar7;
  byte local_38;
  byte local_37;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 *local_14;
  
  local_resc = param_4;
  uVar5 = local_resc;
  local_res0 = param_1;
  local_res8 = param_3;
  local_res4 = param_2;
  local_20 = (uint)param_5;
  local_1c = (uint)param_7;
  local_18 = (uint)param_12;
  local_resc._1_1_ = (byte)((uint)param_4 >> 8);
  local_37 = 0;
  uVar3 = 4;
  if (1 < local_18) {
    uVar3 = local_18 - 2 & 0xff;
  }
  bVar2 = 0;
  pbVar6 = (byte *)register0x00000074;
  while ((bVar2 < local_resc._1_1_ && (bVar1 = *pbVar6, pbVar6 = pbVar6 + 1, bVar1 != local_20))) {
    bVar2 = bVar2 + 1;
  }
  if (((((param_9 == '\0') || (param_9 == '\b')) || (param_9 == '\x11')) ||
      ((param_9 == '\x01' || (param_9 == '\t')))) || (param_9 == '\x12')) {
    local_38 = bVar2;
  }
  else {
    local_38 = param_6;
  }
  *param_14 = 0;
  local_resc = uVar5;
  if ((param_10 != '\0') || (*param_11 != 0)) {
    if (DAT_819832a8 == '\x02') {
      local_14 = &DAT_819832a4;
      local_37 = bVar2;
      (*(code *)0xa1e849e1)(param_8,0x25,1,local_20,&local_38,uVar3,3,param_13);
      local_14[2] = 1;
      local_14[3] = 1;
    }
    else {
      if (DAT_819832a8 == '\x03') {
        pbVar6 = &local_38;
        uVar5 = 5;
        local_37 = bVar2;
      }
      else {
        if (DAT_819832a8 != '\x01') goto LAB_88003432;
        pbVar6 = &DAT_819832a5;
        uVar5 = 4;
      }
      local_14 = &DAT_819832a4;
      (*(code *)0xa1e849e1)(param_8,0x25,uVar5,local_20,pbVar6,uVar3,3,param_13);
      local_14[2] = 1;
    }
LAB_88003432:
    bVar2 = *param_11;
    if (param_10 == '\0') {
      if (bVar2 != 0) {
        local_34 = (uint)(bVar2 >> 4);
        if ((bVar2 & 0xf) == 2) {
          *param_11 = bVar2 ^ 3;
          uVar5 = 7;
        }
        else {
          if (local_34 == 1) {
            *param_11 = 0xff;
          }
          else {
            *param_11 = 0;
          }
          uVar5 = 8;
        }
        pbVar6 = &local_38;
        uVar7 = 3;
        param_8 = &local_34;
        uVar4 = 0x25;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar3 = local_20;
        goto LAB_880034b0;
      }
    }
    else {
      if ((bVar2 & 0xf) == 1) {
        *param_11 = bVar2 ^ 3;
      }
      if (param_10 == '\x02') {
        uVar4 = 0;
        uVar7 = 2;
        uVar5 = 0;
        pbVar6 = (byte *)0x0;
        uVar3 = 0;
LAB_880034b0:
        (*(code *)0xa1e849e1)(param_8,uVar4,uVar5,uVar3,pbVar6,local_18,uVar7,param_13);
      }
    }
    DAT_819832a8 = '\0';
    if (local_1c == 1) {
      DAT_819832a6 = '\x01';
    }
    else if (local_1c == 2) {
      DAT_819832a6 = '\x01';
      DAT_819832a7 = '\x01';
    }
    goto LAB_880035fa;
  }
  if (local_1c == 1) {
LAB_8800359c:
    DAT_819832a8 = '\x01';
    DAT_819832a6 = param_10;
    uVar5 = 2;
  }
  else if (local_1c == 0) {
    if (DAT_819832a8 == '\x02') {
      pbVar6 = &local_38;
      uVar5 = 1;
      local_37 = bVar2;
LAB_88003548:
      (*(code *)0xa1e849e1)(param_8,0x25,uVar5,local_20,pbVar6,uVar3,3,param_13);
    }
    else {
      if (DAT_819832a8 == '\x03') {
        pbVar6 = &local_38;
        uVar5 = 5;
        local_37 = bVar2;
        goto LAB_88003548;
      }
      if (DAT_819832a8 == '\x01') {
        pbVar6 = &DAT_819832a5;
        uVar5 = 4;
        goto LAB_88003548;
      }
    }
    DAT_819832a6 = '\0';
    DAT_819832a7 = '\0';
    DAT_819832a8 = '\0';
    uVar5 = 6;
  }
  else if (local_1c == 2) {
    if (DAT_819832a8 == '\x01') {
      DAT_819832a7 = '\x01';
LAB_880035ae:
      DAT_819832a8 = '\x03';
      uVar5 = 3;
    }
    else {
      if (DAT_819832a6 != '\0') {
        DAT_819832a7 = '\x01';
        goto LAB_8800359c;
      }
LAB_880035bc:
      local_38 = param_6;
      DAT_819832a7 = param_10;
      DAT_819832a8 = '\x02';
      uVar5 = 0;
      local_37 = bVar2;
    }
  }
  else {
    uVar5 = 0;
    if (local_1c == 3) {
      if (DAT_819832a6 != '\0') goto LAB_8800359c;
      if (DAT_819832a7 != '\0') {
        if (DAT_819832a8 != '\x01') goto LAB_880035bc;
        goto LAB_880035ae;
      }
      uVar5 = 3;
      if ((DAT_819832a8 != '\x01') && (uVar5 = 0, DAT_819832a8 == '\x03')) {
        *param_14 = 1;
        uVar5 = 9;
      }
      DAT_819832a8 = '\x03';
    }
  }
  (*(code *)0xa1e849e1)(param_8,0x25,uVar5,local_20,&local_38,local_18,3,param_13);
LAB_880035fa:
                    /* WARNING: Could not recover jumptable at 0x88003600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88003610 (size 562 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88003610(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte param_5
                 ,byte param_6,byte param_7,undefined4 param_8,char param_9,byte param_10,
                 byte *param_11,byte param_12,undefined4 param_13,undefined1 *param_14)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  uint local_resc;
  byte local_40;
  byte local_3f;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_resc = param_4;
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_24 = (uint)param_5;
  local_1c = (uint)param_6;
  local_28 = (uint)param_7;
  local_20 = (uint)param_12;
  local_3f = 0;
  uVar6 = (uint)param_10;
  uVar2 = 0;
  pbVar4 = (byte *)register0x00000074;
  while ((uVar2 < (param_4 >> 8 & 0xff) && (bVar1 = *pbVar4, pbVar4 = pbVar4 + 1, bVar1 != local_24)
         )) {
    uVar2 = uVar2 + 1 & 0xff;
  }
  bVar1 = (byte)uVar2;
  if (((param_9 == '\0') || (param_9 == '\b')) || (param_9 == '\x11')) {
    local_40 = bVar1;
  }
  else {
    local_40 = param_6;
  }
  *param_14 = 0;
  if ((uVar6 != 0) || (*param_11 != 0)) {
    if (DAT_819832a8 != '\0') {
      local_3f = bVar1;
      local_18 = uVar2;
      (*(code *)0xa1e849e1)(param_8,0x24,2,local_24,&local_40,local_20 ^ 4,0,param_13);
      DAT_819832a6 = 1;
      uVar2 = local_18;
    }
    if (uVar6 == 0) {
      if (*param_11 != 0) {
        local_3c = (uint)(*param_11 >> 4);
        local_3f = (byte)uVar2;
        local_40 = (byte)local_1c;
        local_38 = uVar6;
        local_34 = uVar6;
        local_30 = uVar6;
        local_2c = uVar6;
        (*(code *)0xa1e849e1)(&local_3c,0x24,4,local_24,&local_40,local_20,0,param_13);
        if (local_3c == 1) {
          *param_11 = 0xff;
        }
        else {
          *param_11 = param_10;
        }
      }
    }
    else {
      (*(code *)0xa1e849e1)(param_8,0,0,0,0,local_20,0,param_13);
    }
    if (local_28 == 1) {
      DAT_819832a6 = 1;
    }
    else if (local_28 == 2) {
      DAT_819832a6 = 1;
      DAT_819832a7 = 1;
    }
    DAT_819832a8 = '\0';
    goto LAB_88003838;
  }
  if (local_28 == 1) {
LAB_880037ce:
    DAT_819832a8 = '\x01';
    DAT_819832a6 = param_10;
    uVar3 = 0;
    uVar5 = 1;
  }
  else if (local_28 == 0) {
    if (DAT_819832a8 != '\0') {
      local_3f = bVar1;
      (*(code *)0xa1e849e1)(param_8,0x24,2,local_24,&local_40,local_20 ^ 4,0,param_13);
    }
    DAT_819832a6 = 0;
    DAT_819832a7 = 0;
    DAT_819832a8 = '\0';
    uVar3 = 0;
    uVar5 = 3;
  }
  else if (local_28 == 2) {
    if (DAT_819832a6 != 0) {
      DAT_819832a7 = 1;
      goto LAB_880037ce;
    }
LAB_88003808:
    local_40 = param_6;
    DAT_819832a8 = '\x02';
    DAT_819832a7 = param_10;
    uVar3 = 1;
    uVar5 = 0;
    local_3f = bVar1;
  }
  else if (local_28 == 3) {
    if (DAT_819832a6 != 0) goto LAB_880037ce;
    if (DAT_819832a7 != 0) goto LAB_88003808;
    *param_14 = 1;
    uVar3 = 0;
    DAT_819832a8 = '\x03';
    uVar5 = 5;
  }
  else {
    uVar3 = 0;
    uVar5 = 0;
  }
  (*(code *)0xa1e849e1)(param_8,0x24,uVar5,local_24,&local_40,local_20,uVar3,param_13);
LAB_88003838:
                    /* WARNING: Could not recover jumptable at 0x8800383e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800384c (size 502 bytes)
 * Callees : FUN_81c01b90@0x81c01b90, FUN_81c01e90@0x81c01e90
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8800384c(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined4 uVar15;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *(char *)(unaff_s0 + 0x3f2);
  param_3 = param_3 & 0xffff;
  if (cVar1 != '\0') {
    if (cVar1 == '\r') {
      *(undefined1 *)(unaff_s0 + 0x3a) = DAT_a1b0060f;
      *(undefined1 *)(unaff_s0 + 0x3c) = DAT_a1b00611;
      *(undefined1 *)(unaff_s0 + 0x3d) = DAT_a1b00612;
      *(undefined1 *)(unaff_s0 + 0x30) = DAT_a1b00613;
      *(undefined1 *)(unaff_s0 + 0x31) = DAT_a1b00614;
      *(undefined1 *)(unaff_s0 + 0x32) = DAT_a1b00615;
      *(undefined1 *)(unaff_s0 + 0x33) = DAT_a1b00616;
      *(undefined1 *)(unaff_s0 + 0x3f2) = 0;
      _DAT_81983a80 = 1;
      if (*(byte *)(unaff_s0 + 0x3c) == 0xff) {
        if (*(char *)(unaff_s0 + 0x3d) == '\x04') {
          uVar11 = (uint)*(byte *)(unaff_s0 + 0x31);
        }
        else {
          uVar11 = (uint)*(byte *)(unaff_s0 + 0x30);
        }
      }
      else {
        uVar11 = (uint)*(byte *)(unaff_s0 + (uint)*(byte *)(unaff_s0 + 0x3c) + 0x30);
      }
      *(uint *)(unaff_s0 + 0x468) = uVar11;
    }
    else {
      *(char *)(unaff_s0 + 0x3f2) = cVar1 + '\x01';
    }
  }
  if (((DAT_a1b00622 == '\x01') || (DAT_a1b00622 == '\x02')) || (DAT_a1b00622 == '\v')) {
    _DAT_81983a80 = 0;
  }
  else {
    pbVar14 = (byte *)(unaff_s0 + 0x30);
    param_3 = (*(code *)0xa1e8d131)(*(undefined2 *)(unaff_s0 + 0x1d8));
    param_3 = param_3 & 0xffff;
    if (7 < param_3) {
      param_3 = 0xb;
    }
    bVar7 = 0;
    while ((bVar7 < *(byte *)(unaff_s0 + 0x3d) &&
           (bVar2 = *pbVar14, pbVar14 = pbVar14 + 1, param_3 != bVar2))) {
      bVar7 = bVar7 + 1;
    }
    if (*(uint *)(unaff_s0 + 0x468) == param_3) {
      _DAT_81983a80 = 0;
    }
    else if ((bVar7 == *(byte *)(unaff_s0 + 0x3d)) || (_DAT_81983a80 == 1)) {
      param_3 = *(uint *)(unaff_s0 + 0x468) & 0xffff;
    }
  }
  if ((*(ushort *)(unaff_s0 + 0x396) & 1) == 0) {
    uVar3 = *(undefined1 *)((*(byte *)(unaff_s0 + 0x3d5) + 0x28) * 4 + -0x5e4ffa7a);
    uVar4 = *(undefined1 *)(unaff_s0 + 0x3f0);
    uVar5 = *(undefined1 *)(unaff_s0 + 0x3de);
    uVar6 = *(undefined1 *)(unaff_s0 + 0x3d6);
    pcVar8 = (code *)&DAT_81c01e91;
    uVar9 = *(undefined4 *)(unaff_s0 + 0x378);
    uVar10 = *(undefined4 *)(unaff_s0 + 0x30);
    uVar12 = *(undefined4 *)(unaff_s0 + 0x34);
    uVar13 = *(undefined4 *)(unaff_s0 + 0x38);
    uVar15 = *(undefined4 *)(unaff_s0 + 0x3c);
  }
  else {
    uVar3 = *(undefined1 *)((*(byte *)(unaff_s0 + 0x3d5) + 0x28) * 4 + -0x5e4ffa7a);
    uVar4 = *(undefined1 *)(unaff_s0 + 0x3f0);
    uVar5 = *(undefined1 *)(unaff_s0 + 0x3de);
    uVar6 = *(undefined1 *)(unaff_s0 + 0x3d6);
    pcVar8 = (code *)&DAT_81c01b91;
    uVar9 = *(undefined4 *)(unaff_s0 + 0x378);
    uVar10 = *(undefined4 *)(unaff_s0 + 0x30);
    uVar12 = *(undefined4 *)(unaff_s0 + 0x34);
    uVar13 = *(undefined4 *)(unaff_s0 + 0x38);
    uVar15 = *(undefined4 *)(unaff_s0 + 0x3c);
  }
  (*pcVar8)(uVar10,uVar12,uVar13,uVar15,param_3 & 7,uVar4,param_4,param_1,uVar3,uVar5,
            unaff_s0 + 0x3f1,uVar6,uVar9,unaff_s0 + 0x3aa);
  if ((*(char *)(unaff_s0 + 0x3f1) == -1) &&
     (*(undefined1 *)(unaff_s0 + 0x3f1) = 0, *(char *)(unaff_s0 + 0x3f4) == '\a')) {
    *(undefined1 *)(unaff_s0 + 0x3f2) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x88003a3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88003a58 (size 1086 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88003a58(undefined4 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;
  int local_1c;
  int local_18;
  
  local_1c = *(int *)(unaff_s0 + 0x380);
  local_18 = *(int *)(unaff_s0 + 0x36c);
  uVar6 = (uint)*(byte *)(param_1 + 3) + (uint)*(byte *)((int)param_1 + 0xb) & 0xff;
  (*(code *)0xa1e86ad1)(0xf,0x4001);
  if (*(char *)(unaff_s0 + 0x39a) == '\0') {
    local_18 = *(int *)(unaff_s0 + 0x36c) + uVar6 * 0x200;
  }
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x270 + -0x5e67ec00;
  if ((*(int *)(unaff_s0 + 0x4c4) == 1) && (*(code **)(unaff_s0 + 0x4c8) != (code *)0x0)) {
    (**(code **)(unaff_s0 + 0x4c8))(iVar3,0x138,0xaaaa);
  }
  iVar4 = local_18 + (uint)*(byte *)((int)param_1 + 10) * 0x80;
  (*(code *)0xa1e83301)
            (iVar3,*(undefined1 *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 0x24 + -0x5e4ffa65),iVar4,
             *(undefined4 *)(unaff_s0 + 0x380),unaff_s0 + 0x10);
  *(char *)((uint)*(byte *)(param_1 + 3) * 8 + unaff_s0 + (uint)*(byte *)((int)param_1 + 10) * 2 +
           0x3b0) = (char)*(undefined2 *)(iVar4 + 0x72);
  *(undefined1 *)
   ((uint)*(byte *)(param_1 + 3) * 8 + unaff_s0 + (uint)*(byte *)((int)param_1 + 10) * 2 + 0x3b1) =
       *(undefined1 *)(iVar4 + 0x73);
  if ((*(int *)(unaff_s0 + 0x4c4) == 2) && (*(code **)(unaff_s0 + 0x4c8) != (code *)0x0)) {
    (**(code **)(unaff_s0 + 0x4c8))(iVar4,0x3a,0xbbbb);
  }
  if ((*(byte *)(uVar6 * 3 + unaff_s0 + 0x39c) & 2) != 0) {
    _DAT_a1b007b4 =
         (*(code *)0xa1e86471)
                   (iVar4,*(undefined1 *)((int)param_1 + 10),_DAT_a1b007b6 >> 8,_DAT_a1b007b6 & 0xff
                   );
    _DAT_a1b007b4 = -(ushort)(10 < *(short *)(unaff_s0 + 0x12)) & _DAT_a1b007b4;
    _DAT_a190e014 = 2;
  }
  if (*(char *)(param_1 + 3) == '\0') {
    *(char *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 0x12 + -0x5e4ff986) =
         *(char *)(unaff_s0 + 0x16) + -0x10;
    *(undefined2 *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 0x12 + -0x5e4ff988) =
         *(undefined2 *)(unaff_s0 + 0x14);
    *(byte *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 0x12 + -0x5e4ff985) =
         -(-1 < *(short *)(unaff_s0 + 0x12)) & (byte)*(short *)(unaff_s0 + 0x12);
    *(char *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 0x12 + -0x5e4ff984) =
         (char)*(undefined2 *)(unaff_s0 + 0x10);
  }
  if (DAT_a1b00623 != -1) {
    (*(code *)0xa1e800c1)(iVar4,iVar4);
  }
  if (*(char *)((int)param_1 + 10) == '\x03') {
    *(undefined4 *)(uVar6 * 0x14 + -0x5e4ff940) = *(undefined4 *)((uVar6 + 0xd4) * 4 + unaff_s0 + 4)
    ;
    *(undefined4 *)(&DAT_a1b006b0 + (uVar6 + 1) * 0x14) = 0;
    iVar3 = 0;
    do {
      iVar4 = (uVar6 + 0xd4) * 4;
      puVar7 = (undefined4 *)(*(int *)(iVar4 + unaff_s0 + 4) + iVar3);
      iVar3 = iVar3 + 4;
      *puVar7 = 0;
    } while (iVar3 != 0x38);
    param_1[1] = *(undefined4 *)(iVar4 + unaff_s0 + 4);
    *param_1 = *(undefined4 *)(unaff_s0 + 0x36c);
    if (*(char *)(param_1 + 3) == '\0') {
      DAT_a1b00724 = 0xff;
      DAT_a1b00725 = 0xff;
      DAT_a1b00726 = 0xff;
      DAT_a1b00727 = 0xff;
    }
    (*(code *)0xa1e835e1)
              (unaff_s0 + 0x3b0 + (uint)*(byte *)(param_1 + 3) * 8,1,
               unaff_s0 + *(byte *)(param_1 + 3) + 0x3d0,0);
    *(undefined2 *)(param_1 + 2) = 0;
    if (*(char *)(unaff_s0 + 0x39a) == '\0') {
      uVar5 = (uint)*(byte *)(param_1 + 3);
      if (uVar5 == 0) {
        local_1c = *(int *)(unaff_s0 + 0x36c) + 0xa00;
      }
      else if (*(byte *)(unaff_s0 + 0x435) - 1 == uVar5) {
        local_1c = *(int *)(unaff_s0 + 0x380);
      }
      else {
        local_1c = *(int *)(unaff_s0 + 0x36c) + (uVar5 - 1) * 0x200;
      }
    }
    (*(code *)0xa1e83981)(local_18,1,0,local_1c);
    bVar1 = *(byte *)(param_1 + 3);
    uVar2 = (*(code *)0xa1e834c1)(local_1c,*(undefined1 *)(unaff_s0 + (uint)bVar1 + 0x3d0));
    (&DAT_a1b00724)[bVar1] = uVar2;
    if (*(char *)(unaff_s0 + 0x431) == *(char *)(unaff_s0 + 0x435)) {
      uVar5 = 0;
      if ((*(byte *)(unaff_s0 + uVar6 * 3 + 0x39c) & 4) != 0) {
        _DAT_a190e014 = 4;
        uVar5 = 0;
      }
      for (; uVar5 < *(byte *)(unaff_s0 + 0x435); uVar5 = uVar5 + 1 & 0xff) {
        uVar6 = uVar5 + *(byte *)((int)param_1 + 0xb) & 0xff;
        if (*(char *)(unaff_s0 + 0x39a) == '\0') {
          if (uVar5 == 0) {
            local_1c = *(int *)(unaff_s0 + 0x36c) + 0xa00;
          }
          else if (*(byte *)(unaff_s0 + 0x435) - 1 == uVar5) {
            local_1c = *(int *)(unaff_s0 + 0x380);
          }
          else {
            local_1c = *(int *)(unaff_s0 + 0x36c) + (uVar5 - 1) * 0x200;
          }
          *(ushort *)(param_1 + 2) = (ushort)*(byte *)(unaff_s0 + uVar5 + 0x3d0) << 8;
          iVar3 = unaff_s0 + (uVar6 + 0xd4) * 4;
          *(undefined4 *)(uVar6 * 0x14 + -0x5e4ff940) = *(undefined4 *)(iVar3 + 4);
          param_1[1] = *(undefined4 *)(iVar3 + 4);
        }
        if ((*(int *)(unaff_s0 + 0x4c4) == 4) && (*(code **)(unaff_s0 + 0x4c8) != (code *)0x0)) {
          (**(code **)(unaff_s0 + 0x4c8))(local_1c,0xe4,0xcccc);
        }
        (*(code *)0xa1e811b1)
                  (local_1c,*(undefined2 *)(param_1 + 2),0,0,param_1[1],(&DAT_a1b00724)[uVar5] & 7,
                   *(undefined4 *)(unaff_s0 + 0x380),unaff_s0 + 0x1c);
        if ((*(int *)(unaff_s0 + 0x4c4) == 8) && (*(code **)(unaff_s0 + 0x4c8) != (code *)0x0)) {
          (**(code **)(unaff_s0 + 0x4c8))(param_1[1],0x1c,0xdddd);
        }
        iVar3 = uVar6 * 0x14;
        *(undefined1 *)(iVar3 + -0x5e4ff934) = *(undefined1 *)(unaff_s0 + 0x1f);
        *(undefined1 *)(iVar3 + -0x5e4ff933) = *(undefined1 *)(unaff_s0 + 0x20);
        *(undefined2 *)(iVar3 + -0x5e4ff938) = *(undefined2 *)(unaff_s0 + 0x22);
        *(undefined2 *)(iVar3 + -0x5e4ff936) = *(undefined2 *)(unaff_s0 + 0x24);
        *(byte *)(iVar3 + -0x5e4ff932) = *(byte *)(unaff_s0 + 0x1c) & 1;
        *(undefined1 *)(iVar3 + -0x5e4ff931) = *(undefined1 *)(unaff_s0 + uVar5 + 0x3d0);
        *(byte *)(iVar3 + -0x5e4ff930) =
             *(char *)(param_1 + 5) == '\x05' | *(byte *)(unaff_s0 + 0x1e);
      }
      uVar6 = 0;
      do {
        iVar3 = uVar6 * 4;
        uVar6 = uVar6 + 1 & 0xff;
        *(undefined4 *)(*(int *)(unaff_s0 + 0x36c) + iVar3) = 0;
      } while (uVar6 != 0x80);
    }
  }
  (*(code *)0xa1e86ba1)(0xf,0x4001);
                    /* WARNING: Could not recover jumptable at 0x88003e92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88003ec8 (size 522 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88003ec8(uint param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  byte local_d8 [4];
  undefined2 local_d4;
  undefined2 local_d2;
  undefined2 local_d0;
  int local_cc [8];
  int local_ac [8];
  int local_8c [29];
  uint local_18;
  int local_14;
  
  local_18 = param_1 & 0xff;
  local_d8[0] = 0;
  local_14 = param_3;
  (*(code *)0xa1e8e6a1)(local_cc,0,0x20);
  local_d4 = 6;
  local_d2 = 7;
  local_d0 = 8;
  if (local_18 == 4) {
    local_18 = local_14 + 0x7e0;
    (*(code *)0xa1e872f1)
              (*(undefined4 *)((uint)*(byte *)((int)param_2 + 0x2f) * 4 + -0x7e170c30),
               *param_2 + 0x100,local_18);
    iVar8 = 1;
    iVar5 = 0;
    do {
      psVar9 = (short *)(local_14 + (iVar8 + 0x3f0) * 2);
      iVar3 = iVar5 + 4;
      iVar8 = iVar8 + 2;
      *(int *)((int)local_8c + iVar5) =
           (int)*(short *)(local_18 + iVar5) * (int)*(short *)(local_18 + iVar5) +
           (int)*psVar9 * (int)*psVar9;
      iVar5 = iVar3;
    } while (iVar3 != 0x34);
    uVar10 = 9;
  }
  else {
    (*(code *)0xa1e87321)(*param_2 + 0xa0,local_14 + 0x580,local_14 + 0x5f4);
    iVar5 = local_14;
    piVar4 = local_8c;
    iVar8 = 0;
    do {
      piVar11 = (int *)(iVar5 + (iVar8 + 0x160) * 4);
      iVar3 = iVar5 + (iVar8 + 0x17c) * 4;
      iVar8 = iVar8 + 1;
      *piVar4 = ((*(int *)(iVar3 + 4) >> 2) * *(int *)(iVar3 + 4) >> 2) +
                ((*piVar11 >> 2) * *piVar11 >> 2);
      piVar4 = piVar4 + 1;
    } while (iVar8 != 0x1d);
    uVar10 = 0x19;
  }
  (*(code *)0xa1e82651)(local_8c,&local_d4,uVar10,(int)param_2 + 0x2e,local_d8);
  iVar5 = *param_2 + (uint)local_d8[0] * 4;
  *(byte *)(param_2 + 0xc) = local_d8[0];
  *param_2 = iVar5;
  (*(code *)0xa1e91061)
            (iVar5 + 0x108,(uint)*(byte *)((int)param_2 + 0x2f) * 0x130 + -0x7e16ce28,local_cc,8,0xf
            );
  iVar5 = 0;
  do {
    iVar6 = *(int *)((int)local_cc + iVar5) >> 0x10;
    iVar3 = (int)(short)*(int *)((int)local_cc + iVar5);
    iVar8 = iVar5 + 4;
    *(int *)((int)local_ac + iVar5) = (iVar6 * iVar6 >> 2) + (iVar3 * iVar3 >> 2);
    iVar5 = iVar8;
  } while (iVar8 != 0x20);
  uVar1 = 0;
  uVar13 = 0;
  uVar7 = 0;
  do {
    uVar12 = 0;
    for (uVar2 = uVar7 & 0xff; (int)uVar2 <= (int)(uVar7 + 4); uVar2 = uVar2 + 1 & 0xff) {
      uVar12 = uVar12 + local_ac[uVar2];
    }
    if (uVar13 < uVar12) {
      uVar1 = uVar7 & 0xff;
      uVar13 = uVar12;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 4);
  param_2[2] = local_cc[uVar1];
  param_2[3] = local_cc[uVar1 + 1];
  param_2[4] = local_cc[uVar1 + 2];
  param_2[5] = local_cc[uVar1 + 3];
  param_2[6] = local_cc[uVar1 + 4];
  *param_2 = *param_2 + uVar1 * 4;
  *(byte *)(param_2 + 0xc) = (char)uVar1 + local_d8[0];
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880040f0 (size 610 bytes)
 * Callees : FUN_81c02748@0x81c02748
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8800419e) */
/* WARNING: Removing unreachable block (ram,0x880041c8) */

void FUN_880040f0(int param_1,byte param_2,uint *param_3,undefined4 param_4,undefined2 *param_5)

{
  ushort uVar1;
  code *pcVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int unaff_s0;
  uint in_lo;
  short local_288;
  short local_286;
  int local_284;
  undefined1 *local_280;
  undefined1 auStack_27c [20];
  uint *local_268;
  uint local_264;
  uint local_260;
  short local_25c;
  short local_25a;
  undefined2 local_258;
  undefined1 local_256;
  byte local_255;
  undefined1 auStack_250 [568];
  code *local_18;
  
  local_280 = auStack_250;
  local_284 = param_1;
  local_268 = param_3;
  local_255 = param_2;
  if (DAT_8198339b == '\0') {
    uVar5 = (*(code *)0xa1e875f1)(param_1,0x9c,1,DAT_81983398,&local_288);
    local_25c = local_288;
    local_25a = local_286;
    uVar7 = 0x9c;
  }
  else {
    uVar5 = (*(code *)0xa1e875f1)(param_1,0x60,1,DAT_81983398,&local_288);
    local_25c = local_288;
    local_25a = local_286;
    uVar7 = 0x60;
  }
  if (uVar7 == 0) {
    trap(7);
  }
  else {
    in_lo = uVar5 / uVar7;
  }
  local_264 = in_lo;
  FUN_81c02748(4,&local_284,param_4);
  (*(code *)0xa1e87401)(auStack_27c,0x16,(uint)local_255 * 4 + -0x7e170c30,local_280 + 0xf0,5);
  local_18 = (code *)0xa1e87561;
  local_260 = (*(code *)0xa1e87561)(local_284 + 0xfc,local_280 + 0xf0,0x16);
  local_260 = local_260 / 0x16;
  (*(code *)0xa1e829e1)(4,&local_284,param_4);
  (*(code *)0xa1e82771)(4,&local_284);
  local_260 = (*local_18)(local_284 + 0xc,local_280,0x8e);
  local_260 = local_260 / 0x8e;
  if (local_260 < local_264) {
    local_18 = (code *)0xa1e861c1;
    pcVar6 = (code *)(*(code *)0xa1e861c1)(local_264 - local_260);
    pcVar2 = local_18;
    local_18 = pcVar6;
    sVar3 = (*pcVar2)(local_260);
    sVar3 = (short)local_18 - sVar3;
  }
  else {
    sVar3 = (*(code *)0xa1e861c1)();
    sVar3 = -sVar3;
  }
  param_5[1] = sVar3;
  uVar1 = param_5[1];
  if ((short)uVar1 < 8) {
    uVar7 = (uint)*(byte *)((short)(uVar1 & -(ushort)(-1 < (short)uVar1)) + -0x7e67c578);
    uVar5 = uVar7 - 1 & 0xff;
    if (uVar5 < 6) {
      uVar5 = *(uint *)(&DAT_88001738 + uVar5 * 4);
    }
    else {
      if (uVar7 == 0) goto LAB_8800425c;
      uVar5 = 0;
    }
    iVar9 = 0;
    puVar8 = param_3;
    do {
      *puVar8 = (*puVar8 & uVar5) >> (uVar7 & 0x1f) | *puVar8 & 0x80808080;
      iVar9 = (iVar9 + 1) * 0x10000 >> 0x10;
      puVar8 = puVar8 + 1;
    } while (iVar9 != 0x1d);
  }
LAB_8800425c:
  uVar4 = (*(code *)0xa1e861c1)(local_264);
  *param_5 = uVar4;
  *(undefined1 *)(param_5 + 3) = local_256;
  param_5[2] = local_258;
  param_5[4] = local_25c;
  param_5[5] = local_25a;
  if (((0xed6 < (ushort)(local_25c + 0x76bU)) || (0x76b < local_25a)) || (local_25a < 0xf895)) {
    param_5[1] = 0;
  }
  if (((short)param_5[1] < 1) &&
     (*(char *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 0x24 + -0x5e4ffa67) == '\x04')) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      *param_3 = *param_3 & 0x80808080;
      param_3 = param_3 + 1;
    } while (iVar9 != 0x1d);
  }
  if (*(char *)(unaff_s0 + 0x431) != '\0') {
    *(char *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 4 + (uint)*(byte *)(unaff_s0 + 0x431) +
             -0x7e67c571) = (char)*param_5;
    *(byte *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 4 + (uint)*(byte *)(unaff_s0 + 0x431) +
             -0x7e67c565) = (byte)param_5[1] & -(-1 < (short)param_5[1]);
  }
  if (*(char *)(unaff_s0 + 0x431) == '\x01') {
    *(undefined2 *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 2 + -0x5e3fcf10) = param_5[4];
    *(undefined2 *)((uint)*(byte *)(unaff_s0 + 0x3d5) * 2 + -0x5e3fcf08) = param_5[5];
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88004398 (size 1192 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8800481e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88004398(uint param_1,char param_2,int param_3,int param_4,short *param_5)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar10;
  undefined1 auStack_30 [8];
  int *local_28;
  int *local_24;
  code *local_20;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  
  local_28 = (int *)0x0;
  if (DAT_819833b6 != '\0') {
    if (DAT_819833b5 == '\0') {
      iVar8 = 0x18;
    }
    else {
      iVar8 = 0x24;
    }
    local_28 = (int *)((param_1 & 0xdfffffff) + (uint)DAT_819833b4 * iVar8);
  }
  local_20 = (code *)0xa1e879f1;
  if (param_4 != 0) {
    local_20 = (code *)0xa1e87811;
  }
  if (param_2 == '\0') {
    local_24 = _DAT_a1c03128;
    uVar10 = (uint)DAT_819833b4 * 0xc;
    _DAT_a1c03128 = _DAT_a1c03128 + DAT_819833b4;
    if ((int *)(param_1 + uVar10 & 0xdfffffff) == _DAT_a1c03128) {
      _DAT_a1c03128 = (int *)(param_1 & 0xdfffffff);
    }
    if (DAT_819833b5 == '\0') {
      _DAT_a1c03104 = (*(code *)0xa1e875f1)(_DAT_a1c03128,DAT_819833b4,0,DAT_81983398,auStack_30);
    }
    else {
      (*(code *)0xa1e875f1)(_DAT_a1c03128,DAT_819833b4,0,DAT_81983398,auStack_30);
    }
    (*(code *)&SUB_a1e80060)();
    local_1c = (int *)&DAT_a1c03104;
    (*local_20)(_DAT_a1c03128,local_24,local_28,_DAT_a1c03104,_DAT_a1c03108,_DAT_a1c0310c,
                DAT_819833b4,DAT_819833b5);
    if (param_3 == 0) {
      if (DAT_819833b4 == 0) {
        trap(7);
      }
      else {
        uVar10 = 0x15f9 / ((uint)DAT_819833b4 << 2);
      }
      if (uVar10 == _DAT_a1c03100) {
        *(undefined1 *)((int)local_1c + 0x1f) = 1;
      }
    }
    if (DAT_819833b6 == '\0') {
      local_28 = _DAT_a1c03128;
    }
    iVar8 = (*_DAT_819833b0)(local_24,local_28,&DAT_a1c03104,param_5);
    if (iVar8 == 0) {
      _DAT_a1c03100 = _DAT_a1c03100 + 1;
    }
    else if (((_DAT_a1c03100 != 1) || ((int)(0x94 - (uint)DAT_819833b4) < (int)param_5[1])) &&
            ((DAT_a1c03123 == '\0' || ((int)param_5[1] < (int)((DAT_819833b4 - 0x4a) * 2))))) {
      iVar8 = (int)param_5[1];
      piVar5 = local_24 + iVar8;
      piVar7 = _DAT_a1c03128 + iVar8 + -1;
      if (iVar8 < 0) {
        local_28 = (int *)-iVar8;
        local_20 = (code *)((int)local_28 + -0xb);
        if ((iVar8 + 10U & 0xffff) < 0x15) {
          iVar9 = DAT_819833b4 - 0x16;
        }
        else {
          iVar9 = (DAT_819833b4 - 0xb) + iVar8;
        }
        if (_DAT_a1c03128 == (int *)(param_1 & 0xdfffffff)) {
          piVar7 = piVar7 + (uint)DAT_819833b4 * 3;
        }
        if (local_24 == (int *)(param_1 & 0xdfffffff)) {
          piVar5 = piVar5 + (uint)DAT_819833b4 * 3;
        }
      }
      else {
        iVar9 = iVar8 + -0xb;
        if (iVar8 < 0xb) {
          local_20 = (code *)(DAT_819833b4 - 0x16);
        }
        else {
          local_20 = (code *)((DAT_819833b4 - 0xb) - iVar8);
        }
      }
      if (DAT_819833b5 == '\0') {
        iVar8 = 0x2c;
      }
      else {
        iVar8 = (uint)DAT_819833b4 * 0xc + 0x2c;
      }
      piVar2 = (int *)((int)piVar5 + iVar8);
      iVar8 = 0;
      for (iVar3 = 0; iVar3 < (int)local_20; iVar3 = iVar3 + 1) {
        iVar8 = iVar8 + *piVar2;
        piVar2 = piVar2 + 1;
      }
      if (DAT_819833b5 == '\0') {
        uVar4 = (uint)DAT_819833b4;
        uVar10 = 0xc;
      }
      else {
        uVar10 = (uint)DAT_819833b4;
        uVar4 = 0x18;
      }
      piVar5 = (int *)((int)piVar5 + uVar4 * uVar10 + 0x2c);
      iVar3 = 0;
      for (iVar6 = 0; iVar6 < (int)local_20; iVar6 = iVar6 + 1) {
        iVar3 = iVar3 + *piVar5;
        piVar5 = piVar5 + 1;
      }
      if (DAT_819833b5 == '\0') {
        iVar6 = -0x2c;
      }
      else {
        iVar6 = (uint)DAT_819833b4 * 0xc + -0x2c;
      }
      piVar5 = (int *)((int)piVar7 + iVar6);
      for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
        iVar8 = iVar8 + *piVar5;
        piVar5 = piVar5 + -1;
      }
      if (DAT_819833b5 == '\0') {
        iVar6 = 0xc;
      }
      else {
        iVar6 = 0x18;
      }
      piVar7 = (int *)((int)piVar7 + (uint)DAT_819833b4 * iVar6 + -0x2c);
      for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
        iVar3 = iVar3 + *piVar7;
        piVar7 = piVar7 + -1;
      }
      if (iVar8 != 0) {
        if (param_4 == 0) {
          iVar8 = -iVar8;
          iVar3 = -iVar3;
        }
        (*(code *)0xa1e88341)(iVar8,iVar3,param_5);
        if (((int)*param_5 + 0x6000U & 0xffff) < 0xc001) {
          if (param_4 == 0) {
            iVar8 = 0x1087c;
          }
          else {
            iVar8 = 0x843e;
          }
          iVar8 = iVar8 * *param_5 >> 0xf;
          if (iVar8 < 0x8000) {
            if (iVar8 < 0x8000) {
              iVar8 = -0x8000;
            }
          }
          else {
            iVar8 = 0x7fff;
          }
          *param_5 = (short)iVar8;
          param_5[1] = (param_5[1] + 1 + (ushort)DAT_819833b4 * (_DAT_a1c03100 - 1)) -
                       (short)((int)(0x94 - (uint)DAT_819833b4) / 2);
        }
      }
    }
  }
  else {
    local_1c = (int *)(param_1 & 0xdfffffff);
    local_14 = local_1c;
    if (DAT_819833b5 != '\0') {
      local_14 = local_1c + (uint)DAT_819833b4 * 3;
    }
    _DAT_a1c03100 = 1;
    DAT_a1c03120 = 0;
    _DAT_a1c03108 = 0;
    _DAT_a1c0310c = 0;
    _DAT_a1c03104 = 0;
    _DAT_a1c0311c = 0;
    _DAT_a1c03110 = 0;
    _DAT_a1c03114 = 0;
    _DAT_a1c03118 = 0;
    _DAT_a1c0311e = 0;
    DAT_a1c03121 = 0;
    DAT_a1c03122 = 0;
    DAT_a1c03123 = '\0';
    local_18 = 0;
    _DAT_a1c03128 = local_1c;
    _DAT_a1c03104 = (*(code *)0xa1e875f1)(local_1c,DAT_819833b4,0,DAT_81983398,auStack_30);
    (*(code *)&SUB_a1e80060)();
    (*local_20)(local_1c,0,0,0,local_18,local_18,DAT_819833b4,DAT_819833b5);
    _DAT_a1c03108 = 0;
    piVar5 = local_14;
    for (uVar1 = 0; uVar1 < DAT_819833b4; uVar1 = uVar1 + 1) {
      _DAT_a1c03108 = _DAT_a1c03108 + *piVar5;
      piVar5 = piVar5 + 1;
    }
    _DAT_a1c0310c = 0;
    piVar5 = piVar5 + (uint)DAT_819833b4 * 2;
    for (uVar1 = 0; uVar1 < DAT_819833b4; uVar1 = uVar1 + 1) {
      _DAT_a1c0310c = _DAT_a1c0310c + *piVar5;
      piVar5 = piVar5 + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8800483c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880048c0 (size 60 bytes)
 * Callees : FUN_8800494c@0x8800494c
 * -------------------------------------------------------------------------- */
void FUN_880048c0(void)

{
  DAT_81c000c4 = &DAT_81c0fffc;
  FUN_8800494c();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880048fc (size 28 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880048fc(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88004918 (size 52 bytes)
 * Callees : FUN_880396bc@0x880396bc
 * -------------------------------------------------------------------------- */
void FUN_88004918(void)

{
  trap(0x400);
  FUN_880396bc(0,0);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88004c00 (size 800 bytes)
 * Callees : FUN_82004af0@0x82004af0, FUN_88044e64@0x88044e64, FUN_88044ee8@0x88044ee8, FUN_88044f94@0x88044f94
 * -------------------------------------------------------------------------- */
/* WARNING: Control flow encountered bad instruction data */

void FUN_88004c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_at;
  undefined4 in_v0;
  undefined4 in_v1;
  undefined4 in_t0;
  undefined4 in_t1;
  undefined4 uVar2;
  undefined4 in_t2;
  undefined4 in_t3;
  undefined4 in_t4;
  undefined4 in_t5;
  undefined4 in_t6;
  undefined4 in_t7;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  undefined4 unaff_s2;
  undefined4 unaff_s3;
  undefined4 unaff_s4;
  undefined4 unaff_s5;
  undefined4 unaff_s6;
  undefined4 unaff_s7;
  undefined4 in_t8;
  undefined4 in_t9;
  uint in_k1;
  undefined4 unaff_gp;
  undefined1 *puVar3;
  undefined4 unaff_s8;
  undefined4 unaff_retaddr;
  undefined4 in_lo;
  undefined4 in_hi;
  undefined1 auStackX_0 [16];
  undefined1 auStack_cc [128];
  
  UNRECOVERED_JUMPTABLE = EPC;
  uVar2 = 0xffff8001;
  if (0xffffff < (int)in_k1) {
    uVar2 = 0xffff8011;
  }
  if (in_k1 != 0) {
    puVar3 = auStack_cc + 0x80;
    if ((int)in_k1 < 0x1000000) goto LAB_88004cac;
    in_k1 = in_k1 & 0xfeffffff;
  }
  puVar3 = DAT_81c000c4;
LAB_88004cac:
  if ((Cause & 0xe03c) == 0) {
    *(undefined4 *)(puVar3 + -4) = unaff_gp;
    uVar1 = DAT_a1a01014;
    setCopReg(0,Status,0xff01);
    FUN_81c05520();
    setCopReg(0,Status,0xff04);
    DAT_a1a01014 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x88004d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    Status = Status & 0xfffffff0 | (Status & 0x3c) >> 2;
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  *(uint *)(puVar3 + -0x14) = Cause;
  *(code **)(puVar3 + -0x10) = EPC;
  *(undefined4 *)(puVar3 + -0xa4) = 0;
  *(undefined4 *)(puVar3 + -0xa0) = in_at;
  *(undefined4 *)(puVar3 + -0x9c) = in_v0;
  *(undefined4 *)(puVar3 + -0x98) = in_v1;
  *(undefined4 *)(puVar3 + -0x94) = param_1;
  *(undefined4 *)(puVar3 + -0x90) = param_2;
  *(undefined4 *)(puVar3 + -0x8c) = param_3;
  *(undefined4 *)(puVar3 + -0x88) = param_4;
  *(undefined4 *)(puVar3 + -0x84) = in_t0;
  *(undefined4 *)(puVar3 + -0x80) = in_t1;
  *(undefined4 *)(puVar3 + -0x7c) = in_t2;
  *(undefined4 *)(puVar3 + -0x78) = in_t3;
  *(undefined4 *)(puVar3 + -0x74) = in_t4;
  *(undefined4 *)(puVar3 + -0x70) = in_t5;
  *(undefined4 *)(puVar3 + -0x6c) = in_t6;
  *(undefined4 *)(puVar3 + -0x68) = in_t7;
  *(undefined4 *)(puVar3 + -0x60) = unaff_s1;
  *(undefined4 *)(puVar3 + -100) = unaff_s0;
  *(undefined4 *)(puVar3 + -0x5c) = unaff_s2;
  *(undefined4 *)(puVar3 + -0x58) = unaff_s3;
  *(undefined4 *)(puVar3 + -0x54) = unaff_s4;
  *(undefined4 *)(puVar3 + -0x50) = unaff_s5;
  *(undefined4 *)(puVar3 + -0x4c) = unaff_s6;
  *(undefined4 *)(puVar3 + -0x48) = unaff_s7;
  *(undefined4 *)(puVar3 + -0x44) = in_t8;
  *(undefined4 *)(puVar3 + -0x40) = in_t9;
  *(undefined4 *)(puVar3 + -0x3c) = 0;
  *(uint *)(puVar3 + -0x38) = in_k1;
  *(undefined4 *)(puVar3 + -0x34) = unaff_gp;
  *(BADSPACEBASE **)(puVar3 + -0x30) = register0x00000074;
  *(undefined4 *)(puVar3 + -0x2c) = unaff_s8;
  *(undefined4 *)(puVar3 + -0x28) = unaff_retaddr;
  *(undefined4 *)(puVar3 + -0x20) = in_lo;
  *(undefined4 *)(puVar3 + -0x1c) = in_hi;
  *(uint *)(puVar3 + -0x24) = Status;
  *(undefined4 *)(puVar3 + -0x18) = BadVAddr;
  DAT_81c000c0 = puVar3 + -0xa4;
  setCopReg(0,Status,0x40ff04);
  if ((Cause & 0x3c) == 0x24) {
    if (((uint)EPC & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    DAT_81c000c0 = puVar3 + -0xa4;
    (**(code **)(&DAT_82016d04 + (*(uint *)EPC >> 0xe & 0x3c)))();
  }
  else if ((Cause & 0x3c) == 0) {
    if ((Cause & 0x2000) == 0) {
      if ((Cause & 0x8000) == 0) {
        DAT_81c000c0 = puVar3 + -0xa4;
        FUN_88044f94(0);
        DAT_81c000c0 = (undefined1 *)0x0;
        setCopReg(0,Status,*(undefined4 *)(puVar3 + -0x24));
                    /* WARNING: Could not recover jumptable at 0x88004fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        Status = Status & 0xfffffff0 | (Status & 0x3c) >> 2;
        (**(code **)(puVar3 + -0x10))
                  (*(undefined4 *)(puVar3 + -0x94),*(undefined4 *)(puVar3 + -0x90),
                   *(undefined4 *)(puVar3 + -0x8c),*(undefined4 *)(puVar3 + -0x88));
        return;
      }
      DAT_81c000c0 = puVar3 + -0xa4;
      FUN_82004af0();
    }
    else {
      DAT_81c000c0 = puVar3 + -0xa4;
      FUN_88044ee8();
    }
  }
  else {
    DAT_81c000c0 = puVar3 + -0xa4;
    FUN_88044e64(0,Cause);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* --------------------------------------------------------------------------
 * Address : 0x88005060 (size 120 bytes)
 * MMIO    : 0xa1a04000, 0xa1a0440c, 0xa1a04410, 0xa1a0c000, 0xa1a0c008
 * Callees : FUN_88000a0c@0x88000a0c
 * -------------------------------------------------------------------------- */
void FUN_88005060(int param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a0c000;
  uVar2 = param_2[1];
  uVar4 = *param_2;
  DAT_a1a0c008 = uVar1;
  DAT_a1a04000 = 1;
  if (param_1 == 0) {
    puVar3 = (undefined2 *)0xa8000000;
  }
  else {
    puVar3 = (undefined2 *)0x0;
    if (param_1 == 1) {
      puVar3 = (undefined2 *)&DAT_a2000000;
    }
  }
  if (param_3 != (code *)0x0) {
    (*param_3)(puVar3,&DAT_a18c0004);
  }
  DAT_a1a0440c = uVar4;
  if (param_1 == 1) {
    DAT_a1a04410 = uVar2;
    FUN_88000a0c(uVar4,uVar2);
  }
  DAT_a1a04000 = 0;
  DAT_a1a0c000 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x880050d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*puVar3);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880054f0 (size 32 bytes)
 * MMIO    : 0xa1a0e004, 0xa1a0e00c
 * Callees : FUN_81c03628@0x81c03628
 * -------------------------------------------------------------------------- */
void FUN_880054f0(void)

{
  uint uVar1;
  
  FUN_81c03628();
  do {
    uVar1 = DAT_a1a0e004;
  } while ((uVar1 & 1) != 0);
  DAT_a1a0e00c = 0x100;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005514 (size 300 bytes)
 * MMIO    : 0xa1a09090, 0xa1a0e004, 0xa1a0e010
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88005514(char param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = DAT_a1a0e004;
  if ((uVar5 & 0xc0c000) != 0) {
    uVar2 = DAT_a1a0e004;
    FUN_82006e60(&DAT_82007f58,uVar2);
  }
  iVar7 = DAT_a1a09090;
  iVar7 = 0x1a4 - iVar7;
  if ((iVar7 < 0) || (iVar7 < (int)(uint)DAT_81c08a5e)) {
    FUN_82006e60(&DAT_82007dbc,iVar7,DAT_81c08a5e);
  }
  uVar5 = DAT_a1a0e004;
  iVar7 = iVar7 - (uint)DAT_81c08a5e;
  iVar6 = 0x14 - ((uVar5 & 0x1f00) >> 8);
  do {
    piVar3 = DAT_81c088b0;
    if (DAT_81c088b0 == (int *)0x0) {
LAB_88005624:
      DAT_a1a09090 = (uint)DAT_81c08a5e;
      DAT_81c08a5e = 0;
                    /* WARNING: Could not recover jumptable at 0x8800563c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    iVar6 = iVar6 + -1;
    iVar7 = iVar7 - (uint)*(byte *)((int)DAT_81c088b0 + 0xb);
    if ((iVar7 < 0) || (iVar6 < 0)) {
      if (param_1 == '\0') {
        FUN_82006e60(&DAT_82007de8);
      }
      goto LAB_88005624;
    }
    uVar5 = 0;
    while( true ) {
      uVar4 = (uint)*(byte *)((int)piVar3 + 0xb);
      if (uVar4 <= uVar5) break;
      (&DAT_81c088b8)[DAT_81c08a5c] = *(undefined1 *)(piVar3[1] + uVar5);
      bVar1 = DAT_81c08a5c == 0x1a3;
      DAT_81c08a5c = DAT_81c08a5c + 1;
      if (bVar1) {
        DAT_81c08a5c = 0;
      }
      uVar5 = uVar5 + 1;
    }
    if (*(char *)(piVar3 + 3) == '\0') {
      DAT_a1a0e010 = uVar4;
    }
    else {
      DAT_a1a0e010 = uVar4 | 0x80000000;
    }
    DAT_81c08a5e = *(byte *)((int)piVar3 + 0xb) + DAT_81c08a5e;
    *DAT_81c03320 = *DAT_81c03320;
    DAT_81c088b0 = (int *)*DAT_81c088b0;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88005668 (size 110 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88005668(int param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = (uint)param_3;
  if (0x17a < uVar2 + DAT_81c088b6) {
    FUN_82006e60(&DAT_82007e58);
  }
  if (0xff < uVar2 + *(byte *)(param_1 + 0xb)) {
    FUN_82006e60(&DAT_82007e80);
  }
  for (uVar1 = 0; uVar1 < uVar2; uVar1 = uVar1 + 1) {
    *(undefined1 *)(*(int *)(param_1 + 4) + uVar1 + (uint)*(byte *)(param_1 + 0xb)) =
         *(undefined1 *)(param_2 + uVar1);
  }
  *(byte *)(param_1 + 0xb) = param_3 + *(char *)(param_1 + 0xb);
  DAT_81c088b6 = param_3 + DAT_81c088b6;
                    /* WARNING: Could not recover jumptable at 0x880056d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880056e8 (size 132 bytes)
 * MMIO    : 0xa1a09000, 0xa1a09080, 0xa1a09088, 0xa1a0908c, 0xa1a09090, 0xa1a0e004, 0xa1a0e00c
 * Callees : FUN_81c03640@0x81c03640, FUN_81c03ad0@0x81c03ad0, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880056e8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_v0;
  int iVar3;
  undefined2 in_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined2 *)(in_v0 + 0x1a4) = in_v1;
  *(undefined2 *)(in_v0 + 0x1a6) = in_v1;
  FUN_81c03ad0();
  iVar3 = 0;
  while( true ) {
    if (9 < iVar3) break;
    iVar3 = iVar3 + 1;
  }
  FUN_81c03640();
  uVar1 = DAT_a1a0e004;
  if ((uVar1 & 0xc0c000) != 0) {
    uVar2 = DAT_a1a0e004;
    FUN_82006e60(&DAT_82007f54,uVar2);
  }
  DAT_a1a09080 = 2;
  DAT_a1a09090 = 0;
  do {
    uVar1 = DAT_a1a0e004;
  } while ((uVar1 & 1) != 0);
  DAT_a1a0e00c = 0x100;
  DAT_a1a09088 = &DAT_81c088b8;
  DAT_a1a0908c = &DAT_81c08a5c;
  DAT_a1a09080 = 1;
  uVar1 = DAT_a1a0e004;
  if ((uVar1 & 0xc0c000) != 0) {
    uVar2 = DAT_a1a0e004;
    FUN_82006e60(&DAT_82007f74,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x88005768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005788 (size 128 bytes)
 * Callees : FUN_81c03afc@0x81c03afc, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88005788(ushort param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x13 < DAT_81c088b4) {
    FUN_82006e60(&DAT_82007f94);
  }
  uVar3 = (uint)DAT_81c088b6;
  iVar4 = (uint)DAT_81c088b4 * 0x10;
  DAT_81c088b4 = DAT_81c088b4 + 1;
  puVar5 = (undefined4 *)(&DAT_81c085f4 + iVar4);
  (&DAT_81c085fe)[iVar4] = param_2;
  *(undefined **)(&DAT_81c085f8 + iVar4) = &DAT_81c08734 + uVar3;
  (&DAT_81c085ff)[iVar4] = 0;
  *(ushort *)(&DAT_81c085fc + iVar4) = param_1;
  (&DAT_81c08600)[iVar4] = 0;
  puVar1 = (undefined4 *)0x0;
  for (puVar2 = DAT_81c088b0; (puVar2 != (undefined4 *)0x0 && (*(ushort *)(puVar2 + 2) < param_1));
      puVar2 = (undefined4 *)*puVar2) {
    puVar1 = puVar2;
  }
  *puVar5 = puVar2;
  if (puVar1 == (undefined4 *)0x0) {
    DAT_81c088b0 = puVar5;
  }
  else {
    *puVar1 = puVar5;
  }
  FUN_81c03afc(0x18,param_1);
                    /* WARNING: Could not recover jumptable at 0x88005804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005860 (size 184 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_820065bc@0x820065bc, FUN_88036030@0x88036030
 * -------------------------------------------------------------------------- */
uint FUN_88005860(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_82376220 == '\0') {
    DAT_8237621c = DAT_8237621c + 1;
  }
  else if (DAT_82376218 - DAT_8237621c == 4) {
    DAT_823763a4 = 1;
    DAT_8237621c = DAT_82376218 - 1;
    DAT_82376258 = 0xffff;
    DAT_823762b8 = 0xffff;
    DAT_82376318 = 0xffff;
    DAT_82376378 = 0xffff;
    DAT_82376220 = '\0';
  }
  uVar3 = DAT_82376218 & 3;
  FUN_81e035c0(&DAT_82376224 + uVar3 * 0x60,param_1,0x34);
  FUN_81e035c0(param_2,&DAT_82376258 + uVar3 * 0x30,0x2c);
  uVar3 = 0;
  if (DAT_82016d4c != 0) {
    iVar2 = FUN_820065bc(0x1d);
    if (iVar2 == 0x8000) {
      uVar3 = FUN_88036030(param_2);
    }
    else {
      uVar4 = DAT_82376210 + 1;
      bVar1 = DAT_82376210 < 10;
      uVar3 = DAT_82376210;
      DAT_82376210 = uVar4;
      if (bVar1) {
        FUN_88036030(param_2);
        uVar3 = DAT_82376210;
      }
    }
  }
  DAT_82376214 = 1;
  DAT_82376218 = DAT_82376218 + 1;
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005a4c (size 60 bytes)
 * Callees : FUN_81c055e8@0x81c055e8, FUN_81c055f8@0x81c055f8, FUN_81c05608@0x81c05608
 * -------------------------------------------------------------------------- */
void FUN_88005a4c(uint param_1,uint param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    do {
      iVar1 = FUN_81c055f8(0);
    } while (iVar1 == 0);
    iVar1 = FUN_81c05608(0,param_2 & 0xffff | (param_1 & 0x1ff) << 0x10,0);
  } while (iVar1 == 0);
  do {
    iVar1 = FUN_81c055e8(0);
  } while (iVar1 == 0);
                    /* WARNING: Could not recover jumptable at 0x88005a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005a8c (size 16 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
void FUN_88005a8c(undefined4 param_1,uint param_2)

{
  uint in_v0;
  
  FUN_81c03b9c(param_1,param_2 & in_v0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005a9c (size 142 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8, FUN_82000e7c@0x82000e7c, FUN_82000ef0@0x82000ef0, FUN_82013974@0x82013974
 * -------------------------------------------------------------------------- */
void FUN_88005a9c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar1 = *DAT_81c03320;
  if (param_1 == 2) {
    FUN_82000e7c();
    DAT_81c08a70 = DAT_81c08a70 & 0xfffe;
    uVar4 = 0x90ae;
    uVar2 = 7;
    uVar3 = DAT_81c08a72;
  }
  else if (param_1 == 0) {
    DAT_81c08a70 = DAT_81c08a70 | 1;
    uVar4 = 0xf084;
    uVar2 = 0;
    uVar3 = DAT_81c08a6e;
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 0;
  }
  FUN_81c03bd8(0x18,uVar3);
  FUN_81c03bd8(0x17,DAT_81c08a70);
  FUN_82013974(uVar2);
  FUN_81c03bd8(0x2d,uVar4);
  if (param_1 == 0) {
    FUN_82000ef0();
  }
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005d88 (size 52 bytes)
 * -------------------------------------------------------------------------- */
char FUN_88005d88(uint param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint in_v1;
  uint uVar2;
  char local_8 [4];
  undefined2 local_4;
  undefined1 local_2;
  
  local_4 = *(undefined2 *)(param_3 + 4);
  local_2 = *(undefined1 *)(param_3 + 6);
  uVar2 = 6;
  cVar1 = '\0';
  do {
    if (((int)(in_v1 & param_1) >> (uVar2 & 0x1f) & 1U) != 0) {
      cVar1 = cVar1 + local_8[uVar2];
    }
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return cVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005e1c (size 196 bytes)
 * Callees : FUN_8803f0b8@0x8803f0b8
 * -------------------------------------------------------------------------- */
void FUN_88005e1c(int param_1,uint param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82376668 != '\0') {
    if (param_2 < 2) {
      iVar1 = param_1;
      if (param_1 < 0) {
        iVar1 = -param_1;
      }
      if (4999 < iVar1) {
        param_1 = param_1 / 0x4b0;
        goto LAB_88005e3e;
      }
    }
    else {
      iVar1 = param_1;
      if (param_1 < 0) {
        iVar1 = -param_1;
      }
      if (9999 < iVar1) {
        param_1 = param_1 / 0x960;
LAB_88005e3e:
        iVar1 = (param_1 + (uint)DAT_81c08acc) * 0x10000;
        DAT_81c08acc = (ushort)((uint)iVar1 >> 0x10);
        iVar1 = (iVar1 >> 0x10) + DAT_81c08b18;
        if (iVar1 < 0x40) {
          if (iVar1 < 8) {
            DAT_81c08acc = (short)DAT_81c08b18 + -8;
          }
        }
        else {
          DAT_81c08acc = 0x3f - (short)DAT_81c08b18;
        }
        if (*(int *)(DAT_81c08ad4 + 0x24) != 0) {
          *(int *)(*(int *)(DAT_81c08ad4 + 0x24) + 0x28) = (short)DAT_81c08acc + DAT_81c08b18;
        }
                    /* WARNING: Treating indirect jump as return */
        return;
      }
    }
  }
  if (DAT_81c08ae5 == '\0') {
    FUN_8803f0b8();
  }
  param_1 = param_1 * 1000;
  iVar1 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + (param_2 + 0xd) * 4 + 8);
  if (iVar1 == 0) {
    trap(7);
  }
  else {
    param_1 = param_1 / iVar1;
  }
  DAT_81c08ac8 = (short)param_1 + DAT_81c08ac8;
                    /* WARNING: Could not recover jumptable at 0x88005ea6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005efc (size 76 bytes)
 * Callees : FUN_81c03afc@0x81c03afc
 * -------------------------------------------------------------------------- */
void FUN_88005efc(undefined4 param_1,short param_2)

{
  FUN_81c03afc((uint)*(byte *)(DAT_81c08ab8 + 1) << 1,
               param_2 + *(short *)(*(int *)(DAT_81c08ad4 + 0x10) + 6));
  FUN_81c03afc(0x14,param_2 + *(short *)(*(int *)(DAT_81c08ad4 + 0x10) + 6));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88005fc0 (size 232 bytes)
 * Callees : FUN_81c03a94@0x81c03a94, FUN_81c040d4@0x81c040d4, FUN_82007d14@0x82007d14, FUN_820082c4@0x820082c4, FUN_82012f70@0x82012f70
 * -------------------------------------------------------------------------- */
void FUN_88005fc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 1) {
    FUN_81c03a94(10);
    FUN_81c03a94(*(undefined1 *)(DAT_81c08ab8 + 1));
  }
  else if (param_1 == 2) {
    iVar2 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x40);
    iVar2 = (((int)((0x200 - (DAT_81c08ac8 & 0x1ff)) * 0x10000) >> 0x10) * iVar2) / 900000 +
            (int)((uint)DAT_81c08ac8 * iVar2) / 9000000;
    if (iVar2 < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)(iVar2 * 0xd) >> 4 & 0xff;
    }
    uVar1 = FUN_82007d14();
    FUN_81c040d4(uVar1,0x3f,3);
    FUN_81c040d4(uVar1,3,0);
    FUN_81c040d4(uVar1,2,uVar3);
    FUN_81c040d4(uVar1,3,1);
    FUN_81c040d4(uVar1,0x3f,0);
    FUN_820082c4(uVar1);
    FUN_82012f70(3);
    DAT_81c08ad0 = 2;
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  DAT_81c08ad0 = param_1;
                    /* WARNING: Could not recover jumptable at 0x88005fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880060c0 (size 94 bytes)
 * Callees : FUN_81c040d4@0x81c040d4, FUN_82007d14@0x82007d14, FUN_820082c4@0x820082c4, FUN_82012f70@0x82012f70
 * -------------------------------------------------------------------------- */
void FUN_880060c0(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = DAT_81c08ad0 ^ 2;
  if (uVar2 == 0) {
    uVar1 = FUN_82007d14();
    FUN_81c040d4(uVar1,0x19,(DAT_81c08acc + DAT_81c08b18) * 0x400 & 0xffffU | 0x11);
    FUN_820082c4(uVar1);
    DAT_81c08ad0 = uVar2;
    FUN_82012f70(0);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800612c (size 72 bytes)
 * Callees : FUN_81c038d8@0x81c038d8, FUN_81c040d4@0x81c040d4
 * -------------------------------------------------------------------------- */
void FUN_8800612c(int *param_1,short param_2)

{
  int iVar1;
  
  iVar1 = (int)param_2;
  if (*param_1 == 6) {
    iVar1 = (iVar1 + 0x10) * 0x10000 >> 0x10;
  }
  iVar1 = FUN_81c038d8(iVar1 + (uint)*(ushort *)(*(int *)(DAT_81c08ad4 + 0x10) + 2) & 0xffff,
                       (char)param_1[6]);
  *(undefined1 *)(iVar1 + 0xc) = 1;
  FUN_81c040d4(iVar1,0x24,0x20748);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88006bb8 (size 1588 bytes)
 * Callees : FUN_81c038d8@0x81c038d8, FUN_81c03afc@0x81c03afc, FUN_81c03dd4@0x81c03dd4, FUN_81c03ed4@0x81c03ed4, FUN_81c040d4@0x81c040d4
 * -------------------------------------------------------------------------- */
void FUN_88006bb8(int *param_1,short param_2,int param_3,int param_4,undefined1 *param_5,
                 undefined1 *param_6)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  code *UNRECOVERED_JUMPTABLE_00;
  uint local_34;
  
  uVar15 = (*(byte *)(param_1 + 5) & 0xf) << 1;
  uVar16 = (uint)param_2;
  if ((*(byte *)(param_1 + 5) & 0xf) >> 3 == 0) {
    if ((uVar15 & 8) == 0) {
      uVar8 = 1 - ((int)-(uVar15 & 4) >> 0x1f);
    }
    else {
      uVar8 = 3;
    }
  }
  else {
    uVar8 = 4;
  }
  uVar5 = FUN_81c038d8((*(ushort *)(*(int *)(DAT_81c08ad4 + 0x10) + 8) - 0x18) + uVar16 & 0xffff,
                       (char)param_1[6]);
  iVar13 = *param_1;
  uVar9 = param_1[3];
  uVar4 = *(ushort *)(param_1 + 2);
  if (uVar9 < 2) {
    puVar6 = &DAT_82010de0;
  }
  else {
    puVar6 = &DAT_82010f60;
  }
  if (uVar9 == 1) {
    if (uVar4 < 0x2a) {
      local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x30) & 0xf;
      goto joined_r0x88006ed6;
    }
    if ((ushort)(uVar4 - 0x2a) < 0x41) {
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x30);
    }
    else {
      if ((ushort)(uVar4 - 0x6b) < 0x12) {
        iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x30);
LAB_880070b8:
        local_34 = iVar12 >> 8 & 0xf;
        goto joined_r0x88006ed6;
      }
      if (0x1e < (ushort)(uVar4 - 0x3cf)) {
        local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x32) & 0xf;
        goto joined_r0x88006ed6;
      }
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x30) >> 8;
    }
  }
  else if (uVar9 == 0) {
    if ((ushort)(uVar4 - 0x81) < 0xc) {
      bVar2 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x2c);
LAB_88006eca:
      local_34 = bVar2 & 0xf;
      goto joined_r0x88006ed6;
    }
    if ((ushort)(uVar4 - 0x8d) < 0x19) {
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x2c);
    }
    else {
      if ((ushort)(uVar4 - 0xa6) < 0x19) {
        iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x2c);
        goto LAB_880070b8;
      }
      if (0x22 < (ushort)(uVar4 - 0xbf)) {
        local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x2e) & 0xf;
        goto joined_r0x88006ed6;
      }
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x2c) >> 8;
    }
  }
  else if (uVar9 == 2) {
    if (uVar4 < 0x229) {
      local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x34) & 0xf;
      goto joined_r0x88006ed6;
    }
    if ((ushort)(uVar4 - 0x229) < 0x1e) {
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x34);
    }
    else {
      if ((ushort)(uVar4 - 0x247) < 0x50) {
        iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x34);
        goto LAB_880070b8;
      }
      if (0x1d < (ushort)(uVar4 - 0x297)) {
        if ((ushort)(uVar4 - 0x2b5) < 0x19) {
          local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x36) & 0xf;
          goto joined_r0x88006ed6;
        }
        if (0x10 < (ushort)(uVar4 - 0x2ce)) {
          if ((ushort)(uVar4 - 0x2df) < 0x71) {
            local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x37) & 0xf;
          }
          else {
            local_34 = *(uint *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x34) >> 0x1c;
          }
          goto joined_r0x88006ed6;
        }
        iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x34);
LAB_8800716c:
        local_34 = iVar12 >> 0x14 & 0xf;
        goto joined_r0x88006ed6;
      }
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x34) >> 8;
    }
  }
  else {
    if (uVar9 != 3) {
      local_34 = 0;
      goto joined_r0x88006ed6;
    }
    if (uVar4 < 0x226) {
      bVar2 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x38);
      goto LAB_88006eca;
    }
    if ((ushort)(uVar4 - 0x226) < 0x25) {
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x38);
    }
    else {
      if ((ushort)(uVar4 - 0x24b) < 0x24) {
        iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x38);
        goto LAB_880070b8;
      }
      if (0x24 < (ushort)(uVar4 - 0x26f)) {
        if ((ushort)(uVar4 - 0x294) < 0x25) {
          local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x3a) & 0xf;
          goto joined_r0x88006ed6;
        }
        if (0x24 < (ushort)(uVar4 - 0x2b9)) {
          if ((ushort)(uVar4 - 0x2de) < 0x25) {
            local_34 = *(byte *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x3b) & 0xf;
          }
          else {
            local_34 = *(uint *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x38) >> 0x1c;
          }
          goto joined_r0x88006ed6;
        }
        iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x38);
        goto LAB_8800716c;
      }
      iVar12 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x38) >> 8;
    }
  }
  local_34 = iVar12 >> 4 & 0xf;
joined_r0x88006ed6:
  if (*(byte *)(param_1 + 4) == 0xff) {
    uVar9 = local_34 + 0x4b;
  }
  else {
    uVar9 = local_34 + *(byte *)(param_1 + 4) & 0xff;
    if (0x6e < uVar9) {
      uVar9 = 0x6e;
    }
    if (uVar9 < 0x10) {
      uVar9 = 0x10;
    }
  }
  DAT_81c08adc = (byte)(puVar6 + (uVar9 - 0xf & 0xff) * 4)[1] | 0x20000 |
                 ((byte)puVar6[(uVar9 - 0xf & 0xff) * 4] & 7) << 0xe;
  FUN_81c03dd4(0);
  DAT_81c08ae0 = DAT_81c08ac8 & 0x3fff | 0x14000;
  FUN_81c040d4(uVar5,0x19,((uint)DAT_81c08acc + DAT_81c08b18 & 0x3f) << 10 | 0x11);
  FUN_81c040d4(uVar5,0x17,0x3328);
  FUN_81c040d4(uVar5,8,DAT_81c08ad8);
  FUN_81c040d4(uVar5,0x1f,DAT_81c08ae0);
  uVar9 = DAT_81c08adc;
  uVar11 = DAT_81c08adc >> 0xe & 7;
  *param_5 = (char)uVar11;
  uVar9 = FUN_81c03ed4(uVar9 & 0xff);
  *param_6 = (char)uVar9;
  if ((((char)iVar13 == '\x01') || ((char)iVar13 == '\b')) && (10 < uVar9)) {
    *param_6 = 10;
    DAT_81c08adc = DAT_81c08adc & 0xffffff00 | 0x17;
  }
  FUN_81c040d4(uVar5,1,DAT_81c08adc);
  iVar13 = uVar11 * 2;
  psVar7 = (short *)(param_3 + iVar13);
  if (*psVar7 < 0xfc01) {
    *psVar7 = -0x3ff;
  }
  else if (0x3ff < *psVar7) {
    *psVar7 = 0x3ff;
  }
  puVar14 = (ushort *)(param_4 + iVar13);
  if ((short)*puVar14 < 0xfc01) {
    *puVar14 = 0xfc01;
  }
  else if (0x3ff < (short)*puVar14) {
    *puVar14 = 0x3ff;
  }
  sVar3 = *psVar7;
  FUN_81c040d4(uVar5,0x3f,1);
  FUN_81c040d4(uVar5,0x3b,((int)sVar3 & 0x7fU) << 10 | *puVar14 & 0x3ff | 0x20000);
  FUN_81c040d4(uVar5,0x3a,(uint)(int)*psVar7 >> 7 & 7 | 0x38);
  FUN_81c040d4(uVar5,0x3f,0);
  uVar1 = *param_6;
  uVar11 = 0;
  uVar10 = 0;
  if ((uVar15 & 2) == 0) goto LAB_88006e2c;
LAB_88006dfc:
  if (uVar10 == 0) {
    uVar16 = uVar16 & 0xffff;
    FUN_81c03afc(0x15,uVar16 + *(ushort *)(*(int *)(DAT_81c08ad4 + 0x10) + 4) & 0xffff);
    FUN_81c03afc((uint)*(byte *)(DAT_81c08ab8 + 1) << 1 | 1,
                 uVar16 + *(ushort *)(*(int *)(DAT_81c08ad4 + 0x10) + 4) & 0xffff);
    if (*param_1 != 2) goto joined_r0x88006e0e;
    *(char *)((int)param_1 + 0x19) = '\0';
                    /* WARNING: Could not recover jumptable at 0x88006f8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(uVar9,local_34,uVar1);
    return;
  }
  do {
    uVar16 = uVar16 & 0xffff;
joined_r0x88006e0e:
    while( true ) {
      uVar11 = uVar11 + 1 & 0xff;
      if (uVar8 <= uVar11) {
        *(char *)((int)param_1 + 0x19) = '\0';
                    /* WARNING: Could not recover jumptable at 0x88006e96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(uVar9,local_34,uVar1);
        return;
      }
      uVar15 = uVar15 >> 1;
      uVar16 = (int)((uVar16 + 0x271) * 0x10000) >> 0x10;
      uVar10 = uVar15 & 1;
      if ((uVar15 & 2) != 0) goto LAB_88006dfc;
LAB_88006e2c:
      if (uVar10 == 0) break;
      uVar16 = uVar16 & 0xffff;
      FUN_81c03afc((uint)*(byte *)(DAT_81c08ab8 + 1) << 1,
                   uVar16 + *(ushort *)(*(int *)(DAT_81c08ad4 + 0x10) + 6) & 0xffff);
      FUN_81c03afc(0x14,uVar16 + *(ushort *)(*(int *)(DAT_81c08ad4 + 0x10) + 6) & 0xffff);
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88007220 (size 48 bytes)
 * MMIO    : 0xa1a0b010
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88007220(int param_1,uint param_2)

{
  if (param_1 == 0) {
    DAT_a1a0b010 = param_2 & 0xff;
  }
  else {
    if (param_1 != 1) {
      FUN_82006e60(DAT_82003638);
    }
    DAT_a1a0b010 = (param_2 & 0xff) << 8;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007258 (size 48 bytes)
 * MMIO    : 0xa1a0b00c
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88007258(int param_1,uint param_2)

{
  if (param_1 == 0) {
    DAT_a1a0b00c = param_2 & 0xff;
  }
  else {
    if (param_1 != 1) {
      FUN_82006e60(DAT_82003638);
    }
    DAT_a1a0b00c = (param_2 & 0xff) << 8;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880072a0 (size 20 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880072a0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238eb8c != (code *)0x0) {
    (*DAT_8238eb8c)();
  }
                    /* WARNING: Could not recover jumptable at 0x880072b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880072bc (size 20 bytes)
 * Callees : FUN_81c053f0@0x81c053f0
 * -------------------------------------------------------------------------- */
void FUN_880072bc(uint param_1)

{
  int in_v0;
  int in_v1;
  
  *(int *)(in_v1 + 0x28) = in_v0 << (param_1 & 0x1f);
  FUN_81c053f0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007498 (size 16 bytes)
 * Callees : FUN_81e01460@0x81e01460
 * -------------------------------------------------------------------------- */
void FUN_88007498(void)

{
  FUN_81e01460();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880074a8 (size 16 bytes)
 * Callees : FUN_81e01414@0x81e01414
 * -------------------------------------------------------------------------- */
void FUN_880074a8(void)

{
  FUN_81e01414();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007770 (size 158 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88007770(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82376660 != (code *)0x0) {
    if ((param_1 & 1) != 0) {
      (*DAT_82376660)(0);
    }
    if ((param_1 & 2) != 0) {
      (*DAT_82376660)(1);
    }
    if ((param_1 & 4) != 0) {
      (*DAT_82376660)(2);
    }
    if ((param_1 & 8) != 0) {
      (*DAT_82376660)(3);
    }
    if ((param_1 & 0x20) != 0) {
      (*DAT_82376660)(5);
    }
    if ((param_1 & 0x40) != 0) {
      (*DAT_82376660)(6);
    }
    if ((param_1 & 0xff) >> 7 != 0) {
      (*DAT_82376660)(7);
                    /* WARNING: Could not recover jumptable at 0x880077e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if ((param_1 & 0x10) != 0) {
      (*DAT_82376660)(4);
                    /* WARNING: Could not recover jumptable at 0x880077ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880077ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880078c8 (size 16 bytes)
 * Callees : FUN_8200fde0@0x8200fde0
 * -------------------------------------------------------------------------- */
void FUN_880078c8(void)

{
  FUN_8200fde0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880078d8 (size 16 bytes)
 * Callees : FUN_8200fdc8@0x8200fdc8
 * -------------------------------------------------------------------------- */
void FUN_880078d8(void)

{
  FUN_8200fdc8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880078e8 (size 102 bytes)
 * Callees : FUN_81c05370@0x81c05370
 * -------------------------------------------------------------------------- */
void FUN_880078e8(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82376664 != (code *)0x0) {
    if ((param_1 & 4) != 0) {
      (*DAT_82376664)(4);
    }
    if ((param_1 & 8) != 0) {
      FUN_81c05370(0);
      (*DAT_82376664)(8);
    }
    if ((param_1 & 1) != 0) {
      (*DAT_82376664)(1);
    }
    if ((param_1 & 2) != 0) {
      (*DAT_82376664)(2);
    }
    if ((param_1 & 0x40) != 0) {
      (*DAT_82376664)(0x40);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88007926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007954 (size 26 bytes)
 * Callees : FUN_81c03664@0x81c03664
 * -------------------------------------------------------------------------- */
void FUN_88007954(void)

{
  FUN_81c03664(0);
  if (DAT_8237665c != (code *)0x0) {
    (*DAT_8237665c)(1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007974 (size 512 bytes)
 * Callees : FUN_81c057fc@0x81c057fc, FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_88007974(undefined1 param_1,undefined2 param_2,short *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  
  uVar7 = FUN_81c057fc(param_2);
  uVar12 = (uint)DAT_81c08b2d;
  bVar1 = (&DAT_81c08bdf)[uVar12];
  uVar8 = (uint)(byte)(&DAT_81c08bdc)[uVar12];
  sVar4 = *(short *)(uVar12 * 2 + -0x5e3fcf10);
  sVar5 = *(short *)(uVar12 * 2 + -0x5e3fcf08);
  sVar6 = *(short *)(uVar12 * 0x12 + -0x5e4ff988);
  *param_3 = sVar6;
  uVar13 = 0;
  if (DAT_81c08b6f != '\0') {
    uVar13 = DAT_81c08b68 & 0xffff;
  }
  uVar13 = (int)sVar6 - uVar13;
  *param_3 = (short)uVar13;
  iVar9 = ((uVar13 & 0xffff) -
          (uint)*(ushort *)(*(int *)(DAT_82376658 + 0x10) + (uVar7 + 0x38) * 2 + 0xc)) * 0x10000;
  iVar10 = uVar12 * 0x12;
  *param_3 = (short)((uint)iVar9 >> 0x10);
  cVar2 = *(char *)(iVar10 + -0x5e4ff986);
  *(char *)(param_3 + 1) = cVar2;
  uVar3 = *(undefined1 *)(iVar10 + -0x5e4ff985);
  *(undefined1 *)((int)param_3 + 3) = uVar3;
  *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)(iVar10 + -0x5e4ff983);
  cVar11 = (DAT_81c08b34 - *(char *)((uint)DAT_81c08b2d * 0x12 + -0x5e4ff984)) +
           (&DAT_81c08b35)[DAT_81c08b2d];
  *(char *)(param_3 + 2) = cVar11;
  FUN_820047c4(0x14,param_1,iVar9 >> 0x10,(int)cVar2,uVar3,cVar11,0);
  sVar6 = *(short *)(&DAT_82009520 + (uint)bVar1 * 2);
  iVar10 = (uVar7 < 2 ^ 1) * 8;
  piVar14 = (int *)(&DAT_8238fa54 + (iVar10 + uVar8) * 4);
  iVar15 = (int)sVar6 * (int)sVar4 + *piVar14;
  *piVar14 = iVar15;
  iVar9 = (int)sVar6 * (int)sVar5 + *(int *)(&DAT_8238fa54 + (iVar10 + uVar8 + 0x10) * 4);
  *(int *)(&DAT_8238fa54 + (iVar10 + uVar8 + 0x10) * 4) = iVar9;
  if (iVar15 < 0x3fe0001) {
    if (iVar15 < -0x3fe0000) {
      *piVar14 = -0x3fe0000;
    }
  }
  else {
    *piVar14 = 0x3fe0000;
  }
  if (0x3fe0000 < iVar9) {
    *(undefined4 *)(&DAT_8238fa54 + (iVar10 + uVar8 + 0x10) * 4) = 0x3fe0000;
    iVar10 = iVar10 + uVar8;
    *(short *)(&DAT_81c08b2c + (iVar10 + 0x38) * 2) =
         (short)((int)*(undefined4 *)(&DAT_8238fa54 + iVar10 * 4) >> 0x11);
    *(undefined2 *)(&DAT_81c08b2c + (iVar10 + 0x48) * 2) = 0x1ff;
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  if (iVar9 < -0x3fe0000) {
    *(undefined4 *)(&DAT_8238fa54 + (iVar10 + uVar8 + 0x10) * 4) = 0xfc020000;
    iVar10 = iVar10 + uVar8;
    *(short *)(&DAT_81c08b2c + (iVar10 + 0x38) * 2) =
         (short)((int)*(undefined4 *)(&DAT_8238fa54 + iVar10 * 4) >> 0x11);
    *(undefined2 *)(&DAT_81c08b2c + (iVar10 + 0x48) * 2) = 0xfe01;
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  iVar10 = iVar10 + uVar8;
  *(short *)(&DAT_81c08b2c + (iVar10 + 0x38) * 2) =
       (short)((int)*(undefined4 *)(&DAT_8238fa54 + iVar10 * 4) >> 0x11);
  *(short *)(&DAT_81c08b2c + (iVar10 + 0x48) * 2) = (short)(iVar9 >> 0x11);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007b98 (size 134 bytes)
 * Callees : FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_88007b98(undefined4 param_1,undefined2 *param_2)

{
  char cVar1;
  
  cVar1 = DAT_a1b006b0;
  if (DAT_a1b006b0 == '\0') {
    FUN_820047c4(0xd,0,0,0,0,0,0);
    *param_2 = _DAT_a1b006ac;
    param_2[1] = _DAT_a1b006ae;
                    /* WARNING: Treating indirect jump as return */
    return '\0';
  }
  FUN_820047c4(0xc,_DAT_a1b006ac,(int)_DAT_a1b006ae,0,0,0,0);
  *param_2 = _DAT_a1b006ac;
  param_2[1] = _DAT_a1b006ae;
                    /* WARNING: Treating indirect jump as return */
  return cVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007c24 (size 136 bytes)
 * Callees : FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88007c24(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = (byte)param_1[1];
  uVar3 = *param_1;
  if (bVar1 < 5) {
    uVar2 = uVar3;
  }
  else {
    FUN_82006e60(&DAT_82009410);
    bVar1 = (byte)param_1[1];
    uVar2 = *param_1;
  }
  FUN_820047c4(0x17,bVar1,uVar2,*(undefined1 *)((int)param_1 + 3),(char)param_1[2],0,0);
  (&DAT_81c08b4e)[(uint)(byte)param_1[1] * 3] = 6;
  (&DAT_81c08b4f)[(uint)(byte)param_1[1] * 3] = 1;
  if ((char)param_1[2] == '\v') {
    uVar3 = uVar3 << 8 | uVar3 >> 3;
  }
  DAT_a1b005ee = *(undefined1 *)((int)param_1 + 3);
  DAT_a1b005ef = (undefined1)param_1[2];
  _DAT_a1b005ec = uVar3;
                    /* WARNING: Could not recover jumptable at 0x88007c9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007cb8 (size 280 bytes)
 * Callees : FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88007cb8(undefined4 param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  
  cVar2 = DAT_a1b006ba;
  if (DAT_a1b006ba == 'Z') {
    FUN_82006e60(&DAT_820093e4,0x5a);
  }
  sVar1 = _DAT_a1b006b2;
  param_2[1] = _DAT_a1b006b2;
  iVar4 = (int)_DAT_a1b006b4;
  *param_2 = _DAT_a1b006b4;
  iVar5 = (int)DAT_a1b006bb;
  *(char *)(param_2 + 4) = DAT_a1b006bb;
  sVar3 = ((ushort)DAT_81c08b34 + (ushort)DAT_81c08b4d) - (ushort)DAT_a1b006bc;
  *(undefined1 *)(param_2 + 2) = DAT_a1b006b6;
  *(undefined1 *)((int)param_2 + 5) = DAT_a1b006b7;
  *(undefined1 *)(param_2 + 3) = DAT_a1b006b8;
  *(undefined1 *)((int)param_2 + 7) = DAT_a1b006b9;
  if (cVar2 == '\0') {
    FUN_820047c4(0x10,iVar4,iVar5,sVar1,sVar3,0,0);
                    /* WARNING: Could not recover jumptable at 0x88007d8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  FUN_820047c4(0xf,iVar4,iVar5,sVar1,sVar3,0,0);
  if (DAT_8238fb58 < 0x40) {
    if (0x13 < (param_2[1] & 0xffU)) {
      DAT_8238fb58 = DAT_8238fb58 + 1;
      DAT_8238fb54 = DAT_8238fb54 + DAT_81c08b70;
    }
  }
  else if (DAT_8238fb58 == 0x40) {
    DAT_8238fb54 = DAT_8238fb54 >> 6;
    DAT_8238fb58 = 0x41;
  }
  DAT_81c08b62 = 1;
                    /* WARNING: Could not recover jumptable at 0x88007d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007de4 (size 78 bytes)
 * Callees : FUN_81c05830@0x81c05830, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88007de4(undefined2 *param_1)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar2 = *(byte *)((int)param_1 + 5);
  if (6 < bVar2) {
    FUN_82006e60(&DAT_820093a8);
    bVar2 = *(byte *)((int)param_1 + 5);
  }
  uVar1 = FUN_81c05830(bVar2,*param_1);
  if (0x6e < uVar1) {
    uVar1 = 0x6e;
  }
  FUN_820047c4(9,*(undefined1 *)((int)param_1 + 5),*param_1,uVar1 & 0xff,0,0,0);
                    /* WARNING: Could not recover jumptable at 0x88007e2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007e38 (size 166 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88007e38(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (*(int *)(&DAT_8238fb5c + param_1 * 0x20) != -1) {
    FUN_82006e60(&DAT_82009290,*(int *)(&DAT_8238fb5c + param_1 * 0x20),param_1);
  }
  (&DAT_8238fc3c)[DAT_8238fc43] = (char)param_1;
  uVar5 = (uint)DAT_8238fc43;
  if (uVar5 == 0) {
LAB_88007e9c:
    DAT_8238fc43 = DAT_8238fc43 + 1;
                    /* WARNING: Could not recover jumptable at 0x88007ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  if (*(int *)(&DAT_8238fb60 + param_1 * 0x20) < *(int *)(&DAT_8238fb60 + (uint)DAT_8238fc3c * 0x20)
     ) {
    iVar2 = 0;
  }
  else {
    pbVar3 = &DAT_8238fc3d;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if ((int)uVar5 <= iVar2) goto LAB_88007e9c;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (*(int *)(&DAT_8238fb60 + (uint)bVar1 * 0x20) <=
             *(int *)(&DAT_8238fb60 + param_1 * 0x20));
  }
  puVar4 = &DAT_8238fc3b + uVar5;
  iVar6 = 0;
  do {
    iVar6 = iVar6 + -1;
    puVar4[1] = *puVar4;
    puVar4 = puVar4 + -1;
  } while (iVar2 < (int)(iVar6 + uVar5));
  (&DAT_8238fc3c)[iVar2] = (char)param_1;
  DAT_8238fc43 = DAT_8238fc43 + 1;
                    /* WARNING: Could not recover jumptable at 0x88007eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007eec (size 208 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88007eec(byte *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)*param_1;
  uVar1 = (&DAT_82009518)[param_1[2]];
  if (uVar5 < 5) {
    FUN_820047c4(0x18,uVar5,param_1[3],(uint)param_1[2],0,0,0);
    bVar2 = param_1[3];
  }
  else {
    FUN_82006e60(&DAT_82009430,uVar5);
    FUN_820047c4(0x18,*param_1,param_1[3],param_1[2],0,0,0);
    bVar2 = param_1[3];
  }
  if (bVar2 == 5) {
    uVar3 = (uint)*param_1;
    uVar1 = (&DAT_8200951c)[DAT_a1b0061f >> 6];
    iVar4 = uVar3 * 2;
    if ((&DAT_81c08b4f)[uVar3 * 3] == '\0') {
      (&DAT_81c08b4e)[uVar3 * 3] = 5;
      uVar3 = (uint)*param_1;
      uVar5 = 5;
      iVar4 = uVar3 << 1;
    }
    else {
      uVar5 = 5;
    }
  }
  else {
    (&DAT_81c08b4e)[(uint)*param_1 * 3] = bVar2;
    uVar3 = (uint)*param_1;
    iVar4 = uVar3 << 1;
  }
  (&DAT_81c08b4f)[iVar4 + uVar3] = 1;
  (&DAT_81c08b50)[(uint)*param_1 * 3] = param_1[2];
  FUN_81e035c0(*(undefined4 *)((uVar5 + 0x74) * 4 + -0x5e4ffa74),*(undefined4 *)(param_1 + 4),uVar1)
  ;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88007fd4 (size 330 bytes)
 * Callees : FUN_81c039b0@0x81c039b0, FUN_81c07740@0x81c07740, FUN_81e035c0@0x81e035c0, FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_88007fd4(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  uint in_v0;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint in_v1;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined1 local_28;
  
  uVar5 = in_v1 & in_v0;
  param_2 = param_2 & in_v0;
  iVar4 = uVar5 * 0x14;
  uVar6 = *(byte *)(iVar4 + -0x5e4ff931) & in_v0;
  FUN_820047c4(0x15,uVar5,DAT_a1b0061f & in_v0,uVar6,*(undefined2 *)(iVar4 + -0x5e4ff938),
               *(byte *)(iVar4 + -0x5e4ff932) & in_v0,0);
  uVar2 = in_v0 & *(byte *)(iVar4 + -0x5e4ff932);
  *param_3 = (char)uVar2;
  local_28 = (undefined1)uVar6;
  param_3[1] = local_28;
  param_3[3] = *(undefined1 *)(iVar4 + -0x5e4ff934);
  param_3[4] = *(undefined1 *)(iVar4 + -0x5e4ff933);
  *(undefined2 *)(param_3 + 8) = *(undefined2 *)(iVar4 + -0x5e4ff938);
  param_3[2] = *(undefined1 *)(iVar4 + -0x5e4ff930);
  *(undefined2 *)(param_3 + 6) = *(undefined2 *)(iVar4 + -0x5e4ff936);
  if (uVar2 == 0) {
    uVar2 = *(uint *)(iVar4 + -0x5e4ff940);
    if (uVar2 == 0) {
      *(undefined4 *)(param_3 + 0xc) = 0;
      uVar2 = *(uint *)(iVar4 + -0x5e4ff93c);
    }
    else {
      bVar1 = (&DAT_82009518)[uVar6];
      iVar3 = FUN_81c07740(param_2 + bVar1,0xff);
      *(int *)(param_3 + 0xc) = iVar3;
      FUN_81e035c0(iVar3 + param_2,uVar2 | 0xa0000000,(uint)bVar1);
      uVar2 = *(uint *)(iVar4 + -0x5e4ff93c);
    }
    if (uVar2 == 0) {
      *(undefined4 *)(param_3 + 0x10) = 0;
    }
    else {
      bVar1 = (&DAT_8200951c)[DAT_a1b0061f >> 6];
      iVar4 = FUN_81c07740(param_2 + bVar1,0xff);
      *(int *)(param_3 + 0x10) = iVar4;
      FUN_81e035c0(iVar4 + param_2,uVar2 | 0xa0000000,(uint)bVar1);
    }
  }
  else {
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  if (((DAT_a1b0061f >> 2 & 1) == 0) ||
     ((*(char *)(uVar5 * 3 + -0x5e4ffa00) != '\x02' &&
      (*(char *)(uVar5 * 3 + -0x5e4ffa00) != '\x03')))) {
                    /* WARNING: Could not recover jumptable at 0x880080c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  FUN_81c039b0(0xa1b00728,0xa1b00630);
                    /* WARNING: Could not recover jumptable at 0x88008110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800813c (size 74 bytes)
 * Callees : FUN_81c03f6c@0x81c03f6c, FUN_81c057fc@0x81c057fc, FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_8800813c(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  DAT_81c08b6e = 1;
  DAT_81c08b68 = param_1;
  DAT_81c08b6c = param_2;
  uVar1 = FUN_81c057fc(param_2);
  FUN_81c03f6c(param_1,uVar1);
  FUN_820047c4(5,param_2,param_1,0,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800818c (size 122 bytes)
 * Callees : FUN_81c03b70@0x81c03b70, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8800818c(ushort param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = (uint)param_1 - (int)DAT_81c08b5e;
  sVar1 = (short)iVar2;
  if (iVar2 < 0) {
    DAT_81c08b60 = sVar1 + 0x1c2;
    DAT_81c08b5e = DAT_81c08b5e - param_1;
  }
  else {
    DAT_8238fc46 = sVar1 + DAT_8238fc46;
    DAT_81c08b60 = 0x1c2;
    DAT_81c08b5e = 0;
  }
  DAT_8238fc44 = 0;
  FUN_820047c4(4,(uint)param_1,0,0,0,0,0);
  if (0x3fff < DAT_8238fc46) {
    FUN_82006e60(&DAT_82009450);
  }
  FUN_81c03b70(DAT_8238fc46);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008214 (size 86 bytes)
 * Callees : FUN_81c03b70@0x81c03b70, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88008214(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (int)param_1;
  if (0x26 < (iVar1 + 0x13U & 0xff)) {
    FUN_82006e60(&DAT_82009368,iVar1);
  }
  DAT_8238fc46 = param_1 + DAT_8238fc46;
  FUN_820047c4(3,iVar1,0,0,0,0,0);
  FUN_81c03b70(DAT_8238fc46);
                    /* WARNING: Could not recover jumptable at 0x88008266. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008278 (size 28 bytes)
 * Callees : FUN_8200622c@0x8200622c
 * -------------------------------------------------------------------------- */
void FUN_88008278(void)

{
  undefined1 *in_v0;
  int in_v1;
  
  if (in_v1 == 0) {
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  *in_v0 = 0;
  FUN_8200622c(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008298 (size 588 bytes)
 * Callees : FUN_81c03330@0x81c03330, FUN_81c03420@0x81c03420, FUN_81c03664@0x81c03664, FUN_81c03aa4@0x81c03aa4, FUN_81c03ae4@0x81c03ae4, FUN_81c03af0@0x81c03af0, FUN_81c053e0@0x81c053e0, FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_88008298(void)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_81c08bfa == '\0') && (DAT_81c08bf7 != '\x01')) {
    FUN_82006e60(&DAT_820092fc);
  }
  DAT_81c08bf7 = 0;
  FUN_820047c4(1,0,0,0);
  if (DAT_81c08bfb == '\x01') {
    FUN_81c03aa4(0,0x3c);
    FUN_81c03ae4(0);
  }
  uVar6 = (uint)DAT_8238fc43;
  uVar4 = (uint)DAT_81c08b2c;
  if (uVar6 != 0) {
    iVar9 = (uint)DAT_8238fc3c * 0x20;
    if (*(int *)(&DAT_8238fb5c + iVar9) - 6U < 2) {
      iVar9 = (uint)DAT_81c08b60 + *(int *)(&DAT_8238fb60 + iVar9);
      uVar1 = DAT_81c08b84;
    }
    else {
      iVar9 = (uint)DAT_81c08b60 + *(int *)(&DAT_8238fb60 + iVar9);
      uVar1 = DAT_81c08b80;
    }
    if ((int)((iVar9 + (uint)uVar1) * 0x10000) >> 0x10 < 1) {
      FUN_82006e60(&DAT_82009488);
      uVar6 = (uint)DAT_8238fc43;
    }
  }
  (&DAT_a1b0058a)[uVar4 * 0x24] = 0;
  iVar9 = 0;
  do {
    iVar8 = uVar4 * 0x24 + iVar9;
    iVar9 = iVar9 + 1;
    *(undefined1 *)(iVar8 + -0x5e4ffa75) = 0;
    uVar3 = DAT_8238fa50;
  } while (iVar9 != 7);
  if (uVar6 != 0) {
    iVar9 = 0;
    pbVar5 = &DAT_8238fc3c;
    do {
      iVar7 = (uint)*pbVar5 * 0x20;
      iVar8 = *(int *)(&DAT_8238fb5c + iVar7);
      if (1 < iVar8 - 6U) {
        if (iVar9 < 7) {
          iVar2 = uVar4 * 0x24;
          *(byte *)(iVar2 + iVar9 + -0x5e4ffa6e) = *pbVar5;
          *(char *)(iVar2 + iVar9 + -0x5e4ffa75) = (char)iVar8;
          *(undefined *)(iVar2 + iVar9 + -0x5e4ffa63) = (&DAT_8238fb75)[iVar7];
          iVar9 = iVar9 + 1;
          (&DAT_a1b0058a)[iVar2] = (&DAT_a1b0058a)[iVar2] + '\x01';
        }
        if (iVar8 == 2) {
          DAT_a1b00671 = uVar3;
        }
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 != &DAT_8238fc3c + uVar6);
  }
  if (DAT_81c08b6e == '\0') {
    DAT_81c08b6f = 0;
    uVar4 = FUN_81c03af0();
    if (uVar4 < 0x3c) goto LAB_880083c6;
LAB_88008436:
    FUN_82006e60(&DAT_82009348,uVar4);
    if (DAT_8238fc46 == 4999) {
LAB_8800844a:
      iVar9 = FUN_81c03af0();
      if (iVar9 == 0) {
        FUN_81c03420(1,DAT_81c08b64);
        goto LAB_880083dc;
      }
    }
  }
  else {
    DAT_81c08b6e = '\0';
    DAT_81c08b6f = 1;
    uVar4 = FUN_81c03af0();
    if (0x3b < uVar4) goto LAB_88008436;
LAB_880083c6:
    if (DAT_8238fc46 == 4999) goto LAB_8800844a;
  }
  FUN_81c03420(0,DAT_81c08b64);
LAB_880083dc:
  DAT_81c08b64 = DAT_8238fc44;
  if (DAT_81c08b62 == '\x01') {
    FUN_81c03330();
  }
  FUN_81c03664(1);
  iVar9 = FUN_81c053e0();
  if ((iVar9 != 0) && (DAT_8238fc43 != 0)) {
    FUN_82006e60(&DAT_8200931c);
  }
  uVar4 = DAT_81c08b94;
  if (DAT_81c08b94 == 0x8000) {
    if (DAT_81c08b90 == 0x8000) {
      if (DAT_8238fb59 == '\0') {
        uVar4 = DAT_81c08b90;
      }
      else {
        DAT_8238fb59 = '\0';
        FUN_8200622c(0);
        uVar4 = DAT_81c08b94;
      }
    }
    else if ((DAT_8238fb5a != '\0') && (DAT_8238fb59 == '\0')) {
      DAT_8238fb59 = '\x01';
      FUN_8200622c(1);
      uVar4 = DAT_81c08b94;
    }
  }
  uVar6 = DAT_81c08b90;
  if (DAT_81c08b90 < uVar4) {
    uVar6 = uVar4;
  }
  FUN_82006174(uVar6);
                    /* WARNING: Could not recover jumptable at 0x88008424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008514 (size 640 bytes)
 * Callees : FUN_81c03628@0x81c03628, FUN_81c03834@0x81c03834, FUN_81c03ae4@0x81c03ae4, FUN_81c03b70@0x81c03b70, FUN_81c03f68@0x81c03f68, FUN_81c05364@0x81c05364, FUN_81c05370@0x81c05370, FUN_81c053a8@0x81c053a8
 * -------------------------------------------------------------------------- */
void FUN_88008514(void)

{
  bool bVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = FUN_81c05364();
  if (DAT_81c08bf7 != '\0') {
    FUN_82006e60(&DAT_820092cc);
  }
  DAT_81c08b8a = 0;
  if (DAT_81c08b89 == '\0') {
    uVar9 = 39000000;
  }
  else {
    uVar9 = 104000000;
  }
  FUN_82006aa8(0x19,uVar9,0);
  DAT_81c08b94 = DAT_81c08b90;
  if (DAT_81c08b32 == '\0') {
    DAT_81c08b90 = 0x8000;
  }
  DAT_81c08bfa = 0;
  DAT_81c08bf7 = 1;
  if (DAT_81c08bfb != '\0') {
    DAT_81c08bfb = '\0';
    FUN_81c03834();
  }
  if (uVar4 == 2) {
    DAT_81c08b2c = 0;
    uVar6 = 0;
    cVar8 = '\x02';
LAB_8800870e:
    DAT_81c08b2d = cVar8 + -1;
    *(undefined1 *)(uVar6 * 0x24 + -0x5e4ffa64) = 0;
    FUN_81c03f68();
    if ((char)DAT_81c08b30 != '\x19') goto LAB_880085a0;
LAB_88008738:
    bVar3 = DAT_81c08b30._1_1_ + 1;
    DAT_81c08b30 = (ushort)bVar3 << 8;
    if (bVar3 == 0x33) goto LAB_8800874e;
LAB_880085b0:
    if (bVar3 == 0) goto LAB_880085b2;
LAB_880085b8:
    uVar2 = DAT_81c08b30;
    iVar10 = (DAT_81c08b2c + 0x28) * 4;
    *(short *)(iVar10 + -0x5e4ffa7c) = DAT_81c08b2e;
    *(ushort *)(iVar10 + -0x5e4ffa7a) = uVar2;
    uVar4 = (uint)DAT_8238fc44;
    if (4999 < uVar4) goto LAB_880085de;
LAB_880086ea:
    uVar4 = 4999 - uVar4;
    if ((int)(short)DAT_81c08b5e < (int)uVar4) {
      DAT_8238fc46 = 4999 - DAT_81c08b5e;
      DAT_81c08b5e = 0;
      DAT_81c08b60 = 0x1c2;
      goto LAB_88008608;
    }
    DAT_8238fc46 = 4999 - (short)uVar4;
    iVar10 = ((int)(short)DAT_81c08b5e - (uVar4 & 0xffff)) * 0x10000;
    DAT_81c08b5e = (ushort)((uint)iVar10 >> 0x10);
  }
  else {
    cVar8 = (char)uVar4;
    uVar5 = (uVar4 & 0xff) + 1;
    uVar6 = uVar5 & 0xff;
    DAT_81c08b2c = (byte)uVar5;
    if (uVar4 != 0) goto LAB_8800870e;
    DAT_81c08b2d = '\x02';
    uRama1b005c0 = 0;
    FUN_81c03f68();
    if ((char)DAT_81c08b30 == '\x19') goto LAB_88008738;
LAB_880085a0:
    DAT_81c08b30._0_1_ = (char)DAT_81c08b30 + '\x01';
    bVar3 = DAT_81c08b30._1_1_ + 1;
    DAT_81c08b30 = CONCAT11(bVar3,(char)DAT_81c08b30);
    if (bVar3 != 0x33) goto LAB_880085b0;
LAB_8800874e:
    DAT_81c08b30 = DAT_81c08b30 & 0xff;
LAB_880085b2:
    uVar2 = DAT_81c08b30;
    if (((char)DAT_81c08b30 != '\0') ||
       (bVar1 = DAT_81c08b2e != 0x7ff, DAT_81c08b2e = DAT_81c08b2e + 1, bVar1)) goto LAB_880085b8;
    DAT_81c08b2e = 0;
    iVar10 = (DAT_81c08b2c + 0x28) * 4;
    *(undefined2 *)(iVar10 + -0x5e4ffa7c) = 0;
    *(ushort *)(iVar10 + -0x5e4ffa7a) = uVar2;
    uVar4 = (uint)DAT_8238fc44;
    if (uVar4 < 5000) goto LAB_880086ea;
LAB_880085de:
    iVar10 = ((uVar4 - 4999) + (uint)DAT_81c08b5e) * 0x10000;
    DAT_8238fc46 = (short)uVar4;
    DAT_81c08b5e = (ushort)((uint)iVar10 >> 0x10);
  }
  DAT_81c08b60 = (undefined2)((0x1c2 - (iVar10 >> 0x10 & 0xffffU)) * 0x10000 >> 0x10);
LAB_88008608:
  DAT_8238fc44 = 0;
  FUN_81c03b70(DAT_8238fc46);
  FUN_820047c4(0,DAT_81c08b2e,(char)DAT_81c08b30,DAT_81c08b30._1_1_,0,0,0);
  if (DAT_8238fc43 != 0) {
    puVar7 = &DAT_8238fc3c;
    iVar10 = 0;
    do {
      FUN_820095d4(*puVar7);
      *puVar7 = 0xff;
      iVar10 = iVar10 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar10 < (int)(uint)DAT_8238fc43);
  }
  DAT_8238fc43 = 0;
  (&DAT_a1b00587)[(uint)DAT_81c08b2c * 0x24] = 0;
  FUN_81c03628();
  FUN_81c03ae4(0);
  FUN_81c07a48();
  DAT_81c08b5d = DAT_81c08b5d << 1;
  if ((DAT_81c08b5d & 4) == 0) {
    FUN_81c05370(0,8);
  }
  else {
    FUN_81c053a8(0,8);
  }
  if (DAT_81c08bfc != '\0') {
    FUN_8803f4e0();
  }
                    /* WARNING: Could not recover jumptable at 0x880086aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880087b4 (size 286 bytes)
 * Callees : FUN_81c03af0@0x81c03af0, FUN_81c03afc@0x81c03afc, FUN_81c0427c@0x81c0427c, FUN_81c042cc@0x81c042cc, FUN_81c057e0@0x81c057e0
 * -------------------------------------------------------------------------- */
void FUN_880087b4(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int local_20;
  
  iVar7 = param_1 * 0x20;
  piVar8 = (int *)(&DAT_8238fb5c + iVar7);
  uVar2 = FUN_81c03af0();
  (&DAT_8238fb72)[iVar7] = uVar2;
  (&DAT_8238fb74)[iVar7] = (char)param_1;
  uVar6 = (uint)(byte)(&DAT_8238fb70)[iVar7];
  iVar5 = (int)*(short *)(*(int *)(DAT_82376658 + 0x10) + 0x84) + *(int *)(&DAT_8238fb60 + iVar7);
  uVar4 = uVar6 & 1;
  *(int *)(&DAT_8238fb60 + iVar7) = iVar5;
  if (((&DAT_8238fb70)[iVar7] & 1) == 0) {
    do {
      iVar5 = iVar5 + 0x271;
      uVar6 = uVar6 >> 1;
      uVar4 = uVar4 + 1 & 0xff;
    } while ((uVar6 & 1) == 0);
    (&DAT_8238fb70)[iVar7] = (char)uVar6;
    *(int *)(&DAT_8238fb60 + iVar7) = iVar5;
    if ((uVar4 != 0) && (0 < (int)(4 - uVar4))) {
      uVar6 = 0;
      do {
        *(undefined *)((int)piVar8 + uVar6 + 0x10) =
             *(undefined *)((int)piVar8 + uVar6 + uVar4 + 0x10);
        uVar6 = uVar6 + 1 & 0xff;
      } while ((int)uVar6 < (int)(4 - uVar4));
      iVar5 = *(int *)(&DAT_8238fb60 + iVar7);
    }
  }
  iVar5 = iVar5 + DAT_81c08b60;
  FUN_81c042cc(piVar8,iVar5 * 0x10000 >> 0x10);
  if (*piVar8 == 6) {
    local_20 = iVar5 + 0x160;
  }
  else {
    bVar1 = (&DAT_8238fb70)[iVar7];
    if ((bVar1 & 8) == 0) {
      if ((bVar1 & 4) == 0) {
        local_20 = (bVar1 >> 1 & 1) * 0x271;
      }
      else {
        local_20 = 0x4e2;
      }
    }
    else {
      local_20 = 0x753;
    }
    local_20 = (uint)*(byte *)(DAT_81c08b74 + 0x24) * 4 + 0x250 + iVar5 + local_20;
  }
  FUN_81c0427c(piVar8,(int)(short)local_20);
  FUN_81c03afc(0x23,local_20 + (uint)*(ushort *)(*(int *)(DAT_82376658 + 0x1c) + 0xc) & 0xffff);
  FUN_81c057e0(local_20 + DAT_81c08b86);
  cVar3 = FUN_81c03af0();
  (&DAT_8238fb73)[iVar7] = cVar3 + -1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880088e0 (size 450 bytes)
 * Callees : FUN_81c057fc@0x81c057fc, FUN_81c05f88@0x81c05f88, FUN_81c06904@0x81c06904, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880088e0(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar6 = (uint)DAT_81c08b2c;
  cVar3 = *(char *)(param_1 + 8);
  if (cVar3 == '\0') {
    FUN_82006e60(&DAT_820094ac,*(undefined1 *)(param_1 + 6));
    cVar3 = *(char *)(param_1 + 8);
  }
  FUN_820047c4(0x19,*(undefined1 *)(param_1 + 6),*(undefined1 *)((int)param_1 + 0xd),*param_1,
               (int)(short)param_1[1],cVar3,*(undefined1 *)(param_1 + 4));
  iVar4 = 0;
  uVar8 = 0;
  do {
    if (((int)(uint)*(byte *)(param_1 + 8) >> (uVar8 & 0x1f) & 1U) != 0) {
      bVar1 = *(byte *)((int)param_1 + iVar4 + 4);
      uVar7 = (uint)bVar1;
      if (4 < uVar7) {
        FUN_82006e60(&DAT_820094d4,uVar7,iVar4,(uint)*(byte *)(param_1 + 8),
                     *(undefined1 *)(param_1 + 6));
      }
      *(byte *)(uVar6 * 0x24 + iVar4 + -0x5e4ffa80) = bVar1;
      if (*(char *)((int)param_1 + 0xd) == '\0') {
        iVar2 = uVar7 * 3;
        *(undefined1 *)(iVar2 + -0x5e4ffa10) = (&DAT_81c08b4e)[iVar2];
        *(undefined1 *)(iVar2 + -0x5e4ffa0f) = (&DAT_81c08b4f)[iVar2];
        *(undefined1 *)(iVar2 + -0x5e4ffa0e) = (&DAT_81c08b50)[iVar2];
        (&DAT_81c08b4f)[iVar2] = 0;
      }
      iVar4 = iVar4 + 1;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 4);
  iVar4 = uVar6 * 0x24;
  *(undefined1 *)(iVar4 + -0x5e4ffa7c) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)(iVar4 + -0x5e4ffa7b) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined1 *)(iVar4 + -0x5e4ffa7a) = *(undefined1 *)(param_1 + 7);
  (&DAT_a1b00587)[iVar4] = (&DAT_a1b00587)[iVar4] + '\x01';
  *(undefined1 *)(iVar4 + -0x5e4ffa78) = *(undefined1 *)(param_1 + 8);
  if (*(char *)((uint)*(byte *)(param_1 + 2) * 3 + -0x5e4ffa10) == '\x06') {
    *(int *)(&DAT_8238fb60 + (uint)*(byte *)(param_1 + 6) * 0x20) = (int)(short)param_1[1];
    FUN_81c05f88(*(undefined1 *)(param_1 + 6));
    *(undefined4 *)(&DAT_8238fb5c + (uint)*(byte *)(param_1 + 6) * 0x20) = 6;
    FUN_820047c4(0x1a,0,0,0,0,0,0);
  }
  else {
    *(uint *)(&DAT_8238fb60 + (uint)*(byte *)(param_1 + 6) * 0x20) =
         (int)(short)param_1[1] - (uint)*(byte *)((int)param_1 + 0xf);
    FUN_81c05f88(*(undefined1 *)(param_1 + 6));
    *(undefined4 *)(&DAT_8238fb5c + (uint)*(byte *)(param_1 + 6) * 0x20) = 7;
  }
  *(undefined2 *)(&DAT_8238fb64 + (uint)*(byte *)(param_1 + 6) * 0x20) = *param_1;
  uVar5 = FUN_81c057fc(*param_1);
  *(undefined4 *)(&DAT_8238fb68 + (uint)*(byte *)(param_1 + 6) * 0x20) = uVar5;
  (&DAT_8238fb6c)[(uint)*(byte *)(param_1 + 6) * 0x20] = *(undefined1 *)(param_1 + 4);
  (&DAT_8238fb6d)[(uint)*(byte *)(param_1 + 6) * 0x20] = *(undefined1 *)((int)param_1 + 9);
  (&DAT_8238fb6e)[(uint)*(byte *)(param_1 + 6) * 0x20] = *(undefined1 *)(param_1 + 5);
  (&DAT_8238fb6f)[(uint)*(byte *)(param_1 + 6) * 0x20] = *(undefined1 *)((int)param_1 + 0xb);
  (&DAT_8238fb70)[(uint)*(byte *)(param_1 + 6) * 0x20] = *(undefined1 *)(param_1 + 8);
  (&DAT_8238fb71)[(uint)*(byte *)(param_1 + 6) * 0x20] = 0;
  FUN_81c06904(*(undefined1 *)(param_1 + 6));
  *(undefined *)(uVar6 * 0x24 + -0x5e4ffa77) = (&DAT_8238fb75)[(uint)*(byte *)(param_1 + 6) * 0x20];
                    /* WARNING: Could not recover jumptable at 0x88008a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008abc (size 90 bytes)
 * Callees : FUN_81c03afc@0x81c03afc, FUN_81c057e0@0x81c057e0
 * -------------------------------------------------------------------------- */
void FUN_88008abc(int param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 0x10) + (uint)*(ushort *)(*(int *)(DAT_82376658 + 0x10) + 0x86);
  FUN_81c057e0(((int)(uVar1 * 0x10000) >> 0x10) + (int)DAT_81c08b82);
  if (*(char *)(DAT_81c08b74 + 0x1a) == '\0') {
    FUN_81c03afc(0x14,(uVar1 & 0xffff) + (uint)*(ushort *)(*(int *)(DAT_82376658 + 0x1c) + 0x16) &
                      0xffff);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008b20 (size 110 bytes)
 * Callees : FUN_81c0404c@0x81c0404c, FUN_81c06c08@0x81c06c08, FUN_820047c4@0x820047c4, FUN_8200a014@0x8200a014
 * -------------------------------------------------------------------------- */
void FUN_88008b20(uint param_1)

{
  param_1 = param_1 & 0xffff;
  FUN_820047c4(0xb,param_1,DAT_81c08b32,0,0,0,0);
  if (DAT_81c08b32 == '\0') {
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  FUN_81c06c08((int)((param_1 + DAT_81c08b60) * 0x10000) >> 0x10);
  FUN_81c0404c(&DAT_8238fc48,(int)((param_1 + DAT_81c08b60) * 0x10000) >> 0x10);
  if (param_1 == 0) {
    FUN_8200a014();
  }
  DAT_81c08b32 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008b98 (size 102 bytes)
 * Callees : FUN_81c03afc@0x81c03afc
 * -------------------------------------------------------------------------- */
void FUN_88008b98(short param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 + *(short *)(*(int *)(DAT_82376658 + 0x10) + 0x86);
  if ((*(byte *)(DAT_81c08b74 + 0x11) & 1) != 0) {
    FUN_81c03afc(0x21,param_1 + *(short *)(*(int *)(DAT_82376658 + 0x10) + 0x8a));
  }
  if (*(char *)(DAT_81c08b74 + 0x1a) == '\0') {
    FUN_81c03afc(0x15,param_1 + *(short *)(*(int *)(DAT_82376658 + 0x1c) + 0xe));
  }
                    /* WARNING: Could not recover jumptable at 0x88008be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008c08 (size 84 bytes)
 * Callees : FUN_81c03afc@0x81c03afc, FUN_81c057e0@0x81c057e0
 * -------------------------------------------------------------------------- */
void FUN_88008c08(short param_1)

{
  param_1 = param_1 + *(short *)(*(int *)(DAT_82376658 + 0x1c) + 0x16);
  if (*(char *)(DAT_81c08b74 + 0x1a) == '\x01') {
    param_1 = param_1 + 0x40;
    FUN_81c03afc(0x24,param_1);
    FUN_81c057e0(param_1);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  param_1 = param_1 + 0x20;
  FUN_81c03afc(0x24,param_1);
  FUN_81c057e0(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008c64 (size 822 bytes)
 * Callees : FUN_81c03af0@0x81c03af0, FUN_81c03afc@0x81c03afc, FUN_81c0404c@0x81c0404c, FUN_81c04d08@0x81c04d08, FUN_81c057e0@0x81c057e0, FUN_81c06364@0x81c06364, FUN_81c06c08@0x81c06c08, FUN_81c06ce8@0x81c06ce8
 * -------------------------------------------------------------------------- */
void FUN_88008c64(uint param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  byte local_40;
  byte local_3f [7];
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  uint local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  uint local_1c;
  undefined1 *local_18;
  
  iVar15 = param_1 * 0x20;
  puVar16 = (undefined4 *)(&DAT_8238fb5c + iVar15);
  local_18 = (undefined1 *)*puVar16;
  local_2c = *(uint *)(&DAT_8238fb68 + iVar15);
  local_34 = (undefined1 *)((uint)local_18 ^ 2);
  if (local_34 == (undefined1 *)0x0) {
    local_38 = (undefined1 *)(*(int *)(&DAT_8238fb60 + iVar15) + -0x38 + (int)DAT_81c08b60);
  }
  else {
    local_38 = (undefined1 *)((int)DAT_81c08b60 + *(int *)(&DAT_8238fb60 + iVar15));
  }
  if (DAT_81c08b98 == '\0') {
    if (local_34 != (undefined1 *)0x0) goto LAB_88008c98;
LAB_88008d54:
    uVar3 = (undefined1)param_1;
    uVar4 = 0x1f;
  }
  else {
    local_24 = &DAT_81c08b2c;
    local_1c = param_1;
    FUN_81c06364((int)DAT_81c08b99);
    cVar5 = local_24[0x6d];
    local_24[0x6d] = 0;
    local_24[0x6c] = 0;
    local_38 = local_38 + cVar5;
    param_1 = local_1c;
    if (local_34 == (undefined1 *)0x0) goto LAB_88008d54;
LAB_88008c98:
    uVar3 = (undefined1)param_1;
    uVar4 = (&DAT_8238fb70)[iVar15];
  }
  (&DAT_8238fb70)[iVar15] = uVar4;
  (&DAT_8238fb74)[iVar15] = uVar3;
  uVar4 = FUN_81c03af0();
  (&DAT_8238fb72)[iVar15] = uVar4;
  local_30 = (int)(short)local_38;
  iVar6 = (local_2c < 2 ^ 1) * 0x10;
  uVar7 = FUN_81c04d08(puVar16,local_30,&DAT_81c08b9c + iVar6,&DAT_81c08bbc + iVar6,&local_40,
                       local_3f);
  switch(local_18) {
  default:
    if (local_34 == (undefined1 *)0x0) {
      uVar8 = 0x8000;
      goto LAB_88008ce6;
    }
    puVar11 = (undefined1 *)0x0;
    local_1c = 0x8000;
    goto LAB_88008db6;
  case (undefined1 *)0x1:
    local_1c = uVar7;
    FUN_81c06ce8(local_30);
    local_24 = (undefined1 *)((int)(local_38 + 0x80) * 0x10000 >> 0x10);
    FUN_81c06c08(local_24);
    (&DAT_81c08b38)[(uint)DAT_81c08b2c * 7 + (uint)(byte)(&DAT_8238fb74)[iVar15]] = (char)local_1c;
    puVar11 = local_24;
    break;
  case (undefined1 *)0x2:
    FUN_81c057e0(local_38);
    FUN_81c06ce8(local_30);
    DAT_8238fc50 = *(undefined2 *)(&DAT_8238fb64 + iVar15);
    DAT_8238fc54 = *(undefined4 *)(&DAT_8238fb68 + iVar15);
    DAT_8238fc48 = *puVar16;
    uVar8 = 39000000;
    goto LAB_88008ce6;
  case (undefined1 *)0x3:
    local_1c = uVar7;
    FUN_81c06ce8(local_30);
    local_24 = local_38 + 0x2b0;
    FUN_81c06d58(local_24);
    local_24 = (undefined1 *)(int)(short)local_24;
    FUN_81c06c08(local_24);
    DAT_81c08b4d = (undefined1)local_1c;
    puVar11 = local_24;
    break;
  case (undefined1 *)0x4:
    local_34 = (undefined1 *)0x0;
    puVar9 = (undefined1 *)(((byte)(&DAT_8238fb70)[iVar15] & 0xf) << 1);
    puVar12 = local_38 + 0x270;
    puVar14 = local_38 + 0x9c4;
    local_1c = uVar7;
    puVar10 = local_38;
    puVar11 = local_28;
    puVar13 = local_24;
    puVar1 = local_20;
    puVar2 = local_18;
    while( true ) {
      local_24 = puVar10;
      local_28 = puVar14;
      local_20 = puVar12;
      local_18 = puVar9;
      puVar9 = local_18;
      puVar12 = local_20;
      puVar10 = local_24;
      puVar14 = local_28;
      if (((uint)local_18 & 2) != 0) {
        if (((uint)local_18 & 1) == 0) {
          FUN_81c06ce8((int)(short)local_24);
          puVar9 = local_18;
          puVar10 = local_24;
          puVar12 = local_20;
          puVar14 = local_28;
          puVar11 = local_28;
          puVar13 = local_24;
          puVar1 = local_20;
          puVar2 = local_18;
        }
        local_18 = puVar2;
        local_20 = puVar1;
        local_24 = puVar13;
        local_28 = puVar11;
        puVar2 = local_18;
        puVar1 = local_20;
        puVar13 = local_24;
        puVar11 = local_28;
        if (((uint)puVar9 & 4) == 0) {
          local_34 = puVar12;
          local_28 = puVar14;
          local_24 = puVar10;
          local_20 = puVar12;
          local_18 = puVar9;
          FUN_81c06c08((int)(short)puVar12);
          puVar9 = local_18;
          puVar12 = local_20;
          puVar10 = local_24;
          puVar2 = local_18;
          puVar1 = local_20;
          puVar13 = local_24;
          puVar11 = local_28;
          puVar14 = local_28;
        }
      }
      local_28 = puVar11;
      local_24 = puVar13;
      local_20 = puVar1;
      local_18 = puVar2;
      if (puVar10 + 0x271 == puVar14) break;
      puVar9 = (undefined1 *)((uint)puVar9 >> 1);
      puVar12 = puVar12 + 0x271;
      puVar10 = puVar10 + 0x271;
      puVar11 = local_28;
      puVar13 = local_24;
      puVar1 = local_20;
      puVar2 = local_18;
    }
    FUN_81c06d58(local_34);
    if ((int)local_38 < 0x1f) {
      uVar8 = 0;
    }
    else {
      uVar8 = (uint)(local_38 + -0x1e) & 0xffff;
    }
    FUN_81c03afc(0x25,uVar8);
    (&DAT_81c08b35)[DAT_81c08b2c] = (char)local_1c;
    if (7 < local_40) {
      local_40 = 7;
    }
    (&DAT_81c08bdc)[DAT_81c08b2c] = local_40;
    if (0x18 < local_3f[0]) {
      local_3f[0] = 0x18;
    }
    (&DAT_81c08bdf)[DAT_81c08b2c] = local_3f[0];
    puVar11 = (undefined1 *)(int)(short)local_34;
    break;
  case (undefined1 *)0x5:
    FUN_81c06ce8(local_30);
    iVar6 = DAT_81c08b33 - 1;
    if (0 < iVar6) {
      puVar13 = local_38 + 0x271;
      uVar8 = 0;
      puVar11 = local_38;
LAB_88008e96:
      do {
        if (*(char *)(DAT_81c08b74 + 0x1a) == '\0') {
          local_28 = (undefined1 *)0xffff;
          local_20 = puVar13;
          local_1c = uVar8;
          local_18 = puVar11;
          FUN_81c03afc(0x14,(uint)(puVar11 + *(ushort *)(*(int *)(DAT_82376658 + 0x1c) + 0xe) + 0x80
                                  ) & 0xffff);
          uVar8 = local_1c;
          puVar11 = local_18;
          puVar13 = local_20;
          if (*(char *)(DAT_81c08b74 + 0x1a) == '\0') {
            FUN_81c03afc(0x15,(uint)(local_20 + *(ushort *)(*(int *)(DAT_82376658 + 0x1c) + 0xe)) &
                              (uint)local_28);
            uVar8 = local_1c + 1;
            iVar6 = DAT_81c08b33 - 1;
            puVar13 = local_20 + 0x271;
            puVar11 = local_18 + 0x271;
            if (iVar6 <= (int)uVar8) break;
            goto LAB_88008e96;
          }
        }
        uVar8 = uVar8 + 1;
        iVar6 = DAT_81c08b33 - 1;
        puVar13 = puVar13 + 0x271;
        puVar11 = puVar11 + 0x271;
      } while ((int)uVar8 < iVar6);
    }
    local_24 = (undefined1 *)((int)(local_38 + iVar6 * 0x271 + 0x80) * 0x10000 >> 0x10);
    FUN_81c06c08(local_24);
    puVar11 = local_24;
  }
  local_1c = 39000000;
LAB_88008db6:
  FUN_81c0404c(puVar16,puVar11);
  uVar8 = local_1c;
LAB_88008ce6:
  if (DAT_81c08b89 != '\0') {
    uVar8 = 104000000;
  }
  if (DAT_81c08b90 < uVar8) {
    DAT_81c08b90 = uVar8;
  }
  cVar5 = FUN_81c03af0();
  (&DAT_8238fb73)[iVar15] = cVar5 + -1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88008fc8 (size 336 bytes)
 * Callees : FUN_81c057e0@0x81c057e0, FUN_81c057fc@0x81c057fc, FUN_81c05f88@0x81c05f88, FUN_81c06db4@0x81c06db4, FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88008fc8(undefined2 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (uint)DAT_81c08b2c;
  FUN_820047c4(0x13,*(undefined1 *)((int)param_1 + 7),*(undefined1 *)((int)param_1 + 0xb),
               *(undefined1 *)((int)param_1 + 9),*param_1,(int)(short)param_1[1],
               *(undefined1 *)(param_1 + 3));
  DAT_81c08b5d = DAT_81c08b5d | 1;
  iVar1 = uVar2 * 0x24;
  *(undefined1 *)(iVar1 + -0x5e4ffa67) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)(iVar1 + -0x5e4ffa66) = *(undefined1 *)((int)param_1 + 9);
  *(undefined1 *)(iVar1 + -0x5e4ffa65) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)(iVar1 + -0x5e4ffa64) = *(undefined1 *)((int)param_1 + 0xb);
  if (DAT_81c08b8a == '\0') {
    *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) =
         *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) & 0xfd;
  }
  else {
    _DAT_a1b007b6 = CONCAT11(DAT_81c08b8b,DAT_81c08b8c);
    *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) =
         *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) | 2;
  }
  *(int *)(&DAT_8238fb60 + (uint)*(byte *)((int)param_1 + 7) * 0x20) = (short)param_1[1] + -0x10;
  if (DAT_81c08b9a == '\0') {
    *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) =
         *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) & 0xbf;
  }
  else {
    *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) =
         *(byte *)((uint)*(byte *)(param_1 + 4) * 3 + -0x5e4ff9ff) | 0x40;
  }
  FUN_81c05f88(*(undefined1 *)((int)param_1 + 7));
  *(undefined4 *)(&DAT_8238fb5c + (uint)*(byte *)((int)param_1 + 7) * 0x20) = 4;
  *(undefined2 *)(&DAT_8238fb64 + (uint)*(byte *)((int)param_1 + 7) * 0x20) = *param_1;
  uVar3 = FUN_81c057fc(*param_1);
  *(undefined4 *)(&DAT_8238fb68 + (uint)*(byte *)((int)param_1 + 7) * 0x20) = uVar3;
  (&DAT_8238fb6c)[(uint)*(byte *)((int)param_1 + 7) * 0x20] = *(undefined1 *)(param_1 + 3);
  (&DAT_8238fb70)[(uint)*(byte *)((int)param_1 + 7) * 0x20] = *(undefined1 *)((int)param_1 + 0xb);
  FUN_81c06db4(*(undefined1 *)((int)param_1 + 7));
  if ((DAT_81c08b8a == '\0') || ((short)param_1[1] < 0x515)) {
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  FUN_81c057e0((short)param_1[1] + 0xe73);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009124 (size 140 bytes)
 * Callees : FUN_81c03f64@0x81c03f64, FUN_81c057fc@0x81c057fc, FUN_81c05f88@0x81c05f88, FUN_81c06db4@0x81c06db4, FUN_820047c4@0x820047c4
 * -------------------------------------------------------------------------- */
void FUN_88009124(undefined2 *param_1)

{
  undefined4 uVar1;
  
  FUN_820047c4(0xe,*(undefined1 *)((int)param_1 + 5),*param_1,(int)(short)param_1[1],
               *(undefined1 *)(param_1 + 2),0,0);
  DAT_a1b006ba = 0x5a;
  DAT_81c08b70 = FUN_81c03f64();
  *(int *)(&DAT_8238fb60 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = (short)param_1[1] + -0x30;
  FUN_81c05f88(*(undefined1 *)((int)param_1 + 5));
  *(undefined4 *)(&DAT_8238fb5c + (uint)*(byte *)((int)param_1 + 5) * 0x20) = 3;
  *(undefined2 *)(&DAT_8238fb64 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = *param_1;
  uVar1 = FUN_81c057fc(*param_1);
  *(undefined4 *)(&DAT_8238fb68 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = uVar1;
  (&DAT_8238fb6c)[(uint)*(byte *)((int)param_1 + 5) * 0x20] = *(undefined1 *)(param_1 + 2);
  (&DAT_8238fb70)[(uint)*(byte *)((int)param_1 + 5) * 0x20] = 1;
  FUN_81c06db4(*(undefined1 *)((int)param_1 + 5));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880091bc (size 162 bytes)
 * Callees : FUN_81c057fc@0x81c057fc, FUN_81c05f88@0x81c05f88, FUN_81c06db4@0x81c06db4, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880091bc(undefined2 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (6 < *(byte *)((int)param_1 + 5)) {
    FUN_82006e60(&DAT_820093c8);
  }
  cVar1 = DAT_81c08b32;
  if (DAT_81c08b32 == '\0') {
    FUN_820047c4(10,*(undefined1 *)((int)param_1 + 5),*param_1,(int)(short)param_1[1],0,0,0);
    DAT_a1b006b0 = cVar1;
    DAT_81c08b32 = '\x01';
    _DAT_a1b006ac = 0;
    _DAT_a1b006ae = _DAT_a1b006ac;
    *(int *)(&DAT_8238fb60 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = (int)(short)param_1[1];
    FUN_81c05f88(*(undefined1 *)((int)param_1 + 5));
    *(undefined4 *)(&DAT_8238fb5c + (uint)*(byte *)((int)param_1 + 5) * 0x20) = 2;
    *(undefined2 *)(&DAT_8238fb64 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = *param_1;
    uVar2 = FUN_81c057fc(*param_1);
    *(undefined4 *)(&DAT_8238fb68 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = uVar2;
    (&DAT_8238fb6c)[(uint)*(byte *)((int)param_1 + 5) * 0x20] = *(undefined1 *)(param_1 + 2);
    (&DAT_8238fb70)[(uint)*(byte *)((int)param_1 + 5) * 0x20] = 1;
    FUN_81c06db4(*(undefined1 *)((int)param_1 + 5));
  }
                    /* WARNING: Could not recover jumptable at 0x88009250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009270 (size 134 bytes)
 * Callees : FUN_81c057fc@0x81c057fc, FUN_81c05f88@0x81c05f88, FUN_81c06db4@0x81c06db4, FUN_820047c4@0x820047c4, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88009270(undefined2 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar2 = *(byte *)((int)param_1 + 5);
  if (6 < bVar2) {
    FUN_82006e60(&DAT_8200938c);
    bVar2 = *(byte *)((int)param_1 + 5);
  }
  FUN_820047c4(8,bVar2,*param_1,(int)(short)param_1[1],0,0,0);
  *(int *)(&DAT_8238fb60 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = (int)(short)param_1[1];
  FUN_81c05f88(*(undefined1 *)((int)param_1 + 5));
  *(undefined4 *)(&DAT_8238fb5c + (uint)*(byte *)((int)param_1 + 5) * 0x20) = 1;
  *(undefined2 *)(&DAT_8238fb64 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = *param_1;
  uVar1 = FUN_81c057fc(*param_1);
  *(undefined4 *)(&DAT_8238fb68 + (uint)*(byte *)((int)param_1 + 5) * 0x20) = uVar1;
  (&DAT_8238fb6c)[(uint)*(byte *)((int)param_1 + 5) * 0x20] = *(undefined1 *)(param_1 + 2);
  (&DAT_8238fb70)[(uint)*(byte *)((int)param_1 + 5) * 0x20] = 1;
  FUN_81c06db4(*(undefined1 *)((int)param_1 + 5));
                    /* WARNING: Could not recover jumptable at 0x880092f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800932c (size 98 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8800932c(int param_1)

{
  ushort uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = param_1 + -0xc;
  uVar1 = *(ushort *)(param_1 + -6);
  if ((ushort)(*(ushort *)(param_1 + -8) ^ uVar1 ^ *(ushort *)(param_1 + -4)) !=
      *(ushort *)(param_1 + -2)) {
    iVar2 = param_1 + -0x10;
    uVar1 = *(ushort *)(param_1 + -10);
    if ((ushort)(*(ushort *)(param_1 + -0xc) ^ uVar1 ^ *(ushort *)(param_1 + -8)) !=
        *(ushort *)(param_1 + -6)) {
      FUN_8200d738(0xc01400,0x6a70014);
      uVar1 = *(ushort *)(param_1 + -10);
    }
  }
  *(char *)(iVar2 + 8) = *(char *)(iVar2 + 8) + '\x01';
  *(ushort *)(iVar2 + 4) = uVar1 ^ *(ushort *)(iVar2 + 10) ^ *(ushort *)(iVar2 + 8);
                    /* WARNING: Could not recover jumptable at 0x8800938a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009398 (size 540 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_8200df1c@0x8200df1c, FUN_8200e0b4@0x8200e0b4
 * -------------------------------------------------------------------------- */
void FUN_88009398(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  code *UNRECOVERED_JUMPTABLE_00;
  
  uVar5 = *param_1;
  puVar10 = (undefined4 *)(uVar5 - 0x10);
  if (uVar5 == 0) {
    FUN_8200d738(0x1400,0x6a70004);
  }
  uVar7 = *DAT_81c03320;
  if (*(char *)(uVar5 - 5) != -0x55) {
    FUN_8200d738(0x1401400,0x6a70006,uVar5,*puVar10);
  }
  uVar2 = *(ushort *)(uVar5 - 10);
  if ((ushort)(*(ushort *)(uVar5 - 0xc) ^ uVar2 ^ *(ushort *)(uVar5 - 8)) != *(ushort *)(uVar5 - 6))
  {
    FUN_8200d738(0xc01400,0x6a70007,uVar5);
    uVar2 = *(ushort *)(uVar5 - 10);
  }
  if (*(char *)(uVar5 + (*(int *)(uVar5 - 4) * 4 - (uint)uVar2)) != -3) {
    FUN_8200d738(0x1c01400,0x6a70009,*puVar10,uVar5,*(int *)(uVar5 - 4));
  }
  if (((DAT_82379aa4 != '\0') && (DAT_82379aa8 != (code *)0x0)) &&
     (uVar3 = FUN_8200e0b4(0), 10 < uVar3)) {
    DAT_82379aa4 = '\0';
    (*DAT_82379aa8)(0);
  }
  uVar3 = *(byte *)(uVar5 - 7) & 0x3f;
  if (puVar10 < (undefined4 *)(&DAT_823798b0)[uVar3 * 5]) {
    uVar8 = (&DAT_823798ac)[uVar3 * 5];
LAB_88009480:
    FUN_8200d738(0x2401400,0x6a7000a,puVar10,uVar3,(undefined4 *)(&DAT_823798b0)[uVar3 * 5],uVar8);
    bVar1 = *(byte *)(uVar5 - 8);
  }
  else {
    uVar8 = (&DAT_823798ac)[uVar3 * 5];
    if (uVar8 < uVar5) goto LAB_88009480;
    bVar1 = *(byte *)(uVar5 - 8);
  }
  if (1 < bVar1) {
    *(byte *)(uVar5 - 8) = bVar1 - 1;
    *(ushort *)(uVar5 - 0xc) =
         *(ushort *)(uVar5 - 6) ^ *(ushort *)(uVar5 - 8) ^ *(ushort *)(uVar5 - 10);
    *DAT_81c03320 = uVar7;
                    /* WARNING: Could not recover jumptable at 0x8800947a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  if (6 < uVar3) {
    iVar9 = (uVar3 - 7) * 0x20;
    *(short *)(&DAT_823799ca + iVar9) = *(short *)(&DAT_823799ca + iVar9) + -1;
    *puVar10 = UNRECOVERED_JUMPTABLE_00;
    FUN_8200df1c(puVar10);
  }
  iVar9 = *(int *)(uVar5 - 4);
  if (((undefined4 *)(&DAT_823798ac)[uVar3 * 5] < puVar10 + iVar9) ||
     ((undefined4 *)puVar10[iVar9 + -1] != puVar10)) {
    FUN_8200d738(0x1c01400,0x6a7000c,puVar10,iVar9,(undefined4 *)(&DAT_823798ac)[uVar3 * 5]);
    iVar9 = *(int *)(uVar5 - 4);
  }
  *(undefined1 *)(uVar5 - 5) = 0;
  puVar11 = (undefined4 *)(&DAT_823798b0)[uVar3 * 5];
  *(int *)(&DAT_823798b4 + uVar3 * 0x14) = iVar9 * 4 + *(int *)(&DAT_823798b4 + uVar3 * 0x14);
  if (puVar11 == puVar10) {
LAB_8800950c:
    puVar10 = puVar11;
    iVar9 = puVar10[3];
    puVar11 = &DAT_823798a8 + uVar3 * 5;
    puVar6 = puVar10 + iVar9;
    if ((undefined4 *)*puVar11 <= puVar6) {
LAB_88009534:
      *puVar11 = puVar10;
      goto LAB_88009536;
    }
  }
  else {
    iVar9 = *(int *)(uVar5 - 0x14);
    if (*(char *)(iVar9 + 0xb) == '\0') {
      *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + *(int *)(uVar5 - 4);
      puVar11 = *(undefined4 **)(uVar5 - 0x14);
      puVar11[puVar11[3] + -1] = puVar11;
      if (puVar11 < (undefined4 *)(&DAT_823798b0)[uVar3 * 5]) {
        FUN_8200d738(0x1401400,0x6a7000e,puVar11);
      }
      goto LAB_8800950c;
    }
    iVar9 = *(int *)(uVar5 - 4);
    puVar11 = &DAT_823798a8 + uVar3 * 5;
    puVar6 = puVar10 + iVar9;
    if ((undefined4 *)*puVar11 <= puVar6) goto LAB_88009534;
  }
  if (*(char *)((int)puVar6 + 0xb) == '\0') {
    iVar4 = puVar6[3];
    puVar10[3] = iVar9 + iVar4;
    puVar10[iVar9 + iVar4 + -1] = puVar10;
  }
LAB_88009536:
  *param_1 = 0;
  *DAT_81c03320 = uVar7;
                    /* WARNING: Could not recover jumptable at 0x8800954a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880095f0 (size 634 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_8200d738@0x8200d738, FUN_8200dec8@0x8200dec8, FUN_8200e080@0x8200e080
 * -------------------------------------------------------------------------- */
undefined4 FUN_880095f0(uint param_1,uint param_2)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0xff) {
    uVar14 = (uint)DAT_82379aa0;
    if (uVar14 == 0) {
      FUN_8200d738(0x1400,0x6a70001);
      uVar14 = (uint)DAT_82379aa0;
    }
    if (param_1 < (&DAT_823799c4)[(uVar14 - 1) * 0x10]) {
      if ((uVar14 == 0) || (param_1 <= DAT_823799c4)) {
        uVar14 = 0;
        param_2 = 7;
        uVar13 = 0;
        iVar4 = 0;
        uVar1 = DAT_823799c4;
      }
      else {
        puVar6 = &DAT_823799e4;
        uVar9 = 0;
        while ((uVar13 = uVar9 + 1, uVar13 < uVar14 &&
               (uVar1 = *puVar6, puVar6 = puVar6 + 0x10, uVar1 < param_1))) {
          uVar9 = uVar13;
        }
        uVar14 = (uint)(&DAT_823799c4)[uVar9 * 0x10];
        iVar4 = uVar13 * 0x20;
        param_2 = uVar9 + 8 & 0xff;
        uVar1 = (&DAT_823799c4)[uVar13 * 0x10];
      }
      if (uVar1 - uVar14 == 0) {
        trap(7);
      }
      else {
        in_lo = ((param_1 - uVar14) * 9) / (uVar1 - uVar14);
      }
      iVar5 = (uVar13 * 0x10 + in_lo) * 2;
      *(short *)(&DAT_823799cc + iVar5) = *(short *)(&DAT_823799cc + iVar5) + 1;
      *(short *)(&DAT_823799ca + iVar4) = *(short *)(&DAT_823799ca + iVar4) + 1;
      bVar2 = true;
    }
    else {
      bVar2 = false;
      param_2 = 0;
    }
  }
  else {
    bVar2 = false;
  }
  uVar11 = *DAT_81c03320;
  uVar14 = param_1 + 0x18 >> 2;
  iVar5 = param_2 << 2;
  iVar4 = param_2 << 4;
LAB_88009622:
  puVar12 = (uint *)((int)&DAT_823798a8 + iVar5 + iVar4);
  puVar7 = (undefined4 *)*puVar12;
  puVar10 = puVar7 + uVar14;
  if (puVar10 <= *(undefined4 **)((int)&DAT_823798ac + iVar5 + iVar4)) {
LAB_880096aa:
    *puVar12 = (uint)puVar10;
    puVar10 = puVar7;
    uVar13 = uVar14;
LAB_880096b0:
    iVar5 = iVar5 + iVar4;
    uVar14 = *(int *)(&DAT_823798b4 + iVar5) + uVar13 * -4;
    *(uint *)(&DAT_823798b4 + iVar5) = uVar14;
    if (uVar14 < *(uint *)(&DAT_823798b8 + iVar5)) {
      *(uint *)(&DAT_823798b8 + iVar5) = uVar14;
    }
    if (puVar10 == (undefined4 *)0x0) {
      *DAT_81c03320 = uVar11;
      FUN_82006e60(&DAT_8200a78c);
    }
    else {
      *puVar10 = UNRECOVERED_JUMPTABLE;
      *(undefined1 *)(puVar10 + 2) = 1;
      if ((bVar2) && (param_2 == 0)) {
        bVar3 = 0xc0;
      }
      else {
        bVar3 = (byte)param_2 | 0x80;
      }
      *(byte *)((int)puVar10 + 9) = bVar3;
      *(short *)((int)puVar10 + 6) = (short)uVar13 * 4 - (short)param_1;
      puVar10[3] = uVar13;
      *(undefined1 *)((int)puVar10 + 0xb) = 0xab;
      puVar10[uVar13 - 1] = puVar10;
      *DAT_81c03320 = uVar11;
      *(ushort *)(puVar10 + 1) =
           *(ushort *)((int)puVar10 + 6) ^ *(ushort *)(puVar10 + 2) ^ *(ushort *)((int)puVar10 + 10)
      ;
      *(undefined1 *)((int)puVar10 + param_1 + 0x10) = 0xfd;
      if (6 < param_2) {
        FUN_8200dec8(puVar10);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x88009726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar11 = (*UNRECOVERED_JUMPTABLE)();
    return uVar11;
  }
  do {
    for (puVar10 = (undefined4 *)puVar12[2];
        (*(char *)((int)puVar10 + 0xb) == -0x55 || (uVar13 = puVar10[3], uVar13 < uVar14));
        puVar10 = puVar10 + puVar10[3]) {
      if (puVar7 <= puVar10) goto LAB_88009648;
    }
    if (puVar10 < puVar7) {
      if (0x14 < uVar13 - uVar14) {
        puVar7 = puVar10 + uVar14;
        *(undefined1 *)((int)puVar7 + 0xb) = 0;
        iVar8 = puVar10[3];
        puVar7[3] = iVar8 - uVar14;
        puVar7[(iVar8 - uVar14) + -1] = puVar7;
        uVar13 = uVar14;
      }
      goto LAB_880096b0;
    }
LAB_88009648:
    if (!bVar2) {
      *DAT_81c03320 = uVar11;
                    /* WARNING: Treating indirect jump as return */
      return 0;
    }
    if ((DAT_82379aa4 == '\0') && (DAT_82379aa8 != (code *)0x0)) {
      DAT_82379aa4 = (char)param_2;
      (*DAT_82379aa8)(1);
    }
    if (param_2 < 7) {
      FUN_8200e080();
      if (param_2 == 0) {
        FUN_8200d738(0x201400,0x6a70021,0xfffffff9);
      }
      else {
        FUN_8200d738(0xe01400,0x6a70002,param_2 - 7);
      }
      goto LAB_88009622;
    }
    iVar4 = (param_2 - 7) * 0x20;
    *(short *)(&DAT_823799ca + iVar4) = *(short *)(&DAT_823799ca + iVar4) + -1;
    param_2 = param_2 + 1 & 0xff;
    if (DAT_82379aa0 + 6 < param_2) break;
    iVar4 = (param_2 - 7) * 0x20;
    iVar5 = param_2 * 4;
    *(short *)(&DAT_823799ca + iVar4) = *(short *)(&DAT_823799ca + iVar4) + 1;
    iVar4 = param_2 * 0x10;
    puVar12 = &DAT_823798a8 + param_2 * 5;
    puVar7 = (undefined4 *)*puVar12;
    puVar10 = puVar7 + uVar14;
    if (puVar10 <= (undefined4 *)(&DAT_823798ac)[param_2 * 5]) goto LAB_880096aa;
  } while( true );
  param_2 = 0;
  iVar5 = 0;
  iVar4 = 0;
  goto LAB_88009622;
}

/* --------------------------------------------------------------------------
 * Address : 0x880098f8 (size 68 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0
 * -------------------------------------------------------------------------- */
void FUN_880098f8(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  sVar1 = *(short *)(DAT_823798a4 + 0x31c);
  if (sVar1 != 0) {
    uVar3 = FUN_8200d9e0();
    FUN_8200d738(0xc01000,0x6a60001,sVar1,uVar3);
  }
  *(undefined2 *)(DAT_823798a4 + 0x31c) = *(undefined2 *)(DAT_823798a4 + 0x31e);
  iVar2 = DAT_823798a4;
  *(undefined2 *)(DAT_823798a4 + 0x31a) = 0;
  *(undefined2 *)(iVar2 + 0x31e) = 0;
                    /* WARNING: Could not recover jumptable at 0x88009938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009950 (size 248 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0, FUN_8200da5c@0x8200da5c
 * -------------------------------------------------------------------------- */
void FUN_88009950(undefined4 param_1,uint param_2,uint param_3)

{
  uint in_v0;
  uint uVar1;
  undefined4 uVar2;
  uint in_v1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x17 < in_v1) {
    uVar2 = FUN_8200d9e0();
    FUN_8200d738(0xc01400,0x6a6000c,in_v1,uVar2);
  }
  if ((param_2 & in_v0) == 0) {
    uVar5 = (uint)*(byte *)(DAT_823798a4 + in_v1 * 0x1c + 0x73);
    if (0x17 < in_v1) {
      uVar2 = FUN_8200d9e0();
      FUN_8200d738(0xc01400,0x6a6000c,in_v1,uVar2);
      uVar1 = 1;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = (uint)*(byte *)(DAT_823798a4 + 5);
    if (uVar1 == 0) goto LAB_880099dc;
    uVar5 = 0;
  }
  iVar6 = 0;
  while( true ) {
    uVar3 = (uint)*(byte *)(DAT_823798a4 + uVar5 + iVar6 + 0x2f8);
    iVar4 = DAT_823798a4 + uVar3 * 0x1c;
    if (((*(ushort *)(iVar4 + 0x70) & 0x40) != 0) &&
       (((uint)*(ushort *)(*(int *)(iVar4 + 0x5c) + 0xc) & param_3 & in_v0) == (param_2 & in_v0))) {
      FUN_8200da5c(uVar3,*(undefined4 *)(iVar4 + 0x60));
    }
    if (uVar1 <= iVar6 + 1U) break;
    iVar6 = iVar6 + 1;
  }
LAB_880099dc:
                    /* WARNING: Could not recover jumptable at 0x880099e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009a54 (size 892 bytes)
 * Callees : FUN_8200bf8c@0x8200bf8c, FUN_8200d738@0x8200d738, FUN_8200d940@0x8200d940, FUN_8200d9e0@0x8200d9e0, FUN_8200db54@0x8200db54, FUN_8200f2a8@0x8200f2a8, FUN_88035668@0x88035668
 * -------------------------------------------------------------------------- */
void FUN_88009a54(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 *local_34;
  uint local_30;
  undefined4 local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  
  param_1 = param_1 & 0xff;
  local_3c = param_2 & 0xffff;
  local_38 = param_3 & 0xffff;
  local_30 = param_4 & 0xff;
  uVar13 = (uint)(param_1 < 0x18);
  if (uVar13 == 0) {
    local_24 = uVar13;
    uVar4 = FUN_8200d9e0();
    FUN_8200d738(0xc01400,0x6a6000c,param_1,uVar4);
    uVar13 = local_24;
  }
  if ((DAT_82379864 & 0x10) != 0) {
    local_24 = uVar13;
    FUN_8200d940(param_1);
    uVar13 = local_24;
  }
  pbVar6 = DAT_823798a4;
  if (local_3c == 0) {
    local_34 = &DAT_823798a4;
    uVar12 = (uint)DAT_823798a4[param_1 * 0x1c + 0x73];
    if (uVar13 == 0) {
      uVar4 = FUN_8200d9e0();
      FUN_8200d738(0xc01400,0x6a6000c,param_1,uVar4);
      pbVar6 = (byte *)*local_34;
    }
    bVar1 = pbVar6[uVar12 + 0x2f8];
    local_40 = 1;
  }
  else {
    local_34 = &DAT_823798a4;
    local_40 = (uint)DAT_823798a4[5];
    bVar1 = DAT_823798a4[0x2f8];
    if (local_40 == 0) {
      return;
    }
    uVar12 = 0;
  }
  uVar13 = 1;
  while( true ) {
    local_18 = (uint)bVar1;
    iVar10 = local_18 * 0x20;
    iVar5 = local_18 * 4;
    if (((*(ushort *)(pbVar6 + local_18 * 0x1c + 0x70) & 0x10) == 0) &&
       ((*(ushort *)(*(int *)(pbVar6 + local_18 * 0x1c + 0x5c) + 0xc) & local_38) == local_3c)) {
      local_2c = *DAT_81c03320;
      bVar2 = *pbVar6;
      if ((bVar2 == bVar1) && ((int *)(uint)bVar2 != (int *)0xff)) {
        local_28 = (int *)(uint)bVar2;
        local_20 = iVar10;
        local_1c = iVar5;
        uVar4 = FUN_8200d9e0();
        FUN_8200d738(0xc01400,0x6a6000d,local_28,uVar4);
        iVar10 = local_20;
        iVar5 = local_1c;
      }
      if (0x17 < local_18) {
        local_20 = iVar10;
        local_1c = iVar5;
        uVar4 = FUN_8200d9e0();
        FUN_8200d738(0xc01400,0x6a6000c,local_18,uVar4);
        iVar10 = local_20;
        iVar5 = local_1c;
      }
      pbVar6 = (byte *)*local_34;
      uVar11 = iVar10 - iVar5;
      uVar3 = *(ushort *)(pbVar6 + uVar11 + 0x70);
      uVar7 = (uint)uVar3;
      if ((uVar3 & 0x180) == 0) {
        if (((uVar7 & 0x180) + 0x400 & uVar7) == 0) {
          if (uVar7 == 0x200) {
            local_48 = 0;
            local_46 = (undefined1)uVar3;
            local_50 = local_18 | 0x80000000;
            local_4c = 0xffffffff;
            local_28 = (int *)&DAT_823798a4;
            local_24 = uVar11;
            local_20 = iVar10;
            local_1c = iVar5;
            iVar8 = FUN_8200bf8c(&local_50,0,1,1);
            iVar10 = local_20;
            iVar5 = local_1c;
            if (iVar8 == 1) {
              pbVar6 = (byte *)*local_28;
            }
            else {
              iVar8 = *local_28;
              uVar7 = (uint)*(byte *)(iVar8 + local_24 + 0x73);
              if ((*(uint *)(iVar8 + 0x314) >> (uVar7 & 0x1f) & 1) == 0) {
                DAT_823921ac = *DAT_81c03320;
                *DAT_81c03320 = DAT_823921ac;
                FUN_8200d9e0();
                FUN_8200f2a8();
                FUN_8200d738(0xc01400,0x6a6000e,local_18);
                pbVar6 = (byte *)*local_28;
                iVar10 = local_20;
                iVar5 = local_1c;
              }
              else {
                *(uint *)(iVar8 + 0x314) = ~(1 << (uVar7 & 0x1f)) & *(uint *)(iVar8 + 0x314);
                pbVar6 = (byte *)*local_28;
              }
            }
          }
          else if (uVar7 == 0x10) {
            local_28 = (int *)&DAT_823798a4;
            local_20 = iVar10;
            local_1c = iVar5;
            FUN_8200d738(0xc01400,0x6a6000f,local_18);
            pbVar6 = (byte *)*local_28;
            iVar10 = local_20;
            iVar5 = local_1c;
          }
        }
        else {
          pbVar6[(uVar7 & 0xf) + 6] = 0xff;
          uVar3 = ~(ushort)(1 << (uVar7 & 0xf));
          *(ushort *)(DAT_823798a4 + 0x31c) = *(ushort *)(DAT_823798a4 + 0x31c) & uVar3;
          *(ushort *)(DAT_823798a4 + 0x31e) = *(ushort *)(DAT_823798a4 + 0x31e) & uVar3;
          pbVar6 = DAT_823798a4;
        }
        iVar8 = iVar10 - iVar5;
        if (*(code **)(*(int *)(pbVar6 + iVar8 + 0x5c) + 4) != (code *)0x0) {
          iVar9 = 0;
          if (local_30 != 0) {
            iVar9 = 2 - ((int)-(*(ushort *)(pbVar6 + iVar8 + 0x70) & 0x60) >> 0x1f);
          }
          local_20 = iVar10;
          local_1c = iVar5;
          (**(code **)(*(int *)(pbVar6 + iVar8 + 0x5c) + 4))
                    (*(undefined4 *)(pbVar6 + iVar8 + 0x60),local_18,iVar9);
          pbVar6 = (byte *)*local_34;
          iVar10 = local_20;
          iVar5 = local_1c;
        }
        if (*(short *)(pbVar6 + (iVar10 - iVar5) + 0x70) == 0x80) {
          pbVar6[2] = pbVar6[2] - 1;
          pbVar6 = (byte *)*local_34;
        }
        (pbVar6 + (iVar10 - iVar5) + 0x70)[0] = 0x40;
        (pbVar6 + (iVar10 - iVar5) + 0x70)[1] = 0;
        FUN_88035668(0);
        if (local_30 != 0) {
          FUN_8200db54(local_18);
          local_40 = local_40 - 1 & 0xff;
          uVar12 = uVar12 - 1 & 0xff;
        }
      }
      else {
        local_28 = (int *)&DAT_823798a4;
        local_24 = uVar11;
        FUN_8200d9e0();
        FUN_8200d738(0x1401400,0x6a60010,local_18,*(undefined2 *)(*local_28 + local_24 + 0x70));
      }
      *DAT_81c03320 = local_2c;
      pbVar6 = (byte *)*local_34;
      uVar12 = uVar12 + 1 & 0xff;
      bVar1 = pbVar6[uVar12 + 0x2f8];
    }
    else {
      uVar12 = uVar12 + 1 & 0xff;
      bVar1 = pbVar6[uVar12 + 0x2f8];
    }
    if (local_40 <= uVar13) break;
    uVar13 = uVar13 + 1 & 0xff;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009e00 (size 138 bytes)
 * Callees : FUN_81c07a98@0x81c07a98, FUN_81c07ba4@0x81c07ba4, FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0
 * -------------------------------------------------------------------------- */
void FUN_88009e00(uint param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  param_1 = param_1 & 0xff;
  if (0x17 < param_1) {
    uVar1 = FUN_8200d9e0();
    FUN_8200d738(0xc01400,0x6a6000c,param_1,uVar1);
  }
  FUN_81c07ba4(param_1,param_2,param_3,0);
  uVar1 = *DAT_81c03320;
  if (*(short *)(DAT_823798a4 + param_1 * 0x1c + 0x70) == 0x40) {
    FUN_81c07a98(param_1,param_2,param_3);
    *DAT_81c03320 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x88009e70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  *DAT_81c03320 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x88009e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009e9c (size 114 bytes)
 * Callees : FUN_81c05730@0x81c05730
 * -------------------------------------------------------------------------- */
void FUN_88009e9c(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = (uint)*DAT_823798a4;
  iVar2 = uVar3 * 4;
  iVar4 = uVar3 * 0x20;
  if (*(code **)(*(int *)(DAT_823798a4 + uVar3 * 0x1c + 0x5c) + 4) != (code *)0x0) {
    (**(code **)(*(int *)(DAT_823798a4 + uVar3 * 0x1c + 0x5c) + 4))
              (*(undefined4 *)(DAT_823798a4 + uVar3 * 0x1c + 0x60),uVar3,0);
    iVar2 = (uint)*DAT_823798a4 << 2;
    iVar4 = (uint)*DAT_823798a4 << 5;
  }
  if (*(short *)(DAT_823798a4 + (iVar4 - iVar2) + 0x70) == 0x80) {
    DAT_823798a4[2] = DAT_823798a4[2] - 1;
    iVar2 = (uint)*DAT_823798a4 << 2;
    iVar4 = (uint)*DAT_823798a4 << 5;
  }
  pbVar1 = DAT_823798a4 + (iVar4 - iVar2) + 0x70;
  pbVar1[0] = 0x40;
  pbVar1[1] = 0;
  FUN_81c05730(DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 0x58,
               DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 100);
                    /* WARNING: Could not recover jumptable at 0x88009f0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88009f18 (size 420 bytes)
 * Callees : FUN_81c05730@0x81c05730, FUN_8200d738@0x8200d738, FUN_8200d9e0@0x8200d9e0
 * -------------------------------------------------------------------------- */
void FUN_88009f18(uint param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  
  uVar8 = param_1 & 0xff;
  if (*DAT_823798a4 == 0xff) {
    FUN_8200d738(0xc01400,0x6a60005,uVar8);
  }
  bVar1 = DAT_823798a4[uVar8 + 6];
  if (bVar1 != 0xff) {
    bVar2 = *DAT_823798a4;
    uVar4 = FUN_8200d9e0();
    FUN_8200d738(0x1c01400,0x6a60006,uVar8,bVar1,bVar2,uVar4);
  }
  if ((uVar8 == 0xd) && (param_2 == '\0')) {
    FUN_8200d738(0x1400,0x6a60007);
  }
  if (**(int **)(DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 0x68) != -0x2020203) {
    FUN_8200d738(0xc09400,0x6a60008,
                 *(undefined4 *)(*(int *)(DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 0x5c) + 8));
  }
  uVar4 = *DAT_81c03320;
  uVar3 = *(ushort *)(DAT_823798a4 + 0x318);
  if (((int)(uint)(*(ushort *)(DAT_823798a4 + 0x31a) | uVar3) >> (param_1 & 0x1f) & 1U) != 0) {
    if (param_2 == '\x01') {
      FUN_8200d738(0xc01400,0x6a60009,uVar8);
      uVar3 = *(ushort *)(DAT_823798a4 + 0x318);
    }
    uVar7 = ~(ushort)(1 << (param_1 & 0x1f));
    *(ushort *)(DAT_823798a4 + 0x318) = uVar3 & uVar7;
    *(ushort *)(DAT_823798a4 + 0x31a) = *(ushort *)(DAT_823798a4 + 0x31a) & uVar7;
    *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x88009fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  DAT_823798a4[uVar8 + 6] = *DAT_823798a4;
  if (param_2 == '\0') {
    *(ushort *)(DAT_823798a4 + 0x31c) =
         (ushort)(1 << (param_1 & 0x1f)) | *(ushort *)(DAT_823798a4 + 0x31c);
  }
  else if (param_2 == '\x01') {
    *(ushort *)(DAT_823798a4 + 0x31e) =
         (ushort)(1 << (param_1 & 0x1f)) | *(ushort *)(DAT_823798a4 + 0x31e);
  }
  uVar8 = (uint)*DAT_823798a4;
  iVar6 = uVar8 * 4;
  iVar5 = uVar8 * 0x20;
  if (*(short *)(DAT_823798a4 + uVar8 * 0x1c + 0x70) == 0x80) {
    DAT_823798a4[2] = DAT_823798a4[2] - 1;
    iVar6 = (uint)*DAT_823798a4 << 2;
    iVar5 = (uint)*DAT_823798a4 << 5;
  }
  *(ushort *)(DAT_823798a4 + (iVar5 - iVar6) + 0x70) = (ushort)param_1 & 0xf | 0x400;
  FUN_81c05730(DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 0x58,
               DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 100);
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8800a054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800a0e8 (size 210 bytes)
 * Callees : FUN_81c05730@0x81c05730, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8800a0e8(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = *DAT_81c03320;
  uVar5 = param_1 & 0xff;
  *(undefined4 *)(DAT_823798a4 + (uVar5 + 4) * 4 + 8) = param_2;
  uVar2 = (uint)*(byte *)(DAT_823798a4 + uVar5 + 6);
  if (uVar2 != 0xff) {
    *(undefined1 *)(DAT_823798a4 + uVar5 + 6) = 0xff;
    if (((int)(uint)*(ushort *)(DAT_823798a4 + 0x31e) >> (param_1 & 0x1f) & 1U) != 0) {
      FUN_8200d738(0xc01400,0x6a60004,uVar5);
    }
    uVar1 = ~(ushort)(1 << (param_1 & 0x1f));
    *(ushort *)(DAT_823798a4 + 0x318) = *(ushort *)(DAT_823798a4 + 0x318) & uVar1;
    *(ushort *)(DAT_823798a4 + 0x31a) = *(ushort *)(DAT_823798a4 + 0x31a) & uVar1;
    *(ushort *)(DAT_823798a4 + 0x31c) = *(ushort *)(DAT_823798a4 + 0x31c) & uVar1;
    if (*(short *)(DAT_823798a4 + uVar2 * 0x1c + 0x70) == 0x80) {
      *(char *)(DAT_823798a4 + 2) = *(char *)(DAT_823798a4 + 2) + -1;
    }
    *(undefined2 *)(DAT_823798a4 + uVar2 * 0x1c + 0x70) = 0x100;
    iVar3 = DAT_823798a4 + uVar2 * 0x1c + 0x50;
    FUN_81c05730(iVar3 + 0x14,iVar3 + 8);
  }
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8800a194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800a1cc (size 38 bytes)
 * Callees : FUN_81c08238@0x81c08238
 * -------------------------------------------------------------------------- */
void FUN_8800a1cc(uint param_1)

{
  *(ushort *)(DAT_823798a4 + 0x31a) =
       (ushort)(1 << (param_1 & 0x1f)) | *(ushort *)(DAT_823798a4 + 0x31a);
  FUN_81c08238(param_1 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800a1f8 (size 96 bytes)
 * Callees : FUN_81c08238@0x81c08238
 * -------------------------------------------------------------------------- */
undefined4 FUN_8800a1f8(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(ushort *)(DAT_823798a4 + 0x31c) & 0x3fff) != 0) {
                    /* WARNING: Treating indirect jump as return */
    return 0;
  }
  if ((*(short *)(DAT_823798a4 + 0x31e) == 0) && (*(char *)(DAT_823798a4 + 0x15) != -1)) {
    FUN_81c08238(0xf,0);
  }
  if ((*(char *)(DAT_823798a4 + 0x14) != -1) && (*(char *)(DAT_823798a4 + 0x311) == '\0')) {
    FUN_81c08238(0xe,0);
  }
  *(undefined1 *)(DAT_823798a4 + 0x311) = 0;
                    /* WARNING: Could not recover jumptable at 0x8800a23e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800a28c (size 220 bytes)
 * Callees : FUN_81c05730@0x81c05730, FUN_8200bfd0@0x8200bfd0, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8800a28c(short param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_18;
  uint local_14;
  
  if (param_1 != 0) {
    local_18 = (uint)*DAT_823798a4;
    if (local_18 < 0x18) {
      pbVar2 = DAT_823798a4 + local_18 * 0x1c;
      iVar4 = **(int **)(pbVar2 + 0x68);
    }
    else {
      FUN_8200d738(0xc01400,0x6a60002);
      local_18 = (uint)*DAT_823798a4;
      pbVar2 = DAT_823798a4 + local_18 * 0x1c;
      iVar4 = **(int **)(pbVar2 + 0x68);
    }
    if (iVar4 != -0x2020203) {
      FUN_8200d738(0xc09400,0x6a60003,*(undefined4 *)(*(int *)(pbVar2 + 0x5c) + 8));
      local_18 = (uint)*DAT_823798a4;
    }
    local_18 = local_18 | 0x80000000;
    local_14 = *(ushort *)(*(int *)(DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 0x5c) + 0xc) |
               0x80000000;
    FUN_8200bfd0(param_1,&local_18,0,1);
    uVar1 = (uint)*DAT_823798a4;
    iVar3 = uVar1 * 4;
    iVar4 = uVar1 * 0x20;
    if (*(short *)(DAT_823798a4 + uVar1 * 0x1c + 0x70) == 0x80) {
      DAT_823798a4[2] = DAT_823798a4[2] - 1;
      iVar3 = (uint)*DAT_823798a4 << 2;
      iVar4 = (uint)*DAT_823798a4 << 5;
    }
    pbVar2 = DAT_823798a4 + (iVar4 - iVar3) + 0x70;
    pbVar2[0] = 0;
    pbVar2[1] = 2;
    FUN_81c05730(DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 0x58,
                 DAT_823798a4 + (uint)*DAT_823798a4 * 0x1c + 100);
  }
                    /* WARNING: Could not recover jumptable at 0x8800a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800a388 (size 262 bytes)
 * Callees : FUN_81c05730@0x81c05730, FUN_8200bc44@0x8200bc44
 * -------------------------------------------------------------------------- */
void FUN_8800a388(undefined2 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_8200bc44(param_1,1);
  if ((*(ushort *)(DAT_823798a4 + 0x31c) & 0x2000) != 0) {
    *(ushort *)(DAT_823798a4 + 0x31c) = *(ushort *)(DAT_823798a4 + 0x31c) & 0xdfff;
    bVar1 = *(byte *)(DAT_823798a4 + 0x13);
    *(undefined1 *)(DAT_823798a4 + 0x13) = 0xff;
    if (*(short *)(DAT_823798a4 + (uint)bVar1 * 0x1c + 0x70) == 0x80) {
      *(char *)(DAT_823798a4 + 2) = *(char *)(DAT_823798a4 + 2) + -1;
    }
    iVar3 = (uint)bVar1 * 0x1c;
    *(undefined2 *)(DAT_823798a4 + iVar3 + 0x70) = 0x100;
    iVar3 = DAT_823798a4 + iVar3 + 0x50;
    FUN_81c05730(iVar3 + 0x14,iVar3 + 8);
  }
  uVar4 = (uint)*(byte *)(DAT_823798a4 + 0x310);
  if (uVar4 != 0xff) {
    uVar2 = *(uint *)(DAT_823798a4 + 0x314);
    iVar3 = DAT_823798a4;
    while (uVar2 != 0) {
      while( true ) {
        if ((uVar2 >> (uVar4 & 0x1f) & 1) != 0) {
          *(uint *)(iVar3 + 0x314) = ~(1 << (uVar4 & 0x1f)) & uVar2;
          uVar2 = (uint)*(byte *)(DAT_823798a4 + uVar4 + 0x2f8);
          if (*(short *)(DAT_823798a4 + uVar2 * 0x1c + 0x70) == 0x80) {
            *(char *)(DAT_823798a4 + 2) = *(char *)(DAT_823798a4 + 2) + -1;
          }
          iVar3 = uVar2 * 0x1c;
          *(undefined2 *)(DAT_823798a4 + iVar3 + 0x70) = 0x100;
          iVar3 = DAT_823798a4 + iVar3 + 0x50;
          FUN_81c05730(iVar3 + 0x14,iVar3 + 8);
          uVar2 = *(uint *)(DAT_823798a4 + 0x314);
          iVar3 = DAT_823798a4;
        }
        if ((~(-1 << (uVar4 & 0x1f)) & uVar2) == 0) break;
        uVar4 = 0;
        if (uVar2 == 0) goto LAB_8800a45e;
      }
      uVar4 = uVar4 + 1 & 0xff;
    }
LAB_8800a45e:
    *(undefined1 *)(iVar3 + 0x310) = 0xff;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800ab44 (size 92 bytes)
 * Callees : FUN_880537b8@0x880537b8, FUN_88053804@0x88053804
 * -------------------------------------------------------------------------- */
void FUN_8800ab44(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_8239e83c = 0;
  DAT_8239e9b8 = 0;
  DAT_8239e9c4 = &DAT_8239e998;
  DAT_8239e99c = param_1;
  DAT_8239e9a0 = param_1;
  iVar2 = FUN_880537b8();
  if (0x5ff < iVar2 - 0x20U) {
    *(undefined4 *)(DAT_8239e9c4 + 0x24) = 0;
    puVar1 = DAT_8239e9c4;
    uVar3 = FUN_88053804(0x680);
    *(undefined4 *)(puVar1 + 0x24) = uVar3;
    if (*(int *)(DAT_8239e9c4 + 0x24) != 0) {
      *(int *)(DAT_8239e9c4 + 0x28) = *(int *)(DAT_8239e9c4 + 0x24) + 0x600;
      goto LAB_8800ab96;
    }
  }
  DAT_8239e83c = 0xffffffff;
LAB_8800ab96:
                    /* WARNING: Could not recover jumptable at 0x8800ab9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800abb0 (size 1332 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_82168a9c@0x82168a9c, FUN_821c3134@0x821c3134, FUN_88037f30@0x88037f30, FUN_88037f88@0x88037f88
 * -------------------------------------------------------------------------- */
void FUN_8800abb0(int param_1,uint *param_2,int param_3,uint param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int local_2c;
  
  sVar1 = *(short *)(param_1 + 0x70);
  sVar2 = *(short *)(param_1 + 0x72);
  if (*(short *)(param_1 + 0xb8) == 0) {
    FUN_821c3134(param_1 + 0x40,(int)*(short *)(param_1 + 0x2e),(int)*(short *)(param_1 + 0x30),
                 (int)*(short *)(param_1 + 0x2a),(int)*(short *)(param_1 + 0x2c),
                 (int)*(short *)(param_1 + 0x18),0);
    *(undefined2 *)(param_1 + 0xb8) = 1;
  }
  if (*(short *)(param_1 + 0xba) == 0) {
    FUN_821c3134(param_1 + 0x4c,(int)*(short *)(param_1 + 0x2e),(int)*(short *)(param_1 + 0x30),
                 (int)*(short *)(param_1 + 0x2a),(int)*(short *)(param_1 + 0x2c),
                 (int)*(short *)(param_1 + 0x18),0);
    *(undefined2 *)(param_1 + 0xba) = 1;
  }
  DAT_81c0a800 = *(undefined4 *)(param_1 + 0x138);
  DAT_81c0a804 = *(int *)(param_1 + 0x138) + 0x200;
  DAT_81c0a808 = *(int *)(param_1 + 0x138) + 0x280;
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x3c);
  uVar9 = param_5;
  if ((int)param_5 < (int)param_4) {
    uVar9 = param_4;
  }
  local_2c = uVar9 - 1;
  if (local_2c < 1) {
    local_2c = 1;
  }
  for (uVar9 = 0; uVar9 < *(ushort *)(param_1 + 0x72); uVar9 = uVar9 + 1) {
    uVar11 = 0;
    while (uVar11 < *(ushort *)(param_1 + 0x70)) {
      uVar10 = param_2[2] & 3;
      iVar8 = -uVar10;
      iVar4 = iVar8 + 4;
      if (iVar4 != 4) {
        if ((int)((ushort)((ushort)param_2[1] >> 3) + 1 + iVar4) < 5) {
          do {
            iVar4 = iVar4 + -1;
            *param_2 = (uint)*(byte *)param_2[2] | *param_2 << 8;
            *(short *)(param_2 + 1) = (short)param_2[1] + 8;
            param_2[2] = (uint)((byte *)param_2[2] + 1);
          } while (iVar4 != 0);
        }
        else {
          *param_2 = *param_2 >> (uVar10 << 3);
          *(ushort *)(param_2 + 1) = (ushort)param_2[1] + (4 - (short)iVar4) * -8;
          param_2[2] = param_2[2] + iVar8;
        }
      }
      do {
        do {
        } while (*DAT_8239b2a0 == '\x01');
      } while ((*DAT_8239b2a0 == '\x02') && (*DAT_8239b2a4 != 0));
      uVar12 = *DAT_81c03320;
      *DAT_8239b2a0 = '\x02';
      *DAT_8239b2a4 = 2;
      *DAT_81c03320 = uVar12;
      uVar10 = FUN_88037f88(0x1a6e);
      *(undefined2 *)(uVar10 | 0x20000000) = 2;
      uVar10 = FUN_88037f88(0xcae);
      *(uint *)(uVar10 | 0x20000000) = uVar9 << 0x10 | uVar11;
      uVar9 = FUN_88037f88(0xcbe);
      *(int *)(uVar9 | 0x20000000) =
           (int)*(short *)(param_1 + 0x2c) << 0x10 | (int)*(short *)(param_1 + 0x2a);
      uVar9 = FUN_88037f88(0xcbc);
      *(int *)(uVar9 | 0x20000000) =
           (int)*(short *)(param_1 + 0x30) << 0x10 | (int)*(short *)(param_1 + 0x2e);
      uVar9 = FUN_88037f88(0xcb0);
      *(undefined4 *)(uVar9 | 0x20000000) = *(undefined4 *)(param_1 + 0x70);
      uVar9 = FUN_88037f88(0xcc0);
      *(undefined4 *)(uVar9 | 0x20000000) = *(undefined4 *)(param_1 + 0x14a);
      uVar9 = FUN_88037f88(0xcba);
      *(undefined4 *)(uVar9 | 0x20000000) = 0;
      uVar9 = FUN_88037f88(0x1fd4);
      *(uint *)(uVar9 | 0x20000000) = param_5 << 0x10 | param_4;
      uVar9 = FUN_88037f88(0x1e2a);
      *(int *)(uVar9 | 0x20000000) = (int)(*(uint *)(param_1 + 0x40) & 0x3fffffc) >> 2;
      uVar9 = FUN_88037f88(0x1e2c);
      *(int *)(uVar9 | 0x20000000) = (int)(*(uint *)(param_1 + 0x44) & 0x3fffffc) >> 2;
      uVar9 = FUN_88037f88(0x1e2e);
      *(int *)(uVar9 | 0x20000000) = (int)(*(uint *)(param_1 + 0x48) & 0x3fffffc) >> 2;
      uVar9 = FUN_88037f88(0x1e24);
      *(int *)(uVar9 | 0x20000000) = (int)(*(uint *)(param_1 + 0x4c) & 0x3fffffc) >> 2;
      uVar9 = FUN_88037f88(0x1e26);
      *(int *)(uVar9 | 0x20000000) = (int)(*(uint *)(param_1 + 0x50) & 0x3fffffc) >> 2;
      uVar9 = FUN_88037f88(0x1e28);
      *(int *)(uVar9 | 0x20000000) = (int)(*(uint *)(param_1 + 0x54) & 0x3fffffc) >> 2;
      uVar9 = FUN_88037f88(0xcac);
      *(int *)(uVar9 | 0x20000000) = param_3 << 0x10;
      uVar9 = FUN_88037f88(0xcec);
      *(uint *)(uVar9 | 0x20000000) = *param_2;
      uVar9 = FUN_88037f88(0xcea);
      *(short *)(uVar9 | 0x20000000) = (short)param_2[1];
      uVar9 = FUN_88037f88(0xcee);
      *(int *)(uVar9 | 0x20000000) = (int)(param_2[2] & 0x3fffffc) >> 2;
      uVar9 = FUN_88037f88(0x1a70);
      *(uint *)(uVar9 | 0x20000000) = *(uint *)(param_1 + 0x150) & 0x3fffffc;
      uVar9 = FUN_88037f88(0x1a72);
      *(uint *)(uVar9 | 0x20000000) = *(uint *)(param_1 + 0x154) & 0x3fffffc;
      uVar9 = FUN_88037f88(0x1a74);
      *(uint *)(uVar9 | 0x20000000) = *(uint *)(param_1 + 0x158) & 0x3fffffc;
      uVar9 = FUN_88037f88(0xcb8);
      *(undefined4 *)(uVar9 | 0x20000000) = 0;
      uVar9 = FUN_88037f88(0x1e08);
      *(uint *)(uVar9 | 0x20000000) = (uint)DAT_8239e2bc << 0x10;
      uVar9 = FUN_88037f88(0x1e32);
      *(short *)(uVar9 | 0x20000000) = (short)*(undefined4 *)(param_1 + 0x1ac);
      uVar9 = FUN_88037f88(0x1e3a);
      *(uint *)(uVar9 | 0x20000000) = *(uint *)(param_1 + 0x78) & 0x3fffffc;
      uVar9 = FUN_88037f88(0x1e3c);
      *(uint *)(uVar9 | 0x20000000) = *(uint *)(param_1 + 0x7c) & 0x3fffffc;
      uVar9 = FUN_88037f88(0x1e33);
      *(undefined2 *)((uVar9 | 0x20000000) + 2) = (undefined2)local_2c;
      uVar9 = FUN_88037f88(0x1fda);
      *(uint *)(uVar9 | 0x20000000) = *(int *)(param_1 + 0xa8) << 0x10 | *(uint *)(param_1 + 0xac);
      uVar9 = FUN_88037f88(0x12e8);
      *(undefined4 *)(uVar9 | 0x20000000) = 0;
      ((undefined4 *)(uVar9 | 0x20000000))[1] = 0;
      uVar9 = FUN_88037f88(0x1e12);
      *(undefined4 *)(uVar9 | 0x20000000) = 0;
      ((undefined4 *)(uVar9 | 0x20000000))[1] = 0;
      FUN_82168a9c(0x10,0,0);
      FUN_88037f30(0);
      while (*DAT_8239b2a4 != 0) {
        if (DAT_8239b2b4 != (code *)0x0) {
          (*DAT_8239b2b4)();
          DAT_8239b2b4 = (code *)0x0;
        }
        if (((DAT_8239b2b0 == (code *)0x0) || (iVar8 = (*DAT_8239b2b0)(), iVar8 != 1)) &&
           (DAT_8239b2b8 != (code *)0x0)) {
          (*DAT_8239b2b8)();
          DAT_8239b2b8 = (code *)0x0;
        }
        FUN_8200ccd0(1);
      }
      DAT_8239b2b0 = (code *)0x0;
      puVar5 = (uint *)FUN_88037f88(0xcee);
      uVar11 = *puVar5;
      uVar9 = param_2[2];
      *param_2 = uVar11;
      *(short *)(param_2 + 1) = (short)uVar11;
      piVar6 = (int *)FUN_88037f88(0x1a8e);
      param_2[2] = uVar9 + *piVar6;
      puVar5 = (uint *)FUN_88037f88(0xcec);
      *param_2 = *puVar5;
      puVar7 = (ushort *)FUN_88037f88(0xcae);
      uVar3 = *puVar7;
      uVar9 = (uint)puVar7[1];
      iVar8 = (int)*(short *)(param_1 + 0x2e);
      if (DAT_8239e2bc == 1) {
        iVar4 = iVar8 << 1;
        *(uint *)(param_1 + 0x150) = *(int *)(param_1 + 0x34) + uVar9 * iVar8 * 8;
      }
      else {
        iVar4 = iVar8 << 2;
        *(uint *)(param_1 + 0x150) = *(int *)(param_1 + 0x34) + uVar9 * iVar8 * 0x10;
      }
      *(uint *)(param_1 + 0x154) = *(int *)(param_1 + 0x38) + uVar9 * iVar4;
      *(uint *)(param_1 + 0x158) = *(int *)(param_1 + 0x3c) + uVar9 * iVar4;
      uVar12 = *DAT_81c03320;
      *DAT_8239b2a0 = '\0';
      if ((uVar9 < (int)sVar2 - 1U) || ((uint)uVar3 < (int)sVar1 - 1U)) {
        *DAT_8239b2a4 = 1;
      }
      *DAT_81c03320 = uVar12;
      uVar11 = uVar3 + 1;
    }
    iVar8 = (int)*(short *)(param_1 + 0x2e);
    if (DAT_8239e2bc == 1) {
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + iVar8 * 8;
      iVar8 = iVar8 << 1;
    }
    else {
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + iVar8 * 0x10;
      iVar8 = iVar8 << 2;
    }
    *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + iVar8;
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + iVar8;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800b0fc (size 1652 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_82168a9c@0x82168a9c, FUN_88037f30@0x88037f30, FUN_88037f88@0x88037f88
 * -------------------------------------------------------------------------- */
void FUN_8800b0fc(int param_1,uint *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *puVar18;
  int local_res8;
  undefined4 local_resc;
  
  iVar2 = (int)*(short *)(param_1 + 0x70);
  iVar8 = (int)*(short *)(param_1 + 0x72);
  if ((*(short *)(param_1 + 0x70) != 0) && (*(short *)(param_1 + 0x72) != 0)) {
    for (iVar6 = -1; (short)iVar6 < iVar2; iVar6 = iVar6 + 1) {
      iVar7 = iVar6 * 0x10;
      *(undefined2 *)(*(int *)(param_1 + 0x110) + iVar6 * 0x20) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x110) + (iVar7 + 8) * 2) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x118) + iVar7) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x120) + iVar7) = 0xffff;
    }
    **(undefined2 **)(param_1 + 0x114) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x114) + 0x10) = 0xffff;
    **(undefined2 **)(param_1 + 0x11c) = 0xffff;
    **(undefined2 **)(param_1 + 0x124) = 0xffff;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x3c);
    uVar11 = 0;
    local_res8 = param_3;
    local_resc = param_4;
    for (iVar6 = 0; iVar6 < iVar8; iVar6 = (iVar6 + 1) * 0x10000 >> 0x10) {
      uVar15 = 0;
      while ((int)uVar15 < iVar2) {
        uVar9 = param_2[2] & 3;
        iVar7 = -uVar9;
        iVar17 = iVar7 + 4;
        if (iVar17 != 4) {
          if ((int)((ushort)((ushort)param_2[1] >> 3) + 1 + iVar17) < 5) {
            do {
              iVar17 = iVar17 + -1;
              *param_2 = (uint)*(byte *)param_2[2] | *param_2 << 8;
              *(short *)(param_2 + 1) = (short)param_2[1] + 8;
              param_2[2] = (uint)((byte *)param_2[2] + 1);
            } while (iVar17 != 0);
          }
          else {
            *param_2 = *param_2 >> (uVar9 << 3);
            *(ushort *)(param_2 + 1) = (ushort)param_2[1] + (4 - (short)iVar17) * -8;
            param_2[2] = param_2[2] + iVar7;
          }
        }
        do {
          do {
          } while (*DAT_8239b2a0 == '\x01');
        } while ((*DAT_8239b2a0 == '\x02') && (*DAT_8239b2a4 != 0));
        uVar16 = *DAT_81c03320;
        *DAT_8239b2a0 = '\x02';
        *DAT_8239b2a4 = 2;
        *DAT_81c03320 = uVar16;
        uVar9 = FUN_88037f88(0x1a6e);
        *(undefined2 *)(uVar9 | 0x20000000) = 0;
        uVar9 = FUN_88037f88(0xcae);
        *(uint *)(uVar9 | 0x20000000) = iVar6 << 0x10 | uVar15;
        uVar15 = FUN_88037f88(0xcb0);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x70);
        uVar15 = FUN_88037f88(0xcbc);
        *(int *)(uVar15 | 0x20000000) =
             (int)*(short *)(param_1 + 0x30) << 0x10 | (int)*(short *)(param_1 + 0x2e);
        uVar15 = FUN_88037f88(0xcbe);
        *(int *)(uVar15 | 0x20000000) =
             (int)*(short *)(param_1 + 0x2c) << 0x10 | (int)*(short *)(param_1 + 0x2a);
        uVar15 = FUN_88037f88(0xcac);
        *(int *)(uVar15 | 0x20000000) = local_res8 << 0x10;
        uVar15 = FUN_88037f88(0xcb4);
        *(undefined4 *)(uVar15 | 0x20000000) = local_resc;
        uVar15 = FUN_88037f88(0xcb8);
        *(uint *)(uVar15 | 0x20000000) = uVar11;
        uVar11 = FUN_88037f88(0xcec);
        *(uint *)(uVar11 | 0x20000000) = *param_2;
        uVar11 = FUN_88037f88(0xcea);
        *(short *)(uVar11 | 0x20000000) = (short)param_2[1];
        uVar11 = FUN_88037f88(0xcee);
        *(int *)(uVar11 | 0x20000000) = (int)(param_2[2] & 0x3fffffc) >> 2;
        uVar11 = FUN_88037f88(0x1a70);
        *(uint *)(uVar11 | 0x20000000) = *(uint *)(param_1 + 0x150) & 0x3fffffc;
        uVar11 = FUN_88037f88(0x1a72);
        *(uint *)(uVar11 | 0x20000000) = *(uint *)(param_1 + 0x154) & 0x3fffffc;
        uVar11 = FUN_88037f88(0x1a74);
        *(uint *)(uVar11 | 0x20000000) = *(uint *)(param_1 + 0x158) & 0x3fffffc;
        uVar11 = FUN_88037f88(0x1a76);
        *(int *)(uVar11 | 0x20000000) =
             *(int *)(param_1 + 4) << 0x10 | (int)*(short *)(param_1 + 0xe);
        uVar11 = FUN_88037f88(0x1e08);
        *(uint *)(uVar11 | 0x20000000) = (uint)DAT_8239e2bc << 0x10;
        uVar11 = FUN_88037f88(0x1a82);
        *(int *)(uVar11 | 0x20000000) = (int)(DAT_8239f070 & 0x3fffffc) >> 2;
        uVar11 = FUN_88037f88(0x1a84);
        *(int *)(uVar11 | 0x20000000) = (int)(DAT_8239f070 + 0x4000 & 0x3fffffc) >> 2;
        uVar11 = FUN_88037f88(0x1a92);
        *(int *)(uVar11 | 0x20000000) =
             (int)**(short **)(param_1 + 0x134) << 0x10 | (int)**(short **)(param_1 + 300);
        uVar11 = FUN_88037f88(0x1a94);
        puVar12 = *(undefined4 **)(param_1 + 0x130);
        uVar15 = (uint)(*(ushort *)(param_1 + 0x70) >> 1);
        puVar18 = (undefined4 *)(uVar11 | 0x20000000);
        puVar10 = puVar12;
        for (iVar6 = 0; iVar6 < (int)uVar15; iVar6 = iVar6 + 1) {
          *puVar18 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar18 = puVar18 + 1;
        }
        if ((*(ushort *)(param_1 + 0x70) & 1) != 0) {
          *(undefined2 *)((undefined4 *)(uVar11 | 0x20000000) + uVar15) =
               *(undefined2 *)(puVar12 + uVar15);
        }
        uVar11 = FUN_88037f88(0x12f8);
        uVar1 = *(ushort *)(param_1 + 0x70);
        puVar18 = (undefined4 *)(uVar11 | 0x20000000);
        puVar10 = (undefined4 *)(*(int *)(param_1 + 0x110) + -0x10);
        for (iVar6 = 0; iVar6 < (int)((uVar1 + 2) * 0x10); iVar6 = iVar6 + 1) {
          *puVar18 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar18 = puVar18 + 1;
        }
        FUN_82168a9c(0x10,0,0);
        FUN_88037f30(0);
        while (*DAT_8239b2a4 != 0) {
          if (DAT_8239b2b4 != (code *)0x0) {
            (*DAT_8239b2b4)();
            DAT_8239b2b4 = (code *)0x0;
          }
          if (((DAT_8239b2b0 == (code *)0x0) || (iVar6 = (*DAT_8239b2b0)(), iVar6 != 1)) &&
             (DAT_8239b2b8 != (code *)0x0)) {
            (*DAT_8239b2b8)();
            DAT_8239b2b8 = (code *)0x0;
          }
          FUN_8200ccd0(1);
        }
        DAT_8239b2b0 = (code *)0x0;
        puVar3 = (uint *)FUN_88037f88(0xcee);
        uVar11 = *puVar3;
        uVar15 = param_2[2];
        *param_2 = uVar11;
        *(short *)(param_2 + 1) = (short)uVar11;
        piVar4 = (int *)FUN_88037f88(0x1a8e);
        param_2[2] = uVar15 + *piVar4;
        puVar3 = (uint *)FUN_88037f88(0xcec);
        *param_2 = *puVar3;
        puVar18 = (undefined4 *)FUN_88037f88(0x12f8);
        uVar1 = *(ushort *)(param_1 + 0x70);
        puVar10 = (undefined4 *)(*(int *)(param_1 + 0x110) + -0x10);
        for (iVar6 = 0; iVar6 != (uVar1 + 2) * 0x10; iVar6 = iVar6 + 1) {
          *puVar10 = *puVar18;
          puVar18 = puVar18 + 1;
          puVar10 = puVar10 + 1;
        }
        piVar4 = (int *)FUN_88037f88(0xcac);
        local_res8 = *piVar4;
        puVar13 = *(undefined2 **)(param_1 + 0x134);
        iVar6 = FUN_88037f88(0x1a92);
        *puVar13 = *(undefined2 *)(iVar6 + 2);
        puVar12 = (undefined4 *)FUN_88037f88(0x1a94);
        puVar14 = *(undefined4 **)(param_1 + 0x130);
        uVar15 = (uint)(*(ushort *)(param_1 + 0x70) >> 1);
        puVar18 = puVar14;
        puVar10 = puVar12;
        for (uVar11 = 0; uVar11 < uVar15; uVar11 = uVar11 + 1) {
          *puVar18 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar18 = puVar18 + 1;
        }
        if ((*(ushort *)(param_1 + 0x70) & 1) != 0) {
          *(undefined2 *)(puVar14 + uVar15) = *(undefined2 *)(puVar12 + uVar15);
        }
        puVar18 = (undefined4 *)FUN_88037f88(0xcb4);
        local_resc = *puVar18;
        puVar3 = (uint *)FUN_88037f88(0xcb8);
        uVar11 = *puVar3;
        piVar4 = (int *)FUN_88037f88(0xcae);
        iVar17 = (int)(short)*piVar4;
        iVar6 = *piVar4 >> 0x10;
        iVar7 = (int)*(short *)(param_1 + 0x2e);
        if (DAT_8239e2bc == 1) {
          iVar5 = iVar7 << 1;
          *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x34) + iVar6 * iVar7 * 8;
        }
        else {
          iVar5 = iVar7 << 2;
          *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x34) + iVar6 * iVar7 * 0x10;
        }
        *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x38) + iVar6 * iVar5;
        *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x3c) + iVar6 * iVar5;
        uVar16 = *DAT_81c03320;
        *DAT_8239b2a0 = '\0';
        if ((iVar6 < iVar8 + -1) || (iVar17 < iVar2 + -1)) {
          *DAT_8239b2a4 = 1;
        }
        local_res8 = local_res8 >> 0x10;
        uVar11 = uVar11 & 0xffff;
        *DAT_81c03320 = uVar16;
        uVar15 = (iVar17 + 1) * 0x10000 >> 0x10;
      }
      *(undefined2 *)(*(int *)(param_1 + 0x110) + (uint)*(ushort *)(param_1 + 0x70) * 0x20 + -0x10)
           = *(undefined2 *)(*(int *)(param_1 + 0x114) + 0x10);
      *(undefined2 *)(*(int *)(param_1 + 0x118) + (uint)*(ushort *)(param_1 + 0x70) * 0x10 + -0x10)
           = **(undefined2 **)(param_1 + 0x11c);
      *(undefined2 *)(*(int *)(param_1 + 0x120) + (uint)*(ushort *)(param_1 + 0x70) * 0x10 + -0x10)
           = **(undefined2 **)(param_1 + 0x124);
      **(undefined2 **)(param_1 + 0x114) = 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0x114) + 0x10) = 0xffff;
      **(undefined2 **)(param_1 + 0x11c) = 0xffff;
      **(undefined2 **)(param_1 + 0x124) = 0xffff;
      iVar7 = (int)*(short *)(param_1 + 0x2e);
      if (DAT_8239e2bc == 1) {
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + iVar7 * 8;
        iVar7 = iVar7 << 1;
      }
      else {
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + iVar7 * 0x10;
        iVar7 = iVar7 << 2;
      }
      *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + iVar7;
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + iVar7;
    }
    for (iVar6 = 0; (short)iVar6 < iVar8; iVar6 = iVar6 + 1) {
      for (iVar7 = 0; (short)iVar7 < iVar2; iVar7 = iVar7 + 1) {
        iVar17 = iVar7 + iVar6 * (uint)*(ushort *)(param_1 + 0x70);
        puVar18 = (undefined4 *)(*(int *)(param_1 + 0x7c) + iVar17 * 0x20);
        *(undefined2 *)(*(int *)(param_1 + 0x78) + iVar17 * 2) = 0;
        puVar18[7] = 0;
        puVar18[6] = 0;
        puVar18[5] = 0;
        puVar18[4] = 0;
        puVar18[3] = 0;
        puVar18[2] = 0;
        puVar18[1] = 0;
        *puVar18 = 0;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800b788 (size 2388 bytes)
 * Callees : FUN_81c0a1c4@0x81c0a1c4, FUN_8200ccd0@0x8200ccd0, FUN_82168a9c@0x82168a9c, FUN_821c3134@0x821c3134, FUN_88037f30@0x88037f30, FUN_88037f88@0x88037f88
 * -------------------------------------------------------------------------- */
void FUN_8800b788(int param_1,uint *param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined2 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int local_resc;
  undefined2 local_40;
  
  iVar13 = (int)*(short *)(param_1 + 0x70);
  sVar1 = *(short *)(param_1 + 0x72);
  if (DAT_8239e2bc == 0) {
    if (*(short *)(param_1 + 0xb8) != 0) goto LAB_8800b7ee;
    sVar2 = *(short *)(param_1 + 0x2e);
    sVar3 = *(short *)(param_1 + 0x30);
    iVar20 = (int)*(short *)(param_1 + 0x2a);
  }
  else {
    if (*(short *)(param_1 + 0xb8) != 0) goto LAB_8800b7ee;
    sVar2 = *(short *)(param_1 + 0x2e);
    sVar3 = *(short *)(param_1 + 0x30);
    iVar20 = (int)*(short *)(param_1 + 0x2a) >> (DAT_8239e2bc & 0x1f);
  }
  FUN_821c3134(param_1 + 0x40,(int)sVar2,(int)sVar3,iVar20);
  *(undefined2 *)(param_1 + 0xb8) = 1;
LAB_8800b7ee:
  local_40 = 0;
  if (param_7 != 0) {
    local_40 = FUN_81c0a1c4(*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x164),
                            param_7,(int)*(short *)(param_1 + 0x2a));
  }
  DAT_81c0a80c = *(undefined4 *)(param_1 + 0x138);
  DAT_81c0a810 = *(int *)(param_1 + 0x138) + 0x200;
  DAT_81c0a814 = *(int *)(param_1 + 0x138) + 0x280;
  for (iVar20 = -1; (short)iVar20 < iVar13; iVar20 = iVar20 + 1) {
    iVar10 = iVar20 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 0x110) + iVar20 * 0x20) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x110) + (iVar10 + 8) * 2) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x118) + iVar10) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x120) + iVar10) = 0xffff;
  }
  **(undefined2 **)(param_1 + 0x114) = 0xffff;
  *(undefined2 *)(*(int *)(param_1 + 0x114) + 0x10) = 0xffff;
  **(undefined2 **)(param_1 + 0x11c) = 0xffff;
  **(undefined2 **)(param_1 + 0x124) = 0xffff;
  iVar20 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(iVar20 + 8) = 0x80000000;
  *(undefined4 *)(iVar20 + 0x18) = 0x80000000;
  iVar10 = *(ushort *)(param_1 + 0x70) + 1;
  while( true ) {
    if ((short)iVar10 < 1) break;
    iVar10 = (short)iVar10 + -1;
    *(undefined4 *)(iVar20 + 0x30) = 0x80000000;
    *(undefined4 *)(iVar20 + 0x38) = 0x80000000;
    iVar20 = iVar20 + 0x20;
  }
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x3c);
  iVar21 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x38);
  iVar20 = iVar13 * 0x10 + -0x10;
  uVar15 = 0;
  local_resc = param_4;
  for (iVar10 = 0; iVar10 < sVar1; iVar10 = (iVar10 + 1) * 0x10000 >> 0x10) {
    uVar19 = 0;
    while ((int)uVar19 < iVar13) {
      uVar14 = param_2[2] & 3;
      iVar9 = -uVar14;
      iVar5 = iVar9 + 4;
      if (iVar5 != 4) {
        if ((int)((ushort)((ushort)param_2[1] >> 3) + 1 + iVar5) < 5) {
          do {
            iVar5 = iVar5 + -1;
            *param_2 = (uint)*(byte *)param_2[2] | *param_2 << 8;
            *(short *)(param_2 + 1) = (short)param_2[1] + 8;
            param_2[2] = (uint)((byte *)param_2[2] + 1);
          } while (iVar5 != 0);
        }
        else {
          *param_2 = *param_2 >> (uVar14 << 3);
          *(ushort *)(param_2 + 1) = (ushort)param_2[1] + (4 - (short)iVar5) * -8;
          param_2[2] = param_2[2] + iVar9;
        }
      }
      do {
        do {
        } while (*DAT_8239b2a0 == '\x01');
      } while ((*DAT_8239b2a0 == '\x02') && (*DAT_8239b2a4 != 0));
      uVar22 = *DAT_81c03320;
      *DAT_8239b2a0 = '\x02';
      *DAT_8239b2a4 = 2;
      *DAT_81c03320 = uVar22;
      uVar14 = FUN_88037f88(0x1a6e);
      *(undefined2 *)(uVar14 | 0x20000000) = 1;
      uVar14 = FUN_88037f88(0xcae);
      *(uint *)(uVar14 | 0x20000000) = iVar10 << 0x10 | uVar19;
      uVar19 = FUN_88037f88(0xcbe);
      *(int *)(uVar19 | 0x20000000) =
           (int)*(short *)(param_1 + 0x2c) << 0x10 | (int)*(short *)(param_1 + 0x2a);
      uVar19 = FUN_88037f88(0xcbc);
      *(int *)(uVar19 | 0x20000000) =
           (int)*(short *)(param_1 + 0x30) << 0x10 | (int)*(short *)(param_1 + 0x2e);
      uVar19 = FUN_88037f88(0xcb0);
      *(undefined4 *)(uVar19 | 0x20000000) = *(undefined4 *)(param_1 + 0x70);
      uVar19 = FUN_88037f88(0xcc0);
      *(undefined4 *)(uVar19 | 0x20000000) = *(undefined4 *)(param_1 + 0x14a);
      uVar19 = FUN_88037f88(0xcba);
      *(uint *)(uVar19 | 0x20000000) = param_5 | param_3 << 0x10;
      uVar19 = FUN_88037f88(0x1a7a);
      *(int *)(uVar19 | 0x20000000) = (int)(*(uint *)(param_1 + 0x40) & 0x3fffffc) >> 2;
      uVar19 = FUN_88037f88(0x1a7c);
      *(int *)(uVar19 | 0x20000000) = (int)(*(uint *)(param_1 + 0x44) & 0x3fffffc) >> 2;
      uVar19 = FUN_88037f88(0x1a7e);
      *(int *)(uVar19 | 0x20000000) = (int)(*(uint *)(param_1 + 0x48) & 0x3fffffc) >> 2;
      uVar19 = FUN_88037f88(0xcac);
      *(int *)(uVar19 | 0x20000000) = local_resc << 0x10;
      uVar19 = FUN_88037f88(0xcec);
      *(uint *)(uVar19 | 0x20000000) = *param_2;
      uVar19 = FUN_88037f88(0xcea);
      *(short *)(uVar19 | 0x20000000) = (short)param_2[1];
      uVar19 = FUN_88037f88(0xcee);
      *(int *)(uVar19 | 0x20000000) = (int)(param_2[2] & 0x3fffffc) >> 2;
      uVar19 = FUN_88037f88(0x1a70);
      *(uint *)(uVar19 | 0x20000000) = *(uint *)(param_1 + 0x150) & 0x3fffffc;
      uVar19 = FUN_88037f88(0x1a72);
      *(uint *)(uVar19 | 0x20000000) = *(uint *)(param_1 + 0x154) & 0x3fffffc;
      uVar19 = FUN_88037f88(0x1a74);
      *(uint *)(uVar19 | 0x20000000) = *(uint *)(param_1 + 0x158) & 0x3fffffc;
      uVar19 = FUN_88037f88(0x1e32);
      *(short *)(uVar19 | 0x20000000) = (short)*(undefined4 *)(param_1 + 0x1ac);
      uVar19 = FUN_88037f88(0x1e3a);
      *(uint *)(uVar19 | 0x20000000) = *(uint *)(param_1 + 0x78) & 0x3fffffc;
      uVar19 = FUN_88037f88(0x1e3c);
      *(uint *)(uVar19 | 0x20000000) = *(uint *)(param_1 + 0x7c) & 0x3fffffc;
      uVar19 = FUN_88037f88(0xcb4);
      *(undefined4 *)(uVar19 | 0x20000000) = param_6;
      uVar19 = FUN_88037f88(0xcb8);
      *(uint *)(uVar19 | 0x20000000) = uVar15;
      uVar15 = FUN_88037f88(0x1e08);
      *(uint *)(uVar15 | 0x20000000) = (uint)DAT_8239e2bc << 0x10;
      if (param_7 == 0) {
        uVar15 = FUN_88037f88(0x1ff0);
        *(undefined2 *)(uVar15 | 0x20000000) = 0;
      }
      else {
        uVar15 = FUN_88037f88(0x1ff0);
        *(undefined2 *)(uVar15 | 0x20000000) = (undefined2)param_7;
        uVar15 = FUN_88037f88(0x1fdc);
        *(uint *)(uVar15 | 0x20000000) =
             *(int *)(param_1 + 0x170) << 0x10 | *(uint *)(param_1 + 0x16c);
        uVar15 = FUN_88037f88(0x1fde);
        *(uint *)(uVar15 | 0x20000000) =
             *(int *)(param_1 + 0x178) << 0x10 | *(uint *)(param_1 + 0x174);
        uVar15 = FUN_88037f88(0x1fe0);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x17c);
        uVar15 = FUN_88037f88(0x1fe2);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x180);
        uVar15 = FUN_88037f88(0x1fe4);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x184);
        uVar15 = FUN_88037f88(0x1fe6);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x188);
        uVar15 = FUN_88037f88(0x1fe8);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x18c);
        uVar15 = FUN_88037f88(0x1fea);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 400);
        uVar15 = FUN_88037f88(0x1fec);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x194);
        uVar15 = FUN_88037f88(0x1fee);
        *(undefined4 *)(uVar15 | 0x20000000) = *(undefined4 *)(param_1 + 0x198);
        uVar15 = FUN_88037f88(0x1ff6);
        *(undefined2 *)(uVar15 | 0x20000000) = local_40;
      }
      uVar15 = FUN_88037f88(0x1a82);
      *(int *)(uVar15 | 0x20000000) = (int)(DAT_8239f070 & 0x3fffffc) >> 2;
      uVar15 = FUN_88037f88(0x1a84);
      *(int *)(uVar15 | 0x20000000) = (int)(DAT_8239f070 + 0x4000 & 0x3fffffc) >> 2;
      uVar15 = FUN_88037f88(0x1a80);
      *(int *)(uVar15 | 0x20000000) = (int)(*(uint *)(param_1 + 0xbc) & 0x3fffffc) >> 2;
      uVar15 = FUN_88037f88(0x1a92);
      *(int *)(uVar15 | 0x20000000) =
           (int)**(short **)(param_1 + 0x134) << 0x10 | (int)**(short **)(param_1 + 300);
      uVar15 = FUN_88037f88(0x1a94);
      puVar17 = *(undefined4 **)(param_1 + 0x130);
      uVar19 = (uint)(*(ushort *)(param_1 + 0x70) >> 1);
      puVar12 = (undefined4 *)(uVar15 | 0x20000000);
      puVar11 = puVar17;
      for (iVar10 = 0; iVar10 < (int)uVar19; iVar10 = iVar10 + 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      if ((*(ushort *)(param_1 + 0x70) & 1) != 0) {
        *(undefined2 *)((undefined4 *)(uVar15 | 0x20000000) + uVar19) =
             *(undefined2 *)(puVar17 + uVar19);
      }
      uVar15 = FUN_88037f88(0x12e8);
      puVar11 = (undefined4 *)(uVar15 | 0x20000000);
      puVar12 = (undefined4 *)(param_1 + 0xc4);
      do {
        uVar22 = *puVar12;
        puVar12 = puVar12 + 1;
        *puVar11 = uVar22;
        puVar11 = puVar11 + 1;
      } while (puVar12 != (undefined4 *)(param_1 + 0xe4));
      uVar15 = FUN_88037f88(0x12f8);
      puVar12 = (undefined4 *)(uVar15 | 0x20000000);
      uVar4 = *(ushort *)(param_1 + 0x70);
      puVar11 = (undefined4 *)(*(int *)(param_1 + 0x110) + -0x10);
      for (iVar10 = 0; iVar10 < (int)((uVar4 + 2) * 0x10); iVar10 = iVar10 + 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      FUN_82168a9c(0x10,0,0);
      FUN_88037f30(0);
      while (*DAT_8239b2a4 != 0) {
        if (DAT_8239b2b4 != (code *)0x0) {
          (*DAT_8239b2b4)();
          DAT_8239b2b4 = (code *)0x0;
        }
        if (((DAT_8239b2b0 == (code *)0x0) || (iVar10 = (*DAT_8239b2b0)(), iVar10 != 1)) &&
           (DAT_8239b2b8 != (code *)0x0)) {
          (*DAT_8239b2b8)();
          DAT_8239b2b8 = (code *)0x0;
        }
        FUN_8200ccd0(1);
      }
      DAT_8239b2b0 = (code *)0x0;
      puVar6 = (uint *)FUN_88037f88(0xcee);
      uVar15 = *puVar6;
      uVar19 = param_2[2];
      *param_2 = uVar15;
      *(short *)(param_2 + 1) = (short)uVar15;
      piVar7 = (int *)FUN_88037f88(0x1a8e);
      param_2[2] = uVar19 + *piVar7;
      puVar6 = (uint *)FUN_88037f88(0xcec);
      *param_2 = *puVar6;
      puVar12 = (undefined4 *)FUN_88037f88(0xff8);
      puVar11 = *(undefined4 **)(param_1 + 0xbc);
      for (uVar15 = 0; uVar15 < (*(ushort *)(param_1 + 0x70) + 2) * 8; uVar15 = uVar15 + 1) {
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      }
      iVar10 = FUN_88037f88(0x12e8);
      iVar9 = 0;
      do {
        puVar11 = (undefined4 *)(iVar10 + iVar9);
        puVar12 = (undefined4 *)(param_1 + 0xc4 + iVar9);
        iVar9 = iVar9 + 4;
        *puVar12 = *puVar11;
      } while (iVar9 != 0x20);
      puVar12 = (undefined4 *)FUN_88037f88(0x12f8);
      uVar4 = *(ushort *)(param_1 + 0x70);
      puVar11 = (undefined4 *)(*(int *)(param_1 + 0x110) + -0x10);
      for (iVar10 = 0; iVar10 != (uVar4 + 2) * 0x10; iVar10 = iVar10 + 1) {
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar6 = (uint *)FUN_88037f88(0xcba);
      param_5 = *puVar6;
      puVar12 = (undefined4 *)FUN_88037f88(0xcb4);
      param_6 = *puVar12;
      puVar6 = (uint *)FUN_88037f88(0xcb8);
      uVar15 = *puVar6;
      piVar7 = (int *)FUN_88037f88(0xcac);
      local_resc = *piVar7;
      puVar16 = *(undefined2 **)(param_1 + 0x134);
      iVar10 = FUN_88037f88(0x1a92);
      *puVar16 = *(undefined2 *)(iVar10 + 2);
      puVar17 = (undefined4 *)FUN_88037f88(0x1a94);
      puVar18 = *(undefined4 **)(param_1 + 0x130);
      uVar14 = (uint)(*(ushort *)(param_1 + 0x70) >> 1);
      puVar12 = puVar18;
      puVar11 = puVar17;
      for (uVar19 = 0; uVar19 < uVar14; uVar19 = uVar19 + 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      if ((*(ushort *)(param_1 + 0x70) & 1) != 0) {
        *(undefined2 *)(puVar18 + uVar14) = *(undefined2 *)(puVar17 + uVar14);
      }
      piVar7 = (int *)FUN_88037f88(0xcae);
      iVar5 = (int)(short)*piVar7;
      iVar10 = *piVar7 >> 0x10;
      iVar9 = (int)*(short *)(param_1 + 0x2e);
      if (DAT_8239e2bc == 1) {
        iVar8 = iVar9 << 1;
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x34) + iVar10 * iVar9 * 8;
      }
      else {
        iVar8 = iVar9 << 2;
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x34) + iVar10 * iVar9 * 0x10;
      }
      *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x38) + iVar10 * iVar8;
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x3c) + iVar10 * iVar8;
      uVar22 = *DAT_81c03320;
      *DAT_8239b2a0 = '\0';
      if ((iVar10 < sVar1 + -1) || (iVar5 < iVar13 + -1)) {
        *DAT_8239b2a4 = 1;
      }
      uVar15 = uVar15 & 0xffff;
      local_resc = local_resc >> 0x10;
      *DAT_81c03320 = uVar22;
      uVar19 = (iVar5 + 1) * 0x10000 >> 0x10;
    }
    *(undefined2 *)(*(int *)(param_1 + 0x110) + iVar13 * 0x20 + -0x10) =
         *(undefined2 *)(*(int *)(param_1 + 0x114) + 0x10);
    *(undefined2 *)(*(int *)(param_1 + 0x118) + iVar20) = **(undefined2 **)(param_1 + 0x11c);
    *(undefined2 *)(*(int *)(param_1 + 0x120) + iVar20) = **(undefined2 **)(param_1 + 0x124);
    **(undefined2 **)(param_1 + 0x114) = 0xffff;
    *(undefined2 *)(*(int *)(param_1 + 0x114) + 0x10) = 0xffff;
    **(undefined2 **)(param_1 + 0x11c) = 0xffff;
    **(undefined2 **)(param_1 + 0x124) = 0xffff;
    *(undefined4 *)(iVar21 + 0x18) = 0x80000000;
    *(undefined4 *)(iVar21 + 8) = 0x80000000;
    iVar9 = (int)*(short *)(param_1 + 0x2e);
    if (DAT_8239e2bc == 1) {
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + iVar9 * 8;
      iVar9 = iVar9 << 1;
    }
    else {
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + iVar9 * 0x10;
      iVar9 = iVar9 << 2;
    }
    *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + iVar9;
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + iVar9;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800c0fc (size 94 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8800c0fc(uint *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar2 = &DAT_81c0a658;
  iVar1 = 0;
  while( true ) {
    if ((ushort)param_1[1] < 0x10) {
      pbVar4 = (byte *)param_1[2];
      uVar3 = (uint)*pbVar4 << 8 | *param_1 << 0x10;
      *param_1 = uVar3;
      *param_1 = pbVar4[1] | uVar3;
      *(ushort *)(param_1 + 1) = (ushort)param_1[1] + 0x10;
      param_1[2] = (uint)(pbVar4 + 2);
    }
    uVar3 = (uint)(ushort)param_1[1] - (uint)*pbVar2;
    if ((*param_1 >> (uVar3 & 0x1f) & *(uint *)(&DAT_81c0a6cc + (uint)*pbVar2 * 4)) ==
        *(uint *)(pbVar2 + -4)) break;
    iVar1 = iVar1 + 1;
    pbVar2 = pbVar2 + 8;
    if (iVar1 == 0xc) {
      return -1;
    }
  }
  *(short *)(param_1 + 1) = (short)uVar3;
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800c164 (size 530 bytes)
 * Callees : FUN_81c0a3dc@0x81c0a3dc
 * -------------------------------------------------------------------------- */
undefined4 FUN_8800c164(int param_1,uint param_2,uint *param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  param_6[2] = param_4 << 4;
  param_6[1] = param_2;
  param_6[3] = param_5 << 4;
  *param_6 = param_1;
  if (param_1 < 2) {
    if (param_1 != 1) goto LAB_8800c340;
  }
  else if ((((param_3[4] != 0) || (param_3[5] != 0)) || (param_3[2] != 0)) || (param_3[3] != 0)) {
    uVar1 = FUN_81c0a3dc(param_4 + -1);
    iVar2 = 1 << (uVar1 & 0x1f);
    iVar4 = iVar2 * 8;
    iVar7 = iVar4 * param_3[2];
    iVar5 = param_4 >> 1;
    iVar6 = -iVar5;
    if (0 < iVar7) {
      iVar6 = iVar5;
    }
    if (param_4 == 0) {
      trap(7);
    }
    else {
      iVar7 = (iVar7 + iVar6) / param_4;
    }
    iVar7 = iVar7 + iVar2 * 0x10;
    param_6[4] = iVar7;
    iVar4 = iVar4 * param_3[3];
    iVar6 = -iVar5;
    if (0 < iVar4) {
      iVar6 = iVar5;
    }
    if (param_4 == 0) {
      trap(7);
    }
    else {
      iVar4 = (iVar4 + iVar6) / param_4;
    }
    param_6[6] = iVar4;
    if (param_1 == 2) {
      param_6[5] = -iVar4;
    }
    else {
      uVar3 = FUN_81c0a3dc(param_5 + -1);
      iVar2 = 1 << (uVar3 & 0x1f);
      iVar7 = iVar2 * 8;
      iVar4 = iVar7 * param_3[4];
      iVar5 = param_5 >> 1;
      iVar6 = -iVar5;
      if (0 < iVar4) {
        iVar6 = iVar5;
      }
      if (param_5 == 0) {
        trap(7);
      }
      else {
        iVar4 = (iVar4 + iVar6) / param_5;
      }
      param_6[5] = iVar4;
      iVar7 = iVar7 * param_3[5];
      iVar6 = -iVar5;
      if (0 < iVar7) {
        iVar6 = iVar5;
      }
      if (param_5 == 0) {
        trap(7);
      }
      else {
        iVar7 = (iVar7 + iVar6) / param_5;
      }
      iVar7 = iVar7 + iVar2 * 0x10;
      param_6[7] = iVar7;
      if ((int)uVar1 < (int)uVar3) {
        param_6[4] = param_6[4] << (uVar3 - uVar1 & 0x1f);
        param_6[6] = param_6[6] << (uVar3 - uVar1 & 0x1f);
        goto LAB_8800c2c2;
      }
      iVar7 = iVar7 << (uVar1 - uVar3 & 0x1f);
      param_6[5] = iVar4 << (uVar1 - uVar3 & 0x1f);
    }
    param_6[7] = iVar7;
    uVar3 = uVar1;
LAB_8800c2c2:
    uVar1 = (param_2 - uVar3) + 0xd;
    iVar2 = param_6[4] << (uVar1 & 0x1f);
    iVar6 = param_6[5] << (uVar1 & 0x1f);
    iVar7 = param_6[7] << (uVar1 & 0x1f);
    iVar4 = param_6[6] << (uVar1 & 0x1f);
    param_6[4] = iVar2;
    param_6[5] = iVar6;
    param_6[6] = iVar4;
    param_6[7] = iVar7;
    param_6[8] = (*param_3 << (param_2 + 0x10 & 0x1f)) + 0x8000;
    param_6[9] = (param_3[1] << (param_2 + 0x10 & 0x1f)) + 0x8000;
    iVar5 = (*param_3 - 1 << (param_2 + 0x11 & 0x1f)) + 0x20000;
    param_6[10] = iVar5;
    uVar1 = param_3[1];
    param_6[10] = iVar2 + iVar6 + iVar5 >> 2;
    param_6[0xb] = (int)((uVar1 - 1 << (param_2 + 0x11 & 0x1f)) + 0x20000 + iVar4 + iVar7) >> 2;
    return 1;
  }
  if ((*param_3 != 0) || (param_3[1] != 0)) {
    param_6[8] = *param_3 << (param_2 & 0x1f);
    param_6[9] = param_3[1] << (param_2 & 0x1f);
    param_6[10] = (*param_3 & 1 | (int)*param_3 >> 1) << (param_2 & 0x1f);
    param_6[0xb] = (param_3[1] & 1 | (int)param_3[1] >> 1) << (param_2 & 0x1f);
    return 0;
  }
LAB_8800c340:
  param_6[9] = 0;
  param_6[8] = 0;
  param_6[0xb] = 0;
  param_6[10] = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800c3d0 (size 96 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8800c3d0(int param_1,byte *param_2)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;
  ushort uVar4;
  uint in_lo;
  
  puVar2 = (ushort *)(param_1 + 0x200);
  do {
    bVar1 = *param_2;
    *puVar2 = (ushort)bVar1;
    uVar3 = (uint)*puVar2;
    puVar2[0x40] = (ushort)(bVar1 >> 1) + (ushort)((uVar3 ^ 1) == 0);
    uVar4 = 0xffff;
    if ((uVar3 ^ 1) != 0) {
      if (uVar3 == 0) {
        trap(7);
      }
      else {
        in_lo = 0x10000 / uVar3;
      }
      uVar4 = (short)in_lo + 1;
    }
    puVar2[0x80] = uVar4;
    param_2 = param_2 + 1;
    if (*puVar2 == 0) {
      trap(7);
    }
    else {
      in_lo = 0x10000 / *puVar2;
    }
    puVar2[0xc0] = (short)in_lo - 1;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (ushort *)(param_1 + 0x280));
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8800c44c (size 30 bytes)
 * Callees : FUN_81c0a414@0x81c0a414, FUN_81c0a430@0x81c0a430
 * -------------------------------------------------------------------------- */
void FUN_8800c44c(undefined4 param_1)

{
  FUN_81c0a414(param_1,&DAT_81c0a780);
  FUN_81c0a430(param_1,&DAT_81c0a7c0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

