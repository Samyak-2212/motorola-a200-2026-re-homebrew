/*
 * Reconstructed module: firmware_0x8804xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 331
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88040098 (size 84 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d320@0x8200d320
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040098(uint param_1)

{
  undefined4 uVar1;
  uint local_res0 [4];
  
  local_res0[0] = param_1;
  if (param_1 < DAT_8238da00) {
LAB_880400c0:
    if (DAT_8238da04 <= param_1) {
      if (param_1 < DAT_8238da04 + DAT_8238da0c) {
        DAT_8238da10 = DAT_8238da10 + -1;
        FUN_81c074e8(local_res0);
        goto LAB_880400e0;
      }
    }
    uVar1 = 0;
  }
  else {
    if (DAT_8238da00 + DAT_8238da08 <= param_1) goto LAB_880400c0;
    DAT_8238da14 = DAT_8238da14 + -1;
    FUN_8200d320(local_res0);
LAB_880400e0:
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040104 (size 20 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040104(undefined4 param_1)

{
  undefined4 local_res0 [4];
  
  local_res0[0] = param_1;
  FUN_81c074e8(local_res0);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040118 (size 84 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d320@0x8200d320
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040118(uint param_1)

{
  undefined4 uVar1;
  uint local_res0 [4];
  
  local_res0[0] = param_1;
  if (param_1 < DAT_8238da04) {
LAB_88040140:
    if (DAT_8238da00 <= param_1) {
      if (param_1 < DAT_8238da00 + DAT_8238da08) {
        DAT_8238da14 = DAT_8238da14 + -1;
        FUN_8200d320(local_res0);
        goto LAB_88040160;
      }
    }
    uVar1 = 0;
  }
  else {
    if (DAT_8238da04 + DAT_8238da0c <= param_1) goto LAB_88040140;
    DAT_8238da10 = DAT_8238da10 + -1;
    FUN_81c074e8(local_res0);
LAB_88040160:
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040184 (size 16 bytes)
 * Callees : FUN_81c07450@0x81c07450
 * -------------------------------------------------------------------------- */
void FUN_88040184(void)

{
  FUN_81c07450();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040194 (size 72 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8200d218@0x8200d218, FUN_88040184@0x88040184
 * -------------------------------------------------------------------------- */
void FUN_88040194(uint param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((param_2 - 1U < 2) || (param_2 == 0)) && (param_1 < DAT_8238da08)) &&
     ((iVar1 = FUN_8200d218(param_1), iVar1 != 0 || (iVar1 = FUN_81c07740(param_1,3), iVar1 != 0))))
  {
    FUN_88040184(iVar1,UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x880401d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880401e0 (size 84 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040098@0x88040098, FUN_88040194@0x88040194
 * -------------------------------------------------------------------------- */
void FUN_880401e0(int param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    FUN_88040194(param_2,0);
  }
  else if (param_2 == 0) {
    FUN_88040098();
  }
  else {
    iVar1 = FUN_88040194(param_2,0);
    if (iVar1 != 0) {
      FUN_81e035c0(iVar1,param_1,param_2);
      FUN_88040098(param_1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88040230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040234 (size 54 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_88040184@0x88040184
 * -------------------------------------------------------------------------- */
void FUN_88040234(uint param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < DAT_8238da0c) {
    DAT_8238da10 = DAT_8238da10 + 1;
    iVar1 = FUN_81c07740(param_1,2);
    if (iVar1 != 0) {
      FUN_88040184(iVar1,UNRECOVERED_JUMPTABLE);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88040266. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040274 (size 36 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_88040184@0x88040184
 * -------------------------------------------------------------------------- */
int FUN_88040274(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_81c07740(param_1,0xff);
  if (iVar1 != 0) {
    FUN_88040184(iVar1,unaff_retaddr);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040318 (size 24 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88040318(void)

{
  FUN_82006e60();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040330 (size 20 bytes)
 * Callees : FUN_88040ec0@0x88040ec0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040330(void)

{
  FUN_88040ec0(0x14,0);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040344 (size 48 bytes)
 * Callees : FUN_88040ec0@0x88040ec0, FUN_88040f1c@0x88040f1c, FUN_88040f58@0x88040f58
 * -------------------------------------------------------------------------- */
void FUN_88040344(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82019210 != -1) {
    FUN_88040ec0(DAT_82019210,1);
    FUN_88040f58(DAT_82019210,1);
    FUN_88040f1c(DAT_82019210,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88040370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040378 (size 48 bytes)
 * Callees : FUN_88040ec0@0x88040ec0, FUN_88040f1c@0x88040f1c, FUN_88040f58@0x88040f58
 * -------------------------------------------------------------------------- */
void FUN_88040378(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82019210 != -1) {
    FUN_88040ec0(DAT_82019210,1);
    FUN_88040f58(DAT_82019210,1);
    FUN_88040f1c(DAT_82019210,1);
  }
                    /* WARNING: Could not recover jumptable at 0x880403a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880403ac (size 42 bytes)
 * Callees : FUN_82004e9c@0x82004e9c, FUN_88040ec0@0x88040ec0, FUN_88040f1c@0x88040f1c, FUN_88040f58@0x88040f58
 * -------------------------------------------------------------------------- */
undefined4 FUN_880403ac(void)

{
  FUN_82004e9c();
  FUN_88040ec0(0x14,1);
  FUN_88040f58(0x14,1);
  FUN_88040f1c(0x14,0);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880403d8 (size 230 bytes)
 * Callees : FUN_82004da0@0x82004da0, FUN_82004e48@0x82004e48, FUN_82004eb4@0x82004eb4, FUN_88040330@0x88040330, FUN_880403ac@0x880403ac
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8804049a) */

undefined4 FUN_880403d8(uint param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  param_3 = param_3 & 0xff;
  if (((param_1 < 5) && (param_2 < 0xd)) && (param_3 < 0x33)) {
    uVar2 = param_1 * 0x3c + 10 + param_2 * 5 & 0xff;
    if (DAT_8238da84 == 1) {
      FUN_82004da0(3,uVar2);
    }
    if (DAT_8238da84 == 2) {
      FUN_82004e48(uVar2,0,0,0);
    }
    if (DAT_8238da84 == 3) {
      FUN_82004da0(3,uVar2);
      FUN_82004e48(uVar2,0,0,0);
    }
    if (((param_1 == 4) || (param_2 == 0xc)) || (DAT_8201920c == 0)) {
      FUN_880403ac();
    }
    else {
      if (DAT_8201920c != 1) {
        return 0;
      }
      uVar1 = *(ushort *)(&DAT_82019214 + (param_1 * 0xc + param_2) * 2);
      uVar2 = 0;
      if (param_3 != 0) {
        uVar2 = (uVar1 * param_3) / 100 & 0xffff;
      }
      FUN_88040330();
      FUN_82004eb4((uint)uVar1,uVar2);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 4;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x880404cc (size 16 bytes)
 * Callees : FUN_822f402c@0x822f402c
 * -------------------------------------------------------------------------- */
void FUN_880404cc(void)

{
  FUN_822f402c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880404dc (size 432 bytes)
 * Callees : FUN_82004da0@0x82004da0, FUN_82004e48@0x82004e48, FUN_822f40a8@0x822f40a8, FUN_8803ea6c@0x8803ea6c, FUN_88040344@0x88040344, FUN_88040378@0x88040378, FUN_880403ac@0x880403ac, FUN_880403d8@0x880403d8
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880405fe) */
/* WARNING: Removing unreachable block (ram,0x880405b2) */

void FUN_880404dc(int *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 == -0xffffff6) {
    DAT_8238da8c = param_1[2];
    DAT_8238da90 = param_1[3];
    DAT_8238da74 = 0;
    DAT_8238da78 = 0;
    DAT_8238da94 = param_1[1];
    uVar1 = FUN_8803ea6c(0xd5);
    uVar4 = 100;
    goto LAB_8804063c;
  }
  if (param_1[1] == 0x406) {
    if (DAT_8238da78 < DAT_8238da8c) {
      if (DAT_8238da74 != 0) {
        if (DAT_8238da74 == 1) {
          FUN_880403ac();
          FUN_82004e48(0,0,0,0);
          FUN_82004da0(3,0);
          uVar1 = FUN_8803ea6c(0xd5);
          FUN_822f40a8(uVar1,0x406,0,
                       ((uint)*(byte *)(DAT_8238da94 + DAT_8238da78 * 4 + 3) << 0xe) / 100);
          DAT_8238da74 = 0;
          DAT_8238da78 = DAT_8238da78 + 1;
          goto LAB_88040682;
        }
        goto LAB_88040646;
      }
      if (DAT_8238da80 == 1) {
        if (((DAT_8238da78 & 1) == 0) && (*(char *)(DAT_8238da94 + DAT_8238da78 * 4) != '\x04')) {
          FUN_88040378();
        }
        else {
          FUN_88040344();
        }
      }
      puVar2 = (undefined1 *)(DAT_8238da94 + DAT_8238da78 * 4);
      FUN_880403d8(*puVar2,puVar2[1],DAT_82019211);
      puVar2 = (undefined1 *)(DAT_8238da94 + DAT_8238da78 * 4);
      iVar3 = FUN_880403d8(*puVar2,puVar2[1],DAT_82019211);
      if (iVar3 == 4) goto LAB_88040682;
      DAT_8238da74 = 1;
      uVar1 = FUN_8803ea6c(0xd5);
      uVar4 = ((uint)*(byte *)(DAT_8238da94 + DAT_8238da78 * 4 + 2) << 0xe) / 100;
    }
    else {
      DAT_8238da90 = DAT_8238da90 + -1;
      if (DAT_8238da90 == 0) goto LAB_88040646;
      DAT_8238da78 = 0;
      DAT_8238da74 = 0;
      uVar1 = FUN_8803ea6c(0xd5);
      uVar4 = 0x4000;
    }
LAB_8804063c:
    FUN_822f40a8(uVar1,0x406,0,uVar4);
  }
  else {
LAB_88040646:
    DAT_8238da7c = 0;
    FUN_880403ac();
    FUN_82004e48(DAT_82019274,0,0,0);
    FUN_82004da0(3,DAT_82019275);
    FUN_88040344();
    FUN_880404cc(100);
    if (DAT_8238da88 != (code *)0x0) {
      (*DAT_8238da88)();
    }
  }
LAB_88040682:
                    /* WARNING: Could not recover jumptable at 0x88040688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880406bc (size 24 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_880406bc(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (param_1 & 0xff) - 0x23 & 0xff;
  uVar1 = 0;
  if (uVar2 < 0x3c) {
    uVar1 = (&DAT_88088350)[uVar2];
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880406d8 (size 34 bytes)
 * Callees : FUN_8804621c@0x8804621c, FUN_880464d0@0x880464d0, hal_KeyIrqMask@0x88046238
 * -------------------------------------------------------------------------- */
undefined4 FUN_880406d8(void)

{
  FUN_880464d0(0xf0,0x10);
  FUN_8804621c(0x88040701);
  hal_KeyIrqMask(5);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040700 (size 124 bytes)
 * Callees : FUN_822f3aa0@0x822f3aa0, FUN_8803c8f8@0x8803c8f8, FUN_880406bc@0x880406bc
 * -------------------------------------------------------------------------- */
void FUN_88040700(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  
  uVar1 = param_1 & 0xff;
  if (uVar1 == 0xff) {
    local_1c = 0xff;
    param_1 = 0xff;
  }
  else {
    local_1c = uVar1 >> 3;
    param_1 = param_1 & 7;
  }
  local_18 = param_2;
  local_20 = FUN_8803c8f8(uVar1);
  local_2c = FUN_880406bc(local_20);
  local_28 = local_1c << 8 | param_1;
  local_24 = local_20;
  if (((local_1c == 0xff) && (param_1 == 0xff)) || (uVar1 == 0xff)) {
    local_30 = 0x5a;
    if (local_18 != 0) {
      if (local_18 != 2) {
        return;
      }
      local_30 = 0x5c;
    }
    local_2c = 0x4b;
  }
  else {
    local_30 = 0x5a;
    if (local_18 != 0) {
      if (local_18 != 2) {
        return;
      }
      local_30 = 0x5c;
    }
  }
  FUN_822f3aa0(&local_30);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804077c (size 40 bytes)
 * Callees : FUN_822f4050@0x822f4050, FUN_8803ea6c@0x8803ea6c
 * -------------------------------------------------------------------------- */
void FUN_8804077c(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238da98 != '\0') {
    uVar1 = FUN_8803ea6c(0xd5);
    FUN_822f4050(uVar1,0x405);
    DAT_8238da98 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x880407a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880407a8 (size 68 bytes)
 * Callees : FUN_822f4050@0x822f4050, FUN_822f40a8@0x822f40a8, FUN_8803ea6c@0x8803ea6c
 * -------------------------------------------------------------------------- */
void FUN_880407a8(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238da98 != '\0') {
    uVar1 = FUN_8803ea6c(0xd5);
    FUN_822f4050(uVar1,0x405);
    DAT_8238da98 = '\0';
  }
  uVar1 = FUN_8803ea6c(0xd5);
  iVar2 = FUN_822f40a8(uVar1,0x405,0,0x3840000);
  if (iVar2 != 0) {
    DAT_8238da98 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x880407e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880407f4 (size 16 bytes)
 * Callees : FUN_88040ef8@0x88040ef8
 * -------------------------------------------------------------------------- */
void FUN_880407f4(void)

{
  FUN_88040ef8(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040804 (size 18 bytes)
 * Callees : FUN_88040ef8@0x88040ef8
 * -------------------------------------------------------------------------- */
void FUN_88040804(void)

{
  FUN_88040ef8(DAT_82019275);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804081c (size 16 bytes)
 * Callees : FUN_820066f4@0x820066f4
 * -------------------------------------------------------------------------- */
void FUN_8804081c(void)

{
  FUN_820066f4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804082c (size 38 bytes)
 * Strings : Illegal resource number %d
 * Callees : FUN_820065bc@0x820065bc, FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8804082c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x2f < param_1 + 0x28U) {
    FUN_88040318("Illegal resource number %d",param_1);
  }
  FUN_820065bc(param_1 + 0x28U);
                    /* WARNING: Could not recover jumptable at 0x8804084e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040858 (size 48 bytes)
 * Strings : Illegal resource number %d
 * Callees : FUN_82006aa8@0x82006aa8, FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_88040858(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x2f < param_1 + 0x28U) {
    FUN_88040318("Illegal resource number %d",param_1);
  }
  FUN_82006aa8(param_1 + 0x28U,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x88040884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804088c (size 30 bytes)
 * Callees : FUN_822f4130@0x822f4130
 * -------------------------------------------------------------------------- */
void FUN_8804088c(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0x38;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_822f4130(&local_18,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880408ac (size 26 bytes)
 * Callees : FUN_880406d8@0x880406d8
 * -------------------------------------------------------------------------- */
void FUN_880408ac(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238da99 == '\0') {
    DAT_8238da99 = '\x01';
    FUN_880406d8();
  }
                    /* WARNING: Could not recover jumptable at 0x880408c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880408cc (size 38 bytes)
 * Callees : FUN_822f54a4@0x822f54a4, FUN_880408ac@0x880408ac, FUN_8804399c@0x8804399c, FUN_88043a48@0x88043a48
 * -------------------------------------------------------------------------- */
undefined4 FUN_880408cc(void)

{
  FUN_8804399c(1);
  FUN_88043a48(0x8804088d);
  FUN_822f54a4();
  FUN_880408ac();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040904 (size 166 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_8200626c@0x8200626c, FUN_82006864@0x82006864, FUN_820068a0@0x820068a0, FUN_8803829c@0x8803829c, FUN_880461f4@0x880461f4, FUN_88076ce8@0x88076ce8
 * -------------------------------------------------------------------------- */
void FUN_88040904(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = FUN_8200626c();
  iVar2 = FUN_82006864();
  uVar1 = uVar1 & -(uint)(iVar2 == 0);
  FUN_81c03130(uVar1 | 0xffffff00);
  if (uVar1 < 4) {
    if (uVar1 < 2) {
      if (uVar1 != 0) goto LAB_8804099c;
      iVar2 = FUN_82006864();
      if ((iVar2 == 0) && (iVar2 = FUN_880461f4(), iVar2 == 0)) {
        uVar1 = FUN_8803829c();
        uVar3 = 2;
        if (uVar1 < 2) {
          FUN_81c03130(0xdeadca65);
          iVar2 = FUN_82006864();
          uVar3 = 1;
          if (iVar2 == 0) {
            FUN_820068a0();
            goto LAB_880409a2;
          }
          goto LAB_8804099e;
        }
      }
      else {
        uVar3 = 1;
      }
      DAT_820192bc = uVar3;
    }
    else {
      iVar2 = FUN_8803829c();
      if (9 < iVar2 - 2U) {
        DAT_820192bc = 0x10;
        goto LAB_880409a2;
      }
      DAT_820192bc = 2;
    }
    FUN_88076ce8();
  }
  else {
    uVar3 = 4;
    if (uVar1 != 4) {
LAB_8804099c:
      uVar3 = 8;
    }
LAB_8804099e:
    DAT_820192bc = uVar3;
  }
LAB_880409a2:
                    /* WARNING: Could not recover jumptable at 0x880409a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880409b4 (size 68 bytes)
 * Callees : FUN_822f3754@0x822f3754, FUN_88040904@0x88040904, FUN_880536b4@0x880536b4, FUN_88054050@0x88054050
 * -------------------------------------------------------------------------- */
undefined4 FUN_880409b4(void)

{
  undefined4 local_20;
  uint local_1c;
  
  FUN_880536b4(&local_20,0x10);
  local_20 = 0x33;
  FUN_88040904();
  local_1c = DAT_820192bc;
  local_20 = 0x33;
  if ((DAT_820192bc & 4) != 0) {
    FUN_88054050(DAT_820192bc & 0xff,&local_20);
  }
  FUN_822f3754(&local_20);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880409fc (size 68 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_820068a0@0x820068a0, FUN_820145e8@0x820145e8, FUN_82310f4c@0x82310f4c, FUN_880538f8@0x880538f8, FUN_88055bfc@0x88055bfc
 * -------------------------------------------------------------------------- */
undefined4 FUN_880409fc(void)

{
  undefined4 uVar1;
  
  FUN_880538f8();
  FUN_820145e8(7,0);
  uVar1 = 3;
  if (DAT_8238daec != '\x01') {
    uVar1 = 2;
  }
  FUN_82310f4c(uVar1);
  DAT_8238daec = 0;
  FUN_88055bfc();
  FUN_81c03130(0xdeadd0ff);
  FUN_820068a0();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040a48 (size 28 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_8200274c@0x8200274c, FUN_820145e8@0x820145e8
 * -------------------------------------------------------------------------- */
void FUN_88040a48(void)

{
  FUN_81c03130(0xaabb1212);
  FUN_820145e8(7,0);
  FUN_8200274c();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88040a68 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040a68(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040a6c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040a6c(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040a70 (size 16 bytes)
 * Callees : FUN_8804d9a0@0x8804d9a0
 * -------------------------------------------------------------------------- */
void FUN_88040a70(void)

{
  FUN_8804d9a0(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040a80 (size 16 bytes)
 * Callees : FUN_82000bdc@0x82000bdc
 * -------------------------------------------------------------------------- */
void FUN_88040a80(void)

{
  FUN_82000bdc();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040a90 (size 16 bytes)
 * Callees : FUN_8804db5c@0x8804db5c
 * -------------------------------------------------------------------------- */
void FUN_88040a90(void)

{
  FUN_8804db5c(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040aa0 (size 16 bytes)
 * Callees : FUN_82000bd0@0x82000bd0
 * -------------------------------------------------------------------------- */
void FUN_88040aa0(void)

{
  FUN_82000bd0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040ab0 (size 16 bytes)
 * Callees : FUN_82000bc4@0x82000bc4
 * -------------------------------------------------------------------------- */
void FUN_88040ab0(void)

{
  FUN_82000bc4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040ac0 (size 56 bytes)
 * Callees : FUN_82000cc8@0x82000cc8
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040ac0(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x200;
  FUN_82000cc8(&local_18,&local_14,&local_10,&local_c);
  *(undefined4 *)(param_1 + 4) = local_10;
  *(undefined4 *)(param_1 + 0xc) = local_18;
  *(undefined4 *)(param_1 + 8) = local_14;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040af8 (size 174 bytes)
 * Ghidra  : FUN_88040af8 -> inferred hal_flash_Write_88040af8
 * Strings : DRV_WriteFlash: write addr overflow,offset = 0x%x,iBaseAddr = 0x%x,size = 0x%x. | DRV_WriteFlash failed. addr = 0x%x,err code = %d. | DRV_WriteFlash: hal_flash_Write failed 1. addr = 0x%x,wsize = 0x%x,n = 0x%x,err code = %d.
 * Callees : FUN_82000bdc@0x82000bdc, FUN_82000cc8@0x82000cc8, FUN_82001364@0x82001364, FUN_82006e60@0x82006e60, FUN_8804dfb0@0x8804dfb0
 * -------------------------------------------------------------------------- */
void hal_flash_Write_88040af8(uint param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint local_30;
  int local_2c [5];
  undefined4 local_18;
  undefined4 *local_14;
  
  local_30 = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0x200;
  local_2c[3] = 0;
  FUN_82000cc8(&local_30,local_2c,local_2c + 1,local_2c + 2);
  if ((param_1 < local_30) || (local_30 + local_2c[0] < param_3 + param_1)) {
    FUN_82006e60("DRV_WriteFlash: write addr overflow,offset = 0x%x,iBaseAddr = 0x%x,size = 0x%x.",
                 param_1,local_30,param_3);
  }
  iVar1 = FUN_82000bdc();
  if (iVar1 == 0) {
    local_18 = *DAT_81c03320;
    local_14 = &DAT_81c03320;
    puVar2 = (undefined4 *)FUN_82001364(param_1,param_3,local_2c + 3,param_2);
    *(undefined4 *)*local_14 = local_18;
  }
  else {
    puVar2 = (undefined4 *)FUN_8804dfb0(param_1,param_3,local_2c + 3,param_2);
  }
  if (puVar2 == (undefined4 *)0x0) {
    if ((param_4 != (int *)0x0) && (*param_4 = local_2c[3], param_3 != local_2c[3])) {
      FUN_82006e60("DRV_WriteFlash: hal_flash_Write failed 1. addr = 0x%x,wsize = 0x%x,n = 0x%x,err code = %d."
                   ,param_1,param_3,local_2c[3],0);
    }
  }
  else {
    local_14 = puVar2;
    FUN_82006e60("DRV_WriteFlash failed. addr = 0x%x,err code = %d.",param_1,puVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x88040ba2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040bb8 (size 180 bytes)
 * Ghidra  : FUN_88040bb8 -> inferred hal_flash_Read_88040bb8
 * Strings : DRV_ReadFlash: read addr overflow,offset = 0x%x,iBaseAddr = 0x%x,size = 0x%x. | DRV_ReadFlash: hal_flash_Read failed 0.addr = 0x%x,rsize = 0x%x,n = 0x%x,err code = %d. | DRV_ReadFlash: hal_flash_Read failed 1. addr = 0x%x,rsize = 0x%x,n = 0x%x,err code = %d.
 * Callees : FUN_82000bdc@0x82000bdc, FUN_82000cc8@0x82000cc8, FUN_82000d70@0x82000d70, FUN_82006e60@0x82006e60, FUN_8804de98@0x8804de98
 * -------------------------------------------------------------------------- */
void hal_flash_Read_88040bb8(uint param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint local_30;
  int local_2c [5];
  int local_18;
  int local_14;
  
  local_30 = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0x200;
  local_2c[3] = 0;
  local_18 = *DAT_81c03320;
  FUN_82000cc8(&local_30,local_2c,local_2c + 1,local_2c + 2);
  if ((param_1 < local_30) || (local_30 + local_2c[0] < param_3 + param_1)) {
    FUN_82006e60("DRV_ReadFlash: read addr overflow,offset = 0x%x,iBaseAddr = 0x%x,size = 0x%x.",
                 param_1,local_30,param_3);
  }
  iVar1 = FUN_82000bdc();
  if (iVar1 == 0) {
    iVar1 = FUN_82000d70(param_1,param_3,local_2c + 3,param_2);
  }
  else {
    iVar1 = FUN_8804de98(param_1,param_3,local_2c + 3,param_2);
  }
  if (local_18 != 0) {
    *DAT_81c03320 = local_18;
  }
  if (iVar1 == 0) {
    if ((param_4 != (int *)0x0) && (*param_4 = local_2c[3], param_3 != local_2c[3])) {
      FUN_82006e60("DRV_ReadFlash: hal_flash_Read failed 1. addr = 0x%x,rsize = 0x%x,n = 0x%x,err code = %d."
                   ,param_1,param_3,local_2c[3],0);
    }
  }
  else {
    local_14 = iVar1;
    FUN_82006e60("DRV_ReadFlash: hal_flash_Read failed 0.addr = 0x%x,rsize = 0x%x,n = 0x%x,err code = %d."
                 ,param_1,param_3,local_2c[3],iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x88040c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040c7c (size 152 bytes)
 * Strings : DRV_EraseFlashSectorResume: erase addr(0x%x) overflow. | DRV_EraseFlashSectorResume.addr = 0x%x. | DRV_EraseFlashSectorResume failed. addr = 0x%x,err code = %d.
 * Callees : FUN_82000bdc@0x82000bdc, FUN_82000cc8@0x82000cc8, FUN_82001688@0x82001688, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
int FUN_88040c7c(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint local_28;
  int local_24;
  int local_20 [3];
  undefined4 *local_14;
  
  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
  local_20[1] = 0x200;
  FUN_82000cc8(&local_28,&local_24,local_20,local_20 + 1);
  if ((param_1 < local_28) || ((local_28 + local_24) - local_20[0] < param_1)) {
    FUN_82006e60("DRV_EraseFlashSectorResume: erase addr(0x%x) overflow.",param_1);
  }
  iVar1 = FUN_82000bdc();
  if (iVar1 != 0) {
    FUN_82006e60("DRV_EraseFlashSectorResume.addr = 0x%x.",param_1);
  }
  local_20[2] = *DAT_81c03320;
  local_14 = &DAT_81c03320;
  iVar2 = FUN_82001688(param_1,0,param_2);
  *(int *)*local_14 = local_20[2];
  iVar1 = 0;
  if (iVar2 != 0) {
    if (iVar2 == -6) {
      iVar1 = 0x65;
    }
    else {
      if (iVar2 != -5) {
        local_20[2] = iVar2;
        FUN_82006e60("DRV_EraseFlashSectorResume failed. addr = 0x%x,err code = %d.",param_1,iVar2);
        return local_20[2];
      }
      iVar1 = 0x66;
    }
    iVar1 = -iVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040d24 (size 164 bytes)
 * Strings : DRV_EraseFlashSectorFirst: erase addr(0x%x) overflow. | memd_CacheErase failed. addr = 0x%x,err code = %d. | DRV_EraseFlashSectorFirst failed. addr = 0x%x,err code = %d.
 * Callees : FUN_82000bdc@0x82000bdc, FUN_82000cc8@0x82000cc8, FUN_820018c0@0x820018c0, FUN_82006e60@0x82006e60, FUN_8804ddf4@0x8804ddf4
 * -------------------------------------------------------------------------- */
void FUN_88040d24(uint param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint local_28;
  int local_24;
  int local_20 [3];
  undefined4 *local_14;
  
  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
  local_20[1] = 0x200;
  FUN_82000cc8(&local_28,&local_24,local_20,local_20 + 1);
  if ((param_1 < local_28) || ((local_28 + local_24) - local_20[0] < param_1)) {
    FUN_82006e60("DRV_EraseFlashSectorFirst: erase addr(0x%x) overflow.",param_1);
  }
  iVar1 = FUN_82000bdc();
  if (iVar1 == 0) {
    local_20[2] = *DAT_81c03320;
    local_14 = &DAT_81c03320;
    iVar1 = FUN_820018c0(param_1,param_1 + local_20[0],param_2);
    *(int *)*local_14 = local_20[2];
    if (((iVar1 == 0) || (iVar1 == -6)) ||
       (pcVar2 = "DRV_EraseFlashSectorFirst failed. addr = 0x%x,err code = %d.", iVar1 == -5))
    goto LAB_88040dbc;
  }
  else {
    iVar1 = FUN_8804ddf4(param_1,param_1 + local_20[0],param_2);
    pcVar2 = "memd_CacheErase failed. addr = 0x%x,err code = %d.";
    if (iVar1 == 0) goto LAB_88040dbc;
  }
  FUN_82006e60(pcVar2,param_1,iVar1);
LAB_88040dbc:
                    /* WARNING: Could not recover jumptable at 0x88040dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040dd8 (size 112 bytes)
 * Strings : DRV_EraseFlashSector: erase addr(0x%x) overflow. | memd_FlashErase failed. addr = 0x%x,err code = %d.
 * Callees : FUN_82000cc8@0x82000cc8, FUN_82002128@0x82002128, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
int FUN_88040dd8(uint param_1)

{
  int iVar1;
  uint local_28;
  int local_24;
  int local_20 [5];
  
  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
  local_20[1] = 0x200;
  FUN_82000cc8(&local_28,&local_24,local_20,local_20 + 1);
  iVar1 = *DAT_81c03320;
  if ((param_1 < local_28) || ((local_28 + local_24) - local_20[0] < param_1)) {
    FUN_82006e60("DRV_EraseFlashSector: erase addr(0x%x) overflow.",param_1);
  }
  local_20[2] = FUN_82002128(param_1,param_1 + local_20[0]);
  if (iVar1 != 0) {
    *DAT_81c03320 = iVar1;
  }
  if (local_20[2] != 0) {
    FUN_82006e60("memd_FlashErase failed. addr = 0x%x,err code = %d.",param_1,local_20[2]);
  }
                    /* WARNING: Treating indirect jump as return */
  return local_20[2];
}

/* --------------------------------------------------------------------------
 * Address : 0x88040e54 (size 102 bytes)
 * Callees : FUN_82000cc8@0x82000cc8, FUN_82002128@0x82002128
 * -------------------------------------------------------------------------- */
void FUN_88040e54(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  int local_28;
  uint local_24;
  uint local_20 [5];
  
  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  iVar2 = *DAT_81c03320;
  FUN_82000cc8(&local_28,&local_24,local_20,local_20 + 1);
  uVar3 = 0;
  if (local_20[0] == 0) {
    trap(7);
  }
  else {
    in_lo = local_24 / local_20[0];
  }
  local_20[2] = in_lo;
  while ((uVar3 < local_20[2] &&
         (iVar1 = uVar3 * local_20[0] + local_28, iVar1 = FUN_82002128(iVar1,iVar1 + local_20[0]),
         iVar1 == 0))) {
    uVar3 = uVar3 + 1;
  }
  if (iVar2 != 0) {
    *DAT_81c03320 = iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x88040eb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040ec0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040ec0(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040ec4 (size 42 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040ec4(uint param_1,undefined1 *param_2)

{
  if (0x20 < (param_1 & 0xff)) {
    return 0x4080002;
  }
  if (*(int *)(&DAT_8238daf8 + (param_1 & 0xff) * 4) == 1) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040ef8 (size 32 bytes)
 * Callees : FUN_82014254@0x82014254
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040ef8(undefined1 param_1)

{
  FUN_82014254(1,param_1);
  DAT_82019275 = param_1;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040f1c (size 50 bytes)
 * Callees : FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040f1c(uint param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_1 & 0xff) < 0x21) {
    if (param_2 == '\x01') {
      FUN_81c054b0();
    }
    else {
      FUN_81c05440(param_1 & 0xff | 0x20000);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x4080002;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040f58 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88040f58(uint param_1,char param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 0x21) {
    if (param_2 == '\x01') {
      FUN_82007150(param_1 + 0x20000);
      *(undefined4 *)(&DAT_8238daf8 + param_1 * 4) = 1;
    }
    else {
      FUN_82007100(param_1 + 0x20000);
      *(undefined4 *)(&DAT_8238daf8 + param_1 * 4) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88040f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040f5c (size 66 bytes)
 * Callees : FUN_82007100@0x82007100, FUN_82007150@0x82007150
 * -------------------------------------------------------------------------- */
void FUN_88040f5c(uint param_1,uint param_2)

{
  uint in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 0x21) {
    if ((in_v0 & param_2) == 1) {
      FUN_82007150(param_1 + 0x20000);
      *(undefined4 *)(&DAT_8238daf8 + param_1 * 4) = 1;
    }
    else {
      FUN_82007100(param_1 + 0x20000);
      *(undefined4 *)(&DAT_8238daf8 + param_1 * 4) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88040f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88040fac (size 34 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88040fac(uint param_1)

{
  if ((param_1 == 0) || (DAT_8238dcc4 <= param_1)) {
    return 0xfffffc16;
  }
  return *(undefined4 *)(DAT_8238dcc0 + param_1 * 0x54 + 0x1c);
}

/* --------------------------------------------------------------------------
 * Address : 0x88040fd8 (size 40 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88040fd8(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 1;
  iVar2 = DAT_8238dcc0;
  while ((uVar3 < DAT_8238dcc4 &&
         (piVar1 = (int *)(iVar2 + 100), iVar2 = iVar2 + 0x54, *piVar1 != param_1))) {
    uVar3 = uVar3 + 1;
  }
  return (int)(-(DAT_8238dcc4 ^ uVar3) | DAT_8238dcc4 ^ uVar3) >> 0x1f & uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041034 (size 42 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88041034(int *param_1,int *param_2)

{
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    return 0xfffffc17;
  }
  if ((DAT_8238dcc8 == 0) || (DAT_8238dccc == 0)) {
    return 0xfffffc12;
  }
  *param_2 = DAT_8238dcc8;
  *param_1 = DAT_8238dccc;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041068 (size 24 bytes)
 * Callees : FUN_8200ba10@0x8200ba10
 * -------------------------------------------------------------------------- */
void FUN_88041068(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd0 != 0) {
    FUN_8200ba10(DAT_8238dcd0 & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x8804107c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041084 (size 24 bytes)
 * Callees : FUN_8200b7c4@0x8200b7c4
 * -------------------------------------------------------------------------- */
void FUN_88041084(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd0 != 0) {
    FUN_8200b7c4(DAT_8238dcd0 & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x88041098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880410a0 (size 20 bytes)
 * Callees : FUN_8200e990@0x8200e990
 * -------------------------------------------------------------------------- */
void FUN_880410a0(void)

{
  DAT_8238dcd0 = FUN_8200e990(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880410b8 (size 24 bytes)
 * Callees : FUN_88055318@0x88055318, FUN_880557a8@0x880557a8
 * -------------------------------------------------------------------------- */
undefined4 FUN_880410b8(void)

{
  FUN_880557a8();
  FUN_88055318();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880410d0 (size 452 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_88041068@0x88041068, FUN_88041084@0x88041084, FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_880410d0(uint param_1,uint param_2,int param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar5;
  uint uVar6;
  int local_230;
  uint local_22c;
  int aiStack_228 [128];
  uint local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  int *local_18;
  
  if ((((param_1 == 0) || (DAT_8238dcc4 <= param_1)) || (param_3 == 0)) || (param_5 == (uint *)0x0))
  goto LAB_8804128a;
  FUN_81e038f0(aiStack_228,0,0x200);
  local_22c = 0;
  local_230 = 0;
  FUN_88041084();
  local_24 = param_1 * 0x54;
  iVar2 = (**(code **)(DAT_8238dcc0 + local_24 + 0x34))
                    (*(undefined4 *)(DAT_8238dcc0 + local_24 + 0x14),&local_230,&local_22c);
  if (iVar2 != 0) {
    FUN_88041068();
    goto LAB_8804128a;
  }
  lVar1 = (longlong)(int)local_22c * (longlong)local_230;
  uVar6 = (uint)lVar1;
  if (uVar6 <= param_2) {
    FUN_88041068();
    goto LAB_8804128a;
  }
  if (uVar6 < param_4 + param_2) {
    param_4 = uVar6 - param_2;
  }
  if (local_22c == 0) {
    trap(7);
  }
  else {
    lVar1 = CONCAT44(param_2 % local_22c,param_2 / local_22c);
  }
  iVar2 = (int)((ulonglong)lVar1 >> 0x20);
  uVar5 = (undefined4)lVar1;
  local_20 = uVar5;
  if (iVar2 == 0) {
    local_28 = param_2;
LAB_8804120a:
    while( true ) {
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar6 = (uint)lVar1;
      if (param_4 < uVar4 + local_22c) break;
      local_18 = aiStack_228;
      local_1c = local_22c;
      FUN_88053664(local_18,param_3 + uVar4,0x200);
      if (local_1c == 0) {
        trap(7);
      }
      else {
        uVar6 = local_28 / local_1c;
      }
      iVar2 = (**(code **)(DAT_8238dcc0 + local_24 + 0x2c))
                        (*(undefined4 *)(DAT_8238dcc0 + local_24 + 0x14),uVar6,local_18);
      if (iVar2 != 0) goto LAB_8804126c;
      lVar1 = CONCAT44(uVar4 + local_22c,uVar6);
      local_28 = local_28 + local_22c;
    }
    if (uVar4 < param_4) {
      if (local_22c == 0) {
        trap(7);
      }
      else {
        uVar6 = local_28 / local_22c;
      }
      local_18 = &DAT_8238dcc0;
      local_28 = uVar6;
      iVar2 = (**(code **)(DAT_8238dcc0 + local_24 + 0x28))
                        (*(undefined4 *)(DAT_8238dcc0 + local_24 + 0x14),uVar6,aiStack_228);
      if (iVar2 != 0) goto LAB_8804123a;
      FUN_88053664(aiStack_228,param_3 + uVar4,param_4 - uVar4);
      iVar2 = (**(code **)(*local_18 + local_24 + 0x2c))
                        (*(undefined4 *)(*local_18 + local_24 + 0x14),local_28,aiStack_228);
      uVar4 = (param_4 - uVar4) + uVar4;
      if (iVar2 != 0) goto LAB_8804126c;
    }
    *param_5 = uVar4;
    FUN_88041068();
  }
  else {
    local_18 = aiStack_228;
    iVar3 = (**(code **)(DAT_8238dcc0 + local_24 + 0x28))
                      (*(undefined4 *)(DAT_8238dcc0 + local_24 + 0x14),uVar5,local_18);
    if (iVar3 == 0) {
      if (local_22c < param_4 + iVar2) {
        FUN_88053664((int)local_18 + iVar2,param_3,local_22c - iVar2);
        uVar6 = local_22c - iVar2;
      }
      else {
        FUN_88053664((int)local_18 + iVar2,param_3,param_4);
        uVar6 = param_4;
      }
      local_28 = uVar6 + param_2;
      iVar2 = (**(code **)(DAT_8238dcc0 + local_24 + 0x2c))
                        (*(undefined4 *)(DAT_8238dcc0 + local_24 + 0x14),local_20,aiStack_228);
      lVar1 = CONCAT44(uVar6,uVar5);
      if (iVar2 == 0) goto LAB_8804120a;
LAB_8804126c:
      FUN_88041068();
      goto LAB_8804128a;
    }
LAB_8804123a:
    FUN_88041068();
  }
LAB_8804128a:
                    /* WARNING: Could not recover jumptable at 0x88041290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804129c (size 358 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_88041068@0x88041068, FUN_88041084@0x88041084, FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_8804129c(uint param_1,undefined1 *param_2,int param_3,uint param_4,uint *param_5)

{
  undefined1 *puVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar6;
  uint uVar7;
  int local_220;
  uint local_21c;
  undefined1 auStack_218 [512];
  int local_18;
  undefined1 *local_14;
  
  if ((((param_1 == 0) || (DAT_8238dcc4 <= param_1)) || (param_3 == 0)) || (param_5 == (uint *)0x0))
  goto LAB_880413f8;
  FUN_81e038f0(auStack_218,0,0x200);
  local_21c = 0;
  local_220 = 0;
  FUN_88041084();
  local_18 = param_1 * 0x54;
  iVar3 = (**(code **)(DAT_8238dcc0 + local_18 + 0x34))
                    (*(undefined4 *)(DAT_8238dcc0 + local_18 + 0x14),&local_220,&local_21c);
  if (iVar3 != 0) {
    FUN_88041068();
    goto LAB_880413f8;
  }
  lVar2 = (longlong)(int)local_21c * (longlong)local_220;
  puVar1 = (undefined1 *)lVar2;
  if (puVar1 <= param_2) {
    FUN_88041068();
    goto LAB_880413f8;
  }
  if (puVar1 < param_2 + param_4) {
    param_4 = (int)puVar1 - (int)param_2;
  }
  if (local_21c == 0) {
    trap(7);
  }
  else {
    lVar2 = CONCAT44((uint)param_2 % local_21c,(uint)param_2 / local_21c);
  }
  iVar3 = (int)((ulonglong)lVar2 >> 0x20);
  uVar6 = (undefined4)lVar2;
  if (iVar3 == 0) {
LAB_8804139e:
    while( true ) {
      uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar7 = (uint)lVar2;
      if (param_4 < uVar5 + local_21c) break;
      if (local_21c == 0) {
        trap(7);
      }
      else {
        uVar7 = (uint)param_2 / local_21c;
      }
      local_14 = param_2;
      iVar3 = (**(code **)(DAT_8238dcc0 + local_18 + 0x28))
                        (*(undefined4 *)(DAT_8238dcc0 + local_18 + 0x14),uVar7,param_3 + uVar5);
      if (iVar3 != 0) goto LAB_880413ca;
      param_2 = local_14 + local_21c;
      lVar2 = CONCAT44(uVar5 + local_21c,uVar7);
    }
    if (uVar5 < param_4) {
      if (local_21c == 0) {
        trap(7);
      }
      else {
        uVar7 = (uint)param_2 / local_21c;
      }
      local_14 = auStack_218;
      iVar3 = (**(code **)(DAT_8238dcc0 + local_18 + 0x28))
                        (*(undefined4 *)(DAT_8238dcc0 + local_18 + 0x14),uVar7,local_14);
      if (iVar3 != 0) goto LAB_880413ca;
      FUN_88053664(param_3 + uVar5,local_14,param_4 - uVar5);
      uVar5 = (param_4 - uVar5) + uVar5;
    }
    *param_5 = uVar5;
    FUN_88041068();
  }
  else {
    local_14 = auStack_218;
    iVar4 = (**(code **)(DAT_8238dcc0 + local_18 + 0x28))
                      (*(undefined4 *)(DAT_8238dcc0 + local_18 + 0x14),uVar6,local_14);
    if (iVar4 == 0) {
      if (local_21c < param_4 + iVar3) {
        FUN_88053664(param_3,local_14 + iVar3,local_21c - iVar3);
        lVar2 = CONCAT44(local_21c - iVar3,uVar6);
        param_2 = param_2 + (local_21c - iVar3);
      }
      else {
        FUN_88053664(param_3,local_14 + iVar3,param_4);
        lVar2 = CONCAT44(param_4,uVar6);
        param_2 = param_2 + param_4;
      }
      goto LAB_8804139e;
    }
LAB_880413ca:
    FUN_88041068();
  }
LAB_880413f8:
                    /* WARNING: Could not recover jumptable at 0x880413fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804140c (size 62 bytes)
 * Callees : FUN_88053178@0x88053178
 * -------------------------------------------------------------------------- */
void FUN_8804140c(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = 1;
  iVar3 = DAT_8238dcc0;
  while ((uVar2 < DAT_8238dcc4 &&
         (piVar1 = (int *)(iVar3 + 100), iVar3 = iVar3 + 0x54, *piVar1 != 0))) {
    uVar2 = uVar2 + 1;
  }
  if (DAT_8238dcc4 != uVar2) {
    FUN_88053178(param_1,DAT_8238dcc0 + uVar2 * 0x54);
  }
                    /* WARNING: Could not recover jumptable at 0x88041446. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041454 (size 52 bytes)
 * Callees : FUN_88053178@0x88053178
 * -------------------------------------------------------------------------- */
void FUN_88041454(uint param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_1 != 0) && (param_1 < DAT_8238dcc4)) && (param_2 != 0)) {
    FUN_88053178(param_2,DAT_8238dcc0 + param_1 * 0x54);
  }
                    /* WARNING: Could not recover jumptable at 0x88041484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041490 (size 126 bytes)
 * Callees : FUN_88053148@0x88053148
 * -------------------------------------------------------------------------- */
int FUN_88041490(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  
  if (param_1 != 0) {
    local_20 = 0;
    local_1c = 0;
    for (uVar2 = 1; uVar2 < DAT_8238dcc4; uVar2 = uVar2 + 1) {
      local_18 = uVar2 * 0x54;
      local_14 = &DAT_8238dcc0;
      iVar1 = FUN_88053148(param_1,DAT_8238dcc0 + local_18);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*local_14 + local_18 + 0x34))
                          (*(undefined4 *)(*local_14 + local_18 + 0x14),&local_20,&local_1c);
        if (iVar1 != 0) {
          iVar1 = 0x3ee;
          goto LAB_88041502;
        }
        *param_2 = local_20;
        *param_3 = local_1c;
        break;
      }
    }
    if (uVar2 != DAT_8238dcc4) {
      return 0;
    }
  }
  iVar1 = 0x3eb;
LAB_88041502:
                    /* WARNING: Treating indirect jump as return */
  return -iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041518 (size 68 bytes)
 * Callees : FUN_88053148@0x88053148
 * -------------------------------------------------------------------------- */
uint FUN_88041518(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (param_1 != 0) {
    while ((uVar2 < DAT_8238dcc4 &&
           (iVar1 = FUN_88053148(param_1,DAT_8238dcc0 + uVar2 * 0x54), iVar1 != 0))) {
      uVar2 = uVar2 + 1;
    }
    if (DAT_8238dcc4 != uVar2) {
      return uVar2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041564 (size 630 bytes)
 * Strings : DSM_DevInit:1. malloc(0x%x) failed. | DSM_DevInit: 2.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_8803c93c@0x8803c93c, FUN_8803d6a0@0x8803d6a0, FUN_8803d774@0x8803d774, FUN_88040234@0x88040234, FUN_880410a0@0x880410a0, FUN_88053148@0x88053148, FUN_88053178@0x88053178
 * -------------------------------------------------------------------------- */
void FUN_88041564(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_38;
  int local_34;
  int local_30 [2];
  uint local_28;
  uint *local_24;
  uint local_20;
  uint *local_1c;
  int *local_18;
  int *local_14;
  
  FUN_880410a0();
  local_24 = (uint *)FUN_8803c93c();
  local_20 = *local_24;
  uVar2 = (local_20 + 1) * 0x54;
  DAT_8238dcc0 = FUN_88040234(uVar2);
  if (DAT_8238dcc0 == 0) {
    pcVar1 = "DSM_DevInit:1. malloc(0x%x) failed.";
  }
  else {
    FUN_88053698(DAT_8238dcc0,0,uVar2 & 0xffff);
    local_28 = 1;
    puVar4 = local_24;
    for (uVar2 = 0; uVar2 < local_20; uVar2 = uVar2 + 1) {
      local_14 = (int *)(local_28 * 0x54);
      local_1c = local_24 + uVar2 * 8 + 1;
      local_18 = &DAT_8238dcc0;
      FUN_88053178(DAT_8238dcc0 + (int)local_14,local_1c);
      *(undefined4 *)((int)local_14 + *local_18 + 0x14) = 0xffffffff;
      *(uint *)((int)local_14 + *local_18 + 0x10) = puVar4[8];
      *(undefined4 *)((int)local_14 + *local_18 + 0x18) = 1;
      *(uint *)((int)local_14 + *local_18 + 0x1c) = puVar4[5];
      if (puVar4[5] == 0) {
        *(undefined4 *)((int)local_14 + *local_18 + 0x20) = 0x8805563d;
        *(undefined4 *)((int)local_14 + *local_18 + 0x24) = 0x88055275;
        *(undefined4 *)((int)local_14 + *local_18 + 0x28) = 0x880557c9;
        *(undefined4 *)((int)local_14 + *local_18 + 0x2c) = 0x88055841;
        *(undefined4 *)((int)local_14 + *local_18 + 0x30) = 0x880556d5;
        *(undefined4 *)((int)local_14 + *local_18 + 0x34) = 0x88055285;
        *(undefined4 *)((int)local_14 + *local_18 + 0x38) = 0x88055311;
        *(undefined4 *)((int)local_14 + *local_18 + 0x3c) = 0x88055305;
        *(undefined4 *)((int)local_14 + *local_18 + 0x40) = 0x8805530d;
        *(undefined4 *)((int)local_14 + *local_18 + 0x44) = 0x88055309;
        *(undefined4 *)((int)local_14 + *local_18 + 0x48) = 0x88055301;
        *(undefined4 *)((int)local_14 + *local_18 + 0x4c) = 0x880552fd;
        *(undefined4 *)((int)local_14 + *local_18 + 0x50) = 0x88055315;
        iVar3 = FUN_88053148(local_1c,&DAT_88088764);
        if (iVar3 == 0) {
          local_34 = iVar3;
          local_30[0] = iVar3;
          FUN_8803d6a0(0x88055841,0x880557c9);
          FUN_88055284(uVar2,&local_34,local_30);
          FUN_8803d774(uVar2,local_34,local_30[0]);
        }
      }
      else {
        *(undefined4 *)((int)local_14 + *local_18 + 0x20) = 0x8805b301;
        *(undefined4 *)((int)local_14 + *local_18 + 0x24) = 0x8805ae01;
        *(undefined4 *)((int)local_14 + *local_18 + 0x28) = 0x8805b22d;
        *(undefined4 *)((int)local_14 + *local_18 + 0x2c) = 0x8805b0e9;
        *(undefined4 *)((int)local_14 + *local_18 + 0x34) = 0x8805b09d;
        *(undefined4 *)((int)local_14 + *local_18 + 0x38) = 0x8805ad25;
        *(undefined4 *)((int)local_14 + *local_18 + 0x3c) = 0x8805acf9;
        *(undefined4 *)((int)local_14 + *local_18 + 0x40) = 0x8805af89;
        *(undefined4 *)((int)local_14 + *local_18 + 0x44) = 0x8805accd;
        *(undefined4 *)((int)local_14 + *local_18 + 0x48) = 0x8805aead;
        *(undefined4 *)((int)local_14 + *local_18 + 0x4c) = 0x8805b019;
        *(undefined4 *)((int)local_14 + *local_18 + 0x50) = 0x8805b065;
      }
      local_18 = &DAT_8238dcc0;
      iVar3 = (**(code **)(DAT_8238dcc0 + (int)local_14 + 0x20))
                        (DAT_8238dcc0 + (int)local_14,&local_38);
      if (iVar3 == 0) {
        *(undefined4 *)((int)local_14 + *local_18 + 0x18) = 0;
        *(undefined4 *)((int)local_14 + *local_18 + 0x14) = local_38;
        local_28 = local_28 + 1;
      }
      puVar4 = puVar4 + 8;
    }
    DAT_8238dcc4 = local_28;
    DAT_8238dccc = local_28 - 1;
    if (DAT_8238dccc == 0) goto LAB_880417d0;
    DAT_8238dcc8 = FUN_88040234(DAT_8238dccc * 0x1c);
    if (DAT_8238dcc8 != 0) {
      iVar3 = 0;
      FUN_88053698(DAT_8238dcc8,0,DAT_8238dccc * 0x1c & 0xffff);
      for (uVar2 = 1; uVar2 < DAT_8238dcc4; uVar2 = uVar2 + 1) {
        local_18 = (int *)(uVar2 * 0x54);
        *(uint *)(DAT_8238dcc8 + iVar3) = uVar2;
        local_14 = &DAT_8238dcc8;
        local_1c = (uint *)&DAT_8238dcc0;
        FUN_88053178(DAT_8238dcc8 + iVar3 + 4,DAT_8238dcc0 + (int)local_18);
        *(undefined4 *)(*local_14 + iVar3 + 0x14) =
             *(undefined4 *)((int)local_18 + *local_1c + 0x1c);
        *(undefined4 *)(*local_14 + iVar3 + 0x18) =
             *(undefined4 *)((int)local_18 + *local_1c + 0x10);
        iVar3 = iVar3 + 0x1c;
      }
      goto LAB_880417d0;
    }
    pcVar1 = "DSM_DevInit: 2.malloc(0x%x) failed.";
    uVar2 = DAT_8238dccc * 0x1c;
  }
  FUN_82006e60(pcVar1,uVar2);
LAB_880417d0:
                    /* WARNING: Could not recover jumptable at 0x880417d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804185c (size 26 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804185c(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (param_2 <= uVar1) {
      return 1;
    }
    if (*(char *)(param_1 + uVar1) != -1) break;
    uVar1 = uVar1 + 1;
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041878 (size 14 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_88041878(void)

{
  return DAT_8238dcd4 == '\x01';
}

/* --------------------------------------------------------------------------
 * Address : 0x8804188c (size 26 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8804188c(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((DAT_8238dcd4 != '\0') && ((_DAT_8238dcd4 & 0xffff00) != 0x10000)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880418b4 (size 42 bytes)
 * Callees : FUN_8804d9a0@0x8804d9a0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880418b4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_8238dcd4 != '\0') && ((_DAT_8238dcd4 & 0xffff00) == 0x10000)) {
    FUN_8804d9a0(2);
  }
                    /* WARNING: Could not recover jumptable at 0x880418da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880418ec (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880418ec(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd7 != '\0') {
    FUN_8200b7c4();
  }
                    /* WARNING: Could not recover jumptable at 0x880418fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880418f0 (size 18 bytes)
 * Callees : FUN_8200b7c4@0x8200b7c4
 * -------------------------------------------------------------------------- */
void FUN_880418f0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    FUN_8200b7c4();
  }
                    /* WARNING: Could not recover jumptable at 0x880418fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041908 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88041908(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd7 != '\0') {
    FUN_8200ba10();
  }
                    /* WARNING: Could not recover jumptable at 0x8804191a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804190c (size 18 bytes)
 * Callees : FUN_8200ba10@0x8200ba10
 * -------------------------------------------------------------------------- */
void FUN_8804190c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    FUN_8200ba10();
  }
                    /* WARNING: Could not recover jumptable at 0x8804191a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041924 (size 40 bytes)
 * Callees : FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_88041924(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd4 != '\0') {
    FUN_88053664(param_3,&DAT_8238dcfc + param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x88041948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041954 (size 74 bytes)
 * Callees : FUN_880418ec@0x880418ec, FUN_88041908@0x88041908, FUN_88053664@0x88053664, FUN_88055700@0x88055700
 * -------------------------------------------------------------------------- */
void FUN_88041954(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd4 != '\0') {
    FUN_880418ec();
    FUN_88053664(&DAT_8238dcfc + param_1,param_3,param_2);
    DAT_8238dcd6 = 2;
    DAT_8238dcd5 = 1;
    FUN_88041908();
    FUN_88055700();
  }
                    /* WARNING: Could not recover jumptable at 0x8804199a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880419a8 (size 60 bytes)
 * Callees : FUN_880418ec@0x880418ec, FUN_88041908@0x88041908, FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_880419a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd4 != '\0') {
    FUN_880418ec();
    FUN_88053664(param_3,&DAT_8238dcfc + param_1,param_2);
    FUN_88041908();
  }
                    /* WARNING: Could not recover jumptable at 0x880419e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880419ec (size 64 bytes)
 * Callees : FUN_82000cc8@0x82000cc8
 * -------------------------------------------------------------------------- */
void FUN_880419ec(void)

{
  uint in_lo;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  FUN_82000cc8(&local_18,&local_14,local_10,local_10 + 1);
  if (local_10[0] == 0) {
    trap(7);
  }
  else {
    in_lo = 0x2000 / local_10[0];
  }
  DAT_8238dce4 = local_10[0];
  DAT_8238dce0 = 0x3fe000;
  DAT_8238dce8 = in_lo;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041a38 (size 72 bytes)
 * Callees : FUN_8805812c@0x8805812c
 * -------------------------------------------------------------------------- */
void FUN_88041a38(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((*param_1 == -0x53ffe00) && ((param_1[0xfd] & 1U) == 0)) && (~param_1[0xff] == param_1[0xfe])
     ) {
    FUN_8805812c(param_1,0x3f8);
  }
                    /* WARNING: Could not recover jumptable at 0x88041a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041b00 (size 46 bytes)
 * Callees : FUN_88041a84@0x88041a84
 * -------------------------------------------------------------------------- */
void FUN_88041b00(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < DAT_8238dcf0) {
    FUN_88041a84(param_1 * DAT_8238dcec + DAT_8238dce0);
  }
                    /* WARNING: Could not recover jumptable at 0x88041b2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041d40 (size 98 bytes)
 * Callees : FUN_8200e990@0x8200e990, FUN_880419ec@0x880419ec, FUN_88041c70@0x88041c70
 * -------------------------------------------------------------------------- */
undefined4 FUN_88041d40(void)

{
  DAT_8238dcd7 = FUN_8200e990(1);
  FUN_880419ec();
  DAT_8238dcec = 0x400;
  DAT_8238dcf0 = (uint)(DAT_8238dce4 * DAT_8238dce8) >> 10;
  DAT_8238dcf4 = FUN_88041c70(&DAT_8238dcfc);
  if (DAT_8238dcf4 == -1) {
    DAT_8238dcf4 = -1;
    DAT_8238dcf8 = 0xffffffff;
  }
  else {
    DAT_8238dcf8 = DAT_8238e0f0;
  }
  DAT_8238dcd8 = DAT_8238dcf4;
  DAT_8238dcd5 = 0;
  DAT_8238dcd6 = 1;
  DAT_8238dcdc = 0xffffffff;
  DAT_8238dcd4 = 1;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041dac (size 78 bytes)
 * Callees : FUN_8804185c@0x8804185c, FUN_88041b34@0x88041b34
 * -------------------------------------------------------------------------- */
void FUN_88041dac(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [2];
  uint local_18;
  
  uVar3 = DAT_8238dcf0 >> 1;
  uVar2 = 0;
  while (uVar2 < uVar3) {
    local_20[0] = 0;
    local_18 = uVar2;
    FUN_88041b34(param_1,&DAT_8238e0fc,0x400,local_20);
    iVar1 = FUN_8804185c(&DAT_8238e0fc,0x400);
    if (iVar1 == 0) break;
    param_1 = param_1 + 0x400;
    uVar2 = local_18 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x88041df6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88041edc (size 52 bytes)
 * Callees : FUN_88041e04@0x88041e04
 * -------------------------------------------------------------------------- */
void FUN_88041edc(uint param_1,undefined1 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < DAT_8238dcf0) {
    FUN_88041e04(param_1 * DAT_8238dcec + DAT_8238dce0,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x88041f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042158 (size 80 bytes)
 * Callees : FUN_880418ec@0x880418ec, FUN_88041908@0x88041908, FUN_88042040@0x88042040, FUN_88055700@0x88055700
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88042158(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd4 != '\0') {
    FUN_880418ec();
    if ((_DAT_8238dcd4 & 0xffff00) != 0x10000) {
      do {
        do {
          FUN_88042040(param_1);
        } while (DAT_8238dcd5 == '\x01');
      } while (DAT_8238dcd6 != '\x01');
      FUN_88055700();
    }
    FUN_88041908();
  }
                    /* WARNING: Could not recover jumptable at 0x880421a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880421b4 (size 64 bytes)
 * Callees : FUN_88042040@0x88042040, FUN_88053664@0x88053664
 * -------------------------------------------------------------------------- */
void FUN_880421b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238dcd4 != '\0') {
    FUN_88053664(&DAT_8238dcfc + param_1,param_3,param_2);
    DAT_8238dcd5 = '\x01';
    DAT_8238dcd6 = 2;
    do {
      FUN_88042040(0);
    } while (DAT_8238dcd5 == '\x01');
  }
                    /* WARNING: Could not recover jumptable at 0x880421f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042230 (size 46 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88042230(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = DAT_8238e794;
  while( true ) {
    if (DAT_82019510 <= iVar2) {
      return 0xfffe7576;
    }
    if (param_1 == *piVar1) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x1f;
  }
  *param_2 = (int)piVar1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042280 (size 24 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88042280(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    for (iVar1 = *param_1; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
      if (iVar1 == param_2) {
        return 1;
      }
    }
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880422b8 (size 46 bytes)
 * Callees : FUN_88040118@0x88040118
 * -------------------------------------------------------------------------- */
void FUN_880422b8(int *param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar1 = *param_1;
    while (iVar1 != 0) {
      if (iVar1 == param_2) {
        *param_1 = *(int *)(iVar1 + 0x14);
        FUN_88040118(iVar1);
        break;
      }
      param_1 = (int *)(iVar1 + 0x14);
      iVar1 = *(int *)(iVar1 + 0x14);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880422e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880422ec (size 46 bytes)
 * Strings : fs_alloc_fd: 1.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040234@0x88040234, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_880422ec(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88040234(0x18);
  if (iVar1 == 0) {
    FUN_82006e60("fs_alloc_fd: 1.malloc(0x%x) failed.",0x18);
  }
  else {
    FUN_88053698(iVar1,0,0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x88042316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042320 (size 652 bytes)
 * Strings : fs_GlobalVarInit: 1.malloc(0x%x) failed. | fs_GlobalVarInit: 2.malloc(0x%x) failed. | fs_GlobalVarInit: 3.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88041034@0x88041034, FUN_88053178@0x88053178, FUN_88053698@0x88053698, thunk_FUN_880536d2@0x880536c8
 * -------------------------------------------------------------------------- */
undefined4 FUN_88042320(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  
  local_28 = 0;
  local_24 = 0;
  iVar2 = FUN_88041034(&local_24,&local_28);
  if (iVar2 != 0) {
    return 0xffbfe980;
  }
  iVar2 = 0;
  iVar8 = local_28;
  for (uVar3 = 0; uVar3 < local_24; uVar3 = uVar3 + 1) {
    iVar2 = iVar2 + (uint)(*(uint *)(iVar8 + 0x18) < 2);
    iVar8 = iVar8 + 0x1c;
  }
  DAT_82019510 = iVar2;
  if (iVar2 == 0) {
LAB_880425a0:
    uVar7 = 0;
  }
  else {
    DAT_8238e79c = FUN_88040234(iVar2 * 0x18);
    if (DAT_8238e79c == 0) {
      FUN_82006e60("fs_GlobalVarInit: 1.malloc(0x%x) failed.",iVar2 * 0x18);
      return 0xffbfe9a7;
    }
    iVar8 = 0;
    for (uVar3 = 0; uVar3 < local_24; uVar3 = uVar3 + 1) {
      piVar6 = (int *)(uVar3 * 0x1c);
      if (*(int *)((int)piVar6 + local_28 + 0x18) == 0) {
        local_1c = (int *)(iVar8 * 0x18);
        local_20 = uVar3;
        local_18 = piVar6;
        FUN_88053178(DAT_8238e79c + (int)local_1c,(int)piVar6 + local_28 + 4);
        *(uint *)((int)local_1c + DAT_8238e79c + 0x10) =
             (uint)(*(int *)((int)local_18 + local_28 + 0x14) != 0);
        *(undefined1 *)((int)local_1c + DAT_8238e79c + 0x14) = 1;
        iVar8 = iVar8 + 1;
        uVar3 = local_20;
        piVar6 = local_18;
      }
      if (*(int *)((int)piVar6 + local_28 + 0x18) == 1) {
        local_1c = (int *)(iVar8 * 0x18);
        local_20 = uVar3;
        local_18 = piVar6;
        FUN_88053178(DAT_8238e79c + (int)local_1c,(int)piVar6 + local_28 + 4);
        *(uint *)((int)local_1c + DAT_8238e79c + 0x10) =
             (uint)(*(int *)((int)local_18 + local_28 + 0x14) != 0);
        *(undefined1 *)((int)local_1c + DAT_8238e79c + 0x14) = 0;
        iVar8 = iVar8 + 1;
        uVar3 = local_20;
      }
    }
    iVar2 = iVar2 * 0x410;
    DAT_82399918 = FUN_88040234(iVar2);
    if (DAT_82399918 == 0) {
      pcVar5 = "fs_GlobalVarInit: 2.malloc(0x%x) failed.";
    }
    else {
      iVar2 = 0;
      for (uVar3 = 0; uVar3 < local_24; uVar3 = uVar3 + 1) {
        puVar4 = (undefined4 *)(local_28 + uVar3 * 0x1c);
        if ((uint)puVar4[6] < 2) {
          uVar1 = iVar2 * 0x410;
          *(undefined4 *)(DAT_82399918 + uVar1) = *puVar4;
          *(undefined4 *)(DAT_82399918 + uVar1 + 4) = 0;
          *(undefined4 *)(DAT_82399918 + uVar1 + 0x408) = 0;
          *(undefined4 *)(DAT_82399918 + uVar1 + 0x40c) = 0;
          if (*(int *)(local_28 + uVar3 * 0x1c + 0x14) == 1) {
            iVar8 = DAT_8238dcc0 + *(int *)(DAT_82399918 + uVar1) * 0x54;
            local_18 = &DAT_82399918;
            local_1c = &DAT_8238dcc0;
            local_20 = uVar1;
            (**(code **)(iVar8 + 0x40))(*(undefined4 *)(iVar8 + 0x14),0x800);
            iVar8 = *local_1c + *(int *)(*local_18 + local_20) * 0x54;
            (**(code **)(iVar8 + 0x38))(*(undefined4 *)(iVar8 + 0x14),0x4000);
          }
          iVar2 = iVar2 + 1;
        }
      }
      DAT_8239991c = iVar2;
      DAT_8238e794 = FUN_88040234(DAT_82019510 * 0x7c);
      if (DAT_8238e794 == 0) {
        pcVar5 = "fs_GlobalVarInit: 3.malloc(0x%x) failed.";
        iVar2 = DAT_82019510 * 0x7c;
      }
      else {
        thunk_FUN_880536d2(DAT_8238e794,DAT_82019510 * 0x7c);
        DAT_8238e500 = 0;
        DAT_8238e504 = 0;
        FUN_88053698(&DAT_8238e508,0,0x80);
        FUN_88053698(&DAT_8238e588,0,0x20a);
        DAT_82399914 = FUN_88040234(0x1800);
        iVar2 = 0;
        if (DAT_82399914 != 0) {
          do {
            *(undefined4 *)(DAT_82399914 + iVar2) = 0;
            *(undefined4 *)(DAT_82399914 + iVar2 + 4) = 0;
            iVar8 = DAT_82399914 + iVar2;
            iVar2 = iVar2 + 0xc;
            *(undefined4 *)(iVar8 + 8) = 0;
          } while (iVar2 != 0x1800);
          goto LAB_880425a0;
        }
        pcVar5 = "fs_GlobalVarInit: 3.malloc(0x%x) failed.";
        iVar2 = 0x1800;
      }
    }
    FUN_82006e60(pcVar5,iVar2);
    if (DAT_8238e794 != 0) {
      FUN_88040118();
      DAT_8238e794 = 0;
    }
    DAT_8238e500 = 0;
    DAT_8238e504 = 0;
    if (DAT_82399918 != 0) {
      FUN_88040118();
      DAT_82399918 = 0;
    }
    uVar7 = 0xffbfe9a7;
    if (DAT_82399914 != 0) {
      FUN_88040118();
      DAT_82399914 = 0;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar7;
}

/* --------------------------------------------------------------------------
 * Address : 0x880425e8 (size 20 bytes)
 * -------------------------------------------------------------------------- */
int FUN_880425e8(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 0x68) = *param_1;
    *param_1 = param_2;
  }
  return param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880425fc (size 36 bytes)
 * -------------------------------------------------------------------------- */
int * FUN_880425fc(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    piVar1 = DAT_8238e794;
    for (uVar2 = 0; uVar2 < DAT_82019510; uVar2 = uVar2 + 1) {
      if (*piVar1 == param_1) {
        return piVar1;
      }
      piVar1 = piVar1 + 0x1f;
    }
  }
  return (int *)0x0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042628 (size 46 bytes)
 * Callees : FUN_88040118@0x88040118
 * -------------------------------------------------------------------------- */
void FUN_88042628(int *param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar1 = *param_1;
    while (iVar1 != 0) {
      if (iVar1 == param_2) {
        *param_1 = *(int *)(iVar1 + 0x68);
        FUN_88040118(iVar1);
        break;
      }
      param_1 = (int *)(iVar1 + 0x68);
      iVar1 = *(int *)(iVar1 + 0x68);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88042652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804265c (size 46 bytes)
 * Strings : get_empty_inode: 1.malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040234@0x88040234, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8804265c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88040234(0x6c);
  if (iVar1 == 0) {
    FUN_82006e60("get_empty_inode: 1.malloc(0x%x) failed.",0x6c);
  }
  else {
    FUN_88053698(iVar1,0,0x6c);
  }
                    /* WARNING: Could not recover jumptable at 0x88042686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042690 (size 62 bytes)
 * Callees : FUN_88042628@0x88042628, FUN_8805fc6c@0x8805fc6c
 * -------------------------------------------------------------------------- */
void FUN_88042690(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    iVar1 = *(int *)(param_1 + 0x4c) + -1;
    if (*(int *)(param_1 + 0x3c) == 0) {
      *(int *)(param_1 + 0x4c) = iVar1;
    }
    else {
      *(int *)(param_1 + 0x4c) = iVar1;
      if (((iVar1 == 0) && (*(int *)(param_1 + 0x54) != 2)) && (*(int *)(param_1 + 0x54) == 1)) {
        FUN_8805fc6c(param_1,1);
        FUN_88042628(*(int *)(param_1 + 100) + 0x18,param_1);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880426ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880426d0 (size 206 bytes)
 * Callees : FUN_880425e8@0x880425e8, FUN_8804265c@0x8804265c, FUN_88042690@0x88042690, FUN_8805b568@0x8805b568, FUN_8805ff14@0x8805ff14
 * -------------------------------------------------------------------------- */
void FUN_880426d0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = *param_1;
  iVar3 = param_1[6];
  while (iVar3 != 0) {
    if (((*(int *)(iVar3 + 0x4c) == 0) || (*(int *)(iVar3 + 0x3c) != iVar4)) ||
       (*(int *)(iVar3 + 0x40) != param_2)) {
      iVar3 = *(int *)(iVar3 + 0x68);
    }
    else {
      *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) + 1;
      if (*(char *)(iVar3 + 0x51) == '\0') goto LAB_88042792;
      piVar2 = DAT_8238e794;
      for (iVar4 = 0; iVar4 < DAT_82019510; iVar4 = iVar4 + 1) {
        if (piVar2[3] == iVar3) goto LAB_88042724;
        piVar2 = piVar2 + 0x1f;
      }
      piVar2 = param_1;
      if (iVar4 == DAT_82019510) goto LAB_88042792;
LAB_88042724:
      FUN_88042690();
      iVar4 = *piVar2;
      iVar3 = piVar2[6];
      param_2 = -1;
      param_1 = piVar2;
    }
  }
  iVar3 = FUN_8804265c();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x3c) = iVar4;
    *(int *)(iVar3 + 0x40) = param_2;
    *(int **)(iVar3 + 100) = param_1;
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    *(uint *)(iVar3 + 0x54) = (uint)*(byte *)((int)param_1 + 0x17);
    uVar1 = FUN_8805b568();
    *(undefined4 *)(iVar3 + 0x60) = uVar1;
    *(undefined4 *)(iVar3 + 0x5c) = uVar1;
    *(undefined4 *)(iVar3 + 0x58) = uVar1;
    iVar3 = FUN_880425e8(param_1 + 6,iVar3);
    if ((*(int *)(iVar3 + 0x54) == 2) ||
       ((*(int *)(iVar3 + 0x54) == 1 && (iVar4 = FUN_8805ff14(iVar3,param_3), iVar4 != 0)))) {
      FUN_88042690(iVar3);
    }
  }
LAB_88042792:
                    /* WARNING: Could not recover jumptable at 0x8804279a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880428cc (size 154 bytes)
 * Callees : FUN_88040118@0x88040118, FUN_88042280@0x88042280, FUN_880422b8@0x880422b8, FUN_88042690@0x88042690, FUN_8805bb30@0x8805bb30, FUN_8805e104@0x8805e104
 * -------------------------------------------------------------------------- */
void FUN_880428cc(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((-1 < param_1) && (param_1 < DAT_82019514)) {
    iVar3 = *(int *)(&DAT_8238e508 + param_1 * 4);
    iVar1 = FUN_88042280(&DAT_8238e798,iVar3);
    if ((iVar1 != 0) &&
       ((((*(ushort *)(iVar3 + 4) & 0x100) != 0 && (*(short *)(iVar3 + 6) != 0)) &&
        (sVar2 = *(short *)(iVar3 + 6) + -1, *(short *)(iVar3 + 6) = sVar2, sVar2 == 0)))) {
      if (*(int *)(iVar3 + 0xc) != 0) {
        FUN_88040118();
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      iVar1 = FUN_8805bb30(*(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x3c));
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_8805e104(*(int *)(*(int *)(iVar3 + 0x10) + 100) + 0x38,iVar1);
        }
        FUN_88042690(*(undefined4 *)(iVar3 + 0x10));
        FUN_880422b8(&DAT_8238e798,iVar3);
        *(undefined4 *)(&DAT_8238e508 + param_1 * 4) = 0;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88042962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804297c (size 140 bytes)
 * Callees : FUN_88042280@0x88042280, FUN_880422b8@0x880422b8, FUN_88042690@0x88042690, FUN_8805bb30@0x8805bb30, FUN_8805e104@0x8805e104
 * -------------------------------------------------------------------------- */
void FUN_8804297c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((-1 < param_1) && (param_1 < DAT_82019514)) {
    iVar3 = *(int *)(&DAT_8238e508 + param_1 * 4);
    iVar2 = FUN_88042280(&DAT_8238e798,iVar3);
    if (((iVar2 != 0) &&
        ((((*(ushort *)(iVar3 + 4) & 0x100) == 0 && (sVar1 = *(short *)(iVar3 + 6), sVar1 != 0)) &&
         (*(short *)(iVar3 + 6) = sVar1 + -1, sVar1 == 1)))) &&
       (iVar2 = FUN_8805bb30(*(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x3c)), iVar2 != 0)) {
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_8805e104(*(int *)(*(int *)(iVar3 + 0x10) + 100) + 0x38,iVar2);
      }
      FUN_88042690(*(undefined4 *)(iVar3 + 0x10));
      FUN_880422b8(&DAT_8238e798,iVar3);
      *(undefined4 *)(&DAT_8238e508 + param_1 * 4) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88042a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042a1c (size 210 bytes)
 * Callees : FUN_880425fc@0x880425fc, FUN_88042690@0x88042690, FUN_880426d0@0x880426d0, FUN_8805b390@0x8805b390, FUN_8805fcd4@0x8805fcd4
 * -------------------------------------------------------------------------- */
void FUN_88042a1c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [2];
  int local_18;
  
  local_20[0] = 0;
  if (*param_2 == 0) {
    if ((short)param_2[1] == 0x2e) {
      iVar1 = FUN_8805b390(param_2 + 1);
      if (iVar1 == 1) {
        iVar1 = *param_1;
        *param_2 = iVar1;
        *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
        goto LAB_88042ae4;
      }
      if ((iVar1 == 2) && (*(short *)((int)param_2 + 6) == 0x2e)) {
        iVar1 = *param_1;
        if (DAT_8238e504 == iVar1) {
          *param_2 = iVar1;
          *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
          goto LAB_88042ae4;
        }
        if ((*(int *)(iVar1 + 0x40) == -1) &&
           (iVar1 = FUN_880425fc(*(undefined4 *)(iVar1 + 0x3c)), *(int *)(iVar1 + 0xc) != 0)) {
          local_18 = iVar1;
          FUN_88042690(*param_1);
          iVar1 = *(int *)(local_18 + 0xc);
          *param_1 = iVar1;
          *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
        }
      }
    }
    iVar1 = *(int *)(*param_1 + 0x54);
    if (((iVar1 != 2) && (iVar1 == 1)) &&
       (iVar1 = FUN_8805fcd4(*param_1,param_2,local_20,param_3), iVar1 == 0)) {
      if (param_3 != 2) {
        uVar2 = *(undefined4 *)(*param_1 + 100);
      }
      else {
        uVar2 = *(undefined4 *)(*param_1 + 100);
      }
      iVar1 = FUN_880426d0(uVar2,local_20[0],param_3 != 2);
      *param_2 = iVar1;
    }
  }
LAB_88042ae4:
                    /* WARNING: Could not recover jumptable at 0x88042aea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042af4 (size 32 bytes)
 * Callees : FUN_88042a1c@0x88042a1c
 * -------------------------------------------------------------------------- */
int FUN_88042af4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x208) = 0;
  iVar1 = FUN_88042a1c(param_1,param_2,1);
                    /* WARNING: Treating indirect jump as return */
  return -(uint)(iVar1 == 5);
}

/* --------------------------------------------------------------------------
 * Address : 0x88042b14 (size 288 bytes)
 * Callees : FUN_88042690@0x88042690, FUN_88042af4@0x88042af4, FUN_88053698@0x88053698, FUN_8805b3b4@0x8805b3b4
 * -------------------------------------------------------------------------- */
int FUN_88042b14(short *param_1,int *param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int local_228;
  int local_224;
  undefined1 auStack_220 [520];
  int local_18;
  int *local_14;
  
  local_228 = DAT_8238e504;
  if ((DAT_8238e504 == 0) || (*(int *)(DAT_8238e504 + 0x4c) == 0)) {
    DAT_8238e7a0 = 0x2329;
  }
  else if ((DAT_8238e500 == 0) || (*(int *)(DAT_8238e500 + 0x4c) == 0)) {
    DAT_8238e7a0 = 0x232a;
  }
  else {
    sVar1 = *param_1;
    if ((sVar1 == 0x5c) || (sVar1 == 0x2f)) {
      do {
        do {
          param_1 = param_1 + 1;
        } while (*param_1 == 0x5c);
      } while (*param_1 == 0x2f);
    }
    else {
      if (sVar1 == 0) {
        DAT_8238e7a0 = 0x232b;
        return 0;
      }
      local_228 = DAT_8238e500;
    }
    *(int *)(local_228 + 0x4c) = *(int *)(local_228 + 0x4c) + 1;
    while ((*(uint *)(local_228 + 0x48) & 0x10) != 0) {
      iVar2 = 0;
      psVar3 = param_1;
      while( true ) {
        sVar1 = *psVar3;
        if (sVar1 == 0) {
          *param_2 = (int)psVar3 - (int)param_1 >> 1;
          *param_3 = param_1;
          return local_228;
        }
        if ((sVar1 == 0x5c) || (sVar1 == 0x2f)) break;
        psVar3 = psVar3 + 1;
        iVar2 = iVar2 + 1;
      }
      for (; (*psVar3 == 0x5c || (*psVar3 == 0x2f)); psVar3 = psVar3 + 1) {
      }
      if (0xff < iVar2) {
        FUN_88042690();
        DAT_8238e7a0 = 0x232d;
        return 0;
      }
      local_14 = &local_224;
      local_18 = iVar2;
      FUN_88053698(local_14,0,0x20c);
      FUN_8805b3b4(auStack_220,param_1,local_18);
      iVar2 = FUN_88042af4(&local_228,local_14);
      if (iVar2 == -1) {
        FUN_88042690(local_228);
        DAT_8238e7a0 = 0x232e;
        return 0;
      }
      FUN_88042690(local_228);
      if (local_224 == 0) {
        DAT_8238e7a0 = 0x232f;
      }
      param_1 = psVar3;
      local_228 = local_224;
    }
    FUN_88042690();
    DAT_8238e7a0 = 0x232c;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042c3c (size 94 bytes)
 * Callees : FUN_88042690@0x88042690, FUN_88042af4@0x88042af4, FUN_88042b14@0x88042b14, FUN_88053698@0x88053698, FUN_8805b3a0@0x8805b3a0
 * -------------------------------------------------------------------------- */
int FUN_88042c3c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_228;
  int local_224;
  int local_220;
  int local_21c;
  undefined1 auStack_218 [520];
  int local_10;
  
  local_220 = FUN_88042b14(param_1,&local_224,&local_228);
  if ((local_220 != 0) && (local_224 != 0)) {
    if (local_224 < 0x100) {
      FUN_88053698(&local_21c,0,0x20c);
      FUN_8805b3a0(auStack_218,local_228);
      iVar1 = FUN_88042af4(&local_220,&local_21c);
      if (iVar1 != -1) {
        local_10 = local_21c;
        FUN_88042690(local_220);
        return local_10;
      }
    }
    FUN_88042690(local_220);
    local_220 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return local_220;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042c9c (size 358 bytes)
 * Callees : FUN_8805310c@0x8805310c
 * -------------------------------------------------------------------------- */
void FUN_88042c9c(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = FUN_8805310c(param_1,0x2a);
  if ((iVar2 == 0) && (iVar2 = FUN_8805310c(param_1,0x3f), iVar2 == 0)) {
    uVar3 = 0;
    uVar4 = 0;
    while (1 < uVar3 - 5) {
      pbVar7 = param_2;
      if (uVar3 == 2) {
        pbVar7 = param_2 + 1;
        if (*pbVar7 == 0) {
LAB_88042de2:
          uVar3 = 5;
          pbVar7 = param_2;
        }
        else if (*pbVar7 != 0x2a) {
LAB_88042dd4:
          uVar3 = 3;
          uVar4 = 1;
          pbVar7 = param_2;
        }
      }
      else if (uVar3 < 3) {
        if (uVar3 == 1) {
          uVar6 = (uint)*param_1;
          uVar5 = (uint)*param_2;
          if (*param_1 == *param_2) {
            if (uVar6 == 0) goto LAB_88042de2;
          }
          else if ((((0x19 < (uVar6 - 0x41 & 0xff)) && (0x19 < (uVar6 - 0x61 & 0xff))) ||
                   ((0x19 < (uVar5 - 0x41 & 0xff) && (0x19 < (uVar5 - 0x61 & 0xff))))) ||
                  ((uVar6 - uVar5 != 0x20 && (uVar5 - uVar6 != 0x20)))) {
            if (uVar5 == 0x3f) {
              if (uVar6 != 0) goto LAB_88042d2e;
            }
            else if (uVar5 == 0x2a) goto LAB_88042d76;
LAB_88042ddc:
            uVar3 = 6;
            goto LAB_88042de6;
          }
LAB_88042d2e:
          param_1 = param_1 + 1;
          pbVar7 = param_2 + 1;
        }
        else {
LAB_88042cd8:
          if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) goto LAB_88042ddc;
          uVar3 = 1;
        }
      }
      else if (uVar3 == 3) {
        if (*param_1 == 0) goto LAB_88042ddc;
        if ((*param_1 == param_2[uVar4]) || (param_2[uVar4] == 0x3f)) {
          uVar4 = uVar4 + 1 & 0xffff;
          uVar3 = 4;
        }
        else {
          param_1 = param_1 + 1;
        }
      }
      else {
        if (uVar3 != 4) goto LAB_88042cd8;
        bVar1 = param_2[uVar4];
        uVar5 = (uint)bVar1;
        if (uVar5 == 0x2a) {
          param_1 = param_1 + (uVar4 - 1);
          param_2 = param_2 + uVar4;
LAB_88042d76:
          uVar3 = 2;
          pbVar7 = param_2;
        }
        else {
          uVar6 = (uint)param_1[uVar4 - 1];
          if (uVar6 == 0) {
            if (uVar5 == 0) goto LAB_88042de2;
            goto LAB_88042ddc;
          }
          if (((param_1[uVar4 - 1] != bVar1) &&
              ((((0x19 < (uVar6 - 0x41 & 0xff) && (0x19 < (uVar6 - 0x61 & 0xff))) ||
                ((0x19 < (uVar5 - 0x41 & 0xff) && (0x19 < (uVar5 - 0x61 & 0xff))))) ||
               ((uVar6 - uVar5 != 0x20 && (uVar5 - uVar6 != 0x20)))))) && (uVar5 != 0x3f)) {
            param_1 = param_1 + 1;
            goto LAB_88042dd4;
          }
          uVar4 = uVar4 + 1 & 0xffff;
        }
      }
LAB_88042de6:
      param_2 = pbVar7;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88042dfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042e04 (size 436 bytes)
 * Callees : FUN_8805b410@0x8805b410
 * -------------------------------------------------------------------------- */
void FUN_88042e04(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = FUN_8805b410(param_1,0x2a);
  if ((iVar2 == 0) && (iVar2 = FUN_8805b410(param_1,0x3f), iVar2 == 0)) {
    uVar3 = 0;
    uVar4 = 0;
    while (1 < uVar3 - 5) {
      puVar7 = param_2;
      if (uVar3 == 2) {
        puVar7 = param_2 + 1;
        if (*puVar7 == 0) {
LAB_88042f98:
          uVar3 = 5;
          puVar7 = param_2;
        }
        else if (*puVar7 != 0x2a) {
LAB_88042f8a:
          uVar3 = 3;
          uVar4 = 1;
          puVar7 = param_2;
        }
      }
      else if (uVar3 < 3) {
        if (uVar3 == 1) {
          uVar6 = (uint)*param_1;
          uVar5 = (uint)*param_2;
          if ((*param_1 == *param_2) ||
             (((((uVar6 - 0x41 & 0xffff) < 0x1a || ((uVar6 - 0x61 & 0xffff) < 0x1a)) &&
               (((uVar5 - 0x41 & 0xffff) < 0x1a || ((uVar5 - 0x61 & 0xffff) < 0x1a)))) &&
              ((uVar6 - uVar5 == 0x20 || (uVar5 - uVar6 == 0x20)))))) {
            if ((uVar5 == 0) && (uVar6 == 0)) goto LAB_88042f98;
LAB_88042e9e:
            param_1 = param_1 + 1;
            puVar7 = param_2 + 1;
          }
          else {
            if (uVar5 == 0x3f) {
              if (uVar6 != 0) goto LAB_88042e9e;
            }
            else if (uVar5 == 0x2a) goto LAB_88042f28;
LAB_88042f92:
            uVar3 = 6;
          }
        }
        else {
LAB_88042e40:
          if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) goto LAB_88042f92;
          uVar3 = 1;
        }
      }
      else if (uVar3 == 3) {
        uVar5 = (uint)*param_1;
        if (uVar5 == 0) goto LAB_88042f92;
        uVar6 = (uint)param_2[uVar4];
        if ((*param_1 == param_2[uVar4]) ||
           ((((((uVar5 - 0x41 & 0xffff) < 0x1a || ((uVar5 - 0x61 & 0xffff) < 0x1a)) &&
              (((uVar6 - 0x41 & 0xffff) < 0x1a || ((uVar6 - 0x61 & 0xffff) < 0x1a)))) &&
             ((uVar5 - uVar6 == 0x20 || (uVar6 - uVar5 == 0x20)))) || (uVar6 == 0x3f)))) {
          uVar4 = uVar4 + 1 & 0xffff;
          uVar3 = 4;
        }
        else {
          param_1 = param_1 + 1;
        }
      }
      else {
        if (uVar3 != 4) goto LAB_88042e40;
        uVar1 = param_2[uVar4];
        uVar5 = (uint)uVar1;
        if (uVar5 == 0x2a) {
          param_1 = param_1 + (uVar4 - 1);
          param_2 = param_2 + uVar4;
LAB_88042f28:
          uVar3 = 2;
          puVar7 = param_2;
        }
        else {
          uVar6 = (uint)param_1[uVar4 - 1];
          if (uVar6 == 0) {
            if (uVar5 == 0) goto LAB_88042f98;
            goto LAB_88042f92;
          }
          if ((param_1[uVar4 - 1] != uVar1) &&
             (((((0x19 < (uVar6 - 0x41 & 0xffff) && (0x19 < (uVar6 - 0x61 & 0xffff))) ||
                ((0x19 < (uVar5 - 0x41 & 0xffff) && (0x19 < (uVar5 - 0x61 & 0xffff))))) ||
               ((uVar6 - uVar5 != 0x20 && (uVar5 - uVar6 != 0x20)))) && (uVar5 != 0x3f)))) {
            param_1 = param_1 + 1;
            goto LAB_88042f8a;
          }
          uVar4 = uVar4 + 1 & 0xffff;
        }
      }
      param_2 = puVar7;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88042fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88042fb8 (size 122 bytes)
 * Strings : in format_dir_name,no more memory.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040234@0x88040234, FUN_8805b3a0@0x8805b3a0, FUN_8805b3dc@0x8805b3dc, FUN_8805b434@0x8805b434
 * -------------------------------------------------------------------------- */
int FUN_88042fb8(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_8805b434();
  iVar3 = 0;
  if ((uVar2 - 2 & 0xffff) < 0x207) {
    iVar3 = FUN_88040234(0x20c);
    if (iVar3 == 0) {
      FUN_82006e60("in format_dir_name,no more memory.");
    }
    else {
      sVar1 = *(short *)(param_1 + ((uVar2 >> 1 & 0xffff) - 1 & 0xffff) * 2);
      if ((sVar1 == 0x2f) || (sVar1 == 0x5c)) {
        FUN_8805b3a0(iVar3,param_1);
        FUN_8805b3dc(iVar3,".");
      }
      else {
        FUN_8805b3a0(iVar3,param_1);
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043068 (size 50 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88043068(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 4) <= uVar1) {
      return -1;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 8) + uVar1 * 8);
    if ((piVar2 != (int *)0x0) && (*piVar2 == param_2)) break;
    uVar1 = uVar1 + 1;
  }
  return (int)(short)uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804309c (size 120 bytes)
 * Callees : FUN_8200b810@0x8200b810, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8804309c(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)((int)param_1 + 0xd) == '(') {
    FUN_8200d738(*(ushort *)(param_1 + 2) | 0xc09400,0x7090009,*param_1);
  }
  if (*(char *)(param_1 + 3) == -1) {
    FUN_8200d738(*(ushort *)(param_1 + 2) | 0xc09400,0x709000a,*param_1);
  }
  FUN_8200b810(param_3,*(undefined1 *)((int)param_1 + 0xd),2 - ((int)-(param_2 & 0xff ^ 1) >> 0x1f))
  ;
  *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + '\x01';
                    /* WARNING: Could not recover jumptable at 0x88043110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043120 (size 100 bytes)
 * Strings : Error: saved is NULL!!!
 * Callees : FUN_8200b3fc@0x8200b3fc, FUN_8200b7ac@0x8200b7ac, FUN_8200b810@0x8200b810, FUN_8200d85c@0x8200d85c
 * -------------------------------------------------------------------------- */
void FUN_88043120(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  do {
    if (*(char *)(param_1 + 0xc) == '\0') {
LAB_8804317a:
                    /* WARNING: Could not recover jumptable at 0x88043180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    iVar1 = FUN_8200b3fc(*(undefined1 *)(param_1 + 0xd));
    if (iVar1 == 0) {
      FUN_8200d85c(0x80," Error: saved is NULL!!!\n\n");
      *(undefined1 *)(param_1 + 0xc) = 0;
      goto LAB_8804317a;
    }
    puVar2 = (undefined4 *)FUN_8200b7ac(&local_20,*(undefined1 *)(param_1 + 0xd));
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 3;
      puVar2 = &local_20;
    }
    else {
      uVar3 = 2;
    }
    FUN_8200b810(puVar2,*(undefined1 *)(param_1 + 0xe),uVar3);
    *(char *)(param_1 + 0xc) = *(char *)(param_1 + 0xc) + -1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88043188 (size 174 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_88043068@0x88043068, FUN_88043120@0x88043120
 * -------------------------------------------------------------------------- */
void FUN_88043188(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = *(byte *)((int)param_1 + 10) & 0x7f;
  iVar1 = FUN_88043068(param_1[1] + uVar5 * 0x10,*param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_88043068(param_1[1],*param_2);
    if (iVar1 == -1) goto LAB_8804322a;
    uVar5 = 0;
  }
  uVar2 = (**(code **)(*(int *)(param_1[1] + uVar5 * 0x10 + 8) + iVar1 * 8 + 4))();
  uVar4 = uVar2 & 0x7f;
  if ((uVar4 != 0) && (uVar5 != uVar4)) {
    if (uVar4 < *(byte *)((int)param_1 + 0xb)) {
      pcVar3 = *(code **)(param_1[1] + uVar4 * 0x10 + 0xc);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      *(char *)((int)param_1 + 10) = (char)uVar2;
      if ((*(char *)((int)param_1 + 0xd) != '(') && ((char)uVar2 < '\0')) {
        FUN_88043120(param_1);
      }
    }
    else {
      FUN_8200d738(*(ushort *)(param_1 + 2) | 0x1409400,0x7090004,*param_1);
    }
  }
LAB_8804322a:
                    /* WARNING: Could not recover jumptable at 0x88043232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043274 (size 32 bytes)
 * Callees : FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
void FUN_88043274(uint param_1)

{
  FUN_82004fd8(299,(param_1 & 0xf) << 9 | 0x8001);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043294 (size 12 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88043294(uint param_1)

{
  FUN_82004fd8(0x12a,(param_1 & 0x1f) << 2 | 0xfc00);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880432a0 (size 18 bytes)
 * Callees : FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
void FUN_880432a0(int param_1,uint param_2)

{
  uint in_v0;
  
  FUN_82004fd8(param_1 + 0x2b,param_2 | in_v0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880432b4 (size 100 bytes)
 * Callees : FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880432b4(uint param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = *DAT_81c03320;
  if ((param_1 & 0xff) == 0) {
    uVar1 = *(ushort *)(&DAT_88088c8c + DAT_8238e7a4 * 2) | 0x10;
  }
  else {
    uVar1 = *(ushort *)(&DAT_88088c8c + DAT_8238e7a4 * 2);
  }
  FUN_82004fd8(0x14,uVar1);
  FUN_82004fd8(0x13,*(undefined2 *)(&DAT_88088c90 + DAT_8238e7a4 * 2));
  *DAT_81c03320 = uVar2;
  _DAT_8238e7a8 = param_1 & 0xff;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804332c (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8804332c(undefined4 param_1)

{
  DAT_8238e7a4 = param_1;
  FUN_880432b4(DAT_8238e7a8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043334 (size 16 bytes)
 * Callees : FUN_880432b4@0x880432b4
 * -------------------------------------------------------------------------- */
void FUN_88043334(void)

{
  FUN_880432b4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804334c (size 66 bytes)
 * Callees : FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
void FUN_8804334c(char param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  if (param_1 == '\0') {
    DAT_82019518 = DAT_82019518 | 0x8000;
  }
  else {
    DAT_82019518 = DAT_82019518 & 0x7fff;
  }
  FUN_82004fd8(0x12,DAT_82019518);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043398 (size 176 bytes)
 * Callees : FUN_82004fd8@0x82004fd8, FUN_880432b4@0x880432b4
 * -------------------------------------------------------------------------- */
void FUN_88043398(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  
  if (param_1 == '\0') {
    FUN_880432b4(1);
    FUN_82004fd8(0x11,0xc0bc);
    FUN_82004fd8(0x128,0x302);
    local_18 = *DAT_81c03320;
    DAT_8201951a = DAT_8201951a & 0xf803 | 0x140;
    FUN_82004fd8(0x10);
  }
  else {
    FUN_82004fd8(0x11,0xc05c);
    FUN_82004fd8(0x128,0x543);
    local_18 = *DAT_81c03320;
    DAT_8201951a = DAT_8201951a & 0xfc03 | 0x590;
    FUN_82004fd8(0x10);
    FUN_880432b4(0);
  }
  *DAT_81c03320 = local_18;
  FUN_82004fd8(0x13d,0x1147);
                    /* WARNING: Could not recover jumptable at 0x88043444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043450 (size 72 bytes)
 * Callees : FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
void FUN_88043450(uint param_1)

{
  uint uVar1;
  
  if ((param_1 & 2) == 0) {
    uVar1 = 0x249;
  }
  else {
    uVar1 = 0x4249;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 0x8000;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 0xc000;
  }
  FUN_82004fd8(1,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043498 (size 32 bytes)
 * Callees : FUN_82004fd8@0x82004fd8
 * -------------------------------------------------------------------------- */
void FUN_88043498(uint param_1)

{
  FUN_82004fd8(4,((int)-(param_1 & 0xff) >> 0x1f) + 0xf81f);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880434b8 (size 104 bytes)
 * Callees : FUN_82004fd8@0x82004fd8, FUN_82013dd0@0x82013dd0
 * -------------------------------------------------------------------------- */
void FUN_880434b8(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*param_1 - 2U < 2) {
    if ((param_1[1] & 0x1eU) == 0) {
      uVar4 = 0x820a;
    }
    else {
      if (*param_1 == 3) {
        uVar4 = 0x822f;
        uVar3 = 1;
        goto LAB_880434f0;
      }
      uVar4 = 0x822f;
    }
  }
  else {
    uVar4 = 0x8200;
  }
  uVar3 = 0;
LAB_880434f0:
  FUN_82004fd8(8,uVar3);
  FUN_82004fd8(5,uVar4);
  if ((param_1[2] & 6U) == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined1 *)((int)param_1 + 0xd);
    uVar2 = *(undefined1 *)((int)param_1 + 0xe);
  }
  FUN_82013dd0(uVar1,uVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043520 (size 90 bytes)
 * Callees : FUN_82004fd8@0x82004fd8, FUN_82005068@0x82005068
 * -------------------------------------------------------------------------- */
void FUN_88043520(char param_1)

{
  undefined4 uVar1;
  ushort local_18 [6];
  
  uVar1 = *DAT_81c03320;
  DAT_8238e7ac = param_1;
  FUN_82005068(0x13d,local_18);
  if (DAT_8238e7ac == '\0') {
    local_18[0] = local_18[0] & 0xdfff;
  }
  else {
    local_18[0] = local_18[0] | 0x2000;
  }
  FUN_82004fd8(0x13d,local_18[0]);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043584 (size 362 bytes)
 * Ghidra  : FUN_88043584 -> inferred HAL_88043584
 * Strings : Unsupported sample rate in HAL ABB: %d
 * Callees : FUN_82004fd8@0x82004fd8, FUN_82005068@0x82005068, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void HAL_88043584(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint local_20 [2];
  uint local_18;
  int local_14;
  
  iVar5 = 4;
  if (param_2 != 0x5622) {
    if (param_2 < 0x5623) {
      iVar5 = 1;
      if (param_2 != 0x2b11) {
        if (param_2 < 0x2b12) {
          param_2 = param_2 ^ 8000;
          iVar5 = 0;
        }
        else {
          iVar5 = 2;
          if (param_2 == 12000) goto LAB_880435f0;
          param_2 = param_2 ^ 16000;
          iVar5 = 3;
        }
LAB_880435e6:
        if (param_2 != 0) {
          iVar5 = 0;
          FUN_82006e60("Unsupported sample rate in HAL ABB: %d");
        }
      }
    }
    else {
      iVar5 = 6;
      if (param_2 != 32000) {
        if (param_2 < 0x7d01) {
          param_2 = param_2 ^ 24000;
          iVar5 = 5;
        }
        else {
          iVar5 = 7;
          if (param_2 == 0xac44) goto LAB_880435f0;
          param_2 = param_2 ^ 48000;
          iVar5 = 8;
        }
        goto LAB_880435e6;
      }
    }
  }
LAB_880435f0:
  uVar4 = (&DAT_88088c94)[iVar5 * 2];
  if (param_1 == 2) {
    uVar4 = uVar4 & 0xfe7f;
  }
  local_14 = iVar5 * 4;
  local_18 = (uint)(ushort)(&DAT_88088c96)[iVar5 * 2];
  FUN_82004fd8(300,uVar4);
  FUN_82004fd8(0x12d,local_18);
  iVar1 = local_14;
  if (param_1 == 1) {
    FUN_82004fd8(0x15,*(undefined2 *)(&DAT_88088cb8 + local_14));
    FUN_82004fd8(0x16,*(undefined2 *)(&DAT_88088cba + iVar1));
    if (DAT_823d1258 == '\0') {
      puVar2 = &DAT_88088d48;
    }
    else {
      puVar2 = &DAT_88088cdc;
    }
    FUN_82004fd8(0x114,*(undefined2 *)(puVar2 + iVar5 * 0xc + 4));
    FUN_82004fd8(0x115,*(undefined2 *)(puVar2 + iVar5 * 0xc + 6));
    FUN_82004fd8(0x116,*(undefined2 *)(puVar2 + iVar5 * 0xc + 8));
    uVar3 = 0x117;
    local_20[0] = (uint)*(ushort *)(puVar2 + iVar5 * 0xc + 10);
  }
  else {
    if (param_1 != 2) goto LAB_880436e4;
    FUN_82004fd8(0x13d,0x58a7);
    FUN_82004fd8(0x114,0x8d3);
    FUN_82004fd8(0x115,0x4000);
    FUN_82004fd8(0x116,0xe08);
    FUN_82004fd8(0x117,0x9034);
    FUN_82004fd8(0x118,1);
    FUN_82005068(0x133,local_20);
    uVar3 = 0x133;
    local_20[0] = local_20[0] | 2;
  }
  FUN_82004fd8(uVar3,local_20[0]);
LAB_880436e4:
                    /* WARNING: Could not recover jumptable at 0x880436ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043730 (size 92 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_82004fd8@0x82004fd8, FUN_8200ccd0@0x8200ccd0
 * -------------------------------------------------------------------------- */
void FUN_88043730(char param_1)

{
  int in_k1;
  
  if (param_1 == '\0') {
    FUN_82004fd8(0xc,0x8a00);
    DAT_8201951c = DAT_8201951c & 0xfffb;
  }
  else {
    if (in_k1 == 0) {
      FUN_8200ccd0(0x10);
    }
    else {
      FUN_81c0318c(0x10);
    }
    DAT_8201951c = DAT_8201951c | 4;
  }
  FUN_82004fd8(0x129,DAT_8201951c);
  if (param_1 != '\0') {
    FUN_82004fd8(0xc,0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043790 (size 56 bytes)
 * Callees : FUN_82004fd8@0x82004fd8, FUN_880356e4@0x880356e4
 * -------------------------------------------------------------------------- */
void FUN_88043790(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == '\0') || (iVar1 = FUN_880356e4(), iVar1 != 0)) {
    DAT_8201951e = DAT_8201951e | 2;
  }
  else {
    DAT_8201951e = DAT_8201951e & 0xfffd;
  }
  FUN_82004fd8(0xe,DAT_8201951e);
                    /* WARNING: Could not recover jumptable at 0x880437b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880437cc (size 70 bytes)
 * Callees : FUN_82004fd8@0x82004fd8, FUN_8201363c@0x8201363c
 * -------------------------------------------------------------------------- */
void FUN_880437cc(char param_1)

{
  ushort uVar1;
  
  if (param_1 == '\0') {
    uVar1 = DAT_8201951c & 0xfff7;
  }
  else {
    uVar1 = DAT_8201951c | 8;
  }
  DAT_8201951c = uVar1 | 0x80;
  FUN_82004fd8(0x129);
  FUN_8201363c(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043818 (size 48 bytes)
 * Callees : FUN_82004f9c@0x82004f9c, FUN_82005010@0x82005010
 * -------------------------------------------------------------------------- */
void FUN_88043818(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_82005010(0x1f);
  uVar1 = uVar1 & 0xfffe;
  if (0x1f < param_1) {
    uVar1 = uVar1 | 1;
  }
  FUN_82004f9c(0x1f,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043848 (size 182 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_82004f78@0x82004f78, FUN_82004fd8@0x82004fd8, FUN_88043274@0x88043274, FUN_88043294@0x88043294, FUN_8804334c@0x8804334c, FUN_88043398@0x88043398, FUN_88043584@0x88043584
 * -------------------------------------------------------------------------- */
void FUN_88043848(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238e7ad == '\0') {
    FUN_82004fd8(0xf,0);
    FUN_81c0318c(1);
    FUN_82004fd8(0xf,3);
    FUN_82004fd8(0xe,DAT_8201951e);
    FUN_88043730(0);
    FUN_82004fd8(5,0x8200);
    FUN_82004fd8(10,0x4630);
    FUN_82004fd8(0xb,0x8000);
    FUN_8804334c(0);
    FUN_82004fd8(0x11,0xc0bc);
    FUN_82004fd8(0x13,0xc922);
    FUN_82004fd8(0x14,0x220);
    FUN_82004fd8(0x17,0x40);
    FUN_88043584(1,8000);
    FUN_88043398(0);
    FUN_880437cc(0);
    FUN_88043294(0);
    FUN_88043274(0);
    FUN_88043730(1);
    FUN_82004f78();
    DAT_8238e7ad = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x880438fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043908 (size 124 bytes)
 * MMIO    : 0xa1a0a004, 0xa1a0a008, 0xa1a0a00c, 0xa1a0a010
 * -------------------------------------------------------------------------- */
undefined4 FUN_88043908(byte *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_a1a0a004;
  uVar3 = 2;
  if ((uVar1 & 1) == 0) {
    DAT_a1a0a00c = (param_1[1] & 0x3f) << 8 | (param_1[2] & 0x1f) << 0x10 | *param_1 & 0x3f;
    DAT_a1a0a010 = (param_1[4] & 0xf) << 8 | (param_1[5] & 0x7f) << 0x10 | param_1[3] & 0x1f |
                   (param_1[6] & 7) << 0x18;
    DAT_a1a0a004 = 1;
    do {
      iVar2 = DAT_a1a0a008;
    } while (iVar2 < 0);
    DAT_8238e7e4 = 1;
    uVar3 = 0;
  }
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804398c (size 12 bytes)
 * MMIO    : 0xa1a0a008
 * -------------------------------------------------------------------------- */
uint FUN_8804398c(void)

{
  uint uVar1;
  
  uVar1 = DAT_a1a0a008;
  return uVar1 >> 0x1f;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804399c (size 18 bytes)
 * MMIO    : 0xa1a0a004
 * -------------------------------------------------------------------------- */
void FUN_8804399c(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 0x20000;
  }
  else {
    uVar1 = 0x10000;
  }
  DAT_a1a0a004 = uVar1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880439bc (size 110 bytes)
 * MMIO    : 0xa1a0a004, 0xa1a0a01c, 0xa1a0a020
 * -------------------------------------------------------------------------- */
undefined4 FUN_880439bc(byte *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_a1a0a004;
  uVar2 = 2;
  if ((uVar1 & 0x10) == 0) {
    DAT_a1a0a01c = (param_1[1] & 0x3f) << 8 | (param_1[2] & 0x1f) << 0x10 | *param_1 & 0x3f;
    DAT_a1a0a020 = (param_1[4] & 0xf) << 8 | (param_1[5] & 0x7f) << 0x10 | param_1[3] & 0x1f |
                   (param_1[6] & 7) << 0x18;
    uVar2 = 0;
    DAT_a1a0a004 = 0x10;
  }
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043a30 (size 20 bytes)
 * MMIO    : 0xa1a0a000, 0xa1a0a004
 * -------------------------------------------------------------------------- */
void FUN_88043a30(void)

{
  uint uVar1;
  
  do {
    uVar1 = DAT_a1a0a004;
  } while ((uVar1 & 0x70) != 0);
  uVar1 = DAT_a1a0a004;
  DAT_a1a0a004 = uVar1 | 0x20;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043a48 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88043a48(undefined4 param_1)

{
  DAT_8238e7e0 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043ac4 (size 174 bytes)
 * MMIO    : 0xa1a0a008, 0xa1a0a014, 0xa1a0a018
 * Callees : FUN_81c031a4@0x81c031a4, FUN_8200ccd0@0x8200ccd0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88043ac4(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = DAT_a1a0a008;
  uVar2 = 0xb;
  if (-1 < iVar4) {
    iVar5 = DAT_a1a0a018;
    iVar4 = DAT_a1a0a014;
    if (DAT_8238e7e4 == '\0') {
      DAT_8238e7e4 = '\x01';
      FUN_81c031a4();
      while( true ) {
        uVar3 = FUN_81c031a4();
        if (0x4ccb < uVar3) break;
        iVar1 = DAT_a1a0a018;
        if ((iVar1 != iVar5) || (iVar1 = DAT_a1a0a014, iVar1 != iVar4)) break;
        FUN_8200ccd0(0x147);
      }
      iVar5 = DAT_a1a0a018;
      iVar4 = DAT_a1a0a014;
    }
    iVar1 = DAT_a1a0a018;
    if (iVar1 != iVar5) {
      iVar4 = DAT_a1a0a014;
      iVar5 = DAT_a1a0a018;
    }
    param_1[3] = (byte)iVar5 & 0x1f;
    param_1[1] = (byte)((uint)iVar4 >> 8) & 0x3f;
    *param_1 = (byte)iVar4 & 0x3f;
    param_1[2] = (byte)((uint)iVar4 >> 0x10) & 0x1f;
    param_1[4] = (byte)((uint)iVar5 >> 8) & 0xf;
    param_1[5] = (byte)((uint)iVar5 >> 0x10) & 0x7f;
    param_1[6] = (byte)((uint)iVar5 >> 0x18) & 7;
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043ca4 (size 32 bytes)
 * Callees : FUN_82008c90@0x82008c90
 * -------------------------------------------------------------------------- */
void FUN_88043ca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int in_v0;
  
  *(int *)(in_v0 + 0x18) = param_4 + 1;
  *(undefined4 *)(in_v0 + 0x10) = 1;
  DAT_82019528 = FUN_82008c90(0x11,param_2,param_1,0x30);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880442ac (size 20 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_880442ac(int param_1)

{
  return param_1 == -0x77fbb64f || param_1 == -0x7e3fcecf;
}

/* --------------------------------------------------------------------------
 * Address : 0x880442c8 (size 28 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880442c8(void)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)(DAT_81c000c0 + 0x94);
  iVar2 = 2;
  if ((*puVar1 & 1) == 0) {
    iVar2 = 4;
  }
  *puVar1 = iVar2 + *puVar1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880442e8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_880442e8(void)

{
  return DAT_8238eba8;
}

/* --------------------------------------------------------------------------
 * Address : 0x880442f4 (size 580 bytes)
 * Callees : FUN_880442ac@0x880442ac
 * -------------------------------------------------------------------------- */
uint FUN_880442f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  ushort *puVar7;
  
  puVar6 = (uint *)(param_3 + 0x94);
  puVar7 = (ushort *)(*puVar6 & 0xfffffffe);
  uVar1 = *puVar7;
  uVar2 = (uint)uVar1;
  if ((uVar2 & 0xfc00) == 0x1c00) {
    uVar2 = ((uVar2 & 0x1f) * 0x200000 + (uVar2 & 0x3e0) * 0x800 + (uint)puVar7[1]) * 4 +
            (*puVar6 + 2 & 0xe0000000);
    uVar3 = 0x80000000;
  }
  else {
    if ((uVar2 & 0xfc00) != 0x1800) {
      if ((uVar2 & 0xf85f) != 0xe840) {
        if ((uVar2 & 0xf85f) != 0xe800) {
          uVar3 = uVar2 & 0xf800;
          if (uVar3 == 0x1000) {
            uVar3 = *puVar6;
            if ((uVar1 & 0x400) == 0) {
              uVar5 = 0x7ff;
LAB_88044414:
              uVar2 = uVar5 & uVar2;
            }
            else {
              iVar4 = 0x800;
LAB_880443ee:
              uVar2 = -iVar4 | uVar2;
            }
            iVar4 = uVar3 + 2;
LAB_880444d0:
            uVar2 = iVar4 + uVar2 * 2;
          }
          else {
            if (uVar3 == 0x2000) {
              uVar3 = (int)(uVar2 & 0x700) >> 8;
              iVar4 = uVar3 << 2;
              if (uVar3 < 2) {
                iVar4 = (uVar3 + 0x10) * 4;
              }
              iVar4 = *(int *)(param_3 + iVar4);
LAB_880443e0:
              if (iVar4 == 0) {
LAB_880443e2:
                uVar3 = *puVar6;
                if ((uVar1 & 0x80) == 0) {
                  uVar5 = 0xff;
                  goto LAB_88044414;
                }
                iVar4 = 0x100;
                goto LAB_880443ee;
              }
            }
            else {
              if (uVar3 != 0x2800) {
                if ((uVar2 & 0xff00) == 0x6000) {
                  iVar4 = *(int *)(param_3 + 0x60);
                  goto LAB_880443e0;
                }
                if ((uVar2 & 0xff00) == 0x6100) {
                  iVar4 = *(int *)(param_3 + 0x60);
                  goto LAB_88044434;
                }
                if (uVar3 != 0xf000) goto LAB_880444da;
                uVar5 = (uint)puVar7[1];
                uVar3 = uVar5 & 0xf800;
                if (uVar3 != 0x1000) {
                  if (uVar3 == 0x2000) {
                    uVar3 = (int)(uVar5 & 0x700) >> 8;
                    iVar4 = uVar3 << 2;
                    if (uVar3 < 2) {
                      iVar4 = (uVar3 + 0x10) * 4;
                    }
                    iVar4 = *(int *)(param_3 + iVar4);
LAB_88044496:
                    if (iVar4 == 0) goto LAB_880444a4;
                  }
                  else if (uVar3 == 0x2800) {
                    uVar3 = (int)(uVar5 & 0x700) >> 8;
                    iVar4 = uVar3 << 2;
                    if (uVar3 < 2) {
                      iVar4 = (uVar3 + 0x10) * 4;
                    }
                    iVar4 = *(int *)(param_3 + iVar4);
LAB_880444a2:
                    if (iVar4 != 0) goto LAB_880444a4;
                  }
                  else {
                    if ((uVar5 & 0xff00) == 0x6000) {
                      iVar4 = *(int *)(param_3 + 0x60);
                      goto LAB_88044496;
                    }
                    if ((uVar5 & 0xff00) == 0x6100) {
                      iVar4 = *(int *)(param_3 + 0x60);
                      goto LAB_880444a2;
                    }
                  }
                  uVar2 = *puVar6 + 4;
                  goto LAB_880444de;
                }
LAB_880444a4:
                uVar2 = (uVar5 & 0x1f) + (uVar2 & 0x1f) * 0x800 + (uVar2 & 0x7e0);
                if ((uVar2 & 0x8000) != 0) {
                  uVar2 = uVar2 | 0xffff0000;
                }
                iVar4 = *puVar6 + 4;
                goto LAB_880444d0;
              }
              uVar3 = (int)(uVar2 & 0x700) >> 8;
              iVar4 = uVar3 << 2;
              if (uVar3 < 2) {
                iVar4 = (uVar3 + 0x10) * 4;
              }
              iVar4 = *(int *)(param_3 + iVar4);
LAB_88044434:
              if (iVar4 != 0) goto LAB_880443e2;
            }
LAB_880444da:
            uVar2 = *puVar6 + 2;
          }
          goto LAB_880444de;
        }
        if ((uVar1 & 0x20) != 0) {
          uVar2 = *(uint *)(param_3 + 0x7c);
          goto LAB_880444de;
        }
      }
      uVar2 = (int)(uVar2 & 0x700) >> 8;
      iVar4 = uVar2 << 2;
      if (uVar2 < 2) {
        iVar4 = (uVar2 + 0x10) * 4;
      }
      uVar2 = *(uint *)(param_3 + iVar4);
      goto LAB_880444de;
    }
    uVar2 = ((uVar2 & 0x1f) * 0x200000 + (uVar2 & 0x3e0) * 0x800 + (uint)puVar7[1]) * 4 +
            (*puVar6 + 2 & 0xe0000000);
    uVar3 = 0x80000001;
  }
  uVar2 = uVar2 | uVar3;
LAB_880444de:
  iVar4 = FUN_880442ac(uVar2);
  if (iVar4 != 0) {
    uVar1 = *puVar7;
    if (((uVar1 & 0xfc00) == 0x1800) || ((uVar1 & 0xfc00) == 0x1c00)) {
      uVar2 = *puVar6 + 6;
    }
    else if ((((uVar1 & 0xf800) == 0xf000) || ((uVar1 & 0xf85f) == 0xe840)) ||
            ((uVar1 & 0xf85f) == 0xe800)) {
      uVar2 = *puVar6 + 4;
    }
    else {
      uVar2 = *puVar6 + 2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044548 (size 356 bytes)
 * Callees : FUN_880442ac@0x880442ac
 * -------------------------------------------------------------------------- */
uint FUN_88044548(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)(param_3 + 0x94);
  uVar2 = *(uint *)*puVar5;
  uVar4 = uVar2 & 0xfc000000;
  if ((uVar4 == 0x8000000) || (uVar4 == 0xc000000)) {
    uVar4 = (uVar2 & 0x3ffffff) << 2;
    uVar2 = *puVar5 & 0xf0000000;
  }
  else {
    if (uVar4 != 0x74000000) {
      if (((uVar2 & 0xfc1ff83f) == 8) || ((uVar2 & 0xfc1f003f) == 9)) {
        uVar4 = *(uint *)(param_3 + ((uVar2 & 0x3e00000) >> 0x15) * 4);
        goto LAB_88044694;
      }
      if (uVar4 == 0x10000000) {
        if (*(int *)(param_3 + ((uVar2 & 0x1f0000) >> 0x10) * 4) !=
            *(int *)(param_3 + ((uVar2 & 0x3e00000) >> 0x15) * 4)) goto LAB_88044690;
      }
      else if (uVar4 == 0x14000000) {
        if (*(int *)(param_3 + ((uVar2 & 0x1f0000) >> 0x10) * 4) ==
            *(int *)(param_3 + ((uVar2 & 0x3e00000) >> 0x15) * 4)) {
LAB_88044690:
          uVar4 = *puVar5 + 4;
          goto LAB_88044694;
        }
      }
      else {
        uVar4 = uVar2 & 0xfc1f0000;
        if ((uVar4 == 0x4010000) || (uVar4 == 0x4110000)) {
          bVar1 = *(int *)(param_3 + ((uVar2 & 0x3e00000) >> 0x15) * 4) < 0;
        }
        else {
          if (uVar4 != 0x1c000000) {
            if (uVar4 == 0x18000000) {
              bVar1 = *(int *)(param_3 + ((uVar2 & 0x3e00000) >> 0x15) * 4) < 1;
            }
            else {
              if ((uVar4 != 0x4000000) && (uVar4 != 0x4100000)) goto LAB_88044690;
              bVar1 = *(int *)(param_3 + ((uVar2 & 0x3e00000) >> 0x15) * 4) < 0;
            }
            if (!bVar1) goto LAB_88044690;
            goto LAB_88044672;
          }
          bVar1 = *(int *)(param_3 + ((uVar2 & 0x3e00000) >> 0x15) * 4) < 1;
        }
        if (bVar1) goto LAB_88044690;
      }
LAB_88044672:
      if ((uVar2 & 0x8000) == 0) {
        uVar2 = uVar2 & 0xffff;
      }
      else {
        uVar2 = uVar2 | 0xffff0000;
      }
      uVar4 = *puVar5 + 4 + uVar2 * 4;
      goto LAB_88044694;
    }
    uVar4 = *puVar5 & 0xf0000000 | 1;
    uVar2 = (uVar2 & 0x3ffffff) << 2;
  }
  uVar4 = uVar4 | uVar2;
LAB_88044694:
  iVar3 = FUN_880442ac(uVar4);
  if (iVar3 != 0) {
    uVar4 = *puVar5 + 8;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x880446fc (size 32 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880446fc(int param_1,uint param_2)

{
  *(uint *)(&DAT_8238eb9c + param_1 * 8) = *(ushort *)(param_2 & 0xfffffffe) | 0xdb900000;
  *(uint *)(&DAT_8238eb98 + param_1 * 8) = param_2;
  *(ushort *)(param_2 & 0xfffffffe) = 0xe8a5;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044724 (size 2 bytes)
 * -------------------------------------------------------------------------- */
void thunk_FUN_88044728(int param_1,int *param_2)

{
  for (; *param_2 == 0; param_2 = param_2 + 1) {
  }
  *(int *)(&DAT_8238eb9c + param_1 * 8) = *param_2;
  *(int **)(&DAT_8238eb98 + param_1 * 8) = param_2;
  *param_2 = 0x5000d;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044728 (size 22 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88044728(int param_1,int *param_2)

{
  for (; *param_2 == 0; param_2 = param_2 + 1) {
  }
  *(int *)(&DAT_8238eb9c + param_1 * 8) = *param_2;
  *(int **)(&DAT_8238eb98 + param_1 * 8) = param_2;
  *param_2 = 0x5000d;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044744 (size 36 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88044744(void)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = &DAT_82019560;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 != &DAT_82019570);
                    /* WARNING: Could not recover jumptable at 0x88044764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044770 (size 48 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88044770(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = DAT_81c03320;
  uVar4 = *DAT_81c03320;
  iVar2 = 0;
  if (((DAT_82019560 != 0) && (iVar2 = 1, DAT_82019564 != 0)) && (iVar2 = 2, DAT_82019568 != 0)) {
    uVar3 = 0;
    if (DAT_8201956c != 0) goto LAB_8804479c;
    iVar2 = 3;
  }
  (&DAT_82019560)[iVar2] = param_1;
  uVar3 = 1;
LAB_8804479c:
  *puVar1 = uVar4;
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x880447a8 (size 358 bytes)
 * Callees : FUN_8200d890@0x8200d890, FUN_8200d8b0@0x8200d8b0, FUN_8200d8f4@0x8200d8f4, FUN_8200f408@0x8200f408, FUN_8200f4ac@0x8200f4ac
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880447a8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_k1;
  undefined4 *unaff_gp;
  
  if (DAT_a2375fe8 != -0x10) {
    return;
  }
  uVar6 = (uint)_DAT_a2375fea;
  uVar7 = (uint)DAT_a2375fe9;
  if (DAT_8238eb90 == (undefined4 *)0x0) {
    DAT_8238eb90 = DAT_81c000c0;
  }
  if (uVar7 == 0) {
    uVar6 = uVar6 & 0xff;
    if ((uVar6 != 0xff) && (uVar1 = FUN_8200f408(), uVar1 != uVar6)) {
      unaff_gp = (undefined4 *)FUN_8200f4ac(uVar6);
      goto LAB_8804483a;
    }
  }
  else {
    if (uVar7 != 1) {
      if (uVar7 == 2) {
        if (1 < in_k1) goto LAB_8804483a;
      }
      else {
        unaff_gp = _DAT_a2375fec;
        if (uVar7 - 3 < 2) {
LAB_8804483a:
          if (unaff_gp != (undefined4 *)0x0) {
            DAT_8238ebb0 = uVar6 << 0x10 | uVar7 << 8;
            iVar2 = 1;
            do {
              iVar5 = iVar2 + 1;
              (&DAT_8238ebb0)[iVar2] = 0;
              iVar2 = iVar5;
            } while (iVar5 != 0x29);
            if ((uVar7 == 1) || (uVar7 == 4)) {
              DAT_8238ebf0 = *unaff_gp;
              DAT_8238ebf4 = unaff_gp[1];
              DAT_8238ebc0 = unaff_gp[2];
              DAT_8238ec44 = unaff_gp[4];
              DAT_8238ec2c = unaff_gp[4];
              DAT_8238ec24 = unaff_gp + 6;
            }
            else {
              DAT_8238ebf0 = *unaff_gp;
              DAT_8238ebf4 = unaff_gp[1];
              DAT_8238ebc0 = unaff_gp[2];
              DAT_8238ec44 = unaff_gp[3];
              DAT_8238ec2c = unaff_gp[3];
              DAT_8238ec24 = unaff_gp + 5;
              if ((int)unaff_gp[4] < 0) {
                DAT_8238ec34 = unaff_gp[5];
                DAT_8238ec38 = unaff_gp[6];
                DAT_8238ebb8 = unaff_gp[7];
                DAT_8238ebbc = unaff_gp[8];
                DAT_8238ebc4 = unaff_gp[9];
                DAT_8238ebc8 = unaff_gp[10];
                DAT_8238ebcc = unaff_gp[0xb];
                DAT_8238ebd0 = unaff_gp[0xc];
                DAT_8238ebd4 = unaff_gp[0xd];
                DAT_8238ebd8 = unaff_gp[0xe];
                DAT_8238ec10 = unaff_gp[0xf];
                DAT_8238ec14 = unaff_gp[0x10];
                DAT_8238ec2c = unaff_gp[0x11];
                DAT_8238ebb4 = unaff_gp[0x12];
                DAT_8238ec24 = unaff_gp + 0x13;
              }
            }
            DAT_81c000c0 = &DAT_8238ebb0;
            cVar4 = ' ';
            goto LAB_880448ee;
          }
        }
      }
      cVar4 = '\x1f';
      goto LAB_880448ee;
    }
    if (uVar6 != 0xffff) {
      iVar2 = FUN_8200d8b0();
      if (iVar2 != 0xff) {
        uVar3 = FUN_8200d8b0();
        uVar1 = FUN_8200d890(uVar3);
        if (uVar1 == uVar6) goto LAB_88044812;
      }
      unaff_gp = (undefined4 *)FUN_8200d8f4(uVar6);
      goto LAB_8804483a;
    }
  }
LAB_88044812:
  DAT_81c000c0 = DAT_8238eb90;
  cVar4 = '\x1e';
LAB_880448ee:
  DAT_a2375fe8 = -cVar4;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044920 (size 44 bytes)
 * Callees : FUN_8200d3f0@0x8200d3f0, FUN_8803c180@0x8803c180
 * -------------------------------------------------------------------------- */
void FUN_88044920(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  FUN_8200d3f0(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x74));
  iVar2 = DAT_8200d88c;
  pcVar1 = (char *)(DAT_8200d88c + 4);
  *(undefined1 *)(DAT_8200d88c + 7) = 1;
  *(char *)(iVar2 + 4) = *pcVar1 + '\x01';
  FUN_8803c180();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044a10 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88044a10(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (_DAT_a1c08c00 == 0) {
    uVar1 = 0x9db00010;
  }
  else {
    *(undefined4 *)(param_2 + 0x98) = 0x10;
    uVar1 = 0x9db00000;
    *(undefined4 *)(param_2 + 0x9c) = param_3;
  }
  FUN_880449b0(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044a14 (size 38 bytes)
 * Callees : FUN_880449b0@0x880449b0
 * -------------------------------------------------------------------------- */
void FUN_88044a14(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_v0;
  undefined4 uVar1;
  
  if (in_v0 == 0) {
    uVar1 = 0x9db00010;
  }
  else {
    *(undefined4 *)(param_2 + 0x98) = 0x10;
    uVar1 = 0x9db00000;
    *(undefined4 *)(param_2 + 0x9c) = param_3;
  }
  FUN_880449b0(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044a48 (size 94 bytes)
 * Callees : FUN_82009000@0x82009000, FUN_8200902c@0x8200902c, FUN_880449b0@0x880449b0
 * -------------------------------------------------------------------------- */
void FUN_88044a48(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  
  uVar1 = DAT_81c000c0;
  FUN_8200902c();
  iVar2 = 0;
  while( true ) {
    if (*(char *)(iVar2 + *(int *)(uVar1 + 0x10)) == '\0') break;
    iVar2 = iVar2 + 1;
  }
  piVar4 = (int *)((uVar1 | 0xa0000000) + 0x98);
  *piVar4 = 0x20;
  *(int *)((uVar1 | 0xa0000000) + 0x9c) = iVar2;
  FUN_880449b0(0x9db00000);
  do {
  } while (*piVar4 != 0);
  puVar3 = (uint *)(uVar1 + 0x94);
  iVar2 = 2;
  if ((*puVar3 & 1) == 0) {
    iVar2 = 4;
  }
  *puVar3 = iVar2 + *puVar3;
  FUN_82009000();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044ab4 (size 856 bytes)
 * Ghidra  : FUN_88044ab4 -> inferred hal_GdbUndoStep_88044ab4
 * MMIO    : 0xa1a04000, 0xa1a0413c, 0xa1a0c000, 0xa1a0c008
 * Strings : hal_GdbUndoStep on a ROM address without the patch enabled - svn blame that line and ask me
 * Callees : FUN_820026ac@0x820026ac, FUN_820026c0@0x820026c0, FUN_8200274c@0x8200274c, FUN_82006e60@0x82006e60, FUN_82009000@0x82009000, FUN_8200ef90@0x8200ef90, FUN_880442f4@0x880442f4, FUN_88044548@0x88044548
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_GdbUndoStep_88044ab4(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if (DAT_8238eba9 == '\0') {
    DAT_8238eba9 = '\x01';
    FUN_88044770(0x8803c0d9);
  }
  DAT_8238eba8 = 1;
  if ((param_1 == 0) && (param_3 != '\0')) {
    if (_DAT_a1c08c00 == 0) {
      FUN_8200274c();
    }
    while (*(int *)(param_2 + 0x98) != 0) {
      FUN_88044744();
      FUN_8200ef90();
    }
  }
  else {
    do {
    } while (*(int *)(param_2 + 0x98) != 0);
  }
  puVar4 = (uint *)(param_2 + 0x94);
  puVar2 = *(undefined4 **)(&DAT_8238eb98 + param_1 * 8);
  uVar7 = *puVar4;
  if (*(int *)(&DAT_8238eb9c + param_1 * 8) == 0) goto LAB_88044bfe;
  local_2c = 0;
  if (((uint)puVar2 & 0x8000000) != 0) {
    local_2c = FUN_820026c0();
    FUN_820026ac(1);
    iVar1 = FUN_8804e098(1);
    if (iVar1 == 0) {
      FUN_820026ac(local_2c);
      goto LAB_88044bfe;
    }
  }
  if ((undefined4 *)*puVar4 == puVar2) {
    if ((uVar7 & 1) == 0) {
      *(undefined4 *)*puVar4 = *(undefined4 *)(&DAT_8238eb9c + param_1 * 8);
    }
    else {
      puVar3 = (undefined4 *)*puVar4;
LAB_88044b94:
      *(short *)((uint)puVar3 & 0xfffffffe) = (short)*(undefined4 *)(&DAT_8238eb9c + param_1 * 8);
    }
  }
  else {
    puVar3 = puVar2;
    if ((uVar7 & 1) != 0) goto LAB_88044b94;
    *puVar2 = *(undefined4 *)(&DAT_8238eb9c + param_1 * 8);
  }
  FUN_880451e4();
  if (((uint)puVar2 & 0x8000000) != 0) {
    FUN_8804e098(0);
    FUN_820026ac(local_2c);
  }
  if (((uint)puVar2 & 0xff00000) == 0x1e00000) {
    iVar1 = DAT_a1a0413c;
    if (-1 < iVar1) {
      FUN_82006e60(
                  "hal_GdbUndoStep on a ROM address without the patch enabled - svn blame that line and ask me"
                  );
    }
    DAT_a1a0413c = 0;
    if (-1 < (int)_DAT_a191213c) {
      FUN_82006e60(
                  "hal_GdbUndoStep on a ROM address without the patch enabled - svn blame that line and ask me"
                  );
    }
    _DAT_a191213c = 0;
  }
  *(undefined4 *)(&DAT_8238eb9c + param_1 * 8) = 0;
LAB_88044bfe:
  iVar1 = DAT_a1a0c000;
  if (iVar1 != 0) {
    DAT_8238ebac = DAT_a1a0c000;
  }
  DAT_a1a0c008 = DAT_8238ebac;
  do {
    puVar2 = (undefined4 *)(param_2 + 0x98);
    switch(*puVar2) {
    case 1:
      FUN_880451e4();
      break;
    case 2:
      goto switchD_88044c2c_caseD_2;
    default:
      goto switchD_88044c2c_caseD_3;
    case 4:
      goto switchD_88044c2c_caseD_4;
    case 5:
      puVar3 = *(undefined4 **)(param_2 + 0x9c);
      local_28 = 0;
      if (((uint)puVar3 & 0x8000000) == 0) {
LAB_88044c76:
        iVar1 = 0;
        if (((uint)puVar3 & 0xff00000) == 0x1e00000) {
          do {
            puVar5 = (undefined4 *)(iVar1 + ((uint)puVar3 & 0x1fff0 | (uint)&DAT_81e00000));
            puVar8 = (undefined4 *)(&DAT_81c000f0 + iVar1);
            iVar1 = iVar1 + 4;
            *puVar8 = *puVar5;
          } while (iVar1 != 0x10);
          _DAT_a191213c = (uint)puVar3 & 0x1fff0 | 0x80000000;
          DAT_a1a0413c = _DAT_a191213c;
        }
        if (((uint)puVar3 & 1) == 0) {
          *puVar3 = 0x5000d;
        }
        else {
          *(undefined2 *)((uint)puVar3 & 0xfffffffe) = 0xe8a5;
        }
        if (((uint)puVar3 & 0x8000000) != 0) {
          FUN_8804e098(0);
          goto LAB_88044ccc;
        }
      }
      else {
        local_28 = FUN_820026c0();
        FUN_820026ac(1);
        iVar1 = FUN_8804e098(1);
        if (iVar1 != 0) goto LAB_88044c76;
LAB_88044ccc:
        FUN_820026ac(local_28);
      }
      *puVar2 = 0;
      goto LAB_88044cd8;
    case 6:
      puVar3 = *(undefined4 **)(param_2 + 0x9c);
      uVar6 = *(undefined4 *)(param_2 + 0xa0);
      local_28 = 0;
      if (((uint)puVar3 & 0x8000000) == 0) {
LAB_88044d1e:
        if (((uint)puVar3 & 1) == 0) {
          *puVar3 = uVar6;
        }
        else {
          *(short *)((uint)puVar3 & 0xfffffffe) = (short)uVar6;
        }
        if (((uint)puVar3 & 0x8000000) == 0) break;
        FUN_8804e098(0);
      }
      else {
        local_28 = FUN_820026c0();
        FUN_820026ac(1);
        iVar1 = FUN_8804e098(1);
        if (iVar1 != 0) goto LAB_88044d1e;
      }
      FUN_820026ac(local_28);
    }
    *puVar2 = 0;
LAB_88044cd8:
    FUN_880449b0(0x9db00000);
switchD_88044c2c_caseD_3:
    FUN_88044744();
    FUN_8200ef90();
  } while( true );
switchD_88044c2c_caseD_2:
  if ((*puVar4 & 1) == 0) {
    uVar7 = FUN_88044548(param_1,0,param_2);
  }
  else {
    uVar7 = FUN_880442f4(param_1,0,param_2);
  }
  local_30 = 0;
  if ((uVar7 & 0x8000000) == 0) {
LAB_88044d92:
    iVar1 = 0;
    if ((uVar7 & 0xff00000) == 0x1e00000) {
      do {
        puVar2 = (undefined4 *)(iVar1 + (uVar7 & 0x1fff0 | (uint)&DAT_81e00000));
        puVar3 = (undefined4 *)(&DAT_81c000f0 + iVar1);
        iVar1 = iVar1 + 4;
        *puVar3 = *puVar2;
      } while (iVar1 != 0x10);
      _DAT_a191213c = uVar7 & 0x1fff0 | 0x80000000;
      DAT_a1a0413c = _DAT_a191213c;
    }
    if ((uVar7 & 1) == 0) {
      thunk_FUN_88044728(param_1);
    }
    else {
      FUN_880446fc(param_1);
    }
    FUN_880451e4();
    if ((uVar7 & 0x8000000) == 0) goto switchD_88044c2c_caseD_4;
    FUN_8804e098(0);
  }
  else {
    local_30 = FUN_820026c0();
    FUN_820026ac(1);
    iVar1 = FUN_8804e098(1);
    if (iVar1 != 0) goto LAB_88044d92;
  }
  FUN_820026ac(local_30);
switchD_88044c2c_caseD_4:
  DAT_a1a0c000 = DAT_8238ebac;
  FUN_82009000();
  DAT_8238eba8 = 0;
                    /* WARNING: Could not recover jumptable at 0x88044e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044e64 (size 120 bytes)
 * Callees : FUN_820047ac@0x820047ac, FUN_82004840@0x82004840, FUN_88044920@0x88044920, FUN_88044954@0x88044954, FUN_88044a10@0x88044a10, FUN_88044ab4@0x88044ab4
 * -------------------------------------------------------------------------- */
void FUN_88044e64(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_88044954(param_1,0x1717,param_2,1);
  uVar2 = 0xb;
  if (param_2 - 0x18U < 0x11) {
    uVar2 = *(undefined4 *)(&DAT_880891f0 + (param_2 - 0x18U) * 4);
  }
  FUN_88044a10(param_1,uVar1,uVar2,1);
  FUN_820047ac(1);
  FUN_82004840();
  FUN_88044920(uVar1);
  if (DAT_8238eb94 != (code *)0x0) {
    (*DAT_8238eb94)(param_1,0x1717,param_2,uVar1);
  }
  FUN_88044ab4(param_1,uVar1 | 0xa0000000,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88044ee8 (size 156 bytes)
 * MMIO    : 0xa1a0c004
 * Callees : FUN_820047ac@0x820047ac, FUN_82004840@0x82004840, FUN_8803563c@0x8803563c, FUN_88035650@0x88035650, FUN_88044920@0x88044920, FUN_88044954@0x88044954, FUN_88044a10@0x88044a10, FUN_88044ab4@0x88044ab4
 * -------------------------------------------------------------------------- */
void FUN_88044ee8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_a1a0c004;
  for (uVar3 = 0xf; (1 << (uVar3 & 0x1f) & uVar2) == 0; uVar3 = uVar3 - 1 & 0xff) {
  }
  iVar1 = FUN_8803563c(uVar3);
  uVar2 = FUN_88035650(uVar3);
  uVar3 = uVar3 << 0x1a | uVar2 & 0x1ffffff | iVar1 << 0x1c;
  uVar2 = FUN_88044954(param_1,0xfa9e,uVar3,1);
  FUN_88044a10(param_1,uVar2,9,1);
  FUN_820047ac(1);
  FUN_82004840();
  FUN_88044920(uVar2);
  if (DAT_8238eb94 != (code *)0x0) {
    (*DAT_8238eb94)(param_1,0xfa9e,uVar3,uVar2);
  }
  FUN_88044ab4(param_1,uVar2 | 0xa0000000,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046728 (size 62 bytes)
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046728(uint param_1,uint param_2)

{
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  puVar1 = (uint *)(&PTR_hwp_debugUart_8808984c)[param_1 - 1];
  if ((*puVar1 & 1) != 0) {
    *(uint *)(&DAT_8238ecc4 + (param_1 - 1) * 0x20) = param_2;
    puVar1[3] = param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x88046762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046774 (size 46 bytes)
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046774(uint param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  *(undefined4 *)(&DAT_8238ecc8 + (param_1 + 0x7ffffff) * 0x20) = param_2;
                    /* WARNING: Could not recover jumptable at 0x8804679e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880467b0 (size 68 bytes)
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880467b0(uint param_1,char param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  if (param_2 == '\0') {
    *(undefined4 *)((&PTR_hwp_debugUart_8808984c)[param_1 + 0x3fffffff] + 0x1c) = 0x20;
  }
  else {
    *(undefined4 *)((&PTR_hwp_debugUart_8808984c)[param_1 + 0x3fffffff] + 0x18) = 0x20;
  }
                    /* WARNING: Could not recover jumptable at 0x880467f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046800 (size 44 bytes)
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046800(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  *(undefined4 *)((&PTR_hwp_debugUart_8808984c)[param_1 + 0x3fffffff] + 4) = 1;
                    /* WARNING: Could not recover jumptable at 0x88046828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046838 (size 62 bytes)
 * Strings : Erroneous UART id:%d | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046838(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  if ((*(uint *)(&PTR_hwp_debugUart_8808984c)[param_1 + 0x3fffffff] & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
                    /* WARNING: Could not recover jumptable at 0x88046872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046888 (size 84 bytes)
 * Strings : Erroneous UART id:%d | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046888(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  if ((*(uint *)(&PTR_hwp_debugUart_8808984c)[param_1 + 0x3fffffff] & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
                    /* WARNING: Could not recover jumptable at 0x880468d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880468ec (size 120 bytes)
 * Strings : Erroneous UART id:%d | Uart not in dma mode | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880468ec(uint param_1)

{
  int iVar1;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar1 = param_1 - 1;
  if ((*(uint *)(&DAT_8238ecd0 + iVar1 * 0x20) & 2) == 0) {
    FUN_82006e60("Uart not in dma mode");
  }
  puVar2 = (uint *)(&PTR_hwp_debugUart_8808984c)[iVar1];
  if ((*puVar2 & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
  if (((&DAT_8238ecdd)[iVar1 * 0x20] != -1) && ((puVar2[4] & 0x200000) != 0)) {
    (&DAT_8238ecdd)[iVar1 * 0x20] = 0xff;
    puVar2[4] = 0x20;
  }
                    /* WARNING: Could not recover jumptable at 0x88046960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046980 (size 76 bytes)
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88046980(uint param_1,char param_2)

{
  uint *puVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  puVar1 = (uint *)(&PTR_hwp_debugUart_8808984c)[param_1 + 0x3fffffff];
  if ((*puVar1 & 1) != 0) {
    if (param_2 == '\0') {
      uVar2 = puVar1[3] & 0xffffffef;
    }
    else {
      uVar2 = puVar1[3] | 0x10;
    }
    puVar1[3] = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x880469c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880469d8 (size 56 bytes)
 * Strings : Erroneous UART id:%d
 * Callees : FUN_82006e60@0x82006e60, FUN_88046690@0x88046690
 * -------------------------------------------------------------------------- */
void FUN_880469d8(uint param_1,char param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  (&DAT_8238ecdf)[(param_1 + 0x7ffffff) * 0x20] = param_2;
  if (param_2 != '\0') {
    FUN_88046690(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88046a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046cb0 (size 94 bytes)
 * Strings : Erroneous UART id:%d | Uart not in dma mode | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60, FUN_82008e00@0x82008e00
 * -------------------------------------------------------------------------- */
void FUN_88046cb0(uint param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar1 = param_1 - 1;
  if ((*(uint *)(&DAT_8238eccc + iVar1 * 0x20) & 2) == 0) {
    FUN_82006e60("Uart not in dma mode");
  }
  if ((*(uint *)(&PTR_hwp_debugUart_8808984c)[iVar1] & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
  FUN_82008e00(*(undefined4 *)(&DAT_8238ecd4 + iVar1 * 0x20),(&DAT_8238ecdc)[iVar1 * 0x20]);
                    /* WARNING: Could not recover jumptable at 0x88046d0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046d28 (size 94 bytes)
 * Strings : Erroneous UART id:%d | Uart not in dma mode | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60, FUN_82008da0@0x82008da0
 * -------------------------------------------------------------------------- */
void FUN_88046d28(uint param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar1 = param_1 - 1;
  if ((*(uint *)(&DAT_8238eccc + iVar1 * 0x20) & 2) == 0) {
    FUN_82006e60("Uart not in dma mode");
  }
  if ((*(uint *)(&PTR_hwp_debugUart_8808984c)[iVar1] & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
  FUN_82008da0(*(undefined4 *)(&DAT_8238ecd4 + iVar1 * 0x20),(&DAT_8238ecdc)[iVar1 * 0x20]);
                    /* WARNING: Could not recover jumptable at 0x88046d82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046da0 (size 94 bytes)
 * Strings : Erroneous UART id:%d | Uart not in dma mode | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60, FUN_82008c34@0x82008c34
 * -------------------------------------------------------------------------- */
void FUN_88046da0(uint param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar1 = param_1 - 1;
  if ((*(uint *)(&DAT_8238eccc + iVar1 * 0x20) & 2) == 0) {
    FUN_82006e60("Uart not in dma mode");
  }
  if ((*(uint *)(&PTR_hwp_debugUart_8808984c)[iVar1] & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
  FUN_82008c34(*(undefined4 *)(&DAT_8238ecd4 + iVar1 * 0x20),(&DAT_8238ecdc)[iVar1 * 0x20]);
                    /* WARNING: Could not recover jumptable at 0x88046dfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046e18 (size 154 bytes)
 * Strings : Erroneous UART id:%d | Uart not in dma mode | Uart not enabled
 * Callees : FUN_82006e60@0x82006e60, FUN_82008da0@0x82008da0, FUN_82008e60@0x82008e60
 * -------------------------------------------------------------------------- */
bool FUN_88046e18(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar4 = param_1 - 1;
  if ((*(uint *)(&DAT_8238eccc + iVar4 * 0x20) & 2) == 0) {
    FUN_82006e60("Uart not in dma mode");
  }
  puVar1 = (uint *)(&PTR_hwp_debugUart_8808984c)[iVar4];
  if ((*puVar1 & 1) == 0) {
    FUN_82006e60("Uart not enabled");
  }
  iVar3 = iVar4 * 0x20;
  iVar2 = FUN_82008da0(*(undefined4 *)(&DAT_8238ecd4 + iVar3),(&DAT_8238ecdc)[iVar3]);
  if (iVar2 != 0) {
    FUN_82008e60(*(undefined4 *)(&DAT_8238ecd4 + iVar3),(&DAT_8238ecdc)[iVar3]);
    puVar1[3] = puVar1[3] & 0xffffff7f;
    (&DAT_8238ecdc)[iVar3] = 0xff;
    *(undefined4 *)((&PTR_hwp_debugUart_8808984c)[iVar4] + 0x10) = 0x40;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2 != 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88046fe0 (size 260 bytes)
 * Strings : Erroneous UART id:%d | UART Get Data when resource not active | Uninitialized dest addr | Uart has not been opened | Transfer size too big
 * Callees : FUN_820065bc@0x820065bc, FUN_82006e60@0x82006e60, FUN_82008c90@0x82008c90
 * -------------------------------------------------------------------------- */
void FUN_88046fe0(uint param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar2 = FUN_820065bc(4);
  if (iVar2 == 0x8000) {
    FUN_82006e60("UART Get Data when resource not active");
  }
  if (param_2 == 0) {
    FUN_82006e60("Uninitialized dest addr");
  }
  iVar2 = param_1 - 1;
  puVar5 = (uint *)(&PTR_hwp_debugUart_8808984c)[iVar2];
  if ((*puVar5 & 1) == 0) {
    FUN_82006e60("Uart has not been opened");
  }
  if ((*(uint *)(&DAT_8238eccc + iVar2 * 0x20) & 2) == 0) {
    if ((puVar5[1] & 0x3f) < param_3) {
      param_3 = puVar5[1] & 0x3f;
    }
    uVar3 = 0;
    do {
      puVar7 = (undefined1 *)(param_2 + uVar3);
      uVar3 = uVar3 + 1;
      *puVar7 = (char)*(undefined4 *)((&PTR_hwp_debugUart_8808984c)[iVar2] + 8);
    } while (uVar3 < param_3);
  }
  else {
    if (0x7fffff < param_3) {
      FUN_82006e60("Transfer size too big");
    }
    uVar6 = *DAT_81c03320;
    uVar1 = FUN_82008c90(*(undefined4 *)(&DAT_8238ecd4 + iVar2 * 0x20),param_2,param_3,0x10);
    (&DAT_8238ecdc)[iVar2 * 0x20] = uVar1;
    if ((char)(&DAT_8238ecc4)[iVar2 * 0x20] < '\0') {
      puVar4 = (&PTR_hwp_debugUart_8808984c)[iVar2];
      puVar5[4] = 0x80;
      *(uint *)(puVar4 + 0xc) = *(uint *)(puVar4 + 0xc) | 0x80;
    }
    *DAT_81c03320 = uVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x880470e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804710c (size 210 bytes)
 * Strings : Erroneous UART id:%d | UART Send Data when resource not active | Unitialized addr | Uart not Open | Transfer size too big
 * Callees : FUN_820065bc@0x820065bc, FUN_82006e60@0x82006e60, FUN_82008c90@0x82008c90
 * -------------------------------------------------------------------------- */
void FUN_8804710c(uint param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (2 < param_1) {
    FUN_82006e60("Erroneous UART id:%d",param_1);
  }
  iVar2 = FUN_820065bc(4);
  if (iVar2 == 0x8000) {
    FUN_82006e60("UART Send Data when resource not active");
  }
  if (param_2 == 0) {
    FUN_82006e60("Unitialized addr");
  }
  iVar2 = param_1 - 1;
  puVar3 = (uint *)(&PTR_hwp_debugUart_8808984c)[iVar2];
  if ((*puVar3 & 1) == 0) {
    FUN_82006e60("Uart not Open");
  }
  if ((*(uint *)(&DAT_8238ecd0 + iVar2 * 0x20) & 2) == 0) {
    uVar4 = (puVar3[1] & 0x1f00) >> 8;
    if (uVar4 < param_3) {
      param_3 = uVar4;
    }
    for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1 & 0xffff) {
      *(uint *)((&PTR_hwp_debugUart_8808984c)[iVar2] + 8) = (uint)*(byte *)(param_2 + uVar4);
    }
  }
  else {
    if (0x7fffff < param_3) {
      FUN_82006e60("Transfer size too big");
    }
    uVar1 = FUN_82008c90(*(undefined4 *)(&DAT_8238ecd8 + iVar2 * 0x20),param_2,param_3,0x10);
    (&DAT_8238ecdd)[iVar2 * 0x20] = uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x880471da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047204 (size 46 bytes)
 * Callees : FUN_81c07740@0x81c07740
 * -------------------------------------------------------------------------- */
void FUN_88047204(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_81c07740(0x14,0xff);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_1;
  *(undefined1 *)(puVar1 + 4) = 0xff;
  puVar1[3] = param_2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047234 (size 144 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_81e035c0@0x81e035c0
 * -------------------------------------------------------------------------- */
int FUN_88047234(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_81c07740(0x14,0xff);
  FUN_81e035c0(iVar1,param_1,0x14);
  piVar2 = *(int **)(param_1 + 4);
  uVar4 = 0;
  while( true ) {
    iVar5 = *piVar2;
    piVar2 = piVar2 + 1;
    if (iVar5 == 0) break;
    uVar4 = uVar4 + 1;
  }
  iVar5 = FUN_81c07740((uVar4 + 1) * 4,0xff);
  *(int *)(iVar1 + 4) = iVar5;
  *(undefined4 *)(iVar5 + uVar4 * 4) = 0;
  for (uVar7 = 0; uVar7 < uVar4; uVar7 = uVar7 + 1) {
    iVar5 = *(int *)(iVar1 + 4);
    iVar6 = uVar7 * 4;
    uVar3 = FUN_81c07740(0x10,0xff);
    *(undefined4 *)(iVar5 + iVar6) = uVar3;
    FUN_81e035c0(*(undefined4 *)(*(int *)(iVar1 + 4) + iVar6),
                 *(undefined4 *)(*(int *)(param_1 + 4) + iVar6),0x10);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880472c4 (size 88 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880472c4(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  
  puVar1 = DAT_81c03320;
  iVar3 = *(int *)(param_1 + 4);
  uVar4 = *DAT_81c03320;
  if (2 < (byte)(&DAT_8238ed0c)[iVar3]) {
    (&DAT_8238f6cf)[iVar3] = *(undefined1 *)(param_1 + 8);
    goto LAB_88047318;
  }
  if ((*(byte *)(param_1 + 8) & 0x40) == 0) {
    if ((char)*(byte *)(param_1 + 8) < '\0') {
      bVar2 = (&DAT_8238f55c)[iVar3] & 0xfb;
      bVar5 = 8;
      goto LAB_88047304;
    }
  }
  else {
    bVar2 = (&DAT_8238f55c)[iVar3] & 0xf7;
    bVar5 = 4;
LAB_88047304:
    (&DAT_8238f55c)[iVar3] = bVar2 | bVar5;
  }
  (&DAT_8238f6cf)[iVar3] = 0;
  DAT_8238f560 = 0;
LAB_88047318:
  *puVar1 = uVar4;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047324 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88047324(undefined4 param_1)

{
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047328 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88047328(undefined4 param_1)

{
  return param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804732c (size 18 bytes)
 * Strings : Timer not handled for L1.
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8804732c(void)

{
  FUN_8200d738(2,"Timer not handled for L1.\n");
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047344 (size 1816 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07ba4@0x81c07ba4, FUN_81c07f50@0x81c07f50, FUN_81e038f0@0x81e038f0, FUN_8200968c@0x8200968c, FUN_8200a2f0@0x8200a2f0, FUN_8200af90@0x8200af90, FUN_8200bf8c@0x8200bf8c
 * -------------------------------------------------------------------------- */
void FUN_88047344(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  char cVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int local_res0 [4];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  ushort local_30;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  
  bVar2 = *(byte *)(param_1 + 8);
  uVar11 = *(uint *)(param_1 + 4);
  bVar12 = 2;
  if ((bVar2 & 0xc) == 0) {
    bVar12 = bVar2 >> 5 & 1;
  }
  if ((bVar2 & 0x40) == 0) {
    if ((char)bVar2 < '\0') {
      bVar2 = 8;
      goto LAB_88047370;
    }
  }
  else {
    bVar2 = 4;
LAB_88047370:
    bVar12 = bVar12 | bVar2;
  }
  (&DAT_8238f55c)[uVar11] = bVar12;
  if (uVar11 == 0) {
LAB_88047394:
    DAT_8238f6cf = 0;
    if (uVar11 != 1) {
      if (((((&DAT_8238f55c)[uVar11] ^ DAT_8238f55d) & 8) != 0) && (DAT_8238f55d != 0))
      goto LAB_880473b6;
      DAT_8238f560 = '\x01';
    }
    DAT_8238f6d0 = 0;
  }
  else {
    if ((((bVar12 ^ DAT_8238f55c) & 8) == 0) || (DAT_8238f55c == 0)) {
      DAT_8238f560 = '\x01';
      goto LAB_88047394;
    }
LAB_880473b6:
    DAT_8238f560 = '\0';
  }
  local_res0[0] = param_1;
  if (DAT_8238f560 == '\x01') {
    FUN_8200968c(((&DAT_8238f55c)[uVar11] & 8) != 0);
  }
  if (((&DAT_8238f55e)[uVar11] == '\x01') && (*(char *)(local_res0[0] + 9) == '\0'))
  goto LAB_88047a4c;
  if (((uVar11 == 0) || (DAT_8238ed0c == '\0')) && ((uVar11 == 1 || (DAT_8238ed0d == '\0')))) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  local_24 = *DAT_81c03320;
  if (!(bool)(bVar2 ^ 1)) {
    DAT_8238f6da = 0;
    local_20 = uVar11 + 5;
    if (((&DAT_8238f528)[uVar11] == -1) ||
       (local_14 = (undefined1 *)((int)&DAT_8238ed10 + uVar11 + 1), iVar4 = FUN_8200d8bc(),
       iVar4 != 0x40c)) {
      local_28 = 0;
    }
    else {
      FUN_81c07ba4(local_14[0x817],0,0,1);
      local_28 = 1;
    }
    if (((&DAT_8238f523)[local_20] == -1) ||
       (local_14 = &DAT_8238ed0c + local_20, iVar4 = FUN_8200d8bc(), iVar4 != 0x400)) {
      if (((&DAT_8238f52b)[uVar11] == -1) ||
         (local_14 = (undefined1 *)((int)&DAT_8238ed14 + uVar11), iVar4 = FUN_8200d8bc(),
         iVar4 != 0x400)) {
        if (DAT_8238f537 != -1) {
          local_14 = &DAT_8238ed0c;
          iVar4 = FUN_8200d8bc();
          if (iVar4 == 0x400) {
            FUN_81c07ba4(local_14[0x82b],0,0,1);
            local_28 = 1;
            goto LAB_88047532;
          }
        }
        if (DAT_8238f526 != -1) {
          local_14 = &DAT_8238ed0c;
          iVar4 = FUN_8200d8bc();
          if (iVar4 == 0x400) {
            FUN_81c07ba4(local_14[0x81a],0,0,0);
            local_28 = 1;
          }
        }
      }
      else {
        FUN_81c07ba4(local_14[0x817],0,0,1);
        local_28 = 1;
      }
    }
    else {
      FUN_81c07ba4(local_14[0x817],0,0,1);
      local_28 = 1;
    }
LAB_88047532:
    if ((&DAT_8238f523)[local_20] != -1) {
      FUN_81c07ba4((&DAT_8238f523)[local_20],0,0,1);
    }
    if ((&DAT_8238f52b)[uVar11] != -1) {
      FUN_81c07ba4((&DAT_8238f52b)[uVar11],0,0,1);
    }
    local_14 = &DAT_8238ed0c;
    iVar4 = FUN_8200d8bc(DAT_8238f526);
    if (iVar4 != 0x40) {
      FUN_81c07ba4(local_14[0x81a],0,0,0);
    }
    if ((local_28 != 0) && (DAT_8238f6ce == '\0')) {
      *DAT_81c03320 = local_24;
      local_18 = &DAT_81c03320;
      FUN_8200ccd0(0x4b);
      local_24 = *(undefined4 *)*local_18;
    }
    uVar9 = 3;
    if ((*(char *)(local_res0[0] + 9) == '\x01') ||
       (uVar9 = 2, *(char *)(local_res0[0] + 9) != '\x02')) {
      FUN_8200a2f0(uVar9,bVar12);
    }
    else {
      FUN_8200a2f0(4,bVar12);
      DAT_8238f6ce = '\x01';
    }
  }
  FUN_8200af90(0,0x88047ed9,1,(&DAT_8238f538)[uVar11 * 3]);
  FUN_8200af90(0,0x88047ed9,1,(&DAT_8238f539)[uVar11 * 3]);
  uVar5 = FUN_820680f4(uVar11);
  if ((uVar5 & 0x40000) == 0) {
    FUN_8200af90(0,0x88048b35,1,DAT_8238ed04);
    FUN_8200af90(0,0x88048b35,1,DAT_8238ed05);
  }
  iVar4 = FUN_8200d8bc(DAT_8238f526);
  if (iVar4 != 0x40) {
    FUN_81c07ba4(DAT_8238f526,0,0,0);
  }
  if ((&DAT_8238f528)[uVar11] != -1) {
    FUN_81c07ba4((&DAT_8238f528)[uVar11],0,0,1);
  }
  if ((&DAT_8238f52b)[uVar11] != -1) {
    FUN_81c07ba4((&DAT_8238f52b)[uVar11],0,0,1);
  }
  *DAT_81c03320 = local_24;
  local_24 = *DAT_81c03320;
  local_28 = uVar11 + 1;
  if ((&DAT_8238f524)[uVar11] != -1) {
    FUN_81c07ba4((&DAT_8238f524)[uVar11],0,0,1);
  }
  if ((DAT_8238f523 != -1) && (iVar4 = FUN_8200da10(), *(uint *)(iVar4 + 4) == uVar11)) {
    FUN_81c07ba4(DAT_8238f523,0,0,1);
  }
  if ((DAT_8238f537 != -1) && (iVar4 = FUN_8200da10(), *(uint *)(iVar4 + 4) == uVar11)) {
    FUN_81c07ba4(DAT_8238f537,0,0,1);
  }
  if ((DAT_8238f52e != -1) && (iVar4 = FUN_8200da10(), *(uint *)(iVar4 + 4) == uVar11)) {
    FUN_81c07ba4(DAT_8238f52e,0,0,1);
  }
  if ((DAT_8238f52f != -1) && (iVar4 = FUN_8200da10(), *(uint *)(iVar4 + 4) == uVar11)) {
    FUN_81c07ba4(DAT_8238f52f,0,0,1);
    if (DAT_8238f530 != -1) {
      FUN_81c07ba4(DAT_8238f530,0,0,1);
      DAT_8238f530 = -1;
    }
    if (DAT_8238f531 != -1) {
      FUN_81c07ba4(DAT_8238f530,0,0,1);
      DAT_8238f531 = -1;
    }
  }
  if ((DAT_8238f414 != 0) && (*(uint *)(DAT_8238f414 + 0x14) == uVar11)) {
    if (DAT_8238f532 != -1) {
      FUN_81c07ba4(DAT_8238f532,0,0,1);
    }
    if (DAT_8238f533 != -1) {
      FUN_81c07ba4(DAT_8238f533,0,0,1);
    }
    if (DAT_8238f534 != -1) {
      FUN_81c07ba4(DAT_8238f534,0,0,1);
    }
    if (DAT_8238f535 != -1) {
      FUN_81c07ba4(DAT_8238f535,0,0,1);
    }
    if (DAT_8238f536 != -1) {
      FUN_81c07ba4(DAT_8238f536,0,0,1);
      DAT_8238f536 = -1;
    }
  }
  *DAT_81c03320 = local_24;
  if ((DAT_8238f56c != 0) && (DAT_8238f570 != 0)) {
    piVar6 = &DAT_8238f568;
    for (uVar5 = 0; uVar5 < DAT_8238f56c; uVar5 = uVar5 + 1) {
      if ((((int)(uint)DAT_8238f570 >> (uVar5 & 0x1f) & 1U) != 0) &&
         (uVar10 = *(uint *)(*piVar6 + 4) ^ uVar11, uVar10 == 0)) {
        DAT_8238f56c = DAT_8238f56c - 1;
        local_18 = (undefined4 *)&DAT_8238ed0c;
        local_14 = (undefined1 *)0x1;
        local_1c = uVar10;
        FUN_81c074e8(&DAT_8238f568 + uVar5);
        local_18[uVar5 + 0x217] = local_1c;
        *(byte *)(local_18 + 0x219) =
             ~(byte)((int)local_14 << (uVar5 & 0x1f)) & *(byte *)(local_18 + 0x219);
        break;
      }
      piVar6 = piVar6 + 1;
    }
  }
  if (*(int *)(&DAT_8238ed0c + (uVar11 + 0x1b0) * 4) != 0) {
    FUN_81c074e8(&DAT_8238f3cc + uVar11);
    *(int *)(&DAT_8238ed0c + (uVar11 + 0x1b0) * 4) = 0;
  }
  if ((&DAT_8238ed14)[uVar11 + 0x1b0] != 0) {
    FUN_81c074e8(&DAT_8238f3d4 + uVar11 * 4);
    (&DAT_8238ed14)[uVar11 + 0x1b0] = 0;
  }
  if (*(int *)(&DAT_8238ed0c + (uVar11 + 0x1b4) * 4) != 0) {
    FUN_81c074e8(&DAT_8238f3dc + uVar11 * 4);
    *(int *)(&DAT_8238ed0c + (uVar11 + 0x1b4) * 4) = 0;
  }
  puVar1 = DAT_81c03320;
  uVar9 = *DAT_81c03320;
  (&DAT_8238ed0c)[uVar11] = 0;
  (&DAT_8238ed10)[uVar11] = 0;
  puVar7 = &DAT_8238ed40 + uVar11 * 0x344;
  cVar8 = '\x01';
  iVar4 = 0;
  do {
    *puVar7 = (char)iVar4;
    iVar4 = iVar4 + 1;
    puVar7[1] = cVar8;
    puVar7[-2] = 0;
    cVar8 = cVar8 + '\x01';
    puVar7 = puVar7 + 0x2c;
  } while (iVar4 != 0x13);
  (&DAT_8238f059)[uVar11 * 0x344] = 0xff;
  (&DAT_8238f514)[uVar11] = 0;
  (&DAT_8238f516)[uVar11] = 0xff;
  (&DAT_8238ed14)[uVar11 + 0x1b8] = 0;
  *(undefined2 *)((int)&DAT_8238ed14 + (uVar11 + 0x3f8) * 2) = 0xffff;
  *(undefined4 *)(&DAT_8238ed18 + (uVar11 + 0x1fc) * 4) = 0xffffffff;
  *puVar1 = uVar9;
  local_14 = (undefined1 *)0xffffffff;
  FUN_81e038f0(&DAT_8238f45c + uVar11 * 0x50,0,0x50);
  local_30 = ((short)uVar11 + 10) * 0x100 | 0x40ff;
  local_34 = local_14;
  FUN_8200bf8c(auStack_38,0,0,1);
  FUN_81e038f0(&DAT_8238f3a0 + uVar11 * 2,0,8);
  if (uVar11 == 0) {
    uVar3 = FUN_8200dc6c(&PTR_DAT_88089994);
    (&DAT_8238f523)[local_28] = uVar3;
  }
  else {
    local_14 = (undefined1 *)(uVar11 ^ 1);
    if (local_14 == (undefined1 *)0x0) {
      uVar3 = FUN_8200dc6c(&PTR_DAT_880899a4);
      (&DAT_8238f523)[local_28] = uVar3;
      DAT_8238f571 = SUB41(local_14,0);
    }
  }
  local_14 = &DAT_8238ed0c;
  FUN_8200da5c((&DAT_8238f523)[local_28],uVar11);
  uVar9 = *DAT_81c03320;
  uVar5 = FUN_8200d8bc(local_14[0x81a]);
  if ((uVar5 & 0x60) == 0) {
    FUN_81c07f50(local_14[0x81a],0,0);
  }
  else {
    FUN_8200da5c(local_14[0x81a],0);
  }
  *DAT_81c03320 = uVar9;
  *(undefined2 *)(&DAT_8238ed0c + (uVar11 + 0x408) * 2) = 0;
  (&DAT_8238f520)[uVar11] = 0;
  *(undefined2 *)(&DAT_8238ed18 + (uVar11 + 0x400) * 2) = 0;
  (&DAT_8238f3b4)[uVar11 * 3] = 0xffffffff;
  (&DAT_8238f3b8)[uVar11 * 3] = 0xffffffff;
  if ((DAT_8238f3b0 & 0xf) == uVar11) {
    DAT_8238f3b0 = 0xff;
  }
  (&DAT_8238f6c8)[uVar11] = 2;
  (&DAT_8238f6ca)[uVar11] = 0;
  (&DAT_8238f6cc)[uVar11] = 0;
  (&DAT_8238f558)[uVar11] = 0;
  (&DAT_8238f55e)[uVar11] = 1;
LAB_88047a4c:
  FUN_81c074e8(local_res0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047aa0 (size 488 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200a060@0x8200a060, FUN_8200ccd0@0x8200ccd0, FUN_820663a0@0x820663a0, FUN_82066418@0x82066418, FUN_82066464@0x82066464, FUN_820664a4@0x820664a4, FUN_82066584@0x82066584
 * -------------------------------------------------------------------------- */
void FUN_88047aa0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint *local_res0 [4];
  
  uVar2 = param_1[1];
  DAT_8238f557 = 0;
  local_res0[0] = param_1;
  if (DAT_8238f556 != '\0') {
    FUN_8200a060();
    FUN_8200ccd0(0x97);
  }
  uVar1 = *local_res0[0];
  if (uVar1 == 0x20017) {
    FUN_820669c8();
    goto LAB_88047c7a;
  }
  if (uVar1 < 0x20018) {
    if (uVar1 == 0x2000a) {
      FUN_82066d40();
      goto LAB_88047c7a;
    }
    if (uVar1 < 0x2000b) {
      if (uVar1 == 0x20004) {
        FUN_82067d5c();
        goto LAB_88047c7a;
      }
      if (uVar1 < 0x20005) {
        if (uVar1 == 0x20001) {
          FUN_88047344();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x20002) {
          FUN_82068028();
          goto LAB_88047c7a;
        }
      }
      else {
        if (uVar1 == 0x20005) {
          FUN_82067ccc();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x20008) {
          FUN_82067330();
          goto LAB_88047c7a;
        }
      }
    }
    else {
      if (uVar1 == 0x2000f) {
        FUN_82066c74();
        goto LAB_88047c7a;
      }
      if (uVar1 < 0x20010) {
        if (uVar1 == 0x2000b) {
          FUN_820664a4();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x2000d) {
          FUN_82066a90();
          goto LAB_88047c7a;
        }
      }
      else {
        if (uVar1 == 0x20011) {
          (&DAT_8238f426)[uVar2 * 0x20] = 0;
          FUN_820673e8();
          goto LAB_88047c7a;
        }
        if (uVar1 < 0x20011) {
          FUN_82066734();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x20012) {
          FUN_82066fd4();
          goto LAB_88047c7a;
        }
      }
    }
  }
  else {
    if (uVar1 == 0x20086) {
      FUN_82066784();
      goto LAB_88047c7a;
    }
    if (uVar1 < 0x20087) {
      if (uVar1 == 0x20080) {
        FUN_82066a18();
        goto LAB_88047c7a;
      }
      if (uVar1 < 0x20081) {
        if (uVar1 == 0x20018) {
          FUN_880472c4();
        }
        else if (uVar1 == 0x20019) {
          (&DAT_8238f558)[uVar2] = (char)local_res0[0][2];
        }
      }
      else {
        if (uVar1 == 0x20082) {
          FUN_82066934();
          goto LAB_88047c7a;
        }
        if (uVar1 < 0x20082) {
          FUN_82066464();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x20084) {
          FUN_82066828();
          goto LAB_88047c7a;
        }
      }
    }
    else {
      if (uVar1 == 0x2008b) {
        FUN_82066618();
        goto LAB_88047c7a;
      }
      if (uVar1 < 0x2008c) {
        if (uVar1 == 0x20087) {
          FUN_82066684();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x2008a) {
          FUN_820665a4();
          goto LAB_88047c7a;
        }
      }
      else {
        if (uVar1 == 0x2008e) {
          FUN_82066418();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x20100) {
          FUN_820663a0();
          goto LAB_88047c7a;
        }
        if (uVar1 == 0x2008c) {
          FUN_82066584();
          goto LAB_88047c7a;
        }
      }
    }
  }
  FUN_81c074e8(local_res0);
LAB_88047c7a:
  DAT_8238f557 = 1;
                    /* WARNING: Could not recover jumptable at 0x88047c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047cec (size 402 bytes)
 * Strings : L1 near cells list. | L1 old cells list. | Sapi0 Facch | Sapi3
 * Callees : FUN_81e038f0@0x81e038f0, FUN_82009554@0x82009554, FUN_8200a2f0@0x8200a2f0, FUN_8200a3fc@0x8200a3fc, FUN_8200a454@0x8200a454, FUN_8200b160@0x8200b160, FUN_8200cafc@0x8200cafc, FUN_8200da5c@0x8200da5c
 * -------------------------------------------------------------------------- */
void FUN_88047cec(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  
  FUN_8200cafc(&DAT_88089adc);
  FUN_8200a2f0(0,10);
  iVar8 = 0;
  FUN_82009554();
  FUN_8803c170(&DAT_8238f540,0);
  FUN_8200a454(1,0x8804d5cd);
  FUN_8200a454(0,0x8804d639);
  FUN_8200a3fc(1,1);
  FUN_8200a3fc(0,0xe);
  FUN_81e038f0(&DAT_8238ed0c,0,0x9c8);
  puVar9 = &DAT_8238f538;
  puVar7 = &DAT_8238f059;
  puVar4 = &DAT_8238f514;
  do {
    cVar6 = '\x01';
    puVar2 = &DAT_8238ed40 + iVar8 * 0x344;
    iVar5 = 0;
    do {
      *puVar2 = (char)iVar5;
      iVar5 = iVar5 + 1;
      puVar2[1] = cVar6;
      puVar2[-2] = 0;
      cVar6 = cVar6 + '\x01';
      puVar2 = puVar2 + 0x2c;
    } while (iVar5 != 0x13);
    *puVar7 = 0xff;
    *puVar4 = 0;
    puVar4[2] = 0xff;
    uVar1 = FUN_8200b160("L1 near cells list.",0);
    *puVar9 = uVar1;
    uVar1 = FUN_8200b160("L1 old cells list.",0);
    puVar9[1] = uVar1;
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 0x344;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 3;
  } while (iVar8 != 2);
  DAT_8238ed04 = FUN_8200b160("Sapi0 Facch",0);
  DAT_8238ed05 = FUN_8200b160("Sapi3",0);
  puVar4 = &DAT_8238f523;
  DAT_8238ed08 = 0;
  do {
    *puVar4 = 0xff;
    puVar4 = puVar4 + 1;
  } while (puVar4 != &DAT_8238f538);
  DAT_8238f524 = FUN_8200dc6c(&PTR_DAT_88089994);
  DAT_8238f525 = FUN_8200dc6c(&PTR_DAT_880899a4);
  uVar3 = FUN_8200dc6c(&PTR_DAT_88089984);
  DAT_8238f526 = (undefined1)uVar3;
  FUN_8200da5c(uVar3,0);
  DAT_8238f556 = 1;
  DAT_8238f3f4 = 0;
  DAT_8238f504 = 0xffff;
  DAT_8238f508 = 0xffffffff;
  DAT_8238f3b4 = 0xffffffff;
  DAT_8238f3b8 = 0xffffffff;
  DAT_8238f3f8 = 0;
  DAT_8238f506 = 0xffff;
  DAT_8238f50c = 0xffffffff;
  DAT_8238f3c0 = 0xffffffff;
  DAT_8238f3c4 = 0xffffffff;
  DAT_8238f3b0 = 0xff;
  DAT_8238f560 = 1;
  FUN_8200e7d8(0x88047325,0x88047329);
  DAT_8238ed0c = 0;
  DAT_8238ed10 = 0;
  DAT_8238f6c8 = 2;
  DAT_8238f6ca = 0;
  DAT_8238f6cf = 0;
  DAT_8238ed0d = 0;
  DAT_8238ed12 = 0;
  DAT_8238f6c9 = 2;
  DAT_8238f6cb = 0;
  DAT_8238f6d0 = 0;
  DAT_8238f557 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047ed8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88047ed8(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047edc (size 60 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88047edc(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  param_3 = param_3 & 0xff;
  uVar1 = param_3 - (param_2 & 0xff);
  if (param_3 < (param_2 & 0xff)) {
    uVar1 = uVar1 + 0x1a;
  }
  uVar1 = uVar1 & 0xff;
  if (0x19 < uVar1) {
    uVar1 = uVar1 - 0x1a & 0xff;
  }
  return param_3 + (param_1 & 0xffff) * 0x52e + uVar1 * 0x33;
}

/* --------------------------------------------------------------------------
 * Address : 0x88047f18 (size 460 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880480c6) */
/* WARNING: Removing unreachable block (ram,0x880480b6) */
/* WARNING: Removing unreachable block (ram,0x880480a6) */
/* WARNING: Removing unreachable block (ram,0x88048096) */
/* WARNING: Removing unreachable block (ram,0x8804807c) */
/* WARNING: Removing unreachable block (ram,0x88048062) */
/* WARNING: Removing unreachable block (ram,0x880480d6) */

void FUN_88047f18(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  if (param_1 != 1) {
    DAT_8238f540 = param_1 + DAT_8238f540;
    if (0x296fff < DAT_8238f540) {
      DAT_8238f540 = DAT_8238f540 - 0x297000;
    }
    uVar3 = DAT_8238f540 % 0xa5c0;
    DAT_8238f544 = (short)uVar3;
    DAT_8238f546 = (byte)(DAT_8238f540 / 0x52e) & 0x3f;
    DAT_8238f547 = (char)(uVar3 % 0x1a);
    DAT_8238f548 = (char)(uVar3 % 0x33);
    DAT_8238f549 = (char)(uVar3 % 0x34);
    DAT_8238f54a = (char)(uVar3 % 0x66);
    DAT_8238f54b = (char)(uVar3 % 0x68);
    return;
  }
  if (DAT_8238f548 == '2') {
    DAT_8238f548 = '\0';
    if (DAT_8238f54a == 'e') {
      DAT_8238f54a = '\0';
      goto LAB_88047f58;
    }
  }
  else {
    DAT_8238f548 = DAT_8238f548 + '\x01';
  }
  DAT_8238f54a = DAT_8238f54a + '\x01';
LAB_88047f58:
  if (DAT_8238f547 == '\x19') {
    DAT_8238f547 = '\0';
    cVar2 = '\0';
    if (DAT_8238f549 != '3') {
      cVar2 = DAT_8238f549 + '\x01';
    }
    cVar1 = '\0';
    if (DAT_8238f54b != 'g') {
      cVar1 = DAT_8238f54b + '\x01';
    }
    DAT_8238f549 = cVar2;
    DAT_8238f54b = cVar1;
    if (DAT_8238f548 == '\0') {
      DAT_8238f546 = DAT_8238f546 + 1 & 0x3f;
    }
  }
  else {
    DAT_8238f547 = DAT_8238f547 + '\x01';
    DAT_8238f549 = DAT_8238f549 + '\x01';
    DAT_8238f54b = DAT_8238f54b + '\x01';
  }
  DAT_8238f544 = DAT_8238f544 + 1;
  if ((DAT_8238f544 < 0xa5c0) || (DAT_8238f544 = 0, DAT_8238f540 + 1 < 0x297000)) {
    DAT_8238f540 = DAT_8238f540 + 1;
    return;
  }
  DAT_8238f540 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880480f8 (size 48 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880480f8(uint param_1,uint param_2)

{
  (&DAT_8238ed14)[param_1 * 3 + (param_2 & 0xff) + 0x1a8] = 0xffffffff;
  if (((param_2 & 0xff) << 4 | param_1) == (uint)DAT_8238f3b0) {
    DAT_8238f3b0 = 0xff;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804812c (size 30 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8804812c(uint param_1,uint param_2)

{
  if (((param_2 & 0xff) << 4 | param_1) == (uint)DAT_8238f3b0) {
    DAT_8238f3b0 = 0xff;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048150 (size 74 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88048150(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == -1) {
    (&DAT_8238ed14)[param_1 * 3 + (param_3 & 1) + 0x1a8] = 0xffffffff;
    return;
  }
  uVar1 = param_2 + DAT_8238f540;
  iVar2 = param_1 * 3 + (param_3 & 1) + 0x1a8;
  (&DAT_8238ed14)[iVar2] = uVar1;
  if (0x296fff < uVar1) {
    (&DAT_8238ed14)[iVar2] = uVar1 - 0x297000;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880481a8 (size 192 bytes)
 * -------------------------------------------------------------------------- */
undefined2 FUN_880481a8(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_hi;
  
  uVar1 = (uint)*param_1;
  if (uVar1 != 1) {
    if (param_1[2] == 0) {
      iVar3 = 0;
      if (DAT_8238f540 != 0x296fff) {
        iVar3 = DAT_8238f540 + 1;
      }
      if (uVar1 == 0) {
        trap(7);
      }
      else {
        in_hi = (iVar3 + (uint)param_1[1]) % uVar1;
      }
      param_1 = param_1 + in_hi * 2;
    }
    else {
      uVar4 = 0;
      if (DAT_8238f547 != 0x19) {
        uVar4 = DAT_8238f547 + 1 & 0xff;
      }
      uVar2 = 0;
      if (((DAT_8238f548 == 0x32) || (uVar2 = DAT_8238f548 + 1 & 0xff, uVar2 == 0)) && (uVar4 == 0))
      {
        uVar5 = DAT_8238f546 + 1;
        uVar6 = 0x3f;
      }
      else {
        uVar6 = (uint)DAT_8238f546;
        uVar5 = 0xff;
      }
      uVar7 = 0;
      uVar4 = uVar4 + (byte)(&DAT_88089adc)[((uint)param_1[2] ^ uVar5 & uVar6) + uVar2] &
              (uint)(byte)(&DAT_88089a9c)[uVar1];
      if (uVar1 <= uVar4) {
        uVar7 = uVar2 & (byte)(&DAT_88089a9c)[uVar1];
      }
      if (uVar1 == 0) {
        trap(7);
      }
      else {
        in_hi = (uVar4 + param_1[1] + uVar7) % uVar1;
      }
      param_1 = param_1 + in_hi * 2;
    }
  }
  return *(undefined2 *)(param_1 + 4);
}

/* --------------------------------------------------------------------------
 * Address : 0x88048278 (size 68 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88048296) */

uint FUN_88048278(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 0xffff) != 0xffff) {
    uVar2 = (param_1 & 0xffff) - (uint)(param_2 + DAT_8238f540) % 0xa5c0;
    uVar1 = uVar2 + 0xa5c0;
    if (0xa5c0 < uVar1) {
      uVar1 = uVar2;
    }
    uVar1 = -(uint)(uVar1 < 0x7b88) & uVar1 & 0xffff;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880482c0 (size 96 bytes)
 * -------------------------------------------------------------------------- */
byte FUN_880482c0(byte param_1,uint param_2,int param_3)

{
  param_1 = param_1 & 0x1f;
  if ((&DAT_88089b5c)[(param_2 & 0xffff) >> 7] == '\0') {
    if (param_1 < 5) {
      return 5;
    }
    if (0x13 < param_1) {
      param_1 = 0x13;
    }
    return param_1;
  }
  if (((&DAT_8238f55c)[param_3] & 8) == 0) {
    if ((byte)(param_1 - 0x10) < 0xd) {
      return 0xf;
    }
    if (param_1 < 0x1d) {
      return param_1;
    }
  }
  else if (param_1 < 0x10) {
    return param_1;
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048328 (size 16 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88048328(int param_1,uint param_2)

{
  return param_1 + ((uint)*(byte *)(param_1 + 0x1a) - (param_2 & 0xff)) + 0x1c;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048378 (size 350 bytes)
 * Callees : FUN_8200ab34@0x8200ab34, FUN_8200ac10@0x8200ac10, FUN_8200ade0@0x8200ade0, FUN_8200bf8c@0x8200bf8c, FUN_8200c18c@0x8200c18c
 * -------------------------------------------------------------------------- */
void FUN_88048378(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  ushort local_20;
  uint local_18;
  undefined4 local_14;
  
  local_18 = param_1 & 0xff;
  uVar3 = local_18 >> 1;
  cVar1 = (&DAT_8238ed0c)[uVar3];
  iVar2 = *(int *)(&DAT_8238ed10 + (uVar3 + 0xd2) * 4);
  uVar4 = 1;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x04') {
      uVar4 = 0x680;
    }
    else if (cVar1 == '\b') {
      uVar4 = 2000;
    }
    else {
      if (((cVar1 == '\x02') && (DAT_8238f564 != iVar2)) && (iVar2 != 0)) {
        *(byte *)(iVar2 + 0x26) = *(byte *)(iVar2 + 0x26) | 0x40;
        *(undefined1 *)(iVar2 + 0x27) = 1;
      }
      uVar4 = 0x1964;
    }
  }
  iVar2 = FUN_8200ab34(1,(&DAT_8238f538)[uVar3 * 3]);
  while (iVar2 != 0) {
    if (((DAT_8238f6d4 != iVar2) && (*(char *)(iVar2 + 6) != -1)) &&
       ((*(char *)(iVar2 + 0x27) == '\x01' && ((&DAT_8238ed10)[uVar3] == 0x40)))) {
      if (*(byte *)(iVar2 + 0x22) < 2) {
        *(undefined1 *)(iVar2 + 0x22) = 0;
      }
      else {
        *(byte *)(iVar2 + 0x22) = *(byte *)(iVar2 + 0x22) - 1;
      }
    }
    *(undefined1 *)(iVar2 + 0x27) = 1;
    iVar2 = FUN_8200ac10(0,1,(&DAT_8238f538)[uVar3 * 3]);
  }
  if (((&DAT_8238ed0c)[uVar3] == 1) || (3 < (byte)(&DAT_8238ed0c)[uVar3])) {
    FUN_8200ade0(0,0,(&DAT_8238f538)[uVar3 * 3]);
  }
  local_14 = *DAT_81c03320;
  if (((local_18 & 1) != 0) || ((&DAT_8238ed0c)[uVar3] == '\0')) {
    local_20 = ((short)uVar3 + 10) * 0x100 | 0x40ff;
    local_24 = 0xffffffff;
    FUN_8200bf8c(auStack_28,0,0,1);
  }
  if ((&DAT_8238ed0c)[uVar3] != '\0') {
    FUN_8200c18c(uVar4,0x88048379,uVar3 << 1,(uVar3 + 10) * 0x100 | 0xff,1);
  }
  *DAT_81c03320 = local_14;
                    /* WARNING: Could not recover jumptable at 0x880484cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880484e8 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880484e8(uint param_1)

{
  undefined *puStack_10;
  uint uStack_c;
  
  puStack_10 = &DAT_8206782d;
  uStack_c = (param_1 & 3) << 1 | 1;
  FUN_8200b810(&puStack_10,2,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880484ec (size 32 bytes)
 * Callees : FUN_8200b810@0x8200b810
 * -------------------------------------------------------------------------- */
void FUN_880484ec(undefined4 param_1,int param_2)

{
  undefined *local_10;
  uint local_c;
  
  local_10 = &DAT_8206782d;
  local_c = param_2 << 1 | 1;
  FUN_8200b810(&local_10,2,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048510 (size 54 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8200b810@0x8200b810
 * -------------------------------------------------------------------------- */
void FUN_88048510(undefined2 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_81c07740(0xe,0xff);
  *(undefined2 *)(puVar2 + 2) = *param_1;
  uVar1 = *(undefined1 *)(param_1 + 3);
  *puVar2 = param_2;
  *(undefined1 *)((int)puVar2 + 10) = uVar1;
  puVar2[1] = *(undefined4 *)(param_1 + 4);
  FUN_8200b810(puVar2,3,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048548 (size 386 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_81c07fec@0x81c07fec, FUN_8200b810@0x8200b810, FUN_8200da5c@0x8200da5c, FUN_8200dc6c@0x8200dc6c, FUN_8206812c@0x8206812c
 * -------------------------------------------------------------------------- */
void FUN_88048548(int param_1,undefined1 *param_2,undefined2 *param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *(char *)(param_1 + 0x2f);
  uVar10 = (uint)*(byte *)(param_1 + 0x2e);
  if (cVar1 == '\x01') {
    uVar10 = (uint)*(byte *)(DAT_8238f410 + 1);
  }
  else if (cVar1 != '\x06') {
    uVar6 = (ushort)param_3[0xc] + 1 + (uint)*(byte *)(DAT_8238f410 + 1) * 2 +
            (uint)DAT_8238f555 * 0x271;
    iVar8 = (int)(uVar6 * 0x10000) >> 0x10;
    iVar3 = *(int *)(param_3 + 0xe);
    if (iVar8 < 5000) {
LAB_880485ba:
      iVar7 = 0;
      if (iVar3 != 0) goto LAB_880485be;
    }
    else {
      iVar8 = (int)(((uVar6 & 0xffff) - 5000) * 0x10000) >> 0x10;
      if (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        goto LAB_880485ba;
      }
      iVar3 = 0x296fff;
LAB_880485be:
      iVar7 = ((0x297000 - iVar3) * 0x19 & 0x1fffffU) * 100;
    }
    if ((byte)(cVar1 - 4U) < 2) {
      if (cVar1 == '\x04') {
        uVar10 = (((iVar8 >> 1) + iVar7 & 0x1fffffU) - (uint)*(byte *)(param_1 + 0x34)) + 0x100 &
                 0xff;
        if (0xe6 < uVar10) {
LAB_8804865c:
          uVar10 = 0;
          goto LAB_8804865e;
        }
      }
      else {
        if (0x9c3 < iVar8) goto LAB_8804865c;
        uVar10 = iVar8 >> 1;
      }
      if (0x3f < (int)uVar10) {
        if (*(char *)(param_1 + 0x32) == '\0') {
          puVar4 = (undefined4 *)FUN_81c07740(0xe,0xff);
          *puVar4 = 0x20015;
          puVar4[1] = *(undefined4 *)(param_3 + 4);
          uVar2 = *param_3;
          *(undefined1 *)((int)puVar4 + 10) = 3;
          *(undefined2 *)(puVar4 + 2) = uVar2;
          FUN_8200b810(puVar4,3,0);
          FUN_8206812c(DAT_8238f530);
          DAT_8238f530 = 0xff;
          FUN_81c07fec();
        }
        else {
          uVar10 = 0x3f;
        }
      }
    }
  }
LAB_8804865e:
  if (*(char *)(param_1 + 0x2f) == '\x06') {
    uVar9 = DAT_8238f513;
  }
  else {
    DAT_8238f513 = *(undefined1 *)(DAT_8238f410 + 1);
    uVar9 = (char)uVar10;
  }
  if (*(char *)(param_1 + 0x2f) != '\x03') {
    param_2[2] = uVar9;
    param_2[1] = uVar9;
    *param_2 = uVar9;
  }
  if ((byte)(*(char *)(param_1 + 0x2f) - 3U) < 3) {
    if (*(char *)(param_1 + 0x33) != '\0') goto LAB_880486be;
  }
  else if (*(char *)(param_1 + 0x2f) != '\x02') goto LAB_880486be;
  uVar5 = FUN_8200dc6c(&PTR_FUN_8804a11c_1_88089a44);
  DAT_8238f531 = (undefined1)uVar5;
  FUN_8200da5c(uVar5,param_1);
LAB_880486be:
                    /* WARNING: Could not recover jumptable at 0x880486c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880486e4 (size 112 bytes)
 * Callees : FUN_8200ba50@0x8200ba50, FUN_8200c18c@0x8200c18c
 * -------------------------------------------------------------------------- */
void FUN_880486e4(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_e;
  
  if (*(char *)(param_1 + 2) != *(char *)(param_1 + 1)) {
    local_e = 1;
    local_14 = 0xffffffff;
    local_18 = 0x880486e5;
    iVar3 = FUN_8200ba50(&local_18,1);
    if (iVar3 == 0) {
      bVar1 = *(byte *)(param_1 + 1);
      if (bVar1 != *(byte *)(param_1 + 2)) {
        if (bVar1 < *(byte *)(param_1 + 2)) {
          cVar2 = bVar1 + 1;
        }
        else {
          cVar2 = bVar1 - 1;
        }
        *(char *)(param_1 + 1) = cVar2;
      }
      if (*(char *)(param_1 + 2) != *(char *)(param_1 + 1)) {
        FUN_8200c18c(0xd,0x880486e5,param_1,DAT_8238f52f | 0x300,1);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88048750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804875c (size 96 bytes)
 * Callees : FUN_81c06364@0x81c06364, FUN_8200c18c@0x8200c18c
 * -------------------------------------------------------------------------- */
void FUN_8804875c(int param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0xc) = cVar1 - (-(cVar1 < '\x01') | 1U);
    FUN_81c06364();
  }
  if ((&DAT_8238ed0c)[*(int *)(param_1 + 8)] == '\x04') {
    bVar2 = DAT_8238f52f;
  }
  else {
    if ((&DAT_8238ed0c)[*(int *)(param_1 + 8)] != '\b') {
      uVar3 = 0x200;
      goto LAB_880487a6;
    }
    bVar2 = DAT_8238f534;
  }
  uVar3 = bVar2 | 0x200;
LAB_880487a6:
  FUN_8200c18c(0xd8,0x8804875d,param_1,uVar3,1);
                    /* WARNING: Could not recover jumptable at 0x880487b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880487c4 (size 120 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8200b810@0x8200b810, FUN_8200da10@0x8200da10
 * -------------------------------------------------------------------------- */
void FUN_880487c4(undefined4 *param_1,undefined2 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = (undefined4 *)FUN_81c07740(0x14,0xff);
  *(undefined2 *)(puVar1 + 3) = param_2;
  *puVar1 = 0x2008d;
  *(undefined1 *)(puVar1 + 4) = param_3;
  *(undefined2 *)((int)puVar1 + 0xe) = DAT_8238f544;
  puVar1[2] = *param_1;
  if ((DAT_8238f52f == -1) && (DAT_8238f530 == -1)) {
    uVar3 = 0;
    if (DAT_8238f534 != -1) {
      uVar3 = *(undefined4 *)(DAT_8238f414 + 0x14);
    }
  }
  else {
    iVar2 = FUN_8200da10();
    uVar3 = *(undefined4 *)(iVar2 + 4);
  }
  puVar1[1] = uVar3;
  FUN_8200b810(puVar1,*(undefined1 *)(param_1 + 1),0);
                    /* WARNING: Could not recover jumptable at 0x88048838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048844 (size 252 bytes)
 * Strings : Not an allocated cell 0x%x. | Cell not found for deletion 0x%x.
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_88048844(undefined2 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar5 = *(int *)(param_1 + 4);
  bVar1 = (&DAT_8238f516)[iVar5];
  if (bVar1 == 0xff) {
    FUN_8200d738(0xc00403,"Not an allocated cell 0x%x.\n",*param_1);
  }
  uVar2 = (uint)bVar1;
  uVar4 = 0xff;
  while (uVar3 = uVar2, uVar3 != *(byte *)(param_1 + 0x14)) {
    if (uVar3 == 0xff) goto LAB_8804889e;
    uVar4 = uVar3;
    uVar2 = (uint)(byte)(&DAT_8238ed41)[uVar3 * 0x2c + iVar5 * 0x344];
  }
  if (*(byte *)(param_1 + 0x14) == 0xff) {
LAB_8804889e:
    FUN_8200d738(0xc00403,"Cell not found for deletion 0x%x.\n",*param_1);
  }
  if (uVar4 == 0xff) {
    (&DAT_8238f516)[iVar5] =
         (&DAT_8238ed41)[(uint)(byte)(&DAT_8238f516)[iVar5] * 0x2c + iVar5 * 0x344];
  }
  else {
    (&DAT_8238ed41)[uVar4 * 0x2c + iVar5 * 0x344] = (&DAT_8238ed41)[uVar3 * 0x2c + iVar5 * 0x344];
  }
  *(undefined1 *)((int)param_1 + 0x29) = (&DAT_8238f514)[iVar5];
  (&DAT_8238f514)[iVar5] = *(undefined1 *)(param_1 + 0x14);
  (&DAT_8238ed3e)[(uint)*(byte *)(param_1 + 0x14) * 0x2c + iVar5 * 0x344] = 0;
                    /* WARNING: Could not recover jumptable at 0x8804893c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048950 (size 476 bytes)
 * Strings : No AMR configuration available.
 * Callees : FUN_81c07740@0x81c07740, FUN_82009d44@0x82009d44, FUN_82009dc8@0x82009dc8, FUN_82009e7c@0x82009e7c, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_88048950(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  byte local_2d;
  undefined1 auStack_2c [4];
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  uint local_20;
  undefined1 *local_1c;
  uint local_18;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x2d);
  param_2 = param_2 & 0xff;
  bVar4 = 0;
  if ((uVar2 != 0) && (((uVar2 == 1 || (uVar2 == 0x21)) || (bVar4 = 8, uVar2 == 0x41)))) {
    bVar4 = 4;
  }
  uVar6 = (uint)(char)((*(byte *)(param_1 + 0x29) & 1) << 1 | *(char *)(param_1 + 0x28) != -0x7f |
                      bVar4);
  if ((uVar6 & 4) == 0) {
    if ((uVar6 & 8) != 0) {
      if (uVar2 == 0x8f) {
        uVar6 = uVar6 | 0xc0;
        DAT_8238f55b = '%';
      }
      else if (uVar2 == 0x83) {
        uVar6 = uVar6 | 0x80;
        DAT_8238f55b = '\x1e';
      }
      else if (uVar2 == 0x8b) {
        uVar6 = uVar6 | 0x40;
        DAT_8238f55b = '\x0f';
      }
      else {
        DAT_8238f55b = '\0';
        if (uVar2 == 0x93) {
          DAT_8238f55b = '\t';
        }
      }
      if ((uVar6 & 1) != 0) {
        DAT_8238f55b = DAT_8238f55b << 1;
      }
    }
  }
  else {
    if ((uVar6 & 1) == 0) {
      if ((uVar2 ^ 1) == 0) goto LAB_88048a18;
      uVar7 = 0x20;
      if (uVar2 == 0x21) {
        uVar7 = 0x10;
      }
    }
    else {
      uVar7 = (-(uVar2 ^ 1) >> 0x1f) << 5;
    }
    uVar6 = uVar7 | uVar6;
  }
LAB_88048a18:
  if (((*(char *)(param_1 + 0x2f) != '\x06') && (DAT_8238ed0e != '\0')) && (param_2 != 0)) {
    local_18 = param_2;
    if (DAT_8238f418 == (undefined1 *)0x0) {
      local_1c = &DAT_8238ed0c;
      uVar3 = FUN_81c07740(0xf,0xff);
      *(undefined4 *)(local_1c + 0x70c) = uVar3;
    }
    FUN_82009d44(DAT_8238f418);
    param_2 = local_18;
  }
  local_20 = uVar6 & 0x20;
  if (local_20 == 0) {
    if (param_2 == 0) {
      puVar5 = (undefined1 *)0x0;
      goto LAB_88048b0e;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x2a);
    puVar5 = (undefined1 *)0x0;
  }
  else {
    if ((*(char *)(param_1 + 0x18) == '\0') ||
       ((*(char *)(param_1 + 0x2f) == '\x06' && (param_2 != 0)))) {
      puVar5 = (undefined1 *)0x0;
    }
    else {
      local_30 = *(undefined1 *)(param_1 + 0x19);
      local_2f = *(undefined1 *)(param_1 + 0x1a);
      local_2e = *(undefined1 *)(param_1 + 0x1b);
      local_28 = *(undefined1 *)(param_1 + 0x20);
      local_25 = *(undefined1 *)(param_1 + 0x1d);
      local_27 = *(undefined1 *)(param_1 + 0x21);
      local_24 = *(undefined1 *)(param_1 + 0x1e);
      local_26 = *(undefined1 *)(param_1 + 0x22);
      local_23 = *(undefined1 *)(param_1 + 0x1f);
      local_22 = 1;
      local_2d = 0;
      uVar2 = 0;
      do {
        if (((int)(uint)*(byte *)(param_1 + 0x1c) >> (uVar2 & 0x1f) & 1U) != 0) {
          auStack_2c[local_2d] = (char)uVar2;
          local_2d = local_2d + 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 != 8);
      puVar5 = &local_30;
    }
    if (((*(char *)(param_1 + 0x2f) == '\x06') || (*(char *)(param_1 + 0x18) == '\0')) &&
       (param_2 != 0)) {
      puVar5 = DAT_8238f418;
    }
    if (puVar5 == (undefined1 *)0x0) {
      local_1c = puVar5;
      local_18 = param_2;
      FUN_8200d738(0x403,"No AMR configuration available.\n");
      param_2 = local_18;
      puVar5 = local_1c;
    }
    if (param_2 == 0) {
LAB_88048b0e:
      FUN_82009dc8(uVar6,puVar5);
      goto LAB_88048b14;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x2a);
  }
  FUN_82009e7c(uVar6,uVar1,puVar5);
LAB_88048b14:
  DAT_8238ed0e = local_20 != 0;
                    /* WARNING: Could not recover jumptable at 0x88048b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048b34 (size 20 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
undefined4 FUN_88048b34(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_res4 [3];
  
  local_res4[0] = param_2;
  FUN_81c074e8(local_res4);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048b48 (size 136 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_8200b810@0x8200b810, FUN_8200d528@0x8200d528, FUN_8200da10@0x8200da10
 * -------------------------------------------------------------------------- */
void FUN_88048b48(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8238f52f == -1) {
    iVar4 = 0;
    if (DAT_8238f530 == -1) goto LAB_88048b6e;
  }
  iVar4 = FUN_8200da10();
  iVar4 = *(int *)(iVar4 + 4);
LAB_88048b6e:
  FUN_81c074e8(param_1);
  pbVar3 = (byte *)param_1[1];
  bVar1 = false;
  *param_1 = pbVar3;
  param_1[1] = 0;
  if (*(char *)(param_1 + 5) != '\0') {
    bVar1 = 1 < *pbVar3;
  }
  (&DAT_8238f45c)[iVar4 * 0x50] = bVar1;
  FUN_8200d528(3,&DAT_88089bf8,(byte *)*param_1 + 4,(uint)*(byte *)*param_1 << 1);
  puVar2 = (undefined4 *)FUN_81c07740(8,0xff);
  puVar2[1] = iVar4;
  *puVar2 = 0x20089;
  FUN_8200b810(puVar2,3,0);
                    /* WARNING: Could not recover jumptable at 0x88048bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88048bdc (size 4 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88048bdc(uint param_1,int param_2,undefined2 *param_3,uint param_4)

{
  undefined2 uVar1;
  short sVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puStack_58;
  char cStack_54;
  byte bStack_53;
  char cStack_52;
  short sStack_4e;
  short sStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  uStack_3c = param_4 & 0xff;
  iStack_30 = 0;
  if ((param_1 & 0xf) != 8) {
    iStack_30 = 0x1c;
  }
  uStack_2c = (uint)*(byte *)(param_2 + 0xb);
  iStack_40 = *(int *)(param_3 + 4);
  uStack_28 = (param_1 & 0xffff) >> 4 & 0xff;
  uVar14 = param_1 & 0xf;
  uStack_20 = (param_1 & 0xffff) >> 0xc;
  (&DAT_8238f48a)[iStack_40 * 0x50] = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  do {
    if (uStack_2c == 0) {
                    /* WARNING: Treating indirect jump as return */
      return (int)puStack_48 + iStack_30 & (int)(-(int)puStack_48 | (uint)puStack_48) >> 0x1f;
    }
    if (((int)uStack_2c >> (uStack_34 & 0x1f) & 1U) != 0) {
      uStack_24 = (uint)(char)(1 << (uStack_34 & 0x1f));
      uStack_1c = 0xff;
      FUN_81c06120(uStack_38 + *(byte *)(param_2 + 8) & 0xff,iStack_30,&cStack_54);
      if ((DAT_8238ed0e != '\0') && (*(char *)(param_2 + 8) != '\x04')) {
        if (cStack_52 == '\0') {
          uStack_3c = uStack_3c & 0xfd;
        }
        else {
          uStack_3c = (uStack_3c | 2) & uStack_1c;
        }
      }
      if (cStack_54 == '\0') {
        if ((puStack_48 != (undefined4 *)0x0) && (uVar14 != 8)) {
          puStack_58 = puStack_48;
          *(ushort *)(puStack_48 + 6) = (ushort)(byte)(&DAT_88089a54)[bStack_53];
          *(char *)((int)puStack_48 + 0x1a) = (uVar14 == 0xd) << 1;
          *puStack_48 = 0x20009;
          puStack_48[1] = iStack_40;
          uVar1 = *param_3;
          *(char *)((int)puStack_48 + 10) = (char)uVar14;
          *(undefined2 *)(puStack_48 + 2) = uVar1;
          *(byte *)((int)puStack_48 + 0xb) = bStack_53;
          if (((*(byte *)(param_3 + 0x13) & 0x20) == 0) ||
             (((byte)(&DAT_8238ed0c)[iStack_40] < 2 || (DAT_8238f564 != param_3)))) {
            if ((uint)(DAT_8238f540 + -4 + *(int *)(param_3 + 0xe)) < 0x297000) {
              iVar9 = DAT_8238f540 + -4;
            }
            else {
              iVar9 = DAT_8238f540 + -0x297004;
            }
            iVar9 = iVar9 + *(int *)(param_3 + 0xe);
          }
          else {
            iVar9 = DAT_8238f540 + -4;
          }
          puStack_48[4] = iVar9;
          *(char *)(puStack_48 + 3) = (char)uStack_34 + DAT_8238f555;
          *(undefined1 *)((int)puStack_48 + 0xe) = (undefined1)uStack_28;
          *(undefined1 *)((int)puStack_48 + 0xd) = (undefined1)uStack_20;
          if (DAT_8238f414 != 0) {
            *(undefined1 *)((int)puStack_48 + 0xf) = *(undefined1 *)(DAT_8238f414 + 0x50);
          }
          FUN_8200d528(0x43,0,puStack_48 + 7,*(undefined2 *)(puStack_48 + 6));
          if (uVar14 == 3) {
            FUN_81c0747c(puStack_58);
            bVar3 = (&DAT_8238f6cc)[iStack_40];
            bVar6 = 5;
            if (bVar3 < 5) {
              bVar6 = bVar3 + 1;
              (&DAT_8238f6cc)[iStack_40] = bVar3 + 1;
            }
            (&DAT_8238f6cc)[iStack_40] = bVar6;
            if ((&DAT_8238f6c8)[iStack_40] == '\x02') {
              if ((bVar6 == 5) && (0x3b < (byte)(&DAT_8238f6ca)[iStack_40])) {
                (&DAT_8238f6c8)[iStack_40] = 1;
LAB_88048dd4:
                (&DAT_8238f6cc)[iStack_40] = bVar6 ^ 5;
              }
            }
            else if ((((&DAT_8238f6c8)[iStack_40] == '\x01') && (bVar6 == 5)) &&
                    (0x2c < (byte)(&DAT_8238f6ca)[iStack_40])) {
              (&DAT_8238f6c8)[iStack_40] = 0;
              goto LAB_88048dd4;
            }
            (&DAT_8238f6ca)[iStack_40] = 0;
          }
          if ((uVar14 - 2 & 0xffff) < 2) {
            cVar7 = *(char *)((int)puStack_58 + iStack_30 + 1);
            if ((cVar7 == '\x06') &&
               (((*(char *)((int)puStack_58 + iStack_30 + 2) == '!' &&
                 (*(char *)((int)puStack_58 + iStack_30 + 3) == '\0')) &&
                (*(char *)((int)puStack_58 + iStack_30 + 4) == '\x01')))) {
              if (uVar14 != 3) goto LAB_88048e6c;
            }
            else {
              pcVar10 = (char *)((int)puStack_58 + iStack_30);
              if (((*pcVar10 != '\x01') || (cVar7 != '+')) ||
                 ((pcVar10[2] != '+' || (pcVar10[3] != '+')))) goto LAB_88048e76;
              if (uVar14 == 3) {
                *(undefined2 *)((int)puStack_48 + 6) = 0;
              }
              else {
                puStack_48 = (undefined4 *)0x0;
              }
            }
LAB_88048e6e:
            FUN_81c074e8(&puStack_58);
          }
          else {
            if (((uVar14 == 7) && (bStack_53 == 0)) &&
               ((pbVar4 = (byte *)((int)puStack_58 + iStack_30), (*pbVar4 & 200) == 0x40 &&
                (((pbVar4[1] & 0xfc) == 0x94 && (pbVar4[2] == 0x2b)))))) {
LAB_88048e6c:
              puStack_48 = (undefined4 *)0x0;
              goto LAB_88048e6e;
            }
LAB_88048e76:
            iVar9 = 0x11;
            if (uVar14 != 0xe) {
              iVar9 = 4 - (uint)(uVar14 < 8);
            }
            FUN_8200b810(puStack_58,iVar9,0);
          }
          if (*(byte *)(param_3 + 0x10) == uVar14) {
            uVar8 = (uint)*(byte *)((int)param_3 + 0x23) + (uint)*(byte *)(param_3 + 0x11);
            if (uVar8 < *(byte *)((int)param_3 + 0x21)) {
              *(char *)(param_3 + 0x11) = (char)uVar8;
            }
            else {
              *(byte *)(param_3 + 0x11) = *(byte *)((int)param_3 + 0x21);
            }
          }
        }
      }
      else {
        if (cStack_54 != '\x01') goto LAB_88048f5c;
        if (uVar14 == 3) {
          if ((&DAT_8238f6c8)[iStack_40] == '\0') {
            cVar7 = '\x02' - (0x1d < (byte)(&DAT_8238f6ca)[iStack_40]);
LAB_88048ede:
            (&DAT_8238f6c8)[iStack_40] = cVar7;
          }
          else if ((&DAT_8238f6c8)[iStack_40] == '\x01') {
            cVar7 = '\x02';
            goto LAB_88048ede;
          }
          (&DAT_8238f6cc)[iStack_40] = 0;
          (&DAT_8238f6ca)[iStack_40] = 0;
        }
        uVar8 = *(byte *)(param_3 + 0x10) ^ uVar14;
        if (uVar8 == 0) {
          if (*(byte *)(param_3 + 0x12) < *(byte *)(param_3 + 0x11)) {
            *(byte *)(param_3 + 0x11) = *(byte *)(param_3 + 0x11) - *(byte *)(param_3 + 0x12);
          }
          else {
            uStack_1c = (uint)*(byte *)(param_3 + 0x10);
            uStack_18 = uVar8;
            puVar5 = (undefined4 *)FUN_81c07740(0xe,0xff);
            *puVar5 = 0x20015;
            puVar5[1] = iStack_40;
            *(undefined2 *)(puVar5 + 2) = *param_3;
            *(bool *)((int)puVar5 + 10) = uStack_1c == 0xd;
            FUN_8200b810(puVar5,3,0);
            *(char *)(param_3 + 0x11) = (char)uStack_18;
          }
        }
        (&DAT_8238f48a)[iStack_40 * 0x50] = (&DAT_8238f48a)[iStack_40 * 0x50] | (byte)uStack_24;
      }
LAB_88048f5c:
      bVar3 = DAT_8238f55b;
      if (puStack_44 != (undefined4 *)0x0) {
        *(undefined1 *)((int)puStack_44 + 0x1a) = 0;
        *(ushort *)(puStack_44 + 6) = (ushort)bVar3;
        *puStack_44 = 0x20009;
        puStack_44[1] = iStack_40;
        FUN_8200b810(puStack_44,0x1a,0);
      }
      if (((uStack_3c & 1) != 0) && (((&DAT_8238ed0c)[iStack_40] != '\b' || (cStack_54 == '\0')))) {
        if (((uVar14 - 10 & 0xffff) < 2) && (puStack_48 != (undefined4 *)0x0)) {
          uVar14 = 0xc;
        }
        if (DAT_8238ed0e == '\0') {
          iVar9 = iStack_40 * 0x50;
          *(short *)(&DAT_8238f46e + iVar9) = sStack_4c + *(short *)(&DAT_8238f46e + iVar9);
          sVar2 = *(short *)(&DAT_88089b64 + uVar14 * 2);
          *(short *)(&DAT_8238f46a + iVar9) = sVar2 + *(short *)(&DAT_8238f46a + iVar9);
          if (((uStack_3c & 2) != 0) &&
             ((((&DAT_8238ed0c)[iStack_40] != '\x04' || (-1 < *(char *)(DAT_8238f40c + 0x2d))) ||
              (uVar14 == 0xc)))) {
            iVar9 = iStack_40 * 0x50;
            *(short *)(&DAT_8238f470 + iVar9) = sStack_4c + *(short *)(&DAT_8238f470 + iVar9);
            *(short *)(&DAT_8238f46c + iVar9) = sVar2 + *(short *)(&DAT_8238f46c + iVar9);
          }
        }
        else {
          iVar9 = iStack_40 * 0x50;
          *(short *)(&DAT_8238f46e + iVar9) = sStack_4c + *(short *)(&DAT_8238f46e + iVar9);
          *(short *)(&DAT_8238f46a + iVar9) = sStack_4e + *(short *)(&DAT_8238f46a + iVar9);
          if ((uStack_3c & 2) != 0) {
            *(short *)(&DAT_8238f470 + iVar9) = sStack_4c + *(short *)(&DAT_8238f470 + iVar9);
            *(short *)(&DAT_8238f46c + iVar9) = sStack_4e + *(short *)(&DAT_8238f46c + iVar9);
          }
        }
      }
      if ((((uStack_3c & 2) == 0) && (cStack_54 == '\0')) && ((uVar14 - 10 & 0xffff) < 3)) {
        iVar9 = uStack_38 + *(byte *)(param_2 + 8);
        uVar8 = (byte)(&DAT_8238f574)[iVar9 * 0x44] + 1 & 1;
        uVar11 = 0;
        bVar3 = 0;
        do {
          if (6 < (*(uint *)(&DAT_8238ed20 + (iVar9 * 0x11 + uVar8 + 0x218) * 4) >> (uVar11 & 0x1f)
                  & 0xff)) {
            bVar3 = bVar3 + 1;
          }
          uVar11 = uVar11 + 8;
        } while (uVar11 != 0x20);
        if (2 < bVar3) {
          iVar9 = 0;
          do {
            iVar12 = uStack_38 + *(byte *)(param_2 + 8);
            iVar13 = (iVar12 * 0x11 + uVar8 + 0x218) * 4;
            if (6 < (*(uint *)(&DAT_8238ed20 + iVar13) >> (iVar9 << 3 & 0x1fU) & 0xff)) {
              uVar11 = *(uint *)(&DAT_8238ed18 + iVar13) >> (iVar9 << 3 & 0x1fU) & 0xff;
              if ((uint)**(ushort **)(&DAT_8238ed10 + (iStack_40 + 0xd2) * 4) ==
                  (int)*(short *)(&DAT_8238ed18 + (uVar8 * 4 + iVar12 * 0x22 + iVar9 + 0x448) * 2))
              {
                param_3[1] = (short)((uVar11 + DAT_8238f522) * 0x10 + (uint)(ushort)param_3[1] >> 1)
                ;
              }
              else {
                param_3[2] = (short)((uVar11 + DAT_8238f522) * 0x10 + (uint)(ushort)param_3[2] >> 1)
                ;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 != 4);
        }
      }
      uStack_2c = uStack_2c & ~uStack_24;
      uStack_38 = uStack_38 + 1 & 0xff;
    }
    uStack_34 = uStack_34 + 1 & 0xff;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88048be0 (size 1456 bytes)
 * Callees : FUN_81c06120@0x81c06120, FUN_81c0747c@0x81c0747c, FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_8200b810@0x8200b810, FUN_8200d528@0x8200d528
 * -------------------------------------------------------------------------- */
uint FUN_88048be0(uint param_1,int param_2,undefined2 *param_3,uint param_4)

{
  undefined2 uVar1;
  short sVar2;
  byte bVar3;
  uint in_v0;
  byte *pbVar4;
  undefined4 *puVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *local_58;
  char local_54;
  byte local_53;
  char local_52;
  short local_4e;
  short local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  param_1 = in_v0 & param_1;
  local_3c = param_4 & 0xff;
  local_30 = 0;
  if ((param_1 & 0xf) != 8) {
    local_30 = 0x1c;
  }
  local_2c = (uint)*(byte *)(param_2 + 0xb);
  local_40 = *(int *)(param_3 + 4);
  local_28 = param_1 >> 4 & 0xff;
  uVar14 = param_1 & 0xf;
  local_20 = param_1 >> 0xc;
  (&DAT_8238f48a)[local_40 * 0x50] = 0;
  local_38 = 0;
  local_34 = 0;
  do {
    if (local_2c == 0) {
                    /* WARNING: Treating indirect jump as return */
      return (int)local_48 + local_30 & (int)(-(int)local_48 | (uint)local_48) >> 0x1f;
    }
    if (((int)local_2c >> (local_34 & 0x1f) & 1U) != 0) {
      local_24 = (uint)(char)(1 << (local_34 & 0x1f));
      local_1c = 0xff;
      FUN_81c06120(local_38 + *(byte *)(param_2 + 8) & 0xff,local_30,&local_54);
      if ((DAT_8238ed0e != '\0') && (*(char *)(param_2 + 8) != '\x04')) {
        if (local_52 == '\0') {
          local_3c = local_3c & 0xfd;
        }
        else {
          local_3c = (local_3c | 2) & local_1c;
        }
      }
      if (local_54 == '\0') {
        if ((local_48 != (undefined4 *)0x0) && (uVar14 != 8)) {
          local_58 = local_48;
          *(ushort *)(local_48 + 6) = (ushort)(byte)(&DAT_88089a54)[local_53];
          *(char *)((int)local_48 + 0x1a) = (uVar14 == 0xd) << 1;
          *local_48 = 0x20009;
          local_48[1] = local_40;
          uVar1 = *param_3;
          *(char *)((int)local_48 + 10) = (char)uVar14;
          *(undefined2 *)(local_48 + 2) = uVar1;
          *(byte *)((int)local_48 + 0xb) = local_53;
          if (((*(byte *)(param_3 + 0x13) & 0x20) == 0) ||
             (((byte)(&DAT_8238ed0c)[local_40] < 2 || (DAT_8238f564 != param_3)))) {
            if ((uint)(DAT_8238f540 + -4 + *(int *)(param_3 + 0xe)) < 0x297000) {
              iVar9 = DAT_8238f540 + -4;
            }
            else {
              iVar9 = DAT_8238f540 + -0x297004;
            }
            iVar9 = iVar9 + *(int *)(param_3 + 0xe);
          }
          else {
            iVar9 = DAT_8238f540 + -4;
          }
          local_48[4] = iVar9;
          *(char *)(local_48 + 3) = (char)local_34 + DAT_8238f555;
          *(undefined1 *)((int)local_48 + 0xe) = (undefined1)local_28;
          *(undefined1 *)((int)local_48 + 0xd) = (undefined1)local_20;
          if (DAT_8238f414 != 0) {
            *(undefined1 *)((int)local_48 + 0xf) = *(undefined1 *)(DAT_8238f414 + 0x50);
          }
          FUN_8200d528(0x43,0,local_48 + 7,*(undefined2 *)(local_48 + 6));
          if (uVar14 == 3) {
            FUN_81c0747c(local_58);
            bVar3 = (&DAT_8238f6cc)[local_40];
            bVar6 = 5;
            if (bVar3 < 5) {
              bVar6 = bVar3 + 1;
              (&DAT_8238f6cc)[local_40] = bVar3 + 1;
            }
            (&DAT_8238f6cc)[local_40] = bVar6;
            if ((&DAT_8238f6c8)[local_40] == '\x02') {
              if ((bVar6 == 5) && (0x3b < (byte)(&DAT_8238f6ca)[local_40])) {
                (&DAT_8238f6c8)[local_40] = 1;
LAB_88048dd4:
                (&DAT_8238f6cc)[local_40] = bVar6 ^ 5;
              }
            }
            else if ((((&DAT_8238f6c8)[local_40] == '\x01') && (bVar6 == 5)) &&
                    (0x2c < (byte)(&DAT_8238f6ca)[local_40])) {
              (&DAT_8238f6c8)[local_40] = 0;
              goto LAB_88048dd4;
            }
            (&DAT_8238f6ca)[local_40] = 0;
          }
          if ((uVar14 - 2 & 0xffff) < 2) {
            cVar7 = *(char *)((int)local_58 + local_30 + 1);
            if ((cVar7 == '\x06') &&
               (((*(char *)((int)local_58 + local_30 + 2) == '!' &&
                 (*(char *)((int)local_58 + local_30 + 3) == '\0')) &&
                (*(char *)((int)local_58 + local_30 + 4) == '\x01')))) {
              if (uVar14 != 3) goto LAB_88048e6c;
            }
            else {
              pcVar10 = (char *)((int)local_58 + local_30);
              if (((*pcVar10 != '\x01') || (cVar7 != '+')) ||
                 ((pcVar10[2] != '+' || (pcVar10[3] != '+')))) goto LAB_88048e76;
              if (uVar14 == 3) {
                *(undefined2 *)((int)local_48 + 6) = 0;
              }
              else {
                local_48 = (undefined4 *)0x0;
              }
            }
LAB_88048e6e:
            FUN_81c074e8(&local_58);
          }
          else {
            if (((uVar14 == 7) && (local_53 == 0)) &&
               ((pbVar4 = (byte *)((int)local_58 + local_30), (*pbVar4 & 200) == 0x40 &&
                (((pbVar4[1] & 0xfc) == 0x94 && (pbVar4[2] == 0x2b)))))) {
LAB_88048e6c:
              local_48 = (undefined4 *)0x0;
              goto LAB_88048e6e;
            }
LAB_88048e76:
            iVar9 = 0x11;
            if (uVar14 != 0xe) {
              iVar9 = 4 - (uint)(uVar14 < 8);
            }
            FUN_8200b810(local_58,iVar9,0);
          }
          if (*(byte *)(param_3 + 0x10) == uVar14) {
            uVar8 = (uint)*(byte *)((int)param_3 + 0x23) + (uint)*(byte *)(param_3 + 0x11);
            if (uVar8 < *(byte *)((int)param_3 + 0x21)) {
              *(char *)(param_3 + 0x11) = (char)uVar8;
            }
            else {
              *(byte *)(param_3 + 0x11) = *(byte *)((int)param_3 + 0x21);
            }
          }
        }
      }
      else {
        if (local_54 != '\x01') goto LAB_88048f5c;
        if (uVar14 == 3) {
          if ((&DAT_8238f6c8)[local_40] == '\0') {
            cVar7 = '\x02' - (0x1d < (byte)(&DAT_8238f6ca)[local_40]);
LAB_88048ede:
            (&DAT_8238f6c8)[local_40] = cVar7;
          }
          else if ((&DAT_8238f6c8)[local_40] == '\x01') {
            cVar7 = '\x02';
            goto LAB_88048ede;
          }
          (&DAT_8238f6cc)[local_40] = 0;
          (&DAT_8238f6ca)[local_40] = 0;
        }
        uVar8 = *(byte *)(param_3 + 0x10) ^ uVar14;
        if (uVar8 == 0) {
          if (*(byte *)(param_3 + 0x12) < *(byte *)(param_3 + 0x11)) {
            *(byte *)(param_3 + 0x11) = *(byte *)(param_3 + 0x11) - *(byte *)(param_3 + 0x12);
          }
          else {
            local_1c = (uint)*(byte *)(param_3 + 0x10);
            local_18 = uVar8;
            puVar5 = (undefined4 *)FUN_81c07740(0xe,0xff);
            *puVar5 = 0x20015;
            puVar5[1] = local_40;
            *(undefined2 *)(puVar5 + 2) = *param_3;
            *(bool *)((int)puVar5 + 10) = local_1c == 0xd;
            FUN_8200b810(puVar5,3,0);
            *(char *)(param_3 + 0x11) = (char)local_18;
          }
        }
        (&DAT_8238f48a)[local_40 * 0x50] = (&DAT_8238f48a)[local_40 * 0x50] | (byte)local_24;
      }
LAB_88048f5c:
      bVar3 = DAT_8238f55b;
      if (local_44 != (undefined4 *)0x0) {
        *(undefined1 *)((int)local_44 + 0x1a) = 0;
        *(ushort *)(local_44 + 6) = (ushort)bVar3;
        *local_44 = 0x20009;
        local_44[1] = local_40;
        FUN_8200b810(local_44,0x1a,0);
      }
      if (((local_3c & 1) != 0) && (((&DAT_8238ed0c)[local_40] != '\b' || (local_54 == '\0')))) {
        if (((uVar14 - 10 & 0xffff) < 2) && (local_48 != (undefined4 *)0x0)) {
          uVar14 = 0xc;
        }
        if (DAT_8238ed0e == '\0') {
          iVar9 = local_40 * 0x50;
          *(short *)(&DAT_8238f46e + iVar9) = local_4c + *(short *)(&DAT_8238f46e + iVar9);
          sVar2 = *(short *)(&DAT_88089b64 + uVar14 * 2);
          *(short *)(&DAT_8238f46a + iVar9) = sVar2 + *(short *)(&DAT_8238f46a + iVar9);
          if (((local_3c & 2) != 0) &&
             ((((&DAT_8238ed0c)[local_40] != '\x04' || (-1 < *(char *)(DAT_8238f40c + 0x2d))) ||
              (uVar14 == 0xc)))) {
            iVar9 = local_40 * 0x50;
            *(short *)(&DAT_8238f470 + iVar9) = local_4c + *(short *)(&DAT_8238f470 + iVar9);
            *(short *)(&DAT_8238f46c + iVar9) = sVar2 + *(short *)(&DAT_8238f46c + iVar9);
          }
        }
        else {
          iVar9 = local_40 * 0x50;
          *(short *)(&DAT_8238f46e + iVar9) = local_4c + *(short *)(&DAT_8238f46e + iVar9);
          *(short *)(&DAT_8238f46a + iVar9) = local_4e + *(short *)(&DAT_8238f46a + iVar9);
          if ((local_3c & 2) != 0) {
            *(short *)(&DAT_8238f470 + iVar9) = local_4c + *(short *)(&DAT_8238f470 + iVar9);
            *(short *)(&DAT_8238f46c + iVar9) = local_4e + *(short *)(&DAT_8238f46c + iVar9);
          }
        }
      }
      if ((((local_3c & 2) == 0) && (local_54 == '\0')) && ((uVar14 - 10 & 0xffff) < 3)) {
        iVar9 = local_38 + *(byte *)(param_2 + 8);
        uVar8 = (byte)(&DAT_8238f574)[iVar9 * 0x44] + 1 & 1;
        uVar11 = 0;
        bVar3 = 0;
        do {
          if (6 < (*(uint *)(&DAT_8238ed20 + (iVar9 * 0x11 + uVar8 + 0x218) * 4) >> (uVar11 & 0x1f)
                  & 0xff)) {
            bVar3 = bVar3 + 1;
          }
          uVar11 = uVar11 + 8;
        } while (uVar11 != 0x20);
        if (2 < bVar3) {
          iVar9 = 0;
          do {
            iVar12 = local_38 + *(byte *)(param_2 + 8);
            iVar13 = (iVar12 * 0x11 + uVar8 + 0x218) * 4;
            if (6 < (*(uint *)(&DAT_8238ed20 + iVar13) >> (iVar9 << 3 & 0x1fU) & 0xff)) {
              uVar11 = *(uint *)(&DAT_8238ed18 + iVar13) >> (iVar9 << 3 & 0x1fU) & 0xff;
              if ((uint)**(ushort **)(&DAT_8238ed10 + (local_40 + 0xd2) * 4) ==
                  (int)*(short *)(&DAT_8238ed18 + (uVar8 * 4 + iVar12 * 0x22 + iVar9 + 0x448) * 2))
              {
                param_3[1] = (short)((uVar11 + DAT_8238f522) * 0x10 + (uint)(ushort)param_3[1] >> 1)
                ;
              }
              else {
                param_3[2] = (short)((uVar11 + DAT_8238f522) * 0x10 + (uint)(ushort)param_3[2] >> 1)
                ;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 != 4);
        }
      }
      local_2c = local_2c & ~local_24;
      local_38 = local_38 + 1 & 0xff;
    }
    local_34 = local_34 + 1 & 0xff;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880491ac (size 1538 bytes)
 * Callees : FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c05a18@0x81c05a18, FUN_81c05a28@0x81c05a28, FUN_81c05ac4@0x81c05ac4, FUN_81c0628c@0x81c0628c, FUN_81c06364@0x81c06364, FUN_81c08068@0x81c08068
 * -------------------------------------------------------------------------- */
void FUN_880491ac(short *param_1,int param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short local_38;
  byte local_36;
  byte local_35;
  byte local_34;
  char local_33;
  uint local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  byte *local_20;
  ushort *local_1c;
  int local_18;
  
  local_30 = param_3 & 0xff;
  local_18 = *(int *)(param_2 + 8);
  local_20 = (byte *)(uint)*(byte *)((int)param_1 + 0xb);
  local_2c = 0x32;
  if ((&DAT_8238ed0c)[local_18] == '\x02') {
    local_2c = (uint)DAT_82016de1;
  }
  FUN_81c08068(0,0);
  if (local_20 == (byte *)0x0) {
    return;
  }
  for (uVar5 = 0; ((int)local_20 >> (uVar5 & 0x1f) & 1U) == 0; uVar5 = uVar5 + 1 & 0xff) {
  }
  FUN_81c05ac4(uVar5,*param_1,&local_38);
  if ((DAT_8238ed0e != '\0') && ((char)param_1[4] != '\x04')) {
    if (local_33 == '\0') {
      local_30 = local_30 & 0xfd;
    }
    else {
      local_30 = local_30 | 2;
    }
  }
  uVar4 = (uint)*(byte *)(param_1 + 4);
  uVar5 = *(byte *)((int)param_1 + 9) & 0x1f;
  uVar7 = uVar5 << 3;
  uVar9 = (uint)(byte)(&DAT_8238f574)[uVar4 * 0x44];
  if (uVar5 == 3) {
    (&DAT_8238f574)[uVar4 * 0x44] = (&DAT_8238f574)[uVar4 * 0x44] + 1 & 1;
  }
  else if ((*(byte *)((int)param_1 + 9) & 0x1f) == 0) {
    *(undefined4 *)(&DAT_8238ed18 + (uVar4 * 0x11 + uVar9 + 0x218) * 4) = 0;
    *(undefined4 *)(&DAT_8238ed20 + ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x218) * 4) = 0;
    *(undefined4 *)(&DAT_8238ed18 + ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x21c) * 4) = 0;
    *(undefined4 *)(&DAT_8238ed20 + ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x21c) * 4) = 0;
    if ((local_30 & 4) != 0) {
      (&DAT_8238f6ca)[local_18] = 0;
    }
  }
  else if (((local_30 & 4) != 0) && (*(char *)((&DAT_8238ed14)[local_18 + 0x1b8] + 7) == '\0')) {
    if ((&DAT_8238f6c8)[local_18] == '\x01') {
      uVar5 = uVar7 ^ 8;
    }
    else {
      if ((&DAT_8238f6c8)[local_18] != '\0') goto LAB_88049350;
      uVar5 = uVar7 ^ 0x10;
    }
    if (uVar5 == 0) {
      *(undefined4 *)(&DAT_8238ed20 + (uVar4 * 0x11 + uVar9 + 0x218) * 4) = 0;
      *(undefined4 *)(&DAT_8238ed18 + ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x218) * 4) = 0
      ;
      *(undefined4 *)(&DAT_8238ed18 + ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x21c) * 4) = 0
      ;
      *(undefined4 *)(&DAT_8238ed20 + ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x21c) * 4) = 0
      ;
      (&DAT_8238f6ca)[local_18] = 0;
    }
  }
LAB_88049350:
  uVar5 = (uint)local_34;
  iVar6 = ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x218) * 4;
  *(uint *)(&DAT_8238ed18 + iVar6) = uVar5 << (uVar7 & 0x1f) | *(uint *)(&DAT_8238ed18 + iVar6);
  iVar6 = ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x218) * 4;
  *(uint *)(&DAT_8238ed20 + iVar6) =
       (uint)local_35 << (uVar7 & 0x1f) | *(uint *)(&DAT_8238ed20 + iVar6);
  iVar6 = ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x21c) * 4;
  *(uint *)(&DAT_8238ed18 + iVar6) =
       (uint)local_36 << (uVar7 & 0x1f) | *(uint *)(&DAT_8238ed18 + iVar6);
  iVar6 = ((uint)*(byte *)(param_1 + 4) * 0x11 + uVar9 + 0x21c) * 4;
  *(uint *)(&DAT_8238ed20 + iVar6) =
       (uint)*(byte *)(param_1 + 3) << (uVar7 & 0x1f) | *(uint *)(&DAT_8238ed20 + iVar6);
  *(short *)(&DAT_8238ed18 +
            (uVar9 * 4 + (uint)*(byte *)(param_1 + 4) * 0x22 + (uint)*(byte *)((int)param_1 + 9) +
            0x440) * 2) = local_38;
  *(short *)(&DAT_8238ed18 +
            (uVar9 * 4 + (uint)*(byte *)(param_1 + 4) * 0x22 + (uint)*(byte *)((int)param_1 + 9) +
            0x448) * 2) = *param_1;
  if ((*(byte *)(param_2 + 0x26) & 0x20) == 0) {
    uVar5 = uVar5 * 0x10 + (uint)*(ushort *)(param_2 + 2);
    *(short *)(param_2 + 2) = (short)(uVar5 >> 1);
    *(char *)(param_1 + 3) = (char)(uVar5 >> 5);
  }
  else {
    local_28 = &DAT_8238f3a0 + local_18 * 2;
    if ((&DAT_8238ed0c)[local_18] < 3) {
      *(short *)(param_2 + 2) =
           (short)((DAT_8238f522 + uVar5) * 0x10 + (uint)*(ushort *)(param_2 + 2) >> 1);
    }
    else if ((((&DAT_8238ed0c)[local_18] == 4) && ((local_30 & 2) != 0)) && (uVar5 < 0x6f)) {
      if (*(short *)*local_28 == *param_1) {
        *(short *)(param_2 + 2) =
             (short)((DAT_8238f522 + uVar5) * 0x10 + (uint)*(ushort *)(param_2 + 2) >> 1);
      }
      else {
        *(short *)(param_2 + 4) =
             (short)((DAT_8238f522 + uVar5) * 0x10 + (uint)*(ushort *)(param_2 + 4) >> 1);
      }
    }
    sVar1 = (ushort)local_35 + *(short *)(param_2 + 0xe);
    *(short *)(param_2 + 0xe) = sVar1;
    iVar6 = (uint)local_35 * (int)(char)local_36;
    iVar10 = iVar6 + *(int *)(param_2 + 0x10);
    *(int *)(param_2 + 0x10) = iVar10;
    iVar11 = (uint)local_35 * (int)local_38;
    iVar8 = iVar11 + *(int *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = iVar8;
    if ((local_30 & 8) != 0) {
      *(ushort *)(param_2 + 0xe) = sVar1 + (ushort)local_35;
      *(int *)(param_2 + 0x10) = iVar10 + iVar6;
      *(int *)(param_2 + 0x14) = iVar8 + iVar11;
    }
    if ((local_30 & 4) != 0) {
      (&DAT_8238f6ca)[local_18] = (&DAT_8238f6ca)[local_18] + local_35;
    }
    uVar5 = (uint)*(ushort *)(param_2 + 0xe);
    if (local_2c <= uVar5) {
      if ((*(byte *)(param_2 + 0x26) & 0x20) == 0) {
        if (uVar5 == 0) {
          trap(7);
        }
        else {
          iVar11 = *(int *)(param_2 + 0x10) / (int)uVar5;
        }
        *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0x26) & 0x20;
        *(int *)(param_2 + 0x10) = iVar11;
        if (uVar5 == 0) {
          trap(7);
        }
        else {
          iVar11 = *(int *)(param_2 + 0x14) / (int)uVar5;
        }
        *(int *)(param_2 + 0x14) = (int)(short)iVar11;
        *(undefined2 *)(param_2 + 0xe) = 1;
      }
      else {
        if (uVar5 == 0) {
          trap(7);
        }
        else {
          iVar11 = *(int *)(param_2 + 0x10) / (int)uVar5;
        }
        sVar1 = (short)iVar11;
        *(char *)(param_2 + 0xc) = (char)iVar11;
        if ((DAT_8238f564 == param_2) || ((DAT_8238ed0c < 2 && (DAT_8238ed0d < 2)))) {
          if ((((&DAT_8238ed0c)[local_18] & 0xc) == 0) && ((char)iVar11 != '\0')) {
            local_1c = (ushort *)((&DAT_8238ed0c)[local_18] & 0xc);
            FUN_81c06364();
            *(char *)(param_2 + 0xc) = (char)local_1c;
          }
          if (((&DAT_8238ed0c)[local_18] == '\x04') && (((&DAT_8238ed10)[local_18] & 0x20) != 0)) {
            if (*(char *)(param_2 + 0xc) != '\0') {
              FUN_81c06364();
            }
            *(undefined1 *)(param_2 + 0xc) = 0;
          }
        }
        local_24 = &DAT_8238ed0c;
        FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (local_18 + 0x408) * 2));
        FUN_81c059e8((int)*(short *)(local_24 + (local_18 + 0x400) * 2 + 0xc));
        if (local_24[0x854] == '\0') {
          FUN_8200968c((local_24[local_18 + 0x850] & 8) != 0);
        }
        if (*(ushort *)(param_2 + 0xe) == 0) {
          trap(7);
        }
        else {
          sVar1 = (short)(*(int *)(param_2 + 0x14) / (int)(uint)*(ushort *)(param_2 + 0xe));
        }
        FUN_81c0628c((int)sVar1,*param_1);
        local_1c = (ushort *)(&DAT_8238ed0c + (local_18 + 0x408) * 2);
        local_20 = &DAT_8238ed0c + local_18;
        local_2c = (uint)(short)*local_1c;
        if ((&DAT_8238f520)[local_18] != '\0') {
          local_24 = &DAT_8238ed0c;
          uVar2 = FUN_81c05a28();
          *local_1c = uVar2;
          uVar3 = FUN_81c05a18();
          *(undefined2 *)(local_24 + (local_18 + 0x400) * 2 + 0xc) = uVar3;
          if (((*local_20 & 0xc) != 0) && ((*local_1c - local_2c & 0xffff) != 0)) {
            sVar1 = (short)(*local_1c - local_2c);
            if ((local_18 != 0) && (local_24[0x814] != '\0')) {
              *(short *)(local_24 + 0x810) = sVar1 + *(short *)(local_24 + 0x810);
            }
            if ((local_18 != 1) && (DAT_8238f521 != '\0')) {
              DAT_8238f51e = sVar1 + DAT_8238f51e;
            }
          }
        }
        *(undefined2 *)(param_2 + 0xe) = 0;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    if (((local_30 & 1) != 0) &&
       (((&DAT_8238f45c)[local_18 * 0x50] == '\0' || (*(short *)*local_28 != *param_1)))) {
      if (((&DAT_8238ed0c)[local_18] != '\x02') || (*(char *)((int)param_1 + 9) == '\x02')) {
        iVar6 = local_18 * 0x50;
        *(byte *)(iVar6 + (uint)(byte)(&DAT_8238f474)[iVar6] + -0x7dc70b8b) = local_34;
        (&DAT_8238f474)[iVar6] = (&DAT_8238f474)[iVar6] + 1 & 0xf;
      }
      iVar6 = local_18 * 0x50;
      if (local_34 < (byte)(&DAT_8238f45f)[iVar6]) {
        (&DAT_8238f45f)[iVar6] = local_34;
      }
      else if ((byte)(&DAT_8238f460)[iVar6] < local_34) {
        (&DAT_8238f460)[iVar6] = local_34;
      }
      iVar6 = local_18 * 0x50;
      *(ushort *)(&DAT_8238f464 + iVar6) = (ushort)local_34 + *(short *)(&DAT_8238f464 + iVar6);
      (&DAT_8238f45d)[iVar6] = (&DAT_8238f45d)[iVar6] + '\x01';
      uVar5 = (uint)local_35 + (uint)*(ushort *)(&DAT_8238f468 + iVar6);
      if (0xfffe < uVar5) {
        uVar5 = 0xffffffff;
      }
      *(short *)(&DAT_8238f468 + iVar6) = (short)uVar5;
      if ((local_30 & 2) != 0) {
        local_18 = local_18 * 0x50;
        *(ushort *)(&DAT_8238f466 + local_18) =
             (ushort)local_34 + *(short *)(&DAT_8238f466 + local_18);
        (&DAT_8238f45e)[local_18] = (&DAT_8238f45e)[local_18] + '\x01';
        if (local_34 < (byte)(&DAT_8238f461)[local_18]) {
          (&DAT_8238f461)[local_18] = local_34;
        }
        else if ((byte)(&DAT_8238f462)[local_18] < local_34) {
          (&DAT_8238f462)[local_18] = local_34;
        }
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880497bc (size 524 bytes)
 * Callees : FUN_8200cb00@0x8200cb00
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880497d2) */

undefined4 FUN_880497bc(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = (param_3 & 0xf) % 3;
  if (param_2 == -1) {
    (&DAT_8238ed14)[param_1 * 3 + uVar9 + 0x1a8] = 0xffffffff;
  }
  else {
    iVar5 = param_1 * 3 + uVar9 + 0x1a8;
    uVar2 = param_2 + DAT_8238f540;
    (&DAT_8238ed14)[iVar5] = uVar2;
    if (0x296fff < uVar2) {
      (&DAT_8238ed14)[iVar5] = uVar2 - 0x297000;
    }
  }
  uVar2 = (uint)DAT_8238f3b0;
  bVar1 = (byte)param_1;
  if (uVar2 != 0xff) {
    uVar3 = uVar2 & 0xf;
    if (uVar3 != param_1) {
      return 0;
    }
    if (((uVar9 << 4 | uVar3) != uVar2) &&
       ((((uVar9 != 1 || ((DAT_8238f3b0 & 0xf0) != 0)) || ((&DAT_8238f500)[uVar3] != '\0')) &&
        ((uVar2 & 0xf0) != 0x20)))) {
      return 0;
    }
    goto LAB_880499ae;
  }
  if ((uVar9 == 1) && (*(char *)((&DAT_8238ed14)[param_1 + 0x1b8] + 8) == '\x01')) {
    DAT_8238f3b0 = bVar1 | 0x10;
    return 1;
  }
  if (DAT_8238f52e != -1) {
    return 0;
  }
  if ((((param_1 == 0) || (DAT_8238f3f4 == 0)) || (DAT_8238f3b8 == -1)) &&
     (((param_1 == 1 || (DAT_8238f3f8 == 0)) || (DAT_8238f3c4 == -1)))) goto LAB_880499ae;
  if (uVar9 == 0) {
    if ((param_3 & 0xff) >> 4 != 0) {
      DAT_8238f3b0 = bVar1;
      return 1;
    }
LAB_880498d4:
    iVar5 = 0;
  }
  else {
    if ((uVar9 != 1) || (*(char *)((&DAT_8238ed14)[param_1 + 0x1b8] + 7) != '\0'))
    goto LAB_880498d4;
    iVar5 = 1;
    if (((&DAT_8238f6c8)[param_1] != '\x01') && (iVar5 = 2, (&DAT_8238f6c8)[param_1] != '\0'))
    goto LAB_880498d4;
  }
  puVar6 = (uint *)&DAT_8238f3b8;
  uVar4 = 0;
  iVar8 = 0xff;
  uVar2 = 0xff;
  uVar3 = 0xff;
  do {
    if (uVar4 != param_1) {
      uVar7 = puVar6[-1];
      if (uVar7 != 0xffffffff) {
        if (uVar7 < DAT_8238f540) {
          uVar7 = uVar7 + 0x297000;
        }
        uVar7 = (uVar7 - DAT_8238f540) + iVar5;
        if (((int)uVar7 < 6) && ((int)uVar7 < (int)uVar3)) {
          uVar3 = uVar7 & 0xff;
          iVar8 = 0;
          uVar2 = uVar4 & 0xff;
        }
      }
      uVar7 = *puVar6;
      if (uVar7 != 0xffffffff) {
        if (uVar7 < DAT_8238f540) {
          uVar7 = uVar7 + 0x297000;
        }
        uVar7 = (uVar7 - DAT_8238f540) + iVar5;
        if (((int)uVar7 < 6) && ((int)uVar7 < (int)uVar3)) {
          uVar3 = uVar7 & 0xff;
          iVar8 = 1;
          uVar2 = uVar4 & 0xff;
        }
      }
    }
    uVar4 = uVar4 + 1;
    puVar6 = puVar6 + 3;
  } while (uVar4 != 2);
  if (uVar3 != 0xff) {
    if (uVar9 == 2) {
      return 0;
    }
    if (iVar8 == 0) {
      if ((&DAT_8238f500)[uVar2] != '\0') {
        return 0;
      }
      if (uVar9 == 0) {
        DAT_8238f3b0 = bVar1;
        return 1;
      }
    }
    uVar2 = FUN_8200cb00(1000,3);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
  }
LAB_880499ae:
  DAT_8238f3b0 = (byte)(uVar9 << 4) | bVar1;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880499dc (size 438 bytes)
 * Callees : FUN_81c062dc@0x81c062dc, FUN_820681bc@0x820681bc, FUN_88047f18@0x88047f18
 * -------------------------------------------------------------------------- */
void FUN_880499dc(undefined *param_1,byte param_2,char param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  
  uVar10 = (ushort)param_2;
  uVar2 = (uint)(ushort)(uVar10 * 0x271 + *(short *)(param_1 + 0x18));
  iVar3 = *(int *)(param_1 + 0x1c);
  if (4999 < uVar2) {
    uVar2 = uVar2 - 5000 & 0xffff;
    if (iVar3 == 0) {
      iVar3 = 0x296fff;
    }
    else {
      iVar3 = iVar3 + -1;
    }
  }
  FUN_88047f18(iVar3);
  FUN_81c062dc(uVar2);
  uVar7 = *(int *)(param_1 + 8) + 1U & 1;
  DAT_8238f555 = param_2;
  if (((&DAT_8238ed14)[uVar7 + 0x1b8] != 0) &&
     (iVar8 = *(int *)(&DAT_8238ed10 + (uVar7 + 0xd2) * 4), iVar8 != 0)) {
    *(byte *)(iVar8 + 0x26) = *(byte *)(iVar8 + 0x26) | 0x40;
    *(undefined1 *)(*(int *)(&DAT_8238ed10 + ((*(int *)(param_1 + 8) + 1U & 1) + 0xd2) * 4) + 0x27)
         = 1;
  }
  pbVar4 = &DAT_8238f516;
  iVar9 = 0;
  DAT_8238f564 = param_1;
  param_1[0x26] = param_1[0x26] & 0xbf;
  iVar8 = 0;
  do {
    bVar1 = *pbVar4;
    while (uVar7 = (uint)bVar1, uVar7 != 0xff) {
      iVar5 = uVar7 * 0x2c + iVar9;
      if (&DAT_8238ed18 + iVar5 != param_1) {
        if ((int)*(short *)(&DAT_8238ed30 + iVar5) < (int)uVar2) {
          *(short *)(&DAT_8238ed30 + iVar5) = *(short *)(&DAT_8238ed30 + iVar5) + 5000;
          iVar6 = 0;
          if (*(int *)(&DAT_8238ed34 + iVar5) != 0x296fff) {
            iVar6 = *(int *)(&DAT_8238ed34 + iVar5) + 1;
          }
          *(int *)(&DAT_8238ed34 + iVar5) = iVar6;
        }
        *(short *)(&DAT_8238ed30 + iVar5) = *(short *)(&DAT_8238ed30 + iVar5) - (short)uVar2;
        if (*(int *)(&DAT_8238ed34 + iVar5) < iVar3) {
          *(int *)(&DAT_8238ed34 + iVar5) = *(int *)(&DAT_8238ed34 + iVar5) + 0x297000;
        }
        *(int *)(&DAT_8238ed34 + iVar5) = *(int *)(&DAT_8238ed34 + iVar5) - iVar3;
      }
      bVar1 = (&DAT_8238ed41)[uVar7 * 0x2c + iVar8 * 0x344];
    }
    iVar8 = iVar8 + 1;
    pbVar4 = pbVar4 + 1;
    iVar9 = iVar9 + 0x344;
  } while (iVar8 != 2);
  if (uVar10 == 0) {
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(ushort *)(param_1 + 0x18) = uVar10 * -0x271 + 5000;
  }
  if (param_3 != '\0') {
    iVar3 = *(int *)(param_1 + 8);
    if ((short)(&DAT_8238ed10)[iVar3] < 0) {
      uVar2 = 1 << (iVar3 + 8U & 0x1f) | 1 << (iVar3 + 5U & 0x1f) | 0x100408;
    }
    else if ((byte)(&DAT_8238ed0c)[iVar3] < 3) {
      uVar2 = 0x100708;
    }
    else {
      uVar2 = 0x408;
    }
    FUN_820681bc(uVar2,0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88049bb0 (size 74 bytes)
 * Callees : FUN_8200ade0@0x8200ade0, FUN_8200b024@0x8200b024
 * -------------------------------------------------------------------------- */
int FUN_88049bb0(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *DAT_81c03320;
  iVar1 = (param_2 & 0xff) + param_3 * 3;
  iVar2 = FUN_8200b024(param_1,(&DAT_8238ed0c)[iVar1 + 0x82c]);
  if (iVar2 != 0) {
    FUN_8200ade0(0,0,(&DAT_8238ed0c)[iVar1 + 0x82c]);
  }
  *DAT_81c03320 = uVar3;
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88049c04 (size 80 bytes)
 * Callees : FUN_8200b330@0x8200b330, FUN_88049bb0@0x88049bb0
 * -------------------------------------------------------------------------- */
void FUN_88049c04(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(byte *)(param_1 + 0x26) != 0x10) {
    if ((*(byte *)(param_1 + 0x26) & 0x20) == 0) {
      FUN_88049bb0(param_1,0,*(undefined4 *)(param_1 + 8));
    }
    FUN_8200b330(param_1,(&DAT_8238f539)[*(int *)(param_1 + 8) * 3],1);
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0x10;
    *(undefined1 *)(param_1 + 0x22) = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x88049c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88049c58 (size 118 bytes)
 * Callees : FUN_88048510@0x88048510, FUN_88049c04@0x88049c04
 * -------------------------------------------------------------------------- */
void FUN_88049c58(int param_1)

{
  if ((*(byte *)(param_1 + 0x26) & 0x20) != 0) {
    return;
  }
  if (*(byte *)(param_1 + 0x24) < *(byte *)(param_1 + 0x22)) {
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) - *(byte *)(param_1 + 0x24);
  }
  else {
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x26) & 0x20;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
    return;
  }
  if (((-1 < *(char *)(param_1 + 6)) ||
      ((*(char *)(param_1 + 6) == -1 && (2 < (byte)(&DAT_8238ed0c)[*(int *)(param_1 + 8)])))) &&
     (FUN_88048510(param_1,0x20007), (*(byte *)(param_1 + 0x26) & 8) != 0)) {
    FUN_88049c04(param_1);
  }
  *(undefined1 *)(param_1 + 6) = 0xff;
  *(undefined1 *)(param_1 + 0x21) = 2;
  *(undefined1 *)(param_1 + 0x22) = 2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88049cd8 (size 556 bytes)
 * Callees : FUN_81c05a28@0x81c05a28, FUN_81c05e08@0x81c05e08, FUN_88047edc@0x88047edc, FUN_88048510@0x88048510, FUN_88049c58@0x88049c58
 * -------------------------------------------------------------------------- */
undefined4 FUN_88049cd8(int param_1,uint param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_28 [2];
  ushort local_26;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  char local_20;
  uint local_18;
  
  iVar4 = FUN_81c05e08(param_2 & 1,auStack_28);
  bVar2 = local_24;
  if ((iVar4 == 0) ||
     ((((((&DAT_8238ed10)[*(int *)(param_1 + 8)] & 0x40) != 0 &&
        ((*(byte *)(param_1 + 0x26) & 1) != 0)) && (local_26 < 5)) &&
      ((*(byte *)(param_1 + 7) < 0x51 && (*(char *)(param_1 + 6) != -1)))))) {
    if ((*(byte *)(param_1 + 0x26) & 0x20) == 0) {
      FUN_88049c58(param_1);
      return 0;
    }
    return 0;
  }
  local_18 = 0xff;
  DAT_8238f6d8 = FUN_81c05a28();
  bVar2 = bVar2 >> 2;
  if (*(byte *)(param_1 + 6) != bVar2) {
    if ((*(byte *)(param_1 + 0x26) & 0x40) != 0) {
      *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xbf;
      *(undefined1 *)(param_1 + 0x27) = 0;
      if (*(char *)(param_1 + 6) < '\0') {
        *(byte *)(param_1 + 6) = bVar2;
        return 1;
      }
      return 1;
    }
    iVar4 = FUN_88047edc((local_24 & 3) << 9 | (uint)local_23 << 1 | local_22 >> 7 & local_18,
                         local_22 >> 2 & 0x1f & local_18,
                         ((local_22 & 3) << 1 | local_21 & 1) * 10 + 1 & local_18);
    if (iVar4 + 2U < DAT_8238f540) {
      iVar5 = 0x297000 - DAT_8238f540;
    }
    else {
      iVar5 = -DAT_8238f540;
    }
    *(uint *)(param_1 + 0x1c) = iVar4 + 2U + iVar5;
    if (0x296fff < *(int *)(param_1 + 0x1c)) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -0x297000;
    }
    *(undefined1 *)(param_1 + 0x25) = 0x1e;
    *(undefined1 *)(param_1 + 0x21) = 2;
    *(byte *)(param_1 + 6) = bVar2;
    FUN_88048510(param_1,0x20006);
  }
  iVar4 = (int)local_20 + (uint)*(ushort *)(param_1 + 0x18);
  iVar7 = iVar4 * 0x10000;
  iVar5 = iVar7 >> 0x10;
  *(short *)(param_1 + 0x18) = (short)((uint)iVar7 >> 0x10);
  sVar1 = (short)iVar4;
  if (iVar5 < 0) {
    iVar5 = *(int *)(param_1 + 0x1c) + 1;
    *(short *)(param_1 + 0x18) = sVar1 + 5000;
    *(int *)(param_1 + 0x1c) = iVar5;
    iVar4 = 0;
    if (0x296fff < iVar5) {
LAB_88049e2c:
      *(int *)(param_1 + 0x1c) = iVar4;
    }
  }
  else if (4999 < iVar5) {
    *(short *)(param_1 + 0x18) = sVar1 + -5000;
    iVar4 = *(int *)(param_1 + 0x1c) + -1;
    if (*(int *)(param_1 + 0x1c) < 1) {
      iVar4 = 0x296fff;
    }
    goto LAB_88049e2c;
  }
  if ((*(byte *)(param_1 + 0x26) & 0x60) == 0x60) {
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xbf;
    return 1;
  }
  if (*(byte *)(param_1 + 0x22) == 0) {
    bVar2 = *(byte *)(param_1 + 0x21);
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x21);
    uVar6 = (uint)*(byte *)(param_1 + 0x23) + (uint)*(byte *)(param_1 + 0x22);
    if (uVar6 < bVar2) {
      *(char *)(param_1 + 0x22) = (char)uVar6;
      goto LAB_88049e6e;
    }
  }
  *(byte *)(param_1 + 0x22) = bVar2;
LAB_88049e6e:
  bVar2 = *(byte *)(param_1 + 0x25);
  if (bVar2 < 0x1e) {
    if (((&DAT_8238ed0c)[*(int *)(param_1 + 8)] & 2) == 0) {
      cVar3 = bVar2 + 1;
    }
    else {
      cVar3 = bVar2 + 3;
    }
    *(char *)(param_1 + 0x25) = cVar3;
    if (0x1e < *(byte *)(param_1 + 0x25)) {
      *(undefined1 *)(param_1 + 0x25) = 0x1e;
    }
  }
  bVar2 = *(byte *)(param_1 + 0x26);
  if ((((bVar2 & 3) != 0) &&
      ((((bVar2 & 2) != 0 || (*(byte *)(param_1 + 0x25) < 0x1e)) ||
       ((3 < DAT_8238ed0c || (3 < DAT_8238ed0d)))))) || ((bVar2 & 0x20) != 0)) {
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88049f1c (size 70 bytes)
 * Callees : FUN_8200ae68@0x8200ae68
 * -------------------------------------------------------------------------- */
void FUN_88049f1c(int param_1)

{
  byte bVar1;
  
  bVar1 = (&DAT_8238f516)[param_1];
  while( true ) {
    if (bVar1 == 0xff) break;
    bVar1 = (&DAT_8238ed41)[(uint)bVar1 * 0x2c + param_1 * 0x344];
  }
  FUN_8200ae68((&DAT_8238f538)[param_1 * 3]);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88049f68 (size 136 bytes)
 * Strings : Can't find Cell 0x%x
 * Callees : FUN_8200d738@0x8200d738, FUN_88049f1c@0x88049f1c
 * -------------------------------------------------------------------------- */
void FUN_88049f68(short param_1,char param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = (&DAT_8238f516)[param_3];
  while ((uVar2 = (uint)bVar1, uVar2 != 0xff &&
         (iVar3 = uVar2 * 0x2c + param_3 * 0x344, *(short *)(&DAT_8238ed18 + iVar3) != param_1))) {
    bVar1 = (&DAT_8238ed41)[iVar3];
  }
  *DAT_81c03320 = *DAT_81c03320;
  if ((uVar2 == 0xff) && (param_2 != '\0')) {
    FUN_88049f1c(param_3);
    FUN_8200d738(0xc00403,"Can\'t find Cell 0x%x\n",param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88049fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a004 (size 66 bytes)
 * Callees : FUN_88049bb0@0x88049bb0, FUN_88049f68@0x88049f68
 * -------------------------------------------------------------------------- */
void FUN_8804a004(undefined2 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_88049f68(param_1,0);
  if ((iVar1 != 0) &&
     ((param_2 != '\x01' || (iVar2 = FUN_88049bb0(iVar1,0,*(undefined4 *)(iVar1 + 8)), iVar2 == 0)))
     ) {
    FUN_88049bb0(iVar1,1,*(undefined4 *)(iVar1 + 8));
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a048 (size 134 bytes)
 * Strings : No more cell.
 * Callees : FUN_8200ad68@0x8200ad68, FUN_8200d738@0x8200d738, FUN_88049f1c@0x88049f1c
 * -------------------------------------------------------------------------- */
undefined * FUN_8804a048(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  
  bVar1 = (&DAT_8238f514)[param_1];
  if (bVar1 == 0xff) {
    puVar2 = (undefined *)FUN_8200ad68((&DAT_8238f539)[param_1 * 3]);
    if (puVar2 == (undefined *)0x0) {
      FUN_88049f1c(param_1);
      FUN_8200d738(0x403,"No more cell.\n");
    }
    puVar2[6] = 0xff;
    *(int *)(puVar2 + 8) = param_1;
  }
  else {
    iVar3 = (uint)bVar1 * 0x2c + param_1 * 0x344;
    (&DAT_8238f514)[param_1] = (&DAT_8238ed41)[iVar3];
    (&DAT_8238ed41)[iVar3] = (&DAT_8238f516)[param_1];
    (&DAT_8238f516)[param_1] = bVar1;
    *(int *)(&DAT_8238ed20 + iVar3) = param_1;
    (&DAT_8238ed1e)[iVar3] = 0xff;
    puVar2 = &DAT_8238ed18 + iVar3;
  }
                    /* WARNING: Treating indirect jump as return */
  return puVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a0dc (size 20 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8804a0dc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  if ((param_3 & 2) != 0) {
    DAT_8238f527 = 0xff;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a0f4 (size 34 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8804a0f4(undefined4 param_1,char param_2,uint param_3)

{
  if (((param_3 & 2) != 0) && (param_2 == DAT_8238f531)) {
    DAT_8238f531 = -1;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a11c (size 314 bytes)
 * Callees : FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c05d74@0x81c05d74, FUN_81c06a30@0x81c06a30, FUN_81c08068@0x81c08068, FUN_8200968c@0x8200968c, FUN_8200da10@0x8200da10, FUN_8206812c@0x8206812c
 * -------------------------------------------------------------------------- */
void FUN_8804a11c(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ushort local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  uint local_18;
  undefined1 *local_14;
  
  if ((DAT_8238f52f != -1) || (iVar4 = 0, DAT_8238f530 != -1)) {
    iVar4 = FUN_8200da10();
    iVar4 = *(int *)(iVar4 + 4);
  }
  iVar1 = FUN_88049f68(*(undefined2 *)((int)param_1 + 0x26),1,iVar4);
  local_36 = 0;
  local_35 = *(undefined1 *)(iVar1 + 6);
  local_34 = 8;
  local_38 = (ushort)*(byte *)((int)param_1 + 0x31);
  local_2e = 0x753;
  local_24 = 1;
  local_23 = 0;
  local_22 = *(undefined1 *)((int)param_1 + 0x2b);
  local_21 = 0;
  local_20 = 1;
  local_2c = 0;
  local_28 = *(undefined1 *)(param_1 + 0xb);
  local_18 = 0;
  do {
    do {
      FUN_81c08068(3,2);
      local_30 = FUN_880481a8(*param_1);
      cVar3 = DAT_8238f54c._1_1_ + '\x01';
      local_24 = 1;
      if (DAT_8238f54c._1_1_ != '\0') {
        local_24 = 0xff;
      }
      DAT_8238f54c._1_1_ = cVar3;
      if (DAT_8238f560 == '\0') {
        FUN_8200968c(((&DAT_8238f55c)[iVar4] & 8) != 0);
      }
      local_14 = &DAT_8238ed0c;
      FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (iVar4 + 0x408) * 2));
      FUN_81c059e8((int)*(short *)(local_14 + (iVar4 + 0x400) * 2 + 0xc));
      FUN_81c05d74(&local_38);
      FUN_81c06a30(&local_30);
      if (DAT_82016de2 < 0x9d) {
        uVar2 = 0x380;
      }
      else {
        uVar2 = 0x780;
      }
      DAT_8238ed14 = *(uint *)(local_14 + 8) | uVar2;
      DAT_8238f554 = DAT_8238f554 + '\x01';
    } while ((*(char *)((int)param_1 + 0x2f) == '\x02') ||
            (local_18 = local_18 + 1 & 0xff, local_18 < 4));
    local_14 = &DAT_8238ed0c;
    FUN_8206812c(DAT_8238f531);
    local_14[0x825] = 0xff;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a260 (size 60 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
void FUN_8804a260(undefined4 param_1,char param_2,uint param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res0 [4];
  
  DAT_8238f408 = 0;
  if ((param_3 & 2) != 0) {
    if (param_2 == DAT_8238f52e) {
      DAT_8238f52e = -1;
    }
  }
  local_res0[0] = param_1;
  if ((param_3 & 1) == 0) {
    FUN_81c074e8(local_res0);
  }
                    /* WARNING: Could not recover jumptable at 0x8804a298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a2a0 (size 308 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07ba4@0x81c07ba4, FUN_82009f1c@0x82009f1c, FUN_8200bf8c@0x8200bf8c
 * -------------------------------------------------------------------------- */
void FUN_8804a2a0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_res0 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ushort local_28;
  uint local_20;
  uint local_1c;
  int *local_18;
  
  local_20 = (uint)DAT_8238f52f;
  local_1c = param_3 & 0xff;
  iVar1 = *(int *)(param_1 + 4);
  local_2c = 0x40ff;
  local_res0[0] = param_1;
  if (local_20 == (param_2 & 0xff)) {
    if ((param_3 & 2) != 0) {
      if (((int *)(DAT_8238f530 ^ 0xff) == (int *)0x0) && (DAT_8238f418 != (int *)0x0)) {
        local_18 = (int *)(DAT_8238f530 ^ 0xff);
        FUN_81c074e8(&DAT_8238f418);
        DAT_8238f418 = local_18;
        DAT_8238ed0e = SUB41(local_18,0);
      }
      FUN_82009f1c();
      local_28 = (ushort)local_20 | 0x4000;
      FUN_8200bf8c(auStack_30,0,1,1);
      DAT_8238f40c = 0;
      DAT_8238f410 = 0;
      (&DAT_8238f45c)[iVar1 * 0x50] = 0;
      DAT_8238f52f = 0xff;
      if (*(int *)(&DAT_8238ed0c + (iVar1 + 0x1b4) * 4) != 0) {
        local_18 = (int *)(&DAT_8238ed0c + (iVar1 + 0x1b4) * 4);
        FUN_81c074e8(&DAT_8238f3dc + iVar1 * 4);
        *local_18 = 0;
      }
      if ((&DAT_8238ed14)[iVar1 + 0x1b0] != 0) {
        if (*(int *)(&DAT_8238ed0c + (iVar1 + 0x1b0) * 4) != 0) {
          FUN_81c074e8(&DAT_8238f3cc + iVar1);
        }
        iVar1 = iVar1 + 0x1b0;
        *(undefined4 *)(&DAT_8238ed0c + iVar1 * 4) = (&DAT_8238ed14)[iVar1];
        (&DAT_8238ed14)[iVar1] = 0;
      }
    }
  }
  else {
    local_28 = (ushort)(param_2 & 0xff) | 0x4000;
    FUN_8200bf8c(auStack_30,0,1,1);
    if (DAT_8238f531 != -1) {
      FUN_81c07ba4(DAT_8238f531,0,0,1);
    }
    DAT_8238f531 = -1;
  }
  if ((local_1c & 2) != 0) {
    FUN_81c074e8(local_res0[0] + 8);
    if (*(int *)(local_res0[0] + 0xc) != 0) {
      FUN_81c074e8(local_res0[0] + 0xc);
    }
    FUN_81c074e8(local_res0);
  }
                    /* WARNING: Could not recover jumptable at 0x8804a3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a3e4 (size 74 bytes)
 * Callees : FUN_82009c6c@0x82009c6c, FUN_82009f4c@0x82009f4c, FUN_8804a2a0@0x8804a2a0
 * -------------------------------------------------------------------------- */
void FUN_8804a3e4(undefined4 param_1,char param_2,uint param_3)

{
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_18;
  
  local_18 = param_3 & 0xff;
  local_1f = 0;
  local_1e = 0;
  local_20 = 1;
  FUN_82009f4c(&local_20);
  if (DAT_8238f52f == param_2) {
    FUN_82009c6c();
  }
  FUN_8804a2a0(param_1,param_2,local_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a434 (size 20 bytes)
 * Callees : FUN_8804a2a0@0x8804a2a0
 * -------------------------------------------------------------------------- */
void FUN_8804a434(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_8804a2a0(param_1,param_2,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a448 (size 154 bytes)
 * Callees : FUN_81c07ba4@0x81c07ba4, FUN_81c083dc@0x81c083dc, FUN_8200b330@0x8200b330, FUN_8200d8b0@0x8200d8b0, FUN_8200da10@0x8200da10, FUN_822f2820@0x822f2820, FUN_8804a048@0x8804a048
 * -------------------------------------------------------------------------- */
undefined2 * FUN_8804a448(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  uVar1 = FUN_8200d8b0();
  iVar2 = FUN_8200da10(uVar1);
  iVar2 = *(int *)(iVar2 + 4);
  puVar3 = (undefined2 *)FUN_8804a048(iVar2);
  *puVar3 = param_1;
  *(undefined1 *)(puVar3 + 3) = 0xff;
  *(undefined1 *)(puVar3 + 0x13) = 2;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  *(int *)(puVar3 + 4) = iVar2;
  FUN_81c07ba4((&DAT_8238f524)[iVar2],0,0,0);
  FUN_81c07ba4(DAT_8238f526,0,0,0);
  FUN_81c07ba4(DAT_8238f52f,0,0,0);
  FUN_81c083dc(1);
  FUN_822f2820(puVar3,0x44);
  FUN_8200b330(puVar3,(&DAT_8238f538)[iVar2 * 3],1);
                    /* WARNING: Treating indirect jump as return */
  return puVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a4e8 (size 950 bytes)
 * Strings : Unknown cell for Connect request 0x%x
 * Callees : FUN_81c07740@0x81c07740, FUN_81c07ba4@0x81c07ba4, FUN_81c083dc@0x81c083dc, FUN_82009fb8@0x82009fb8, FUN_8200a130@0x8200a130, FUN_8200b810@0x8200b810, FUN_8200c18c@0x8200c18c, FUN_8200d528@0x8200d528
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8804a850) */

short * FUN_8804a4e8(undefined1 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 local_30;
  char local_2e;
  char local_2d;
  int *local_28;
  undefined4 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  
  local_20 = param_3 & 0xff;
  uVar3 = FUN_8200d8b0();
  iVar4 = FUN_8200da10(uVar3);
  local_18 = *(undefined1 **)(iVar4 + 4);
  local_28 = &DAT_8238f3a0 + (int)local_18 * 2;
  psVar5 = (short *)FUN_88049f68(*(undefined2 *)((int)param_2 + 0x26),0,local_18);
  if (psVar5 == (short *)0x0) {
    local_18 = (undefined1 *)(uint)DAT_8238f52f;
    uVar11 = FUN_8200d8b0();
    if (((undefined1 *)uVar11 == local_18) ||
       (psVar6 = (short *)FUN_8804a448(*(undefined2 *)((int)param_2 + 0x26)), psVar6 == (short *)0x0
       )) {
      FUN_8200d738(0xc00403,"Unknown cell for Connect request 0x%x",
                   *(undefined2 *)((int)param_2 + 0x26));
    }
    else {
      psVar5 = psVar6;
    }
  }
  else if ((((*(char *)((int)param_2 + 0x2f) != '\0') && (*(short *)(param_2 + 9) == -1)) &&
           (uVar11 = *(byte *)((int)psVar5 + 0x27) ^ 1, uVar11 == 0)) &&
          ((*psVar5 != *(short *)*local_28 && ((char)psVar5[3] != -1)))) {
    *(undefined1 *)(psVar5 + 0x11) = 4;
    *(undefined1 *)(psVar5 + 0x12) = 1;
    *(undefined1 *)((int)psVar5 + 0x23) = 1;
    puVar7 = &DAT_8238f524 + (int)local_18;
    local_1c = &DAT_8238ed0c;
    local_18 = (undefined1 *)uVar11;
    FUN_81c07ba4(*puVar7,0,0,0);
    FUN_81c07ba4(local_1c[0x81a],0,0,0);
    FUN_81c07ba4(local_1c[0x823],0,0,0);
    FUN_81c083dc(1);
    FUN_822f23f0(psVar5,0xf);
    *(char *)((int)psVar5 + 0x27) = (char)local_18;
    *(undefined1 *)(psVar5 + 0x11) = 2;
  }
  FUN_8200d528(3,&DAT_88089bf8,(byte *)*param_2 + 4,(uint)*(byte *)*param_2 << 1);
  uVar1 = *(undefined1 *)((int)param_2 + 0x2e);
  param_1[2] = uVar1;
  param_1[1] = uVar1;
  *param_1 = uVar1;
  uVar1 = *(undefined1 *)(param_2 + 0xb);
  param_1[6] = uVar1;
  param_1[5] = uVar1;
  param_1[4] = uVar1;
  param_1[3] = uVar1;
  psVar5[2] = psVar5[1];
  iVar4 = 0;
  puVar10 = (undefined2 *)(param_1 + 0x1c);
  do {
    *puVar10 = 0;
    *(undefined1 *)((int)puVar10 + 5) = 2;
    *(undefined1 *)(puVar10 + 3) = 0;
    *(undefined1 *)((int)puVar10 + 7) = 0;
    puVar10[1] = 0;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(puVar10 + 4) = *(undefined1 *)((int)param_2 + 0x2b);
    *(undefined1 *)((int)puVar10 + 9) = 1;
    puVar10 = puVar10 + 7;
  } while (iVar4 != 4);
  param_1[0x14] = 1;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 10) = 0x753;
  uVar1 = *(undefined1 *)((int)param_2 + 0x2b);
  param_1[0x18] = 1;
  param_1[0x16] = uVar1;
  param_1[0xc] = 0;
  uVar1 = *(undefined1 *)(param_2 + 0xb);
  param_1[0x54] = 0;
  param_1[0x10] = uVar1;
  param_1[0x55] = *(undefined1 *)((int)param_2 + 0x2b);
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  FUN_81c083dc(1);
  iVar4 = *(int *)(psVar5 + 0xe);
  if ((5000 < (int)((uint)*(byte *)((int)param_2 + 0x2a) * 0x271 + (int)psVar5[0xc])) &&
     (bVar9 = iVar4 < 1, iVar4 = iVar4 + -1, bVar9)) {
    iVar4 = 0x296fff;
  }
  puVar7 = (undefined1 *)FUN_88048278(*(undefined2 *)(param_2 + 9),iVar4);
  if (param_2[1] == 0) {
    if ((undefined1 *)0x2 < puVar7) {
      FUN_81c083dc((uint)(puVar7 + -2) & 0xffff);
    }
  }
  else if (puVar7 < (undefined1 *)0x2) {
    FUN_88048b48(param_2);
  }
  else {
    local_1c = puVar7;
    uVar2 = FUN_8200d8b0();
    FUN_8200c18c(local_1c + -1,0x88048b49,param_2,uVar2 | 0x100);
  }
  if (*(char *)((int)param_2 + 0x2f) == '\0') {
    local_24 = 0;
    if (*(short *)*local_28 != *psVar5) {
      FUN_8804a004(*psVar5,1,*(undefined4 *)(psVar5 + 4));
      *(undefined1 *)(psVar5 + 0x13) = 0x20;
      if ((*(byte *)(*local_28 + 0x26) & 0x20) != 0) {
        FUN_88049c04();
      }
      *local_28 = (int)psVar5;
      local_24 = 0;
    }
  }
  else {
    local_24 = FUN_88048548(param_2,param_1,psVar5);
    if (*(short *)*local_28 != *psVar5) {
      FUN_8804a004(*psVar5,1,*(undefined4 *)(psVar5 + 4));
      *(undefined1 *)(psVar5 + 0x13) = 0x20;
      if ((*(byte *)(*local_28 + 0x26) & 0x20) != 0) {
        FUN_88049c04();
      }
      *local_28 = (int)psVar5;
    }
  }
  local_1c = (undefined1 *)(uint)DAT_8238f52f;
  local_18 = &DAT_8238ed0c;
  uVar11 = FUN_8200d8b0();
  if ((undefined1 *)uVar11 != local_1c) {
    FUN_81c07ba4(local_18[0x823],0,0,1);
    local_18[0x823] = local_18[0x824];
    local_18[0x824] = 0xff;
  }
  DAT_8238f40c = param_2;
  DAT_8238f410 = param_1;
  param_1[0x17] = param_1[1] << 2;
  local_18 = &DAT_8238ed0c;
  FUN_82068308(local_20 | 0x40000,*(undefined4 *)(psVar5 + 4));
  FUN_880499dc(psVar5,*(undefined1 *)((int)param_2 + 0x2a),1);
  FUN_820673e8(*(undefined4 *)(local_18 + (*(int *)(psVar5 + 4) + 0x1b0) * 4));
  uVar1 = *(undefined1 *)((int)param_2 + 0x15);
  *(undefined1 *)((int)psVar5 + 0x23) = 2;
  *(undefined1 *)(psVar5 + 0x11) = uVar1;
  *(undefined1 *)((int)psVar5 + 0x21) = uVar1;
  *(undefined1 *)(psVar5 + 0x10) = 0xd;
  *(undefined1 *)(psVar5 + 0x12) = 1;
  puVar8 = (undefined4 *)FUN_81c07740(0x10,0xff);
  *puVar8 = 0x20085;
  uVar3 = *(undefined4 *)(psVar5 + 4);
  *(undefined1 *)(puVar8 + 3) = 0;
  puVar8[1] = uVar3;
  puVar8[2] = local_24;
  FUN_8200b810(puVar8,3,0);
  FUN_81c083dc(1);
  FUN_8804875c(psVar5);
  local_2e = '\0';
  if (local_18[0x83b] != '\x19') {
    local_2e = local_18[0x83b] + '\x01';
  }
  local_2d = '\0';
  if (DAT_8238f548 != '2') {
    local_2d = DAT_8238f548 + '\x01';
  }
  local_30 = (undefined2)((*(int *)(local_18 + 0x834) + 1U) / 0x52e);
  FUN_82009fb8(&local_30);
  if (*(char *)((int)param_2 + 0x11) != '\0') {
    FUN_8200a130(*(undefined1 *)(param_2 + 4),param_2 + 2);
  }
  bVar9 = false;
  if (*(char *)(param_2 + 5) != '\0') {
    bVar9 = 1 < *(byte *)*param_2;
  }
  (&DAT_8238f45c)[*(int *)(psVar5 + 4) * 0x50] = bVar9;
                    /* WARNING: Treating indirect jump as return */
  return psVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804a8c4 (size 2068 bytes)
 * Strings : Bad Ctx
 * Callees : FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c0603c@0x81c0603c, FUN_81c06a30@0x81c06a30, FUN_81c07118@0x81c07118, FUN_81c074e8@0x81c074e8, FUN_81c0831c@0x81c0831c, FUN_81c083dc@0x81c083dc
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8804aa2e) */

void FUN_8804a8c4(int param_1)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_d0;
  char local_cf;
  undefined1 local_ce;
  uint local_cc;
  byte local_c8;
  byte local_c7;
  byte local_c6;
  undefined1 local_c5;
  byte local_c4;
  byte local_c3;
  byte local_c2;
  short local_c0 [2];
  undefined1 local_bc;
  undefined1 local_b8;
  undefined1 local_b4;
  byte local_b3;
  char local_b1;
  short asStack_ae [3];
  byte abStack_a8 [52];
  undefined1 local_74 [3];
  undefined1 local_71;
  undefined1 *local_70;
  int local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  byte *local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  char *local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined *local_20;
  undefined4 *local_1c;
  undefined1 *local_18;
  byte *local_14;
  
  local_20 = &DAT_88089d70;
  if (*(char *)(param_1 + 0x30) != -0x7f) {
    local_20 = &DAT_88089d8c + (uint)*(byte *)(param_1 + 0x31) * 0x1a;
  }
  local_68 = *(int *)(param_1 + 4);
  local_1c = &DAT_8238f3a0 + local_68 * 2;
  local_40 = FUN_8804a4e8(&local_c8,param_1 + 8,0x40);
  FUN_88048950(param_1 + 8,1);
  local_d0 = 1;
  local_cf = '\x03' - (*(char *)(param_1 + 0x30) == -0x7f);
  local_ce = 0;
  FUN_82009f4c(&local_d0);
  FUN_82009d10(*(char *)(param_1 + 0x1e) != '\x02');
  uVar3 = (uint)DAT_8238f54b;
  if (*(char *)(param_1 + 0x30) == -0x7f) {
    local_3c = &DAT_88089dc0;
    uVar9 = uVar3 + 0x68 + (uint)*(byte *)(param_1 + 0x32) * -0xd & 0xff;
  }
  else {
    uVar10 = (uint)*(byte *)(param_1 + 0x31);
    uVar9 = uVar3 + 0x68 + ((*(byte *)(param_1 + 0x32) & 0xfe) + uVar10) * -0xd & 0xff;
    if (*(char *)(param_1 + 0x35) < '\0') {
      local_34 = 0x12;
      local_3c = &DAT_88089df0 + uVar10 * 0x12;
      goto LAB_8804a9c2;
    }
    local_3c = &DAT_88089dc0 + (uVar10 + 1) * 0x10;
  }
  local_34 = 0x10;
LAB_8804a9c2:
  local_4c = 0;
  if (uVar3 != 0x67) {
    uVar10 = (uint)(*local_3c == 'g');
    do {
      local_4c = uVar10;
      do {
        if (uVar3 <= (byte)local_3c[local_4c]) goto LAB_8804a9f4;
        local_4c = local_4c + 1 & 0xff;
        uVar10 = 0;
      } while (local_4c < local_34);
    } while( true );
  }
LAB_8804a9f4:
  if ((*(char *)(param_1 + 0x1e) == '\x02') || (-1 < *(char *)(param_1 + 0x35))) {
    local_50 = 0;
  }
  else {
    local_50 = 1;
    if ((*(char *)(param_1 + 0x30) != -0x7f) && (local_50 = 8, *(char *)(param_1 + 0x31) != '\0')) {
      local_50 = 0x10;
    }
  }
  if (0x67 < uVar9) {
    uVar9 = uVar9 - 0x68 & 0xff;
  }
  local_64 = uVar9 / 0x1a;
  uVar9 = uVar9 % 0x1a;
  if (uVar9 == 0x19) {
    local_64 = local_64 + 1 & 3;
  }
  local_24 = 0;
  local_2c = 1;
  local_58 = 3;
  local_5c = 0;
  local_28 = 0;
  local_60 = 0;
  local_48 = 0;
  local_38 = 0;
  local_30 = 1;
  do {
    if (0x400 < *(ushort *)(param_1 + 0x2e)) {
      FUN_8200d738(3,"Bad Ctx\n");
    }
    local_c0[0] = FUN_880481a8(*(undefined4 *)(param_1 + 8));
    asStack_ae[local_5c * 7] = local_c0[0];
    local_44 = (uint)DAT_8238f54b;
    if (((byte)local_3c[local_4c] & 0xffffff7f) == local_44) {
      *(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) =
           *(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) | 0x40000;
      if (local_3c[local_4c] < '\0') {
        local_28 = 1;
      }
      local_4c = local_4c + 1 & 0xff;
      local_4c = -(uint)(local_4c < local_34) & local_4c;
    }
    if (uVar9 != 0x18) {
      *(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) =
           *(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) | 0x44;
    }
    local_54 = local_20 + uVar9;
    if (((*local_54 & 8) != 0) && (DAT_8238f531 == -1)) {
      local_cc = FUN_8200ad68(DAT_8238ed04);
      do {
        if (local_cc == 0) {
          pbVar6 = (byte *)0x4;
          if (*(char *)(param_1 + 0x35) != '\0') {
            if (*(char *)(param_1 + 0x35) < '\0') {
              local_cc = FUN_8200ad68(0);
              if (local_cc != 0) {
                puVar4 = (undefined1 *)FUN_88048328(local_cc,0);
                pbVar6 = (byte *)0x5;
                goto LAB_8804ab82;
              }
              pbVar6 = (byte *)0x5;
              if (((byte)(&DAT_88089e14)[local_44] & local_50) != 0) goto LAB_8804b0d4;
            }
            goto LAB_8804abd6;
          }
LAB_8804b0d4:
          puVar4 = &DAT_82019716;
LAB_8804ab84:
          local_74[0] = 1;
          local_71 = SUB41(pbVar6,0);
          local_70 = puVar4;
          local_18 = puVar4;
          local_14 = pbVar6;
          FUN_81c0603c(local_74);
          uVar7 = 0x1e;
          if (local_14 != (byte *)0x5) {
            uVar7 = 0x17;
          }
          if (local_18 != &DAT_82019716) {
            FUN_8200d528(0x43,0,local_18,uVar7);
          }
          if (local_cc != 0) {
            FUN_81c074e8(&local_cc);
          }
          local_cc = 0;
          local_2c = 1;
          pbVar6 = local_14;
        }
        else {
          puVar4 = (undefined1 *)FUN_88048328(local_cc,0);
          pbVar6 = (byte *)0x4;
          if (*(char *)(local_cc + 0xd) != '\0') {
            if (*(char *)(param_1 + 0x30) == -0x7f) {
              uVar7 = 0x22;
              uVar8 = 10;
            }
            else {
              uVar7 = 0x28;
              uVar8 = 0x14;
            }
            local_18 = puVar4;
            FUN_880487c4(local_cc + 8,uVar7,uVar8);
            pbVar6 = (byte *)0x4;
            puVar4 = local_18;
          }
LAB_8804ab82:
          if (puVar4 != (undefined1 *)0x0) goto LAB_8804ab84;
LAB_8804abd6:
          local_2c = 0;
        }
      } while (((pbVar6 == (byte *)0x4) && (*(char *)(param_1 + 0x35) < '\0')) &&
              (*(char *)(param_1 + 0x35) != -0x6d));
    }
    if ((((*local_54 & 0x40) != 0) && (local_64 == 0)) && (DAT_8238f531 == -1)) {
      local_cc = local_64;
      if (local_30 == 0) {
        local_cc = FUN_8200ad68(DAT_8238ed05);
        if (local_cc == 0) {
          local_cc = DAT_8238ed08;
          DAT_8238ed08 = local_64;
        }
        else {
          local_30 = 1;
        }
      }
      else {
        local_cc = DAT_8238ed08;
        if (DAT_8238ed08 == 0) {
          local_cc = FUN_8200ad68(DAT_8238ed05);
          local_30 = 1;
        }
        else {
          DAT_8238ed08 = local_64;
          local_30 = 0;
        }
      }
      puVar4 = &DAT_82019714;
      if (local_cc != 0) {
        local_18 = (undefined1 *)FUN_88048328(local_cc,2);
        puVar4 = local_18;
        if ((local_cc != 0) && (*(char *)(local_cc + 0xd) != '\0')) {
          FUN_880487c4(local_cc + 8,0x1a0,0x50);
          puVar4 = local_18;
        }
      }
      *puVar4 = local_c5;
      puVar4[1] = local_c7;
      local_74[0] = 4;
      local_71 = 0;
      local_70 = puVar4;
      local_18 = puVar4;
      FUN_81c0603c(local_74);
      if (local_18 != &DAT_82019714) {
        FUN_8200d528(0x43,0,local_18,0x17);
      }
      if (local_cc != 0) {
        FUN_81c074e8(&local_cc);
      }
    }
    if ((local_38 & 1) != 0) {
      if (DAT_8238f560 == '\0') {
        FUN_8200968c(((&DAT_8238f55c)[local_68] & 8) != 0);
      }
      local_58 = local_58 + 1 & 3;
      uVar7 = 0;
      if (((*(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) & 0x400) != 0) &&
         (uVar7 = 3, (*(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) & 0x10000) == 0)) {
        uVar7 = 1;
      }
      FUN_880491ac(asStack_ae + local_58 * 7,local_40,uVar7);
    }
    if ((((*local_54 & 0x20) != 0) && (local_48 == 0xf)) &&
       ((*(char *)(param_1 + 0x35) != '\0' || ((*local_54 & 0x10) != 0)))) {
      uVar7 = 3;
      if (local_28 == 0) {
        uVar7 = 1;
      }
      FUN_88048bdc(0xb - (uint)(*(char *)(param_1 + 0x30) == -0x7f),asStack_ae + local_58 * 7,
                   local_40,uVar7);
      local_28 = 0;
    }
    if ((*local_54 & 4) != 0) {
      if (DAT_8238f560 == '\0') {
        FUN_8200968c(((&DAT_8238f55c)[local_68] & 8) != 0);
      }
      FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (local_68 + 0x408) * 2));
      FUN_81c059e8((int)*(short *)(&DAT_8238ed18 + (local_68 + 0x400) * 2));
      if ((uVar9 == 0xb) || (uVar9 == 0x18)) {
        iVar5 = local_5c * 0xe;
        local_b3 = (byte)local_64;
        abStack_a8[iVar5 + 3] = (byte)local_64;
        local_60 = (uint)(byte)((byte)(1 << (local_64 & 0x1f)) | (byte)local_60);
        local_bc = 4;
        abStack_a8[iVar5 + 2] = 4;
      }
      else {
        local_b3 = *local_54 & 3;
        iVar5 = local_5c * 0xe;
        bVar2 = *local_54;
        abStack_a8[iVar5 + 3] = bVar2 & 3;
        local_48 = (1 << (bVar2 & 3) | local_48) & 0xff;
        abStack_a8[iVar5 + 2] = 1;
        local_bc = 1;
        iVar5 = FUN_8803dae0(local_68);
        if ((((iVar5 != 0) && (local_b3 == 0)) && (*(char *)(param_1 + 0x35) == '\0')) &&
           (DAT_8238f531 == -1)) {
          local_24 = 1;
        }
      }
      if (DAT_8238f531 == -1) {
        if ((((local_2c != 0) || (local_50 == 0)) ||
            (((byte)(&DAT_88089e14)[local_44] & local_50) != 0)) &&
           (((iVar5 = FUN_8803dae0(local_68), iVar5 == 0 || (*(char *)(param_1 + 0x35) != '\0')) ||
            ((local_24 != 0 && ((local_48 & 1) != 0)))))) {
          local_b1 = local_c7 << 2;
          local_b8 = FUN_880482c0(local_c4,local_c0[0],local_68);
          local_b4 = 1;
          if (DAT_8238f54c._1_1_ != '\0') {
            local_b4 = 0xff;
          }
          DAT_8238f54c._1_1_ = DAT_8238f54c._1_1_ + '\x01';
          FUN_81c06a30(local_c0);
          if (DAT_82016de2 < 0x9d) {
            uVar3 = 0x380;
          }
          else {
            uVar3 = 0x780;
          }
          DAT_8238ed14 = DAT_8238ed14 | uVar3;
          DAT_8238f554 = DAT_8238f554 + '\x01';
        }
      }
      else if ((uVar9 != 0xb) && (uVar9 != 0x18)) {
        FUN_81c0831c(3,0);
      }
      uVar3 = local_5c;
      bVar2 = 2;
      if (DAT_8238f54c._2_1_ != '\0') {
        bVar2 = 0xff;
      }
      DAT_8238f54c._2_1_ = DAT_8238f54c._2_1_ + '\x01';
      abStack_a8[local_5c * 0xe + 1] = bVar2;
      uVar10 = local_5c;
      if (asStack_ae[uVar3 * 7] == *(short *)*local_1c) {
        uVar1 = *(ushort *)(local_40 + 2);
      }
      else {
        uVar1 = *(ushort *)(local_40 + 4);
      }
      abStack_a8[local_5c * 0xe] = (byte)(uVar1 >> 4);
      FUN_81c07118(asStack_ae + uVar10 * 7);
      local_38 = local_38 | 4;
      DAT_8238ed14 = DAT_8238ed14 | 0x1c;
      DAT_8238f554 = DAT_8238f554 + '\x01';
      *(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) =
           *(uint *)(&DAT_8238ed0c + (local_68 + 0x39) * 0x20) | 0x1000;
      local_5c = local_5c + 1 & 3;
    }
    if (((char)*local_54 < '\0') && (local_60 == 0xf)) {
      pbVar6 = (byte *)FUN_88048bdc(0xd,asStack_ae + local_58 * 7,local_40,3);
      if (pbVar6 == (byte *)0x0) {
        iVar5 = FUN_8803dae0(local_68);
        if ((iVar5 == 0) && (DAT_8238f572 == -1)) {
          local_c2 = 0;
          local_60 = 0;
          goto LAB_8804b02a;
        }
      }
      else {
        local_14 = pbVar6;
        local_c2 = FUN_880482c0(*pbVar6,local_c0[0],local_68);
        if (*local_14 < 5) {
          local_c2 = *local_14;
        }
        if (local_14[1] < 0x40) {
          local_c6 = local_14[1];
        }
      }
      local_60 = 0;
    }
LAB_8804b02a:
    if (uVar9 == 0x17) {
      FUN_81c0831c(2,0);
    }
    FUN_81c083dc(1);
    if (uVar9 == 0x17) {
      local_c5 = FUN_880482c0(local_c4,local_c0[0],local_68);
LAB_8804b0b8:
      uVar9 = uVar9 + 1 & 0xff;
    }
    else if (uVar9 == 0x18) {
      local_64 = local_64 + 1 & 3;
      if (local_64 == 0) {
        local_c8 = local_c7;
        local_c7 = local_c6;
        (&DAT_8238f4a0)[local_68 * 0x50] = local_c6;
        local_b1 = local_c6 << 2;
        local_c3 = local_c2;
        if (local_c2 != local_c4) {
          FUN_880486e4(&local_c5);
        }
        if ((local_60 != 0) && (local_60 != 0xf)) {
          uVar9 = 0x19;
          local_60 = 0;
          goto LAB_8804b0c2;
        }
      }
      uVar9 = 0x19;
    }
    else {
      if (uVar9 != 0x19) goto LAB_8804b0b8;
      uVar9 = 0;
      if (local_64 == 0) {
        FUN_880484e8(local_68);
      }
    }
LAB_8804b0c2:
    local_38 = (local_38 & 0xfbfffbbe) >> 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8804b11c (size 1386 bytes)
 * Strings : Bad Ctx
 * Callees : FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c0603c@0x81c0603c, FUN_81c06a30@0x81c06a30, FUN_81c07118@0x81c07118, FUN_81c074e8@0x81c074e8, FUN_81c0831c@0x81c0831c, FUN_81c083dc@0x81c083dc
 * -------------------------------------------------------------------------- */
void FUN_8804b11c(int param_1)

{
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  ushort *puVar4;
  undefined1 uVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined *local_a0;
  byte local_9c;
  byte local_9b;
  byte local_9a;
  byte local_99;
  byte local_98;
  byte local_97;
  byte local_96;
  undefined2 local_94 [4];
  undefined1 local_8c;
  undefined1 local_88;
  byte local_87;
  char local_85;
  undefined2 auStack_82 [3];
  undefined1 auStack_7c [52];
  undefined1 auStack_48 [4];
  ushort *local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  byte *local_28;
  int local_24;
  uint local_20;
  undefined4 *local_1c;
  ushort *local_18;
  undefined1 *local_14;
  
  if (*(char *)(param_1 + 0x30) == 'C') {
    puVar6 = &DAT_88089ce0;
  }
  else {
    puVar6 = &DAT_88089d10;
  }
  local_28 = puVar6 + (uint)*(byte *)(param_1 + 0x31) * 0xc;
  local_40 = *(int *)(param_1 + 4);
  local_1c = &DAT_8238f3a0 + local_40 * 2;
  local_24 = FUN_8804a4e8(&local_9c,param_1 + 8,0x20);
  local_3c = (uint)DAT_8238f54a;
  uVar11 = 1;
  pbVar3 = local_28;
  while( true ) {
    pbVar3 = pbVar3 + 2;
    if (local_3c <= *pbVar3) break;
    if ((uVar11 ^ 5) == 0) goto LAB_8804b19c;
    uVar11 = uVar11 + 1 & 0xff;
  }
  if ((uVar11 ^ 5) == 0) {
LAB_8804b19c:
    uVar11 = -(uint)(local_3c <= local_28[10]) & 5;
  }
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  uVar10 = 0;
  do {
    if (0x400 < *(ushort *)(param_1 + 0x2e)) {
      FUN_8200d738(3,"Bad Ctx\n");
    }
    uVar10 = (uVar10 & 0xfbfffbbe) >> 1;
    if (uVar10 == 0) {
      uVar9 = (uint)*(ushort *)(local_28 + uVar11 * 2);
      if ((uVar9 & 0xff) < local_3c) {
        uVar9 = (uVar9 - local_3c) + 0x66;
      }
      else {
        uVar9 = uVar9 - local_3c;
      }
      puVar4 = (ushort *)(uVar9 & 0xff);
      if ((ushort *)0x14 < puVar4) {
        if (*(int *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) != 0) goto LAB_8804b24c;
        local_18 = puVar4;
        FUN_81c083dc(2);
        uVar9 = (uint)(local_18 + -1) & 0xffff;
        goto LAB_8804b24e;
      }
      *(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) =
           *(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) | 0x44;
      if (puVar4 != (ushort *)0x0) goto LAB_8804b24c;
    }
    else {
      if ((uVar10 & 0x4000000) == 0) {
        *(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) =
             *(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) | 0x44;
      }
LAB_8804b24c:
      uVar9 = 1;
LAB_8804b24e:
      FUN_81c083dc(uVar9);
    }
    local_3c = (uint)DAT_8238f54a;
    local_30 = FUN_880481a8(*(undefined4 *)(param_1 + 8));
    while( true ) {
      puVar4 = (ushort *)(local_28 + uVar11 * 2);
      if ((byte)*puVar4 != local_3c) break;
      if ((*puVar4 & 0x1000) != 0) {
        local_9c = local_9b;
        local_9b = local_9a;
        (&DAT_8238f4a0)[local_40 * 0x50] = local_9a;
        local_85 = local_9a << 2;
        local_97 = local_96;
        local_99 = local_98;
        local_18 = puVar4;
        if (local_96 != local_98) {
          FUN_880486e4(&local_99);
        }
        FUN_880484e8(local_40);
        puVar4 = local_18;
      }
      uVar2 = *puVar4;
      if ((uVar2 & 0x100) == 0) {
        if ((uVar2 & 0x200) != 0) {
          puVar8 = (undefined1 *)(DAT_8238f531 ^ 0xff);
          if (puVar8 == (undefined1 *)0x0) {
            uVar10 = uVar10 | 0xf0000000;
            if ((*puVar4 & 0x400) == 0) {
              local_a0 = puVar8;
              local_a0 = (undefined *)FUN_8200ad68(DAT_8238ed04);
              puVar8 = (undefined1 *)0x2d;
              if (local_a0 == (undefined *)0x0) {
                local_a0 = (undefined *)FUN_8200ad68(DAT_8238ed05);
                puVar8 = (undefined1 *)0x60;
                if (local_a0 != (undefined *)0x0) goto LAB_8804b362;
                puVar8 = (undefined1 *)0x2d;
                puVar4 = (ushort *)&DAT_82019716;
              }
              else {
LAB_8804b362:
                puVar4 = (ushort *)0x0;
              }
              if (local_a0 != (undefined *)0x0) {
                local_14 = puVar8;
                puVar4 = (ushort *)FUN_88048328(local_a0,0);
                puVar8 = local_14;
              }
              local_18 = puVar4;
              if ((local_a0 != (undefined *)0x0) && (local_a0[0xd] != '\0')) {
                FUN_880487c4(local_a0 + 8,puVar8,5);
              }
            }
            else {
              local_a0 = DAT_8238ed08;
              local_18 = (ushort *)&DAT_82019714;
              puVar6 = (undefined *)0x0;
              if (DAT_8238ed08 != (undefined *)0x0) {
                local_18 = (ushort *)&DAT_8238ed08;
                local_14 = puVar8;
                puVar4 = (ushort *)FUN_88048328(DAT_8238ed08,2);
                *(undefined1 **)local_18 = local_14;
                local_18 = puVar4;
                puVar6 = local_a0;
              }
              local_a0 = puVar6;
              *(byte *)local_18 = local_99;
              *(byte *)((int)local_18 + 1) = local_9b;
            }
            local_44 = local_18;
            FUN_81c0603c(auStack_48);
            if ((local_18 != (ushort *)&DAT_82019714) && (local_18 != (ushort *)&DAT_82019716)) {
              FUN_8200d528(0x43,0,local_18,0x17);
            }
            if (local_a0 != (undefined *)0x0) {
              FUN_81c074e8(&local_a0);
            }
          }
          else if ((uVar2 & 0x800) != 0) {
            uVar10 = uVar10 | 0xf0000000;
          }
        }
      }
      else {
        iVar7 = 0xd;
        if ((uVar2 & 0x400) == 0) {
          iVar7 = 9;
        }
        uVar10 = uVar10 | 0x83fc | iVar7 << 0x15;
        *(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) =
             *(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) | 0xf000;
      }
      if (uVar11 == 5) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar11 + 1 & 0xff;
      }
    }
    local_20 = uVar10 & 0x40;
    if (local_20 != 0) {
      uVar5 = 2;
      if (DAT_8238f54c._2_1_ != '\0') {
        uVar5 = 0xff;
      }
      DAT_8238f54c._2_1_ = DAT_8238f54c._2_1_ + '\x01';
      auStack_7c[local_38 * 0xe + 1] = uVar5;
    }
    if ((uVar10 & 1) != 0) {
      if (DAT_8238f560 == '\0') {
        FUN_8200968c(((&DAT_8238f55c)[local_40] & 8) != 0);
      }
      local_18 = (ushort *)0x3;
      FUN_880491ac(auStack_82 + local_34 * 7,local_24,
                   (int)(-(*(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) & 0x400) |
                        *(uint *)(&DAT_8238ed0c + (local_40 + 0x39) * 0x20) & 0x400) >> 0x1f & 3);
      local_34 = local_34 + 1 & (uint)local_18;
    }
    if (local_20 != 0) {
      iVar7 = local_38 * 0xe;
      auStack_82[local_38 * 7] = (undefined2)local_30;
      auStack_7c[iVar7 + 3] = (undefined1)local_2c;
      if (*(ushort *)*local_1c == local_30) {
        uVar2 = *(ushort *)(local_24 + 2);
      }
      else {
        uVar2 = *(ushort *)(local_24 + 4);
      }
      auStack_7c[local_38 * 0xe] = (char)(uVar2 >> 4);
      if (DAT_8238f560 == '\0') {
        FUN_8200968c(((&DAT_8238f55c)[local_40] & 8) != 0);
      }
      local_18 = (ushort *)&DAT_8238ed0c;
      FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (local_40 + 0x408) * 2));
      FUN_81c059e8((int)(short)local_18[local_40 + 0x406]);
      FUN_81c07118(auStack_82 + local_38 * 7);
      local_38 = local_38 + 1 & 3;
      local_2c = local_2c + 1 & 3;
      *(uint *)(local_18 + 4) = *(uint *)(local_18 + 4) | 0x1c;
      *(byte *)(local_18 + 0x424) = (byte)local_18[0x424] + 1;
    }
    if ((uVar10 & 0x4000000) != 0) {
      if (DAT_8238f531 == 0xff) {
        local_85 = local_9b << 2;
        local_94[0] = (undefined2)local_30;
        local_14 = &DAT_8238ed0c;
        local_8c = FUN_880482c0(local_98,local_30,local_40);
        cVar1 = local_14[0x841];
        local_14[0x841] = cVar1 + '\x01';
        local_88 = 1;
        if (cVar1 != '\0') {
          local_88 = 0xff;
        }
        if (DAT_8238f560 == '\0') {
          FUN_8200968c(((&DAT_8238f55c)[local_40] & 8) != 0);
        }
        local_18 = (ushort *)&DAT_8238ed0c;
        FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (local_40 + 0x408) * 2));
        FUN_81c059e8((int)(short)local_18[local_40 + 0x406]);
        FUN_81c06a30(local_94);
        if (DAT_82016de2 < 0x9d) {
          uVar9 = 0x380;
        }
        else {
          uVar9 = 0x780;
        }
        DAT_8238ed14 = *(uint *)(local_18 + 4) | uVar9 | 0x1c;
        DAT_8238f554 = DAT_8238f554 + '\x01';
        local_87 = local_87 + 1 & 3;
      }
      else {
        FUN_81c0831c(3,0);
      }
    }
    if ((uVar10 & 0x400) != 0) {
      local_14 = (undefined1 *)((uVar10 & 0xf0000) >> 0x10);
      puVar4 = (ushort *)FUN_88048bdc(local_14,auStack_82 + (local_34 - 1 & 3) * 7,local_24,3);
      if ((local_14 == (undefined1 *)0xd) && (puVar4 != (ushort *)0x0)) {
        local_18 = puVar4;
        local_96 = FUN_880482c0((byte)*puVar4,local_30,local_40);
        if ((byte)*local_18 < 5) {
          local_96 = (byte)*local_18;
        }
        if (*(byte *)((int)local_18 + 1) < 0x40) {
          local_9a = *(byte *)((int)local_18 + 1);
        }
      }
      uVar10 = uVar10 & 0xfff0ffff;
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8804b6c8 (size 732 bytes)
 * Callees : FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c05d74@0x81c05d74, FUN_81c06a30@0x81c06a30, FUN_81c07740@0x81c07740, FUN_81c07fec@0x81c07fec, FUN_81c083dc@0x81c083dc, FUN_8200968c@0x8200968c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8804b824) */
/* WARNING: Removing unreachable block (ram,0x8804b930) */
/* WARNING: Removing unreachable block (ram,0x8804b83c) */

void FUN_8804b6c8(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  short sVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined1 local_44;
  undefined1 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  byte local_3a;
  undefined1 local_39;
  undefined1 local_38;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined **local_20;
  uint local_1c;
  undefined1 *local_18;
  
  local_30 = *(int *)(param_1 + 4);
  puVar11 = (undefined2 *)(&DAT_8238f3a0)[local_30 * 2];
  DAT_8238f408 = param_1 + 8;
  local_4c = 0;
  local_50 = (uint)*(byte *)(puVar11 + 3) << 0x18;
  local_3b = 0;
  local_39 = 0;
  local_38 = 1;
  local_44 = 0;
  if (*(char *)(param_1 + 0xb) == '\x01') {
    local_20 = &PTR_DAT_88089cac;
    if ((&DAT_8238f3a4)[local_30 * 8] == '\0') {
      local_20 = (undefined **)&DAT_88089c78;
    }
    iVar3 = FUN_8803dae0(local_30);
    uVar5 = (ushort)*(byte *)(param_1 + 0xf);
    if (iVar3 == 0) {
      sVar6 = 7;
      if (8 < uVar5) {
        sVar6 = uVar5 - 1;
      }
      iVar3 = FUN_8200cb00(sVar6,0);
      local_1c = iVar3 + 1U & 0xffff;
    }
    else {
      if (uVar5 < 9) {
        uVar5 = 8;
      }
      local_1c = FUN_8200cb00(uVar5,0);
    }
    if (1 < local_1c) {
      local_1c = local_1c - 1 & 0xffff;
    }
    local_4c = CONCAT11(local_4c._1_1_,8);
    local_3a = *(byte *)(puVar11 + 3) & 7;
    local_48 = *puVar11;
    local_18 = &DAT_8238ed0c;
    FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (local_30 + 0x408) * 2));
    FUN_81c059e8((int)*(short *)(local_18 + (local_30 + 0x400) * 2 + 0xc));
    local_28 = 0;
    uVar8 = local_1c;
    while (local_28 <= *(byte *)(param_1 + 0x10)) {
      local_1c = uVar8;
      FUN_81c083dc(1);
      iVar3 = *(int *)(puVar11 + 0xe);
      if ((&DAT_8238ed14)[local_30 + 0x1b8] == 0) break;
      uVar8 = (uint)*(byte *)((&DAT_8238ed14)[local_30 + 0x1b8] + 6) * 0x271 +
              (uint)(ushort)puVar11[0xc];
      iVar10 = (int)(uVar8 * 0x10000) >> 0x10;
      if (4999 < iVar10) {
        bVar1 = iVar3 < 1;
        iVar10 = (int)(((uVar8 & 0xffff) - 5000) * 0x10000) >> 0x10;
        iVar3 = iVar3 + -1;
        if (bVar1) {
          iVar3 = 0x296fff;
        }
      }
      if ((uint)(iVar3 + DAT_8238f540) < 0x297000) {
        iVar9 = DAT_8238f540;
      }
      else {
        iVar9 = DAT_8238f540 + -0x297000;
      }
      local_2c = iVar3 + iVar9;
      local_46 = (undefined2)(iVar10 + 0x753);
      uVar8 = local_1c;
      if (*(char *)((int)local_20 + local_2c % 0x33) < '\0') {
        if (local_1c == 0) {
          if ((DAT_8238f54c._1_1_ == '\0') &&
             (local_24 = 0xf << ((((iVar10 + 0x753) * 2) / 0x271 & 0xffU) + 2 & 0x1f),
             (DAT_8238ed14 & local_24) == 0)) {
            if (((undefined1 *)(uint)*(ushort *)(param_1 + 8) == (undefined1 *)0x78) &&
               (*(char *)(param_1 + 0xc) == '\x03')) {
              uVar2 = FUN_8200cb00(6,1);
              local_50 = CONCAT22(local_50._2_2_,uVar2) | 0x78;
            }
            else {
              local_18 = (undefined1 *)(uint)*(ushort *)(param_1 + 8);
              uVar5 = FUN_8200cb00((1 << (*(byte *)(param_1 + 0xc) & 0x1f)) - 1U & 0xffff,1);
              local_50 = CONCAT22(local_50._2_2_,uVar5 | (ushort)local_18);
            }
            local_40 = FUN_880482c0(*(undefined1 *)(param_1 + 0xd),local_48,local_30);
            local_3c = 1;
            if (DAT_8238f54c._1_1_ != '\0') {
              local_3c = 0xff;
            }
            DAT_8238f54c._1_1_ = DAT_8238f54c._1_1_ + '\x01';
            FUN_81c05d74(&local_50);
            if (DAT_8238f560 == '\0') {
              FUN_8200968c(((&DAT_8238f55c)[local_30] & 8) != 0);
            }
            FUN_81c06a30(&local_48);
            DAT_8238ed14 = DAT_8238ed14 | local_24;
            DAT_8238f554 = DAT_8238f554 + '\x01';
            puVar4 = (undefined4 *)FUN_81c07740(0xc,0xff);
            *puVar4 = 0x20083;
            puVar4[1] = local_30;
            *(undefined2 *)(puVar4 + 2) = (undefined2)local_50;
            sVar6 = 0;
            if (local_2c % 0xa5c0 != 0xa5bf) {
              sVar6 = (short)(local_2c % 0xa5c0) + 1;
            }
            *(short *)((int)puVar4 + 10) = sVar6;
            FUN_8200b810(puVar4,3,0);
            local_28 = local_28 + 1 & 0xff;
          }
          local_1c = (uint)*(byte *)(param_1 + 0xe);
          local_18 = (undefined1 *)0xffff;
          iVar3 = FUN_8200cb00(*(byte *)(param_1 + 0xf) - 1,2);
          uVar8 = iVar3 + local_1c;
          puVar7 = local_18;
        }
        else {
          uVar8 = local_1c - 1;
          puVar7 = (undefined1 *)0xffff;
        }
        uVar8 = uVar8 & (uint)puVar7;
      }
    }
  }
  FUN_8206812c(DAT_8238f52e);
  DAT_8238f52e = 0xff;
  FUN_81c07fec();
                    /* WARNING: Could not recover jumptable at 0x8804b9a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804b9c0 (size 84 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_880480f8@0x880480f8
 * -------------------------------------------------------------------------- */
void FUN_8804b9c0(int param_1,char param_2,uint param_3)

{
  int iVar1;
  int local_res0 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  local_res0[0] = param_1;
  FUN_880480f8(iVar1,0);
  if ((param_3 & 2) != 0) {
    if (param_2 == (&DAT_8238f52b)[iVar1]) {
      (&DAT_8238f52b)[iVar1] = 0xff;
    }
    (&DAT_8238f500)[iVar1] = 0;
    FUN_81c074e8(local_res0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ba1c (size 88 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_880480f8@0x880480f8
 * -------------------------------------------------------------------------- */
void FUN_8804ba1c(int param_1,char param_2,uint param_3)

{
  int local_res0 [4];
  
  local_res0[0] = param_1;
  FUN_880480f8(*(undefined4 *)(param_1 + 4),2);
  if ((param_3 & 2) != 0) {
    if (param_2 == DAT_8238f537) {
      DAT_8238f537 = -1;
    }
    FUN_81c074e8(local_res0);
    DAT_8238f4fc = 0;
    DAT_8238f511 = 0;
    DAT_8238f510 = 0;
    DAT_8238f512 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ba78 (size 158 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200bf8c@0x8200bf8c, FUN_880480f8@0x880480f8
 * -------------------------------------------------------------------------- */
void FUN_8804ba78(uint param_1,undefined4 param_2,uint param_3)

{
  undefined1 auStack_28 [4];
  undefined4 local_24;
  ushort local_20;
  int local_18;
  uint local_14;
  
  local_14 = param_3 & 0xff;
  FUN_880480f8(param_1,1);
  *(undefined4 *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) = 0;
  local_18 = param_1 + 0x8238ed11;
  local_20 = (byte)(&DAT_8238f528)[param_1] | 0x4000;
  local_24 = 0x40ff;
  FUN_8200bf8c(auStack_28,0,1,1);
  if ((local_14 & 2) != 0) {
    FUN_81c074e8(&DAT_8238f3f4 + param_1);
    (&DAT_8238ed14)[param_1 + 0x1b8] = 0;
    *(undefined2 *)((int)&DAT_8238ed14 + (param_1 + 0x3f8) * 2) = 0xffff;
    *(undefined4 *)(&DAT_8238ed18 + (param_1 + 0x1fc) * 4) = 0xffffffff;
    *(undefined1 *)(local_18 + 0x817) = 0xff;
    if (param_1 < 2) {
      DAT_8238f561 = 0;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804bb20 (size 22 bytes)
 * Callees : FUN_8804ba78@0x8804ba78
 * -------------------------------------------------------------------------- */
void FUN_8804bb20(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_8804ba78(1,param_2,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804bb38 (size 22 bytes)
 * Callees : FUN_8804ba78@0x8804ba78
 * -------------------------------------------------------------------------- */
void FUN_8804bb38(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_8804ba78(0,param_2,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804bb50 (size 1410 bytes)
 * Callees : FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c07118@0x81c07118, FUN_81c07fec@0x81c07fec, FUN_81c083dc@0x81c083dc, FUN_81e035c0@0x81e035c0, FUN_8200968c@0x8200968c, FUN_8206812c@0x8206812c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8804bdda) */
/* WARNING: Removing unreachable block (ram,0x8804bd36) */
/* WARNING: Removing unreachable block (ram,0x8804bcf2) */
/* WARNING: Removing unreachable block (ram,0x8804bcc2) */
/* WARNING: Removing unreachable block (ram,0x8804bd26) */
/* WARNING: Removing unreachable block (ram,0x8804be9a) */

void FUN_8804bb50(int param_1)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte local_88 [4];
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined1 local_7e;
  char local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  byte local_7a;
  undefined1 local_79;
  undefined1 auStack_74 [20];
  uint local_60;
  int local_5c;
  int local_58;
  uint local_54;
  undefined1 *local_50;
  uint local_4c;
  undefined2 *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  
  local_5c = *(int *)(param_1 + 4);
  local_48 = (undefined2 *)FUN_88049f68(*(undefined2 *)(param_1 + 8),1,local_5c);
  if ((&DAT_8238ed14)[local_5c + 0x1b8] == 0) {
    uVar4 = *(undefined1 *)(param_1 + 10);
  }
  else {
    uVar4 = *(undefined1 *)((&DAT_8238ed14)[local_5c + 0x1b8] + 6);
  }
  *(undefined1 *)(param_1 + 10) = uVar4;
  FUN_81e035c0(auStack_74,param_1 + 0x10,0x10);
  if (((&DAT_8238ed0c)[local_5c] == '\b') && (*(char *)(param_1 + 10) != DAT_8238f555)) {
    local_2c = 6;
    local_34 = 1;
  }
  else {
    local_2c = 5;
    local_34 = 0;
  }
  local_88[0] = 1;
  local_88[1] = 5;
  local_84 = *local_48;
  local_82 = 0;
  local_7c = 0;
  local_80 = 0;
  local_7a = *(byte *)(local_48 + 3) & 7;
  local_79 = 1;
  FUN_81c083dc(1);
  local_58 = *(int *)(local_48 + 0xe);
  uVar8 = (uint)*(byte *)(param_1 + 10);
  uVar5 = uVar8 * 0x271 + (uint)(ushort)local_48[0xc];
  iVar7 = (int)(uVar5 * 0x10000) >> 0x10;
  if (4999 < iVar7) {
    bVar3 = local_58 < 1;
    local_58 = local_58 + -1;
    iVar7 = (int)(((uVar5 & 0xffff) - 5000) * 0x10000) >> 0x10;
    if (bVar3) {
      local_58 = 0x296fff;
    }
  }
  if ((DAT_8238f564 != local_48) && (0xea6 < iVar7)) {
    if (uVar8 == 0) {
      if (((&DAT_8238ed14)[local_5c + 0x1b8] != 0) &&
         (uVar2 = *(ushort *)((int)&DAT_8238ed14 + (local_5c + 0x3f8) * 2), uVar2 < 0xea7)) {
        local_58 = *(int *)(&DAT_8238ed18 + (local_5c + 0x1fc) * 4);
        iVar7 = (int)(short)uVar2;
      }
    }
    else {
      iVar7 = (int)((iVar7 + uVar8 * -0x271) * 0x10000) >> 0x10;
    }
  }
  if ((uint)(local_58 + DAT_8238f540) < 0x297000) {
    iVar6 = DAT_8238f540;
  }
  else {
    iVar6 = DAT_8238f540 + -0x297000;
  }
  local_60 = iVar6 + local_58;
  local_50 = (undefined1 *)(local_60 % 0x33);
  local_30 = 0x400 << (local_34 + 5U & 0x1f);
  local_28 = local_34 + 2;
  local_82 = (undefined2)iVar7;
  local_24 = 0xf << (((iVar7 << 1) / 0x271 & 0xffU) + 2 & 0x1f);
  local_20 = (int)(char)~(byte)(0xf << (local_28 & 0x1f));
  local_44 = 0;
  local_40 = 0;
  local_4c = 0;
  uVar5 = 0;
  do {
    puVar10 = (undefined1 *)0x1;
    if (uVar5 == 0) {
      if ((int)local_50 < 2) {
        uVar8 = local_60 / 0x33;
      }
      else {
        uVar8 = local_60 / 0x33 + 1;
      }
      iVar7 = 0;
      do {
        uVar9 = iVar7 + (uVar8 & 7) & 7;
        if ((((int)(uint)*(byte *)(param_1 + 0xe) >> uVar9 & 1U) != 0) ||
           (((int)(uint)*(byte *)(param_1 + 0xf) >> uVar9 & 1U) != 0)) break;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 8);
      if ((int)local_50 < 2) {
        iVar6 = -(int)local_50 + 1;
      }
      else {
        iVar6 = -(int)local_50 + 0x34;
      }
      local_1c = (undefined1 *)(iVar6 + iVar7 * 0x33 & 0xffff);
      if (((int)(uint)*(byte *)(param_1 + 0xe) >> (iVar7 + (uVar8 & 7) & 7) & 1U) == 0) {
        local_1c = (undefined1 *)((uint)(local_1c + 4) & 0xffff);
      }
      FUN_88048150(local_5c,local_1c,0);
      puVar10 = local_1c;
    }
    FUN_81c083dc(puVar10);
    if ((uint)(local_58 + DAT_8238f540) < 0x297000) {
      iVar7 = DAT_8238f540;
    }
    else {
      iVar7 = DAT_8238f540 + -0x297000;
    }
    local_60 = iVar7 + local_58;
    local_50 = (undefined1 *)(local_60 % 0x33);
    local_38 = 0;
    local_54 = local_60 / 0x33 & 7;
    if (local_50 != (undefined1 *)0x1) {
      local_38 = 1;
    }
    local_38 = (uint)(local_50 != (undefined1 *)0x1);
    puVar10 = (undefined1 *)(uint)local_88[local_38];
    if (puVar10 == local_50) {
      if (((int)(uint)*(byte *)(param_1 + local_38 + 0xe) >> local_54 & 1U) != 0) {
        if ((&DAT_8238ed0c)[local_5c] != '\b') {
          local_18 = &DAT_8238ed0c;
          local_1c = puVar10;
          iVar7 = FUN_880497bc(local_5c,0xffffffff,((byte)(&DAT_8238f500)[local_5c] & 0xf) << 4);
          puVar10 = local_1c;
          if (iVar7 != 1) {
            if (uVar5 == 0) {
              FUN_81c083dc(1);
              if ((uint)(local_58 + *(int *)(local_18 + 0x834)) < 0x297000) {
                iVar7 = *(int *)(local_18 + 0x834);
              }
              else {
                iVar7 = *(int *)(local_18 + 0x834) + -0x297000;
              }
              local_60 = iVar7 + local_58;
              local_50 = (undefined1 *)((uint)(iVar7 + local_58) % 0x33);
              goto LAB_8804bea4;
            }
            goto LAB_8804bea2;
          }
        }
        uVar5 = uVar5 | 0x3fc | local_38 << (local_34 + 0x15U & 0x1f) | local_30;
        if (local_2c == 6) {
          uVar5 = uVar5 | 0xc0000000;
        }
      }
LAB_8804bea2:
      local_50 = puVar10;
    }
LAB_8804bea4:
    local_3c = uVar5 & 0x40;
    if ((uVar5 & 0x40) != 0) {
      local_7d = '\x02';
      if (DAT_8238f54c._2_1_ != '\0') {
        local_7d = -1;
      }
      DAT_8238f54c._2_1_ = DAT_8238f54c._2_1_ + '\x01';
    }
    if ((uVar5 & 1) != 0) {
      if (DAT_8238f560 == '\0') {
        FUN_8200968c(((&DAT_8238f55c)[local_5c] & 8) != 0);
      }
      local_7b = (undefined1)local_44;
      if ((local_44 == 3) && (local_3c == 0)) {
        FUN_8804812c(local_5c);
      }
      local_44 = local_44 + 1 & 3;
      FUN_880491ac(&local_84,local_48,0);
    }
    if (local_3c == 0) {
      if ((uVar5 & 0xc000000) != 0) {
        local_7d = '\x02';
        if (DAT_8238f54c._2_1_ != '\0') {
          local_7d = -1;
        }
        DAT_8238f54c._2_1_ = DAT_8238f54c._2_1_ + '\x01';
      }
    }
    else {
      if ((local_7d == -1) || ((DAT_8238ed14 & local_24) != 0)) {
        uVar5 = uVar5 & 0xfffffffb;
      }
      else {
        local_7b = (undefined1)local_40;
        local_7e = (undefined1)((ushort)local_48[1] >> 4);
        if (DAT_8238f560 == '\0') {
          FUN_8200968c(((&DAT_8238f55c)[local_5c] & 8) != 0);
        }
        local_1c = &DAT_8238ed0c;
        FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (local_5c + 0x408) * 2));
        FUN_81c059e8((int)*(short *)(local_1c + (local_5c + 0x400) * 2 + 0xc));
        FUN_81c07118(&local_84);
        *(uint *)(local_1c + 8) = *(uint *)(local_1c + 8) | local_24;
        local_1c[0x848] = local_1c[0x848] + '\x01';
        local_4c = local_4c | 1;
      }
      local_40 = local_40 + 1 & 3;
    }
    if ((uVar5 & 0x400) != 0) {
      if ((((int)local_4c >> (local_28 & 0x1f) & 0xfU) == 0xf) &&
         (iVar7 = FUN_88048bdc(1,&local_84,local_48,0), iVar7 != 0)) {
        uVar8 = (uVar5 & 0xf0000) >> 0x10;
        iVar7 = param_1 + uVar8 * 8 + local_54;
        cVar1 = *(char *)(iVar7 + 0x10);
        if ((cVar1 == '\0') || (*(char *)(iVar7 + 0x10) = cVar1 + -1, cVar1 == '\x01')) {
          *(byte *)(param_1 + uVar8 + 0xe) =
               ~(byte)(1 << (local_54 & 7)) & *(byte *)(param_1 + uVar8 + 0xe);
        }
        if (uVar8 == 0) {
          if ((local_54 == 2) || (local_54 == 6)) {
            *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xbb;
            uVar4 = 0;
            *(undefined1 *)(param_1 + 0x16) = 0;
            iVar7 = param_1 + 2;
            goto LAB_8804c076;
          }
          if ((local_54 == 3) || (local_54 == 7)) {
            *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0x77;
            *(undefined1 *)(param_1 + 0x17) = 0;
            *(undefined1 *)(param_1 + 0x13) = 0;
          }
        }
      }
      else {
        uVar4 = auStack_74[local_54 + local_38 * 8];
        iVar7 = param_1 + local_38 * 8 + local_54;
LAB_8804c076:
        *(undefined1 *)(iVar7 + 0x10) = uVar4;
      }
      local_4c = (uint)(byte)((byte)local_20 & (byte)local_4c);
      uVar5 = uVar5 & 0xfff0ffff;
    }
    iVar7 = local_5c;
    if (*(short *)(param_1 + 0xe) == 0) {
      FUN_8206812c((&DAT_8238f52b)[local_5c]);
      (&DAT_8238f52b)[iVar7] = 0xff;
      FUN_81c07fec();
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    local_4c = (local_4c & 0x7f) << 1;
    uVar5 = (uVar5 & 0xfbfffbbe) >> 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8804c0f8 (size 1340 bytes)
 * Strings : Time discrepancy
 * Callees : FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c07118@0x81c07118, FUN_81c07fec@0x81c07fec, FUN_81c083dc@0x81c083dc, FUN_8200968c@0x8200968c, FUN_8200d738@0x8200d738, FUN_8206812c@0x8206812c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8804c234) */
/* WARNING: Removing unreachable block (ram,0x8804c598) */

void FUN_8804c0f8(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined2 local_64;
  short local_62;
  undefined2 local_60;
  undefined1 local_5e;
  char local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined1 *local_18;
  
  local_4c = *(int *)(param_1 + 4);
  local_2c = *(int *)(&DAT_8238ed10 + (local_4c + 0xd2) * 4);
  uVar2 = (uint)DAT_8238f555;
  bVar6 = *(byte *)(param_1 + 9);
  local_48 = 0x20;
  if (*(char *)(&DAT_8238ed14 + (local_4c + 0xd2) * 2) == '\0') {
    local_48 = 8;
  }
  if (bVar6 < uVar2) {
    local_62 = (bVar6 + 8) - (ushort)DAT_8238f555;
  }
  else {
    local_62 = (ushort)bVar6 - (ushort)DAT_8238f555;
  }
  local_62 = local_62 * 0x271;
  local_5d = '\x02';
  local_5c = 0;
  local_5b = 0;
  local_60 = 0;
  local_5a = *(undefined1 *)(param_1 + 10);
  local_59 = 1;
  if (DAT_8238f555 == *(byte *)(param_1 + 9)) {
    iVar7 = 0;
    local_50 = 1;
  }
  else if (*(byte *)(param_1 + 9) < uVar2) {
    iVar7 = 1;
    local_50 = 2;
  }
  else {
    iVar7 = 1;
    local_50 = 1;
  }
  FUN_81c083dc(1);
  local_28 = iVar7 + 2;
  local_3c = 0x400 << iVar7 + 5 | 0x3fc;
  local_20 = 0xf << ((bVar6 + 8) - uVar2 & 7) * 2 + 2;
  local_1c = param_1 + 0xc;
  local_24 = (uint)(char)~(byte)(0xf << local_28);
  local_44 = 0;
  local_40 = 0;
  uVar2 = 0;
  do {
    if ((DAT_8238f564 == 0) || (DAT_8238f564 != *(int *)(&DAT_8238ed10 + (local_4c + 0xd2) * 4))) {
      FUN_8206812c(DAT_8238f537);
      DAT_8238f537 = -1;
      FUN_8804812c(local_4c,2);
      FUN_81c07fec();
      if (DAT_8238f537 != -1) {
        FUN_81c07fec();
      }
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    iVar7 = 7;
    bVar6 = ~DAT_8238f512 & *(byte *)(param_1 + 8);
    uVar3 = DAT_8238f540 / 0x33 & 7;
    if (bVar6 == 0) {
      if (DAT_8238f512 == 0x30) {
        uVar5 = (uint)DAT_8238f510;
        if ((uint)DAT_8238f511 < (uint)DAT_8238f510) {
          uVar5 = (uint)DAT_8238f511;
        }
      }
      else if ((DAT_8238f512 & 0x10) == 0) {
        uVar5 = (uint)DAT_8238f511;
      }
      else {
        uVar5 = (uint)DAT_8238f510;
      }
      if (DAT_8238f510 == 0) {
        DAT_8238f512 = DAT_8238f512 & 0xef;
      }
      else {
        uVar4 = DAT_8238f510 - uVar5;
        DAT_8238f510 = (byte)uVar4;
        if ((uVar4 & 0xff) == 0) {
          DAT_8238f512 = DAT_8238f512 & 0xef;
        }
      }
      if (DAT_8238f511 == 0) {
        DAT_8238f512 = DAT_8238f512 & 0xdf;
      }
      else {
        uVar4 = DAT_8238f511 - uVar5;
        DAT_8238f511 = (byte)uVar4;
        if ((uVar4 & 0xff) == 0) {
          DAT_8238f512 = DAT_8238f511 - 0x21 & DAT_8238f512;
        }
      }
      if (local_48 - local_50 < (int)(uint)DAT_8238f548) {
        uVar3 = ((local_48 + (0x33 - (uint)DAT_8238f548)) - local_50) +
                ((uVar5 * 8 - uVar3) + 7) * 0x33;
      }
      else {
        uVar3 = ((local_48 - (uint)DAT_8238f548) - local_50) + ((uVar5 * 8 - uVar3) + 8) * 0x33;
      }
      local_38 = 0;
    }
    else {
      if (uVar3 < 4) {
        if ((bVar6 & 0x20) != 0) {
          iVar7 = 3;
        }
      }
      else if ((bVar6 & 0x10) == 0) {
        iVar7 = 0xb;
      }
      uVar3 = iVar7 - uVar3 & 0xff;
      local_38 = 8;
      if ((bVar6 & 0x30) != 0x30) {
        local_38 = 4;
      }
      if (local_48 - local_50 < (int)(uint)DAT_8238f548) {
        uVar3 = ((local_48 + (0x33 - (uint)DAT_8238f548)) - local_50) + uVar3 * 0x33;
      }
      else {
        uVar3 = ((local_48 - (uint)DAT_8238f548) - local_50) + (uVar3 + 1) * 0x33;
      }
    }
    FUN_81c083dc(uVar3 & 0xffff);
    for (local_30 = 0; local_30 < local_38; local_30 = local_30 + 1) {
      if ((uint)DAT_8238f548 == local_48 - local_50) {
        iVar7 = FUN_880497bc(local_4c,0xffffffff,2);
        if (iVar7 != 1) {
          FUN_81c083dc(1);
          goto LAB_8804c3f6;
        }
        local_44 = 0;
        local_40 = 0;
        uVar3 = local_3c;
      }
      else {
        FUN_8200d738(2,"Time discrepancy\n");
LAB_8804c3f6:
        uVar3 = 0;
      }
      while (uVar3 != 0) {
        local_64 = FUN_880481a8(local_1c);
        local_34 = uVar3 & 0x40;
        if (local_34 != 0) {
          local_5d = '\x02';
          if (DAT_8238f54c._2_1_ != '\0') {
            local_5d = -1;
          }
          DAT_8238f54c._2_1_ = DAT_8238f54c._2_1_ + '\x01';
        }
        if ((uVar3 & 1) != 0) {
          local_5b = (undefined1)local_44;
          if (DAT_8238f560 == '\0') {
            FUN_8200968c(((&DAT_8238f55c)[local_4c] & 8) != 0);
          }
          if ((local_44 == 3) && (local_34 == 0)) {
            FUN_8804812c(local_4c,2);
          }
          local_44 = local_44 + 1 & 3;
          FUN_880491ac(&local_64,local_2c,0);
        }
        if (local_34 != 0) {
          if (local_5d == -1) {
            FUN_8804812c(local_4c,2);
            local_44 = 0;
            local_40 = 0;
            uVar3 = 0;
          }
          else {
            local_5b = (undefined1)local_40;
            local_5e = (undefined1)(*(ushort *)(local_2c + 2) >> 4);
            if (DAT_8238f560 == '\0') {
              FUN_8200968c(((&DAT_8238f55c)[local_4c] & 8) != 0);
            }
            local_18 = &DAT_8238ed0c;
            FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (local_4c + 0x408) * 2));
            FUN_81c059e8((int)*(short *)(local_18 + (local_4c + 0x400) * 2 + 0xc));
            FUN_81c07118(&local_64);
            local_40 = local_40 + 1 & 3;
            *(uint *)(local_18 + 8) = *(uint *)(local_18 + 8) | local_20;
            local_18[0x848] = local_18[0x848] + '\x01';
            uVar2 = uVar2 | 1;
          }
        }
        if ((uVar3 & 0x400) != 0) {
          if (((int)uVar2 >> (local_28 & 0x1f) & 0xfU) == 0xf) {
            FUN_88048bdc(0xe,&local_64,local_2c,0);
          }
          uVar2 = uVar2 & local_24;
          uVar3 = uVar3 & 0xfff0ffff;
        }
        uVar3 = (uVar3 & 0xfbfffbbe) >> 1;
        if (uVar3 != 0) {
          FUN_81c083dc(1);
        }
        uVar2 = (uVar2 & 0x7f) << 1;
      }
      if (local_30 < (local_38 - 1 & 0xff)) {
        FUN_81c083dc(((local_48 - (uint)DAT_8238f548) + 0x33) - local_50 & 0xffff);
      }
      bVar6 = 0x10;
      if (3 < (DAT_8238f540 / 0x33 & 7)) {
        bVar6 = 0x20;
      }
      if ((bVar6 & DAT_8238f512) != 0) break;
    }
    if (DAT_8238f510 == 0) {
      DAT_8238f512 = DAT_8238f512 & 0xef;
    }
    else {
      bVar6 = DAT_8238f510 - 1;
      bVar1 = DAT_8238f510 == 1;
      DAT_8238f510 = bVar6;
      if (bVar1) {
        DAT_8238f512 = DAT_8238f512 & 0xef;
      }
    }
    if (DAT_8238f511 == 0) {
      DAT_8238f512 = DAT_8238f512 & 0xdf;
    }
    else {
      bVar6 = DAT_8238f511 - 1;
      bVar1 = DAT_8238f511 == 1;
      DAT_8238f511 = bVar6;
      if (bVar1) {
        DAT_8238f512 = DAT_8238f512 & 0xdf;
      }
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8804c644 (size 306 bytes)
 * Callees : FUN_81c07ba4@0x81c07ba4, FUN_81c07fec@0x81c07fec, FUN_81c083dc@0x81c083dc, FUN_8200da5c@0x8200da5c, FUN_820673e8@0x820673e8, FUN_880499dc@0x880499dc
 * -------------------------------------------------------------------------- */
void FUN_8804c644(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = 0xff;
  if (DAT_8238f3f4 != 0) {
    uVar1 = (uint)*(byte *)(DAT_8238f3f4 + 6);
  }
  uVar5 = 0xff;
  if (DAT_8238f3f8 != 0) {
    uVar5 = (uint)*(byte *)(DAT_8238f3f8 + 6);
  }
  iVar6 = DAT_8238f3a8;
  if ((uVar5 | uVar1) == 0xff) {
    if (uVar1 == 0xff) goto LAB_8804c6fa;
    if (uVar5 != 0xff) {
      uVar5 = 0;
      iVar6 = 0;
      goto LAB_8804c6fa;
    }
  }
  else if (*(char *)(DAT_8238f3f4 + 8) != '\x01') {
    if (*(char *)(DAT_8238f3f8 + 8) == '\x01') goto LAB_8804c6fa;
    iVar2 = uVar1 * 0x271 + (int)*(short *)(DAT_8238f3a0 + 0x18);
    iVar4 = uVar5 * 0x271 + (int)*(short *)(DAT_8238f3a8 + 0x18);
    if (iVar4 < iVar2) {
      uVar3 = (iVar2 - *(short *)(DAT_8238f3a8 + 0x18)) + uVar5 * -0x271;
      iVar2 = 0;
      if (5000 < uVar3) {
        iVar2 = 5000;
      }
      if (uVar3 - iVar2 < 0x9c5) goto LAB_8804c6fa;
    }
    else {
      uVar3 = (uVar1 * -0x271 - (int)*(short *)(DAT_8238f3a0 + 0x18)) + iVar4;
      iVar2 = 0;
      if (5000 < uVar3) {
        iVar2 = 5000;
      }
      if (0x9c4 < uVar3 - iVar2) goto LAB_8804c6fa;
    }
  }
  uVar5 = uVar1;
  iVar6 = DAT_8238f3a0;
LAB_8804c6fa:
  if (((DAT_8238ed0c == '\x02') && (DAT_8238f3f4 != 0)) && (DAT_8238f3cc != 0)) {
    FUN_820673e8();
  }
  if (((DAT_8238ed0d == '\x02') && (DAT_8238f3f8 != 0)) && (DAT_8238f3d0 != 0)) {
    FUN_820673e8();
  }
  FUN_81c083dc(1);
  FUN_880499dc(iVar6,uVar5,1);
  pcVar7 = &DAT_8238f528;
  iVar6 = 0;
  do {
    if (*pcVar7 != -1) {
      FUN_81c07ba4(*pcVar7,0,0,0);
      FUN_8200da5c(*pcVar7,iVar6);
    }
    iVar6 = iVar6 + 1;
    pcVar7 = pcVar7 + 1;
  } while (iVar6 != 2);
  DAT_8238ed14 = DAT_8238ed14 | 1;
  FUN_81c07fec();
                    /* WARNING: Could not recover jumptable at 0x8804c772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804c780 (size 3306 bytes)
 * Callees : FUN_81c05964@0x81c05964, FUN_81c05998@0x81c05998, FUN_81c059e8@0x81c059e8, FUN_81c05a00@0x81c05a00, FUN_81c07118@0x81c07118, FUN_81c074e8@0x81c074e8, FUN_81c08068@0x81c08068, FUN_81c083dc@0x81c083dc
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8804cc4c) */
/* WARNING: Removing unreachable block (ram,0x8804cbe2) */
/* WARNING: Removing unreachable block (ram,0x8804cb64) */
/* WARNING: Removing unreachable block (ram,0x8804caae) */
/* WARNING: Removing unreachable block (ram,0x8804c9f0) */
/* WARNING: Removing unreachable block (ram,0x8804d32a) */
/* WARNING: Removing unreachable block (ram,0x8804cd22) */
/* WARNING: Removing unreachable block (ram,0x8804cbf2) */
/* WARNING: Removing unreachable block (ram,0x8804d37c) */
/* WARNING: Removing unreachable block (ram,0x8804d402) */
/* WARNING: Removing unreachable block (ram,0x8804d424) */

void FUN_8804c780(uint param_1)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint *puVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined1 *local_100;
  byte local_fc [4];
  uint local_f8 [9];
  undefined2 local_d4;
  short local_d2 [2];
  char acStack_ce [10];
  short local_c4;
  short local_b6;
  short local_a8;
  undefined2 auStack_9c [2];
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined2 *local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  undefined1 *local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined **local_44;
  uint local_40;
  undefined1 *local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  
  local_70 = (&DAT_8238ed14)[param_1 + 0x1b8];
  local_88 = *(undefined2 **)(&DAT_8238ed10 + (param_1 + 0xd2) * 4);
  local_54 = (undefined1 *)(uint)*(byte *)(local_70 + 7);
  local_94 = 1 << ((uint)local_54 & 0x1f) & 0xff;
  local_44 = &PTR_DAT_88089cac;
  if (*(char *)(local_70 + 2) == '\0') {
    local_44 = (undefined **)&DAT_88089c78;
  }
  local_f8[0] = 0xf000;
  local_f8[1] = 0x7000;
  local_f8[2] = 0x3000;
  local_f8[3] = 0x3c0;
  local_f8[4] = 0x1c0;
  local_f8[5] = 0xc0;
  (&DAT_8238f6ca)[param_1] = 0;
  (&DAT_8238f6cc)[param_1] = 0;
  local_f8[6] = 0x3c;
  (&DAT_8238f6c8)[param_1] = 2;
  local_f8[7] = 0x1c;
  local_f8[8] = 0xc;
  local_108[0] = 0x50;
  local_108[2] = 0x4f;
  local_108[1] = 0x51;
  local_104[0] = 0xf;
  local_104[1] = 0xe;
  local_104[2] = 0x10;
  local_3c = (undefined1 *)(int)(short)local_88[0xc];
  if (local_94 == 0x10) {
    *(undefined1 *)(local_70 + 4) = 1;
  }
  local_18 = (undefined1 *)(param_1 * 0x50);
  FUN_81e038f0(local_18 + -0x7dc70b8b,0,0x10);
  local_18[-0x7dc70b8c] = 0;
  local_18[-0x7dc70ba3] = 0;
  *(undefined2 *)(local_18 + -0x7dc70b9c) = 0;
  *(undefined2 *)(local_18 + -0x7dc70b98) = 0;
  if (*(byte *)(local_70 + 4) < 5) {
    uVar10 = (uint)*(byte *)(local_70 + 4) * 0xeb;
    if (uVar10 == 0) {
      trap(7);
      uVar6 = 0;
    }
    else {
      uVar6 = (undefined1)(5000 / uVar10);
    }
  }
  else {
    uVar6 = 5;
  }
  local_18[-0x7dc70b8e] = uVar6;
  FUN_81c083dc(1);
  if (((short)(&DAT_8238ed10)[param_1] < 0) && (DAT_8238f555 != *(byte *)(local_70 + 6))) {
    if (*(byte *)(local_70 + 6) < DAT_8238f555) {
      local_38 = 1;
      local_4c = 2;
      local_5c = 6;
    }
    else {
      local_38 = 1;
      local_4c = 1;
      local_5c = 6;
    }
  }
  else {
    local_38 = 0;
    local_4c = 1;
    local_5c = 5;
  }
  local_6c = *(int *)(local_88 + 0xe);
  uVar10 = (uint)*(byte *)(local_70 + 6) * 0x271;
  local_84 = (int)((uVar10 + (ushort)local_88[0xc]) * 0x10000) >> 0x10;
  if (4999 < local_84) {
    local_84 = (int)(((uVar10 + (ushort)local_88[0xc] & 0xffff) - 5000) * 0x10000) >> 0x10;
    bVar3 = local_6c < 1;
    local_6c = local_6c + -1;
    if (bVar3) {
      local_6c = 0x296fff;
    }
  }
  if ((uint)(local_6c + DAT_8238f540) < 0x297000) {
    iVar12 = DAT_8238f540;
  }
  else {
    iVar12 = DAT_8238f540 + -0x297000;
  }
  uVar7 = iVar12 + local_6c;
  *(undefined2 *)((int)&DAT_8238ed14 + (param_1 + 0x3f8) * 2) = (undefined2)local_84;
  *(int *)(&DAT_8238ed18 + (param_1 + 0x1fc) * 4) = local_6c;
  if (local_94 == 0x10) {
    local_74 = 2U - local_4c & 0xffff;
    local_58 = 0;
    uVar17 = 0;
    local_98 = 0;
    local_80 = 0x33;
  }
  else {
    if (*(char *)(local_70 + 2) == '\0') {
      iVar12 = 9;
    }
    else {
      iVar12 = 3;
    }
    lVar2 = (longlong)(int)(uint)*(byte *)(local_70 + 4) * 0x33;
    local_80 = (uint)lVar2;
    uVar10 = iVar12 - (uint)*(byte *)(local_70 + 3) & 0xff;
    if (uVar10 == 0) {
      trap(7);
    }
    else {
      lVar2 = CONCAT44((uint)*(byte *)(local_70 + 5) % uVar10,*(byte *)(local_70 + 5) / uVar10);
    }
    uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
    iVar12 = *(byte *)(local_70 + 3) + uVar17;
    if (uVar10 == 0) {
      trap(7);
    }
    else {
      uVar17 = (uVar17 + 2) % uVar10;
    }
    local_58 = (int)(((0x33 - local_5c) - (uint)(byte)(&DAT_88089c6c)[iVar12]) +
                    (uint)(byte)(&DAT_88089c6c)[uVar17 + *(byte *)(local_70 + 3)]) % 0x33 & 0xff;
    uVar10 = (int)lVar2 * 0x33;
    local_74 = (uint)(byte)(&DAT_88089c6c)[iVar12] + (uVar10 - local_4c) & 0xffff;
    if ((local_94 - 1 & 0xff) < 2) {
      uVar17 = local_74 - uVar7;
      if (local_74 < uVar7) {
        uVar17 = 0;
        if (local_80 == 0) {
          trap(7);
        }
        else {
          uVar10 = (uVar7 - local_74) / local_80;
          uVar17 = (uVar7 - local_74) % local_80;
        }
        uVar17 = local_80 - uVar17;
      }
      if ((int)uVar17 < 1) {
        uVar17 = uVar17 + local_80;
      }
      if (0x296fff < uVar17 + uVar7) {
        uVar17 = (0x297000 - uVar7) + local_74;
      }
      local_98 = 0;
      if (-1 < (short)(&DAT_8238ed10)[param_1]) {
        local_98 = 1;
        if ((&DAT_8238f6c8)[param_1] != '\x01') {
          local_98 = (uint)((&DAT_8238f6c8)[param_1] == '\0') << 1;
        }
        uVar17 = uVar17 + local_98;
      }
    }
    else {
      uVar17 = 0;
      local_98 = 0;
    }
  }
  uVar6 = (undefined1)uVar10;
  if (1 < (local_94 - 1 & 0xff)) {
    uVar6 = (undefined1)(uVar7 / 0x33);
    bVar1 = *(byte *)((int)local_44 + uVar7 % 0x33);
    uVar17 = bVar1 & 0xffffff7f;
    if ((bVar1 & 0x7f) == 0) {
      uVar17 = 4;
    }
  }
  if (-1 < (short)(&DAT_8238ed10)[param_1]) {
    uVar5 = 0x5a;
    if (local_94 != 0x10) {
      if (*(byte *)(local_70 + 4) == 0) {
        trap(7);
        uVar5 = uVar6;
      }
      else {
        uVar5 = (char)(0x5a / *(byte *)(local_70 + 4));
      }
    }
    *(undefined1 *)(local_88 + 0x11) = uVar5;
    *(undefined1 *)((int)local_88 + 0x21) = uVar5;
    iVar12 = FUN_8803dae0(param_1);
    if ((iVar12 == 0) && (0x18 < *(byte *)(local_88 + 0x11))) {
      *(undefined1 *)(local_88 + 0x11) = 0x18;
    }
    uVar6 = 3;
    if (local_94 == 0x10) {
      uVar6 = 1;
    }
    *(undefined1 *)(local_88 + 0x10) = uVar6;
    *(undefined1 *)((int)local_88 + 0x23) = 1;
    *(undefined1 *)(local_88 + 0x12) = 4;
  }
  puVar4 = local_88;
  puVar8 = &local_d4;
  do {
    *puVar8 = *puVar4;
    puVar8[1] = (undefined2)local_84;
    *(undefined1 *)(puVar8 + 4) = 0;
    *(undefined1 *)((int)puVar8 + 9) = 0;
    puVar8[2] = 0;
    *(undefined1 *)((int)puVar8 + 7) = 2;
    *(byte *)(puVar8 + 5) = *(byte *)(puVar4 + 3) & 7;
    *(undefined1 *)((int)puVar8 + 0xb) = 1;
    puVar8 = puVar8 + 7;
  } while (puVar8 != auStack_9c);
  local_40 = (local_84 << 1) / 0x271 & 0xff;
  FUN_88048150(param_1,uVar17,1);
  FUN_81c083dc(uVar17 & 0xffff);
  local_2c = 0x400 << (local_38 + 5U & 0x1f);
  local_28 = (local_80 + local_5c * -2) - local_58;
  local_50 = 0;
  local_7c = 0;
  local_78 = 0;
  local_64 = 0;
  local_68 = 0;
  local_48 = 0;
  local_60 = 0;
  local_90 = 0;
  do {
    if ((uint)(local_6c + DAT_8238f540) < 0x297000) {
      iVar12 = DAT_8238f540;
    }
    else {
      iVar12 = DAT_8238f540 + -0x297000;
    }
    local_8c = iVar12 + local_6c;
    local_30 = local_8c % 0x33;
    uVar10 = (int)(local_30 - local_98) % 0x33;
    local_20 = local_4c - 1U;
    if (((*(byte *)((int)local_44 + uVar10) & 0xffffff7f) == local_4c - 1U) &&
       (((local_94 & 0x14) != 0 || (local_90 == 0)))) {
      local_50 = 1;
      if (1 < (int)(local_30 - local_98)) {
        if (local_80 == 0) {
          trap(7);
        }
        else {
          uVar10 = (local_8c - local_98) % local_80;
        }
        local_50 = (uVar10 == local_74) + 2;
      }
      if ((local_94 & 0x14) == 0) {
        if (local_94 == 1) {
          local_7c = local_80;
          if (0x296fff < local_8c + local_80) {
            local_7c = ((local_74 + 0x297000) - local_8c) + local_98;
          }
        }
        else if ((local_94 == 2) && (local_7c = local_58 + local_5c, local_50 != 3)) {
          if (((local_80 - local_5c) - local_58) + local_8c < 0x297000) {
            local_7c = (local_80 - local_58) - local_5c;
          }
          else {
            local_7c = (local_74 + 0x297000) - local_8c;
          }
        }
      }
      else {
        local_7c = (*(byte *)((int)local_44 + (int)(local_30 + local_4c) % 0x33) & 0xffffff7f) + 1;
      }
      local_18 = (undefined1 *)(int)(short)local_88[0xc];
      if ((local_3c == local_18) || ((local_94 & 3) == 0)) {
LAB_8804cd50:
        local_18 = local_3c;
      }
      else {
        iVar13 = *(int *)(local_88 + 0xe);
        iVar12 = (int)(local_18 + (uint)*(byte *)(local_70 + 6) * 0x271) * 0x10000 >> 0x10;
        if (4999 < iVar12) {
          bVar3 = iVar13 < 1;
          iVar12 = (int)((((uint)(local_18 + (uint)*(byte *)(local_70 + 6) * 0x271) & 0xffff) - 5000
                         ) * 0x10000) >> 0x10;
          iVar13 = iVar13 + -1;
          if (bVar3) {
            iVar13 = 0x296fff;
          }
        }
        if (iVar13 != local_6c) goto LAB_8804cd50;
        local_40 = (iVar12 << 1) / 0x271 & 0xff;
        local_d2[0] = (short)iVar12;
        *(short *)((int)&DAT_8238ed14 + (param_1 + 0x3f8) * 2) = local_d2[0];
        local_c4 = local_d2[0];
        local_b6 = local_d2[0];
        local_a8 = local_d2[0];
        local_84 = iVar12;
      }
      iVar12 = FUN_880497bc(param_1,local_7c,1);
      if (iVar12 == 1) {
        local_90 = local_90 | local_f8[local_98 + 6] | local_f8[local_98 + 3] |
                   (int)(local_50 << (local_38 + 0x15U & 0x1f) | local_2c) >> (local_98 & 0x1f);
        local_78 = (-(local_94 & 1) & local_98) + local_78 & 3;
        if ((DAT_8238f52a == -1) && ((local_50 == 3 || ((local_50 == 1 && (local_94 == 0x10)))))) {
          if ((short)(&DAT_8238ed10)[param_1] < 0) {
            *(uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) =
                 *(uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) | 0x80f3fc;
          }
          else {
            *(uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) =
                 local_f8[local_98] | *(uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) |
                 0x800000 >> (local_98 & 0x1f);
            if (local_84 == 0) {
              uVar6 = 6;
            }
            else {
              uVar6 = 5;
            }
            (&DAT_8238f425)[param_1 * 0x20] = uVar6;
            if (((DAT_8238f564 == local_88) || (1 < param_1)) || (DAT_8238f561 == '\0')) {
              if ((byte)(&DAT_8238f425)[param_1 * 0x20] < 5) {
                puVar9 = (uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20);
                uVar10 = *puVar9;
                uVar7 = 0xcc;
              }
              else {
                puVar9 = (uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20);
                uVar10 = *puVar9;
                uVar7 = 0x44;
              }
              *puVar9 = uVar10 | uVar7;
            }
            iVar12 = param_1 * 0x20;
            if ((byte)(&DAT_8238f424)[iVar12] < (byte)(&DAT_8238f425)[iVar12]) {
              (&DAT_8238f425)[iVar12] = (&DAT_8238f424)[iVar12];
            }
          }
        }
        if (local_5c == 6) {
          local_90 = local_90 | 0xc0000000U >> (local_98 & 0x1f);
        }
      }
      else if ((local_94 & 3) != 0) {
        local_3c = local_18;
        uVar17 = local_7c;
        goto LAB_8804ce90;
      }
      local_3c = local_18;
    }
LAB_8804ce90:
    if ((local_90 & 0x40) != 0) {
      cVar11 = '\x02';
      if (DAT_8238f54c._2_1_ != '\0') {
        cVar11 = -1;
      }
      DAT_8238f54c._2_1_ = DAT_8238f54c._2_1_ + '\x01';
      acStack_ce[local_68 * 0xe + 1] = cVar11;
    }
    if ((local_90 & 1) != 0) {
      puVar14 = (undefined1 *)
                ((int)(-(*(uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) & 0x400) |
                      *(uint *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) & 0x400) >> 0x1f & 3);
      if (DAT_8238f560 == '\0') {
        local_1c = puVar14;
        FUN_8200968c(((&DAT_8238f55c)[param_1] & 8) != 0);
        puVar14 = local_1c;
      }
      if ((local_48 != 0) && (local_84 < 0xa29)) {
        if (DAT_8238f502 == -1) {
          local_18 = &DAT_8238ed0c;
          local_1c = puVar14;
          uVar6 = FUN_81c05998();
          local_18[0x7f6] = uVar6;
          puVar14 = local_1c;
        }
        if ((DAT_8238f502 == '\x02') && (((uint)puVar14 & 1) != 0)) {
          puVar14 = (undefined1 *)((uint)puVar14 | 8);
        }
      }
      if ((-1 < (short)(&DAT_8238ed10)[param_1]) && (((uint)puVar14 & 1) != 0)) {
        puVar14 = (undefined1 *)((uint)puVar14 | 4);
      }
      FUN_880491ac((int)local_f8 + local_64 * 0xe + 0x24,local_88,puVar14);
      local_64 = local_64 + 1 & 3;
      if ((local_48 != 0) && (local_84 < 0xa29)) {
        if (DAT_8238f502 == '\x02') {
          uVar17 = local_80 - 2;
          if ((0x296fff < uVar17 + local_8c) &&
             (uVar17 = (local_74 + 0x297000) - local_8c, -1 < (short)(&DAT_8238ed10)[param_1])) {
            uVar17 = uVar17 + local_98;
          }
          *(undefined1 *)(local_70 + 7) = 0;
          cVar11 = '\x05';
          if ((byte)(&DAT_8238f6cc)[param_1] < 5) {
            cVar11 = (&DAT_8238f6cc)[param_1] + 1;
            (&DAT_8238f6cc)[param_1] = cVar11;
          }
          (&DAT_8238f6cc)[param_1] = cVar11;
          (&DAT_8238f6ca)[param_1] = 0;
          *(undefined4 *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) = 1;
          FUN_8804812c(param_1,1);
          local_78 = 0;
          local_64 = 0;
          local_68 = 0;
          local_60 = 0;
          local_94 = 1;
          local_54 = (undefined1 *)0x0;
          local_90 = 0;
        }
        DAT_8238f502 = -1;
        local_48 = 0;
      }
    }
    if ((local_90 & 0x400) != 0) {
      puVar14 = (undefined1 *)((local_90 & 0xf0000) >> 0x10);
      if (((&DAT_8238ed0c)[param_1] == '\b') ||
         ((puVar14 != (undefined1 *)0x3 && ((puVar14 != (undefined1 *)0x1 || (local_94 != 0x10))))))
      {
        uVar16 = 0;
      }
      else {
        uVar16 = 3;
      }
      local_34 = 0xf >> (local_98 & 0x1f);
      local_24 = local_38 + 2U;
      puVar15 = (undefined1 *)0x0;
      if (((int)local_60 >> (local_38 + 2U & 0x1f) & 0xfU) == local_34) {
        local_18 = puVar14;
        puVar15 = (undefined1 *)
                  FUN_88048bdc(puVar14,(int)local_f8 + (local_64 - 1 & 3) * 0xe + 0x24,local_88,
                               uVar16);
        puVar14 = local_18;
      }
      if ((local_94 & 3) != 0) {
        local_1c = puVar15;
        local_18 = puVar14;
        FUN_8804812c(param_1,1);
        puVar14 = local_18;
        puVar15 = local_1c;
      }
      if (puVar14 == (undefined1 *)0x3) {
        if (puVar15 == (undefined1 *)0x0) {
LAB_8804d0f2:
          puVar14 = local_54;
        }
        else {
          local_1c = (undefined1 *)0x3;
          if ((&DAT_8238f500)[param_1] == '\0') {
            local_1c = (undefined1 *)((byte)puVar15[3] & 3);
          }
          local_100 = puVar15 + -0x1c;
          FUN_81c074e8(&local_100);
          if (local_1c == (undefined1 *)0x3) goto LAB_8804d0f2;
          if (local_54 == (undefined1 *)0x2) {
            puVar14 = local_1c;
            if (local_1c != (undefined1 *)0x2) {
              FUN_8804812c(param_1,1);
              goto LAB_8804d0ee;
            }
          }
          else {
LAB_8804d0ee:
            local_54 = local_1c;
            puVar14 = local_1c;
          }
        }
        *(undefined1 *)(local_70 + 7) = local_54._0_1_;
        if (puVar14 == (undefined1 *)0x1) {
          local_78 = 0;
          local_64 = 0;
          local_68 = 0;
          local_98 = 0;
          local_94 = 2;
          local_90 = 0;
          uVar17 = local_58;
        }
        else if (puVar14 == (undefined1 *)0x0) {
          uVar17 = local_80 - local_5c;
          if (0x296fff < uVar17 + local_8c) {
            uVar17 = (local_74 + 0x297000) - local_8c;
          }
          if ((short)(&DAT_8238ed10)[param_1] < 0) {
            local_78 = 0;
            local_64 = 0;
            local_68 = 0;
            local_98 = 0;
            local_94 = 1;
            local_90 = 0;
          }
          else {
            local_98 = 1;
            if ((&DAT_8238f6c8)[param_1] != '\x01') {
              local_98 = (uint)((&DAT_8238f6c8)[param_1] == '\0') << 1;
            }
            local_78 = 0;
            local_64 = 0;
            local_68 = 0;
            local_94 = 1;
            local_90 = 0;
            uVar17 = uVar17 + local_98;
          }
        }
        else {
          if (puVar14 != (undefined1 *)0x2) goto LAB_8804d1b2;
          local_98 = 0;
          local_94 = 4;
        }
      }
      else if (local_54 == (undefined1 *)0x1) {
        if (local_8c + local_28 < 0x297000) {
          local_98 = 0;
          uVar17 = local_28;
        }
        else {
          uVar17 = (local_74 + 0x297000) - local_8c;
          local_98 = 0;
        }
      }
      else {
LAB_8804d1b2:
        local_98 = 0;
      }
      local_60 = local_60 & ~(local_34 << (local_24 & 0x1f));
      local_90 = local_90 & 0xfff0ffff;
    }
    if ((local_48 != 0) && (local_84 < 0xa29)) {
      if (DAT_8238f502 == -1) {
        FUN_81c08068(0xc,0);
      }
      if (DAT_8238f502 == '\x02') {
        *(undefined4 *)(&DAT_8238ed0c + (param_1 + 0x39) * 0x20) = 0x802;
        local_90 = 2;
      }
    }
    if ((local_90 & 0x40) == 0) {
      if ((local_90 & 0xc000000) != 0) {
        DAT_8238f54c._2_1_ = DAT_8238f54c._2_1_ + '\x01';
      }
    }
    else {
      iVar12 = local_68 * 0xe;
      if (acStack_ce[iVar12 + 1] == '\x02') {
        local_34 = local_40 + 2;
        local_8c = 0xf << (local_34 & 0x1f);
        if ((DAT_8238ed14 & local_8c) != 0) goto LAB_8804d3b4;
        acStack_ce[iVar12 + 3] = (char)local_78;
        acStack_ce[iVar12] = (char)((ushort)local_88[1] >> 4);
        if (DAT_8238f560 == '\0') {
          FUN_8200968c(((&DAT_8238f55c)[param_1] & 8) != 0);
        }
        local_1c = &DAT_8238ed0c;
        FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (param_1 + 0x408) * 2));
        FUN_81c059e8((int)*(short *)(local_1c + (param_1 + 0x400) * 2 + 0xc));
        if ((local_50 == 3) && (local_78 == local_98)) {
          local_1c[0x7f6] = 0xff;
          if (local_84 < 0xa29) {
            uVar10 = *(int *)(local_1c + 0x834) + 2;
            if (0x296fff < uVar10) {
              uVar10 = *(int *)(local_1c + 0x834) - 0x296ffe;
            }
            if (((local_84 < 0x515) ||
                (uVar7 = param_1 + 1 & 1, (&DAT_8238ed14)[uVar7 + 0x1b8] == 0)) ||
               (uVar10 != (&DAT_8238f3b8)[uVar7 * 3])) {
              FUN_81c05964(local_108[local_78],local_104[local_78],(int)local_d2[local_68 * 7]);
              local_48 = 1;
              goto LAB_8804d310;
            }
          }
          local_48 = 0;
        }
LAB_8804d310:
        FUN_81c07118((int)local_f8 + local_68 * 0xe + 0x24);
        if (local_84 % 0x271 == 0) {
          DAT_8238ed14 = 7 << (local_34 & 0x1f) | DAT_8238ed14;
        }
        else {
          DAT_8238ed14 = DAT_8238ed14 | local_8c;
          if ((local_48 != 0) && (0x514 < local_84)) {
            local_fc[0] = 1;
            local_fc[1] = 3;
            local_fc[2] = 7;
            local_fc[3] = 0xf;
            uVar10 = ((local_84 + -0x514) * 2) / 0x271 & 0xff;
            if (3 < uVar10) {
              uVar10 = 3;
            }
            DAT_8238ed14 = (uint)local_fc[uVar10] << 0x12 | DAT_8238ed14;
          }
        }
        DAT_8238f554 = DAT_8238f554 + '\x01';
        local_68 = local_68 + 1 & 3;
        local_60 = local_60 | 1;
      }
      else {
LAB_8804d3b4:
        local_90 = local_90 & 0xfffffffb;
      }
      local_78 = local_78 + 1 & 3;
    }
    uVar10 = 1;
    local_90 = (local_90 & 0xfbfffbbe) >> 1;
    if (local_90 == 0) {
      if ((local_94 & 0x14) == 0) {
        FUN_88048150(param_1,uVar17,1);
        uVar10 = uVar17 & 0xffff;
      }
      else {
        bVar1 = *(byte *)((int)local_44 + (int)(local_20 + local_30) % 0x33);
        local_7c = bVar1 & 0xffffff7f;
        if ((bVar1 & 0x7f) == 0) {
          local_7c = (*(byte *)((int)local_44 + (int)(local_30 + local_4c) % 0x33) & 0xffffff7f) + 1
          ;
        }
        FUN_88048150(param_1,local_7c,1);
        uVar10 = local_7c & 0xffff;
      }
    }
    FUN_81c083dc(uVar10);
    local_60 = (local_60 & 0x7f) << 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d4a8 (size 272 bytes)
 * Callees : FUN_81c05a00@0x81c05a00, FUN_81c063e8@0x81c063e8, FUN_81c07a3c@0x81c07a3c, FUN_81c08238@0x81c08238, FUN_81c08348@0x81c08348, FUN_8200a0a8@0x8200a0a8, FUN_8200bad0@0x8200bad0, FUN_8200d8bc@0x8200d8bc
 * -------------------------------------------------------------------------- */
void FUN_8804d4a8(char param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = *DAT_81c03320;
  if (param_1 == '\0') {
    if (DAT_8238f6db == '\0') goto LAB_8804d5a8;
  }
  iVar1 = FUN_81c08348();
  if (iVar1 == 0) {
    DAT_8238f6db = '\x01';
    goto LAB_8804d5a8;
  }
  if (DAT_8238f525 != -1) {
    uVar2 = FUN_8200d8bc();
    if (((uVar2 & 0xf) == 6) && (DAT_8238f571 == '\0')) {
      FUN_81c08238(6,0);
    }
  }
  DAT_8238f571 = '\0';
  DAT_8238f6db = '\0';
  FUN_81c063e8();
  iVar1 = FUN_8200d8d8();
  if (iVar1 == 0) goto LAB_8804d5a8;
  uVar2 = FUN_8200bad0(0xffff,1);
  if (((DAT_8238f558 != '\x01') || (uVar3 = 0, DAT_823920e8 == '\0')) &&
     (uVar3 = 1, DAT_8238f559 == '\x01')) {
    uVar3 = (uint)(DAT_823920e8 == '\0');
  }
  if (((uVar2 < 4) || (DAT_8238f557 == '\0')) ||
     ((-(uint)(DAT_8238f6da == '\0') & uVar3 & (int)(-(DAT_8238f55a ^ 1) | DAT_8238f55a ^ 1) >> 0x1f
      ) == 0)) goto LAB_8804d5a8;
  iVar1 = FUN_81c07a3c();
  if (iVar1 != 0) goto LAB_8804d5a8;
  iVar1 = 0;
  if (DAT_8238f520 == '\0') {
    if (DAT_8238f521 != '\0') {
      iVar1 = 1;
      goto LAB_8804d57e;
    }
  }
  else {
LAB_8804d57e:
    FUN_81c05a00((int)*(short *)(&DAT_8238ed0c + (iVar1 + 0x408) * 2));
  }
  FUN_8200a0a8(uVar2 & 0xffff);
  DAT_8238f556 = 1;
LAB_8804d5a8:
  *DAT_81c03320 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x8804d5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d5cc (size 96 bytes)
 * Callees : FUN_81c06664@0x81c06664, FUN_81c084d8@0x81c084d8, FUN_82009554@0x82009554, FUN_8200a028@0x8200a028, FUN_88047f18@0x88047f18, FUN_8804d4a8@0x8804d4a8
 * -------------------------------------------------------------------------- */
void FUN_8804d5cc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *DAT_81c03320;
  uVar2 = 1;
  if (DAT_8238f556 != '\0') {
    DAT_8238f556 = '\0';
    uVar2 = FUN_8200a028();
    FUN_82009554();
  }
  DAT_8238f54c = 0;
  DAT_8238f550 = 0;
  DAT_8238f554 = 0;
  FUN_88047f18(uVar2);
  DAT_8238ed14 = DAT_8238ed14 >> 0x10;
  FUN_81c06664();
  FUN_81c084d8(uVar2);
  *DAT_81c03320 = uVar1;
  FUN_8804d4a8(1);
                    /* WARNING: Could not recover jumptable at 0x8804d628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d638 (size 72 bytes)
 * Callees : FUN_81c05998@0x81c05998, FUN_81c0831c@0x81c0831c, FUN_8804d4a8@0x8804d4a8
 * -------------------------------------------------------------------------- */
void FUN_8804d638(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 8) {
    uVar1 = 0;
  }
  else if (param_1 == 4) {
    if (DAT_8238f414 != 0) {
      *(undefined1 *)(DAT_8238f414 + 5) = 1;
    }
    uVar1 = 1;
  }
  else {
    if (param_1 != 2) goto LAB_8804d674;
    DAT_8238f502 = FUN_81c05998();
    uVar1 = 0xc;
  }
  FUN_81c0831c(uVar1,0);
LAB_8804d674:
  FUN_8804d4a8(0);
                    /* WARNING: Could not recover jumptable at 0x8804d67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d684 (size 46 bytes)
 * Callees : FUN_88043188@0x88043188
 * -------------------------------------------------------------------------- */
void FUN_8804d684(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(code **)(DAT_8238f80c[3] + 8) == (code *)0x0) {
    FUN_88043188(&DAT_82019730 + ((uint)DAT_8238f810 + *DAT_8238f80c * 2) * 0x10);
  }
  else {
    (**(code **)(DAT_8238f80c[3] + 8))();
  }
                    /* WARNING: Could not recover jumptable at 0x8804d6ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d6c0 (size 40 bytes)
 * Callees : FUN_8206867c@0x8206867c, FUN_8804d684@0x8804d684
 * -------------------------------------------------------------------------- */
void FUN_8804d6c0(void)

{
  int iVar1;
  
  iVar1 = FUN_8206867c();
  *(undefined4 *)(DAT_8238f80c + 0xc) = *(undefined4 *)(&DAT_82068b30 + iVar1 * 4);
  if (iVar1 != -1) {
    FUN_8804d684();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d6f0 (size 96 bytes)
 * Callees : FUN_8804d6c0@0x8804d6c0
 * -------------------------------------------------------------------------- */
void FUN_8804d6f0(uint *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = *param_1;
  uVar1 = uVar3 >> 0x1e & 2 | uVar3 >> 0x1d & 1;
  if (uVar1 < 2) {
    uVar3 = uVar3 & 0x5fffffff;
    *param_1 = uVar3;
    if (uVar3 + 0xbffb7ff8 < 2) {
      DAT_8238f810 = 0;
      puVar2 = &DAT_8238f6dc;
    }
    else {
      if (1 < uVar3 + 0xbffb7ff6) goto LAB_8804d74a;
      DAT_8238f810 = 1;
      puVar2 = &DAT_8238f728;
    }
    DAT_8238f80c = puVar2 + uVar1 * 0x26;
    FUN_8804d6c0(*param_1);
  }
LAB_8804d74a:
                    /* WARNING: Could not recover jumptable at 0x8804d74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d76c (size 124 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8804d6c0@0x8804d6c0
 * -------------------------------------------------------------------------- */
void FUN_8804d76c(int *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = param_1[1];
  if (uVar2 < 2) {
    if (*param_1 == 0x20009) {
      bVar1 = *(byte *)((int)param_1 + *(byte *)((int)param_1 + 0x1a) + 0x1c) >> 2;
      DAT_8238f810 = bVar1 & 7;
      if ((bVar1 & 7) != 0) {
        DAT_8238f810 = 1;
      }
    }
    else if (*param_1 == 0x2008d) {
      DAT_8238f810 = (byte)param_1[2];
    }
    else {
      DAT_8238f810 = *(byte *)(param_1 + 2);
    }
    uVar3 = (uint)DAT_8238f810;
    DAT_8238f80c = &DAT_8238f6dc + uVar2 * 0x26 + uVar3 * 0x13;
    (&DAT_8238f6e0)[uVar2 * 0x26 + uVar3 * 0x13] = param_1;
    (&DAT_8238f6f0)[uVar3 * 0x4c + uVar2 * 0x98] = 0;
    FUN_8804d6c0(*param_1);
    if (*(char *)(DAT_8238f80c + 5) != '\0') goto LAB_8804d7e0;
  }
  FUN_81c074e8(DAT_8238f80c + 1);
LAB_8804d7e0:
                    /* WARNING: Could not recover jumptable at 0x8804d7e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d7fc (size 230 bytes)
 * Strings : DataReqQueue
 * Callees : FUN_8200b160@0x8200b160
 * -------------------------------------------------------------------------- */
void FUN_8804d7fc(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  code *UNRECOVERED_JUMPTABLE;
  int *local_28;
  
  local_28 = &DAT_8238f6dc;
  iVar6 = 0;
  do {
    cVar3 = '\0';
    piVar7 = local_28;
    do {
      DAT_8238f80c = piVar7;
      *piVar7 = iVar6;
      DAT_8238f80c[1] = 0;
      DAT_8238f80c[2] = 0;
      DAT_8238f80c[3] = 0;
      DAT_8238f80c[4] = 0;
      *(undefined1 *)(DAT_8238f80c + 5) = 0;
      piVar1 = DAT_8238f80c;
      uVar2 = FUN_8200b160("DataReqQueue",0);
      *(undefined1 *)((int)piVar1 + 0x15) = uVar2;
      *(undefined1 *)((int)DAT_8238f80c + 0x16) = 0;
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        *(undefined1 *)((int)DAT_8238f80c + iVar4 + 0x17) = 0xff;
        iVar4 = iVar5;
      } while (iVar5 != 0x14);
      cVar3 = cVar3 + '\x01';
      *(undefined1 *)((int)DAT_8238f80c + 0x2b) = 0;
      piVar7 = piVar7 + 0x13;
      *(undefined1 *)(DAT_8238f80c + 0xb) = 0;
      *(undefined1 *)((int)DAT_8238f80c + 0x2d) = 0;
      *(undefined1 *)((int)DAT_8238f80c + 0x2e) = 0;
      *(undefined1 *)((int)DAT_8238f80c + 0x2f) = 0;
      DAT_8238f80c[0xc] = 0;
      *(undefined2 *)(DAT_8238f80c + 0xd) = 0;
      *(undefined1 *)((int)DAT_8238f80c + 0x36) = 1;
      DAT_8238f80c[0xe] = 0;
      *(undefined1 *)(DAT_8238f80c + 0xf) = 0;
      *(undefined1 *)((int)DAT_8238f80c + 0x3d) = 0;
      DAT_8238f80c[0x10] = 0;
      *(undefined1 *)(DAT_8238f80c + 0x11) = 0;
      *(undefined1 *)((int)DAT_8238f80c + 0x45) = 0;
      *(undefined1 *)((int)DAT_8238f80c + 0x46) = 0;
      DAT_8238f80c[0x12] = 0;
    } while (cVar3 != '\x02');
    iVar6 = iVar6 + 1;
    local_28 = local_28 + 0x26;
  } while (iVar6 != 2);
                    /* WARNING: Could not recover jumptable at 0x8804d8de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d8f0 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8804d8f0(void)

{
  FUN_880355b4(0xe,&DAT_82019770,&DAT_8238f814);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d90c (size 58 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804d90c(uint param_1)

{
  if (param_1 < 0x361000) {
    if (param_1 < 0x3fa000) {
      if (param_1 < 0x3fe000) {
        return 3;
      }
      goto LAB_8804d936;
    }
  }
  else if (param_1 < 0x3fa000) {
    return 0;
  }
  if (param_1 < 0x3fe000) {
    return 1;
  }
LAB_8804d936:
  if (param_1 < 0x400000) {
    return 2;
  }
  return 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d958 (size 32 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804d958(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return DAT_820197b4;
  }
  if (param_1 == 1) {
    return DAT_820197b8;
  }
  uVar1 = 0;
  if (param_1 == 2) {
    uVar1 = DAT_820197bc;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d97c (size 32 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804d97c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return DAT_820197a8;
  }
  if (param_1 == 1) {
    return DAT_820197ac;
  }
  uVar1 = 0;
  if (param_1 == 2) {
    uVar1 = DAT_820197b0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d9a0 (size 16 bytes)
 * Callees : FUN_8804d97c@0x8804d97c
 * -------------------------------------------------------------------------- */
void FUN_8804d9a0(void)

{
  FUN_8804d97c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804d9b0 (size 160 bytes)
 * Strings : pnewnode is null! | region_id = 0x%x error.
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_8804d9b0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == 0) {
    FUN_82006e60("pnewnode is null!");
  }
  if (param_1 == 0) {
    if (param_2 == 0) {
      uVar1 = *DAT_81c03320;
      DAT_820197a8 = DAT_820197a8 + 1;
      DAT_820197b4 = param_3;
LAB_8804da3a:
      *DAT_81c03320 = uVar1;
      goto LAB_8804da46;
    }
    uVar1 = *DAT_81c03320;
    *(int *)(param_2 + 0x1c) = param_3;
    DAT_820197a8 = DAT_820197a8 + 1;
  }
  else if (param_1 == 1) {
    if (param_2 == 0) {
      uVar1 = *DAT_81c03320;
      DAT_820197ac = DAT_820197ac + 1;
      DAT_820197b8 = param_3;
      goto LAB_8804da3a;
    }
    uVar1 = *DAT_81c03320;
    *(int *)(param_2 + 0x1c) = param_3;
    DAT_820197ac = DAT_820197ac + 1;
  }
  else {
    if (param_1 != 2) {
      FUN_82006e60("region_id = 0x%x error.",param_1);
      goto LAB_8804da46;
    }
    if (param_2 == 0) {
      uVar1 = *DAT_81c03320;
      DAT_820197b0 = DAT_820197b0 + 1;
      DAT_820197bc = param_3;
      goto LAB_8804da3a;
    }
    uVar1 = *DAT_81c03320;
    *(int *)(param_2 + 0x1c) = param_3;
    DAT_820197b0 = DAT_820197b0 + 1;
  }
  *DAT_81c03320 = uVar1;
LAB_8804da46:
                    /* WARNING: Could not recover jumptable at 0x8804da4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804da60 (size 132 bytes)
 * Strings : pnode is null! | pnode = 0x%x.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118
 * -------------------------------------------------------------------------- */
void FUN_8804da60(int *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == (int *)0x0) {
    FUN_82006e60("pnode is null!");
  }
  if (DAT_820197b4 == param_1) {
    uVar1 = *DAT_81c03320;
    DAT_820197b4 = (int *)param_1[7];
    DAT_820197a8 = DAT_820197a8 + -1;
  }
  else if (DAT_820197b8 == param_1) {
    uVar1 = *DAT_81c03320;
    DAT_820197b8 = (int *)param_1[7];
    DAT_820197ac = DAT_820197ac + -1;
  }
  else {
    if (DAT_820197bc != param_1) {
      FUN_82006e60("pnode = 0x%x.",param_1);
      goto LAB_8804dad6;
    }
    uVar1 = *DAT_81c03320;
    DAT_820197bc = (int *)param_1[7];
    DAT_820197b0 = DAT_820197b0 + -1;
  }
  *DAT_81c03320 = uVar1;
  if (*param_1 == 0) {
    FUN_88040118(param_1[5]);
  }
  FUN_88040118(param_1);
LAB_8804dad6:
  DAT_820197c0 = 0;
                    /* WARNING: Could not recover jumptable at 0x8804dae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804daf4 (size 46 bytes)
 * Callees : FUN_8200ba10@0x8200ba10, FUN_8200e990@0x8200e990
 * -------------------------------------------------------------------------- */
void FUN_8804daf4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8201b7c8 == '\0') {
    DAT_8201b7c8 = FUN_8200e990(1);
  }
  if (DAT_8201b7c8 != '\0') {
    FUN_8200ba10();
  }
                    /* WARNING: Could not recover jumptable at 0x8804db1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804db28 (size 46 bytes)
 * Callees : FUN_8200b7c4@0x8200b7c4, FUN_8200e990@0x8200e990
 * -------------------------------------------------------------------------- */
void FUN_8804db28(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8201b7c8 == '\0') {
    DAT_8201b7c8 = FUN_8200e990(1);
  }
  if (DAT_8201b7c8 != '\0') {
    FUN_8200b7c4();
  }
                    /* WARNING: Could not recover jumptable at 0x8804db52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804db5c (size 598 bytes)
 * Strings : cri_status = %d | write fst check error!buff = 0x%x,read buff = 0x%x,size = %d. | memd_FlashWriteFirst,result = 0x%x. | memd_FlashRead(0x%x,0x%x) fail. | write con check error!buff = 0x%x,read buff = 0x%x,size = %d.
 * Callees : FUN_81e03590@0x81e03590, FUN_82000d70@0x82000d70, FUN_82001688@0x82001688, FUN_820018c0@0x820018c0, FUN_82001cfc@0x82001cfc, FUN_82001e30@0x82001e30, FUN_82006e60@0x82006e60, FUN_8804d958@0x8804d958
 * -------------------------------------------------------------------------- */
void FUN_8804db5c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  int local_20 [2];
  int local_18;
  undefined4 *local_14;
  
  iVar1 = *DAT_81c03320;
  *DAT_81c03320 = iVar1;
  if (iVar1 == 0) {
    FUN_82006e60("cri_status = %d ",0);
  }
  FUN_8804db28();
  piVar2 = DAT_820197c0;
  if (DAT_820197c0 == (int *)0x0) {
    local_14 = &DAT_820197a8;
    piVar2 = (int *)FUN_8804d958(param_1);
    local_14[6] = piVar2;
    local_14[7] = param_1;
    if (piVar2 != (int *)0x0) goto LAB_8804db98;
  }
  else {
LAB_8804db98:
    if (*piVar2 == 0) {
      if (piVar2[6] == 0) {
        iVar1 = FUN_82001e30(piVar2[2],piVar2[3],piVar2 + 4,piVar2[5]);
        if (iVar1 == 0) {
          local_20[0] = iVar1;
          iVar1 = FUN_82000d70(piVar2[2],piVar2[3],local_20,&DAT_820197c8);
          if ((iVar1 != 0) || (piVar2[3] != local_20[0])) {
LAB_8804dc40:
            FUN_82006e60("memd_FlashRead(0x%x,0x%x) fail.",piVar2[2],piVar2[3]);
LAB_8804dd20:
            FUN_8804daf4();
            goto LAB_8804dda6;
          }
          local_14 = (undefined4 *)piVar2[5];
          local_18 = local_20[0];
          iVar1 = FUN_81e03590(local_14,&DAT_820197c8,local_20[0]);
          if (iVar1 != 0) {
            uVar3 = piVar2[1];
            pcVar5 = "write fst check error!buff = 0x%x,read buff = 0x%x,size = %d.";
            if (2 < uVar3) goto LAB_8804dc6a;
LAB_8804dbf2:
            piVar2[6] = 0;
            piVar2[4] = 0;
            piVar2[1] = uVar3 + 1;
            goto LAB_8804dbfa;
          }
LAB_8804dd5a:
          FUN_8804da60(piVar2);
        }
        else if (iVar1 != 1) {
          if (iVar1 == -4) goto LAB_8804dc78;
          pcVar5 = "memd_FlashWriteFirst,result = 0x%x.";
          if (iVar1 != -6) goto LAB_8804dc88;
          iVar1 = 2;
LAB_8804dc16:
          piVar2[6] = iVar1;
        }
      }
      else if ((uint)piVar2[6] < 3) {
        iVar1 = FUN_82001cfc(piVar2 + 4);
        if (iVar1 == 0) {
          local_20[0] = iVar1;
          iVar1 = FUN_82000d70(piVar2[2],piVar2[3],local_20,&DAT_820197c8);
          if ((iVar1 != 0) || (piVar2[3] != local_20[0])) goto LAB_8804dc40;
          local_14 = (undefined4 *)piVar2[5];
          local_18 = local_20[0];
          iVar1 = FUN_81e03590(local_14,&DAT_820197c8,local_20[0]);
          if (iVar1 != 0) {
            uVar3 = piVar2[1];
            if (uVar3 < 3) goto LAB_8804dbf2;
            pcVar5 = "write con check error!buff = 0x%x,read buff = 0x%x,size = %d.";
LAB_8804dc6a:
            FUN_82006e60(pcVar5,local_14,&DAT_820197c8,local_18);
          }
          goto LAB_8804dd5a;
        }
        if (iVar1 == -4) {
LAB_8804dc78:
          iVar1 = 1;
          goto LAB_8804dc16;
        }
        pcVar5 = "memd_FlashWriteContinue,result = 0x%x.";
        if (iVar1 == -6) {
          piVar2[6] = 2;
        }
        else {
LAB_8804dc88:
          FUN_82006e60(pcVar5,iVar1);
        }
      }
    }
    else if (*piVar2 == 1) {
      iVar1 = piVar2[5];
      if (iVar1 == 0) {
        iVar1 = FUN_820018c0(piVar2[2],piVar2[3],piVar2[4]);
        if (iVar1 == 0) {
          local_20[0] = iVar1;
          iVar4 = FUN_82000d70(piVar2[2],0x1000,local_20,&DAT_820197c8);
          iVar1 = 0;
          if (iVar4 != 0) {
LAB_8804dd18:
            FUN_82006e60("memd_FlashRead(0x%x,4096) fail.",piVar2[2]);
            goto LAB_8804dd20;
          }
          do {
            if (DAT_820197c8 != -1) {
              uVar3 = piVar2[1];
              if (uVar3 < 3) goto LAB_8804dd48;
              local_18 = iVar1;
              FUN_82006e60("erase  fst check error!read addr = 0x%x,buff = 0x%x.",piVar2[2],
                           &DAT_820197c8);
              iVar1 = local_18;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 0x1000);
          goto LAB_8804dd5a;
        }
        if (iVar1 != -5) {
          pcVar5 = "memd_FlashErase_First,result = 0x%x.";
          if (iVar1 != -6) goto LAB_8804dd80;
LAB_8804dd72:
          piVar2[5] = 2;
        }
      }
      else {
        if (iVar1 == 2) {
          iVar1 = FUN_82001688(piVar2[2],piVar2[3],piVar2[4]);
          if (iVar1 == 0) {
            local_20[0] = iVar1;
            iVar4 = FUN_82000d70(piVar2[2],0x1000,local_20,&DAT_820197c8);
            iVar1 = 0;
            if (iVar4 != 0) goto LAB_8804dd18;
            do {
              if (DAT_820197c8 != -1) {
                uVar3 = piVar2[1];
                if (uVar3 < 3) goto LAB_8804dd48;
                local_18 = iVar1;
                FUN_82006e60("erase con check error!read addr = 0x%x,buff = 0x%x.",piVar2[2],
                             &DAT_820197c8);
                iVar1 = local_18;
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 != 0x1000);
            goto LAB_8804dd5a;
          }
          if (iVar1 == -5) {
            piVar2[5] = 1;
            goto LAB_8804dda0;
          }
          pcVar5 = "memd_FlashErase_Continue,result = 0x%x.";
          if (iVar1 == -6) goto LAB_8804dd72;
        }
        else {
          pcVar5 = "e_flash->status error ,status = 0x%x.";
        }
LAB_8804dd80:
        FUN_82006e60(pcVar5,iVar1);
      }
    }
    else {
      FUN_82006e60("node type error.type = 0x%x.");
      FUN_8804da60(piVar2);
    }
  }
LAB_8804dda0:
  FUN_8804daf4();
LAB_8804dda6:
                    /* WARNING: Could not recover jumptable at 0x8804ddae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
LAB_8804dd48:
  piVar2[5] = 0;
  piVar2[1] = uVar3 + 1;
LAB_8804dbfa:
  FUN_8804daf4();
  goto LAB_8804dda6;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ddf4 (size 152 bytes)
 * Strings : memd_CacheErase(0x%x) too larget | memd_CacheErase addr error. addr = 0x%x | erase cache 1 malloc(%d) fail.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040234@0x88040234, FUN_8804d90c@0x8804d90c, FUN_8804d958@0x8804d958, FUN_8804d9b0@0x8804d9b0, FUN_8804daf4@0x8804daf4, FUN_8804db28@0x8804db28
 * -------------------------------------------------------------------------- */
void FUN_8804ddf4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 - param_1 != 0x1000) {
    FUN_82006e60("memd_CacheErase(0x%x) too larget");
  }
  FUN_8804db28();
  iVar1 = FUN_8804d90c(param_1);
  if (iVar1 == 3) {
    FUN_82006e60("memd_CacheErase addr error. addr = 0x%x",param_1);
  }
  iVar2 = FUN_8804d958(iVar1);
  iVar5 = 0;
  while (iVar4 = iVar2, iVar4 != 0) {
    iVar5 = iVar4;
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  puVar3 = (undefined4 *)FUN_88040234(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_82006e60("erase cache 1 malloc(%d) fail.",0x20);
  }
  else {
    *puVar3 = 1;
    puVar3[2] = param_1;
    puVar3[7] = 0;
    puVar3[1] = 0;
    puVar3[3] = param_2;
    puVar3[5] = 0;
    puVar3[4] = param_3;
    FUN_8804d9b0(iVar1,iVar5,puVar3);
  }
  FUN_8804daf4();
                    /* WARNING: Could not recover jumptable at 0x8804de88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804de98 (size 272 bytes)
 * Strings : memd_FlashRead(0x%x,0x%x) fail. | memd_CacheRead addr error. addr = 0x%x
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_82000d70@0x82000d70, FUN_82006e60@0x82006e60, FUN_8804d90c@0x8804d90c, FUN_8804d958@0x8804d958, FUN_8804daf4@0x8804daf4, FUN_8804db28@0x8804db28
 * -------------------------------------------------------------------------- */
void FUN_8804de98(uint param_1,uint param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8804db28();
  uVar1 = param_1 + param_2;
  iVar2 = FUN_82000d70(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    *param_3 = param_2;
    iVar2 = FUN_8804d90c(param_1);
    if (iVar2 == 3) {
      FUN_82006e60("memd_CacheRead addr error. addr = 0x%x",param_1);
    }
    for (piVar3 = (int *)FUN_8804d958(iVar2); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[7]) {
      if (*piVar3 == 0) {
        uVar4 = piVar3[2];
        if (uVar4 < param_1) {
          uVar4 = param_1 - uVar4;
          uVar6 = piVar3[3];
          iVar2 = param_4;
          if (uVar6 < uVar4 + param_2) {
            if (uVar6 <= uVar4) goto LAB_8804df92;
            iVar5 = piVar3[5] + uVar4;
            uVar6 = uVar6 - uVar4;
          }
          else {
            iVar5 = piVar3[5] + uVar4;
            uVar6 = param_2;
          }
        }
        else {
          uVar4 = uVar4 - param_1;
          if (param_2 <= uVar4) goto LAB_8804df92;
          iVar5 = piVar3[5];
          iVar2 = param_4 + uVar4;
          uVar6 = param_2 - uVar4;
          if ((uint)piVar3[3] <= param_2 - uVar4) {
            uVar6 = piVar3[3];
          }
        }
        FUN_81e035c0(iVar2,iVar5,uVar6);
      }
      else if (*piVar3 == 1) {
        uVar4 = piVar3[2];
        if (uVar4 < param_1) {
          uVar6 = piVar3[3];
          iVar2 = param_4;
          if (uVar1 < uVar6) {
            uVar6 = param_2;
          }
          else {
            if (uVar6 <= param_1) goto LAB_8804df92;
            uVar6 = uVar6 - param_1;
          }
        }
        else {
          if (uVar1 <= uVar4) goto LAB_8804df92;
          iVar2 = param_4 + (uVar4 - param_1);
          uVar6 = piVar3[3];
          if (uVar1 < (uint)piVar3[3]) {
            uVar6 = uVar1;
          }
          uVar6 = uVar6 - uVar4;
        }
        FUN_81e038f0(iVar2,0xff,uVar6);
      }
LAB_8804df92:
    }
    FUN_8804daf4();
  }
  else {
    FUN_82006e60("memd_FlashRead(0x%x,0x%x) fail.",param_1,param_2);
    FUN_8804daf4();
  }
                    /* WARNING: Could not recover jumptable at 0x8804dfa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804dfb0 (size 188 bytes)
 * Strings : memd_CacheWrite(0x%x) too larget | memd_CacheWrite addr error. addr = 0x%x | write cache 1 malloc(%d) fail. | write cache 2 malloc(%d) fail.
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82006e60@0x82006e60, FUN_88040234@0x88040234, FUN_8804d90c@0x8804d90c, FUN_8804d958@0x8804d958, FUN_8804d9b0@0x8804d9b0, FUN_8804daf4@0x8804daf4, FUN_8804db28@0x8804db28
 * -------------------------------------------------------------------------- */
void FUN_8804dfb0(undefined4 param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  int local_1c;
  
  if (0x2000 < param_2) {
    FUN_82006e60("memd_CacheWrite(0x%x) too larget");
  }
  FUN_8804db28();
  iVar1 = FUN_8804d90c(param_1);
  if (iVar1 == 3) {
    FUN_82006e60("memd_CacheWrite addr error. addr = 0x%x",param_1);
  }
  iVar2 = FUN_8804d958(iVar1);
  local_1c = iVar2;
  while (iVar4 = iVar2, iVar4 != 0) {
    local_1c = iVar4;
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  puVar3 = (undefined4 *)FUN_88040234(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    pcVar5 = "write cache 1 malloc(%d) fail.";
    param_2 = 0x20;
  }
  else {
    *puVar3 = 0;
    puVar3[7] = 0;
    puVar3[1] = 0;
    puVar3[2] = param_1;
    puVar3[3] = param_2;
    iVar2 = FUN_88040234(param_2);
    puVar3[5] = iVar2;
    if (iVar2 != 0) {
      puVar3[6] = 0;
      FUN_81e035c0(iVar2,param_4,param_2);
      puVar3[4] = 0;
      *param_3 = param_2;
      FUN_8804d9b0(iVar1,local_1c,puVar3);
      goto LAB_8804e05a;
    }
    pcVar5 = "write cache 2 malloc(%d) fail.";
  }
  FUN_82006e60(pcVar5,param_2);
LAB_8804e05a:
  FUN_8804daf4();
                    /* WARNING: Could not recover jumptable at 0x8804e068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e07c (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8804e07c(void)

{
  FUN_880355b4(8,&DAT_8808a280,&DAT_8808a290);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e098 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e098(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e09c (size 58 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e09c(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x14) != 0) || (DAT_8238f878 == '\x01')) {
    return 0xc;
  }
  iVar1 = DAT_8201b7cc;
  while( true ) {
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x14) = DAT_8201b7cc;
      DAT_8201b7cc = param_1;
      DAT_8238f878 = 0;
      return 0;
    }
    if (param_1 == iVar1) break;
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  DAT_8238f878 = 0;
  return 0xc;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e0e4 (size 24 bytes)
 * Callees : FUN_8804e4a0@0x8804e4a0, FUN_8804e508@0x8804e508
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e0e4(void)

{
  FUN_8804e508();
  FUN_8804e4a0();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e0fc (size 50 bytes)
 * Callees : FUN_88053148@0x88053148
 * -------------------------------------------------------------------------- */
void FUN_8804e0fc(int param_1)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != 0) {
    piVar2 = DAT_8201b7cc;
    while (((piVar2 != (int *)0x0 && (*piVar2 != 0)) &&
           (iVar1 = FUN_88053148(*piVar2,param_1), iVar1 != 0))) {
      piVar2 = (int *)piVar2[5];
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8804e12a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e134 (size 190 bytes)
 * Callees : FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8804e0fc@0x8804e0fc, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e134(int param_1,int param_2,int *param_3,int *param_4,undefined *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28 [8];
  int local_20;
  undefined1 *local_1c;
  int local_18;
  
  local_1c = (undefined1 *)(param_2 * 3 + 4U & 0xfffffffc);
  puVar1 = (undefined1 *)FUN_88040234(local_1c);
  *param_3 = (int)puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    *param_4 = 0;
  }
  else {
    FUN_88053698(puVar1,0,(uint)local_1c & 0xffff);
    if (param_5 == (undefined *)0x0) {
      param_5 = &DAT_8238f87c;
    }
    iVar2 = FUN_8804e0fc(param_5);
    if (iVar2 != 0) {
      local_20 = 0;
      iVar3 = 0;
      local_18 = iVar2;
      local_1c = puVar1;
      while( true ) {
        if (param_2 <= iVar3) {
          puVar1[local_20] = 0;
          *param_4 = local_20;
          return 0;
        }
        iVar2 = (**(code **)(local_18 + 8))(param_1 + iVar3,param_2 - iVar3,local_28);
        if (iVar2 < 0) break;
        iVar3 = iVar3 + iVar2;
        *local_1c = local_28[0];
        local_1c[1] = local_28[1];
        local_1c = local_1c + 2;
        local_20 = local_20 + 2;
      }
    }
    FUN_88040118(puVar1);
    *param_3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e1f8 (size 190 bytes)
 * Callees : FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8804e0fc@0x8804e0fc, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e1f8(int param_1,int param_2,int *param_3,int *param_4,undefined *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28 [8];
  int local_20;
  undefined1 *local_1c;
  int local_18;
  
  local_1c = (undefined1 *)(param_2 * 3 + 4U & 0xfffffffc);
  puVar1 = (undefined1 *)FUN_88040234(local_1c);
  *param_3 = (int)puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    *param_4 = 0;
  }
  else {
    FUN_88053698(puVar1,0,(uint)local_1c & 0xffff);
    if (param_5 == (undefined *)0x0) {
      param_5 = &DAT_8238f87c;
    }
    iVar2 = FUN_8804e0fc(param_5);
    if (iVar2 != 0) {
      local_20 = 0;
      iVar3 = 0;
      local_18 = iVar2;
      local_1c = puVar1;
      while( true ) {
        if (param_2 <= iVar3) {
          puVar1[local_20] = 0;
          *param_4 = local_20;
          return 0;
        }
        iVar2 = (**(code **)(local_18 + 8))(param_1 + iVar3,param_2 - iVar3,local_28);
        if (iVar2 < 0) break;
        iVar3 = iVar3 + iVar2;
        *local_1c = local_28[1];
        local_1c[1] = local_28[0];
        local_1c = local_1c + 2;
        local_20 = local_20 + 2;
      }
    }
    FUN_88040118(puVar1);
    *param_3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e2bc (size 186 bytes)
 * Callees : FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8804e0fc@0x8804e0fc, FUN_88053698@0x88053698, FUN_88054d60@0x88054d60
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e2bc(int param_1,uint param_2,int *param_3,int *param_4,undefined *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_18;
  
  iVar1 = FUN_88040234(param_2 + 4 & 0xfffffffc);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    *param_4 = 0;
  }
  else {
    FUN_88053698(iVar1,0,param_2 + 4 & 0xfffc);
    if (param_5 == (undefined *)0x0) {
      local_18 = FUN_8804e0fc(&DAT_8238f87c);
      param_5 = &DAT_8238f87c;
    }
    else {
      local_18 = FUN_8804e0fc(param_5);
    }
    FUN_88054d60(10,param_5,0xc,0x10);
    if (local_18 != 0) {
      iVar4 = 0;
      uVar3 = 0;
      while( true ) {
        if (param_2 <= uVar3) {
          *(undefined1 *)(iVar1 + iVar4) = 0;
          *param_4 = iVar4;
          return 0;
        }
        iVar2 = (**(code **)(local_18 + 4))
                          (*(undefined2 *)(param_1 + uVar3),(undefined1 *)(iVar1 + iVar4),
                           param_2 - iVar4);
        if (iVar2 < 0) break;
        uVar3 = uVar3 + 2;
        iVar4 = iVar4 + iVar2;
      }
    }
    FUN_88040118(iVar1);
    *param_3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e37c (size 204 bytes)
 * Callees : FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_8804e0fc@0x8804e0fc, FUN_88053698@0x88053698, FUN_88054d60@0x88054d60
 * -------------------------------------------------------------------------- */
undefined4
FUN_8804e37c(undefined1 *param_1,uint param_2,int *param_3,int *param_4,undefined *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  uint local_18;
  
  iVar1 = FUN_88040234(param_2 + 4 & 0xfffffffc);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    *param_4 = 0;
  }
  else {
    FUN_88053698(iVar1,0,param_2 + 4 & 0xfffc);
    if (param_5 == (undefined *)0x0) {
      local_28 = FUN_8804e0fc(&DAT_8238f87c);
      param_5 = &DAT_8238f87c;
    }
    else {
      local_28 = FUN_8804e0fc(param_5);
    }
    FUN_88054d60(10,param_5,0xc,0x10);
    if (local_28 != 0) {
      iVar3 = 0;
      local_18 = 0;
      while( true ) {
        if (param_2 <= local_18) {
          *(undefined1 *)(iVar1 + iVar3) = 0;
          *param_4 = iVar3;
          return 0;
        }
        iVar2 = (**(code **)(local_28 + 4))
                          (CONCAT11(*param_1,param_1[1]),(undefined1 *)(iVar1 + iVar3),
                           param_2 - iVar3);
        param_1 = param_1 + 2;
        if (iVar2 < 0) break;
        iVar3 = iVar3 + iVar2;
        local_18 = local_18 + 2;
      }
    }
    FUN_88040118(iVar1);
    *param_3 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e44c (size 22 bytes)
 * Callees : FUN_88053178@0x88053178
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e44c(undefined4 param_1)

{
  FUN_88053178(&DAT_8238f87c,param_1);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e468 (size 32 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e468(uint param_1,undefined1 *param_2)

{
  if ((param_1 & 0xffff) >> 8 == 0) {
    *param_2 = (char)param_1;
    return 1;
  }
  param_2[1] = (char)((param_1 & 0xffff) >> 8);
  *param_2 = (char)param_1;
  return 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e488 (size 24 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e488(byte *param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if ((char)bVar1 < '\0') {
    *param_3 = CONCAT11(bVar1,param_1[1]);
    return 2;
  }
  *param_3 = (ushort)bVar1;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e4a0 (size 18 bytes)
 * Callees : FUN_8804e09c@0x8804e09c
 * -------------------------------------------------------------------------- */
void FUN_8804e4a0(void)

{
  FUN_8804e09c(&DAT_8201b7d0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e4b8 (size 48 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e4b8(uint param_1,char *param_2,int param_3)

{
  char cVar1;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (((&PTR_DAT_8808a554)[(param_1 & 0xffff) >> 8] == (undefined *)0x0) ||
     (cVar1 = (&PTR_DAT_8808a554)[(param_1 & 0xffff) >> 8][param_1 & 0xff], cVar1 == '\0')) {
    return 0xfffffffe;
  }
  *param_2 = cVar1;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e4ec (size 22 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804e4ec(byte *param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = *(short *)(&DAT_8808a354 + (uint)*param_1 * 2);
  uVar2 = 1;
  *param_3 = sVar1;
  if (sVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e508 (size 18 bytes)
 * Callees : FUN_8804e09c@0x8804e09c
 * -------------------------------------------------------------------------- */
void FUN_8804e508(void)

{
  FUN_8804e09c(&DAT_8201b7e8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e520 (size 102 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8804e520(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x90;
  if ((&DAT_8238f91d)[iVar1] != '\0') {
    if (((((&DAT_8238f91e)[iVar1] & 0xf0) == 0) && ((&DAT_8238f91f)[iVar1] == '\x10')) &&
       ((&DAT_8238f920)[iVar1] == '\x10')) {
      return true;
    }
    param_1 = param_1 * 0x90;
    if ((((&DAT_8238f930)[param_1] == '\0') && ((&DAT_8238f8fb)[param_1] == '\0')) &&
       (((&DAT_8238f8fc)[param_1] & 0xf) == 1)) {
      return (&DAT_8238f8fd)[param_1] == '\x10';
    }
  }
  return false;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e58c (size 50 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
void FUN_8804e58c(void)

{
  byte *pbVar1;
  
  if ((*DAT_8238f9c4 & 1) == 0) {
    if (*(int *)(DAT_8238f9c4 + 8) != 0) {
      FUN_81c074e8(DAT_8238f9c4 + 8);
    }
    pbVar1 = DAT_8238f9c4;
    pbVar1[8] = 0;
    pbVar1[9] = 0;
    pbVar1[10] = 0;
    pbVar1[0xb] = 0;
  }
  else {
    *DAT_8238f9c4 = *DAT_8238f9c4 & 0xfe;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e5c4 (size 326 bytes)
 * Strings : BAD SIM ID : %x !!!
 * Callees : FUN_8200ac90@0x8200ac90, FUN_8200ad68@0x8200ad68, FUN_8200ade0@0x8200ade0, FUN_8200ae50@0x8200ae50, FUN_8200b024@0x8200b024, FUN_8200b3fc@0x8200b3fc, FUN_8200b810@0x8200b810, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8804e5c4(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  
  iVar2 = FUN_8200b3fc(5);
  if (iVar2 != 0) {
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  iVar2 = FUN_8200ae50(DAT_8238f9c9);
  if (iVar2 != 0) {
    FUN_8200ade0(0,0,DAT_8238f9c9);
    do {
      iVar2 = FUN_8200ac90(0,DAT_8238f9c9);
    } while (iVar2 != 0);
  }
  bVar1 = false;
LAB_8804e692:
  if (((&DAT_8201b816)[*(int *)(DAT_8238f9c4 + 0x74) * 0x10] != -0x7e) &&
     ((&DAT_8201b816)[*(int *)(DAT_8238f9c4 + 0x74) * 0x10] != '\x01')) {
    if ((DAT_8238f9c4[0x1e] == '\x01') && (iVar2 = FUN_8200ae50(DAT_8238f9c9), iVar2 != 0)) {
      local_28 = 0x50001;
      local_24 = *(undefined4 *)(DAT_8238f9c4 + 0x74);
      local_20 = 0x3000b;
      local_1c = *(undefined4 *)(DAT_8238f9c4 + 0x74);
      iVar2 = FUN_8804ef04(&local_28);
      if ((iVar2 != 0) || (iVar2 = FUN_8804ef04(&local_20), iVar2 != 0)) {
        FUN_8200b024(iVar2,DAT_8238f9c9);
        FUN_8200b810(iVar2,5,0);
      }
    }
    if (bVar1) {
      FUN_8804ec38();
      FUN_8804f120();
      return;
    }
    return;
  }
  iVar2 = FUN_8200ae50(DAT_8238f9c9);
  if (iVar2 == 0) {
    return;
  }
  local_28 = 0x30004;
  local_24 = *(undefined4 *)(DAT_8238f9c4 + 0x74);
  puVar3 = (undefined4 *)FUN_8804ef04(&local_28);
  if (puVar3 == (undefined4 *)0x0) goto LAB_8804e628;
  FUN_8200b024(puVar3);
  goto LAB_8804e632;
LAB_8804e628:
  puVar3 = (undefined4 *)FUN_8200ad68(DAT_8238f9c9);
  if (puVar3 == (undefined4 *)0x0) goto LAB_8804e692;
LAB_8804e632:
  if (2 < (uint)puVar3[1]) {
    FUN_8200d738(0x408," BAD SIM ID :  %x !!!\n\n");
  }
  local_18 = &DAT_8238f8a4 + puVar3[1] * 0x90;
  DAT_8238f9c4 = local_18;
  (&DAT_8238f8ac)[puVar3[1] * 0x24] = puVar3;
  uVar4 = FUN_8804ea00(*puVar3);
  *(undefined4 *)(local_18 + 0x10) = uVar4;
  if (*(int *)(DAT_8238f9c4 + 0x10) != 0) {
    pcVar5 = *(code **)(*(int *)(DAT_8238f9c4 + 0x10) + 8);
    if ((pcVar5 != (code *)0x0) && ((*pcVar5)(), *(int *)(DAT_8238f9c4 + 0x10) == 0)) {
      FUN_8804e58c();
    }
    if (*(int *)(DAT_8238f9c4 + 0x10) == 0) goto LAB_8804e690;
    FUN_8804f294();
  }
  FUN_8804e58c();
LAB_8804e690:
  bVar1 = true;
  goto LAB_8804e692;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e72c (size 332 bytes)
 * Strings : BAD SIM ID : %x !!!
 * Callees : FUN_8200b3fc@0x8200b3fc, FUN_8200d528@0x8200d528, FUN_8200d738@0x8200d738, FUN_82070c28@0x82070c28, FUN_8804e58c@0x8804e58c, FUN_8804e5c4@0x8804e5c4, FUN_8804ea00@0x8804ea00, FUN_8804ec38@0x8804ec38
 * -------------------------------------------------------------------------- */
void FUN_8804e72c(uint *param_1,char param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != (uint *)0x0) {
    if (param_2 == '\x01') {
      uVar7 = *param_1 >> 0x1e & 2 | *param_1 >> 0x1d & 1;
      if (1 < uVar7) {
        FUN_8200d738(0x408," BAD SIM ID :  %x !!!\n\n",uVar7);
      }
      DAT_8238f9c4 = &DAT_8238f8a4 + uVar7 * 0x90;
      uVar6 = *param_1;
      (&DAT_8238f8ac)[uVar7 * 0x24] = 0;
      uVar6 = uVar6 & 0x5fffffff;
    }
    else {
      if (1 < param_1[1]) {
        FUN_8200d738(0x408," BAD SIM ID :  %x !!!\n\n");
      }
      DAT_8238f9c4 = &DAT_8238f8a4 + param_1[1] * 0x90;
      (&DAT_8238f8ac)[param_1[1] * 0x24] = param_1;
      uVar6 = *param_1;
    }
    puVar3 = DAT_8238f9c4;
    uVar4 = FUN_8804ea00(uVar6);
    *(undefined4 *)(puVar3 + 0x10) = uVar4;
    if (*(int *)(DAT_8238f9c4 + 0x10) == 0) {
LAB_8804e816:
      FUN_8804e58c();
    }
    else {
      iVar5 = FUN_8804ec38();
      if (iVar5 == 1) {
        if ((**(uint **)(DAT_8238f9c4 + 0x10) & 0x40000000) == 0) {
          iVar5 = *(int *)(DAT_8238f9c4 + 8);
          if (((*(uint **)(DAT_8238f9c4 + 0x10))[1] & 8) == 0) {
            uVar4 = 0x28;
            uVar6 = 0x40;
          }
          else {
            pbVar1 = (byte *)(iVar5 + 0x1a);
            puVar2 = (ushort *)(iVar5 + 0x18);
            uVar4 = 0xa8;
            iVar5 = iVar5 + 0x1c + (uint)*pbVar1;
            uVar6 = (uint)*puVar2 - (uint)*pbVar1 & 0xffff;
          }
          FUN_8200d528(uVar4,0,iVar5,uVar6);
        }
        if (*(code **)(*(int *)(DAT_8238f9c4 + 0x10) + 8) != (code *)0x0) {
          (**(code **)(*(int *)(DAT_8238f9c4 + 0x10) + 8))();
          if (*(int *)(DAT_8238f9c4 + 0x10) == 0) goto LAB_8804e816;
        }
        FUN_8804f294();
        FUN_8804e58c();
        FUN_8804e5c4();
      }
      else {
        if (((**(int **)(DAT_8238f9c4 + 0x10) != 0x3000b) &&
            (**(int **)(DAT_8238f9c4 + 0x10) != 0x30420)) || (iVar5 = FUN_82070c28(), iVar5 != 0)) {
          FUN_8804ef38(uVar6);
        }
        FUN_8804e58c();
      }
      iVar5 = FUN_8200b3fc(5);
      if ((iVar5 != 0) || (iVar5 = FUN_8804ec88(), iVar5 != 0)) goto LAB_8804e86e;
    }
  }
  FUN_8804e5c4();
LAB_8804e86e:
                    /* WARNING: Could not recover jumptable at 0x8804e874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e894 (size 16 bytes)
 * Callees : FUN_8804e72c@0x8804e72c
 * -------------------------------------------------------------------------- */
void FUN_8804e894(undefined4 param_1)

{
  FUN_8804e72c(param_1,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e8a4 (size 50 bytes)
 * Callees : FUN_8200d528@0x8200d528, FUN_8804e72c@0x8804e72c
 * -------------------------------------------------------------------------- */
void FUN_8804e8a4(undefined4 param_1)

{
  DAT_8238f8a0 = DAT_8238f8a0 + 1;
  FUN_8804e72c(param_1,0);
  if ((DAT_8238f8a0 & 0xf) == 0) {
    FUN_8200d528(0x28,&DAT_8808ac6c,DAT_8238f9c4,0x90);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804e8e4 (size 252 bytes)
 * Strings : MmSavedDulQ | SIM0 MmLaiQ | SIM1 MmLaiQ
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8200b160@0x8200b160
 * -------------------------------------------------------------------------- */
void FUN_8804e8e4(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  uint uVar5;
  
  DAT_8238f9c8 = 0;
  DAT_8238f9c9 = FUN_8200b160("MmSavedDulQ",0);
  puVar3 = &DAT_8238f8a4;
  uVar5 = 0;
  do {
    DAT_8238f9c4 = puVar3;
    *puVar3 = 0;
    FUN_81e035c0(puVar3 + 0x5a,&DAT_8201b804,2);
    DAT_8238f9c4[0x8d] = 0;
    FUN_81e035c0(DAT_8238f9c4 + 0x82,&DAT_8201b800,4);
    DAT_8238f9c4[0x8b] = 0;
    FUN_81e035c0(DAT_8238f9c4 + 0x89,&DAT_8201b804,2);
    DAT_8238f9c4[0x8c] = 1;
    DAT_8238f9c4[0x8e] = 7;
    *(uint *)(DAT_8238f9c4 + 0x74) = uVar5;
    *(undefined4 *)(DAT_8238f9c4 + 4) = 0;
    *(undefined4 *)(DAT_8238f9c4 + 8) = 0;
    *(undefined2 *)(DAT_8238f9c4 + 0x22) = 0x100;
    DAT_8238f9c4[0x18] = 0;
    DAT_8238f9c4[0x19] = 0;
    DAT_8238f9c4[0x1a] = 0;
    DAT_8238f9c4[0x1b] = 0;
    puVar1 = DAT_8238f9c4;
    DAT_8238f9c4[0x21] = 0;
    puVar1[0x20] = 0;
    puVar1[0x1d] = 0;
    DAT_8238f9c4[0x1e] = 0;
    DAT_8238f9c4[0x1f] = 3;
    *(undefined4 *)(DAT_8238f9c4 + 0x24) = 0;
    DAT_8238f9c4[0x4c] = 0;
    DAT_8238f9c4[0x4b] = 0;
    DAT_8238f9c4[0x4a] = 0;
    puVar1 = DAT_8238f9c4;
    if ((uVar5 & 0xff) == 1) {
      pcVar4 = "SIM1 MmLaiQ";
    }
    else {
      pcVar4 = "SIM0 MmLaiQ";
    }
    uVar5 = uVar5 + 1;
    uVar2 = FUN_8200b160(pcVar4,0);
    puVar1[0x78] = uVar2;
    puVar3 = puVar3 + 0x90;
  } while (uVar5 != 2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ea00 (size 264 bytes)
 * Callees : FUN_820717e0@0x820717e0
 * -------------------------------------------------------------------------- */
void FUN_8804ea00(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((param_1 != 0x5000c) && (param_1 < 0x5000d)) && (param_1 != 0x3000e)) &&
     ((param_1 < 0x3000f && (param_1 == 0x30007)))) {
    FUN_820717e0();
  }
                    /* WARNING: Could not recover jumptable at 0x8804eb04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ebd8 (size 12 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8804ebd8(int *param_1,int *param_2)

{
  return *param_1 == *param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ebe4 (size 10 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8804ebe4(int param_1,int param_2)

{
  return *(int *)(param_2 + 4) == param_1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ebf0 (size 24 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8804ebf0(int *param_1,int *param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (*param_1 == *param_2) {
    bVar1 = param_2[1] == param_1[1];
  }
  return bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ec08 (size 38 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8804ec08(void)

{
  uint uVar1;
  
  if ((*(int *)(DAT_8238f9c4 + 0x74) == 0) ||
     ((uVar1 = 1, -1 < DAT_8238f8c2 && (uVar1 = 0, *(int *)(DAT_8238f9c4 + 0x74) != 1)))) {
    uVar1 = (uint)(int)DAT_8238f952 >> 0x1f;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ec38 (size 72 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8804ec38(void)

{
  byte bVar1;
  byte bVar2;
  
  if ((*(int *)(DAT_8238f9c4 + 0x74) == 0) || (DAT_8201b816 == -0x7e)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0;
    if (DAT_8201b816 != '\x01') {
      bVar2 = 1;
    }
  }
  if (*(int *)(DAT_8238f9c4 + 0x74) != 1) {
    if ((DAT_8201b826 == -0x7e) || (DAT_8201b826 == '\x01')) {
      bVar1 = 0xfd;
    }
    else {
      bVar2 = bVar2 | 2;
      bVar1 = 0xff;
    }
    bVar2 = bVar2 & bVar1;
  }
  return bVar2 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ec88 (size 38 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8804ec88(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((DAT_8201b816 != -0x7e) && (DAT_8201b816 != '\x01')) {
    uVar1 = 1;
  }
  if ((DAT_8201b826 == -0x7e) || (DAT_8201b826 == '\x01')) {
    return uVar1;
  }
  return uVar1 | 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ecc8 (size 108 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_820716b0@0x820716b0, FUN_82071788@0x82071788
 * -------------------------------------------------------------------------- */
void FUN_8804ecc8(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(DAT_8238f9c4 + 0x14);
  FUN_82071788(&DAT_8808b330,0);
  iVar1 = *(int *)(DAT_8238f9c4 + 0x14);
  *(undefined1 *)(iVar1 + 8) = param_1;
  *(undefined1 *)(iVar1 + 9) = param_2;
  *(undefined1 *)(iVar1 + 10) = param_3;
  *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(DAT_8238f9c4 + 0x50);
  *(undefined1 *)(iVar1 + 0xb) = *(undefined1 *)(DAT_8238f9c4 + 0x52);
  FUN_81e035c0(iVar1 + 0xe,DAT_8238f9c4 + 0x57,6);
  FUN_820716b0(10);
  *(undefined4 *)(DAT_8238f9c4 + 0x14) = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ed3c (size 40 bytes)
 * Callees : FUN_820716b0@0x820716b0, FUN_82071788@0x82071788
 * -------------------------------------------------------------------------- */
void FUN_8804ed3c(undefined1 param_1)

{
  FUN_82071788(&DAT_8808b2f4,0);
  *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = param_1;
  FUN_820716b0(10);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ed6c (size 92 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_820716b0@0x820716b0, FUN_82071788@0x82071788
 * -------------------------------------------------------------------------- */
void FUN_8804ed6c(undefined1 param_1,undefined4 param_2,undefined1 param_3,ushort param_4)

{
  FUN_82071788(&DAT_8808b2e8,0);
  *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = 5;
  *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = param_1;
  *(ushort *)(*(int *)(DAT_8238f9c4 + 0x14) + 10) = param_4 & 0xff;
  *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 0xc) = param_3;
  FUN_81e035c0(*(int *)(DAT_8238f9c4 + 0x14) + 0xd,param_2);
  FUN_820716b0(9);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804edd0 (size 68 bytes)
 * Callees : FUN_81e03590@0x81e03590
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804edd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_8238f9c4;
  iVar2 = FUN_81e03590(DAT_8238f9c4 + 0x57,DAT_8238f9c4 + 0x69,5);
  uVar3 = 3;
  if (((iVar2 == 0) && (uVar3 = 1, *(short *)(iVar1 + 0x62) == *(short *)(iVar1 + 0x50))) &&
     (uVar3 = 0, *(char *)(iVar1 + 100) != *(char *)(iVar1 + 0x52))) {
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ee18 (size 20 bytes)
 * Callees : FUN_81e03590@0x81e03590
 * -------------------------------------------------------------------------- */
bool FUN_8804ee18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_81e03590(param_1,param_2,5);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ee2c (size 40 bytes)
 * Callees : FUN_8200bc20@0x8200bc20
 * -------------------------------------------------------------------------- */
void FUN_8804ee2c(uint param_1)

{
  FUN_8200bc20((*(uint *)(DAT_8238f9c4 + 0x74) & 2) << 0x1e |
               (*(uint *)(DAT_8238f9c4 + 0x74) & 1) << 0x1d | param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ee58 (size 44 bytes)
 * Callees : FUN_8200c258@0x8200c258
 * -------------------------------------------------------------------------- */
void FUN_8804ee58(uint param_1)

{
  FUN_8200c258(param_1 | (*(uint *)(DAT_8238f9c4 + 0x74) & 2) << 0x1e |
                         (*(uint *)(DAT_8238f9c4 + 0x74) & 1) << 0x1d,0,5);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ee88 (size 50 bytes)
 * Callees : FUN_8200c2c8@0x8200c2c8
 * -------------------------------------------------------------------------- */
void FUN_8804ee88(undefined4 param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  FUN_8200c2c8(param_1,param_2 | (*(uint *)(DAT_8238f9c4 + 0x74) & 2) << 0x1e |
                                 (*(uint *)(DAT_8238f9c4 + 0x74) & 1) << 0x1d,0,param_4,5);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804eec0 (size 20 bytes)
 * Callees : FUN_81c074e8@0x81c074e8
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804eec0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_res4 [3];
  
  local_res4[0] = param_2;
  FUN_81c074e8(local_res4);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804eed4 (size 40 bytes)
 * Callees : FUN_8200acd4@0x8200acd4, FUN_8200ade0@0x8200ade0
 * -------------------------------------------------------------------------- */
void FUN_8804eed4(undefined4 param_1)

{
  undefined4 local_res0 [4];
  
  local_res0[0] = param_1;
  FUN_8200ade0(0,0,DAT_8238f9c9);
  FUN_8200acd4(local_res0,0x8804ebd9,0,DAT_8238f9c9);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ef04 (size 44 bytes)
 * Callees : FUN_8200acd4@0x8200acd4, FUN_8200ade0@0x8200ade0
 * -------------------------------------------------------------------------- */
void FUN_8804ef04(undefined4 param_1)

{
  FUN_8200ade0(0,0,DAT_8238f9c9);
  FUN_8200acd4(param_1,0x8804ebf1,0,DAT_8238f9c9);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ef38 (size 394 bytes)
 * Callees : FUN_81c0747c@0x81c0747c, FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_8200b024@0x8200b024, FUN_8200b330@0x8200b330, FUN_8200b378@0x8200b378, FUN_820716b0@0x820716b0, FUN_82071788@0x82071788
 * -------------------------------------------------------------------------- */
void FUN_8804ef38(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint *local_20;
  int local_1c [4];
  
  local_20 = *(uint **)(DAT_8238f9c4 + 8);
  if ((param_1 & 0x40000000) == 0) {
    FUN_81c0747c();
  }
  else {
    local_20 = (uint *)FUN_81c07740(8,0xff);
    *local_20 = param_1;
    local_20[1] = *(uint *)(DAT_8238f9c4 + 0x74);
  }
  uVar2 = *local_20;
  if (uVar2 == 0x30008) {
    local_1c[1] = 0x30008;
    local_1c[2] = local_20[1];
    local_1c[0] = FUN_8804ef04(local_1c + 1);
    if (local_1c[0] != 0) {
      FUN_8200b024(local_1c[0],DAT_8238f9c9);
      FUN_81c074e8(local_1c);
    }
    FUN_8200b378(local_20,DAT_8238f9c9,1);
    goto LAB_8804f0b8;
  }
  if (uVar2 == 0x50001) {
    iVar3 = FUN_8804eed4(0x50001);
    if ((iVar3 != 0) || (iVar3 = FUN_8804ec08(), iVar3 != 0)) {
      FUN_82071788(&DAT_8808b288,0);
      *(uint *)(*(int *)(DAT_8238f9c4 + 0x14) + 4) = local_20[1];
      *(char *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = (char)local_20[2];
      *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = 1;
LAB_8804f042:
      cVar4 = '\x06';
      bVar1 = (byte)local_20[2] & 0xf;
      if (bVar1 != 3) {
        cVar4 = (bVar1 == 9) + '\a';
      }
      FUN_820716b0(cVar4);
      goto LAB_8804f0a0;
    }
  }
  else if (uVar2 == 0x3000b) {
    local_1c[0] = FUN_8804eed4();
    if (local_1c[0] == 0) {
      iVar3 = FUN_8804eed4(0x50001);
      if (iVar3 == 0) {
        iVar3 = FUN_8804ec08();
LAB_8804f09e:
        if (iVar3 == 0) goto LAB_8804f0b2;
      }
LAB_8804f0a0:
      FUN_81c074e8(&local_20);
      goto LAB_8804f0b8;
    }
    FUN_8200b024(local_1c[0],DAT_8238f9c9);
    FUN_81c074e8(local_1c);
  }
  else {
    if (uVar2 == 0x50008) {
      FUN_82071788(&DAT_8808b288,0);
      *(uint *)(*(int *)(DAT_8238f9c4 + 0x14) + 4) = local_20[1];
      *(char *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = (char)local_20[2];
      *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = 0;
      goto LAB_8804f042;
    }
    if (uVar2 == 0x50005) {
      local_1c[1] = 0x50001;
      local_1c[2] = local_20[1];
      iVar3 = FUN_8804ef04(local_1c + 1);
      if (iVar3 == 0) goto LAB_8804f0b8;
      local_1c[0] = iVar3;
      FUN_8200b024(iVar3,DAT_8238f9c9);
      FUN_81c074e8(local_1c);
      goto LAB_8804f0a0;
    }
    if (uVar2 == 0x30427) {
      local_1c[1] = 0x30427;
      local_1c[2] = local_20[1];
      iVar3 = FUN_8804ef04(local_1c + 1);
      local_1c[0] = iVar3;
      goto LAB_8804f09e;
    }
  }
LAB_8804f0b2:
  FUN_8200b330(local_20,DAT_8238f9c9,1);
LAB_8804f0b8:
                    /* WARNING: Could not recover jumptable at 0x8804f0be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f0ec (size 44 bytes)
 * Callees : FUN_8200acd4@0x8200acd4, FUN_8200ade0@0x8200ade0
 * -------------------------------------------------------------------------- */
void FUN_8804f0ec(undefined4 param_1)

{
  FUN_8200ade0(0,0,DAT_8238f9c9);
  FUN_8200acd4(param_1,0x8804ebe5,0,DAT_8238f9c9);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f120 (size 144 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200b024@0x8200b024, FUN_8200b810@0x8200b810, FUN_8804ef04@0x8804ef04, FUN_8804f0ec@0x8804f0ec
 * -------------------------------------------------------------------------- */
void FUN_8804f120(void)

{
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = (uint *)0x0;
  local_14 = 0x30004;
  local_10 = *(undefined4 *)(DAT_8238f9c4 + 0x74);
  while( true ) {
    local_18 = (uint *)FUN_8804ef04(&local_14);
    if (local_18 == (uint *)0x0) break;
    FUN_8200b024(local_18,DAT_8238f9c9);
    FUN_8200b810(local_18,5,0);
  }
  local_18 = (uint *)0x0;
  while (puVar1 = (uint *)FUN_8804f0ec(*(undefined4 *)(DAT_8238f9c4 + 0x74)), puVar1 != (uint *)0x0)
  {
    local_18 = puVar1;
    FUN_8200b024(puVar1,DAT_8238f9c9);
    if ((*local_18 & 0x40000000) == 0) {
      FUN_8200b810(local_18,5,0);
    }
    else {
      *local_18 = (local_18[1] & 1) << 0x1d | (local_18[1] & 2) << 0x1e | *local_18;
      FUN_8200b810(local_18,5,1);
      FUN_81c074e8(&local_18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8804f1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f1c0 (size 52 bytes)
 * Callees : FUN_8200acd4@0x8200acd4, FUN_8200ade0@0x8200ade0
 * -------------------------------------------------------------------------- */
void FUN_8804f1c0(undefined4 param_1)

{
  FUN_8200ade0(0,0,*(undefined1 *)(DAT_8238f9c4 + 0x78));
  FUN_8200acd4(param_1,0x8804ee19,0,*(undefined1 *)(DAT_8238f9c4 + 0x78));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f1fc (size 62 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_81e035c0@0x81e035c0, FUN_8200b330@0x8200b330, FUN_8804f1c0@0x8804f1c0
 * -------------------------------------------------------------------------- */
void FUN_8804f1fc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8804f1c0();
  if (iVar1 == 0) {
    uVar2 = FUN_81c07740(5,0xff);
    FUN_8200b330(uVar2,*(undefined1 *)(DAT_8238f9c4 + 0x78),1);
    FUN_81e035c0(uVar2,param_1,5);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f240 (size 72 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_8206ce64@0x8206ce64, FUN_88043188@0x88043188
 * -------------------------------------------------------------------------- */
void FUN_8804f240(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((*(ushort *)(*(int *)(DAT_8238f9c4 + 0x10) + 4) & 1) != 0) &&
      (iVar1 = FUN_88043188(&DAT_8201b80c + *(int *)(DAT_8238f9c4 + 0x74) * 0x10), iVar1 == 0)) &&
     ((*(ushort *)(*(int *)(DAT_8238f9c4 + 0x10) + 4) & 4) != 0)) {
    FUN_8206ce64(0x62);
    FUN_8200d738(0x1128,0x1320010);
  }
                    /* WARNING: Could not recover jumptable at 0x8804f284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f294 (size 16 bytes)
 * Callees : FUN_8804f240@0x8804f240
 * -------------------------------------------------------------------------- */
void FUN_8804f294(void)

{
  FUN_8804f240();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f2a4 (size 244 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_820716b0@0x820716b0, FUN_82071724@0x82071724
 * -------------------------------------------------------------------------- */
void FUN_8804f2a4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = *(int *)(DAT_8238f9c4 + 4);
  FUN_82071724(&DAT_8808b30c,0);
  iVar1 = *(int *)(DAT_8238f9c4 + 0x14);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x14) = 0;
  if (*(char *)(iVar3 + 0x16) != '\0') {
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = 1;
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = *(undefined1 *)(iVar3 + 0x15);
  }
  if (*(char *)(iVar3 + 0x17) != '\0') {
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 10) = 7;
    FUN_81e035c0(*(int *)(DAT_8238f9c4 + 0x14) + 0xb,iVar3 + 0xc,7);
  }
  if (*(char *)(iVar3 + 0x1a) != '\0') {
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 0x12) = 1;
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 0x13) = *(undefined1 *)(iVar3 + 0x19);
  }
  if (*(char *)(iVar3 + 0x13) != '\0') {
    uVar4 = *(int *)(iVar3 + 0x114) >> 3 & 0xffff;
    if (0xf7 < uVar4) {
      uVar4 = 0xf7;
    }
    *(char *)(*(int *)(DAT_8238f9c4 + 0x14) + 0x14) = (char)uVar4;
    FUN_81e035c0(*(int *)(DAT_8238f9c4 + 0x14) + 0x16,iVar3 + 0x1c);
  }
  if (*(char *)(iVar3 + 0x14) != '\0') {
    uVar2 = *(int *)(iVar3 + 0x210) >> 3 & 0xffff;
    uVar4 = 0xf7 - *(byte *)(*(int *)(DAT_8238f9c4 + 0x14) + 0x14);
    if ((int)uVar4 < (int)uVar2) {
      uVar2 = uVar4 & 0xffff;
    }
    *(char *)(*(int *)(DAT_8238f9c4 + 0x14) + 0x15) = (char)uVar2;
    FUN_81e035c0(*(int *)(DAT_8238f9c4 + 0x14) + 0x16 +
                 (uint)*(byte *)(*(int *)(DAT_8238f9c4 + 0x14) + 0x14),iVar3 + 0x118);
  }
  FUN_820716b0(10);
                    /* WARNING: Could not recover jumptable at 0x8804f394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f3a0 (size 728 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_8200b7ac@0x8200b7ac, FUN_8200d528@0x8200d528, FUN_8200d738@0x8200d738, FUN_8200e768@0x8200e768, FUN_8200e9f0@0x8200e9f0
 * -------------------------------------------------------------------------- */
/* WARNING: Type propagation algorithm not settling */

void FUN_8804f3a0(undefined1 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined1 auStack_a8 [16];
  undefined4 local_98;
  undefined1 auStack_87 [19];
  char local_74;
  byte local_73;
  undefined1 auStack_72 [16];
  byte local_62;
  undefined1 auStack_61 [16];
  byte local_51;
  undefined1 auStack_50 [16];
  char local_40;
  undefined1 auStack_3f [31];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined1 *local_14;
  
  local_1c = param_4 & 0xff;
  local_ac = 0;
  local_b4 = 0;
  local_b0 = 0;
  FUN_81e038f0(&local_98,0,0x21);
  local_20 = FUN_8200e9f0();
  if (param_3 == 0) {
    if (*(char *)(DAT_8238f9c4 + 0x8d) < '\0') {
      FUN_82071788(&DAT_8808b2d0,0);
      *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = (undefined1)local_20;
      *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = param_1;
      *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 10) = 0x10;
      iVar1 = *(int *)(DAT_8238f9c4 + 0x14) + 0xb;
    }
    else {
LAB_8804f41c:
      FUN_82071788(&DAT_8808b2d0,0);
      *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = (undefined1)local_20;
      *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = param_1;
      iVar1 = *(int *)(DAT_8238f9c4 + 0x14) + 10;
    }
    local_ac = param_1;
  }
  else {
    if (-1 < *(char *)(DAT_8238f9c4 + 0x8d)) goto LAB_8804f41c;
    FUN_82071788(&DAT_8808b2c4,0);
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = (undefined1)local_20;
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = param_1;
    *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 10) = 0x10;
    local_18 = 0x10;
    local_ac = param_1;
    FUN_81e035c0(*(int *)(DAT_8238f9c4 + 0x14) + 0xb,param_2,0x10);
    *(char *)(*(int *)(DAT_8238f9c4 + 0x14) + 0x1b) = (char)local_18;
    iVar1 = *(int *)(DAT_8238f9c4 + 0x14) + 0x1c;
    param_2 = param_3;
  }
  FUN_81e035c0(iVar1,param_2,0x10);
  FUN_820716b0(9);
  local_b8 = (int *)FUN_8200b7ac(auStack_a8,local_20);
  if ((local_b8 == (int *)0x0) || ((*local_b8 != 0x90020 && (*local_b8 != 0x90036)))) {
    FUN_8200d738(0x1408,0x132000e);
  }
  if ((short)local_b8[2] != 0x90) {
    if (((char)local_b8[2] != -0x68) ||
       ((*(char *)((int)local_b8 + 9) != '\x04' && (*(char *)((int)local_b8 + 9) != 'b')))) {
      FUN_81c074e8(&local_b8);
      local_b8 = (int *)0x0;
      FUN_8804ed3c(0x11);
      *(undefined1 *)(DAT_8238f9c4 + 0x8d) = 0;
    }
    goto LAB_8804f666;
  }
  FUN_81e038f0(&local_74,0,0x53);
  if (*(char *)(DAT_8238f9c4 + 0x8d) < '\0') {
    if (param_3 == 0) {
      FUN_81e035c0(&local_b4,local_b8 + 4,8);
      local_ac = param_1;
    }
    else {
      local_74 = *(char *)((int)local_b8 + 10);
      FUN_8200d528(8,0,(int)local_b8 + 10,0x35);
      if (local_74 == -0x25) {
        local_73 = *(byte *)((int)local_b8 + 0xb);
        FUN_81e035c0(auStack_72,local_b8 + 3);
        uVar5 = local_73 + 2 & 0xff;
        local_62 = *(byte *)((int)local_b8 + uVar5 + 10);
        local_18 = 0xff;
        FUN_81e035c0(auStack_61,(int)local_b8 + uVar5 + 0xb);
        uVar5 = uVar5 + local_62 + 1 & local_18;
        local_51 = *(byte *)((int)local_b8 + uVar5 + 10);
        local_14 = auStack_50;
        FUN_81e035c0(local_14,(int)local_b8 + uVar5 + 0xb);
        uVar5 = uVar5 + local_51 + 1 & local_18;
        local_40 = *(char *)((int)local_b8 + uVar5 + 10);
        FUN_81e035c0(auStack_3f,(int)local_b8 + uVar5 + 0xb);
        FUN_81e035c0(&local_b4,auStack_3f,8);
        local_ac = param_1;
        local_98._0_1_ = param_1;
        FUN_81e035c0((undefined1 *)((int)&local_98 + 1),auStack_61,local_62);
        FUN_81e035c0(auStack_87,local_14,local_51);
      }
    }
  }
  else {
    FUN_81e035c0(&local_b4,(int)local_b8 + 0xe,8);
    local_ac = param_1;
  }
  if ((*(char *)(DAT_8238f9c4 + 0x8d) < '\0') && (param_3 != 0)) {
    if (local_1c == 0) goto LAB_8804f666;
    if (local_40 != '\0') {
      FUN_8804ed6c(0x8e,&local_b4,9,0);
    }
    if ((local_51 == 0) || (local_62 == 0)) goto LAB_8804f666;
    uVar2 = 0x3c;
    puVar3 = &local_98;
    uVar4 = 0x21;
  }
  else {
    if (local_1c == 0) goto LAB_8804f666;
    puVar3 = &local_b4;
    uVar2 = 0x8e;
    if (-1 < *(char *)(DAT_8238f9c4 + 0x8d)) {
      uVar2 = 0x11;
    }
    uVar4 = 9;
  }
  FUN_8804ed6c(uVar2,puVar3,uVar4,0);
LAB_8804f666:
  FUN_8200e768(local_20);
                    /* WARNING: Could not recover jumptable at 0x8804f674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f690 (size 176 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81e035c0@0x81e035c0, FUN_8200b7ac@0x8200b7ac, FUN_8200d528@0x8200d528, FUN_8200d738@0x8200d738, FUN_8200e768@0x8200e768, FUN_8200e9f0@0x8200e9f0, FUN_820716b0@0x820716b0
 * -------------------------------------------------------------------------- */
void FUN_8804f690(uint param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *local_30;
  undefined1 auStack_2c [20];
  uint local_18;
  uint local_14;
  
  local_14 = param_3 & 0xff;
  local_18 = param_1 & 0xff;
  uVar1 = FUN_8200e9f0();
  FUN_82071788(&DAT_8808b2dc,0);
  *(char *)(*(int *)(DAT_8238f9c4 + 0x14) + 8) = (char)uVar1;
  *(char *)(*(int *)(DAT_8238f9c4 + 0x14) + 9) = (char)local_18;
  *(short *)(*(int *)(DAT_8238f9c4 + 0x14) + 10) = (short)local_14;
  *(undefined1 *)(*(int *)(DAT_8238f9c4 + 0x14) + 0xc) = param_4;
  FUN_820716b0(9);
  local_30 = (int *)FUN_8200b7ac(auStack_2c,uVar1);
  if ((local_30 == (int *)0x0) || (*local_30 != 0x90021)) {
    FUN_8200d738(0x1408,0x1320003);
  }
  if ((short)local_30[2] == 0x90) {
    FUN_8200d528(0xe8,0,(int)local_30 + 0xb,param_4);
    FUN_81e035c0(param_2,(int)local_30 + 0xb,param_4);
  }
  FUN_81c074e8(&local_30);
  FUN_8200e768(uVar1);
                    /* WARNING: Could not recover jumptable at 0x8804f73c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f774 (size 64 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8804f908@0x8804f908
 * -------------------------------------------------------------------------- */
void FUN_8804f774(byte *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8804f908(*(undefined1 *)(DAT_8238f9c4 + 0x74));
  FUN_81e035c0(param_1,uVar1,8);
  *param_1 = *param_1 & 0xf0 | 10;
  param_1[7] = param_1[7] & 0xf;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f7bc (size 138 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8206d4dc@0x8206d4dc, FUN_8804f774@0x8804f774, FUN_8804f908@0x8804f908
 * -------------------------------------------------------------------------- */
void FUN_8804f7bc(uint param_1,undefined4 param_2)

{
  uint in_v0;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 2) {
    FUN_8804f774(param_2);
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      if (8 < *(byte *)(DAT_8238f9c4 + 0x79)) {
        *(undefined1 *)(DAT_8238f9c4 + 0x79) = 8;
      }
      FUN_81e035c0(param_2,DAT_8238f9c4 + 0x7a,*(undefined1 *)(DAT_8238f9c4 + 0x79));
    }
  }
  else if (param_1 == 3) {
    uVar1 = FUN_8804f908(*(uint *)(DAT_8238f9c4 + 0x74) & in_v0);
    FUN_81e035c0(param_2,uVar1,9);
  }
  else if (param_1 == 4) {
    FUN_8206d4dc(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8804f842. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f84c (size 42 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804f84c(byte *param_1)

{
  int iVar1;
  
  if (*param_1 >> 4 < 10) {
    iVar1 = 0;
    while ((param_1[iVar1 + 1] >> 4 < 10 && ((param_1[iVar1 + 1] & 0xf) < 10))) {
      iVar1 = iVar1 + 1;
      if (iVar1 == 7) {
        return 1;
      }
    }
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f878 (size 68 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8803cad8@0x8803cad8, FUN_8803cdc0@0x8803cdc0, FUN_8804f84c@0x8804f84c
 * -------------------------------------------------------------------------- */
bool FUN_8804f878(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_20 [20];
  
  iVar1 = FUN_8804f84c(param_2);
  bVar2 = false;
  if (iVar1 != 0) {
    FUN_8803cdc0(param_1,auStack_20);
    FUN_81e035c0(auStack_20,param_2,9);
    iVar1 = FUN_8803cad8(param_1,auStack_20);
    bVar2 = iVar1 == 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f8bc (size 70 bytes)
 * Strings : Invalid simIndex: %d
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82006e60@0x82006e60, FUN_8803cdc0@0x8803cdc0, FUN_8804f84c@0x8804f84c
 * -------------------------------------------------------------------------- */
bool FUN_8804f8bc(byte param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [20];
  
  if (3 < param_1) {
    FUN_82006e60("Invalid simIndex: %d",param_1);
  }
  FUN_8803cdc0(param_1,auStack_20);
  iVar1 = FUN_8804f84c(auStack_20);
  if (iVar1 != 0) {
    FUN_81e035c0(param_2,auStack_20,9);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1 != 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f908 (size 56 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8804f8bc@0x8804f8bc
 * -------------------------------------------------------------------------- */
undefined * FUN_8804f908(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar1 = (param_1 & 0xff) * 9;
  puVar3 = &DAT_8238fc68 + iVar1;
  iVar2 = FUN_8804f8bc(param_1 & 0xff,puVar3);
  if (iVar2 == 0) {
    FUN_81e035c0(puVar3,&DAT_8808b36c + iVar1,9);
  }
                    /* WARNING: Treating indirect jump as return */
  return puVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f948 (size 20 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
void FUN_8804f948(void)

{
  FUN_880355b4(1,&DAT_8201b82c,&DAT_8238fc8c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f968 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8804f968(undefined1 param_1)

{
  DAT_8238fc8c = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f974 (size 48 bytes)
 * Callees : FUN_82005450@0x82005450
 * -------------------------------------------------------------------------- */
void FUN_8804f974(void)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_8238fc8c;
  (&DAT_8201b840)[uVar1] = '\x01' - (&DAT_8201b840)[uVar1];
  FUN_82005450(*(undefined2 *)(&DAT_8238fc90 + uVar1 * 2),(&DAT_8238fc98)[uVar1]);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804f9b4 (size 66 bytes)
 * Callees : FUN_82005450@0x82005450
 * -------------------------------------------------------------------------- */
void FUN_8804f9b4(undefined2 param_1,undefined1 param_2)

{
  uint uVar1;
  
  FUN_82005450(param_1,param_2,(&DAT_8201b840)[DAT_8238fc8c]);
  uVar1 = (uint)DAT_8238fc8c;
  *(undefined2 *)(&DAT_8238fc90 + uVar1 * 2) = param_1;
  (&DAT_8238fc98)[uVar1] = param_2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fa08 (size 90 bytes)
 * Strings : Unsupported SIM data convention
 * Callees : FUN_82005304@0x82005304, FUN_82005324@0x82005324, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804fa08(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_82005304();
  if (iVar1 == 1) {
    if (param_1 == '#') {
      FUN_82005324(0x3b);
      param_1 = ';';
LAB_8804fa38:
      uVar2 = 1;
      goto LAB_8804fa50;
    }
  }
  else if (iVar1 == 2) {
    if (param_1 == '\x03') {
      FUN_82005324(0x3f);
      param_1 = '?';
      goto LAB_8804fa38;
    }
  }
  else {
    FUN_82006e60("Unsupported SIM data convention");
  }
  if ((param_1 != ';') && (param_1 != '?')) {
    return 1;
  }
  uVar2 = 0;
LAB_8804fa50:
  (&DAT_8201b844)[DAT_8238fc8c] = param_1;
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fa70 (size 130 bytes)
 * Callees : FUN_8805ac3c@0x8805ac3c
 * -------------------------------------------------------------------------- */
bool FUN_8804fa70(undefined1 param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  
  uVar3 = DAT_8201b83d;
  uVar4 = DAT_8201b83e;
  uVar5 = DAT_8201b83f;
  if (DAT_8238fc8c == '\0') {
    uVar2 = param_1;
    DAT_8201b83c = param_1;
  }
  else {
    uVar2 = DAT_8201b83c;
    if (DAT_8238fc8c == '\x01') {
      uVar3 = param_1;
      DAT_8201b83d = param_1;
    }
    else if (DAT_8238fc8c == '\x02') {
      uVar4 = param_1;
      DAT_8201b83e = param_1;
    }
    else if (DAT_8238fc8c == '\x03') {
      uVar5 = param_1;
      DAT_8201b83f = param_1;
    }
    else {
      uVar5 = 0;
      uVar2 = 0;
      uVar3 = 0;
      uVar4 = 0;
    }
  }
  iVar1 = FUN_8805ac3c(uVar2,uVar3,uVar4,uVar5,DAT_8238fc8c);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fb08 (size 26 bytes)
 * Callees : FUN_820053f4@0x820053f4
 * -------------------------------------------------------------------------- */
void FUN_8804fb08(undefined4 param_1)

{
  *(undefined4 *)(&DAT_8238fc9c + (uint)DAT_8238fc8c * 4) = param_1;
  FUN_820053f4();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fb2c (size 142 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_82005324@0x82005324, FUN_82005370@0x82005370, FUN_82005384@0x82005384, FUN_820053f4@0x820053f4, FUN_82005450@0x82005450, FUN_8804f968@0x8804f968, FUN_8805ac10@0x8805ac10
 * -------------------------------------------------------------------------- */
void FUN_8804fb2c(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = *(uint *)(&DAT_8201b848 + (param_1 & 0xff) * 4);
  FUN_8804f968(uVar4 & 0xff);
  uVar3 = (uint)DAT_8238fc8c;
  FUN_82005450(*(undefined2 *)(&DAT_8238fc90 + uVar3 * 2),(&DAT_8238fc98)[uVar3],
               (&DAT_8201b840)[uVar3]);
  FUN_820053f4(*(undefined4 *)(&DAT_8238fc9c + (uint)DAT_8238fc8c * 4));
  FUN_82005324((&DAT_8201b844)[DAT_8238fc8c]);
  iVar1 = FUN_81c031a4();
  do {
    iVar2 = FUN_82005370();
    if ((iVar2 == 0) || (iVar2 = FUN_82005384(), iVar2 == 0)) break;
    iVar2 = FUN_81c031a4();
  } while ((uint)(iVar2 - iVar1) < 0x11);
  FUN_8805ac10(uVar4 & 0xff,1);
                    /* WARNING: Could not recover jumptable at 0x8804fbb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fbd8 (size 80 bytes)
 * Callees : FUN_82005988@0x82005988, FUN_8805ac58@0x8805ac58
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804fbd8(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_8201b848;
  (&DAT_8201b840)[uVar2] = 1;
  uVar1 = (uint)DAT_8201b84c;
  (&DAT_8201b844)[uVar2] = 0x3b;
  *(undefined4 *)(&DAT_8238fc9c + uVar2 * 4) = 0;
  (&DAT_8201b840)[uVar1] = 1;
  (&DAT_8201b844)[uVar1] = 0x3b;
  *(undefined4 *)(&DAT_8238fc9c + uVar1 * 4) = 0;
  FUN_82005988();
  FUN_8805ac58(DAT_8238fc8c,1);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fc3c (size 68 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804fc3c(short param_1,byte *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_2 == (byte *)0x0) || (param_3 == (undefined2 *)0x0)) {
    return 0;
  }
  if (param_1 == -1) {
    *param_2 = 0;
    uVar1 = 4;
  }
  else {
    uVar2 = (uint)*param_2;
    uVar3 = (uint)DAT_8238fd35;
    if (uVar3 < uVar2) {
      if (uVar3 + 5 < uVar2) {
        uVar1 = 1;
        if (uVar3 + 10 < uVar2) {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  *param_3 = uVar1;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fc9c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8804fc9c(void)

{
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fcb0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8804fcb0(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fcb4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8804fcb4(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fcb8 (size 28 bytes)
 * Callees : FUN_82003428@0x82003428, FUN_82013684@0x82013684
 * -------------------------------------------------------------------------- */
bool FUN_8804fcb8(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_82013684();
  uVar2 = FUN_82003428(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return uVar2 < 300;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fcd4 (size 374 bytes)
 * Callees : FUN_82003428@0x82003428, FUN_820034a0@0x820034a0, FUN_820034c0@0x820034c0, FUN_8201326c@0x8201326c, FUN_820132a0@0x820132a0, FUN_82013604@0x82013604, FUN_82013684@0x82013684, FUN_822f402c@0x822f402c
 * -------------------------------------------------------------------------- */
int FUN_8804fcd4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_20;
  
  if (7 < param_1) {
    return 0xffff;
  }
  uVar1 = FUN_82013604();
  uVar2 = FUN_82013684();
  uVar3 = FUN_8803843c();
  uVar4 = FUN_88038458();
  if ((((param_1 != uVar1) && (param_1 != uVar2)) && (param_1 != uVar3)) && (param_1 != uVar4)) {
    FUN_820034c0(param_1,1);
  }
  uVar7 = *DAT_81c03320;
  if (param_1 == uVar2) {
    if ((DAT_8238fcac != '\x03') && (DAT_8238fcad == '\0')) {
LAB_8804fd62:
      FUN_820034c0(param_1,1);
    }
  }
  else {
    if (param_1 == uVar3) {
      iVar5 = FUN_8803844c();
    }
    else {
      if (param_1 != uVar4) goto LAB_8804fd6a;
      iVar5 = FUN_88038468();
    }
    if (((iVar5 == 0) || (DAT_8238fcb4 == 0)) || (DAT_8238fcb4 == 1)) goto LAB_8804fd62;
  }
LAB_8804fd6a:
  *DAT_81c03320 = uVar7;
  FUN_822f402c(5);
  local_20 = 0;
  do {
    if (param_1 == uVar1) {
      iVar5 = FUN_88038814();
    }
    else if ((param_1 == uVar3) && (iVar5 = FUN_8803844c(), iVar5 != 0)) {
      iVar5 = FUN_8201326c();
    }
    else if ((param_1 == uVar4) && (iVar5 = FUN_88038468(), iVar5 != 0)) {
      iVar5 = FUN_820132a0();
    }
    else {
      iVar5 = FUN_82003428(param_1);
    }
    if (iVar5 != 0xffff) break;
    FUN_822f402c(5);
    local_20 = local_20 + 1;
  } while (local_20 != 2);
  if ((((uVar1 != param_1) && (param_1 != uVar2)) && (param_1 != uVar3)) && (param_1 != uVar4)) {
    FUN_820034a0(param_1);
  }
  uVar7 = *DAT_81c03320;
  if (uVar2 == param_1) {
    if ((DAT_8238fcac == '\x03') || (DAT_8238fcad != '\0')) goto LAB_8804fe36;
  }
  else {
    if (uVar3 == param_1) {
      iVar6 = FUN_8803844c();
    }
    else {
      if (uVar4 != param_1) goto LAB_8804fe36;
      iVar6 = FUN_88038468();
    }
    if (((iVar6 != 0) && (DAT_8238fcb4 != 0)) && (DAT_8238fcb4 != 1)) goto LAB_8804fe36;
  }
  FUN_820034a0(param_1);
LAB_8804fe36:
  *DAT_81c03320 = uVar7;
                    /* WARNING: Treating indirect jump as return */
  return iVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fe58 (size 42 bytes)
 * Callees : FUN_822f4160@0x822f4160, FUN_8803ea6c@0x8803ea6c
 * -------------------------------------------------------------------------- */
void FUN_8804fe58(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0xf000000f;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  uVar1 = FUN_8803ea6c(0xd5);
  FUN_822f4160(uVar1,&local_18,0xffffffff,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fe88 (size 86 bytes)
 * Callees : FUN_82013364@0x82013364, FUN_8804fc3c@0x8804fc3c
 * -------------------------------------------------------------------------- */
void FUN_8804fe88(undefined1 *param_1)

{
  undefined2 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [2];
  undefined2 local_16 [5];
  
  if (DAT_8238fd11 != '\0') {
    *(undefined2 *)(param_1 + 2) = DAT_8238fcc8;
    *(undefined2 *)(param_1 + 4) = DAT_8238fccc;
    param_1[1] = DAT_8238fcce;
    uVar1 = FUN_82013364();
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 8) = uVar1;
    *(undefined2 *)(param_1 + 6) = 0;
    local_18[0] = DAT_8238fcce;
    local_16[0] = 0;
    FUN_8804fc3c(*(undefined2 *)(param_1 + 2),local_18,local_16);
    *param_1 = (char)local_16[0];
  }
                    /* WARNING: Could not recover jumptable at 0x8804feda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804fee4 (size 142 bytes)
 * Callees : FUN_81c031a4@0x81c031a4, FUN_8200b810@0x8200b810, FUN_8200c258@0x8200c258, FUN_8803ea6c@0x8803ea6c
 * -------------------------------------------------------------------------- */
void FUN_8804fee4(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  
  param_1 = param_1 & 0xff;
  uVar4 = *DAT_81c03320;
  uVar3 = (uint)DAT_8238fcaf;
  if (DAT_8238fcac != '\x03') {
    param_1 = param_1 & (int)(-(uint)DAT_8238fcad | (uint)DAT_8238fcad) >> 0x1f;
  }
  param_1 = -(uint)(DAT_8238fcb0 == '\0') & param_1;
  DAT_8238fcaf = (byte)param_1;
  if ((DAT_8238fcac == '\x03') || (uVar3 == param_1)) {
    *DAT_81c03320 = uVar4;
  }
  else {
    DAT_8201b854 = 0x666;
    iVar2 = FUN_81c031a4();
    DAT_8238fcc0 = iVar2 - DAT_8201b854;
    *DAT_81c03320 = uVar4;
    iVar2 = FUN_8803ea6c(0xd5);
    uVar1 = *(undefined1 *)(iVar2 + 0x11);
    local_1c = 0;
    local_20 = 0xfffff402;
    FUN_8200c258(0xfffff402,0,uVar1);
    FUN_8200b810(&local_20,uVar1,1);
  }
                    /* WARNING: Could not recover jumptable at 0x8804ff6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8804ff84 (size 122 bytes)
 * Callees : FUN_8200bfa4@0x8200bfa4, FUN_8200c18c@0x8200c18c, FUN_822f3f68@0x822f3f68, FUN_822f4160@0x822f4160, FUN_8804fee4@0x8804fee4
 * -------------------------------------------------------------------------- */
void FUN_8804ff84(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  
  if (param_1 == 2) {
    DAT_8238fcae = 0;
  }
  else {
    DAT_8238fcad = param_1 == 1;
    local_10 = (uint)(byte)DAT_8238fcad;
    DAT_8238fcae = 1;
    local_18 = 0x3f;
    if (local_10 == 0) {
      local_14 = 2000;
    }
    else {
      local_14 = 0x200;
    }
    local_c = (uint)DAT_8238fcac;
    uVar1 = FUN_822f3f68(0xff);
    FUN_822f4160(uVar1,&local_18,0xffffffff,0);
    if (DAT_8238fcad == '\0') {
      FUN_8804fee4(0);
    }
    else {
      FUN_8200bfa4(0x88050009,0);
      FUN_8200c18c(0x4000,0x88050009,0,0,0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8804fffa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

