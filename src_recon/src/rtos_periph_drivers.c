/*
 * Reconstructed module: rtos_periph_drivers.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 34
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x8803ca0c (size 46 bytes)
 * Strings : FACTORY_WriteField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041954@0x88041954
 * -------------------------------------------------------------------------- */
void FUN_8803ca0c(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_88041954(0x1d4,3,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_WriteField fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803ca36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ca40 (size 46 bytes)
 * Strings : FACTORY_WriteBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041954@0x88041954
 * -------------------------------------------------------------------------- */
void FUN_8803ca40(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_88041954(0x1b2,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_WriteBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803ca6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ca74 (size 46 bytes)
 * Strings : FACTORY_WriteBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041954@0x88041954
 * -------------------------------------------------------------------------- */
void FUN_8803ca74(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_88041954(0x1b0,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_WriteBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803ca9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803caa8 (size 44 bytes)
 * Strings : FACTORY_WriteField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041954@0x88041954
 * -------------------------------------------------------------------------- */
void FUN_8803caa8(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_88041954(0xa8,0x38,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_WriteField fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cad8 (size 60 bytes)
 * Strings : FACTORY_WriteField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041954@0x88041954
 * -------------------------------------------------------------------------- */
void FUN_8803cad8(uint param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_2 != 0) && ((param_1 & 0xff) < 4)) &&
     (iVar1 = FUN_88041954((param_1 & 0xff) * 9 + 4,9,param_2), iVar1 != 0)) {
    FUN_82006e60("FACTORY_WriteField fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cb10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cb18 (size 46 bytes)
 * Strings : FACTORY_ReadField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803cb18(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_880419a8(0x1d4,3,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadField fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cb42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cb4c (size 46 bytes)
 * Strings : FACTORY_ReadBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803cb4c(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_880419a8(0x1b2,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cb76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cc0c (size 46 bytes)
 * Strings : FACTORY_ReadBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803cc0c(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_880419a8(0x1b0,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cc36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cccc (size 62 bytes)
 * Strings : FACTORY_ReadBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803cccc(uint param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_2 != 0) && ((param_1 & 0xff) < 0xf)) &&
     (iVar1 = FUN_880419a8((param_1 & 0xff) * 0xc + 0xfc,0xc,param_2), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cd06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cd10 (size 74 bytes)
 * Strings : FACTORY_ReadField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
int FUN_8803cd10(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 1;
  if (param_1 != 0) {
    iVar5 = FUN_880419a8(0xa8,0x38,param_1);
    iVar4 = 0;
    if (iVar5 != 0) {
      FUN_82006e60("FACTORY_ReadField fail.");
      iVar4 = iVar5;
    }
    uVar1 = *(undefined1 *)(param_1 + 2);
    uVar2 = *(undefined1 *)(param_1 + 3);
    uVar3 = *(undefined1 *)(param_1 + 4);
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_1 + 7);
    *(undefined1 *)(param_1 + 7) = uVar1;
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_1 + 6);
    *(undefined1 *)(param_1 + 6) = uVar2;
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_1 + 5);
    *(undefined1 *)(param_1 + 5) = uVar3;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cd60 (size 44 bytes)
 * Strings : FACTORY_ReadField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803cd60(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_880419a8(0x68,0x40,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadField fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cd88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cd90 (size 44 bytes)
 * Strings : FACTORY_ReadField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803cd90(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_880419a8(0x28,0x40,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadField fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cdb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cdc0 (size 60 bytes)
 * Strings : FACTORY_ReadField fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880419a8@0x880419a8
 * -------------------------------------------------------------------------- */
void FUN_8803cdc0(uint param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_2 != 0) && ((param_1 & 0xff) < 4)) &&
     (iVar1 = FUN_880419a8((param_1 & 0xff) * 9 + 4,9,param_2), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadField fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cdf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ce00 (size 46 bytes)
 * Strings : FACTORY_SyncWriteBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880421b4@0x880421b4
 * -------------------------------------------------------------------------- */
void FUN_8803ce00(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_880421b4(0x1b2,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_SyncWriteBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803ce2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ce34 (size 46 bytes)
 * Strings : FACTORY_SyncWriteBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_880421b4@0x880421b4
 * -------------------------------------------------------------------------- */
void FUN_8803ce34(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_880421b4(0x1b0,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_SyncWriteBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803ce5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803ce68 (size 46 bytes)
 * Strings : FACTORY_SyncReadBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041924@0x88041924
 * -------------------------------------------------------------------------- */
void FUN_8803ce68(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_88041924(0x1b2,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_SyncReadBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803ce92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cef0 (size 46 bytes)
 * Strings : FACTORY_ReadBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041924@0x88041924
 * -------------------------------------------------------------------------- */
void FUN_8803cef0(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (iVar1 = FUN_88041924(0x1b0,2,param_1), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cf1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8803cf78 (size 62 bytes)
 * Strings : FACTORY_ReadBlock fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041924@0x88041924
 * -------------------------------------------------------------------------- */
void FUN_8803cf78(uint param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_2 != 0) && ((param_1 & 0xff) < 0xf)) &&
     (iVar1 = FUN_88041924((param_1 & 0xff) * 0xc + 0xfc,0xc,param_2), iVar1 != 0)) {
    FUN_82006e60("FACTORY_ReadBlock fail.");
  }
                    /* WARNING: Could not recover jumptable at 0x8803cfb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041a84 (size 112 bytes)
 * Strings : factory_EreaseContinue: Check addr error. 0x%x,0x%x,0x%x,0x%x,0x%x. | factory_EreaseContinue:erase fail!addr = 0x%x.
 * Callees : FUN_82000d00@0x82000d00, FUN_82001688@0x82001688, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88041a84(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_hi;
  
  if (DAT_8238dce4 == 0) {
    trap(7);
  }
  else {
    in_hi = param_1 % DAT_8238dce4;
  }
  if ((in_hi == 0) &&
     (uVar3 = param_1 + DAT_8238dce4, uVar3 <= DAT_8238dce4 * DAT_8238dce8 + DAT_8238dce0)) {
    uVar1 = FUN_82000d00();
    iVar2 = FUN_82001688(param_1,uVar3,uVar1);
    if (iVar2 != 0) {
      FUN_82006e60("factory_EreaseContinue:erase fail!addr = 0x%x.",param_1);
    }
  }
  else {
    FUN_82006e60("factory_EreaseContinue: Check addr error. 0x%x,0x%x,0x%x,0x%x,0x%x.",param_1,
                 DAT_8238dce4,DAT_8238dce8,param_1 + DAT_8238dce4,DAT_8238dce8 * DAT_8238dce4);
  }
                    /* WARNING: Could not recover jumptable at 0x88041af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041b34 (size 164 bytes)
 * Strings : factory_ReadFlash: Check addr error. 0x%x,0x%x,0x%x,0x%x,0x%x. | memd_FlashRead failed.result = %d,addr = 0x%x.
 * Callees : FUN_82000bdc@0x82000bdc, FUN_82000d70@0x82000d70, FUN_82006e60@0x82006e60, FUN_8804de98@0x8804de98
 * -------------------------------------------------------------------------- */
void FUN_88041b34(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  
  if (DAT_8238dce0 <= param_1) {
    if (param_3 + param_1 <= DAT_8238dce8 * DAT_8238dce4 + DAT_8238dce0) {
      iVar1 = FUN_82000bdc();
      if (iVar1 == 0) {
        local_20 = *DAT_81c03320;
        iVar1 = FUN_82000d70(param_1,param_3,param_4,param_2);
      }
      else {
        local_20 = *DAT_81c03320;
        iVar1 = FUN_8804de98(param_1,param_3);
      }
      *DAT_81c03320 = local_20;
      if (iVar1 != 0) {
        FUN_82006e60("memd_FlashRead failed.result = %d,addr = 0x%x.",iVar1,param_1);
      }
      goto LAB_88041bcc;
    }
  }
  FUN_82006e60("factory_ReadFlash: Check addr error. 0x%x,0x%x,0x%x,0x%x,0x%x.",param_1,param_3,
               DAT_8238dce4,DAT_8238dce8,DAT_8238dce8 * DAT_8238dce4);
LAB_88041bcc:
                    /* WARNING: Could not recover jumptable at 0x88041bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041be8 (size 124 bytes)
 * Strings : blk_GetFreeIndex factory_ReadFlash(0x%x) fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_8804185c@0x8804185c, FUN_88041b34@0x88041b34
 * -------------------------------------------------------------------------- */
void FUN_88041be8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [2];
  uint local_18;
  int local_14;
  
  local_14 = DAT_8238dcec;
  local_18 = 0;
  uVar3 = DAT_8238dcd8;
  do {
    uVar2 = DAT_8238dcf0 - 1 ^ uVar3;
    uVar3 = uVar3 + 1 & (int)(-uVar2 | uVar2) >> 0x1f;
    iVar4 = uVar3 * DAT_8238dcec + DAT_8238dce0;
    local_20[0] = 0;
    iVar1 = FUN_88041b34(iVar4,&DAT_8238e0fc,local_14,local_20);
    if (iVar1 != 0) {
      FUN_82006e60("blk_GetFreeIndex factory_ReadFlash(0x%x) fail.",iVar4);
    }
    iVar1 = FUN_8804185c(&DAT_8238e0fc,0x400);
  } while ((iVar1 == 0) && (local_18 = local_18 + 1, local_18 < DAT_8238dcf0));
                    /* WARNING: Could not recover jumptable at 0x88041c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041c70 (size 192 bytes)
 * Strings : blk_GetValidBlk factory_ReadFlash(0x%x) fail result = %d. | blk_GetValidBlk factory_ReadFlash(0x%x) fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041a38@0x88041a38, FUN_88041b34@0x88041b34, FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88041c70(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_28 [2];
  uint local_20;
  int local_1c;
  int local_18;
  
  local_1c = DAT_8238dcec;
  local_20 = 0xffffffff;
  for (uVar2 = 0; uVar2 < DAT_8238dcf0; uVar2 = uVar2 + 1) {
    local_28[0] = 0;
    local_18 = uVar2 * DAT_8238dcec + DAT_8238dce0;
    iVar1 = FUN_88041b34(local_18,&DAT_8238e0fc,local_1c,local_28);
    if (iVar1 != 0) {
      FUN_82006e60("blk_GetValidBlk factory_ReadFlash(0x%x) fail result = %d.",local_18,iVar1);
    }
    iVar1 = FUN_88041a38(&DAT_8238e0fc);
    if ((iVar1 != 0) && ((local_20 == 0xffffffff || (*(uint *)(param_1 + 0x3f4) < DAT_8238e4f0)))) {
      FUN_88053664(param_1,&DAT_8238e0fc,0x400);
      local_20 = uVar2;
    }
  }
  if (local_20 == 0xffffffff) {
    FUN_88053698(param_1,0xff,0x400);
  }
  else {
    local_28[0] = 0;
    iVar3 = local_20 * DAT_8238dcec + DAT_8238dce0;
    iVar1 = FUN_88041b34(iVar3,&DAT_8238e0fc,local_1c,local_28);
    if (iVar1 != 0) {
      FUN_82006e60("blk_GetValidBlk factory_ReadFlash(0x%x) fail.",iVar3);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88041d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041e04 (size 188 bytes)
 * Strings : factory_EreaseBegin: Check addr error. 0x%x,0x%x,0x%x,0x%x,0x%x. | factory_EreaseBegin:erase fail1!addr = 0x%x. | factory_EreaseBegin:erase fail2!addr = 0x%x.
 * Callees : FUN_81c03130@0x81c03130, FUN_82000bdc@0x82000bdc, FUN_82000d00@0x82000d00, FUN_82002128@0x82002128, FUN_82006e60@0x82006e60, FUN_88041dac@0x88041dac, FUN_8804ddf4@0x8804ddf4
 * -------------------------------------------------------------------------- */
void FUN_88041e04(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_hi;
  
  if (DAT_8238dce4 == 0) {
    trap(7);
  }
  else {
    in_hi = param_1 % DAT_8238dce4;
  }
  if ((in_hi == 0) && (param_1 + DAT_8238dce4 <= DAT_8238dce4 * DAT_8238dce8 + DAT_8238dce0)) {
    iVar1 = FUN_88041dac(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_82000bdc();
      if (iVar1 == 0) {
        FUN_81c03130(0x123456f2);
        uVar2 = *DAT_81c03320;
        iVar1 = FUN_82002128(param_1,param_1 + DAT_8238dce4);
        *DAT_81c03320 = uVar2;
        if (iVar1 == 0) goto LAB_88041eb4;
        pcVar3 = "factory_EreaseBegin:erase fail2!addr = 0x%x.";
      }
      else {
        FUN_81c03130(0x123456f1);
        iVar1 = param_1 + DAT_8238dce4;
        uVar2 = FUN_82000d00();
        iVar1 = FUN_8804ddf4(param_1,iVar1,uVar2);
        pcVar3 = "factory_EreaseBegin:erase fail1!addr = 0x%x.";
        if (iVar1 == 0) goto LAB_88041eb4;
      }
      FUN_82006e60(pcVar3,param_1);
    }
  }
  else {
    FUN_82006e60("factory_EreaseBegin: Check addr error. 0x%x,0x%x,0x%x,0x%x,0x%x.",param_1,
                 DAT_8238dce4,DAT_8238dce8,param_1 + DAT_8238dce4,DAT_8238dce8 * DAT_8238dce4);
  }
LAB_88041eb4:
                    /* WARNING: Could not recover jumptable at 0x88041ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041f14 (size 114 bytes)
 * Strings : factory_WriteFlash: Check addr error.addr = 0x%x.
 * Callees : FUN_82000bdc@0x82000bdc, FUN_82001364@0x82001364, FUN_82006e60@0x82006e60, FUN_8804dfb0@0x8804dfb0
 * -------------------------------------------------------------------------- */
void FUN_88041f14(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dce0 <= param_1) {
    if (param_3 + param_1 <= DAT_8238dce8 * DAT_8238dce4 + DAT_8238dce0) {
      iVar1 = FUN_82000bdc();
      if (iVar1 == 0) {
        uVar2 = *DAT_81c03320;
        FUN_82001364(param_1,param_3,param_4,param_2);
        *DAT_81c03320 = uVar2;
      }
      else {
        FUN_8804dfb0(param_1,param_3,param_4,param_2);
      }
      goto LAB_88041f7c;
    }
  }
  FUN_82006e60("factory_WriteFlash: Check addr error.addr = 0x%x.",param_1);
LAB_88041f7c:
                    /* WARNING: Could not recover jumptable at 0x88041f82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041f94 (size 146 bytes)
 * Strings : factory_WrtiteBlk:factory_WriteFlash fail. result = %d | factory_WrtiteBlk:index error. index = %d
 * Callees : FUN_82006e60@0x82006e60, FUN_88041f14@0x88041f14, FUN_88053664@0x88053664, FUN_8805812c@0x8805812c
 * -------------------------------------------------------------------------- */
void FUN_88041f94(uint param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18 [3];
  
  FUN_88053664(&DAT_8238e0fc,&DAT_8238dcfc,0x400);
  DAT_8238dcf8 = DAT_8238dcf8 + 2 & (int)(-(DAT_8238dcf8 + 1) | DAT_8238dcf8 + 1) >> 0x1f;
  DAT_8238e0fc = 0xfac00200;
  DAT_8238e4f0 = DAT_8238dcf8;
  DAT_8238e4f4 = FUN_8805812c(&DAT_8238e0fc,0x3f8);
  DAT_8238e4f8 = ~DAT_8238e4f4;
  if (param_1 < DAT_8238dcf0) {
    local_18[0] = 0;
    iVar1 = FUN_88041f14(param_1 * DAT_8238dcec + DAT_8238dce0,&DAT_8238e0fc,0x400,local_18);
    if (iVar1 != 0) {
      FUN_82006e60("factory_WrtiteBlk:factory_WriteFlash fail. result = %d");
    }
  }
  else {
    FUN_82006e60("factory_WrtiteBlk:index error. index = %d",param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88042022. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042040 (size 240 bytes)
 * Strings : flush:default. | flush:factory_FlushEraseBegin result = %d. | flush:FACT_STATUS_ERROR.
 * Callees : FUN_82006e60@0x82006e60, FUN_88041b00@0x88041b00, FUN_88041be8@0x88041be8, FUN_88041edc@0x88041edc, FUN_88041f94@0x88041f94
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88042040(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_hi;
  
  if ((DAT_8238dcd4 == '\0') || ((_DAT_8238dcd4 & 0xffff00) == 0x10000)) goto LAB_88042134;
  pcVar3 = "flush:default.";
  switch((_DAT_8238dcd4 >> 0x10 & 0xff) - 2 & 0xff) {
  case 0:
    DAT_8238dcd8 = FUN_88041be8();
    uVar1 = 3;
    if (DAT_8238dcf0 <= DAT_8238dcd8) {
      DAT_8238dcdc = 0;
      uVar1 = 4;
    }
    _DAT_8238dcd4 = CONCAT12(uVar1,_DAT_8238dcd4);
    goto LAB_88042134;
  case 1:
    iVar2 = FUN_88041f94(DAT_8238dcd8);
    if (iVar2 != 0) goto LAB_8804210a;
    _DAT_8238dcd4 = (ushort)DAT_8238dcd4;
    if (DAT_8238dcf0 == 0) {
      trap(7);
    }
    else {
      in_hi = DAT_8238dcd8 % DAT_8238dcf0;
    }
    if (in_hi == 0) {
      DAT_8238dcdc = DAT_8238dcf0 >> 1 & -(uint)(DAT_8238dcd8 == 0);
LAB_880420e2:
      uVar1 = 4;
    }
    else {
      uVar1 = 7;
    }
    break;
  case 2:
    iVar2 = FUN_88041edc(DAT_8238dcdc);
    if (iVar2 == 0) {
LAB_880420fe:
      uVar1 = 6;
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          _DAT_8238dcd4 = CONCAT12(8,_DAT_8238dcd4);
          FUN_82006e60("flush:factory_FlushEraseBegin result = %d.",iVar2);
          goto LAB_88042134;
        }
        goto LAB_880420e2;
      }
LAB_88042106:
      uVar1 = 5;
    }
    break;
  case 3:
    iVar2 = FUN_88041b00(DAT_8238dcdc);
    if (iVar2 == 0) goto LAB_880420fe;
    if (iVar2 == 1) goto LAB_88042106;
LAB_8804210a:
    uVar1 = 8;
    break;
  case 4:
    DAT_8238dcdc = 0xffffffff;
    uVar1 = 2;
    if (DAT_8238dcd5 != '\x01') {
      uVar1 = 1;
    }
    goto LAB_88042128;
  case 5:
    uVar1 = 1;
LAB_88042128:
    _DAT_8238dcd4 = CONCAT12(uVar1,_DAT_8238dcd4);
    goto LAB_88042134;
  case 6:
    pcVar3 = "flush:FACT_STATUS_ERROR.";
  default:
    FUN_82006e60(pcVar3,param_1);
    goto LAB_88042134;
  }
  _DAT_8238dcd4 = CONCAT12(uVar1,_DAT_8238dcd4);
LAB_88042134:
                    /* WARNING: Could not recover jumptable at 0x8804213a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061114 (size 38 bytes)
 * Ghidra  : FUN_88061114 -> inferred hal_SdmmcSetDataWidth_88061114
 * MMIO    : 0xa1a17824
 * Strings : hal_SdmmcSetDataWidth(%d) is an invalid width
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_SdmmcSetDataWidth_88061114(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = 1;
  if ((param_1 == 0) || (uVar1 = 4, param_1 == 2)) {
    DAT_a1a17824 = uVar1;
  }
  else {
    FUN_82006e60("hal_SdmmcSetDataWidth(%d) is an invalid width",param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88061136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061144 (size 148 bytes)
 * Ghidra  : FUN_88061144 -> inferred hal_SdmmcGetResp_88061144
 * MMIO    : 0xa1a17814, 0xa1a17818, 0xa1a1781c, 0xa1a17820
 * Strings : hal_SdmmcGetResp called with an unsupported command: %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void hal_SdmmcGetResp_88061144(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 0xe) {
    if (0xb < param_1) goto LAB_8806119e;
    if (4 < param_1) {
      if (5 < param_1) {
        if (param_1 < 9) goto LAB_8806119e;
        if (param_1 == 9) goto LAB_880611ae;
      }
LAB_880611ca:
      FUN_82006e60("hal_SdmmcGetResp called with an unsupported command: %d",param_1);
      goto LAB_880611d2;
    }
    if ((2 < param_1) || (param_1 < 2)) goto LAB_8806119e;
LAB_880611ae:
    uVar1 = DAT_a1a17820;
    *param_2 = uVar1;
    uVar1 = DAT_a1a1781c;
    param_2[1] = uVar1;
    uVar1 = DAT_a1a17818;
    param_2[2] = uVar1;
    uVar1 = DAT_a1a17814;
  }
  else {
    if (param_1 != 0x37) {
      if (param_1 < 0x38) {
        if ((param_1 < 0x10) || ((0x12 < param_1 && (1 < param_1 - 0x18)))) goto LAB_880611ca;
      }
      else {
        if (param_1 < 0x80000018) {
          if (0x80000015 < param_1) goto LAB_8806119e;
          uVar2 = 0x80000006;
        }
        else {
          uVar2 = 0x80000029;
        }
        if (uVar2 != param_1) goto LAB_880611ca;
      }
    }
LAB_8806119e:
    uVar1 = DAT_a1a17814;
    *param_2 = uVar1;
    uVar1 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  param_2[3] = uVar1;
LAB_880611d2:
                    /* WARNING: Could not recover jumptable at 0x880611d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880611f0 (size 108 bytes)
 * Strings : Unsupported SDMMC command:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 FUN_880611f0(uint param_1)

{
  if (param_1 < 0x13) {
    if (0xf < param_1) {
      return 1;
    }
    if (param_1 == 4) {
      return 0;
    }
    if (param_1 < 5) {
      if (param_1 == 0) {
        return 0;
      }
      return 1;
    }
    if (param_1 == 0xc) {
      return 0;
    }
    if (param_1 < 0xd) {
      if (param_1 - 6 < 4) {
        return 1;
      }
      goto LAB_8806124c;
    }
    param_1 = param_1 ^ 0xd;
  }
  else {
    if (param_1 == 0x80000006) {
      return 1;
    }
    if (0x80000006 < param_1) {
      if (0x80000015 < param_1) {
        if (param_1 < 0x80000018) {
          return 1;
        }
        if (param_1 == 0x80000029) {
          return 1;
        }
      }
      goto LAB_8806124c;
    }
    if (param_1 < 0x18) goto LAB_8806124c;
    if (param_1 < 0x1a) {
      return 1;
    }
    param_1 = param_1 ^ 0x37;
  }
  if (param_1 == 0) {
                    /* WARNING: Treating indirect jump as return */
    return 1;
  }
LAB_8806124c:
  FUN_82006e60("Unsupported SDMMC command:%d");
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061270 (size 128 bytes)
 * Ghidra  : FUN_88061270 -> inferred hal_SdmmcTransfer_88061270
 * MMIO    : 0xa1a17000, 0xa1a17828, 0xa1a1782c
 * Strings : Block Length(%d) is invalid! | hal_SdmmcTransfer with erroneous %d direction
 * Callees : FUN_82006e60@0x82006e60, FUN_82008c90@0x82008c90
 * -------------------------------------------------------------------------- */
void hal_SdmmcTransfer_88061270(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x7fc < param_1[3] - 4) {
    FUN_82006e60("Block Length(%d) is invalid!\n");
  }
  uVar4 = 0;
  for (uVar1 = param_1[3]; uVar1 != 1; uVar1 = uVar1 >> 1) {
    uVar4 = uVar4 + 1;
  }
  DAT_a1a1782c = (uint)*(ushort *)(param_1 + 2);
  DAT_a1a17828 = uVar4 & 0xf;
  DAT_a1a17000 = 9;
  uVar5 = 0xf;
  if ((param_1[4] != 0) && (uVar5 = 0xe, param_1[4] != 1)) {
    FUN_82006e60("hal_SdmmcTransfer with erroneous %d direction");
    uVar5 = 0x14;
  }
  iVar2 = FUN_82008c90(uVar5,*param_1,param_1[3] * param_1[2],0x20);
  if (iVar2 != 0xff) {
    if (param_1[4] == 0) {
      puVar3 = &DAT_8201cba9;
    }
    else {
      puVar3 = &DAT_8201cba8;
    }
    *puVar3 = (char)iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x880612ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88071f00 (size 282 bytes)
 * Ghidra  : FUN_88071f00 -> inferred audio_88071f00
 * Strings : audio/amr | audio/x-amr
 * Callees : FUN_81e03c80@0x81e03c80, FUN_81e03d70@0x81e03d70, FUN_88071e30@0x88071e30, FUN_88071e48@0x88071e48, FUN_88071ec0@0x88071ec0
 * -------------------------------------------------------------------------- */
undefined ** audio_88071f00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_28;
  
  if ((((param_6 != 0) || (param_5 != 0)) || (param_4 != 0)) ||
     (((param_1 != 0 || (param_2 != 0)) || (param_3 != 0)))) {
    piVar7 = &DAT_8809f434;
    local_28 = 0;
    do {
      if (((param_5 == 0) || (*piVar7 == param_5)) && ((param_6 == 0 || (piVar7[1] == param_6)))) {
        if (param_1 == 0) {
LAB_88071faa:
          if ((param_4 == 0) || (iVar6 = FUN_88071ec0(param_4,piVar7[-1]), iVar6 == 0)) {
            if (param_2 != 0) {
              iVar1 = piVar7[-2];
              iVar6 = FUN_81e03c80(iVar1,0x2f);
              iVar6 = FUN_88071e48(param_2,iVar1,iVar6 - iVar1);
              if (iVar6 != 0) goto LAB_88071ff2;
            }
            if (param_3 == 0) {
LAB_88072000:
              return &PTR_s_audio_amr_8809f42c + local_28 * 5;
            }
            iVar6 = FUN_81e03c80(piVar7[-2],0x2f);
            iVar6 = FUN_88071ec0(param_3,iVar6 + 1);
            if (iVar6 == 0) goto LAB_88072000;
          }
        }
        else {
          iVar6 = piVar7[-2];
          if (iVar6 != 0) {
            iVar1 = FUN_81e03d70(iVar6);
            iVar2 = FUN_81e03d70(param_1);
            iVar5 = 0;
            if (iVar1 <= iVar2) {
              for (; iVar5 < iVar1; iVar5 = iVar5 + 1) {
                iVar3 = FUN_88071e30(*(undefined1 *)(iVar6 + iVar5));
                iVar4 = FUN_88071e30(*(undefined1 *)(param_1 + iVar5));
                if (iVar4 != iVar3) goto LAB_88071ff2;
              }
              if (((iVar2 <= iVar1) || (*(char *)(param_1 + iVar5) == ';')) ||
                 (*(char *)(param_1 + iVar5) == ',')) goto LAB_88071faa;
            }
          }
        }
      }
LAB_88071ff2:
      piVar7 = piVar7 + 5;
      local_28 = local_28 + 1;
    } while (local_28 != 0x2a);
  }
                    /* WARNING: Treating indirect jump as return */
  return (undefined **)0x0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88073414 (size 62 bytes)
 * Ghidra  : FUN_88073414 -> inferred aud_events_88073414
 * Strings : aud_events | mma_events
 * Callees : FUN_88073474@0x88073474, FUN_88073ea0@0x88073ea0, FUN_8807796c@0x8807796c
 * -------------------------------------------------------------------------- */
void aud_events_88073414(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(DAT_820203f8 + 8) = 1;
  *(undefined4 *)(DAT_820203f8 + 4) = *param_1;
  iVar1 = DAT_820203f8;
  uVar2 = FUN_8807796c("aud_events");
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  iVar1 = DAT_820203f8;
  uVar2 = FUN_8807796c("mma_events");
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  FUN_88073474();
  FUN_88073ea0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807bb44 (size 34 bytes)
 * Strings : a2dp_codec_mutex
 * Callees : FUN_88077974@0x88077974
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8807bb44(void)

{
  _DAT_82493c6c = 0;
  _DAT_82498490 = 0;
  _DAT_82493c74 = 0;
  _DAT_82493c8c = FUN_88077974("a2dp_codec_mutex");
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8807d140 (size 60 bytes)
 * Ghidra  : FUN_8807d140 -> inferred cam_events_8807d140
 * Strings : cam_events
 * Callees : FUN_8807796c@0x8807796c
 * -------------------------------------------------------------------------- */
undefined4 cam_events_8807d140(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  *DAT_82024558 = 0;
  *(undefined4 *)(DAT_82024558 + 0x6c) = 0;
  puVar1 = DAT_82024558;
  uVar2 = FUN_8807796c("cam_events");
  *(undefined4 *)(puVar1 + 8) = uVar2;
  *(undefined4 *)(DAT_82024558 + 0x34) = 0;
  *(undefined4 *)(DAT_82024558 + 0x3c) = 0;
  *(undefined4 *)(DAT_82024558 + 100) = 0;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

