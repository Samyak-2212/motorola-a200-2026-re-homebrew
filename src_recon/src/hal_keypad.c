/*
 * Reconstructed module: hal_keypad.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 17
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x880461d0 (size 12 bytes)
 * MMIO    : 0xa1a0500c
 * -------------------------------------------------------------------------- */
void hal_KeyClose(void)

{
  DAT_8238eca0 = 0;
  DAT_a1a0500c = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880461e4 (size 12 bytes)
 * MMIO    : 0xa1a05008
 * -------------------------------------------------------------------------- */
uint hal_KeyOnOffStateGet(void)

{
  uint uVar1;
  
  uVar1 = DAT_a1a05008;
  return uVar1 >> 0x1f;
}

/* --------------------------------------------------------------------------
 * Address : 0x880461f4 (size 34 bytes)
 * Callees : hal_KeyOnOffStateGet@0x880461e4
 * -------------------------------------------------------------------------- */
void FUN_880461f4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82019574 == -1) {
    DAT_82019574 = hal_KeyOnOffStateGet();
  }
                    /* WARNING: Could not recover jumptable at 0x88046212. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804621c (size 22 bytes)
 * Callees : hal_KeyClose@0x880461d0
 * -------------------------------------------------------------------------- */
void FUN_8804621c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_8238eca0 = param_1;
  if (param_1 == 0) {
    hal_KeyClose();
  }
                    /* WARNING: Could not recover jumptable at 0x8804622e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046238 (size 60 bytes)
 * MMIO    : 0xa1a05010
 * Callees : hal_KeyClose@0x880461d0
 * -------------------------------------------------------------------------- */
void hal_KeyIrqMask(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = param_1 >> 1 & 1;
  uVar3 = param_1 >> 2 & 1;
  DAT_8238eca4 = (undefined1)(param_1 & 1);
  DAT_8238eca5 = (undefined1)uVar1;
  DAT_8238eca6 = (undefined1)uVar3;
  if ((param_1 & 1) == 0) {
    if (uVar1 == 0) {
      if (uVar3 == 0) {
        hal_KeyClose();
        goto LAB_8804626e;
      }
      goto LAB_88046268;
    }
LAB_88046264:
    uVar2 = 7;
  }
  else {
    if (uVar1 != 0) goto LAB_88046264;
LAB_88046268:
    uVar2 = 3;
  }
  DAT_a1a05010 = uVar2;
LAB_8804626e:
                    /* WARNING: Could not recover jumptable at 0x88046270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046284 (size 86 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88046284(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (DAT_8238eca0 != (code *)0x0) {
    uVar1 = 0;
    do {
      if ((1 << (uVar1 & 0x1f) & *param_1) != 0) {
        (*DAT_8238eca0)(uVar1,param_2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x20);
    uVar1 = 0;
    do {
      if ((1 << (uVar1 & 0x1f) & param_1[1]) != 0) {
        (*DAT_8238eca0)(uVar1 + 0x20,param_2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x20);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880462e0 (size 362 bytes)
 * MMIO    : 0xa1a05000, 0xa1a05004, 0xa1a05014, 0xa1a05018
 * Callees : FUN_88046284@0x88046284, hal_KeyOnOffStateGet@0x880461e4
 * -------------------------------------------------------------------------- */
void FUN_880462e0(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 *local_14;
  
  uVar1 = DAT_a1a05014;
  DAT_a1a05018 = 1;
  if (((uVar1 & 2) == 0) || (DAT_8238eca4 == '\0')) {
    if ((uVar1 & 1) == 0) {
      if ((((uVar1 & 7) >> 2 != 0) && (DAT_8238eca5 != '\0')) &&
         (FUN_88046284(&DAT_8238eca8,1), DAT_8238ecb0 != 0)) {
        (*DAT_8238eca0)(0xff,1);
      }
    }
    else {
      uVar1 = hwp_keypad;
      uVar2 = DAT_a1a05004;
      local_18 = hal_KeyOnOffStateGet();
      if ((DAT_8238eca5 != '\0') && (DAT_8238eca0 != (code *)0x0)) {
        local_20 = DAT_8238eca8 & uVar1;
        local_1c = DAT_8238ecac & uVar2;
        local_14 = &DAT_8238eca0;
        FUN_88046284(&local_20,1);
        if ((DAT_8238ecb0 & local_18) != 0) {
          (*(code *)*local_14)(0xff,1);
        }
      }
      if (((uVar1 != DAT_8238eca8) || (DAT_8238ecac != uVar2)) || (DAT_8238ecb0 != local_18)) {
        if ((DAT_8238eca6 != '\0') && (DAT_8238eca0 != (code *)0x0)) {
          local_30 = ~DAT_8238eca8 & uVar1;
          local_2c = ~DAT_8238ecac & uVar2;
          local_14 = &DAT_8238eca0;
          FUN_88046284(&local_30,0);
          if ((~(uint)DAT_8238ecb0 & local_18) != 0) {
            (*(code *)*local_14)(0xff,0);
          }
        }
        if ((DAT_8238eca4 != '\0') && (DAT_8238eca0 != (code *)0x0)) {
          local_28 = ~uVar1 & DAT_8238eca8;
          local_24 = ~uVar2 & DAT_8238ecac;
          local_14 = &DAT_8238eca0;
          FUN_88046284(&local_28,2);
          if ((~local_18 & (uint)DAT_8238ecb0) != 0) {
            (*(code *)*local_14)(0xff,2);
          }
        }
        DAT_8238ecb0 = (byte)local_18;
        DAT_8238eca8 = uVar1;
        DAT_8238ecac = uVar2;
      }
    }
  }
  else {
    local_20 = 0;
    local_1c = 0;
    FUN_88046284(&DAT_8238eca8,2);
    if (DAT_8238ecb0 != 0) {
      (*DAT_8238eca0)(0xff,2);
    }
    DAT_8238eca8 = local_20;
    DAT_8238ecac = local_1c;
    DAT_8238ecb0 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x88046446. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046468 (size 88 bytes)
 * Callees : FUN_8803c8f8@0x8803c8f8
 * -------------------------------------------------------------------------- */
void FUN_88046468(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_8803c8f8(uVar2 & 0xff);
    if (iVar1 == param_1) {
      if ((DAT_8238eca0 != (code *)0x0) &&
         ((((DAT_8238eca4 != '\0' && (param_2 == 2)) || ((DAT_8238eca5 != '\0' && (param_2 == 1))))
          || ((DAT_8238eca6 != '\0' && (param_2 == 0)))))) {
        (*DAT_8238eca0)(uVar2 & 0xff);
      }
      break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x100);
                    /* WARNING: Could not recover jumptable at 0x880464bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880464d0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880464d0(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = DAT_8238e7f4;
  bVar1 = *(byte *)(DAT_8238e7f4 + 10);
  param_1 = param_1 & 0xffff;
  FUN_880461f4();
  iVar4 = 0;
  uVar5 = bVar1 | 1;
  for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar4 = iVar4 + (uVar3 & 1);
  }
  DAT_8238eca4 = 0;
  DAT_8238eca5 = 0;
  DAT_8238eca6 = 0;
  DAT_8238eca0 = 0;
  DAT_8238eca8 = 0;
  DAT_8238ecac = 0;
  DAT_8238ecb0 = hal_KeyOnOffStateGet();
  if (iVar4 == 0) {
    if (param_1 < 2) {
      FUN_82006e60("Improper debounce times used: %d",param_1);
    }
  }
  else {
    if ((param_1 < (uint)(iVar4 * 6)) || ((uint)(iVar4 * 0x500) < param_1)) {
      FUN_82006e60("Improper debounce times used: %d",param_1);
    }
    if (iVar4 * 5 == 0) {
      trap(7);
      param_1 = 0;
    }
    else {
      param_1 = param_1 / (uint)(iVar4 * 5);
    }
  }
  DAT_a1a0500c = 0;
  FUN_81c0318c(3);
  DAT_a1a0500c = (uint)*(byte *)(iVar2 + 9) << 0x10 | uVar5 << 0x18 | 1 | (param_2 & 0x3f) << 10 |
                 (param_1 - 1 & 0xff) << 2;
  DAT_a1a05018 = 1;
  DAT_820195c4 = 0x88046469;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880464d4 (size 234 bytes)
 * MMIO    : 0xa1a0500c, 0xa1a05018
 * Strings : Improper debounce times used: %d
 * Callees : FUN_81c0318c@0x81c0318c, FUN_82006e60@0x82006e60, FUN_880461f4@0x880461f4, hal_KeyOnOffStateGet@0x880461e4
 * -------------------------------------------------------------------------- */
void FUN_880464d4(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = DAT_8238e7f4;
  bVar1 = *(byte *)(DAT_8238e7f4 + 10);
  param_1 = param_1 & param_3;
  FUN_880461f4();
  iVar4 = 0;
  uVar5 = bVar1 | 1;
  for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar4 = iVar4 + (uVar3 & 1);
  }
  DAT_8238eca4 = 0;
  DAT_8238eca5 = 0;
  DAT_8238eca6 = 0;
  DAT_8238eca0 = 0;
  DAT_8238eca8 = 0;
  DAT_8238ecac = 0;
  DAT_8238ecb0 = hal_KeyOnOffStateGet();
  if (iVar4 == 0) {
    if (param_1 < 2) {
      FUN_82006e60("Improper debounce times used: %d",param_1);
    }
  }
  else {
    if ((param_1 < (uint)(iVar4 * 6)) || ((uint)(iVar4 * 0x500) < param_1)) {
      FUN_82006e60("Improper debounce times used: %d",param_1);
    }
    if (iVar4 * 5 == 0) {
      trap(7);
      param_1 = 0;
    }
    else {
      param_1 = param_1 / (uint)(iVar4 * 5);
    }
  }
  DAT_a1a0500c = 0;
  FUN_81c0318c(3);
  DAT_a1a0500c = (uint)*(byte *)(iVar2 + 9) << 0x10 | uVar5 << 0x18 | 1 |
                 (param_2 & param_3 & 0x3f) << 10 | (param_1 - 1 & 0xff) << 2;
  DAT_a1a05018 = 1;
  DAT_820195c4 = 0x88046469;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880465ec (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_880465ec(void)

{
  FUN_880355b4(0,&DAT_82019578,&DAT_82019588);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046608 (size 20 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88046608(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238ecb4 != (code *)0x0) {
    (*DAT_8238ecb4)();
  }
                    /* WARNING: Could not recover jumptable at 0x88046618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046620 (size 16 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88046620(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = (param_1 & 0xff) - 0x10;
  puVar1 = (&PTR_hwp_debugUart_8808984c)[iVar4];
  uVar2 = *(uint *)(puVar1 + 0x10);
  uVar3 = *(undefined4 *)(puVar1 + 4);
  *(uint *)(puVar1 + 0x10) = uVar2;
  *(undefined4 *)(puVar1 + 4) = 1;
  if ((uVar2 & 0x40) != 0) {
    (&DAT_8238ecdc)[iVar4 * 0x20] = 0xff;
    *(uint *)(puVar1 + 0xc) = *(uint *)(puVar1 + 0xc) & 0xffffff7f;
    uVar2 = uVar2 & 0xffffff7f;
  }
  if ((uVar2 & 0x20) != 0) {
    (&DAT_8238ecdd)[iVar4 * 0x20] = 0xff;
  }
  if (*(code **)(&DAT_8238ecc8 + iVar4 * 0x20) != (code *)0x0) {
    (**(code **)(&DAT_8238ecc8 + iVar4 * 0x20))(uVar2,uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x88046680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046630 (size 84 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88046630(void)

{
  uint in_v0;
  int in_v1;
  uint uVar1;
  undefined4 uVar2;
  int in_a3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *(uint *)(in_v1 + 0x10);
  uVar2 = *(undefined4 *)(in_v1 + 4);
  *(uint *)(in_v1 + 0x10) = uVar1;
  *(undefined4 *)(in_v1 + 4) = 1;
  if ((uVar1 & 0x40 & in_v0) != 0) {
    (&DAT_8238ecdc)[in_a3 * 0x20] = 0xff;
    *(uint *)(in_v1 + 0xc) = *(uint *)(in_v1 + 0xc) & 0xffffff7f;
    uVar1 = uVar1 & 0xffffff7f;
  }
  if ((uVar1 & 0x20) != 0) {
    (&DAT_8238ecdd)[in_a3 * 0x20] = 0xff;
  }
  if (*(code **)(&DAT_8238ecc8 + in_a3 * 0x20) != (code *)0x0) {
    (**(code **)(&DAT_8238ecc8 + in_a3 * 0x20))(uVar1,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x88046680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046690 (size 56 bytes)
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046690(uint param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  uVar1 = *DAT_81c03320;
  *(undefined4 *)((&PTR_hwp_debugUart_8808984c)[param_1 - 1] + 0x18) = 0xc0;
  *DAT_81c03320 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x880466c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880466d4 (size 66 bytes)
 * Strings : Erroneous UART id:%d | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880466d4(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  if ((*(uint *)(&PTR_hwp_debugUart_8808984c)[param_1 + 0x3fffffff] & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
                    /* WARNING: Could not recover jumptable at 0x88046712. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880510d0 (size 812 bytes)
 * Strings : REG_HKEY_SYSTEM_ROOT | REG_HKEY_LOCAL_MACHINE | REG_HKEY_CURRENT_COMM | REG_HKEY_CURRENT_USERS | int8:
 * Callees : FUN_88053148@0x88053148, FUN_88053178@0x88053178, FUN_880531f8@0x880531f8, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
int FUN_880510d0(char *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char local_48 [32];
  int local_28;
  char *local_24;
  int local_20;
  int local_1c;
  char *local_18;
  
  if (((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (int *)0x0)) {
    iVar3 = 0x3ed;
LAB_880513fe:
                    /* WARNING: Treating indirect jump as return */
    return -iVar3;
  }
  FUN_88053698(param_2,0,0x5c);
  *param_3 = 0;
  uVar5 = 0;
  local_1c = (int)param_2 + 6;
  local_20 = (int)param_2 + 7;
  local_28 = 0;
  iVar3 = 0;
  local_24 = param_1;
LAB_8805110c:
  for (; cVar1 = *local_24, cVar1 == ' '; local_24 = local_24 + 1) {
  }
  if (cVar1 == '\n') {
    if (iVar3 != 0xb) {
      if (iVar3 == 8) goto switchD_8805114e_caseD_8;
      if (iVar3 == 9) goto switchD_8805114e_caseD_9;
      if (iVar3 == 10) goto switchD_8805114e_caseD_a;
      if (iVar3 == 0xc) goto switchD_8805114e_caseD_c;
switchD_8805114e_caseD_b:
      iVar3 = 0x408;
      goto LAB_880513fe;
    }
LAB_880513d8:
    iVar3 = 0xc;
  }
  else {
    uVar2 = (undefined1)uVar5;
    switch(iVar3) {
    case 0:
      if (cVar1 == '[') {
        FUN_88053698(local_48,0,0x1f);
        iVar3 = 1;
        *param_2 = 1;
      }
      else {
        if (cVar1 != '\"') goto switchD_8805114e_caseD_b;
        *param_2 = 2;
        iVar3 = 3;
      }
      break;
    case 1:
      if (0x1e < uVar5) goto switchD_8805114e_caseD_b;
      if (cVar1 != '/') {
LAB_880512ca:
        local_48[uVar5] = cVar1;
        goto LAB_880512ee;
      }
      local_48[uVar5] = '\0';
      local_18 = local_48;
      iVar3 = FUN_88053148(local_48,"REG_HKEY_SYSTEM_ROOT");
      if (iVar3 == 0) {
        uVar2 = 1;
      }
      else {
        iVar3 = FUN_88053148(local_18,"REG_HKEY_LOCAL_MACHINE");
        if (iVar3 == 0) {
          uVar2 = 2;
        }
        else {
          iVar3 = FUN_88053148(local_18,"REG_HKEY_CURRENT_COMM");
          if (iVar3 == 0) {
            uVar2 = 3;
          }
          else {
            iVar3 = FUN_88053148(local_18,"REG_HKEY_CURRENT_USERS");
            if (iVar3 != 0) {
              iVar3 = 0x406;
              goto LAB_880513fe;
            }
            uVar2 = 4;
          }
        }
      }
      *(undefined1 *)(param_2 + 1) = uVar2;
      uVar5 = 0;
      iVar3 = 2;
      break;
    case 2:
      if (0x10 < uVar5) goto switchD_8805114e_caseD_b;
      if (cVar1 != ']') {
LAB_88051232:
        local_48[uVar5] = cVar1;
        goto LAB_880512ee;
      }
      local_48[uVar5] = '\0';
      *(undefined1 *)((int)param_2 + 5) = uVar2;
      uVar5 = 0;
      FUN_88053178(local_1c);
LAB_880512e8:
      iVar3 = 0xb;
      break;
    case 3:
      if (0x14 < uVar5) goto switchD_8805114e_caseD_b;
      if (cVar1 != '\"') goto LAB_88051232;
      local_48[uVar5] = '\0';
      FUN_88053178(local_20);
      *(undefined1 *)((int)param_2 + 5) = uVar2;
      iVar3 = 4;
      uVar5 = 0;
      break;
    case 4:
      if (cVar1 != '=') goto switchD_8805114e_caseD_b;
      iVar3 = 5;
      break;
    case 5:
      iVar3 = 7;
      if (cVar1 != '\"') {
        local_18 = local_48;
        FUN_88053698(local_18,0,9);
        local_18[uVar5] = *local_24;
        uVar5 = uVar5 + 1;
        iVar3 = 6;
      }
      break;
    case 6:
      if (uVar5 < 9) {
        if (cVar1 != ':') goto LAB_880512ca;
        local_48[uVar5] = ':';
        local_48[uVar5 + 1] = '\0';
        local_18 = local_48;
        iVar3 = FUN_88053148(local_48,&DAT_8808cc00);
        if (iVar3 == 0) {
          uVar5 = 0;
          local_28 = 0;
          goto LAB_8805140e;
        }
        iVar3 = FUN_88053148(local_18,"int8:");
        if (iVar3 == 0) {
          FUN_88053698(local_18,0,9);
          uVar5 = 0;
          goto LAB_880513b8;
        }
        iVar3 = FUN_88053148(local_18,"int32:");
        if (iVar3 == 0) {
          FUN_88053698(local_18,0,9);
          uVar5 = 0;
          goto LAB_880513e2;
        }
        iVar3 = 0x407;
        goto LAB_880513fe;
      }
      goto switchD_8805114e_caseD_b;
    case 7:
      if (0x40 < uVar5) goto switchD_8805114e_caseD_b;
      if (cVar1 == '\"') {
        *(undefined1 *)((int)param_2 + uVar5 + 0x1c) = 0;
        *(undefined1 *)((int)param_2 + 6) = uVar2;
        *(undefined1 *)(param_2 + 1) = 0xa1;
        goto LAB_880512e8;
      }
      *(char *)((int)param_2 + uVar5 + 0x1c) = cVar1;
LAB_880512ee:
      uVar5 = uVar5 + 1;
      break;
    case 8:
switchD_8805114e_caseD_8:
      if ((0x3f < uVar5) || (2 < local_28)) goto switchD_8805114e_caseD_b;
      if (cVar1 == '\n') {
        if (local_28 == 2) {
          *(char *)((int)param_2 + uVar5 + 0x1c) = local_48[0] << 4 | local_48[1];
          uVar5 = uVar5 + 1;
        }
        else if (uVar5 == 0) goto switchD_8805114e_caseD_b;
        *(char *)((int)param_2 + 6) = (char)uVar5;
        *(undefined1 *)(param_2 + 1) = 0xd4;
        goto LAB_880513d8;
      }
      if (cVar1 == ',') {
        if (local_28 == 2) {
          *(char *)((int)param_2 + uVar5 + 0x1c) = local_48[0] << 4 | local_48[1];
          uVar5 = uVar5 + 1;
          local_28 = 0;
LAB_8805135c:
        }
        else {
          local_28 = 0;
        }
      }
      else {
        if ((byte)(cVar1 - 0x30U) < 10) {
          local_48[local_28] = cVar1 + -0x30;
          local_28 = local_28 + 1;
          goto LAB_8805135c;
        }
        if ((byte)(cVar1 + 0xbfU) < 6) {
          local_48[local_28] = cVar1 + -0x37;
          local_28 = local_28 + 1;
        }
        else {
          iVar3 = 8;
          if (5 < (byte)(cVar1 + 0x9fU)) break;
          local_48[local_28] = cVar1 + -0x57;
          local_28 = local_28 + 1;
        }
      }
LAB_8805140e:
      iVar3 = 8;
      break;
    case 9:
switchD_8805114e_caseD_9:
      if (3 < uVar5) goto switchD_8805114e_caseD_b;
      if (cVar1 == '\n') {
        uVar2 = FUN_880531f8();
        *(undefined1 *)(param_2 + 7) = uVar2;
        *(undefined1 *)(param_2 + 1) = 0xb2;
        uVar2 = 1;
LAB_880513d6:
        *(undefined1 *)((int)param_2 + 6) = uVar2;
        goto LAB_880513d8;
      }
      local_48[uVar5] = cVar1;
      uVar5 = uVar5 + 1;
LAB_880513b8:
      iVar3 = 9;
      break;
    case 10:
switchD_8805114e_caseD_a:
      if (8 < uVar5) goto switchD_8805114e_caseD_b;
      if (cVar1 == '\n') {
        uVar4 = FUN_880531f8();
        param_2[7] = uVar4;
        *(undefined1 *)(param_2 + 1) = 0xc3;
        uVar2 = 4;
        goto LAB_880513d6;
      }
      local_48[uVar5] = cVar1;
      uVar5 = uVar5 + 1;
LAB_880513e2:
      iVar3 = 10;
      break;
    default:
      goto switchD_8805114e_caseD_b;
    case 0xc:
switchD_8805114e_caseD_c:
      *param_3 = (int)local_24 - (int)param_1;
      return 0;
    }
  }
  local_24 = local_24 + 1;
  goto LAB_8805110c;
}

