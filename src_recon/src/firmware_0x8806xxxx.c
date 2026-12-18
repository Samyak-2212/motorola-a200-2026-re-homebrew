/*
 * Reconstructed module: firmware_0x8806xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 429
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x880600d8 (size 314 bytes)
 * Callees : FUN_880425e8@0x880425e8, FUN_8804265c@0x8804265c, FUN_88042690@0x88042690, FUN_88053698@0x88053698, FUN_8805b450@0x8805b450, FUN_8805b480@0x8805b480, FUN_8805b4e0@0x8805b4e0, FUN_8805b568@0x8805b568
 * -------------------------------------------------------------------------- */
int FUN_880600d8(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort local_48;
  ushort local_46;
  int local_44 [2];
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_21;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  
  local_44[0] = 0;
  local_48 = 0;
  local_46 = 0;
  puVar4 = *(undefined4 **)(param_1 + 100);
  local_20 = *puVar4;
  local_1c = param_3 & 0xff;
  local_18 = param_1;
  FUN_88053698(local_44 + 1,0,0x20);
  iVar1 = FUN_8804265c();
  if (iVar1 == 0) {
    local_1c = -0x3f9;
  }
  else {
    *(undefined4 *)(iVar1 + 0x4c) = 1;
    *(undefined4 **)(iVar1 + 100) = puVar4;
    *(undefined4 *)(iVar1 + 0x3c) = local_20;
    *(uint *)(iVar1 + 0x54) = (uint)*(byte *)((int)puVar4 + 0x17);
    iVar1 = FUN_880425e8(puVar4 + 6,iVar1);
    local_21 = (undefined1)local_1c;
    *(uint *)(iVar1 + 0x48) = local_1c;
    local_1c = FUN_8805b568();
    *(uint *)(iVar1 + 0x60) = local_1c;
    *(uint *)(iVar1 + 0x5c) = local_1c;
    local_34 = FUN_8805b480(local_1c);
    local_36 = FUN_8805b450(local_1c);
    uVar2 = FUN_8805b4e0(local_34,0,0);
    *(undefined4 *)(iVar1 + 0x58) = uVar2;
    local_2d = 0;
    local_30 = 0;
    local_38 = 0;
    local_32 = local_34;
    local_2e = 0;
    local_3a = local_34;
    local_3c = local_36;
    local_44[1] = 0;
    if ((*(int *)(local_18 + 0x40) == -1) && (*(int *)(*(int *)(local_18 + 100) + 0x54) != 0x20)) {
      iVar3 = FUN_88066428(local_18,local_44 + 1,&local_48,&local_46);
    }
    else {
      iVar3 = FUN_88066714(local_18,local_44 + 1,local_44,&local_48);
    }
    if (iVar3 == 0) {
      *(uint *)(iVar1 + 0x40) = local_46 >> 5 & 0xf | local_44[0] << 10 | (local_48 & 0x3f) << 4;
      iVar3 = FUN_8805ff14(iVar1,1);
      if (iVar3 == 0) {
        *param_2 = iVar1;
        return 0;
      }
    }
    local_1c = iVar3;
    FUN_88042690(iVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return local_1c;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060214 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88060214(undefined1 param_1)

{
  DAT_82399934 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060230 (size 44 bytes)
 * Callees : FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0, FUN_82007150@0x82007150
 * -------------------------------------------------------------------------- */
void FUN_88060230(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_82007150(0x20002);
  if (param_1 == '\0') {
    FUN_81c05440(DAT_8201cb98);
  }
  else {
    FUN_81c054b0(DAT_8201cb98);
  }
                    /* WARNING: Could not recover jumptable at 0x88060258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060264 (size 22 bytes)
 * Callees : FUN_88045f1c@0x88045f1c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88060264(void)

{
  FUN_88045f1c(*DAT_8239993c);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060280 (size 20 bytes)
 * Callees : FUN_88045eec@0x88045eec
 * -------------------------------------------------------------------------- */
void FUN_88060280(void)

{
  FUN_88045eec(*DAT_8239993c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060298 (size 110 bytes)
 * Callees : FUN_88045dbc@0x88045dbc
 * -------------------------------------------------------------------------- */
void FUN_88060298(undefined1 param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  
  FUN_88045dbc(*DAT_8239993c,0x22,0x11000);
  FUN_88045dbc(*DAT_8239993c,param_1,0x1000);
  uVar1 = 0;
  while( true ) {
    if ((int)((param_3 & 0xff) - 1) <= (int)uVar1) break;
    FUN_88045dbc(*DAT_8239993c,*param_2,0x1000);
    uVar1 = uVar1 + 1 & 0xff;
    param_2 = param_2 + 1;
  }
  FUN_88045dbc(*DAT_8239993c,*param_2,0x1100);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060310 (size 128 bytes)
 * Callees : FUN_88045c64@0x88045c64, FUN_88045dbc@0x88045dbc
 * -------------------------------------------------------------------------- */
void FUN_88060310(undefined1 param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  
  FUN_88045dbc(*DAT_8239993c,0x22,0x11000);
  FUN_88045dbc(*DAT_8239993c,param_1,0x1000);
  FUN_88045dbc(*DAT_8239993c,0x23,0x11000);
  uVar2 = 0;
  while( true ) {
    if ((int)((param_3 & 0xff) - 1) <= (int)uVar2) break;
    uVar1 = FUN_88045c64(*DAT_8239993c,0x10);
    *param_2 = uVar1;
    uVar2 = uVar2 + 1 & 0xff;
    param_2 = param_2 + 1;
  }
  uVar1 = FUN_88045c64(*DAT_8239993c,0x111);
  *param_2 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060398 (size 58 bytes)
 * Callees : FUN_88060264@0x88060264, FUN_88060280@0x88060280, FUN_88060310@0x88060310
 * -------------------------------------------------------------------------- */
undefined4 FUN_88060398(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_88060264(*(undefined4 *)(DAT_8239993c + 4));
  FUN_88060310(param_1,param_2,param_3);
  FUN_88060280();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880603d8 (size 44 bytes)
 * Callees : FUN_88060398@0x88060398
 * -------------------------------------------------------------------------- */
void FUN_880603d8(uint *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10 [4];
  
  if (param_1 != (uint *)0x0) {
    local_10[0] = 0;
    FUN_88060398(0xb,local_10,2);
    *param_1 = (uint)((byte)local_10[0] >> 1);
  }
                    /* WARNING: Could not recover jumptable at 0x88060400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060404 (size 70 bytes)
 * Strings : FMD state unknown: %d
 * Callees : FUN_82006e60@0x82006e60, FUN_88060398@0x88060398
 * -------------------------------------------------------------------------- */
void FUN_88060404(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10 [4];
  
  local_10[0] = 0;
  if (4 < DAT_8239992c) {
    FUN_82006e60("FMD state unknown: %d");
  }
  if (DAT_8239992c - 1 < 2) {
    FUN_88060398(10,local_10,2);
  }
  DAT_8239992c = 0;
                    /* WARNING: Could not recover jumptable at 0x88060446. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060454 (size 28 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_88060298@0x88060298
 * -------------------------------------------------------------------------- */
undefined4 FUN_88060454(undefined1 param_1,undefined4 param_2)

{
  FUN_88060298(param_1,param_2,2);
  FUN_81c0318c(2);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060470 (size 642 bytes)
 * Callees : FUN_82006c04@0x82006c04, FUN_8200ccd0@0x8200ccd0, FUN_820145e8@0x820145e8, FUN_8208cfa8@0x8208cfa8, FUN_8803592c@0x8803592c, FUN_88060230@0x88060230, FUN_88060264@0x88060264, FUN_88060280@0x88060280
 * -------------------------------------------------------------------------- */
void FUN_88060470(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  byte local_28;
  undefined1 local_27;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  
  if ((DAT_8201cb9c == 4) && (param_2 < 4)) {
    if (param_1 == 0) {
      DAT_8201cb9c = 4;
    }
    else {
      DAT_82399940 = 0;
      if (param_4 != 0) {
        DAT_82399940 = 0;
        if (*(int *)(param_4 + 4) != 0) {
          DAT_82399940 = 0x4000;
        }
        if (*(char *)(param_4 + 8) == '\x01') {
          DAT_82399940 = DAT_82399940 | 0x1000;
        }
        if (*(char *)(param_4 + 9) == '\x01') {
          DAT_82399940 = DAT_82399940 | 0x2000;
        }
      }
      DAT_8201cb9c = param_2;
      DAT_82399938 = param_3;
      DAT_8239993c = param_1;
      DAT_82399944 = FUN_82006c04(1);
      if (DAT_82399944 != -1) {
        FUN_820145e8(8,1);
        iVar1 = FUN_8208cfa8();
        FUN_88060230(iVar1 != 1);
        local_18 = &DAT_8239993c;
        FUN_8200ccd0(*(undefined4 *)(DAT_8239993c + 8));
        local_28 = 0;
        local_27 = 2;
        FUN_88060264(*(undefined4 *)(*local_18 + 4));
        FUN_88060454(2,&local_28);
        FUN_8200ccd0(0x333);
        local_28 = 0xc0;
        local_27 = 1;
        FUN_88060454(2,&local_28);
        local_28 = *(byte *)(*local_18 + 0x20) | 0x80;
        local_27 = 0xcb;
        FUN_88060454(5,&local_28);
        local_28 = 0x42;
        local_27 = 0x16;
        local_1c = 0x16;
        FUN_88060454(7,&local_28);
        local_28 = 0x60;
        local_27 = 0;
        FUN_88060454(6,&local_28);
        local_28 = 0x68;
        local_27 = 0;
        FUN_88060454(0x5b,&local_28);
        local_28 = 3;
        local_27 = 0xec;
        local_18 = (int *)0x3;
        FUN_88060454(0x28,&local_28);
        local_27 = 0x3d;
        local_28 = 0xf8;
        FUN_88060454(0x15,&local_28);
        local_28 = 0xf0;
        local_27 = 0;
        FUN_88060454(0x16,&local_28);
        local_27 = 0x10;
        local_28 = 0x34;
        FUN_88060454(0x18,&local_28);
        local_27 = 0xc6;
        local_28 = 0;
        FUN_88060454(0x19,&local_28);
        local_28 = 0x88;
        local_27 = 8;
        local_20 = 0xffffff88;
        FUN_88060454(0x1e,&local_28);
        local_28 = 10;
        local_27 = 0xe1;
        FUN_88060454(0x20,&local_28);
        local_28 = 4;
        local_27 = (undefined1)local_20;
        FUN_88060454(0x25,&local_28);
        local_28 = 0x2a;
        local_27 = 0xa0;
        FUN_88060454(0x2f,&local_28);
        local_27 = 0xa4;
        local_28 = (byte)local_18;
        FUN_88060454(0x36,&local_28);
        local_27 = 0xe7;
        local_28 = 0x35;
        FUN_88060454(0x37,&local_28);
        local_27 = 0xe0;
        local_28 = (byte)local_18;
        FUN_88060454(0x38,&local_28);
        local_28 = 7;
        local_27 = (undefined1)local_1c;
        FUN_88060454(0x2d,&local_28);
        local_28 = 8;
        local_27 = 0x30;
        FUN_88060454(0x2e,&local_28);
        FUN_88060280();
        FUN_8803592c();
        FUN_8200ccd0(0x51e);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880606ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060708 (size 54 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_88060264@0x88060264, FUN_88060280@0x88060280, FUN_88060298@0x88060298
 * -------------------------------------------------------------------------- */
undefined4 FUN_88060708(undefined1 param_1,undefined4 param_2)

{
  FUN_88060264(*(undefined4 *)(DAT_8239993c + 4));
  FUN_88060298(param_1,param_2,2);
  FUN_81c0318c(2);
  FUN_88060280();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060744 (size 100 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88060398@0x88060398, FUN_88060708@0x88060708
 * -------------------------------------------------------------------------- */
void FUN_88060744(char param_1)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_18;
  undefined2 local_14;
  undefined2 *local_10;
  
  local_18 = 0;
  local_14 = 0;
  if (param_1 == '\0') {
    local_10 = &local_18;
    FUN_8200ccd0(0x51e);
    FUN_88060398(2,local_10,2);
    bVar1 = (byte)local_18 | 0x40;
  }
  else {
    FUN_88060398(2,&local_18,2);
    bVar1 = (byte)local_18 & 0xbf;
  }
  local_14 = CONCAT11(local_18._1_1_,bVar1);
  FUN_88060708(2,&local_14);
  FUN_8200ccd0(0x51);
                    /* WARNING: Could not recover jumptable at 0x880607a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880607a8 (size 270 bytes)
 * Callees : FUN_88060398@0x88060398, FUN_88060708@0x88060708, FUN_88060744@0x88060744
 * -------------------------------------------------------------------------- */
void FUN_880607a8(void)

{
  code *UNRECOVERED_JUMPTABLE;
  ushort local_10 [2];
  ushort local_c [2];
  
  if (DAT_8201cb9c == 4) goto LAB_880608ae;
  local_10[0] = 0;
  local_c[0] = 0;
  if (DAT_82399924 == 0) {
    FUN_88060744(1);
  }
  if (DAT_82399924 == 0) {
    local_c[0] = 0xc400;
  }
  else {
    local_c[0] = 0xc500;
  }
  FUN_88060708(0x19,local_c);
  if (DAT_82399924 == 0) {
    local_c[0] = 0xdc1f;
  }
  else {
    local_c[0] = 0x6a1b;
  }
  FUN_88060708(0x31,local_c);
  local_c[0] = 41999;
  FUN_88060708(0x36,local_c);
  local_c[0] = 0xf607;
  FUN_88060708(0x2d,local_c);
  local_c[0] = 0x3c08;
  FUN_88060708(0x2e,local_c);
  if (DAT_82399930 < 0x16761) {
LAB_8806086e:
    local_c[0] = 0xf0;
  }
  else {
    if (DAT_82399934 != '\0') goto LAB_8806086e;
    local_c[0] = 0x90;
  }
  FUN_88060708(0x16,local_c);
  if (DAT_82399924 == 0) {
    FUN_88060398(3,local_10,2);
    local_c[0] = local_10[0] | 0x1000;
    FUN_88060708(3,local_c);
    FUN_88060744(0);
  }
LAB_880608ae:
                    /* WARNING: Could not recover jumptable at 0x880608b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880608cc (size 186 bytes)
 * Callees : FUN_88060398@0x88060398, FUN_88060708@0x88060708, FUN_88060744@0x88060744
 * -------------------------------------------------------------------------- */
void FUN_880608cc(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  undefined2 local_18;
  undefined2 local_14;
  
  local_18 = 0;
  local_14 = 0;
  DAT_82399930 = param_1;
  if (DAT_82399924 == 0) {
    FUN_88060744(1);
  }
  if (param_1 < 0x16761) {
    local_14 = 0x5035;
  }
  else {
    local_14 = 0x1434;
  }
  FUN_88060708(0x18,&local_14);
  FUN_88060398(3,&local_18,2);
  if (*(uint *)(&DAT_8808dc5c + *(int *)(DAT_8239993c + 0x1c) * 4) == 0) {
    trap(7);
  }
  else {
    in_lo = (param_1 - *(int *)(&DAT_8808dc4c + DAT_8201cb9c * 4)) /
            *(uint *)(&DAT_8808dc5c + *(int *)(DAT_8239993c + 0x1c) * 4);
  }
  local_14 = CONCAT11((byte)*(undefined4 *)(DAT_8239993c + 0x1c) & 3 | 0x10 |
                      (byte)((DAT_8201cb9c & 3) << 2) |
                      (byte)((in_lo & 0xffff) << 6) | local_18._1_1_ & 0x20,
                      (char)((int)(in_lo & 0x3ff) >> 2));
  FUN_88060708(3,&local_14);
                    /* WARNING: Could not recover jumptable at 0x88060982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060a98 (size 46 bytes)
 * Callees : FUN_88060708@0x88060708
 * -------------------------------------------------------------------------- */
void FUN_88060a98(uint param_1)

{
  char local_10 [8];
  
  local_10[0] = '@';
  if ((param_1 & 0xff) == 0) {
    local_10[0] = ' ';
  }
  local_10[0] = -local_10[0];
  local_10[1] = 1;
  FUN_88060708(2,local_10);
  DAT_82399924 = param_1 & 0xff;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060acc (size 90 bytes)
 * Callees : FUN_82006b90@0x82006b90, FUN_8200bfa4@0x8200bfa4, FUN_820145e8@0x820145e8, FUN_88060230@0x88060230, FUN_88060708@0x88060708
 * -------------------------------------------------------------------------- */
void FUN_88060acc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10 [4];
  
  if (DAT_8201cb9c != 4) {
    local_10[0] = 0;
    if (DAT_8239992c != 0) {
      DAT_8239992c = 0;
      FUN_8200bfa4(0x88060405,0);
    }
    iVar1 = FUN_88060708(2,local_10);
    if (iVar1 == 0) {
      FUN_820145e8(8,0);
      FUN_82006b90(DAT_82399944);
      DAT_8201cb9c = 4;
      FUN_88060230(0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88060b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060b38 (size 164 bytes)
 * Strings : FMD volume out of range (%d)
 * Callees : FUN_82006e60@0x82006e60, FUN_88060708@0x88060708
 * -------------------------------------------------------------------------- */
void FUN_88060b38(uint param_1,char param_2)

{
  ushort uVar1;
  ushort local_18 [6];
  
  local_18[0] = 0;
  if (param_1 < 0x10) {
    if (param_1 == 0) {
      uVar1 = DAT_82399940 & 0xbfff;
      goto LAB_88060b74;
    }
  }
  else {
    FUN_82006e60("FMD volume out of range (%d)",param_1);
  }
  uVar1 = DAT_82399940 | 0x4000;
LAB_88060b74:
  if (param_2 == '\x01') {
    uVar1 = uVar1 | 0x1000;
  }
  else {
    uVar1 = uVar1 & 0xefff;
  }
  if (DAT_82399924 == 0) {
    DAT_82399940 = uVar1 | 0x2000;
  }
  else {
    DAT_82399940 = uVar1 & 0xdfff;
  }
  local_18[0] = CONCAT11((char)DAT_82399940,(char)(DAT_82399940 >> 8)) | 0x180;
  FUN_88060708(2,local_18);
  DAT_82399928 = param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060bec (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88060bec(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060bf0 (size 24 bytes)
 * Callees : FUN_8200e3b0@0x8200e3b0
 * -------------------------------------------------------------------------- */
void FUN_88060bf0(undefined1 param_1,undefined2 param_2)

{
  FUN_8200e3b0(param_1,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060c08 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88060c08(undefined4 param_1,undefined2 param_2)

{
  FUN_8803c270(param_1,param_2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060c0c (size 18 bytes)
 * Callees : FUN_8803c270@0x8803c270
 * -------------------------------------------------------------------------- */
void FUN_88060c0c(undefined4 param_1,uint param_2)

{
  uint in_v0;
  
  FUN_8803c270(param_1,param_2 & in_v0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060c20 (size 18 bytes)
 * Callees : FUN_8200eddc@0x8200eddc
 * -------------------------------------------------------------------------- */
void FUN_88060c20(void)

{
  FUN_8200eddc(0,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060c34 (size 26 bytes)
 * Ghidra  : FUN_88060c34 -> inferred HAL_88060c34
 * Strings : HAL Overlay Unknown overlay id %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void HAL_88060c34(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (5 < param_1) {
    FUN_82006e60("HAL Overlay Unknown overlay id %d",param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88060c4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060c54 (size 28 bytes)
 * Ghidra  : FUN_88060c54 -> inferred HAL_88060c54
 * Strings : HAL Overlay Unknown overlay id %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void HAL_88060c54(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (5 < param_1) {
    FUN_82006e60("HAL Overlay Unknown overlay id %d",param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88060c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060c74 (size 230 bytes)
 * Ghidra  : FUN_88060c74 -> inferred HAL_88060c74
 * Strings : HAL Overlay: Attempt to load an empty overlay, id:%d | HAL Overlay: Overlay too big to be loaded by DMA: %d
 * Callees : FUN_82004854@0x82004854, FUN_82004978@0x82004978, FUN_82006e60@0x82006e60, FUN_8200ccd0@0x8200ccd0, FUN_880451e4@0x880451e4, FUN_88060c34@0x88060c34, FUN_88060c54@0x88060c54
 * -------------------------------------------------------------------------- */
int HAL_88060c74(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined *local_1c;
  undefined *local_18;
  
  local_1c = param_1;
  iVar1 = FUN_88060c34();
  local_20 = FUN_88060c54(local_1c);
  uVar4 = -(*(uint *)(&DAT_8201cba0 + iVar1 * 4) ^ (uint)local_1c) |
          *(uint *)(&DAT_8201cba0 + iVar1 * 4) ^ (uint)local_1c;
  *DAT_81c03320 = *DAT_81c03320;
  if (-1 < (int)uVar4) {
    puVar5 = (&PTR_FUN_8808dd00)[iVar1 * 0x24 + local_20 * 6];
    puVar3 = (&PTR_DAT_8808dcfc)[iVar1 * 0x24 + local_20 * 6];
    if (puVar5 <= puVar3) {
      local_1c = puVar3;
      local_18 = puVar5;
      FUN_82006e60("HAL Overlay: Attempt to load an empty overlay, id:%d");
      puVar3 = local_1c;
      puVar5 = local_18;
    }
    if (puVar5 == puVar3) {
      local_1c = puVar3;
      local_18 = puVar5;
      FUN_82006e60("HAL Overlay: Overlay too big to be loaded by DMA: %d",(int)puVar5 - (int)puVar3)
      ;
      puVar3 = local_1c;
      puVar5 = local_18;
    }
    local_40 = 0;
    local_38 = 0;
    local_34 = 0;
    local_28 = 0;
    local_3c = (&PTR_DAT_8808dd04)[iVar1 * 0x24 + local_20 * 6];
    local_30 = (int)puVar5 - (int)puVar3;
    local_2c = 3;
    while (iVar2 = FUN_82004978(&local_40), iVar2 != 0) {
      FUN_8200ccd0(10);
    }
    while (iVar2 = FUN_82004854(), iVar2 == 0) {
      FUN_8200ccd0(10);
    }
    FUN_880451e4();
    *(undefined4 *)(&DAT_8201cba0 + iVar1 * 4) = 0xffffffff;
  }
                    /* WARNING: Treating indirect jump as return */
  return ((int)uVar4 >> 0x1f) * -2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060d70 (size 216 bytes)
 * Ghidra  : FUN_88060d70 -> inferred HAL_88060d70
 * Strings : HAL Overlay: Attempt to load an empty overlay, id:%d | HAL Overlay: Overlay too big to be loaded by DMA: %d
 * Callees : FUN_82004854@0x82004854, FUN_82004978@0x82004978, FUN_82006e60@0x82006e60, FUN_8200ccd0@0x8200ccd0, FUN_880451e4@0x880451e4, FUN_88060c34@0x88060c34, FUN_88060c54@0x88060c54
 * -------------------------------------------------------------------------- */
int HAL_88060d70(undefined *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined *local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined *local_1c;
  undefined *local_18;
  
  local_1c = param_1;
  iVar2 = FUN_88060c34();
  local_20 = FUN_88060c54(local_1c);
  puVar1 = DAT_81c03320;
  uVar3 = *DAT_81c03320;
  iVar5 = 2;
  if (*(int *)(&DAT_8201cba0 + iVar2 * 4) == -1) {
    *(undefined **)(&DAT_8201cba0 + iVar2 * 4) = local_1c;
    iVar5 = 0;
  }
  *puVar1 = uVar3;
  if (iVar5 == 0) {
    puVar4 = (&PTR_FUN_8808dd00)[iVar2 * 0x24 + local_20 * 6];
    local_40 = (&PTR_DAT_8808dcfc)[iVar2 * 0x24 + local_20 * 6];
    if (puVar4 <= local_40) {
      local_1c = local_40;
      local_18 = puVar4;
      FUN_82006e60("HAL Overlay: Attempt to load an empty overlay, id:%d");
      local_40 = local_1c;
      puVar4 = local_18;
    }
    if (puVar4 == local_40) {
      local_1c = local_40;
      local_18 = puVar4;
      FUN_82006e60("HAL Overlay: Overlay too big to be loaded by DMA: %d",
                   (int)puVar4 - (int)local_40);
      local_40 = local_1c;
      puVar4 = local_18;
    }
    local_3c = (&PTR_DAT_8808dd04)[iVar2 * 0x24 + local_20 * 6];
    local_30 = (int)puVar4 - (int)local_40;
    local_38 = 0;
    local_34 = 0;
    local_2c = 0;
    local_28 = 0;
    while (iVar2 = FUN_82004978(&local_40), iVar2 != 0) {
      FUN_8200ccd0(10);
    }
    while (iVar2 = FUN_82004854(), iVar2 == 0) {
      FUN_8200ccd0(10);
    }
    FUN_880451e4();
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x88060f88 (size 50 bytes)
 * MMIO    : 0xa1a1783c
 * -------------------------------------------------------------------------- */
void FUN_88060f88(int param_1)

{
  uint uVar1;
  uint in_lo;
  
  if (DAT_8201cbac != 0) {
    if (DAT_8201cbac << 1 == 0) {
      trap(7);
    }
    else {
      in_lo = (param_1 - 1U) / (uint)(DAT_8201cbac << 1);
    }
    uVar1 = in_lo + 1;
    if ((1 < in_lo + 1) && (uVar1 = in_lo, 0xff < in_lo)) {
      uVar1 = 0xff;
    }
    DAT_a1a1783c = uVar1 & 0xff;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061090 (size 116 bytes)
 * MMIO    : 0xa1a0900c, 0xa1a17000, 0xa1a17830, 0xa1a17838
 * Callees : FUN_82008e60@0x82008e60
 * -------------------------------------------------------------------------- */
void FUN_88061090(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar3 = &DAT_8201cba9;
  if (((DAT_8201cba9 == 0xff) || (uVar1 = DAT_a1a17830, (uVar1 & 0x10) == 0)) ||
     (*(int *)(&DAT_a1a0900c + (DAT_8201cba9 + 1) * 0x10) != 0)) {
    puVar3 = &DAT_8201cba8;
    if (((DAT_8201cba8 == 0xff) || (uVar1 = DAT_a1a17830, (uVar1 & 0x10) == 0)) ||
       (*(int *)(&DAT_a1a0900c + (DAT_8201cba8 + 1) * 0x10) != 0)) goto LAB_880610fa;
    DAT_a1a17838 = 0x10;
    uVar2 = 0xe;
  }
  else {
    DAT_a1a17838 = 0x10;
    uVar2 = 0xf;
  }
  FUN_82008e60(uVar2);
  *puVar3 = 0xff;
  DAT_a1a17000 = 1;
LAB_880610fa:
                    /* WARNING: Could not recover jumptable at 0x88061100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061304 (size 42 bytes)
 * Callees : FUN_82005f30@0x82005f30, FUN_88060f88@0x88060f88
 * -------------------------------------------------------------------------- */
void FUN_88061304(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *DAT_81c03320;
  DAT_8201cbac = param_1;
  uVar1 = FUN_82005f30();
  FUN_88060f88(uVar1);
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061338 (size 22 bytes)
 * Callees : FUN_82006aa8@0x82006aa8
 * -------------------------------------------------------------------------- */
void FUN_88061338(void)

{
  FUN_82006aa8(0xb,0x8000,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061350 (size 48 bytes)
 * Callees : FUN_82005f30@0x82005f30, FUN_82006aa8@0x82006aa8, FUN_88060f88@0x88060f88
 * -------------------------------------------------------------------------- */
void FUN_88061350(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_82006aa8(0xb,208000000,0x88060f89);
  uVar2 = *DAT_81c03320;
  uVar1 = FUN_82005f30();
  FUN_88060f88(uVar1);
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061448 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061448(undefined1 param_1)

{
  DAT_8239994e = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061454 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061454(void)

{
  DAT_82399958 = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061460 (size 26 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_88061460(void)

{
  bool bVar1;
  
  bVar1 = DAT_82399958 == 1;
  if (bVar1) {
    DAT_82399958 = 0;
  }
  *DAT_81c03320 = *DAT_81c03320;
  return bVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061484 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88061484(void)

{
  return DAT_8239994f;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061490 (size 64 bytes)
 * Callees : FUN_8804532c@0x8804532c, FUN_88045530@0x88045530, FUN_88061454@0x88061454
 * -------------------------------------------------------------------------- */
void FUN_88061490(void)

{
  FUN_88061454();
  if (DAT_8239994d == '\x01') {
    FUN_8804532c();
  }
  else {
    if (DAT_8239994d != '\x02') {
      if (DAT_8239994d == '\x03') {
        DAT_8239994d = 0;
        return;
      }
      return;
    }
    FUN_88045530(0);
  }
  DAT_8239994d = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880614d4 (size 116 bytes)
 * Callees : FUN_88045660@0x88045660, FUN_88061460@0x88061460, FUN_88061490@0x88061490
 * -------------------------------------------------------------------------- */
void FUN_880614d4(int param_1,uint param_2,uint param_3,uint param_4,ushort param_5,
                 undefined2 param_6)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  ushort local_22;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  if (((DAT_8239994c == '\x01') &&
      (local_20 = param_2 & 0xffff, local_1c = param_3 & 0xffff, local_18 = param_4 & 0xffff,
      iVar1 = FUN_88061460(), iVar1 != 0)) && (param_1 != 0)) {
    local_28 = (undefined2)local_20;
    local_24 = (undefined2)local_18;
    local_26 = (undefined2)local_1c;
    local_22 = param_5;
    if ((local_20 < local_18) && (local_1c < param_5)) {
      do {
        iVar1 = FUN_88045660(param_1,param_6,&local_28,0x88061491);
      } while (iVar1 != 0);
    }
    else {
      FUN_88061490();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88061544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061550 (size 60 bytes)
 * Callees : FUN_88045660@0x88045660, FUN_88061490@0x88061490
 * -------------------------------------------------------------------------- */
void FUN_88061550(ushort *param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 < param_1[2]) {
    if (param_1[1] < param_1[3]) {
      do {
        iVar1 = FUN_88045660(param_2,0,param_1,0x88061491);
      } while (iVar1 != 0);
      goto LAB_88061582;
    }
  }
  FUN_88061490();
LAB_88061582:
                    /* WARNING: Could not recover jumptable at 0x88061588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061590 (size 260 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8804532c@0x8804532c, FUN_88045338@0x88045338, FUN_880453b4@0x880453b4, FUN_88045530@0x88045530, FUN_88045564@0x88045564, FUN_88061454@0x88061454, FUN_88061460@0x88061460
 * -------------------------------------------------------------------------- */
void FUN_88061590(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_50;
  undefined2 local_4e;
  short local_4c;
  short local_4a;
  int local_48;
  uint local_44;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  short local_3a;
  short local_38;
  short local_36;
  undefined2 local_32;
  undefined2 local_30;
  short local_2e;
  short local_2c;
  undefined1 local_2a;
  uint local_18;
  
  if (((DAT_8239994c ^ 1) == 0) && (local_18 = DAT_8239994c ^ 1, iVar1 = FUN_88061460(), iVar1 != 0)
     ) {
    local_50 = (undefined2)local_18;
    local_4c = (short)param_1[1] + -1;
    local_4a = *(short *)((int)param_1 + 6) + -1;
    local_4e = local_50;
    if ((*(ushort *)(param_1 + 1) < *(ushort *)(param_1 + 4)) ||
       ((*(ushort *)((int)param_1 + 6) < *(ushort *)((int)param_1 + 0x12) || (param_1[2] != 1)))) {
      FUN_88061454();
    }
    else {
      if (param_4 == '\0') {
        if (*param_1 == 0) goto LAB_88061684;
        DAT_8239994d = 3;
      }
      else {
        if (*param_1 == 0) goto LAB_88061684;
        iVar1 = FUN_88045338();
        if ((iVar1 == 0) || (DAT_8239994e != 0)) {
          FUN_81e038f0(&local_48,0,0x30);
          local_48 = *param_1;
          local_2a = 0xff;
          local_36 = (short)param_1[1];
          local_38 = *(short *)((int)param_1 + 6);
          local_2e = local_36 + -1;
          local_2c = local_38 + -1;
          local_32 = 0;
          local_30 = 0;
          FUN_8804532c();
          FUN_880453b4(&local_48);
          DAT_8239994d = 1;
        }
        else {
          local_48 = *param_1;
          local_40 = (ushort)DAT_8239994e;
          local_3c = (ushort)DAT_8239994e;
          local_3a = (short)param_1[1] + -1;
          local_38 = *(short *)((int)param_1 + 6) + -1;
          local_36 = 0xff;
          local_44 = (uint)DAT_8239994e;
          local_3e = local_40;
          FUN_88045530(0);
          FUN_88045564(0,&local_48);
          DAT_8239994d = 2;
        }
      }
      FUN_88061550(&local_50,*param_1);
    }
  }
LAB_88061684:
                    /* WARNING: Could not recover jumptable at 0x8806168c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880616a4 (size 44 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880616a4(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 0x38) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 0x38))();
  }
                    /* WARNING: Could not recover jumptable at 0x880616cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880616e4 (size 44 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880616e4(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 0x34) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 0x34))();
  }
                    /* WARNING: Could not recover jumptable at 0x8806170c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061724 (size 44 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88061724(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 0x40) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 0x40))();
  }
                    /* WARNING: Could not recover jumptable at 0x8806174c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061760 (size 66 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88061760(undefined4 param_1,undefined2 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239994f == '\0') {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 0x28) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 0x28))(param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8806179e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880617b4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880617b4(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239994f == '\0') {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 0x20) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 0x20))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x880617e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880617b8 (size 50 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880617b8(undefined4 param_1)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 0x20) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 0x20))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x880617e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880617fc (size 56 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880617fc(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239994f == '\0') {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 0xc) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 0xc))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88061830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061844 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061844(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239994f == '\0') {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 8) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 8))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88061876. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061848 (size 50 bytes)
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88061848(undefined4 param_1)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_82006e60("view GDB");
  }
  if ((DAT_8239994c == '\x01') && (*(code **)(DAT_823999a4 + 8) != (code *)0x0)) {
    (**(code **)(DAT_823999a4 + 8))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x88061876. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806188c (size 74 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_822ed2a8@0x822ed2a8
 * -------------------------------------------------------------------------- */
void FUN_8806188c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239994f == '\0') {
    FUN_82006e60("view GDB");
  }
  if (((DAT_8239994c == '\x01') && (DAT_82399950 == '\0')) && (*(int *)(DAT_823999a4 + 0x10) != 0))
  {
    FUN_822ed2a8();
    (**(code **)(DAT_823999a4 + 0x10))();
    DAT_82399950 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x880618d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880618ec (size 84 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_822ed2c8@0x822ed2c8
 * -------------------------------------------------------------------------- */
void FUN_880618ec(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239994f == '\0') {
    FUN_82006e60("view GDB");
  }
  if (((DAT_8239994c == '\x01') && (DAT_82399950 != '\0')) && (*(int *)(DAT_823999a4 + 0x1c) != 0))
  {
    *(undefined4 *)(DAT_823999a4 + 0x2c) = DAT_823999a8;
    (**(code **)(DAT_823999a4 + 0x1c))();
    FUN_822ed2c8();
    DAT_82399950 = '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x8806193c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061958 (size 40 bytes)
 * Callees : FUN_8803ca0c@0x8803ca0c, FUN_8803cb18@0x8803cb18
 * -------------------------------------------------------------------------- */
void FUN_88061958(undefined1 param_1)

{
  undefined1 local_18 [12];
  
  FUN_8803cb18(local_18);
  local_18[0] = param_1;
  FUN_8803ca0c(local_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061980 (size 54 bytes)
 * Callees : FUN_8200b7c4@0x8200b7c4, FUN_8200e990@0x8200e990
 * -------------------------------------------------------------------------- */
void FUN_88061980(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *DAT_81c03320;
  if (DAT_8201cbbc == -1) {
    DAT_8201cbbc = FUN_8200e990(1);
  }
  *DAT_81c03320 = uVar1;
  FUN_8200b7c4(DAT_8201cbbc);
                    /* WARNING: Could not recover jumptable at 0x880619b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880619c0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_880619c0(void)

{
  FUN_8200ba10(DAT_8201cbbc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880619c4 (size 16 bytes)
 * Callees : FUN_8200ba10@0x8200ba10
 * -------------------------------------------------------------------------- */
void FUN_880619c4(void)

{
  FUN_8200ba10();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880619d8 (size 96 bytes)
 * Callees : FUN_82006e60@0x82006e60, FUN_88061980@0x88061980, FUN_880619c0@0x880619c0
 * -------------------------------------------------------------------------- */
void FUN_880619d8(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8239994f == '\0') {
    FUN_82006e60("view GDB");
  }
  if (DAT_8239994c == '\x01') {
    FUN_88061980();
    if (*(code **)(DAT_823999a4 + 0x2c) == (code *)0x0) {
      FUN_880619c0();
    }
    else {
      (**(code **)(DAT_823999a4 + 0x2c))(param_1,param_2,param_3);
      FUN_880619c0();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88061a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061a48 (size 180 bytes)
 * Callees : FUN_82014254@0x82014254, FUN_822f402c@0x822f402c, FUN_8806188c@0x8806188c, FUN_880618ec@0x880618ec, FUN_88061980@0x88061980, FUN_880619c0@0x880619c0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88061a48(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 3;
  if (param_1 < 8) {
    if (DAT_82399954 != param_1) {
      if ((DAT_823999a8 == 0) || (DAT_8239994f == '\0')) {
        FUN_82014254(2,param_1);
      }
      else if (param_1 == 0) {
        FUN_82014254(2,0);
        if (DAT_82399950 == '\0') {
          FUN_8806188c();
        }
        FUN_88061980();
        *(undefined4 *)(DAT_823999a4 + 0x2c) = 0;
        FUN_880619c0();
      }
      else {
        *(int *)(DAT_823999a4 + 0x2c) = DAT_823999a8;
        if (DAT_82399950 != '\0') {
          FUN_880618ec();
        }
        uVar2 = DAT_82399954;
        if (DAT_82399954 < param_1) {
          while (uVar2 = uVar2 + 1, uVar2 <= param_1) {
            FUN_82014254(2,uVar2);
            FUN_822f402c(0x14);
          }
        }
        else {
          while (uVar2 = uVar2 - 1, param_1 <= uVar2) {
            FUN_82014254(2,uVar2);
            FUN_822f402c(0x14);
          }
        }
      }
    }
    uVar1 = 0;
    DAT_82399954 = param_1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061b10 (size 214 bytes)
 * Callees : FUN_822ed2c8@0x822ed2c8, FUN_8803ca0c@0x8803ca0c, FUN_8803cb18@0x8803cb18, FUN_88061a48@0x88061a48
 * -------------------------------------------------------------------------- */
void FUN_88061b10(void)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  byte local_20 [8];
  int *local_18;
  
  FUN_8803cb18(local_20);
  DAT_8239995c = 0;
  DAT_82399960 = 0;
  DAT_82399964 = 0;
  DAT_82399968 = 0;
  DAT_82399970 = 0;
  DAT_82399974 = 0;
  DAT_82399988 = 0;
  DAT_8239998c = 0;
  DAT_82399984 = 0;
  DAT_8239997c = 0;
  DAT_82399978 = 0;
  DAT_82399980 = 0;
  DAT_8239996c = 0;
  DAT_82399990 = 0;
  DAT_82399994 = 0;
  DAT_82399998 = 0;
  DAT_8239999c = 0;
  DAT_823999a0 = 0;
  DAT_823999a4 = &DAT_8239995c;
  if ((local_20[0] < 3) && (iVar1 = (*(code *)(&DAT_8201cbb0)[local_20[0]])(), iVar1 != 0)) {
    DAT_8239994c = 1;
    DAT_823999a8 = DAT_823999a4[0xb];
LAB_88061bac:
    if (*DAT_823999a4 != 0) {
      FUN_88061a48(0);
      piVar2 = (int *)(*(code *)*DAT_823999a4)();
      if (piVar2 == (int *)0x0) {
        DAT_82399958 = 1;
        local_18 = piVar2;
        FUN_822ed2c8();
      }
    }
  }
  else {
    puVar4 = &DAT_8201cbb0;
    bVar3 = 0;
    do {
      local_18 = (int *)&DAT_823999a4;
      iVar1 = (*(code *)*puVar4)(DAT_823999a4);
      if (iVar1 != 0) {
        DAT_8239994c = 1;
        DAT_823999a8 = *(int *)(*local_18 + 0x2c);
        local_20[0] = bVar3;
        FUN_8803ca0c(local_20);
        goto LAB_88061bac;
      }
      bVar3 = bVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (bVar3 != 3);
  }
  DAT_8239994f = 1;
                    /* WARNING: Could not recover jumptable at 0x88061be2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c04 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061c04(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c08 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061c08(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c0c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061c0c(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c10 (size 14 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_88061c10(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_1 == 4) {
    uVar1 = DAT_823999f0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c24 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061c24(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c28 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061c28(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c2c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061c2c(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c30 (size 18 bytes)
 * Callees : FUN_88061844@0x88061844
 * -------------------------------------------------------------------------- */
void FUN_88061c30(undefined1 param_1)

{
  FUN_88061844(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c44 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061c44(undefined1 param_1)

{
  DAT_823999f0 = param_1;
  FUN_88061a48(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c48 (size 20 bytes)
 * Callees : FUN_88061a48@0x88061a48
 * -------------------------------------------------------------------------- */
void FUN_88061c48(void)

{
  undefined1 in_v0;
  
  DAT_823999f0 = in_v0;
  FUN_88061a48();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c60 (size 42 bytes)
 * Callees : FUN_88061760@0x88061760
 * -------------------------------------------------------------------------- */
void FUN_88061c60(undefined2 param_1)

{
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  local_10 = 0;
  local_e = 0;
  local_c = DAT_823999fc;
  local_a = DAT_823999fe;
  FUN_88061760(&local_10,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061c90 (size 24 bytes)
 * Callees : FUN_880618ec@0x880618ec, FUN_88061a48@0x88061a48
 * -------------------------------------------------------------------------- */
void FUN_88061c90(void)

{
  FUN_880618ec();
  FUN_88061a48(DAT_823999f0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061cac (size 22 bytes)
 * Callees : FUN_8806188c@0x8806188c, FUN_88061a48@0x88061a48
 * -------------------------------------------------------------------------- */
void FUN_88061cac(void)

{
  FUN_88061a48(0);
  FUN_8806188c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061cc4 (size 108 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_880619d8@0x880619d8
 * -------------------------------------------------------------------------- */
void FUN_88061cc4(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  uint local_20;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  
  if (DAT_823999f4 == (code *)0x0) {
    local_24 = DAT_823999fc;
    local_20 = (uint)DAT_82399a00;
    local_22 = DAT_823999fe;
    local_18 = param_4 + (1 - param_2);
    local_16 = param_5 + (1 - param_3);
    local_28 = param_1;
    local_1c = param_2;
    local_1a = param_3;
    while (iVar1 = FUN_880619d8(&local_28,param_2,param_3), iVar1 != 0) {
      FUN_8200ccd0(0x40);
    }
  }
  else {
    (*DAT_823999f4)(param_1,param_2,param_3,param_4,param_5);
  }
                    /* WARNING: Could not recover jumptable at 0x88061d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061d38 (size 96 bytes)
 * Callees : FUN_8200ccd0@0x8200ccd0, FUN_88061590@0x88061590
 * -------------------------------------------------------------------------- */
void FUN_88061d38(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_28;
  undefined2 local_24;
  undefined2 local_22;
  uint local_20;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  
  if (param_1 != 0) {
    local_24 = DAT_823999fc;
    local_20 = (uint)DAT_82399a00;
    local_22 = DAT_823999fe;
    local_18 = param_4 + (1 - param_2);
    local_16 = param_5 + (1 - param_3);
    local_28 = param_1;
    local_1c = param_2;
    local_1a = param_3;
    while (iVar1 = FUN_88061590(&local_28,param_2,param_3,1), iVar1 != 0) {
      FUN_8200ccd0(0x40);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88061d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061d9c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061d9c(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    FUN_880617fc(0);
    FUN_88061a48(DAT_823999f0);
  }
  else {
    FUN_88061a48(0);
    FUN_880617fc(1);
  }
                    /* WARNING: Could not recover jumptable at 0x88061dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061da0 (size 42 bytes)
 * Callees : FUN_880617fc@0x880617fc, FUN_88061a48@0x88061a48
 * -------------------------------------------------------------------------- */
void FUN_88061da0(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_880617fc(0);
    FUN_88061a48(DAT_823999f0);
  }
  else {
    FUN_88061a48(0);
    FUN_880617fc(1);
  }
                    /* WARNING: Could not recover jumptable at 0x88061dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061dec (size 40 bytes)
 * Callees : FUN_88061448@0x88061448
 * -------------------------------------------------------------------------- */
void FUN_88061dec(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823999f4 == 0) {
    DAT_823999f4 = param_1;
    *DAT_81c03320 = *DAT_81c03320;
    FUN_88061448(1);
  }
  else {
    *DAT_81c03320 = *DAT_81c03320;
  }
                    /* WARNING: Could not recover jumptable at 0x88061e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061e1c (size 68 bytes)
 * Callees : FUN_880617b4@0x880617b4, FUN_88061b10@0x88061b10, FUN_88061c60@0x88061c60
 * -------------------------------------------------------------------------- */
void FUN_88061e1c(undefined2 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823999f8 == '\0') {
    DAT_823999f8 = '\x01';
    DAT_823999f4 = 0;
    *DAT_81c03320 = *DAT_81c03320;
    FUN_88061b10();
    FUN_880617b4(&DAT_823999fc);
    FUN_88061c60(param_1);
  }
  else {
    *DAT_81c03320 = *DAT_81c03320;
  }
                    /* WARNING: Could not recover jumptable at 0x88061e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061e70 (size 16 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061e70(void)

{
  DAT_82399a4c = 0;
  DAT_82399a50 = 0;
  DAT_82399a54 = 0;
  DAT_82399a58 = 0;
  DAT_82399a60 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061e84 (size 22 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061e84(void)

{
  DAT_82399a2c = 0;
  DAT_82399a30 = 0;
  DAT_82399a34 = 0;
  DAT_82399a38 = 0;
  DAT_82399a3c = 0;
  DAT_82399a40 = 0;
  DAT_82399a44 = 0;
  DAT_82399a48 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061ea0 (size 18 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88061ea0(void)

{
  DAT_82399a10 = 0;
  DAT_82399a14 = 0;
  DAT_82399a18 = 0;
  DAT_82399a1c = 0;
  DAT_82399a20 = 0;
  DAT_82399a24 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061ec4 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88061ec4(void)

{
  return DAT_82399a04;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061edc (size 32 bytes)
 * Callees : FUN_8200b810@0x8200b810
 * -------------------------------------------------------------------------- */
undefined4 FUN_88061edc(int param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_18 = param_2;
  FUN_8200b810(&local_18,*(undefined1 *)(param_1 + 0x11),1);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88061efc (size 164 bytes)
 * Strings : pls view GDB
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88061efc(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 7) {
    if (4 < param_1) {
      DAT_82399a10 = &DAT_8215dea5;
      DAT_82399a14 = &DAT_8215de85;
      DAT_82399a18 = &DAT_8215de59;
      DAT_82399a1c = &DAT_8215ddf5;
      DAT_82399a20 = &DAT_8215d285;
      DAT_82399a24 = &DAT_8215dd91;
      DAT_82399a28 = &DAT_8215d289;
      goto LAB_88061f9a;
    }
    if (param_1 == 3) {
      DAT_82399a10 = &DAT_8215d195;
      DAT_82399a24 = &DAT_8215cda1;
      DAT_82399a14 = &DAT_8215cad1;
      DAT_82399a18 = &DAT_8215caa1;
      DAT_82399a1c = &DAT_8215d151;
      DAT_82399a20 = &DAT_8215c9f9;
      DAT_82399a28 = &DAT_8215c9fd;
      goto LAB_88061f9a;
    }
  }
  else {
    if (param_1 == 0xd) {
      DAT_82399a10 = &DAT_8215efc1;
      DAT_82399a18 = &DAT_8215e001;
      DAT_82399a14 = &DAT_8215e019;
      DAT_82399a1c = &DAT_8215ef65;
      DAT_82399a20 = &DAT_8215df69;
      DAT_82399a24 = &DAT_8215e891;
      DAT_82399a28 = &DAT_8215df6d;
      goto LAB_88061f9a;
    }
    if (param_1 == 0x1e) {
      DAT_82399a10 = &DAT_82339cf1;
      DAT_82399a1c = &DAT_82339ccd;
      DAT_82399a14 = &DAT_82337239;
      DAT_82399a18 = &DAT_82337221;
      DAT_82399a20 = &DAT_82335d25;
      DAT_82399a24 = &DAT_82339729;
      DAT_82399a28 = &DAT_82335d29;
      goto LAB_88061f9a;
    }
  }
  FUN_82006e60("pls view GDB");
LAB_88061f9a:
                    /* WARNING: Could not recover jumptable at 0x88061f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062018 (size 44 bytes)
 * Strings : pls view GDB
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_88062018(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 - 0x18U < 9) && ((1 << (param_1 - 0x18U & 0x1f) & 0x193U) != 0)) {
    DAT_82399a48 = &DAT_82165f71;
  }
  else {
    FUN_82006e60("pls view GDB");
  }
                    /* WARNING: Could not recover jumptable at 0x88062040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062050 (size 58 bytes)
 * Strings : pls view GDB
 * Callees : FUN_82006e60@0x82006e60, FUN_88061efc@0x88061efc, FUN_88062018@0x88062018
 * -------------------------------------------------------------------------- */
void FUN_88062050(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 2) {
    FUN_88062018(param_2);
  }
  else if (param_1 == 10) {
    FUN_82006e60("pls view GDB");
  }
  else if (param_1 == 1) {
    FUN_88061efc();
  }
  DAT_82399a04 = param_1;
                    /* WARNING: Could not recover jumptable at 0x88062086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062094 (size 154 bytes)
 * Callees : FUN_8213c1b8@0x8213c1b8, FUN_82142414@0x82142414, FUN_82154498@0x82154498, FUN_822f41a8@0x822f41a8, FUN_8235de58@0x8235de58, FUN_8235df34@0x8235df34, FUN_8235df54@0x8235df54, FUN_880536b4@0x880536b4
 * -------------------------------------------------------------------------- */
void FUN_88062094(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  FUN_880536b4(&DAT_82399a64,0x10);
  FUN_880536b4(&DAT_82399a74,0x10);
  uVar1 = FUN_8806e484();
  uVar2 = FUN_8806e488();
  FUN_8235df34(uVar1,uVar2);
  uVar1 = FUN_8806e48c();
  DAT_82399a08 = FUN_8235df54(uVar1);
switchD_880620fc_caseD_4:
  DAT_82399a74 = (undefined4 *)0x0;
  uVar1 = FUN_8235de58(5);
  FUN_822f41a8(uVar1,&DAT_82399a74,0xffffffff);
  uVar1 = FUN_88061ec4();
  switch(uVar1) {
  case 1:
    pcVar3 = DAT_82399a24;
    puVar4 = DAT_82399a74;
    break;
  case 2:
    pcVar3 = DAT_82399a48;
    puVar4 = &DAT_82399a74;
    break;
  case 3:
  case 0xc:
    FUN_82142414(DAT_82399a74);
  default:
    goto switchD_880620fc_caseD_4;
  case 5:
  case 9:
    goto switchD_880620fc_caseD_5;
  }
  (*pcVar3)(puVar4);
  goto switchD_880620fc_caseD_4;
switchD_880620fc_caseD_5:
  FUN_82154498(&DAT_82399a74);
  FUN_8213c1b8(&DAT_82399a74);
  goto switchD_880620fc_caseD_4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806215c (size 58 bytes)
 * Callees : FUN_880537c4@0x880537c4, FUN_88061e70@0x88061e70, FUN_88061e84@0x88061e84, FUN_88061ea0@0x88061ea0
 * -------------------------------------------------------------------------- */
void FUN_8806215c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82399a04 == 2) {
    FUN_88061e84();
  }
  else if (DAT_82399a04 == 3) {
    FUN_88061e70();
  }
  else if (DAT_82399a04 == 1) {
    FUN_88061ea0();
  }
  DAT_82399a04 = 0;
  FUN_880537c4();
                    /* WARNING: Could not recover jumptable at 0x88062192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806219c (size 60 bytes)
 * -------------------------------------------------------------------------- */
int FUN_8806219c(uint param_1,uint param_2,uint param_3)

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
 * Address : 0x880621d8 (size 28 bytes)
 * -------------------------------------------------------------------------- */
int FUN_880621d8(byte param_1)

{
  char cVar1;
  
  if (param_1 < 10) {
    cVar1 = param_1 + 0x30;
  }
  else {
    cVar1 = param_1 + 0x37;
  }
  return (int)cVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880621f4 (size 76 bytes)
 * Callees : FUN_880621d8@0x880621d8
 * -------------------------------------------------------------------------- */
void FUN_880621f4(byte *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  for (iVar2 = 0; iVar2 < (int)((param_3 & 0xff) - 1); iVar2 = iVar2 + 1) {
    uVar1 = FUN_880621d8(*param_1 >> 4);
    *param_2 = uVar1;
    uVar1 = FUN_880621d8(*param_1 & 0xf);
    param_2[1] = uVar1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 2;
  }
  *param_2 = 0;
                    /* WARNING: Could not recover jumptable at 0x8806223c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062240 (size 296 bytes)
 * Callees : FUN_81c0603c@0x81c0603c, FUN_81c0628c@0x81c0628c, FUN_8200a1d0@0x8200a1d0
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880622ee) */

void FUN_88062240(uint param_1,ushort param_2,undefined4 param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  byte local_4d;
  byte *local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined1 local_44;
  undefined1 local_40;
  undefined1 local_3c;
  byte local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  byte local_34 [28];
  uint local_18;
  undefined1 *local_14;
  
  local_18 = param_1 & 0xffff;
  local_34[0x18] = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0;
  local_34[0xc] = 0;
  local_34[0xd] = 0;
  local_34[0xe] = 0;
  local_34[0xf] = 0;
  local_34[0x10] = 0;
  local_34[0x11] = 0;
  local_34[0x12] = 0;
  local_34[0x13] = 0;
  local_34[0x14] = 0;
  local_34[0x15] = 0;
  local_34[0x16] = 0;
  local_34[0x17] = 0;
  uVar1 = 0;
  do {
    uVar2 = DAT_8201cc44 >> 1;
    DAT_8201cc44 = (DAT_8201cc44 >> 4 & 1 ^
                   DAT_8201cc44 >> 5 & 1 ^ DAT_8201cc44 & 1 ^ DAT_8201cc44 >> 0x1f) << 0x1f | uVar2;
    uVar4 = (uVar1 & 0xffff) >> 3;
    uVar3 = uVar1 & 7;
    uVar1 = uVar1 + 1;
    local_34[uVar4] = (byte)((uVar2 & 1) << uVar3) | local_34[uVar4];
  } while (uVar1 != 200);
  local_14 = &local_50;
  FUN_81c0628c(0,local_18);
  if ((DAT_8239b685 & 3) == 0) {
    local_4e = 3;
    local_4c = local_34;
    local_50 = 4;
    local_4f = param_4;
    local_4d = DAT_8239b685 & 3;
    FUN_81c0603c(local_14);
  }
  DAT_8239b685 = (byte)((DAT_8239b685 + 1) % 0x33);
  local_48 = (undefined2)local_18;
  if ((param_2 & 0x3ff) < 5) {
    local_46 = 0;
  }
  else {
    local_46 = 0x753;
  }
  local_3b = DAT_8239b685 & 3;
  local_3c = 0;
  local_39 = 0;
  if ((param_2 & 0x3ff) < 5) {
    local_38 = 0xf;
  }
  else {
    local_38 = 1;
  }
  local_44 = 4;
  local_40 = 0;
  local_3a = param_4;
  FUN_8200a1d0(&local_48,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062370 (size 368 bytes)
 * Callees : FUN_81c0603c@0x81c0603c, FUN_81c0628c@0x81c0628c, FUN_81c06a30@0x81c06a30
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88062440) */

void FUN_88062370(uint param_1,byte param_2,undefined4 param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  byte local_4d;
  byte *local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined1 local_44;
  byte local_40;
  char local_3f;
  char local_3e;
  char local_3d;
  undefined1 local_3c;
  byte local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  byte local_34 [28];
  uint local_18;
  
  local_34[0x18] = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0;
  local_34[0xc] = 0;
  local_34[0xd] = 0;
  local_34[0xe] = 0;
  local_34[0xf] = 0;
  local_34[0x10] = 0;
  local_34[0x11] = 0;
  local_34[0x12] = 0;
  local_34[0x13] = 0;
  local_34[0x14] = 0;
  local_34[0x15] = 0;
  local_34[0x16] = 0;
  local_34[0x17] = 0;
  uVar1 = 0;
  do {
    uVar2 = DAT_8201cc44 >> 1;
    DAT_8201cc44 = (DAT_8201cc44 >> 4 & 1 ^
                   DAT_8201cc44 >> 5 & 1 ^ DAT_8201cc44 & 1 ^ DAT_8201cc44 >> 0x1f) << 0x1f | uVar2;
    uVar3 = (uVar1 & 0xffff) >> 3;
    uVar4 = uVar1 & 7;
    uVar1 = uVar1 + 1;
    local_34[uVar3] = (byte)((uVar2 & 1) << uVar4) | local_34[uVar3];
  } while (uVar1 != 200);
  local_18 = param_1 & 0xffff;
  FUN_81c0628c(0,param_1 & 0xffff);
  if ((DAT_8239b685 & 3) == 0) {
    local_4e = 3;
    local_4c = local_34;
    local_50 = 4;
    local_4f = param_4;
    local_4d = DAT_8239b685 & 3;
    FUN_81c0603c(&local_50);
  }
  local_48 = (undefined2)local_18;
  if (param_2 < 0x40) {
    local_46 = 0x753;
  }
  else {
    local_46 = 0;
  }
  DAT_8239b685 = (byte)((DAT_8239b685 + 1) % 0x33);
  local_3c = 0;
  local_3b = DAT_8239b685 & 3;
  local_39 = 0;
  if (param_2 < 0x40) {
    local_38 = 1;
  }
  else {
    local_38 = 0xf;
  }
  local_44 = 4;
  if ((param_2 & 0xc0) == 0x40) {
    local_40 = param_2 & 0x3f;
    local_3f = local_40 + 4;
    local_3e = local_40 + 8;
    local_3d = local_40 + 0xc;
  }
  else if ((param_2 & 0xc0) == 0x80) {
    local_40 = param_2 & 0x3f;
    local_3f = local_40 + 1;
    local_3e = local_40 + 8;
    local_3d = local_40 + 0xf;
  }
  else {
    local_40 = param_2;
  }
  local_3a = param_4;
  FUN_81c06a30(&local_48);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880624e8 (size 290 bytes)
 * Callees : FUN_81c0628c@0x81c0628c, FUN_81c06364@0x81c06364
 * -------------------------------------------------------------------------- */
void FUN_880624e8(short *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  code *UNRECOVERED_JUMPTABLE;
  short sVar6;
  int iVar7;
  
  pbVar5 = &DAT_8239b68c;
  sVar6 = param_1[2];
  (&DAT_8239b68c)[DAT_8239b688] = (char)sVar6;
  puVar1 = &DAT_8239b694;
  (&DAT_8239b694)[DAT_8239b688] = (ushort)*(byte *)((int)param_1 + 3);
  if (DAT_8239b686 == '\0') {
    *(char *)(DAT_82395c40 + 0x54) = (char)sVar6;
    uVar2 = (ushort)*(byte *)((int)param_1 + 3);
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
    do {
      uVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      uVar3 = uVar3 + uVar2;
      uVar4 = uVar4 + *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (puVar1 != (ushort *)&DAT_8239b6a4);
    *(char *)(DAT_82395c40 + 0x54) = (char)(uVar4 >> 3);
    uVar2 = (ushort)((uVar3 & 0x7ffff) >> 3);
  }
  *(ushort *)(DAT_82395c40 + 0x50) = uVar2;
  DAT_8239b688 = DAT_8239b688 + 1;
  if (DAT_8239b688 == 8) {
    DAT_8239b688 = 0;
    DAT_8239b686 = '\x01';
  }
  *(ushort *)(DAT_82395c40 + 0x44) =
       *(short *)(DAT_82395c40 + 0x44) + (ushort)*(byte *)((int)param_1 + 3);
  *(uint *)(DAT_82395c40 + 0x48) =
       (uint)*(byte *)((int)param_1 + 3) * (int)(char)param_1[1] + *(int *)(DAT_82395c40 + 0x48);
  iVar7 = (uint)*(byte *)((int)param_1 + 3) * (int)*param_1;
  *(int *)(DAT_82395c40 + 0x4c) = iVar7 + *(int *)(DAT_82395c40 + 0x4c);
  if ((ushort)DAT_82016de1 <= *(ushort *)(DAT_82395c40 + 0x44)) {
    if (*(ushort *)(DAT_82395c40 + 0x44) == 0) {
      trap(7);
    }
    else {
      iVar7 = *(int *)(DAT_82395c40 + 0x48) / (int)(uint)*(ushort *)(DAT_82395c40 + 0x44);
    }
    sVar6 = (short)iVar7;
    FUN_81c06364((int)(char)iVar7);
    if (*(ushort *)(DAT_82395c40 + 0x44) == 0) {
      trap(7);
    }
    else {
      sVar6 = (short)(*(int *)(DAT_82395c40 + 0x4c) / (int)(uint)*(ushort *)(DAT_82395c40 + 0x44));
    }
    FUN_81c0628c((int)sVar6,DAT_82396142);
    *(undefined2 *)(DAT_82395c40 + 0x44) = 0;
    *(undefined4 *)(DAT_82395c40 + 0x48) = 0;
    *(undefined4 *)(DAT_82395c40 + 0x4c) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x88062606. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806262c (size 360 bytes)
 * Callees : FUN_81c05ac4@0x81c05ac4, FUN_81c06120@0x81c06120, FUN_81c062dc@0x81c062dc, FUN_81c07118@0x81c07118, FUN_81c074e8@0x81c074e8, FUN_880621f4@0x880621f4, FUN_880624e8@0x880624e8
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880626a4) */
/* WARNING: Removing unreachable block (ram,0x880626b2) */

void FUN_8806262c(void)

{
  char *pcVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  char local_60 [8];
  byte local_58;
  undefined4 local_54 [2];
  undefined1 auStack_4c [52];
  int *local_18;
  char *local_14;
  
  if (DAT_8239b6b4 == '\0') {
    if (*(short *)(DAT_82395c40 + 0x42) != 0) {
      FUN_81c062dc(*(undefined2 *)(DAT_82395c40 + 0x42));
      *(undefined2 *)(DAT_82395c40 + 0x42) = 0;
    }
    DAT_8239b6af = 0;
    DAT_8239b6b0 = 0;
    DAT_8239b6ac = 0;
    DAT_8239b6a8 = DAT_82396142;
    DAT_8239b6ae = DAT_82396145;
    DAT_8239b6b2 = *(byte *)(DAT_82395c40 + 0x3a) & 7;
    cVar2 = '\x01';
    DAT_8239b6b3 = 1;
    pcVar1 = &DAT_8239b6b4;
  }
  else {
    if (DAT_8239b6b4 != '\x01') {
      return;
    }
    uVar4 = (int)(*(byte *)(DAT_82395c40 + 0x41) - 1) / 10 & 0xff;
    uVar5 = (uint)*(byte *)(DAT_82395c40 + 0x41) % 10;
    pbVar3 = (byte *)(DAT_8201cc40 + uVar5);
    if (((*pbVar3 & 4) != 0) && (uVar4 == 0)) {
      DAT_8239b6aa = *(undefined2 *)(DAT_82395c40 + 0x42);
      DAT_8239b6b1 = *pbVar3 & 3;
      DAT_8239b6ae = DAT_82396145;
      if (DAT_8239b6b1 == 3) {
        DAT_8239b6a4 = '\x01';
      }
      DAT_8239b6a5 = DAT_8239b6a5 | 1;
      FUN_81c07118(&DAT_8239b6a8);
    }
    if ((DAT_8239b6a5 & 4) != 0) {
      do {
      } while (DAT_8239b684 == '\0');
      local_14 = local_60;
      FUN_81c05ac4(0,DAT_82396142,local_14);
      FUN_880624e8(local_14);
    }
    if ((((*(char *)(DAT_82395c40 + 0x41) != '2') && ((*(byte *)(DAT_8201cc40 + uVar5) & 0x20) != 0)
         ) && (DAT_8239b6a4 != '\0')) && (uVar4 == 0)) {
      local_14 = (char *)0xff;
      local_18 = &DAT_82395c40;
      FUN_81c06120(DAT_8239b6b0,0,local_60);
      *(byte *)(*local_18 + 0x52) = (byte)local_14 & local_58;
      if (local_60[0] == '\0') {
        FUN_880621f4(local_54[0],auStack_4c,0x17);
        FUN_81c074e8(local_54);
      }
    }
    pcVar1 = (char *)&DAT_8239b6a5;
    cVar2 = DAT_8239b6a5 << 1;
  }
  *pcVar1 = cVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880627b4 (size 774 bytes)
 * Strings : Fch found for 0x%x Qb %i Sch expected in %i frames | Sch found on 0x%x. Bsic %i T3 %i TOf=%d FOf=%d
 * Callees : FUN_81c05ce8@0x81c05ce8, FUN_81c05e08@0x81c05e08, FUN_81c0628c@0x81c0628c, FUN_81c06c70@0x81c06c70, FUN_81c07274@0x81c07274, FUN_81c0730c@0x81c0730c, FUN_81e035c0@0x81e035c0, FUN_8200d85c@0x8200d85c
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880629e8) */
/* WARNING: Removing unreachable block (ram,0x88062872) */

uint FUN_880627b4(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short local_50 [2];
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  char local_48;
  short asStack_44 [10];
  uint local_30;
  undefined4 *local_2c;
  int *local_28;
  undefined4 *local_24;
  byte *local_20;
  int local_18;
  
  FUN_81e035c0(asStack_44,&DAT_8808dfb8,0x10);
  uVar2 = (uint)DAT_8239b700;
  uVar5 = (uVar2 & 7) << 4;
  if (uVar2 == 1) {
    DAT_8239b6fd = DAT_8239b6fd + 1;
    DAT_8239b700 = 2;
  }
  else if (uVar2 == 0) {
    uVar4 = (uint)DAT_8239b6ff;
    DAT_8239b6ff = DAT_8239b6ff + 1;
    local_20 = (byte *)&DAT_82395c44;
    local_24 = (undefined4 *)uVar2;
    FUN_81c0628c((int)asStack_44[uVar4],DAT_82396142);
    DAT_8239b6f4 = *(undefined2 *)((int)local_20 + 0x4fe);
    DAT_8239b6f8 = *(undefined1 *)((int)local_20 + 0x501);
    DAT_8239b6f6 = 0x1117 - DAT_82016de2;
    FUN_81c0730c();
    DAT_8239b6fd = (byte)local_24;
    DAT_8239b700 = 1;
    DAT_8239b6fe = DAT_8239b6fd;
  }
  else if (uVar2 == 2) {
    iVar3 = FUN_81c05ce8(0,&DAT_8239b6f0);
    DAT_8239b6fe = (byte)iVar3;
    if (iVar3 == 0) {
      DAT_8239b6fd = DAT_8239b6fd + 1;
    }
    else {
      local_18 = (DAT_8239b6f2 * 4 - (uint)DAT_82016de2) + 0x1117;
      local_24 = (undefined4 *)0xffff;
      local_20 = &DAT_8239b6fd;
      local_30 = local_18 / 5000 & 0xffff;
      FUN_81c06c70(0);
      puVar1 = DAT_82395c40;
      *(ushort *)((int)DAT_82395c40 + 0x42) =
           (short)local_30 * -5000 + (short)local_18 & (ushort)local_24;
      DAT_8239b6f6 = *(short *)((int)puVar1 + 0x42);
      local_2c = &DAT_82395c44;
      local_28 = (int *)&DAT_82395c40;
      FUN_81c0628c((int)DAT_8239b6f0,(uint)DAT_82396142 & (uint)local_24);
      uVar2 = (local_30 - *local_20) + 10;
      DAT_8239b6fc = (char)uVar2;
      FUN_8200d85c(0x1c00003,"Fch found for 0x%x Qb %i Sch expected in %i frames\n",
                   (uint)*(ushort *)((int)local_2c + 0x4fe) & (uint)local_24,
                   (uint)*(ushort *)(*local_28 + 0x42) & (uint)local_24,uVar2 & 0xff);
      FUN_81c06c70(0);
      DAT_8239b700 = 3;
    }
    if (0xc < DAT_8239b6fd) {
      FUN_81c06c70(0);
      DAT_8239b700 = 0;
    }
  }
  else if (uVar2 == 3) {
    if (DAT_8239b6fc != '\x01') {
      uVar4 = 0xe;
      uVar2 = (uint)DAT_8239b6eb << 1;
      DAT_8239b6fc = DAT_8239b6fc + -1;
      goto LAB_88062aac;
    }
    if (DAT_8239b6ed == '\0') {
      local_24 = (undefined4 *)&DAT_8239b6fc;
      local_20 = (byte *)&DAT_8239b6ed;
      DAT_8239b6fc = DAT_8239b6fc + -1;
      FUN_81c07274(&DAT_8239b6f4,0);
      *local_20 = 1;
      DAT_8239b6eb = DAT_8239b6eb + 1;
      *(undefined1 *)local_24 = 3;
    }
    else {
      DAT_8239b6fc = '\b';
      local_20 = (byte *)&DAT_8239b6ed;
      DAT_8239b6ec = FUN_81c05e08(DAT_8239b6f9 & 1,local_50);
      *local_20 = 0;
    }
    if (DAT_8239b6ec != '\0') {
      local_30 = ((local_4a & 3) << 1 | local_49 & 1) * 10 + 1;
      local_28 = (int *)(local_4a >> 2 & 0x1f);
      *(byte *)((int)DAT_82395c40 + 0x3a) = local_4c >> 2;
      local_20 = (byte *)0xff;
      iVar3 = FUN_8806219c((local_4c & 3) << 9 | (uint)local_4b << 1 | (uint)(local_4a >> 7),
                           local_28,local_30);
      DAT_82395c40[0xf] = iVar3 + 2;
      *(byte *)(DAT_82395c40 + 0x10) = (byte)((int)((int)local_28 + 2U) % 0x1a) & (byte)local_20;
      *(byte *)((int)DAT_82395c40 + 0x41) = (char)local_30 + 2U & (byte)local_20;
      *DAT_82395c40 = 9;
      local_24 = &DAT_82395c44;
      FUN_8200d85c(3,"Sch found on 0x%x. Bsic %i T3 %i TOf=%d FOf=%d\n",DAT_82396142,
                   (uint)*(byte *)((int)DAT_82395c40 + 0x3a) & (uint)local_20,
                   (uint)*(byte *)((int)DAT_82395c40 + 0x41) & (uint)local_20,(int)local_48,
                   (int)local_50[0]);
      FUN_81c0628c((int)local_50[0],*(undefined2 *)((int)local_24 + 0x4fe));
      *(short *)((int)DAT_82395c40 + 0x42) = *(short *)((int)DAT_82395c40 + 0x42) + (short)local_48;
    }
    uVar2 = (DAT_8239b6eb & 7) << 1;
    uVar5 = uVar2 | 0x30;
    if (DAT_8239b6ec == '\0') {
      if (DAT_8239b6eb != 3) goto LAB_88062aa2;
    }
    else {
      uVar5 = uVar2 | 0x31;
    }
    DAT_8239b700 = 0;
    DAT_8239b6ff = 0;
    DAT_8239b6ed = '\0';
    DAT_8239b6eb = 0;
    DAT_8239b6ec = '\0';
  }
LAB_88062aa2:
  uVar2 = (uint)DAT_8239b700 << 7;
  uVar4 = 0x380;
LAB_88062aac:
                    /* WARNING: Treating indirect jump as return */
  return uVar2 & uVar4 | uVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062b00 (size 286 bytes)
 * Callees : FUN_81c05ac4@0x81c05ac4, FUN_81c05f34@0x81c05f34, FUN_81c07118@0x81c07118, FUN_81c073c0@0x81c073c0, FUN_82009660@0x82009660
 * -------------------------------------------------------------------------- */
undefined4
FUN_88062b00(ushort param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
            undefined1 *param_5,undefined1 *param_6)

{
  byte bVar1;
  short sVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [4];
  undefined1 local_24;
  undefined2 *local_20;
  short *local_1c;
  uint local_18;
  uint local_14;
  
  local_14 = (uint)param_1;
  DAT_8239b712 = (DAT_82016de2 + 0x1f0) * 4;
  DAT_8239b714 = 0xff;
  DAT_8239b715 = 1;
  DAT_8239b710 = param_1;
  *(byte *)(DAT_82395c40 + 0x55) = *(byte *)(DAT_82395c40 + 0x55) | 1;
  DAT_8239b70b = 0;
  DAT_8239b70c = 0;
  DAT_8239b708 = 0;
  DAT_8239b70e = 0;
  DAT_8239b70f = 1;
  DAT_8239b706 = 0;
  DAT_8239b70d = 0;
  local_1c = &DAT_82016de2;
  local_18 = 1;
  local_20 = &DAT_8239b710;
  DAT_8239b704 = param_1;
  DAT_8239b70a = param_3;
  FUN_81c07118();
  FUN_81c073c0(local_20);
  puVar3 = local_20;
  uVar6 = 0;
  if ((*(byte *)(DAT_82395c40 + 0x55) >> 2 & local_18) != 0) {
    bVar1 = *(byte *)(DAT_82395c40 + 0x66);
    sVar2 = *local_1c;
    *local_20 = (short)local_14;
    *(char *)((int)local_20 + 5) = (char)local_18;
    local_20[1] = (sVar2 + 0x1f0) * 4;
    local_20 = (undefined2 *)(uint)bVar1;
    uVar4 = FUN_81c05f34(puVar3);
    *param_5 = uVar4;
    FUN_81c05ac4(0,local_14,auStack_28);
    *param_6 = local_24;
    FUN_82009660(DAT_82395c40 + (((uint)local_20 & 0x1f) + 0x30) * 2 + 8,
                 DAT_82395c40 + (((uint)local_20 & 0x1f) + 0x50) * 2 + 8);
    cVar5 = ' ';
    if (*(byte *)(DAT_82395c40 + 0x66) < 0x3f) {
      cVar5 = *(char *)(DAT_82395c40 + 0x66) + '\x01';
    }
    *(char *)(DAT_82395c40 + 0x66) = cVar5;
    uVar6 = 1;
  }
  *(char *)(DAT_82395c40 + 0x55) = *(char *)(DAT_82395c40 + 0x55) << 1;
                    /* WARNING: Treating indirect jump as return */
  return uVar6;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062c30 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88062c30(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 != '\x01') {
    if (param_1 == '\0') {
      uVar1 = 5;
      goto LAB_88062c58;
    }
    if ((param_1 != '\x02') && (param_1 == '\x03')) {
      uVar1 = 10;
      goto LAB_88062c58;
    }
  }
  uVar1 = 6;
LAB_88062c58:
  FUN_8200a2f0(2,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062c34 (size 48 bytes)
 * Callees : FUN_8200a2f0@0x8200a2f0
 * -------------------------------------------------------------------------- */
void FUN_88062c34(void)

{
  int in_v0;
  undefined4 uVar1;
  
  if (in_v0 != 1) {
    if (in_v0 == 0) {
      uVar1 = 5;
      goto LAB_88062c58;
    }
    if ((in_v0 != 2) && (in_v0 == 3)) {
      uVar1 = 10;
      goto LAB_88062c58;
    }
  }
  uVar1 = 6;
LAB_88062c58:
  FUN_8200a2f0(2,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062c64 (size 236 bytes)
 * Callees : FUN_81c05ce8@0x81c05ce8, FUN_81c06c70@0x81c06c70, FUN_81c0730c@0x81c0730c, FUN_88062c30@0x88062c30
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88062d20) */

void FUN_88062c64(char param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,int *param_5
                 )

{
  int iVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar3 = DAT_8239b6ea;
  if (param_1 == '\0') {
    if (DAT_8239b6ea == '\x01') {
      DAT_8239b6ea = '\x02';
      DAT_8239b6e8 = DAT_8239b6e8 + '\x01';
    }
    else if (DAT_8239b6ea == '\0') {
      DAT_8239b6e2 = 0x1117 - DAT_82016de2;
      DAT_8239b6e0 = param_2;
      DAT_8239b6e4 = param_4;
      FUN_81c0730c();
      DAT_8239b6e8 = cVar3;
      DAT_8239b6e9 = cVar3;
      DAT_8239b6ea = '\x01';
    }
    else if (DAT_8239b6ea == '\x02') {
      iVar1 = FUN_81c05ce8(0,&DAT_8239b6dc);
      DAT_8239b6e9 = (char)iVar1;
      if (iVar1 == 0) {
        cVar3 = DAT_8239b6e8 + '\x01';
        bVar4 = DAT_8239b6e8 + 1;
        DAT_8239b6e8 = cVar3;
        if (0xc < bVar4) {
          FUN_81c06c70(0);
          DAT_8239b6ea = '\0';
          DAT_8239b6e8 = '\0';
        }
      }
      else {
        FUN_81c06c70(0);
        iVar1 = DAT_8239b6b8 + 1;
        piVar2 = &DAT_8239b6bc;
        (&DAT_8239b6bc)[DAT_8239b6b8] = (int)DAT_8239b6dc;
        DAT_8239b6b8 = iVar1;
        if (iVar1 == 8) {
          iVar1 = 0;
          do {
            iVar5 = *piVar2;
            piVar2 = piVar2 + 1;
            iVar1 = iVar1 + iVar5;
          } while (piVar2 != (int *)&DAT_8239b6dc);
          *param_5 = iVar1 / 8;
          DAT_8239b6b8 = 0;
        }
      }
    }
  }
  else {
    DAT_8239b6ea = '\0';
    FUN_88062c30(param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x88062d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062d74 (size 28 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88062d74(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_8239cf60 + param_1 * 0x20;
  *(undefined1 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x16) = 0;
  *(undefined2 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x15) = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062d94 (size 56 bytes)
 * Callees : FUN_88062d74@0x88062d74
 * -------------------------------------------------------------------------- */
void FUN_88062d94(void)

{
  char *pcVar1;
  int iVar2;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = 0;
  iVar2 = DAT_8239cf60;
  do {
    if (DAT_8239cf64 <= uVar3) {
LAB_88062dc2:
                    /* WARNING: Could not recover jumptable at 0x88062dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    pcVar1 = (char *)(iVar2 + 0x14);
    iVar2 = iVar2 + 0x20;
    if (*pcVar1 == '\0') {
      FUN_88062d74(uVar3);
      goto LAB_88062dc2;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88062dd4 (size 44 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88062dd4(byte param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(DAT_8239cf60 + (uint)param_1 * 0x20);
  *param_2 = *puVar2;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar2 + 1);
  *(undefined1 *)(param_2 + 4) = *(undefined1 *)((int)puVar2 + 7);
  uVar3 = puVar2[4];
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(puVar2 + 3);
  *(byte *)((int)param_2 + 6) = param_1;
  uVar1 = *(undefined2 *)(puVar2 + 7);
  param_2[3] = uVar3;
  *(undefined2 *)((int)param_2 + 0x12) = uVar1;
  *(undefined1 *)((int)param_2 + 0x11) = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062e04 (size 166 bytes)
 * Callees : FUN_8221f258@0x8221f258, FUN_822f89a0@0x822f89a0, FUN_822f89b0@0x822f89b0, FUN_88062d74@0x88062d74
 * -------------------------------------------------------------------------- */
void FUN_88062e04(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_8221f258();
  DAT_8239cf64 = *(byte *)(iVar1 + 0x60);
  DAT_8239cf65 = *(byte *)(iVar1 + 0x61);
  if (param_1 == '\x01') {
    DAT_8239cf60 = FUN_822f89b0((uint)DAT_8239cf64 << 5);
    DAT_82376000 = FUN_822f89b0((uint)DAT_8239cf65 * 0x24);
    DAT_82376008 = FUN_822f89b0((uint)DAT_8239cf65 << 6);
    DAT_82376004 = FUN_822f89b0((uint)DAT_8239cf65 << 4);
  }
  iVar1 = 0;
  while( true ) {
    if ((int)(uint)DAT_8239cf64 <= iVar1) break;
    FUN_88062d74(iVar1);
    iVar1 = iVar1 + 1;
  }
  if (param_1 == '\x02') {
    FUN_822f89a0(DAT_8239cf60);
    DAT_8239cf60 = 0;
    FUN_822f89a0(DAT_82376000);
    DAT_82376000 = 0;
    FUN_822f89a0(DAT_82376008);
    DAT_82376008 = 0;
    FUN_822f89a0(DAT_82376004);
    DAT_82376004 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x88062ea6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062ec4 (size 110 bytes)
 * Callees : FUN_822f8ba4@0x822f8ba4, FUN_88062dd4@0x88062dd4
 * -------------------------------------------------------------------------- */
void FUN_88062ec4(undefined4 param_1,undefined4 param_2,char param_3,undefined1 param_4)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_30 [17];
  undefined1 local_1f;
  
  iVar3 = DAT_8239cf60;
  for (uVar2 = 0; uVar2 < DAT_8239cf64; uVar2 = uVar2 + 1) {
    pcVar1 = (char *)(iVar3 + 7);
    iVar3 = iVar3 + 0x20;
    if (*pcVar1 == param_3) goto LAB_88062ef8;
  }
  uVar2 = 0xff;
LAB_88062ef8:
  if (uVar2 != 0xff) {
    FUN_88062dd4(uVar2 & 0xff,auStack_30);
    local_1f = param_4;
    FUN_822f8ba4(0x1204,0x12,2,0x1c,auStack_30);
  }
                    /* WARNING: Could not recover jumptable at 0x88062f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88062f3c (size 186 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8221f258@0x8221f258, FUN_82230afc@0x82230afc, FUN_822f8ba4@0x822f8ba4, FUN_88062d94@0x88062d94, FUN_88062dd4@0x88062dd4
 * -------------------------------------------------------------------------- */
undefined4
FUN_88062f3c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            ushort param_6)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined1 auStack_40 [17];
  undefined1 local_2f;
  uint local_20;
  uint local_1c;
  int *local_18;
  
  local_18 = (int *)(uint)param_6;
  local_20 = param_1 & 0xff;
  local_1c = param_5 & 0xff;
  local_res4 = param_2;
  local_res8 = param_3;
  uVar2 = FUN_88062d94();
  iVar3 = DAT_8239cf60 + uVar2 * 0x20;
  *(undefined1 *)(iVar3 + 0x14) = 1;
  *(char *)(iVar3 + 7) = (char)local_1c;
  *(undefined1 *)(iVar3 + 6) = (undefined1)local_20;
  *(short *)(iVar3 + 0x1c) = (short)local_18;
  local_18 = &DAT_8239cf60;
  local_1c = uVar2;
  FUN_81e035c0(iVar3,&local_res4,6);
  iVar3 = *local_18 + uVar2 * 0x20;
  *(undefined4 *)(iVar3 + 8) = 1;
  *(undefined1 *)(iVar3 + 0x15) = 0;
  uVar1 = DAT_8239cf66;
  *(undefined4 *)(iVar3 + 0x10) = DAT_8239cf68;
  *(undefined2 *)(iVar3 + 0xc) = uVar1;
  FUN_88062dd4(local_1c & 0xff,auStack_40);
  local_2f = 0;
  FUN_822f8ba4(0x1201,0x12,2,0x1c,auStack_40);
  local_18 = (int *)(uint)DAT_8239cf6c;
  if (local_18 != (int *)0x0) {
    iVar3 = FUN_8221f258();
    FUN_82230afc(local_res4,local_res8,local_18,*(undefined2 *)(iVar3 + 0x62),0x12);
    DAT_8239cf6c = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063008 (size 188 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8221f258@0x8221f258, FUN_8222f808@0x8222f808, FUN_8222fc44@0x8222fc44, FUN_82230afc@0x82230afc, FUN_822f8ba4@0x822f8ba4
 * -------------------------------------------------------------------------- */
void FUN_88063008(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint local_184;
  char local_180 [8];
  uint local_178 [88];
  uint local_18;
  
  FUN_81e038f0(&local_184,0,0x16c);
  FUN_8222f808(param_1,&local_184);
  uVar4 = 0;
  puVar1 = local_178;
  uVar3 = 0;
  do {
    if (local_184 <= uVar3) {
      if (uVar4 == 0) {
        FUN_822f8ba4(0x1201,0x12,2,0x1c);
      }
      else {
        cVar5 = '\0';
LAB_88063068:
        local_18 = uVar4;
        iVar2 = FUN_8221f258();
        FUN_82230afc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),local_18,
                     *(undefined2 *)(iVar2 + 0x62));
        if (cVar5 != '\0') {
          DAT_8239cf6c = cVar5;
        }
      }
      FUN_8222fc44(param_1);
                    /* WARNING: Could not recover jumptable at 0x880630c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if ((puVar1[-1] == (uint)DAT_8239cf66) || (*puVar1 == (uint)DAT_8239cf66)) {
      if (uVar4 != 0) {
        cVar5 = local_180[uVar3 * 0xc];
        goto LAB_88063068;
      }
      uVar4 = (uint)(byte)puVar1[-2];
    }
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 3;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880630d0 (size 194 bytes)
 * Callees : FUN_8222daa8@0x8222daa8, FUN_822f8ba4@0x822f8ba4, FUN_88062dd4@0x88062dd4
 * -------------------------------------------------------------------------- */
undefined4 FUN_880630d0(undefined4 param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [17];
  undefined1 local_1f;
  
  iVar7 = DAT_8239cf60;
  for (uVar4 = 0; uVar4 < DAT_8239cf64; uVar4 = uVar4 + 1 & 0xffff) {
    pcVar1 = (char *)(iVar7 + 7);
    iVar7 = iVar7 + 0x20;
    if (*pcVar1 == param_3) goto LAB_88063102;
  }
  uVar4 = 0xff;
LAB_88063102:
  uVar2 = 6;
  if (uVar4 != 0xff) {
    FUN_88062dd4(uVar4 & 0xff,auStack_30);
    local_1f = 0;
    FUN_822f8ba4(0x1205,0x12,2,0x1c,auStack_30);
    iVar7 = DAT_82376004;
    iVar5 = DAT_8239cf60 + uVar4 * 0x20;
    if (*(char *)(iVar5 + 0x15) == '\x01') {
      iVar6 = DAT_82376004;
      for (uVar3 = 0; (int)uVar3 < (int)(uint)DAT_8239cf65; uVar3 = uVar3 + 1) {
        pcVar1 = (char *)(iVar6 + 4);
        iVar6 = iVar6 + 0x10;
        if (*pcVar1 == *(char *)(iVar5 + 6)) {
          uVar3 = uVar3 & 0xff;
          goto LAB_88063166;
        }
      }
      uVar3 = 0xff;
LAB_88063166:
      *(char *)(iVar5 + 6) = (char)uVar3;
      if (uVar3 != 0xff) {
        FUN_8222daa8(iVar7 + uVar3 * 0x10);
      }
    }
    iVar7 = DAT_8239cf60 + uVar4 * 0x20;
    *(undefined4 *)(iVar7 + 8) = 2;
    *(undefined1 *)(iVar7 + 0x14) = 0;
    *(undefined1 *)(iVar7 + 7) = 0;
    *(undefined1 *)(iVar7 + 0x15) = 0;
    uVar2 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880631a4 (size 122 bytes)
 * Callees : FUN_8223093c@0x8223093c, FUN_822f8ba4@0x822f8ba4, FUN_88062dd4@0x88062dd4
 * -------------------------------------------------------------------------- */
void FUN_880631a4(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_30 [17];
  undefined1 local_1f;
  undefined4 local_18;
  
  iVar3 = DAT_8239cf60;
  for (uVar2 = 0; uVar2 < DAT_8239cf64; uVar2 = uVar2 + 1) {
    pcVar1 = (char *)(iVar3 + 7);
    iVar3 = iVar3 + 0x20;
    if (*pcVar1 == param_3) goto LAB_880631d8;
  }
  uVar2 = 0xff;
LAB_880631d8:
  if (uVar2 == 0xff) {
    FUN_8223093c(param_4);
  }
  else {
    FUN_88062dd4(uVar2 & 0xff,auStack_30);
    local_1f = 0;
    local_18 = param_4;
    FUN_822f8ba4(0x1202,0x12,2,0x1c,auStack_30);
  }
                    /* WARNING: Could not recover jumptable at 0x8806321a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063228 (size 318 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8221f83c@0x8221f83c, FUN_8222da78@0x8222da78, FUN_82230900@0x82230900, FUN_82230970@0x82230970, FUN_822f8ba4@0x822f8ba4, FUN_88062d94@0x88062d94, FUN_88062dd4@0x88062dd4
 * -------------------------------------------------------------------------- */
void FUN_88063228(char param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 ushort param_5)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res4;
  undefined4 local_res8;
  short local_40;
  undefined2 local_3e;
  undefined1 auStack_3c [17];
  undefined1 local_2b;
  undefined2 local_28;
  int local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  
  local_1c = (uint)param_5;
  local_res4 = param_2;
  local_res8 = param_3;
  FUN_82230900(param_2,param_3,param_4,&local_40);
  if (local_40 != 0) {
    FUN_8221f83c(local_40,&local_3e);
    local_28 = local_3e;
  }
  uVar2 = FUN_88062d94();
  if (uVar2 == 0xff) {
    FUN_82230970(local_res4,local_res8,param_4,0);
  }
  else {
    local_20 = uVar2 * 0x20;
    iVar4 = DAT_8239cf60 + local_20;
    *(undefined1 *)(iVar4 + 0x14) = 1;
    *(undefined1 *)(iVar4 + 7) = param_4;
    *(char *)(iVar4 + 6) = param_1;
    *(undefined2 *)(iVar4 + 0x1c) = (undefined2)local_1c;
    local_18 = &DAT_8239cf60;
    local_14 = uVar2;
    FUN_81e035c0(iVar4,&local_res4,6);
    iVar3 = *local_18 + local_20;
    *(undefined1 *)(iVar3 + 0x15) = 1;
    *(undefined4 *)(iVar3 + 8) = 1;
    iVar4 = DAT_82376004;
    for (iVar5 = 0; iVar5 < (int)(uint)DAT_8239cf65; iVar5 = iVar5 + 1) {
      pcVar1 = (char *)(iVar4 + 4);
      iVar4 = iVar4 + 0x10;
      if (*pcVar1 == param_1) {
        psVar6 = (short *)(DAT_82376000 + iVar5 * 0x24 + 0xc);
        if (*psVar6 == 1) {
          *(short *)(iVar3 + 0xc) = (short)*(undefined4 *)(psVar6 + 4);
        }
        else {
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(psVar6 + 4);
        }
        break;
      }
    }
    FUN_82230970(local_res4,local_res8,param_4,1);
    FUN_88062dd4(local_14 & 0xff,auStack_3c);
    local_2b = 0;
    FUN_822f8ba4(0x1200,0x12,2,0x1c,auStack_3c);
    iVar4 = DAT_82376004;
    for (uVar2 = 0; (int)uVar2 < (int)(uint)DAT_8239cf65; uVar2 = uVar2 + 1) {
      pcVar1 = (char *)(iVar4 + 4);
      iVar4 = iVar4 + 0x10;
      if (*pcVar1 == param_1) {
        if ((uVar2 & 0xff) != 0xff) {
          FUN_8222da78(*(undefined4 *)(DAT_82376004 + (uVar2 & 0xff) * 0x10 + 4));
        }
        break;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88063362. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806349c (size 184 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e03df0@0x81e03df0, FUN_8223093c@0x8223093c, FUN_8223094c@0x8223094c, FUN_822309ec@0x822309ec, FUN_82230a24@0x82230a24
 * -------------------------------------------------------------------------- */
void FUN_8806349c(int param_1,ushort param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_28 [2];
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  uVar2 = (uint)param_2;
  local_18 = param_3 & 0xffff;
  local_14 = param_1;
  iVar1 = FUN_81e03df0(param_1,&DAT_8808dfc8,3);
  local_20 = local_18 * 0x20;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)(DAT_8239cf60 + local_20);
    FUN_822309ec(*puVar3,puVar3[1],*(undefined1 *)((int)puVar3 + 7),*(byte *)(local_14 + 3) - 0x30);
    goto LAB_88063548;
  }
  puVar3 = (undefined4 *)(DAT_8239cf60 + local_20);
  if (((undefined4 *)(puVar3[2] ^ 1) == (undefined4 *)0x0) && (uVar2 != 0)) {
    *(ushort *)(puVar3 + 6) = param_2;
    *(undefined2 *)((int)puVar3 + 0x16) = 0;
    *(undefined2 *)((int)puVar3 + 0x1a) = 0;
    if (uVar2 <= *(ushort *)(puVar3 + 7)) {
      local_28[0] = (undefined4 *)(puVar3[2] ^ 1);
      local_1c = FUN_8223094c(*puVar3,puVar3[1],*(undefined1 *)((int)puVar3 + 7),uVar2 + 2,local_28)
      ;
      if (local_1c != 0) goto LAB_88063548;
      if (local_28[0] != (undefined4 *)0x0) {
        *(ushort *)((int)local_28[0] + 6) = param_2;
        FUN_81e035c0(*local_28[0],local_14,uVar2);
        puVar3 = (undefined4 *)(DAT_8239cf60 + local_20);
        local_1c = FUN_82230a24(*puVar3,puVar3[1],*(undefined1 *)((int)puVar3 + 7),local_28[0]);
        if (local_1c != 0) {
          local_18 = local_1c;
          FUN_8223093c(local_28[0]);
          local_1c = local_18;
        }
        goto LAB_88063548;
      }
    }
  }
  local_1c = 2;
LAB_88063548:
                    /* WARNING: Could not recover jumptable at 0x88063550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806355c (size 158 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_8806355c(byte *param_1,uint param_2,char *param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  
  param_2 = param_2 & 0xff;
  uVar1 = param_2 * 2;
  pcVar2 = param_3;
  for (uVar3 = 0; uVar3 < param_2; uVar3 = uVar3 + 1 & 0xff) {
    bVar4 = *param_1 & 0xf;
    if (bVar4 == 10) {
      cVar5 = '*';
    }
    else if (bVar4 == 0xb) {
      cVar5 = '#';
    }
    else if (bVar4 == 0xc) {
      cVar5 = 'p';
    }
    else if (bVar4 == 0xd) {
      cVar5 = 'w';
    }
    else {
      cVar5 = bVar4 + 0x30;
      if (bVar4 == 0xe) {
        cVar5 = '+';
      }
    }
    *pcVar2 = cVar5;
    bVar4 = *param_1 >> 4;
    if (bVar4 == 10) {
      cVar5 = '*';
    }
    else if (bVar4 == 0xb) {
      cVar5 = '#';
    }
    else if (bVar4 == 0xc) {
      cVar5 = 'p';
    }
    else if (bVar4 == 0xd) {
      cVar5 = 'w';
    }
    else {
      cVar5 = bVar4 + 0x30;
      if (bVar4 == 0xe) {
        cVar5 = '+';
      }
    }
    pcVar2[1] = cVar5;
    pcVar2 = pcVar2 + 2;
    param_1 = param_1 + 1;
  }
  if (param_3[param_2 * 2 + -1] == '?') {
    param_3[param_2 * 2 + -1] = '\0';
    uVar1 = uVar1 - 1 & 0xffff;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880635fc (size 78 bytes)
 * -------------------------------------------------------------------------- */
int FUN_880635fc(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  
  pcVar4 = (char *)(param_3 + 1);
  for (uVar3 = 0; (uVar3 & 0xffff) < (param_2 & 0xffff); uVar3 = uVar3 + 1) {
    bVar1 = *(byte *)(param_1 + uVar3) >> 4;
    bVar2 = *(byte *)(param_1 + uVar3) & 0xf;
    if (bVar1 < 10) {
      cVar5 = bVar1 + 0x30;
    }
    else {
      cVar5 = bVar1 + 0x37;
    }
    pcVar4[-1] = cVar5;
    if (bVar2 < 10) {
      cVar5 = bVar2 + 0x30;
    }
    else {
      cVar5 = bVar2 + 0x37;
    }
    *pcVar4 = cVar5;
    pcVar4 = pcVar4 + 2;
  }
  return (param_2 & 0x7f) << 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806364c (size 158 bytes)
 * Callees : FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_8806364c(char *param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != (char *)0x0) && (param_3 != (byte *)0x0)) {
    FUN_88053698(param_3,0,(param_2 & 0xff) >> 1);
    for (uVar2 = 0; uVar2 < (param_2 & 0xff); uVar2 = uVar2 + 1) {
      uVar1 = (uint)*param_1;
      uVar3 = 0xc;
      if (uVar1 != 0x70) {
        if ((int)uVar1 < 0x71) {
          uVar3 = 10;
          if ((uVar1 == 0x2a) || (uVar3 = 0xe, uVar1 == 0x2b)) goto LAB_880636a8;
          uVar4 = uVar1 ^ 0x23;
          uVar3 = 0xb;
        }
        else {
          uVar4 = uVar1 ^ 0x77;
          uVar3 = 0xd;
        }
        if (uVar4 != 0) {
          uVar3 = uVar1 - 0x30 & 0xff;
        }
      }
LAB_880636a8:
      if ((uVar2 & 1) == 0) {
        *param_3 = (byte)uVar3 & 0xf;
      }
      else {
        *param_3 = (byte)(uVar3 << 4) | *param_3;
        param_3 = param_3 + 1;
      }
      param_1 = param_1 + 1;
    }
    if ((param_2 & 1) != 0) {
      *param_3 = *param_3 | 0xf0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880636e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880636f0 (size 128 bytes)
 * -------------------------------------------------------------------------- */
short FUN_880636f0(byte *param_1,byte *param_2,uint param_3)

{
  short sVar1;
  uint in_v1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  param_3 = in_v1 & param_3;
  sVar1 = 0;
  if (param_3 != 0) {
    uVar4 = 0;
    uVar3 = 0;
    for (uVar5 = 0; uVar5 < param_3; uVar5 = uVar5 + 1 & 0xffff) {
      uVar2 = (uint)*param_1;
      uVar4 = uVar5 & 7;
      if (uVar4 == 0) {
LAB_88063738:
        *param_2 = (byte)uVar2;
      }
      else {
        *param_2 = *param_1 << (8 - uVar4 & 0x1f) | (byte)uVar3;
        sVar1 = sVar1 + 1;
        uVar2 = (int)(uint)*param_1 >> uVar4 & 0xffff;
        param_2 = param_2 + 1;
        if (uVar4 != 7) goto LAB_88063738;
      }
      param_1 = param_1 + 1;
      uVar3 = uVar2;
    }
    if (uVar4 != 7) {
      sVar1 = sVar1 + 1;
    }
    if ((param_3 + 1 & 7) == 0) {
      *param_2 = *param_2 | 0x1a;
    }
  }
  return sVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063770 (size 104 bytes)
 * -------------------------------------------------------------------------- */
short FUN_88063770(byte *param_1,byte *param_2,ushort param_3)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  uVar4 = 0;
  sVar2 = 0;
  for (uVar5 = 0; uVar5 < param_3; uVar5 = uVar5 + 1) {
    sVar1 = sVar2 + 1;
    *param_2 = (*param_1 << (uVar4 & 0x1f) | (byte)uVar6) & 0x7f;
    uVar7 = (int)(uint)*param_1 >> (7 - uVar4 & 0x1f);
    uVar6 = uVar7 & 0xff;
    uVar4 = uVar4 + 1 & 0xffff;
    pbVar3 = param_2 + 1;
    if (uVar4 == 7) {
      sVar1 = sVar2 + 2;
      uVar6 = 0;
      *pbVar3 = (byte)uVar7;
      pbVar3 = param_2 + 2;
      uVar4 = 0;
    }
    param_1 = param_1 + 1;
    param_2 = pbVar3;
    sVar2 = sVar1;
  }
  return sVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880637d8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_880637d8(void)

{
  return DAT_8239cf70;
}

/* --------------------------------------------------------------------------
 * Address : 0x880637e8 (size 22 bytes)
 * Callees : FUN_88037f30@0x88037f30
 * -------------------------------------------------------------------------- */
void FUN_880637e8(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_88037f30(0);
  }
                    /* WARNING: Could not recover jumptable at 0x880637fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063804 (size 34 bytes)
 * Callees : FUN_88037f88@0x88037f88
 * -------------------------------------------------------------------------- */
void FUN_88063804(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_88037f88(0x4026);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063828 (size 148 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88037f88@0x88037f88, FUN_88037f94@0x88037f94
 * -------------------------------------------------------------------------- */
void FUN_88063828(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_88037f88(0x4000);
  FUN_81e035c0(iVar1,param_1,0x4c);
  uVar2 = FUN_88037f94(*(undefined4 *)(param_1 + 4),0,0,0);
  *(uint *)(iVar1 + 4) = uVar2;
  *(uint *)(iVar1 + 4) = *(uint *)(param_1 + 4) & 3 | uVar2;
  uVar3 = FUN_88037f94(*(undefined4 *)(param_1 + 0xc),1,0,0);
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
  uVar3 = FUN_88037f94(*(undefined4 *)(param_1 + 0x14),1,0,0);
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  uVar3 = FUN_88037f94(*(undefined4 *)(param_1 + 0x1c),0,0,0);
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  uVar3 = FUN_88037f94(*(undefined4 *)(param_1 + 0x40),0,0,0);
  *(undefined4 *)(iVar1 + 0x40) = uVar3;
  uVar3 = FUN_88037f94(*(undefined4 *)(param_1 + 0x38),1,1,0);
  *(undefined4 *)(iVar1 + 0x38) = uVar3;
  uVar3 = FUN_88037f94(*(undefined4 *)(param_1 + 0x3c),1,1,0);
  *(undefined4 *)(iVar1 + 0x3c) = uVar3;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880638bc (size 22 bytes)
 * Callees : FUN_88038150@0x88038150
 * -------------------------------------------------------------------------- */
void FUN_880638bc(void)

{
  FUN_88038150();
  DAT_82016d00 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880638d8 (size 242 bytes)
 * Callees : FUN_88037f30@0x88037f30, FUN_88037f88@0x88037f88, FUN_88037f94@0x88037f94, FUN_88038024@0x88038024
 * -------------------------------------------------------------------------- */
int FUN_880638d8(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a;
  byte local_28;
  byte local_24;
  int local_20;
  undefined2 *local_18;
  
  local_18 = (undefined2 *)FUN_88037f88(0x4026);
  local_34 = 0x3db4;
  local_38 = &DAT_8808dfcc;
  local_30 = 0;
  local_2e = 0;
  local_2c = 0;
  local_2a = 0;
  local_24 = local_24 & 0xfa |
             (byte)((byte)((uint)-param_1 >> 0x18) | (byte)((uint)param_1 >> 0x18)) >> 7;
  if (param_2 == 1) {
    local_28 = local_28 & 0xc0 | 0x10;
  }
  else {
    if (param_2 != 2) {
      return 5;
    }
    local_28 = local_28 & 0xc0 | 1;
  }
  local_20 = param_1;
  DAT_82016d00 = param_2;
  iVar1 = FUN_88038024(&local_38);
  if (iVar1 != 2) {
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)FUN_88037f88(0x402a);
      uVar3 = FUN_88037f94(&DAT_88091d84,0,0,0);
      puVar2[2] = uVar3;
      uVar3 = FUN_88037f94(&DAT_88092280,0,0,0);
      *puVar2 = uVar3;
    }
    *local_18 = 0xffff;
    local_18[1] = 0;
    *(undefined4 *)(local_18 + 2) = 0;
    iVar4 = FUN_88037f30(2);
    if (iVar4 == 2) {
      iVar1 = 2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880639e0 (size 154 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880639f2) */

int FUN_880639e0(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2[2];
  param_2[2] = param_2[1];
  uVar2 = ((iVar3 + *param_2) - param_2[1]) + param_1;
  param_2[1] = *param_2 / 2;
  uVar4 = param_2[3];
  uVar1 = uVar4 * 0x19660d + 0x3c6ef35f;
  param_2[3] = uVar1;
  uVar1 = (uVar2 - (uVar4 & 0x1fff)) + 0x1000 + (uVar1 & 0x1fff);
  if ((int)uVar1 < param_3[2]) {
    if ((int)uVar1 < -param_3[2]) {
      if ((int)uVar1 < -0x10000000) {
        *param_3 = *param_3 + 1;
        if (param_3[1] < (int)(-0x10000000 - uVar1)) {
          param_3[1] = -0x10000000 - uVar1;
        }
        uVar1 = 0xf0000000;
        if ((int)uVar2 < -0x10000000) {
          uVar2 = uVar1;
        }
      }
      param_3[2] = -uVar1;
    }
  }
  else {
    if (0xfffffff < (int)uVar1) {
      *param_3 = *param_3 + 1;
      if (param_3[1] < (int)(uVar1 + 0xf0000001)) {
        param_3[1] = uVar1 + 0xf0000001;
      }
      uVar1 = 0xfffffff;
      if (0xfffffff < (int)uVar2) {
        uVar2 = uVar1;
      }
    }
    param_3[2] = uVar1;
  }
  *param_2 = uVar2 - (uVar1 & 0xffffe000);
  return (int)uVar1 >> 0xd;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063a8c (size 144 bytes)
 * Callees : FUN_880639e0@0x880639e0
 * -------------------------------------------------------------------------- */
int FUN_88063a8c(undefined1 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  
  local_20 = param_2;
  local_1c = param_2;
  if (param_4 == (undefined4 *)0x0) {
    while (local_20 != 0) {
      uVar2 = FUN_880639e0(*param_3,&DAT_8239e638,param_5);
      local_20 = local_20 + -1;
      *param_1 = (char)uVar2;
      param_1[1] = (char)((ushort)uVar2 >> 8);
      param_3 = param_3 + 1;
      param_1 = param_1 + 2;
    }
    param_2 = param_2 << 1;
  }
  else {
    while (local_1c != 0) {
      uVar2 = FUN_880639e0(*param_3,&DAT_8239e638,param_5);
      uVar3 = *param_4;
      param_4 = param_4 + 1;
      uVar1 = FUN_880639e0(uVar3,&DAT_8239e648,param_5);
      local_20._0_1_ = (undefined1)uVar2;
      param_1[2] = (char)uVar1;
      param_1[3] = (char)((ushort)uVar1 >> 8);
      local_1c = local_1c + -1;
      *param_1 = (undefined1)local_20;
      param_1[1] = (char)((ushort)uVar2 >> 8);
      param_3 = param_3 + 1;
      param_1 = param_1 + 4;
    }
    param_2 = param_2 << 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return param_2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063b8c (size 106 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88063b8c(int *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(short *)((int)param_1 + 6) == 8) {
    *(ushort *)(param_1 + 1) = (ushort)*(byte *)*param_1;
  }
  uVar3 = (uint)*(ushort *)((int)param_1 + 6);
  if (param_2 < uVar3) {
    *(short *)((int)param_1 + 6) = (short)(uVar3 - param_2);
    return (int)((1 << (uVar3 & 0x1f)) - 1U & (uint)*(ushort *)(param_1 + 1)) >>
           (uVar3 - param_2 & 0x1f);
  }
  uVar2 = (1 << (uVar3 & 0x1f)) - 1U & (uint)*(ushort *)(param_1 + 1);
  *param_1 = *param_1 + 1;
  *(undefined2 *)((int)param_1 + 6) = 8;
  for (uVar4 = param_2 - uVar3; 7 < uVar4; uVar4 = uVar4 - 8) {
    uVar2 = uVar2 << 8 | (uint)*(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
  }
  uVar3 = param_2 - uVar3 & 7;
  if (uVar3 != 0) {
    bVar1 = *(byte *)*param_1;
    *(ushort *)(param_1 + 1) = (ushort)bVar1;
    uVar2 = uVar2 << uVar3 | (int)(uint)bVar1 >> (8 - uVar3 & 0x1f);
    *(short *)((int)param_1 + 6) = (short)(8 - uVar3);
  }
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88063bf8 (size 300 bytes)
 * Callees : FUN_88063b8c@0x88063b8c
 * -------------------------------------------------------------------------- */
void FUN_88063bf8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res0;
  undefined4 local_res4;
  
  param_4 = param_4 & 0xffff;
  local_res0 = param_1;
  local_res4 = param_2;
  for (uVar1 = param_3; 0x1f < uVar1; uVar1 = uVar1 - 0x20) {
    uVar2 = FUN_88063b8c(&local_res0,0x20);
    uVar3 = param_4 << 8 ^
            (uint)*(ushort *)(&DAT_8809dcc0 + ((param_4 >> 8 ^ uVar2 >> 0x18) & 0xff) * 2);
    uVar3 = (uint)*(ushort *)(&DAT_8809dcc0 + ((uVar2 >> 8 ^ uVar3) >> 8 & 0xff) * 2) ^ uVar3 << 8;
    uVar3 = (uint)*(ushort *)(&DAT_8809dcc0 + ((uVar3 ^ uVar2) >> 8 & 0xff) * 2) ^ uVar3 << 8;
    param_4 = (uint)*(ushort *)(&DAT_8809dcc0 + ((uVar2 ^ uVar3 >> 8) & 0xff) * 2) ^ uVar3 << 8;
  }
  uVar2 = param_3 & 0x1f;
  uVar1 = uVar2 >> 3;
  if (uVar1 == 2) {
LAB_88063caa:
    uVar1 = FUN_88063b8c(&local_res0,8);
    param_4 = (uint)*(ushort *)(&DAT_8809dcc0 + ((param_4 >> 8 ^ uVar1) & 0xff) * 2) ^ param_4 << 8;
  }
  else {
    if (uVar1 == 3) {
      uVar1 = FUN_88063b8c(&local_res0,8);
      param_4 = (uint)*(ushort *)(&DAT_8809dcc0 + ((param_4 >> 8 ^ uVar1) & 0xff) * 2) ^
                param_4 << 8;
      goto LAB_88063caa;
    }
    if (uVar1 != 1) goto LAB_88063d12;
  }
  uVar1 = FUN_88063b8c(&local_res0,8);
  param_4 = (uint)*(ushort *)(&DAT_8809dcc0 + ((param_4 >> 8 ^ uVar1) & 0xff) * 2) ^ param_4 << 8;
  uVar2 = param_3 & 7;
LAB_88063d12:
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    uVar1 = FUN_88063b8c(&local_res0,1);
    uVar3 = param_4 >> 0xf;
    param_4 = param_4 << 1;
    if (((uVar1 ^ uVar3) & 1) != 0) {
      param_4 = param_4 ^ 0x8005;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88063d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066098 (size 548 bytes)
 * Strings : in fat_read_root_entries,1.FAT_SECT_BUF_ALLOC() failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_88053698@0x88053698
 * -------------------------------------------------------------------------- */
void FUN_88066098(int param_1,uint param_2,uint param_3,int param_4,char *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  byte *pbVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar11;
  uint local_1c;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = FUN_88040234(0x400);
  local_1c = param_3 & 0xffff;
  if (iVar2 == 0) {
    FUN_82006e60("in fat_read_root_entries,1.FAT_SECT_BUF_ALLOC() failed.");
  }
  else {
    uVar5 = (param_2 & 0xffff) + iVar3 & 0xffff;
    cVar9 = '\0';
    iVar8 = 0;
    iVar3 = param_4;
    do {
      FUN_88053698(iVar2,0,0x200);
      iVar4 = DAT_8238dcc0 + **(int **)(param_1 + 0x40) * 0x54;
      iVar4 = (**(code **)(iVar4 + 0x28))(*(undefined4 *)(iVar4 + 0x14),uVar5,iVar2);
      if (iVar4 != 0) goto LAB_880662a6;
      pbVar10 = (byte *)(iVar2 + local_1c);
      uVar11 = 0;
      for (; local_1c < 0x200; local_1c = local_1c + 0x20) {
        if (iVar8 == 1) {
          if (((((pbVar10[0xb] & 0x3f) != 0xf) && (*pbVar10 != 0xe5)) && (*pbVar10 != 0)) &&
             (bVar6 = 1, (pbVar10[0xb] & 8) == 0)) {
LAB_8806616e:
            FUN_88053664(iVar3,pbVar10,0x20,bVar6,uVar5,uVar11);
            cVar9 = cVar9 + '\x01';
            goto LAB_880662a6;
          }
LAB_88066218:
          cVar9 = '\0';
          iVar8 = 0;
          iVar3 = param_4;
        }
        else {
          if (iVar8 != 0) {
            if (iVar8 == 2) {
              if ((pbVar10[0xb] & 0x3f) == 0xf) {
                if ((*pbVar10 != 0xe5) && (uVar7 = 0xf, (*pbVar10 & 0x3f) == 1)) goto LAB_880661fe;
                if ((*pbVar10 != 0xe5) && (1 < (*pbVar10 & 0x3f))) {
                  FUN_88053664(iVar3,pbVar10,0x20,0xf,uVar5,uVar11);
                  cVar9 = cVar9 + '\x01';
                  iVar3 = iVar3 + 0x20;
                  iVar8 = 3;
                  goto LAB_8806621e;
                }
              }
            }
            else {
              if (iVar8 != 3) goto LAB_8806621e;
              if ((pbVar10[0xb] & 0x3f) == 0xf) {
                if ((*pbVar10 != 0xe5) && (1 < (*pbVar10 & 0x3f))) {
                  FUN_88053664(iVar3,pbVar10,0x20,3,uVar5,uVar11);
                  cVar9 = cVar9 + '\x01';
                  iVar3 = iVar3 + 0x20;
                  goto LAB_8806621e;
                }
                if ((*pbVar10 != 0xe5) && (uVar7 = 1, (*pbVar10 & 0x3f) == 1)) goto LAB_880661fe;
              }
            }
            goto LAB_88066218;
          }
          bVar1 = pbVar10[0xb];
          bVar6 = *pbVar10;
          if ((bVar1 & 0x3f) != 0xf) {
            if (((bVar6 != 0xe5) && (bVar6 != 0)) && (bVar6 = bVar1 & 8, (bVar1 & 8) == 0))
            goto LAB_8806616e;
LAB_88066144:
            DAT_82399920 = 0x3f8;
            goto LAB_880662a6;
          }
          if ((bVar6 == 0xe5) || (uVar7 = 0, (bVar6 & 0x7f) != 0x41)) {
            bVar6 = *pbVar10;
            if ((bVar6 == 0xe5) || (((bVar6 & 0x40) == 0 || ((bVar6 & 0x3f) == 1))))
            goto LAB_88066144;
            FUN_88053664(iVar3,pbVar10,0x20,0,uVar5,uVar11);
            cVar9 = cVar9 + '\x01';
            iVar3 = iVar3 + 0x20;
            iVar8 = 2;
          }
          else {
LAB_880661fe:
            FUN_88053664(iVar3,pbVar10,0x20,uVar7,uVar5,uVar11);
            cVar9 = cVar9 + '\x01';
            iVar8 = 1;
            iVar3 = iVar3 + 0x20;
          }
        }
LAB_8806621e:
        pbVar10 = pbVar10 + 0x20;
      }
      uVar5 = uVar5 + 1 & 0xffff;
      local_1c = 0;
    } while (uVar5 - *(int *)(param_1 + 0x10) < *(uint *)(param_1 + 0x18));
    DAT_82399920 = 0x3f9;
LAB_880662a6:
    FUN_88040118(iVar2);
    *param_5 = cVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x880662b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880662c8 (size 348 bytes)
 * Strings : in fat_write_entries,1.FAT_SECT_BUF_ALLOC() failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805b848@0x8805b848, FUN_8805b8b8@0x8805b8b8, FUN_8805cecc@0x8805cecc
 * -------------------------------------------------------------------------- */
void FUN_880662c8(int param_1,undefined4 param_2,char param_3,uint param_4,int param_5,byte param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_28 [2];
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  local_14 = param_4 & 0xffff;
  local_28[0] = param_2;
  local_20 = FUN_88040234(0x400);
  if (local_20 == 0) {
    FUN_82006e60("in fat_write_entries,1.FAT_SECT_BUF_ALLOC() failed.");
LAB_88066418:
                    /* WARNING: Could not recover jumptable at 0x88066420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  uVar2 = (uint)param_6 << 5;
  local_1c = param_5;
LAB_880663ee:
  FUN_88053698(local_20,0,0x200);
  if (local_14 == 0) {
    if (uVar2 < 0x201) {
      if (uVar2 == 0x200) {
        iVar1 = local_1c;
LAB_880663ca:
        FUN_8805b8b8(param_1,local_28[0],param_3,iVar1);
      }
      else {
        iVar1 = FUN_8805b848(param_1,local_28[0],param_3,local_20);
        if (iVar1 == 0) {
          iVar1 = local_20;
          goto LAB_880663ba;
        }
      }
LAB_88066412:
      FUN_88040118(local_20);
      goto LAB_88066418;
    }
    iVar1 = FUN_8805b8b8(param_1,local_28[0],param_3,local_1c);
    if (iVar1 != 0) goto LAB_88066412;
    local_1c = local_1c + 0x200;
  }
  else {
    local_18 = local_14 + uVar2;
    if (local_18 < 0x201) {
      iVar1 = FUN_8805b848(param_1,local_28[0],param_3,local_20);
      if (iVar1 == 0) {
        iVar1 = local_20 + local_14;
LAB_880663ba:
        FUN_88053664(iVar1,local_1c,uVar2);
        iVar1 = local_20;
        goto LAB_880663ca;
      }
      goto LAB_88066412;
    }
    iVar1 = FUN_8805b848(param_1,local_28[0],param_3,local_20);
    if (iVar1 != 0) goto LAB_88066412;
    iVar3 = 0x200 - local_14;
    FUN_88053664(local_20 + local_14,local_1c,iVar3);
    iVar1 = FUN_8805b8b8(param_1,local_28[0],param_3,local_20);
    if (iVar1 != 0) goto LAB_88066412;
    local_1c = local_1c + iVar3;
    uVar2 = local_18;
  }
  param_3 = param_3 + '\x01';
  uVar2 = uVar2 - 0x200;
  if (*(char *)(param_1 + 0x28) == param_3) {
    iVar1 = FUN_8805cecc(param_1,local_28[0],local_28);
    param_3 = '\0';
    if (iVar1 != 0) goto LAB_88066412;
  }
  local_14 = 0;
  goto LAB_880663ee;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066428 (size 724 bytes)
 * Strings : in fat_add_root_entry,1.FAT_SECT_BUF_ALLOC() failed. | in fat_add_root_entry,2.FAT_SECT_BUF_ALLOC() failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805b8b8@0x8805b8b8, FUN_8805c554@0x8805c554, FUN_8805c644@0x8805c644
 * -------------------------------------------------------------------------- */
void FUN_88066428(int param_1,undefined4 *param_2,short *param_3,undefined2 *param_4,
                 undefined4 param_5,byte param_6)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  short sVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_7c;
  undefined1 auStack_78 [8];
  undefined2 local_70;
  undefined2 local_68;
  char local_64 [11];
  byte local_59;
  undefined4 local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_39;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  char *local_18;
  uint local_14;
  
  local_1c = (uint)param_6;
  local_34 = *(int *)(param_1 + 100);
  local_30 = FUN_88040234(0x400);
  if (local_30 == 0) {
    FUN_82006e60("in fat_add_root_entry,1.FAT_SECT_BUF_ALLOC() failed.");
  }
  else {
    local_38 = FUN_88040234(0x400);
    if (local_38 == 0) {
      FUN_82006e60("in fat_add_root_entry,2.FAT_SECT_BUF_ALLOC() failed.");
    }
    else {
      local_2c = local_34 + 0x38;
      iVar1 = FUN_8805d9e8(local_2c,0,param_5,local_30);
      if (iVar1 == 0) {
        FUN_8805c554(local_30 + -0x20,&local_58);
        local_39 = *(undefined1 *)((int)param_2 + 0x1f);
        local_4c = *(undefined2 *)(param_2 + 3);
        local_4e = *(undefined2 *)((int)param_2 + 10);
        local_45 = *(undefined1 *)((int)param_2 + 0x13);
        local_58 = *param_2;
        local_48 = *(undefined2 *)(param_2 + 4);
        local_50 = *(undefined2 *)(param_2 + 2);
        local_4a = *(undefined2 *)((int)param_2 + 0xe);
        local_46 = *(undefined1 *)((int)param_2 + 0x12);
        local_52 = *(undefined2 *)((int)param_2 + 6);
        local_54 = *(undefined2 *)(param_2 + 1);
        uVar3 = *(uint *)(local_34 + 0x48);
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        sVar4 = 0;
        while( true ) {
          iVar1 = DAT_8238dcc0 + **(int **)(local_34 + 0x78) * 0x54;
          local_14 = uVar3;
          iVar1 = (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x14),uVar3,local_38);
          pcVar2 = (char *)0x0;
          if (iVar1 != 0) break;
          do {
            local_18 = pcVar2;
            FUN_8805c554(pcVar2 + local_38,auStack_78);
            if ((local_64[0] == '\0') || (local_64[0] == -0x1b)) {
              if (local_28 == 0) {
                local_24 = local_14 & 0xffff;
                local_20 = (uint)local_18 & 0xffff;
                local_28 = 1;
              }
              sVar4 = sVar4 + 1;
              if (sVar4 != 0) goto LAB_88066572;
              if (((*(byte *)((int)param_2 + 0x1f) & 0x10) == 0) || (local_1c != 0))
              goto LAB_88066602;
              local_7c = local_1c;
              iVar1 = FUN_8805cce8(local_2c,2,&local_7c);
              if ((-1 < iVar1) && (1 < local_7c)) {
                FUN_88053698(local_38,0,0x200);
                uVar3 = 0;
                while ((uVar3 < *(byte *)(local_34 + 0x60) &&
                       (iVar1 = FUN_8805b8b8(local_2c,local_7c,uVar3,local_38), iVar1 == 0))) {
                  uVar3 = uVar3 + 1;
                }
                local_48 = (undefined2)(local_7c >> 0x10);
                local_50 = (undefined2)local_7c;
                iVar1 = FUN_8805e350(local_2c,local_7c,0xffffffff,1);
                if (iVar1 == 0) {
LAB_88066602:
                  *param_3 = (short)local_24 - (short)*(undefined4 *)(local_34 + 0x48);
                  *param_4 = (undefined2)local_20;
                  FUN_8805c644(&local_58,local_30 + -0x20);
                  iVar1 = FUN_88065bfc(local_2c,*param_3,*param_4,local_30);
                  if (((iVar1 == 0) && ((*(byte *)((int)param_2 + 0x1f) & 0x10) != 0)) &&
                     (local_1c == 0)) {
                    FUN_88053698(auStack_78,0,0x20);
                    FUN_88053698(local_38,0,0x200);
                    local_18 = local_64;
                    FUN_88053664(local_18,".          ",0xb);
                    local_59 = local_59 | 0x10;
                    local_70 = local_50;
                    local_68 = local_48;
                    FUN_8805c644(auStack_78,local_38);
                    FUN_88053664(local_18,"..         ",0xb);
                    local_70 = 0;
                    local_59 = local_59 | 0x10;
                    local_68 = 0;
                    FUN_8805c644(auStack_78,local_38 + 0x20);
                    FUN_8805b8b8(local_2c,CONCAT22(local_48,local_50),0,local_38);
                  }
                }
              }
              goto LAB_880666f4;
            }
            local_28 = 0;
            local_24 = 0;
            local_20 = 0;
            sVar4 = 0;
LAB_88066572:
            pcVar2 = local_18 + 0x20;
          } while (pcVar2 != (char *)0x200);
          uVar3 = local_14 + 1;
          if (*(uint *)(local_34 + 0x50) <= uVar3 - *(int *)(local_34 + 0x48)) break;
        }
      }
LAB_880666f4:
      FUN_88040118(local_38);
    }
    FUN_88040118(local_30);
  }
                    /* WARNING: Could not recover jumptable at 0x880666e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066714 (size 1156 bytes)
 * Strings : in fat_add_entry,1.FAT_SECT_BUF_ALLOC failed. | in fat_add_entry,2.FAT_SECT_BUF_ALLOC failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805b848@0x8805b848, FUN_8805b8b8@0x8805b8b8, FUN_8805b9dc@0x8805b9dc
 * -------------------------------------------------------------------------- */
void FUN_88066714(int param_1,undefined4 *param_2,uint *param_3,undefined2 *param_4,
                 undefined2 *param_5,undefined4 param_6,byte param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint local_98;
  uint local_94;
  char *local_90;
  undefined1 auStack_8c [8];
  undefined2 local_84;
  undefined2 local_7c;
  char local_78 [11];
  byte local_6d;
  undefined4 local_6c;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_4d;
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  char *local_24;
  undefined4 *local_20;
  char *local_1c;
  uint local_18;
  undefined1 *local_14;
  
  local_2c = (uint)param_7;
  local_98 = 0;
  local_94 = 0;
  local_90 = (char *)0x0;
  local_44 = *(int *)(param_1 + 100);
  local_3c = FUN_88040234(0x400);
  if (local_3c == 0) {
    FUN_82006e60("in fat_add_entry,1.FAT_SECT_BUF_ALLOC failed.");
    goto LAB_88066b7a;
  }
  local_48 = FUN_88040234(0x400);
  if (local_48 == 0) {
    FUN_82006e60("in fat_add_entry,2.FAT_SECT_BUF_ALLOC failed.");
    local_14 = (undefined1 *)0xfffffc14;
  }
  else {
    iVar7 = local_44 + 0x38;
    local_98 = CONCAT22(*(undefined2 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x24));
    uVar1 = FUN_8805d9e8(iVar7,local_98,param_6,local_3c);
    if (uVar1 == 0) {
      FUN_8805c554(local_3c + (int)(local_90 + 0x7ffffff) * 0x20,&local_6c);
      local_4d = *(undefined1 *)((int)param_2 + 0x1f);
      local_60 = *(undefined2 *)(param_2 + 3);
      local_62 = *(undefined2 *)((int)param_2 + 10);
      local_59 = *(undefined1 *)((int)param_2 + 0x13);
      local_6c = *param_2;
      local_5c = *(undefined2 *)(param_2 + 4);
      local_64 = *(undefined2 *)(param_2 + 2);
      local_5e = *(undefined2 *)((int)param_2 + 0xe);
      local_5a = *(undefined1 *)((int)param_2 + 0x12);
      local_66 = *(undefined2 *)((int)param_2 + 6);
      local_68 = *(undefined2 *)(param_2 + 1);
      local_40 = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_24 = (char *)0x0;
      uVar1 = 0;
      local_20 = param_2;
      while( true ) {
        for (; uVar1 < *(byte *)(local_44 + 0x60); uVar1 = uVar1 + 1 & 0xff) {
          FUN_88053698(local_48,0,0x200);
          iVar3 = FUN_8805b848(iVar7,local_98,uVar1,local_48);
          if (iVar3 != 0) {
            uVar1 = 0xfffffc15;
            goto LAB_88066b8c;
          }
          uVar2 = 0;
          uVar4 = local_48;
          pcVar5 = local_24;
          do {
            local_1c = pcVar5;
            local_18 = uVar2;
            local_14 = (undefined1 *)uVar4;
            FUN_8805c554(uVar4,auStack_8c);
            if ((local_78[0] == '\0') || (local_78[0] == -0x1b)) {
              if (local_40 == 0) {
                local_38 = local_98;
                local_30 = local_18;
                local_34 = uVar1;
              }
              pcVar5 = (char *)((uint)(local_1c + 1) & 0xffff);
              if (local_90 == pcVar5) {
                puVar6 = local_20;
                goto LAB_880669fa;
              }
              local_40 = 1;
            }
            else {
              pcVar5 = (char *)0x0;
              local_40 = 0;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
            }
            uVar2 = local_18 + 0x20 & 0xffff;
            uVar4 = (int)local_14 + 0x20;
          } while (uVar2 != 0x200);
          local_24 = pcVar5;
        }
        local_28 = local_98;
        uVar1 = FUN_8805cecc(iVar7,local_98,&local_98);
        if (uVar1 != 0) goto LAB_88066b8c;
        iVar3 = FUN_8805b9dc(iVar7,local_98);
        puVar6 = local_20;
        if (iVar3 != 0) break;
        uVar1 = 0;
      }
      uVar1 = FUN_8805cce8(iVar7,local_28,&local_94);
      if ((-1 < (int)uVar1) && (1 < local_94)) {
        FUN_88053698(local_48,0,0x200);
        uVar1 = 0;
        while ((uVar1 < *(byte *)(local_44 + 0x60) &&
               (local_14 = (undefined1 *)uVar1, iVar3 = FUN_8805b8b8(iVar7,local_94,uVar1,local_48),
               iVar3 == 0))) {
          uVar1 = (int)local_14 + 1;
        }
        if (((local_34 == 0) && (local_30 == 0)) && (local_38 == 0)) {
          local_38 = local_94;
        }
        uVar1 = FUN_8805e350(iVar7,local_94,0xffffffff,1);
        if ((uVar1 == 0) && (uVar1 = FUN_8805e350(iVar7,local_28,local_94,1), uVar1 == 0)) {
          uVar1 = 0;
          if (local_40 != 0) {
            uVar1 = ((uint)*(ushort *)(local_44 + 0x5a) * (uint)*(byte *)(local_44 + 0x60) -
                    local_30) - local_34 * *(ushort *)(local_44 + 0x5a) & 0xffff;
          }
          if (uVar1 + (uint)*(ushort *)(local_44 + 0x5a) * (uint)*(byte *)(local_44 + 0x60) <
              ((uint)local_90 & 0x7ff) << 5) {
            local_40 = local_94;
            uVar1 = FUN_8805cce8(iVar7,local_94,&local_94);
            if ((-1 < (int)uVar1) && (1 < local_94)) {
              FUN_88053698(local_48,0,0x200);
              uVar1 = 0;
              while ((uVar1 < *(byte *)(local_44 + 0x60) &&
                     (local_14 = (undefined1 *)uVar1,
                     iVar3 = FUN_8805b8b8(iVar7,local_94,uVar1,local_48), iVar3 == 0))) {
                uVar1 = (int)local_14 + 1;
              }
              uVar1 = FUN_8805e350(iVar7,local_94,0xffffffff,1);
              if ((uVar1 == 0) && (uVar1 = FUN_8805e350(iVar7,local_40,local_94,1), uVar1 == 0))
              goto LAB_880669fa;
            }
          }
          else {
LAB_880669fa:
            if (((*(byte *)((int)puVar6 + 0x1f) & 0x10) == 0) || (local_2c != 0)) {
LAB_88066a76:
              *param_3 = local_38;
              *param_4 = (undefined2)local_34;
              *param_5 = (undefined2)local_30;
              FUN_8805c644(&local_6c,local_3c + (int)(local_90 + 0x7ffffff) * 0x20);
              uVar1 = FUN_880662c8(iVar7,*param_3,*param_4,*param_5);
              if (((uVar1 == 0) && ((*(byte *)((int)puVar6 + 0x1f) & 0x10) != 0)) && (local_2c == 0)
                 ) {
                local_14 = auStack_8c;
                FUN_88053698(local_14,0,0x20);
                FUN_88053698(local_48,0,0x200);
                local_1c = local_78;
                FUN_88053664(local_1c,".          ",0xb);
                local_6d = local_6d | 0x10;
                local_7c = local_5c;
                local_84 = local_64;
                FUN_8805c644(local_14,local_48);
                FUN_88053664(local_1c,"..         ",0xb);
                local_6d = local_6d | 0x10;
                if (*(int *)(param_1 + 0x40) == -1) {
                  local_84 = (undefined2)local_2c;
                  local_7c = (undefined2)local_2c;
                }
                else {
                  local_84 = *(undefined2 *)(param_1 + 0x24);
                  local_7c = *(undefined2 *)(param_1 + 0x2c);
                }
                FUN_8805c644(auStack_8c,local_48 + 0x20);
                uVar1 = FUN_8805b8b8(iVar7,local_94,0,local_48);
              }
            }
            else {
              uVar1 = FUN_8805cce8(iVar7,2,&local_94);
              if ((-1 < (int)uVar1) && (1 < local_94)) {
                FUN_88053698(local_48,0,0x200);
                uVar1 = 0;
                while ((uVar1 < *(byte *)(local_44 + 0x60) &&
                       (local_14 = (undefined1 *)uVar1,
                       iVar3 = FUN_8805b8b8(iVar7,local_94,uVar1,local_48), iVar3 == 0))) {
                  uVar1 = (int)local_14 + 1;
                }
                local_64 = (undefined2)local_94;
                local_5c = (undefined2)(local_94 >> 0x10);
                uVar1 = FUN_8805e350(iVar7,local_94,0xffffffff,1);
                if (uVar1 == 0) goto LAB_88066a76;
              }
            }
          }
        }
      }
    }
LAB_88066b8c:
    local_14 = (undefined1 *)uVar1;
    FUN_88040118(local_48);
  }
  FUN_88040118(local_3c);
LAB_88066b7a:
                    /* WARNING: Could not recover jumptable at 0x88066b82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066bac (size 182 bytes)
 * Callees : FUN_88040fac@0x88040fac, FUN_8805b948@0x8805b948, FUN_8805b9dc@0x8805b9dc, FUN_8805cecc@0x8805cecc, FUN_8805e350@0x8805e350
 * -------------------------------------------------------------------------- */
void FUN_88066bac(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint local_28 [2];
  undefined4 local_20;
  int local_1c;
  uint local_18;
  
  local_28[0] = 0;
  if (*(byte *)(param_1 + 0x28) == 0) {
    trap(7);
  }
  else {
    in_lo = *(uint *)(param_1 + 0x2c) / (uint)*(byte *)(param_1 + 0x28);
  }
  if ((in_lo + 2 < param_2) || (param_2 < 2)) {
    DAT_82399920 = 0x3f7;
  }
  else {
    local_20 = 0;
    while (iVar1 = FUN_8805cecc(param_1,param_2,local_28), iVar1 == 0) {
      if (local_28[0] == 0) {
        local_20 = 1;
      }
      iVar1 = FUN_8805b9dc(param_1);
      if (iVar1 != 0) {
        local_20 = 1;
      }
      local_1c = FUN_8805e350(param_1,param_2,0,local_20,0);
      if (local_1c != 0) break;
      iVar1 = FUN_88040fac(**(undefined4 **)(param_1 + 0x40));
      uVar2 = 0;
      if (iVar1 == 0) {
        while (uVar2 < *(byte *)(param_1 + 0x28)) {
          local_18 = uVar2;
          iVar1 = FUN_8805b948(param_1,param_2,uVar2);
          if (iVar1 != 0) goto LAB_88066c58;
          uVar2 = local_18 + 1;
        }
      }
      param_2 = local_28[0];
      iVar1 = FUN_8805b9dc(param_1,local_28[0]);
      if ((iVar1 != 0) || (local_28[0] < 2)) break;
    }
  }
LAB_88066c58:
                    /* WARNING: Could not recover jumptable at 0x88066c5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066c68 (size 518 bytes)
 * Strings : in fat_remove_fatentry, NULL == secbuf. | In fat_remove_entry,custer number is invalid: 0x%x.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053698@0x88053698, FUN_8805b848@0x8805b848, FUN_8805b9dc@0x8805b9dc, FUN_8805c554@0x8805c554, FUN_8805cecc@0x8805cecc
 * -------------------------------------------------------------------------- */
void FUN_88066c68(int param_1,int param_2,uint param_3,uint param_4,uint param_5,byte param_6)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  byte local_50;
  uint local_4c;
  undefined1 auStack_48 [20];
  char local_34;
  uint local_28;
  uint local_24;
  uint local_20;
  char *local_1c;
  char *local_18;
  uint local_14;
  
  local_24 = param_4 & 0xffff;
  local_28 = param_5 & 0xffff;
  local_20 = (uint)param_6;
  pcVar2 = (char *)FUN_88040234(0x400);
  if (pcVar2 == (char *)0x0) {
    FUN_82006e60("in fat_remove_fatentry, NULL == secbuf.");
    goto LAB_88066e62;
  }
  if (local_20 == 0) {
    local_4c = CONCAT22(*(undefined2 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 8));
    uVar4 = 0;
    if ((*(byte *)(param_2 + 0x1f) & 0x10) != 0) {
      do {
        while (uVar4 < *(byte *)(param_1 + 0x28)) {
          local_14 = uVar4;
          FUN_88053698(pcVar2,0,0x200);
          iVar3 = FUN_8805b848(param_1,local_4c,local_14,pcVar2);
          if (iVar3 != 0) {
            iVar3 = 0x3eb;
LAB_88066d3e:
            uVar4 = -iVar3;
            goto LAB_88066e58;
          }
          local_1c = pcVar2 + 0x200;
          pcVar5 = pcVar2;
          do {
            local_18 = pcVar5;
            FUN_8805c554(pcVar5,auStack_48);
            if (local_34 == '\0') goto LAB_88066d78;
            if (((((local_34 != -0x1b) && (local_34 != '.')) && ((local_18[0xb] & 0x3fU) != 0xf)) &&
                ((cVar1 = *local_18, cVar1 != -0x1b && (cVar1 != '\0')))) &&
               (((local_18[0xb] & 8U) == 0 && (cVar1 != '\x05')))) {
              iVar3 = 0x3f8;
              goto LAB_88066d3e;
            }
            pcVar5 = local_18 + 0x20;
          } while (pcVar5 != local_1c);
          uVar4 = local_14 + 1 & 0xff;
        }
        uVar4 = FUN_8805cecc(param_1,local_4c,&local_4c);
        if (uVar4 != 0) goto LAB_88066e58;
        iVar3 = FUN_8805b9dc(param_1,local_4c);
        if ((iVar3 != 0) || (local_4c < 2)) break;
        uVar4 = 0;
      } while( true );
    }
  }
LAB_88066d78:
  FUN_88053698(auStack_48,0,0x20);
  if (param_3 < 2) {
    if (param_3 == 0) {
      uVar4 = FUN_88066098(param_1,local_24,local_28,pcVar2);
      if (uVar4 == 0) {
        pcVar5 = pcVar2;
        for (iVar3 = 0; iVar3 < (int)(uint)local_50; iVar3 = iVar3 + 1) {
          *pcVar5 = -0x1b;
          pcVar5 = pcVar5 + 0x20;
        }
        FUN_8805c554(pcVar2 + (local_50 - 1) * 0x20,auStack_48);
        uVar4 = FUN_88065bfc(param_1,local_24,local_28,pcVar2);
        goto LAB_88066e26;
      }
    }
    else {
      FUN_82006e60("In  fat_remove_entry,custer number is invalid: 0x%x.",1);
LAB_88066e34:
      if ((local_20 == 0) && ((*(short *)(param_2 + 8) != 0 || (*(short *)(param_2 + 0x10) != 0))))
      {
        uVar4 = FUN_88066bac(param_1,CONCAT22(*(undefined2 *)(param_2 + 0x10),
                                              *(short *)(param_2 + 8)));
      }
      else {
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = FUN_88065e0c(param_1,param_3,local_24,local_28);
    if (uVar4 == 0) {
      pcVar5 = pcVar2;
      for (iVar3 = 0; iVar3 < (int)(uint)local_50; iVar3 = iVar3 + 1) {
        *pcVar5 = -0x1b;
        pcVar5 = pcVar5 + 0x20;
      }
      FUN_8805c554(pcVar2 + (local_50 - 1) * 0x20,auStack_48);
      uVar4 = FUN_880662c8(param_1,param_3,local_24,local_28);
LAB_88066e26:
      if (uVar4 == 0) goto LAB_88066e34;
    }
  }
LAB_88066e58:
  local_14 = uVar4;
  FUN_88040118(pcVar2);
LAB_88066e62:
                    /* WARNING: Could not recover jumptable at 0x88066e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066e78 (size 76 bytes)
 * Callees : FUN_822f00e8@0x822f00e8
 * -------------------------------------------------------------------------- */
void FUN_88066e78(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_10 = FUN_822f00e8(param_1,&local_30);
    if (local_10 == 0) {
      local_1c = local_2c;
      local_20 = local_30;
    }
    else {
      local_24 = 0;
      local_28 = 0;
      local_20 = 0;
      local_1c = 0;
    }
    local_18 = local_28;
    local_14 = local_24;
    (**(code **)(param_1 + 0x10))(&local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x88066ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066ec4 (size 68 bytes)
 * Callees : FUN_822eef10@0x822eef10
 * -------------------------------------------------------------------------- */
void FUN_88066ec4(undefined4 *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_20;
  undefined4 local_1c;
  int local_18;
  
  if (param_1 != (undefined4 *)0x0) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    iVar1 = FUN_822eef10(*param_1,param_1[1],param_1[2]);
    if (iVar1 < 0) {
      local_1c = param_1[1];
      local_20 = 0;
      local_18 = iVar1;
    }
    else {
      local_18 = 0;
      local_1c = param_1[1];
      local_20 = iVar1;
    }
    (*(code *)param_1[3])(&local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x88066f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066f08 (size 58 bytes)
 * Callees : FUN_822ef010@0x822ef010
 * -------------------------------------------------------------------------- */
void FUN_88066f08(undefined4 *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_18;
  undefined4 local_14;
  int local_10;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_822ef010(*param_1,param_1[1],param_1[2]);
    if (iVar1 < 0) {
      local_14 = param_1[1];
      local_18 = 0;
      local_10 = iVar1;
    }
    else {
      local_10 = 0;
      local_14 = param_1[1];
      local_18 = iVar1;
    }
    (*(code *)param_1[3])(&local_18);
  }
                    /* WARNING: Could not recover jumptable at 0x88066f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88066f44 (size 86 bytes)
 * Callees : FUN_8200b7ac@0x8200b7ac, FUN_88040118@0x88040118, FUN_880536b4@0x880536b4, FUN_88066e78@0x88066e78, FUN_88066ec4@0x88066ec4, FUN_88066f08@0x88066f08
 * -------------------------------------------------------------------------- */
void FUN_88066f44(void)

{
  int iVar1;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = DAT_8239e834;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_880536b4(&local_18,0x10);
  do {
    FUN_8200b7ac(&local_18,*(undefined1 *)(iVar1 + 0x11));
    if (local_18 == 0x1002) {
      FUN_88066ec4(local_14);
    }
    else if (local_18 == 0x1003) {
      FUN_88066e78(local_14);
    }
    else if (local_18 == 0x1001) {
      FUN_88066f08(local_14);
    }
    FUN_88040118(local_14);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88066fa0 (size 116 bytes)
 * Callees : FUN_8200b810@0x8200b810, FUN_88040118@0x88040118, FUN_88040234@0x88040234
 * -------------------------------------------------------------------------- */
void FUN_88066fa0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  if (((-1 < param_1) && (param_2 != 0)) && (param_4 != 0)) {
    local_30 = 0;
    local_2c = (int *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_18 = 0;
    local_20 = param_3;
    local_1c = param_4;
    piVar1 = (int *)FUN_88040234(0x10);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = param_2;
      piVar1[2] = local_20;
      piVar1[3] = local_1c;
      local_28 = local_18;
      local_24 = local_18;
      local_30 = 0x1001;
      local_2c = piVar1;
      if (DAT_8239e834 == 0) {
        FUN_88040118(piVar1);
      }
      else {
        FUN_8200b810(&local_30,*(undefined1 *)(DAT_8239e834 + 0x11),1);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88067010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067024 (size 58 bytes)
 * Callees : FUN_822f8ba4@0x822f8ba4
 * -------------------------------------------------------------------------- */
void FUN_88067024(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_10 [12];
  
  if ((*(char *)(DAT_82376020 + 0x4a) == '\x02') && (*(char *)(DAT_82376020 + 0x4b) != '\0')) {
    local_10[0] = 7;
    FUN_822f8ba4(0xf0b,0xf,2,6,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x8806705a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067064 (size 38 bytes)
 * Callees : FUN_8211ac9c@0x8211ac9c
 * -------------------------------------------------------------------------- */
void FUN_88067064(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(DAT_82376020 + 0xfc) != '\0') {
    FUN_8211ac9c();
  }
  *(undefined1 *)(DAT_82376020 + 0xfc) = 0;
                    /* WARNING: Could not recover jumptable at 0x88067086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067090 (size 74 bytes)
 * Callees : FUN_822f8ba4@0x822f8ba4, FUN_88067064@0x88067064
 * -------------------------------------------------------------------------- */
void FUN_88067090(void)

{
  char *pcVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar1 = (char *)(DAT_82376020 + 0x4a);
  *(undefined1 *)(DAT_82376020 + 0x14b) = 1;
  if (*pcVar1 == '\x14') {
    FUN_88067064();
    uVar2 = 0xf0a;
  }
  else {
    uVar2 = 0xf0b;
  }
  FUN_822f8ba4(uVar2,0xf,2,6);
                    /* WARNING: Could not recover jumptable at 0x880670d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880670e0 (size 56 bytes)
 * Callees : FUN_822f8ba4@0x822f8ba4, FUN_88067064@0x88067064
 * -------------------------------------------------------------------------- */
void FUN_880670e0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_10 [12];
  
  if (*(char *)(DAT_82376020 + 0x4a) == '\x14') {
    FUN_88067064();
    local_10[0] = 10;
    FUN_822f8ba4(0xf0a,0xf,2,6,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x88067114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067258 (size 86 bytes)
 * Callees : FUN_880679ec@0x880679ec
 * -------------------------------------------------------------------------- */
void FUN_88067258(uint param_1,char param_2)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if ((param_1 - 0xf < 7) &&
     (bVar1 = *(byte *)(DAT_82376020 + 0x147),
     *(char *)(DAT_82376020 + (param_1 - 0xf) + 0x140) = param_2, (bVar1 & 2) != 0)) {
    FUN_880679ec(0x208,param_1 - 0xe,param_2,0);
  }
  if ((param_1 == 0x12) && (param_2 != '\0')) {
    *(undefined1 *)(DAT_82376020 + 0x14a) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x880672aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880672b4 (size 1074 bytes)
 * Strings : +CHLD: (0,1,1x,2,2x,3,4) | +CIND:1,0,0,0,5,5,0 | +COPS:3,0, | ERROR
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e03d70@0x81e03d70, FUN_8211ac9c@0x8211ac9c, FUN_821948f0@0x821948f0, FUN_8221f258@0x8221f258, FUN_822f8ba4@0x822f8ba4, FUN_88067024@0x88067024, FUN_88067090@0x88067090
 * -------------------------------------------------------------------------- */
undefined4 FUN_880672b4(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  char cVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  undefined1 local_b0 [2];
  undefined2 local_ae;
  undefined4 local_a8;
  undefined2 local_a4;
  undefined1 local_a2;
  char local_a0 [4];
  undefined2 local_9c;
  undefined2 uStack_9a;
  ushort local_98 [2];
  char acStack_94 [10];
  ushort auStack_8a [3];
  undefined1 local_83;
  undefined4 local_18;
  
  uVar4 = param_1 & 0xff00;
  local_ae = *(undefined2 *)(DAT_82376020 + 0xf8);
  uVar16 = (undefined1)param_2;
  switch(param_1 & 0xff) {
  case 3:
    FUN_880670e0();
    break;
  case 4:
    if (*(char *)(param_4 + 3) == '>') {
      local_b0[0] = 6;
      iVar7 = 4;
    }
    else {
      local_b0[0] = 5;
      iVar7 = 3;
    }
    pcVar8 = (char *)(param_4 + iVar7);
    iVar11 = 0;
    iVar6 = iVar7;
    while ((((iVar9 = (int)*pcVar8, iVar9 != 0x22 && (iVar9 != 0xd)) && (iVar9 != 0x3b)) &&
           (pcVar8 = pcVar8 + 1, iVar9 != 0))) {
      iVar6 = iVar6 + 1;
      iVar11 = iVar9 + -0x30 + iVar11 * 10;
    }
    if ((iVar7 == 4) && ((int)(uint)*(ushort *)(DAT_82376020 + 0x4c) < iVar11))
    goto switchD_880672ee_caseD_8;
    DAT_82376020[0x12e] = (char)iVar6 - (char)iVar7;
    FUN_81e035c0(DAT_82376020 + 0xfe,param_4 + iVar7,DAT_82376020[0x12e]);
    DAT_82376020[(byte)DAT_82376020[0x12e] + 0xfe] = '\0';
    uVar13 = 0xf0b;
    goto LAB_880675cc;
  case 5:
    if (param_2 != 0) {
      bVar3 = 4;
      bVar2 = DAT_82376020[0x147];
      goto LAB_8806741a;
    }
    cVar14 = '\x05';
    bVar3 = DAT_82376020[0x147];
LAB_8806742a:
    bVar3 = -cVar14 & bVar3;
    goto LAB_8806741c;
  case 6:
    if (uVar4 == 0xd00) {
      FUN_81e035c0(local_a0,"\r\n+CHLD: (0,1,1x,2,2x,3,4)\r\n",0x1d);
      local_83 = 0;
      goto LAB_880673fc;
    }
    if (uVar4 != 0x100) goto switchD_880672ee_caseD_8;
    if (param_2 == 1) {
      if (*(short *)(DAT_82376020 + 0x148) == 0x101) {
        DAT_82376020[0x14b] = '\x01';
      }
    }
    else {
      local_b0[0] = uVar16;
      if (0x1e < param_2) goto switchD_880672ee_caseD_8;
    }
    uVar13 = 0xf0f;
    local_b0[0] = uVar16;
    goto LAB_880675cc;
  case 7:
switchD_880672ee_caseD_7:
    iVar7 = FUN_88067090();
    goto LAB_880676fc;
  default:
    goto switchD_880672ee_caseD_8;
  case 9:
    if (uVar4 == 0xd00) {
      FUN_81e035c0(local_a0,
                   "\r\n+CIND:(\"service\",(0,1)),(\"call\",(0,1)),(\"callsetup\",(0,3)),(\"callheld\",(0,2)),(\"battchg\",(0,5)),(\"signal\",(0,5)),(\"roam\",(0,1))\r\n"
                   ,0x84);
    }
    else {
      if (uVar4 != 0xe00) goto switchD_880672ee_caseD_8;
      FUN_81e035c0(local_a0,"\r\n+CIND:1,0,0,0,5,5,0\r\n",0x18);
      puVar5 = local_98;
      pcVar8 = DAT_82376020;
      do {
        pcVar1 = pcVar8 + 0x140;
        pcVar8 = pcVar8 + 1;
        *(char *)puVar5 = *pcVar1 + '0';
        puVar5 = puVar5 + 1;
      } while (puVar5 != auStack_8a);
    }
LAB_880673fc:
    iVar7 = FUN_81e03d70(local_a0);
LAB_88067406:
    FUN_821948f0(local_a0,iVar7);
    break;
  case 10:
    iVar7 = 0;
    goto LAB_880676fc;
  case 0xb:
    if (param_2 == 0) {
      cVar14 = '\x02';
      bVar3 = DAT_82376020[0x147];
      goto LAB_8806742a;
    }
    bVar3 = 1;
    bVar2 = DAT_82376020[0x147];
LAB_8806741a:
    bVar3 = bVar3 | bVar2;
LAB_8806741c:
    DAT_82376020[0x147] = bVar3;
    break;
  case 0xd:
  case 0xf:
  case 0x12:
  case 0x2b:
    break;
  case 0xe:
    iVar7 = 0;
    while( true ) {
      pcVar8 = (char *)(param_4 + iVar7);
      if (*pcVar8 == '3') break;
      if (*pcVar8 == '\r') goto LAB_880674aa;
      iVar7 = iVar7 + 1;
    }
    while (cVar14 = *pcVar8, cVar14 != '0') {
      pcVar8 = pcVar8 + 1;
      if (cVar14 == '\r') goto LAB_880674aa;
      iVar7 = iVar7 + 1;
    }
    iVar6 = param_4 + iVar7;
    do {
      iVar7 = iVar7 + 1;
      pcVar8 = (char *)(iVar6 + 1);
      if (*pcVar8 == '0') {
        param_4 = param_4 + iVar7;
        goto LAB_88067468;
      }
      iVar6 = iVar6 + 1;
    } while (*pcVar8 != '\r');
    goto LAB_880674aa;
  case 0x10:
    if ((uVar4 != 0x200) && (uVar4 == 0xe00)) {
      FUN_81e035c0(local_a0,"\r\n+COPS:3,0,",0xd);
      acStack_94[1] = 0;
      acStack_94[2] = 0;
      acStack_94[3] = 0;
      acStack_94[4] = 0;
      acStack_94[5] = 0;
      FUN_81e035c0(acStack_94,DAT_82376020 + 0x12f,DAT_82376020[0x13f]);
      pcVar8 = DAT_82376020;
      bVar3 = DAT_82376020[0x13f];
      local_a0[bVar3 + 0xc] = '\r';
      acStack_94[bVar3 + 1] = '\n';
      iVar7 = (byte)pcVar8[0x13f] + 0xe;
      goto LAB_88067406;
    }
    break;
  case 0x11:
    puVar10 = (undefined4 *)(param_2 & 0xffff);
    uVar13 = 0xf23;
LAB_8806766e:
    uVar15 = 0;
    goto LAB_880675d2;
  case 0x13:
switchD_880672ee_caseD_13:
    iVar7 = FUN_88067024();
LAB_880676fc:
    if (iVar7 != 0) {
      if (iVar7 != 1) {
        return 0;
      }
      goto switchD_880672ee_caseD_8;
    }
    break;
  case 0x16:
    uVar13 = 0xf10;
    local_b0[0] = uVar16;
LAB_880675cc:
    puVar10 = (undefined4 *)local_b0;
    uVar15 = 6;
LAB_880675d2:
    FUN_822f8ba4(uVar13,0xf,2,uVar15,puVar10);
    break;
  case 0x17:
    *(uint *)(DAT_82376020 + 0x5c) = param_2;
    iVar7 = FUN_8221f258();
    uVar13 = 0x117;
    uVar12 = *(undefined2 *)(iVar7 + 0x56);
    goto LAB_880675f4;
  case 0x18:
    iVar7 = FUN_8221f258();
    if ((*(ushort *)(iVar7 + 0x56) & 2) != 0) {
      puVar10 = (undefined4 *)(param_2 & 0xff);
      uVar13 = 0xf24;
      goto LAB_8806766e;
    }
    goto switchD_880672ee_caseD_8;
  case 0x19:
    local_a8 = CONCAT31(local_a8._1_3_,uVar16);
    local_a8 = CONCAT22(*(undefined2 *)(DAT_82376020 + 0xf8),(undefined2)local_a8);
    uVar13 = 0xf14;
    goto LAB_88067648;
  case 0x1a:
    local_a8 = CONCAT31(local_a8._1_3_,uVar16);
    local_a8 = CONCAT22(*(undefined2 *)(DAT_82376020 + 0xf8),(undefined2)local_a8);
    uVar13 = 0xf13;
LAB_88067648:
    puVar10 = &local_a8;
    uVar15 = 4;
    goto LAB_880675d2;
  case 0x1b:
    if (param_2 == 200) {
      cVar14 = DAT_82376020[0x4a];
      if (cVar14 == '\x14') {
        iVar7 = FUN_880670e0();
      }
      else {
        if (cVar14 == '\r') goto switchD_880672ee_caseD_7;
        iVar7 = 1;
        if (cVar14 == '\x02') goto switchD_880672ee_caseD_13;
      }
      goto LAB_880676fc;
    }
switchD_880672ee_caseD_8:
    local_a0[0] = '\r';
    local_a0[1] = '\n';
    local_a0[2] = 'E';
    local_a0[3] = 'R';
    local_9c._0_1_ = 'R';
    local_9c._1_1_ = 'O';
    register0x0000001e = 'R';
    register0x0000001f = '\r';
    uVar13 = 9;
    local_98[0]._0_1_ = '\n';
    local_98[0]._1_1_ = '\0';
    pcVar8 = local_a0;
    goto LAB_8806772e;
  case 0x2d:
    uVar13 = 0x12d;
    uVar12 = 2;
LAB_880675f4:
    uVar15 = 0;
LAB_88067604:
    FUN_880679ec(uVar13,uVar12,uVar15,0);
    break;
  case 0x2e:
    uVar13 = 0x22e;
    uVar12 = 1;
    uVar15 = 2;
    goto LAB_88067604;
  }
  local_a8 = 0x4b4f0a0d;
  local_a4 = 0xa0d;
  pcVar8 = (char *)&local_a8;
  local_a2 = 0;
  uVar13 = 6;
LAB_8806772e:
  FUN_821948f0(pcVar8,uVar13);
                    /* WARNING: Treating indirect jump as return */
  return 0;
  while (param_4 = param_4 + 1, iVar7 != 0xd) {
LAB_88067468:
    iVar7 = (int)*(char *)(param_4 + 1);
    if ((iVar7 - 0x30U & 0xff) < 2) {
      if (iVar7 == 0x31) {
        bVar3 = DAT_82376020[0x147] | 2;
      }
      else {
        if (iVar7 != 0x30) break;
        bVar3 = DAT_82376020[0x147] & 0xfd;
      }
      DAT_82376020[0x147] = bVar3;
      iVar7 = 0;
      goto LAB_880674ac;
    }
  }
LAB_880674aa:
  iVar7 = 1;
LAB_880674ac:
  DAT_82376020[0x43] = '\f';
  if (DAT_82376020[0xfb] != '\0') {
    FUN_8211ac9c();
    DAT_82376020[0xfb] = '\0';
    local_a0 = *(char (*) [4])DAT_82376020;
    uStack_9a = *(undefined2 *)(DAT_82376020 + 0xf8);
    local_9c = *(undefined2 *)(DAT_82376020 + 4);
    local_98[0] = (ushort)(byte)DAT_82376020[0xfd];
    local_18 = 0;
    FUN_822f8ba4(0xf03,0xf,2,10,local_a0);
    DAT_82376020[0x4a] = '\x02';
    cVar14 = (char)local_18;
    DAT_82376020[0x148] = cVar14;
    DAT_82376020[0x149] = cVar14;
    DAT_82376020[0x14a] = cVar14;
    DAT_82376020[0x14b] = cVar14;
  }
  goto LAB_880676fc;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067760 (size 34 bytes)
 * Strings : NO CARRIER
 * Callees : FUN_81e035c0@0x81e035c0, FUN_821948f0@0x821948f0
 * -------------------------------------------------------------------------- */
void FUN_88067760(void)

{
  undefined1 auStack_18 [16];
  
  FUN_81e035c0(auStack_18,"\r\nNO CARRIER\r\n",0xf);
  FUN_821948f0(auStack_18,0xe);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067788 (size 196 bytes)
 * Strings : +CLIP: " | ",129, | "",0,"",0
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_81e03d70@0x81e03d70, FUN_821948f0@0x821948f0, FUN_822f89a0@0x822f89a0, FUN_822f89b0@0x822f89b0, FUN_880679ec@0x880679ec
 * -------------------------------------------------------------------------- */
void FUN_88067788(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(DAT_82376020 + 0x43) == '\f') {
    *(undefined1 *)(DAT_82376020 + 0x4a) = 0x14;
    FUN_880679ec(2,0,0,0);
    if (((*(char *)(DAT_82376020 + 0x12e) != '\0') && ((*(byte *)(DAT_82376020 + 0x147) & 1) != 0))
       && (*(char *)(DAT_82376020 + 0x43) == '\f')) {
      iVar4 = DAT_82376020 + 0xfe;
      iVar1 = FUN_81e03d70(iVar4);
      iVar2 = FUN_822f89b0(iVar1 + 0x1e);
      FUN_81e038f0(iVar2,0,iVar1 + 0x19);
      FUN_81e035c0(iVar2,"\r\n+CLIP: \"",10);
      FUN_81e035c0(iVar2 + 10,iVar4,iVar1);
      FUN_81e035c0(iVar2 + iVar1 + 10,"\",129,",6);
      FUN_81e035c0(iVar2 + iVar1 + 0x10,"\"\",0,\"\",0",9);
      puVar3 = (undefined1 *)(iVar2 + iVar1 + 0x19);
      *puVar3 = 0xd;
      puVar3[1] = 10;
      FUN_821948f0(iVar2,iVar1 + 0x1b);
      FUN_822f89a0(iVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88067848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067860 (size 50 bytes)
 * Callees : FUN_8211ad38@0x8211ad38, FUN_88067788@0x88067788
 * -------------------------------------------------------------------------- */
void FUN_88067860(void)

{
  int iVar1;
  undefined1 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = DAT_82376020;
  if ((*(byte *)(DAT_82376020 + 0xfd) & 5) == 0) {
    FUN_88067788(0);
    uVar2 = FUN_8211ad38(0x14,0x88067789,iVar1,2);
    *(undefined1 *)(iVar1 + 0xfc) = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x8806788e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067930 (size 64 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067930(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    iVar2 = (int)*(char *)(param_1 + iVar1);
    if ((iVar2 != 0x2a) && (iVar2 != 0x23)) {
      if ((iVar2 != 0x20) && (9 < (iVar2 - 0x30U & 0xff))) {
        *param_2 = iVar3;
        return;
      }
      iVar2 = iVar2 + -0x30 + iVar3 * 10;
    }
    iVar1 = iVar1 + 1;
    iVar3 = iVar2;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88067970 (size 56 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8806797a) */

void FUN_88067970(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char local_10 [16];
  
  iVar2 = 0;
  do {
    iVar1 = iVar2;
    uVar5 = param_2 / 10;
    local_10[iVar1] = (char)(param_2 % 10) + '0';
    iVar2 = iVar1 + 1;
    param_2 = uVar5;
  } while (uVar5 != 0);
  pcVar3 = local_10 + iVar1;
  iVar2 = 0;
  do {
    pcVar4 = (char *)(param_1 + iVar2);
    iVar2 = iVar2 + 1;
    *pcVar4 = *pcVar3;
    pcVar3 = pcVar3 + -1;
  } while (iVar2 < iVar1 + 1);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880679a8 (size 64 bytes)
 * Strings : 0891683110304105F011000D91683119287190F90008000A5DE54F5C61095FEBFF01
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e03d10@0x81e03d10, FUN_81e03d70@0x81e03d70, FUN_821948f0@0x821948f0
 * -------------------------------------------------------------------------- */
undefined4 FUN_880679a8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_108 [256];
  
  FUN_81e038f0(auStack_108,0,0x100);
  FUN_81e03d10(auStack_108,"0891683110304105F011000D91683119287190F90008000A5DE54F5C61095FEBFF01");
  iVar1 = FUN_81e03d70(auStack_108);
  auStack_108[iVar1] = 0x1a;
  uVar2 = FUN_81e03d70(auStack_108);
  FUN_821948f0(auStack_108,uVar2);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880679ec (size 434 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_81e03d70@0x81e03d70, FUN_821948f0@0x821948f0, FUN_88067970@0x88067970
 * -------------------------------------------------------------------------- */
void FUN_880679ec(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_118 [256];
  uint local_18;
  undefined1 *local_14;
  
  local_14 = (undefined1 *)(param_1 & 0xffff);
  param_1 = param_1 & 0xff00;
  local_18 = param_4;
  FUN_81e038f0(local_118,0,0xfa);
  uVar1 = local_18;
  iVar2 = DAT_82376020;
  if ((*(byte *)(DAT_82376020 + 0xfd) & 10) != 0) {
    local_118[0] = 0xd;
    local_118[1] = 10;
  }
  if ((*(byte *)(DAT_82376020 + 0xfd) & 5) != 0) {
    local_118[0] = 0x41;
    local_118[1] = 0x54;
  }
  uVar6 = (uint)local_14 & 0xff;
  iVar7 = 2;
  if (uVar6 < 5) {
LAB_88067a66:
    uVar3 = (&DAT_8809e290)[uVar6];
  }
  else {
    local_118[2] = 0x2b;
    if (uVar6 < 0x20) {
      iVar7 = 3;
      goto LAB_88067a66;
    }
    uVar3 = (&DAT_8809e290)[(uint)local_14 & 0xf3];
    iVar7 = 3;
  }
  puVar4 = local_118 + iVar7;
  iVar5 = iVar7 + 4;
  for (; uVar3 != 0; uVar3 = uVar3 >> 8) {
    iVar7 = iVar7 + 1;
    *puVar4 = (char)uVar3;
    puVar4 = puVar4 + 1;
    if (iVar7 == iVar5) break;
  }
  if (param_1 == 0xd00) {
    local_118[iVar7] = 0x3d;
    iVar7 = iVar7 + 1;
LAB_88067b38:
    local_118[iVar7] = 0x3f;
  }
  else {
    if (0xd00 < param_1) {
      if (param_1 != 0xe00) {
        if (param_1 == 0xf00) {
          local_18 = uVar1;
          iVar2 = FUN_81e03d70(uVar1);
          FUN_81e035c0(local_118 + iVar7,local_18,iVar2);
          iVar7 = iVar7 + iVar2;
        }
        goto LAB_88067b5e;
      }
      goto LAB_88067b38;
    }
    if ((param_1 != 0x100) && (param_1 != 0x200)) goto LAB_88067b5e;
    if ((*(byte *)(iVar2 + 0xfd) & 10) != 0) {
      local_118[iVar7] = 0x3a;
      iVar7 = iVar7 + 1;
    }
    if ((*(byte *)(iVar2 + 0xfd) & 5) != 0) {
      local_118[iVar7] = 0x3d;
      iVar7 = iVar7 + 1;
    }
    if (uVar6 == 0x15) {
      local_118[iVar7] = 0x20;
      iVar7 = iVar7 + 1;
    }
    local_14 = local_118;
    local_18 = uVar6;
    iVar2 = FUN_88067970(local_14 + iVar7,param_2);
    iVar7 = iVar7 + iVar2;
    if (param_1 == 0x100) goto LAB_88067b5e;
    iVar2 = iVar7 + 1;
    if (local_18 != 6) {
      local_14[iVar7] = 0x2c;
      iVar7 = FUN_88067970(local_14 + iVar2,param_3);
      iVar7 = iVar7 + iVar2;
      goto LAB_88067b5e;
    }
    local_14[iVar7] = 0x3c;
    iVar7 = FUN_88067970(local_14 + iVar2,param_3);
    iVar7 = iVar7 + iVar2;
    local_14[iVar7] = 0x3e;
  }
  iVar7 = iVar7 + 1;
LAB_88067b5e:
  local_118[iVar7] = 0xd;
  iVar2 = DAT_82376020;
  iVar5 = iVar7 + 1;
  if ((*(byte *)(DAT_82376020 + 0xfd) & 10) != 0) {
    local_118[iVar7 + 1] = 10;
    iVar5 = iVar7 + 2;
  }
  if ((*(byte *)(iVar2 + 0xfd) & 5) != 0) {
    local_118[iVar5] = 0;
  }
  FUN_821948f0(local_118);
                    /* WARNING: Could not recover jumptable at 0x88067b9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067ba8 (size 392 bytes)
 * Callees : FUN_81e03d70@0x81e03d70, FUN_8221f258@0x8221f258, FUN_822f8ba4@0x822f8ba4, FUN_880672b4@0x880672b4, FUN_88067930@0x88067930, FUN_880684b0@0x880684b0
 * -------------------------------------------------------------------------- */
void FUN_88067ba8(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_38 [4];
  undefined4 local_28;
  uint local_24;
  uint local_20;
  int local_18;
  
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  iVar3 = FUN_8221f258();
  if (*(char *)(iVar3 + 0x58) != '\0') {
    cVar2 = FUN_81e03d70(param_1);
    FUN_822f8ba4(0xf08,0xf,2,cVar2 + '\x01',param_1);
  }
  if ((*(byte *)(DAT_82376020 + 0xfd) & 10) == 0) {
    uVar5 = 0;
  }
  else if ((*param_1 != 'A') || (uVar5 = 2, param_1[1] != 'T')) {
    FUN_880672b4(0xffff,local_38[0],local_38[1],param_1);
    goto LAB_88067d26;
  }
  pcVar4 = param_1 + uVar5;
  while (cVar2 = *pcVar4, pcVar4 = pcVar4 + 1, 0x19 < (byte)(cVar2 + 0xbfU)) {
    uVar5 = uVar5 + 1;
  }
  uVar7 = 0;
  pcVar4 = param_1 + uVar5;
  local_18 = 0;
  do {
    local_18 = local_18 + ((int)*pcVar4 << (uVar7 & 0x1f));
    pcVar1 = pcVar4 + 1;
    uVar5 = uVar5 + 1;
    pcVar4 = pcVar4 + 1;
    uVar7 = uVar7 + 8;
  } while ((byte)(*pcVar1 + 0xbfU) < 0x1a);
  uVar8 = 0;
  uVar7 = 0;
  while( true ) {
    pcVar4 = param_1 + uVar5;
    iVar3 = (int)*pcVar4;
    if (iVar3 == 0xd) break;
    if ((((iVar3 - 0x30U & 0xff) < 10) || (iVar3 == 0x2a)) || (iVar3 == 0x23)) {
      local_24 = uVar7;
      local_20 = uVar5;
      iVar3 = FUN_88067930(pcVar4,local_38 + uVar7);
      uVar7 = local_24 + 1;
      if (2 < uVar7) goto LAB_88067cb0;
      uVar5 = local_20 + iVar3;
    }
    else {
      if (iVar3 == 0x3f) {
        if (pcVar4[-1] == '=') {
          uVar8 = 0xd00;
        }
        else {
          uVar8 = 0xe00;
        }
      }
      uVar5 = uVar5 + 1;
    }
  }
  if (uVar7 == 1) {
    uVar8 = 0x100;
  }
  else if (uVar7 == 2) {
    uVar8 = 0x200;
  }
  else if (2 < uVar7) {
LAB_88067cb0:
    uVar8 = 0xf00;
  }
  piVar6 = &DAT_8809e290;
  uVar5 = 0;
  do {
    if (*piVar6 == local_18) {
      uVar7 = uVar5 + 0xc;
      if (uVar5 < 0x20) {
        uVar7 = uVar5;
      }
      goto LAB_88067cd8;
    }
    uVar5 = uVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar5 != 0x23);
  uVar7 = 0xffff;
LAB_88067cd8:
  if ((*(byte *)(DAT_82376020 + 0xfd) & 10) != 0) {
    local_20 = uVar7;
    local_28 = FUN_880672b4(uVar7 & 0xffff | uVar8,local_38[0],local_38[1],param_1);
    uVar7 = local_20;
  }
  if ((*(byte *)(DAT_82376020 + 0xfd) & 5) != 0) {
    local_28 = FUN_880684b0(uVar8 | uVar7 & 0xffff,local_38[0],local_38[1],param_1);
  }
LAB_88067d26:
                    /* WARNING: Could not recover jumptable at 0x88067d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067d38 (size 64 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067d38(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; *(char *)(param_1 + iVar2) != '\r'; iVar2 = iVar2 + 1) {
  }
  for (iVar1 = 0;
      ((*(char *)(param_1 + iVar1) != '\"' && (*(char *)(param_1 + iVar1) != '\r')) &&
      (iVar1 < iVar2)); iVar1 = iVar1 + 1) {
  }
  param_1 = param_1 + iVar1;
  while( true ) {
    iVar1 = iVar1 + 1;
    if (*(char *)(param_1 + 1) == '\"') {
      return;
    }
    if (*(char *)(param_1 + 1) == '\r') break;
    param_1 = param_1 + 1;
    if (iVar2 <= iVar1) {
      return;
    }
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067d78 (size 64 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067d78(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; *(char *)(param_1 + iVar2) != '\r'; iVar2 = iVar2 + 1) {
  }
  for (iVar1 = 0;
      ((*(char *)(param_1 + iVar1) != '\"' && (*(char *)(param_1 + iVar1) != '\r')) &&
      (iVar1 < iVar2)); iVar1 = iVar1 + 1) {
  }
  param_1 = param_1 + iVar1;
  while( true ) {
    iVar1 = iVar1 + 1;
    if (*(char *)(param_1 + 1) == '\"') {
      return;
    }
    if (*(char *)(param_1 + 1) == '\r') break;
    param_1 = param_1 + 1;
    if (iVar2 <= iVar1) {
      return;
    }
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067db8 (size 18 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067db8(void)

{
  *(undefined1 *)(DAT_82376020 + 0x4a) = 2;
  DAT_8239e9f0 = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067dd4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067dd4(void)

{
  *(undefined1 *)(DAT_82376020 + 0x44) = 0x24;
  FUN_880679ec(0xd09,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067dd8 (size 30 bytes)
 * Callees : FUN_880679ec@0x880679ec
 * -------------------------------------------------------------------------- */
void FUN_88067dd8(void)

{
  int in_v0;
  
  *(undefined1 *)(in_v0 + 0x44) = 0x24;
  FUN_880679ec(0xd09,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067dfc (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067dfc(void)

{
  *(undefined1 *)(DAT_82376020 + 0x44) = 9;
  FUN_880679ec(0xe09,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067e00 (size 30 bytes)
 * Callees : FUN_880679ec@0x880679ec
 * -------------------------------------------------------------------------- */
void FUN_88067e00(void)

{
  int in_v0;
  
  *(undefined1 *)(in_v0 + 0x44) = 9;
  FUN_880679ec(0xe09,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067e24 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067e24(void)

{
  *(undefined1 *)(DAT_82376020 + 0x44) = 0x2a;
  FUN_880679ec(0xd06,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067e28 (size 30 bytes)
 * Callees : FUN_880679ec@0x880679ec
 * -------------------------------------------------------------------------- */
void FUN_88067e28(void)

{
  int in_v0;
  
  *(undefined1 *)(in_v0 + 0x44) = 0x2a;
  FUN_880679ec(0xd06,0,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067e4c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88067e4c(void)

{
  *(undefined1 *)(DAT_82376020 + 0x44) = 0x21;
  FUN_880679ec(0x10b,1,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067e50 (size 30 bytes)
 * Callees : FUN_880679ec@0x880679ec
 * -------------------------------------------------------------------------- */
void FUN_88067e50(void)

{
  int in_v0;
  
  *(undefined1 *)(in_v0 + 0x44) = 0x21;
  FUN_880679ec(0x10b,1,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067e74 (size 52 bytes)
 * Callees : FUN_822f8ba4@0x822f8ba4
 * -------------------------------------------------------------------------- */
void FUN_88067e74(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = DAT_82376020;
  if (*(char *)(DAT_82376020 + 0x4a) != '\x10') {
    *(undefined1 *)(DAT_82376020 + 0x4a) = 0xe;
    *(undefined1 *)(iVar1 + 0x57) = 1;
    FUN_822f8ba4(0xf09,0xf,2,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88067ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88067eac (size 348 bytes)
 * Callees : FUN_822f8ba4@0x822f8ba4
 * -------------------------------------------------------------------------- */
void FUN_88067eac(char param_1,char param_2)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20;
  char local_1f;
  undefined2 local_1e;
  uint local_18;
  
  iVar3 = DAT_82376020;
  if (*(char *)(DAT_82376020 + 0x56) == '\x01') {
    *(undefined1 *)(DAT_82376020 + 0x57) = 0;
  }
  if (*(char *)(iVar3 + 0x4f) == param_1) {
    *(char *)(iVar3 + 0x55) = param_2;
  }
  else if (*(char *)(iVar3 + 0x54) == param_1) {
    *(char *)(iVar3 + 0x56) = param_2;
    sVar2 = CONCAT11(*(undefined1 *)(iVar3 + 0x57),param_2);
    if (sVar2 == 0x100) {
      *(undefined1 *)(iVar3 + 0x4a) = 0xe;
    }
    FUN_822f8ba4(0xf0c,0xf,2,0,sVar2);
    iVar3 = DAT_82376020;
    if (param_2 == '\x01') {
      uVar4 = 0xd;
    }
    else {
      if ((param_2 != '\0') ||
         (pcVar1 = (char *)(DAT_82376020 + 0x4a), *(undefined1 *)(DAT_82376020 + 0x12e) = 0,
         *pcVar1 == '\x02')) goto LAB_88067fb6;
LAB_88067f78:
      uVar4 = 2;
    }
    *(undefined1 *)(iVar3 + 0x4a) = uVar4;
  }
  else if (*(char *)(iVar3 + 0x52) == param_1) {
    local_18 = (uint)CONCAT11(param_2,*(undefined1 *)(iVar3 + 0x56));
    *(char *)(iVar3 + 0x57) = param_2;
    if (local_18 == 0x100) {
      *(undefined1 *)(iVar3 + 0x4a) = 0xe;
    }
    FUN_822f8ba4(0xf0c,0xf,2,0,local_18);
    if (local_18 == 0) {
      *(undefined1 *)(DAT_82376020 + 0x12e) = 0;
    }
    if ((param_2 == '\0') && (iVar3 = DAT_82376020, *(char *)(DAT_82376020 + 0x4a) == '\x10'))
    goto LAB_88067f78;
  }
  else if (*(char *)(iVar3 + 0x53) == param_1) {
    uVar5 = (uint)CONCAT12(param_2,*(undefined2 *)(iVar3 + 0x56));
    if (uVar5 == 0x100) {
      *(undefined1 *)(iVar3 + 0x4a) = 0xe;
    }
    FUN_822f8ba4(0xf0c,0xf,2,0,uVar5);
  }
LAB_88067fb6:
  if (*(char *)(DAT_82376020 + 0x50) == param_1) {
    local_20 = 0x14;
  }
  else if (*(char *)(DAT_82376020 + 0x51) == param_1) {
    local_20 = 0x13;
  }
  else {
    if (param_1 != *(char *)(DAT_82376020 + 0x4f)) goto LAB_88067ffe;
    local_20 = 0xf;
  }
  local_1e = *(undefined2 *)(DAT_82376020 + 0xf8);
  local_1f = param_2;
  FUN_822f8ba4(0xf11,0xf,2,6,&local_20);
LAB_88067ffe:
                    /* WARNING: Could not recover jumptable at 0x88068004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806800c (size 42 bytes)
 * Callees : FUN_81e03590@0x81e03590
 * -------------------------------------------------------------------------- */
void FUN_8806800c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res0;
  undefined4 local_res4;
  
  iVar2 = 0;
  local_res0 = param_1;
  local_res4 = param_2;
  do {
    iVar1 = FUN_81e03590(&local_res0,DAT_82376020,6);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 10);
                    /* WARNING: Could not recover jumptable at 0x88068032. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806803c (size 682 bytes)
 * Strings : AT+CMER=3,0,0,1
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8211ac9c@0x8211ac9c, FUN_821948f0@0x821948f0, FUN_822f8ba4@0x822f8ba4, FUN_880679ec@0x880679ec, FUN_88067dd4@0x88067dd4, FUN_88067dfc@0x88067dfc, FUN_88067e24@0x88067e24
 * -------------------------------------------------------------------------- */
void FUN_8806803c(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  
  switch(*(char *)(DAT_82376020 + 0x11) + -4) {
  case '\0':
  case '\x0f':
    if (DAT_8239e9f0 != 0) {
      FUN_8211ac9c(DAT_8239e9f0 & 0xff);
      DAT_8239e9f0 = 0;
    }
    if (*(char *)((int)DAT_82376020 + 0x4a) == '\n') {
      *(undefined1 *)((int)DAT_82376020 + 0x4a) = 0xc;
    }
    break;
  case '\x05':
    if (*(char *)((int)DAT_82376020 + 0x43) != '\n') {
      return;
    }
    *(undefined1 *)((int)DAT_82376020 + 0x43) = 5;
    FUN_81e035c0(&local_20,"AT+CMER=3,0,0,1\r",0x11);
    *(undefined1 *)(DAT_82376020 + 0x11) = 0xe;
    uVar7 = 0x10;
    goto LAB_880682b2;
  case '\n':
    if (*(char *)((int)DAT_82376020 + 0x43) != '\x05') {
      return;
    }
    if ((DAT_82376020[0x17] & 1) != 0) {
      *(undefined1 *)((int)DAT_82376020 + 0x43) = 6;
      FUN_88067e24();
      return;
    }
    *(undefined1 *)((int)DAT_82376020 + 0x43) = 4;
  case '&':
    if (*(char *)((int)DAT_82376020 + 0x43) == '\x04') {
      *(undefined1 *)((int)DAT_82376020 + 0x43) = 0xc;
    }
    FUN_8211ac9c(*(undefined1 *)((int)DAT_82376020 + 0xfb));
    *(undefined1 *)((int)DAT_82376020 + 0xfb) = 0;
    local_20 = *DAT_82376020;
    local_1c = CONCAT22(*(undefined2 *)(DAT_82376020 + 0x3e),*(undefined2 *)(DAT_82376020 + 1));
    if (*(byte *)((int)DAT_82376020 + 0x42) < 10) {
      local_18 = (ushort)*(byte *)((int)DAT_82376020 + 0xfd);
      iVar3 = FUN_8806800c(local_20,local_1c);
      puVar2 = DAT_82376020;
      if (iVar3 == 0xff) {
        bVar6 = *(byte *)((int)DAT_82376020 + 0x42);
        *(undefined2 *)((int)DAT_82376020 + (uint)bVar6 * 6 + 6) = (undefined2)local_20;
        *(undefined2 *)((int)puVar2 + (uint)bVar6 * 6 + 8) = local_20._2_2_;
        *(byte *)((int)puVar2 + 0x42) = bVar6 + 1;
        *(undefined2 *)((int)puVar2 + (uint)bVar6 * 6 + 10) = (undefined2)local_1c;
      }
    }
    else {
      local_18 = CONCAT11(6,*(byte *)((int)DAT_82376020 + 0xfd));
    }
    *(undefined1 *)((int)DAT_82376020 + 0x14b) = 0;
    uVar7 = 0xf03;
    uVar9 = 10;
LAB_880680e6:
    FUN_822f8ba4(uVar7,0xf,2,uVar9);
    break;
  case '\f':
    FUN_880679ec(0xe10,0,0,0);
    *(undefined1 *)(DAT_82376020 + 0x11) = 0;
    break;
  case '\r':
    if (*(char *)((int)DAT_82376020 + 0x43) != '\f') {
      return;
    }
    if (*(char *)((int)DAT_82376020 + 0x4a) != '\r') {
      return;
    }
    if (DAT_8239e9f5 - 1 == (uint)DAT_8239e9f4) {
      return;
    }
    uVar8 = DAT_8239e9f4 + 1;
    DAT_8239e9f4 = (byte)uVar8;
    local_20 = 0x562b5441;
    local_18 = 0xd;
    uVar1 = *(undefined1 *)((uVar8 & 0xff) + 0x8249afc0);
    local_16 = 0;
    *(undefined1 *)(DAT_82376020 + 0x11) = 0x11;
    local_1c = CONCAT13(uVar1,0x3d5354);
    uVar7 = 9;
LAB_880682b2:
    FUN_821948f0(&local_20,uVar7);
    break;
  case '\x0e':
    if (DAT_8239e9f6 != '\0') {
      DAT_8239e9f6 = DAT_8239e9f6 + -1;
      *(undefined1 *)(DAT_82376020 + 0x11) = 0x12;
      FUN_880679ec(0xd12,0,0,0);
    }
    break;
  case '\x13':
  case '*':
    if (*(char *)((int)DAT_82376020 + 0x43) == '\r') {
      *(undefined1 *)((int)DAT_82376020 + 0x43) = 8;
      FUN_88067dd4();
    }
    break;
  case '\x18':
    uVar7 = 0xf19;
    uVar9 = 0;
    goto LAB_880680e6;
  case '\x19':
    if (*(char *)(DAT_82376020 + 0x53) != '\0') {
      return;
    }
    cVar4 = *(char *)((int)DAT_82376020 + 0x14e);
    if (cVar4 == '\x01') {
      uVar7 = 0xf17;
    }
    else if (cVar4 == '\x02') {
      uVar7 = 0xf16;
    }
    else {
      if (cVar4 != '\x03') {
        return;
      }
      uVar7 = 0xf18;
    }
    goto LAB_880680e0;
  case '\x1a':
    if (*(char *)(DAT_82376020 + 0x53) != '\0') {
      return;
    }
    uVar7 = 0xf15;
LAB_880680e0:
    uVar9 = 0;
    goto LAB_880680e6;
  case '\x1c':
    bVar6 = *(byte *)((int)DAT_82376020 + 0x5b);
    cVar4 = '\x05';
    goto LAB_880682ea;
  case '\x1d':
    bVar6 = *(byte *)((int)DAT_82376020 + 0x5b);
    bVar5 = 4;
    goto LAB_880682e0;
  case ' ':
    if (*(char *)((int)DAT_82376020 + 0x43) == '\x01') {
      *(undefined1 *)((int)DAT_82376020 + 0x43) = 2;
      FUN_88067dfc();
    }
    break;
  case '!':
    bVar6 = *(byte *)((int)DAT_82376020 + 0x5b);
    bVar5 = 8;
    goto LAB_880682f4;
  case '\"':
    bVar6 = *(byte *)((int)DAT_82376020 + 0x5b);
    cVar4 = '\t';
    goto LAB_880682ea;
  case '#':
    bVar6 = *(byte *)((int)DAT_82376020 + 0x5b);
    bVar5 = 8;
    goto LAB_880682e0;
  case '$':
    bVar6 = *(byte *)((int)DAT_82376020 + 0x5b);
    cVar4 = '\x03';
LAB_880682ea:
    bVar5 = -cVar4;
LAB_880682f4:
    bVar5 = bVar5 & bVar6;
LAB_880682f6:
    *(byte *)((int)DAT_82376020 + 0x5b) = bVar5;
    break;
  case '%':
    bVar6 = *(byte *)((int)DAT_82376020 + 0x5b);
    bVar5 = 2;
LAB_880682e0:
    bVar5 = bVar5 | bVar6;
    goto LAB_880682f6;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806835c (size 194 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_822f8ba4@0x822f8ba4
 * -------------------------------------------------------------------------- */
void FUN_8806835c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char local_50;
  char local_4f;
  short local_4e;
  undefined1 auStack_4c [48];
  undefined1 local_1c;
  int local_18;
  
  iVar1 = DAT_82376020;
  for (iVar4 = 0; *(char *)(param_1 + iVar4) != '\r'; iVar4 = iVar4 + 1) {
  }
  for (iVar2 = 0;
      ((*(char *)(param_1 + iVar2) != '\"' && (*(char *)(param_1 + iVar2) != '\r')) &&
      (iVar2 < iVar4)); iVar2 = iVar2 + 1) {
  }
  iVar3 = param_1 + iVar2;
  iVar2 = iVar2 + 1;
  for (iVar5 = iVar2;
      ((*(char *)(iVar3 + 1) != '\"' && (*(char *)(iVar3 + 1) != '\r')) &&
      (iVar3 = iVar3 + 1, iVar5 < iVar4)); iVar5 = iVar5 + 1) {
  }
  local_18 = param_1 + iVar2;
  *(char *)(DAT_82376020 + 0x12e) = (char)iVar5 - (char)iVar2;
  FUN_81e035c0(iVar1 + 0xfe,local_18);
  iVar4 = local_18;
  iVar1 = DAT_82376020;
  *(undefined1 *)(DAT_82376020 + (uint)*(byte *)(DAT_82376020 + 0x12e) + 0xfe) = 0;
  local_50 = *(char *)(param_1 + 1) + -0x30;
  local_4f = *(char *)(param_1 + 3) + -0x30;
  local_4e = *(char *)(param_1 + 5) + -0x30;
  local_1c = *(undefined1 *)(iVar1 + 0x12e);
  local_18 = 0;
  FUN_81e035c0(auStack_4c,iVar4);
  auStack_4c[*(byte *)(DAT_82376020 + 0x12e)] = (char)local_18;
  FUN_822f8ba4(0xf0d,0xf,2,0x36,&local_50);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88068424 (size 136 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_822f8ba4@0x822f8ba4
 * -------------------------------------------------------------------------- */
void FUN_88068424(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = DAT_82376020;
  for (iVar4 = 0; *(char *)(param_1 + iVar4) != '\r'; iVar4 = iVar4 + 1) {
  }
  for (iVar2 = 0;
      ((*(char *)(param_1 + iVar2) != '\"' && (*(char *)(param_1 + iVar2) != '\r')) &&
      (iVar2 < iVar4)); iVar2 = iVar2 + 1) {
  }
  iVar3 = param_1 + iVar2;
  iVar2 = iVar2 + 1;
  for (iVar5 = iVar2;
      ((*(char *)(iVar3 + 1) != '\"' && (*(char *)(iVar3 + 1) != '\r')) &&
      (iVar3 = iVar3 + 1, iVar5 < iVar4)); iVar5 = iVar5 + 1) {
  }
  *(char *)(DAT_82376020 + 0x12e) = (char)iVar5 - (char)iVar2;
  FUN_81e035c0(iVar1 + 0xfe,param_1 + iVar2);
  iVar1 = DAT_82376020;
  *(undefined1 *)(DAT_82376020 + (uint)*(byte *)(DAT_82376020 + 0x12e) + 0xfe) = 0;
  FUN_822f8ba4(0xf0d,0xf,2,0x30,iVar1 + 0xfe);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880684b0 (size 1168 bytes)
 * Strings : service | callheld | call_setup | callsetup | signal
 * Callees : FUN_81e03df0@0x81e03df0, FUN_8211ac9c@0x8211ac9c, FUN_822f8ba4@0x822f8ba4, FUN_822fcb64@0x822fcb64, FUN_880679ec@0x880679ec, FUN_88067d38@0x88067d38, FUN_88067d78@0x88067d78, FUN_88067dd4@0x88067dd4
 * -------------------------------------------------------------------------- */
void FUN_880684b0(uint param_1,uint param_2,undefined1 param_3,char *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *UNRECOVERED_JUMPTABLE;
  char local_40 [2];
  undefined2 local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  char *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char *local_1c;
  uint local_18;
  
  puVar2 = DAT_82376020;
  switch(param_1 & 0xff) {
  case 0:
    FUN_8806803c(param_4);
    break;
  case 1:
    switch(*(char *)((int)DAT_82376020 + 0x43) + -1) {
    case '\0':
    case '\x01':
    case '\x04':
    case '\a':
    case '\t':
      if (*(char *)((int)DAT_82376020 + 0xfb) != '\0') {
        FUN_8211ac9c();
      }
      break;
    default:
      goto switchD_88068556_caseD_2;
    case '\x03':
    case '\x05':
      *(undefined1 *)((int)DAT_82376020 + 0x43) = 0xc;
      FUN_88067e4c();
      FUN_822fcb64(*DAT_82376020,DAT_82376020[1]);
      FUN_8211ac9c(*(undefined1 *)((int)DAT_82376020 + 0xfb));
      break;
    case '\x06':
    case '\f':
      *(undefined1 *)((int)DAT_82376020 + 0x43) = 8;
      FUN_88067dd4();
      goto switchD_88068556_caseD_2;
    case '\v':
      bVar1 = *(byte *)(DAT_82376020 + 0x11);
      if (bVar1 == 0x1c) {
        uVar11 = 0xf1e;
      }
      else {
        if (bVar1 < 0x1d) {
          if ((bVar1 == 4) || (bVar1 == 0x13)) {
            if (DAT_8239e9f0 != 0) {
              FUN_8211ac9c(DAT_8239e9f0 & 0xff);
              DAT_8239e9f0 = 0;
            }
            *(undefined1 *)((int)DAT_82376020 + 0x4a) = 2;
          }
          goto switchD_88068556_caseD_2;
        }
        if (bVar1 == 0x1e) {
          if (*(char *)(DAT_82376020 + 0x53) != '\0') goto switchD_88068556_caseD_2;
          uVar11 = 0xf1a;
        }
        else {
          if (0x1d < bVar1) {
            if (bVar1 == 0x2b) {
              FUN_88067e4c();
            }
            goto switchD_88068556_caseD_2;
          }
          if (*(char *)(DAT_82376020 + 0x53) != '\0') goto switchD_88068556_caseD_2;
          cVar4 = *(char *)((int)DAT_82376020 + 0x14e);
          if (cVar4 == '\x01') {
            uVar11 = 0xf1c;
          }
          else if (cVar4 == '\x02') {
            uVar11 = 0xf1b;
          }
          else {
            if (cVar4 != '\x03') goto switchD_88068556_caseD_2;
            uVar11 = 0xf1d;
          }
        }
      }
      goto LAB_880689a2;
    }
    *(undefined1 *)((int)DAT_82376020 + 0xfb) = 0;
    break;
  case 2:
    FUN_88067e74();
    break;
  default:
    if (((param_4[2] != 'N') || (param_4[3] != 'O')) || (param_4[5] != 'C')) break;
    uVar11 = 0xf0e;
LAB_880689a2:
    param_4 = (char *)0x0;
    cVar4 = '\0';
    goto LAB_880689a8;
  case 5:
    FUN_88067d38(param_4 + 8);
    break;
  case 6:
    if (*(char *)((int)DAT_82376020 + 0x43) == '\x06') {
      *(undefined1 *)((int)DAT_82376020 + 0x43) = 4;
    }
    break;
  case 8:
    FUN_88067eac(param_2 & 0xff,param_3);
    break;
  case 9:
    if ((param_1 & 0xff00) == 0xf00) {
      if (*(char *)(DAT_82376020 + 0x11) == '$') {
        local_1c = param_4 + 8;
        *(undefined1 *)((int)DAT_82376020 + 0x43) = 1;
        for (local_24 = 0; param_4[local_24 + 8] != '\r'; local_24 = local_24 + 1) {
        }
        local_2c = 0;
        local_28 = 0;
        while (local_28 < local_24) {
          pcVar7 = param_4 + local_28;
          for (; (pcVar7[8] != '\"' && (pcVar7 = pcVar7 + 1, local_28 < local_24));
              local_28 = local_28 + 1) {
          }
          local_20 = local_28 + 1;
          local_30 = local_1c + local_20;
          local_2c = local_2c + 1;
          iVar6 = FUN_81e03df0(local_30,"service",7);
          if (iVar6 == 0) {
            *(undefined1 *)((int)puVar2 + 0x4f) = (undefined1)local_2c;
          }
          else {
            iVar6 = FUN_81e03df0(local_30,"callheld",8);
            if (iVar6 == 0) {
              *(undefined1 *)((int)puVar2 + 0x53) = (undefined1)local_2c;
            }
            else {
              iVar6 = FUN_81e03df0(local_30,"call_setup",10);
              if ((iVar6 == 0) || (iVar6 = FUN_81e03df0(local_30,"callsetup",9), iVar6 == 0)) {
                *(undefined1 *)((int)puVar2 + 0x52) = (undefined1)local_2c;
              }
              else {
                iVar6 = FUN_81e03df0(local_30,&DAT_8809e398,4);
                if ((iVar6 == 0) && (local_30[4] == '\"')) {
                  *(undefined1 *)(puVar2 + 0x15) = (undefined1)local_2c;
                }
                else {
                  iVar6 = FUN_81e03df0(local_30,"signal",6);
                  if (iVar6 == 0) {
                    *(undefined1 *)(puVar2 + 0x14) = (undefined1)local_2c;
                  }
                  else {
                    iVar6 = FUN_81e03df0(local_30,"battchg",7);
                    if (iVar6 == 0) {
                      *(undefined1 *)((int)puVar2 + 0x51) = (undefined1)local_2c;
                    }
                  }
                }
              }
            }
          }
          pcVar7 = param_4 + local_28;
          for (; (pcVar7[9] != '\"' && (pcVar7 = pcVar7 + 1, local_20 < local_24));
              local_20 = local_20 + 1) {
          }
          local_28 = local_20 + 1;
        }
      }
      else if (*(char *)(DAT_82376020 + 0x11) == '\t') {
        if (*(char *)((int)DAT_82376020 + 0x43) == '\x02') {
          *(undefined1 *)((int)DAT_82376020 + 0x43) = 10;
        }
        cVar4 = '\x01';
        for (uVar10 = 0; puVar2 = DAT_82376020, param_4[uVar10] != 0x22; uVar10 = uVar10 + 1 & 0xff)
        {
          uVar8 = (int)param_4[uVar10] - 0x30;
          if ((uVar8 & 0xff) < 10) {
            uVar3 = (undefined1)uVar8;
            if (*(char *)((int)DAT_82376020 + 0x4f) == cVar4) {
              *(undefined1 *)((int)DAT_82376020 + 0x55) = uVar3;
            }
            if ((*(char *)(puVar2 + 0x15) == cVar4) &&
               (*(undefined1 *)((int)puVar2 + 0x56) = uVar3, uVar8 == 1)) {
              *(undefined1 *)((int)puVar2 + 0x4a) = 0xd;
            }
            if (*(char *)((int)puVar2 + 0x52) == cVar4) {
              *(undefined1 *)((int)puVar2 + 0x57) = uVar3;
            }
            if (*(char *)(puVar2 + 0x14) == cVar4) {
              local_3c = 0x14;
LAB_88068860:
              local_3a = *(undefined2 *)(puVar2 + 0x3e);
              local_3b = uVar3;
              local_18 = uVar10;
              FUN_822f8ba4(0xf11,0xf,2,6,&local_3c);
              uVar10 = local_18;
            }
            else {
              if (cVar4 == *(char *)((int)puVar2 + 0x51)) {
LAB_8806885a:
                local_3c = 0x13;
                goto LAB_88068860;
              }
              if (*(char *)((int)puVar2 + 0x4f) == cVar4) {
                if (*(char *)((int)puVar2 + 0x51) != *(char *)((int)puVar2 + 0x4f)) {
                  local_3c = 0xf;
                  goto LAB_88068860;
                }
                goto LAB_8806885a;
              }
            }
            cVar4 = cVar4 + '\x01';
          }
        }
      }
    }
    break;
  case 10:
    FUN_8806835c(param_4 + 8);
    break;
  case 0xb:
    FUN_88068424(param_4 + 8);
    break;
  case 0x10:
    do {
      cVar4 = *param_4;
      param_4 = param_4 + 1;
    } while (cVar4 != '\"');
    cVar4 = '\0';
    pcVar7 = param_4;
    do {
      pcVar9 = pcVar7;
      cVar4 = cVar4 + '\x01';
      pcVar7 = pcVar9 + 1;
    } while (*pcVar9 != '\"');
    *pcVar9 = '\0';
    uVar11 = 0xf12;
    goto LAB_880689a8;
  case 0x12:
    FUN_88067d78(param_4 + 8);
    break;
  case 0x14:
    if (param_2 == 1) {
      bVar1 = *(byte *)((int)DAT_82376020 + 0x5b);
      bVar5 = 8;
      goto LAB_88068904;
    }
    if (param_2 != 0) break;
    bVar5 = *(byte *)((int)DAT_82376020 + 0x5b);
    cVar4 = '\t';
LAB_88068910:
    bVar5 = -cVar4 & bVar5;
    goto LAB_88068914;
  case 0x16:
    if (param_2 != 1) {
      if (param_2 != 0) break;
      bVar5 = *(byte *)((int)DAT_82376020 + 0x5b);
      cVar4 = '\x05';
      goto LAB_88068910;
    }
    bVar1 = *(byte *)((int)DAT_82376020 + 0x5b);
    bVar5 = 4;
LAB_88068904:
    bVar5 = bVar5 | bVar1;
LAB_88068914:
    *(byte *)((int)DAT_82376020 + 0x5b) = bVar5;
    break;
  case 0x17:
    *(undefined1 *)((int)DAT_82376020 + 0x43) = 0xd;
    puVar2[0x17] = param_2;
    break;
  case 0x19:
    local_3e = *(undefined2 *)(DAT_82376020 + 0x3e);
    uVar11 = 0xf14;
    goto LAB_8806894c;
  case 0x1a:
    local_3e = *(undefined2 *)(DAT_82376020 + 0x3e);
    uVar11 = 0xf13;
LAB_8806894c:
    param_4 = local_40;
    cVar4 = '\x04';
    local_40[0] = (char)param_2;
LAB_880689a8:
    FUN_822f8ba4(uVar11,0xf,2,cVar4,param_4);
    break;
  case 0x2d:
    if (param_2 - 1 < 2) {
      *(undefined1 *)(DAT_82376020 + 0x11) = 0x2d;
      uVar12 = 0;
      uVar11 = 0x12d;
    }
    else {
      *(undefined1 *)(DAT_82376020 + 0x11) = 0x2e;
      uVar11 = 0x22e;
      param_2 = 1;
      uVar12 = 2;
    }
    FUN_880679ec(uVar11,param_2,uVar12,0);
  }
switchD_88068556_caseD_2:
                    /* WARNING: Could not recover jumptable at 0x880689b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880689e0 (size 238 bytes)
 * Callees : FUN_81e03d10@0x81e03d10, FUN_8211ac9c@0x8211ac9c, FUN_8211ad38@0x8211ad38, FUN_821948f0@0x821948f0, FUN_880679ec@0x880679ec
 * -------------------------------------------------------------------------- */
void FUN_880689e0(char param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_48 [3];
  char local_45 [57];
  
  if ((*(byte *)(DAT_82376020 + 0xfd) & 10) != 0) goto LAB_88068ac4;
  if (param_1 == '\x06') {
    FUN_81e03d10(auStack_48,&DAT_8809e3b4);
    iVar2 = DAT_82376020;
    iVar3 = 0;
    while( true ) {
      cVar1 = *(char *)(iVar2 + iVar3 + 0xfe);
      if (cVar1 == '\0') break;
      local_45[iVar3 + 1] = cVar1;
      iVar3 = iVar3 + 1;
    }
    local_45[iVar3 + 1] = ';';
    uVar4 = iVar3 + 6;
    local_45[iVar3 + 2] = '\r';
    local_45[iVar3 + 3] = '\0';
  }
  else {
    if (param_1 == '\a') {
      *(undefined1 *)(DAT_82376020 + 0x44) = 0x13;
      FUN_880679ec(0x13,0,0,0);
      goto LAB_88068ac4;
    }
    if (param_1 != '\x05') goto LAB_88068ac4;
    FUN_81e03d10(auStack_48,&DAT_8809e3b0);
    iVar2 = DAT_82376020;
    iVar3 = 0;
    while( true ) {
      cVar1 = *(char *)(iVar2 + iVar3 + 0xfe);
      if (cVar1 == '\0') break;
      local_45[iVar3] = cVar1;
      iVar3 = iVar3 + 1;
    }
    local_45[iVar3] = ';';
    uVar4 = iVar3 + 5;
    local_45[iVar3 + 1] = '\r';
    local_45[iVar3 + 2] = '\0';
  }
  *(undefined1 *)(iVar2 + 0x44) = 4;
  if (DAT_8239e9f0 != 0) {
    FUN_8211ac9c(DAT_8239e9f0 & 0xff);
    DAT_8239e9f0 = 0;
  }
  *(undefined1 *)(DAT_82376020 + 0x4a) = 10;
  DAT_8239e9f0 = FUN_8211ad38(DAT_8201f464,0x88067db9,0,1);
  FUN_821948f0(auStack_48,uVar4 & 0xff);
LAB_88068ac4:
                    /* WARNING: Could not recover jumptable at 0x88068aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88068af4 (size 24 bytes)
 * -------------------------------------------------------------------------- */
uint FUN_88068af4(void)

{
  DAT_8201f5c0 = DAT_8201f5c0 * 0x41c64e6d + 0x3039;
  return (DAT_8201f5c0 & 0x7fffffff) >> 0x10;
}

/* --------------------------------------------------------------------------
 * Address : 0x88068b14 (size 236 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88068b14(undefined4 param_1,uint param_2)

{
  param_2 = param_2 & 0xff;
  switch(param_1) {
  case 0:
    return *(undefined4 *)(&DAT_8239f094 + param_2 * 0x44);
  case 1:
    return *(undefined4 *)(&DAT_8239f098 + param_2 * 0x44);
  case 2:
    return *(undefined4 *)(&DAT_8239f09c + param_2 * 0x44);
  case 3:
    return *(undefined4 *)(&DAT_8239f0a0 + param_2 * 0x44);
  default:
    return 0;
  case 5:
    return *(undefined4 *)(&DAT_8239f0ac + param_2 * 0x44);
  case 6:
    return *(undefined4 *)(&DAT_8239f0a4 + param_2 * 0x44);
  case 7:
    return *(undefined4 *)(&DAT_8239f0a8 + param_2 * 0x44);
  case 8:
    return *(undefined4 *)(&DAT_8239f0b4 + param_2 * 0x44);
  case 9:
    return *(undefined4 *)(&DAT_8239f0b8 + param_2 * 0x44);
  case 10:
    return *(undefined4 *)(&DAT_8239f0bc + param_2 * 0x44);
  case 0xb:
    return *(undefined4 *)(&DAT_8239f0c0 + param_2 * 0x44);
  case 0xc:
    return *(undefined4 *)(&DAT_8239f0c4 + param_2 * 0x44);
  case 0xe:
    return (&DAT_8239f0c8)[param_2 * 0x11];
  case 0xf:
    return *(undefined4 *)(&DAT_8239f0cc + param_2 * 0x44);
  case 0x10:
    return *(undefined4 *)(&DAT_8239f0d0 + param_2 * 0x44);
  }
}

/* --------------------------------------------------------------------------
 * Address : 0x88068c28 (size 112 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88068c28(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return DAT_8239f0d8;
  case 1:
    return DAT_8239f0dc;
  case 2:
    return DAT_8239f0e0;
  case 3:
    return DAT_8239f0e4;
  default:
    return 0;
  case 5:
    return DAT_8239f0f0;
  case 6:
    return DAT_8239f0e8;
  case 7:
    return DAT_8239f0ec;
  case 8:
    return DAT_8239f0f8;
  case 9:
    return DAT_8239f0fc;
  case 10:
    return DAT_8239f100;
  case 0xb:
    return DAT_8239f104;
  case 0xc:
    return DAT_8239f108;
  case 0xe:
    return DAT_8239f10c;
  case 0xf:
    return DAT_8239f110;
  case 0x10:
    return DAT_8239f114;
  }
}

/* --------------------------------------------------------------------------
 * Address : 0x88068cc0 (size 62 bytes)
 * Callees : FUN_820e2ab0@0x820e2ab0, FUN_820e35d4@0x820e35d4, FUN_88040098@0x88040098
 * -------------------------------------------------------------------------- */
void FUN_88068cc0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_820e2ab0(0,4,0xffffff,0,0,0,0,*(undefined1 *)(param_1 + 0x14));
  FUN_820e35d4(iVar1,*(undefined1 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    FUN_88040098(iVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88068d04 (size 62 bytes)
 * Callees : FUN_820e2ab0@0x820e2ab0, FUN_820e35d4@0x820e35d4, FUN_88040098@0x88040098
 * -------------------------------------------------------------------------- */
void FUN_88068d04(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_820e2ab0(2,8,4,0,0,0,0,*(undefined1 *)(param_1 + 0x14));
  FUN_820e35d4(iVar1,*(undefined1 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    FUN_88040098(iVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88068d44 (size 250 bytes)
 * Callees : FUN_88068b14@0x88068b14, FUN_88068c28@0x88068c28, thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
uint FUN_88068d44(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  
  puVar6 = &DAT_820e2300;
  uVar3 = 0x88068d05;
  do {
    if (puVar6[-5] == 0) {
                    /* WARNING: Treating indirect jump as return */
      return uVar3;
    }
    iVar2 = thunk_FUN_81e03ce4(param_1);
    cVar1 = DAT_823a94c8;
    if (iVar2 == 0) {
      if ((short)puVar6[-2] == 1) {
        if (DAT_823a94c8 == '\0') {
          iVar2 = FUN_88068c28(0xe);
        }
        else {
          iVar2 = FUN_88068b14(0xe,param_2);
        }
        if (iVar2 - 1U < 5) {
          switch(iVar2) {
          case 1:
            uVar3 = 2;
            break;
          case 2:
            uVar3 = 4;
            break;
          case 3:
            uVar3 = 8;
            break;
          case 4:
            uVar3 = 0x10;
            break;
          case 5:
            uVar3 = 0x20;
          }
          if ((uVar3 & puVar6[-1]) != 0) {
            if (cVar1 == '\0') {
              iVar2 = FUN_88068c28(0xf);
            }
            else {
              iVar2 = FUN_88068b14(0xf,param_2);
            }
            if (iVar2 == 1) {
              uVar3 = *puVar6;
              uVar4 = 2;
            }
            else if (iVar2 == 0) {
              uVar3 = *puVar6;
              uVar4 = 1;
            }
            else if (iVar2 == 2) {
              uVar3 = *puVar6;
              uVar4 = 4;
            }
            else {
              if (iVar2 != 3) goto LAB_88068e20;
              uVar3 = *puVar6;
              uVar4 = 8;
            }
            if ((uVar3 & uVar4) != 0) {
              uVar3 = puVar6[-3];
              if (cVar1 == '\0') {
                uVar4 = FUN_88068c28(0xb);
              }
              else {
                uVar4 = FUN_88068b14(0xb,param_2);
              }
              if (uVar3 == 2) {
                uVar5 = 1;
LAB_88068e1c:
                if ((uVar5 & uVar4) == 0) goto LAB_88068e20;
              }
              else {
                uVar5 = 2;
                if (uVar3 == 5) goto LAB_88068e1c;
              }
              uVar3 = puVar6[-4];
              goto LAB_88068e22;
            }
          }
        }
      }
LAB_88068e20:
      uVar3 = 0x88068cc1;
    }
LAB_88068e22:
    puVar6 = puVar6 + 6;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88068e58 (size 1136 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e03d70@0x81e03d70, FUN_820e079c@0x820e079c, FUN_820e2ea8@0x820e2ea8, FUN_820e3938@0x820e3938, FUN_820e39e0@0x820e39e0, FUN_820e3cc8@0x820e3cc8, FUN_820e3d74@0x820e3d74
 * -------------------------------------------------------------------------- */
void FUN_88068e58(uint *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823a94c8 == '\0') {
    puVar2 = &DAT_8239f0d8;
  }
  else {
    puVar2 = (undefined4 *)(&DAT_8239f094 + (uint)*(byte *)((int)param_1 + 0xe) * 0x44);
  }
  if ((puVar2[9] != 3) && (iVar3 = FUN_820e40a0(param_1), iVar3 == 1)) goto LAB_880692be;
  uVar4 = *param_1;
  if (uVar4 == 0x5d) {
    if (DAT_823a94c8 == '\0') {
      uVar4 = param_1[1];
      if (uVar4 == 1) {
        iVar3 = FUN_820e4420();
        if (iVar3 == 3) {
          FUN_820e7448();
        }
        else {
          FUN_820e3938();
        }
        goto LAB_880692be;
      }
      if (uVar4 == 3) goto LAB_880691d0;
      if ((uVar4 == 4) && (uVar5 = FUN_88068c28(0xf), (uVar5 & 3) == 3)) {
        FUN_820e46e0();
        goto LAB_880692be;
      }
      uVar5 = 1;
      if (uVar4 - 6 < 2) {
        for (; uVar4 = FUN_81e03d70(&DAT_823a63a0), uVar5 < uVar4; uVar5 = uVar5 + 1 & 0xff) {
          FUN_8230d1f8((int)(char)(&DAT_823a63a0)[uVar5],0);
          FUN_822f402c(100);
          FUN_8230d128(0);
          FUN_822f402c(100);
        }
        goto LAB_880692be;
      }
      if (uVar4 - 7 < 2) {
        uVar8 = 0;
        goto LAB_8806923a;
      }
      if (uVar4 - 8 < 2) {
        uVar9 = *(undefined1 *)((int)param_1 + 0xe);
        FUN_822f535c(0x16,3,100,6);
        FUN_822f402c(100);
        FUN_822f5320();
        FUN_822f402c(1000);
        FUN_822f535c(0x16,3,100,6);
        FUN_822f402c(100);
        FUN_822f5320();
        goto LAB_8806928a;
      }
      if (uVar4 - 0xc < 2) {
        FUN_8211f46c(*(undefined1 *)((int)param_1 + 0xe));
        FUN_820e47c4(10);
        goto LAB_880692be;
      }
    }
    else {
      uVar4 = param_1[3] >> 0x10 & 0xff;
      if (uVar4 != 1) {
        param_1[3] = param_1[3] & 0xffff | 0x10000;
      }
      uVar5 = param_1[1];
      if (uVar5 == 3) goto LAB_880690aa;
      if (uVar5 == 5) {
        uVar4 = FUN_88068b14(0xf,1);
        if ((uVar4 & 3) == 3) {
          FUN_820e4730(1);
        }
        goto LAB_880692be;
      }
      if (uVar5 == 0xb) {
        FUN_820e4940(1);
        iVar3 = FUN_8803ecf0();
        if (*(int *)(*(int *)(iVar3 + 0x2c) + 0x58) == 0) {
          FUN_820e4990(0x5dc,1);
        }
        else {
          FUN_8803f9a8();
          *(undefined4 *)(*(int *)(iVar3 + 0x2c) + 0x58) = 0;
        }
        goto LAB_880692be;
      }
      uVar10 = 1;
      if (uVar5 == 7) {
        for (; uVar5 = FUN_81e03d70(&DAT_823a63a0), uVar10 < uVar5; uVar10 = uVar10 + 1 & 0xff) {
          FUN_8230d1f8((int)(char)(&DAT_823a63a0)[uVar10],4 < uVar4);
          FUN_822f402c(100);
          FUN_8230d128(4 < uVar4);
          FUN_822f402c(100);
        }
        FUN_820e48a4(uVar4);
        goto LAB_880692be;
      }
      uVar8 = 1;
      if (uVar5 - 7 < 2) {
LAB_8806923a:
        FUN_8211ccf8(uVar8);
        goto LAB_880692be;
      }
      if (uVar5 == 9) {
        FUN_822f535c(0x16,1,100,6);
        FUN_822f402c(100);
        FUN_822f5320();
        FUN_822f402c(1000);
        FUN_822f535c(0x16,1,100,6);
        FUN_822f402c(100);
        FUN_822f5320();
        uVar9 = 1;
LAB_8806928a:
        FUN_820e4828(5000,uVar9);
        goto LAB_880692be;
      }
      if (uVar5 == 10) {
        FUN_820e079c(1);
        goto LAB_880692be;
      }
    }
  }
  else if (uVar4 < 0x5e) {
    if (uVar4 == 0x3a) {
      puVar2 = (undefined4 *)param_1[1];
      if (DAT_823a94c8 == '\0') {
        uVar4 = 0;
        cVar1 = FUN_820e4420();
      }
      else {
        uVar5 = param_1[2] & 0xff | 0x10;
        uVar10 = param_1[2] >> 8;
        uVar4 = uVar10 & 0xff;
        if (uVar5 != 0xff) {
          if ((uVar5 == 0x3f) || (uVar5 == 0x73)) {
            FUN_820e4e60((uVar10 & 0x3f) << 2);
          }
          else if (uVar5 == 0x1f) {
            FUN_820e4e30((uVar10 & 0x3f) << 2);
          }
          else if (uVar5 == 0x53) {
            FUN_820e4ec0((uVar10 & 0x3f) << 2);
          }
          goto LAB_880692be;
        }
        cVar1 = FUN_820e442c(uVar4);
      }
      if (DAT_823a94c8 == '\0') {
        iVar3 = FUN_820e448c();
      }
      else {
        iVar3 = FUN_820e4498(uVar4);
      }
      puVar6 = puVar2 + 1;
      if (cVar1 == '\0') {
        iVar7 = thunk_FUN_81e03ce4(puVar6,&DAT_8809e3bc);
        if ((iVar7 != 0) && (iVar7 = thunk_FUN_81e03ce4(puVar6,&DAT_8809e3c0), iVar7 != 0)) {
          FUN_820e4548(iVar3);
          goto LAB_88068f9c;
        }
        if (DAT_823a94c8 == '\0') {
          if (DAT_823a80a0 == 0) goto LAB_880692be;
          FUN_820e3fec();
        }
        else {
          if (*(int *)(&DAT_823aa8e8 + uVar4 * 0x2834) == 0) goto LAB_880692be;
          FUN_820e3fbc(uVar4);
        }
      }
      else {
LAB_88068f9c:
        FUN_81e035c0(iVar3 + 8,puVar6,*puVar2);
        *(undefined4 *)(iVar3 + 4) = *puVar2;
      }
      FUN_88040118(param_1[1]);
      param_1[1] = 0;
      uVar8 = 4;
      if (cVar1 == '\0') {
        while( true ) {
          while( true ) {
            if (DAT_823a94c8 == '\0') {
              iVar7 = FUN_820e3dbc(iVar3 + 8,*(undefined4 *)(iVar3 + 4));
            }
            else {
              iVar7 = FUN_820e3eb4(iVar3 + 8,*(undefined4 *)(iVar3 + 4),uVar4);
            }
            if (iVar7 != 0) {
              uVar8 = 9;
              goto LAB_88069058;
            }
            iVar7 = FUN_820e3d74(uVar4);
            if (iVar7 != 1) {
              if (DAT_823a94c8 == '\0') {
                FUN_820e4040();
              }
              else {
                FUN_820e400c(uVar4);
              }
              if (DAT_823a94c8 == '\0') {
                FUN_820e4338();
              }
              else {
                FUN_820e3cc8(uVar4);
              }
              goto LAB_88069074;
            }
            if (DAT_823a94c8 == '\0') break;
            FUN_820e4b68(uVar4);
            if (*(int *)(&DAT_823aa8e8 + uVar4 * 0x2834) == 0) goto LAB_880692be;
            FUN_820e3fbc(uVar4);
          }
          FUN_820e4bd8();
          if (DAT_823a80a0 == 0) break;
          FUN_820e3fec();
        }
      }
      else {
LAB_88069058:
        FUN_820e2ea8(uVar8,uVar4);
        if (DAT_823a94c8 == '\0') {
          FUN_820e4bb0(0);
        }
        else {
          FUN_820e4b30(0,uVar4);
        }
LAB_88069074:
        if (puVar2 != (undefined4 *)0x0) {
          FUN_88040098(puVar2);
        }
      }
      goto LAB_880692be;
    }
  }
  else {
    if (uVar4 == 0x60) {
      if (DAT_823a94c8 == '\0') {
LAB_880691d0:
        FUN_820e8014();
        goto LAB_880692be;
      }
LAB_880690aa:
      FUN_820e79c4();
      goto LAB_880692be;
    }
    if (uVar4 == 0x100000) {
      if (DAT_823a94c8 == '\0') {
        FUN_820e4338();
      }
      else {
        FUN_820e3cc8(*(undefined1 *)((int)param_1 + 0xe));
      }
      goto LAB_880692be;
    }
  }
  FUN_820e39e0(param_1);
LAB_880692be:
                    /* WARNING: Could not recover jumptable at 0x880692c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880692f0 (size 50 bytes)
 * Strings : AT Task
 * Callees : FUN_822f42c0@0x822f42c0, FUN_88069ab4@0x88069ab4
 * -------------------------------------------------------------------------- */
undefined4 FUN_880692f0(void)

{
  FUN_88069ab4();
  DAT_8239f090 = FUN_822f42c0(0x880699bd,0,0,0x1000,0xe5,0,0,"AT Task");
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069330 (size 630 bytes)
 * Callees : FUN_822f4080@0x822f4080, FUN_822f40f0@0x822f40f0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88069330(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
    DAT_8239f0d8 = DAT_8239f0d8 & 0xfffffff0 | param_2;
    switch(DAT_8239f0d8) {
    case 1:
    case 4:
    case 5:
      if (DAT_8239f10c == 1) {
        return 1;
      }
      DAT_8239f0d8 = 0;
      DAT_8239f10c = 1;
      return 1;
    case 2:
      iVar1 = 3;
      if (DAT_8239f10c == 3) {
        return 1;
      }
      break;
    case 3:
      if (DAT_8239f10c == 5) {
        return 1;
      }
      iVar1 = 5;
      break;
    default:
      goto switchD_88069346_caseD_5;
    }
    DAT_8239f10c = iVar1;
    break;
  case 1:
    DAT_8239f0dc = DAT_8239f0dc & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    goto LAB_880694ca;
  case 2:
    DAT_8239f0e0 = DAT_8239f0e0 & 0xfffffffc | param_2;
    if ((param_2 & 1) == 0) {
      DAT_8239f0d8 = 0;
      DAT_8239f10c = 1;
      return 1;
    }
LAB_880694ca:
    DAT_8239f10c = 0;
    break;
  case 3:
    DAT_8239f0e4 = DAT_8239f0e4 & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    if (DAT_8239f118 != 0) {
      return 1;
    }
    goto LAB_8806956e;
  case 4:
    DAT_8239f0f4 = DAT_8239f0f4 & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    if (DAT_8239f118 != 0) {
      return 1;
    }
    DAT_8239f118 = 1;
    DAT_8239f0f4 = 0;
    goto LAB_8806956e;
  case 6:
    DAT_8239f0e8 = DAT_8239f0e8 & 0xfffffffe | param_2;
    if ((param_2 & 1) != 0) {
      DAT_8239f110 = 1;
    }
    break;
  case 7:
    DAT_8239f0ec = DAT_8239f0ec & 0xfffffffe | param_2;
    if ((param_2 & 1) != 0) {
      DAT_8239f110 = 0;
    }
    break;
  case 8:
    DAT_8239f0f8 = DAT_8239f0f8 & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
LAB_8806956e:
    DAT_823a94b0 = 0;
    DAT_8239f110 = 3;
    FUN_822f4080(DAT_8239f090,4);
    FUN_822f40f0(DAT_8239f090,4,0,32000);
    break;
  case 9:
    DAT_8239f0fc = DAT_8239f0fc & 0xfffffffc | param_2;
    break;
  case 10:
    DAT_8239f100 = DAT_8239f100 & 0xffff0000 | param_2;
    break;
  case 0xb:
    DAT_8239f104 = DAT_8239f104 & 0xfffffff0 | param_2;
    break;
  case 0xc:
    DAT_8239f108 = DAT_8239f108 & 0xfffffffe | param_2;
    break;
  case 0xd:
    if (param_2 == 0x22a) {
LAB_88069394:
      if (DAT_8239f110 == 1) {
        if (DAT_8239f118 == 0) {
          DAT_8239f110 = 1;
          return 1;
        }
        if (DAT_8239f118 == 3) {
          DAT_8239f110 = 3;
          DAT_8239f118 = 0;
          return 1;
        }
        iVar1 = 1;
        if (DAT_8239f118 != 4) {
          return 1;
        }
      }
      else {
        if (DAT_8239f110 != 2) {
          return 1;
        }
        if (DAT_8239f118 == 1) {
          DAT_8239f110 = 0;
          DAT_8239f118 = 0;
          return 1;
        }
        if (DAT_8239f118 == 2) {
          DAT_8239f110 = 1;
          DAT_8239f118 = 0;
          return 1;
        }
        iVar1 = 3;
        if (DAT_8239f118 != 3) {
          return 1;
        }
      }
      DAT_8239f118 = 0;
      DAT_8239f110 = iVar1;
    }
    else if (param_2 < 0x22b) {
      if ((param_2 == 0x227) || (param_2 == 0x229)) {
        if (DAT_8239f110 == 1) {
          if (DAT_8239f118 == 3) {
            DAT_8239f110 = 2;
            return 1;
          }
          if ((DAT_8239f118 != 0) && (DAT_8239f118 != 4)) {
            return 1;
          }
          DAT_8239f118 = 2;
          DAT_8239f110 = 2;
        }
        else {
          if (DAT_8239f110 != 0) {
            return 1;
          }
          if (DAT_8239f118 != 0) {
            return 1;
          }
          DAT_8239f110 = 2;
          DAT_8239f118 = 1;
        }
      }
      else {
LAB_8806943c:
        DAT_8239f118 = 0;
      }
    }
    else {
      if (param_2 != 0x138e) {
        if (param_2 == 0x1395) goto LAB_88069394;
        goto LAB_8806943c;
      }
      if (DAT_8239f110 == 3) {
        DAT_8239f110 = 1;
        DAT_8239f118 = 3;
      }
      else {
        if (DAT_8239f110 != 1) {
          return 1;
        }
        if (DAT_8239f118 != 0) {
          return 1;
        }
        DAT_8239f118 = 4;
      }
    }
    break;
  case 0x10:
    DAT_8239f114 = param_2;
  }
switchD_88069346_caseD_5:
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880695e4 (size 844 bytes)
 * Callees : FUN_822f4080@0x822f4080, FUN_822f40f0@0x822f40f0
 * -------------------------------------------------------------------------- */
undefined4 FUN_880695e4(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  param_3 = param_3 & 0xff;
  switch(param_1) {
  case 0:
    param_2 = *(uint *)(&DAT_8239f094 + param_3 * 0x44) & 0xfffffff0 | param_2;
    *(uint *)(&DAT_8239f094 + param_3 * 0x44) = param_2;
    switch(param_2) {
    case 1:
    case 4:
    case 5:
      if ((&DAT_8239f0c8)[param_3 * 0x11] == 1) {
        return 1;
      }
      (&DAT_8239f0c8)[param_3 * 0x11] = 1;
      *(undefined4 *)(&DAT_8239f094 + param_3 * 0x44) = 0;
      return 1;
    case 2:
      uVar2 = 3;
      if ((&DAT_8239f0c8)[param_3 * 0x11] == 3) {
        return 1;
      }
      break;
    case 3:
      if ((&DAT_8239f0c8)[param_3 * 0x11] == 5) {
        return 1;
      }
      uVar2 = 5;
      break;
    default:
      goto switchD_88069600_caseD_5;
    }
    (&DAT_8239f0c8)[param_3 * 0x11] = uVar2;
    break;
  case 1:
    iVar1 = param_3 * 0x44;
    puVar6 = (undefined4 *)(&DAT_8239f094 + iVar1);
    *(uint *)(&DAT_8239f098 + iVar1) = *(uint *)(&DAT_8239f098 + iVar1) & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    goto LAB_880697dc;
  case 2:
    iVar1 = param_3 * 0x44;
    puVar6 = (undefined4 *)(&DAT_8239f094 + iVar1);
    *(uint *)(&DAT_8239f09c + iVar1) = *(uint *)(&DAT_8239f09c + iVar1) & 0xfffffffc | param_2;
    if ((param_2 & 1) == 0) {
      (&DAT_8239f0c8)[param_3 * 0x11] = 1;
      *puVar6 = 0;
      return 1;
    }
LAB_880697dc:
    puVar6[0xd] = 0;
    break;
  case 3:
    iVar1 = param_3 * 0x44;
    *(uint *)(&DAT_8239f0a0 + iVar1) = *(uint *)(&DAT_8239f0a0 + iVar1) & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    if (*(int *)(&DAT_8239f0d4 + iVar1) != 0) {
      return 1;
    }
    *(undefined4 *)(&DAT_8239f0cc + iVar1) = 3;
    *(undefined4 *)(&DAT_8239f0d4 + iVar1) = 0;
    DAT_823a94b0 = 0;
    goto LAB_880698c8;
  case 4:
    iVar1 = param_3 * 0x44;
    *(uint *)(&DAT_8239f0b0 + iVar1) = *(uint *)(&DAT_8239f0b0 + iVar1) & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    if (*(int *)(&DAT_8239f0d4 + iVar1) != 0) {
      return 1;
    }
    *(undefined4 *)(&DAT_8239f0d4 + iVar1) = 1;
    *(undefined4 *)(&DAT_8239f0cc + iVar1) = 3;
    *(undefined4 *)(&DAT_8239f0b0 + iVar1) = 0;
    goto LAB_880698c4;
  case 6:
    iVar1 = param_3 * 0x44;
    *(uint *)(&DAT_8239f0a4 + iVar1) = *(uint *)(&DAT_8239f0a4 + iVar1) & 0xfffffffe | param_2;
    if ((param_2 & 1) != 0) {
      *(undefined4 *)(&DAT_8239f0cc + iVar1) = 1;
    }
    break;
  case 7:
    iVar1 = param_3 * 0x44;
    puVar5 = &DAT_8239f094 + iVar1;
    *(uint *)(&DAT_8239f0a8 + iVar1) = *(uint *)(&DAT_8239f0a8 + iVar1) & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    uVar2 = 0;
LAB_88069892:
    *(undefined4 *)(puVar5 + 0x38) = uVar2;
    break;
  case 8:
    iVar1 = param_3 * 0x44;
    *(uint *)(&DAT_8239f0b4 + iVar1) = *(uint *)(&DAT_8239f0b4 + iVar1) & 0xfffffffe | param_2;
    if ((param_2 & 1) == 0) {
      return 1;
    }
    *(undefined4 *)(&DAT_8239f0cc + iVar1) = 3;
LAB_880698c4:
    *(undefined4 *)(&DAT_823abcf8 + param_3 * 0x2834) = 0;
LAB_880698c8:
    uVar7 = param_3 + 4 & 0xff;
    FUN_822f4080(DAT_8239f090,uVar7);
    FUN_822f40f0(DAT_8239f090,uVar7,0,32000);
    break;
  case 9:
    *(uint *)(&DAT_8239f0b8 + param_3 * 0x44) =
         *(uint *)(&DAT_8239f0b8 + param_3 * 0x44) & 0xfffffffc | param_2;
    break;
  case 10:
    *(uint *)(&DAT_8239f0bc + param_3 * 0x44) =
         *(uint *)(&DAT_8239f0bc + param_3 * 0x44) & 0xffff0000 | param_2;
    break;
  case 0xb:
    *(uint *)(&DAT_8239f0c0 + param_3 * 0x44) =
         *(uint *)(&DAT_8239f0c0 + param_3 * 0x44) & 0xfffffff0 | param_2;
    break;
  case 0xc:
    *(uint *)(&DAT_8239f0c4 + param_3 * 0x44) =
         *(uint *)(&DAT_8239f0c4 + param_3 * 0x44) & 0xfffffffe | param_2;
    break;
  case 0xd:
    if (param_2 == 0x22a) {
LAB_8806964c:
      iVar1 = param_3 * 0x44;
      puVar5 = &DAT_8239f094 + iVar1;
      if (*(int *)(&DAT_8239f0cc + iVar1) == 1) {
        iVar4 = *(int *)(&DAT_8239f0d4 + iVar1);
        if (iVar4 == 0) {
          uVar2 = 1;
          goto LAB_88069892;
        }
        if (iVar4 != 3) {
          uVar2 = 1;
          if (iVar4 != 4) {
            return 1;
          }
LAB_880696a2:
          uVar3 = 0;
          *(undefined4 *)(&DAT_8239f0cc + iVar1) = uVar2;
          goto LAB_88069722;
        }
        uVar2 = 3;
      }
      else {
        if (*(int *)(&DAT_8239f0cc + iVar1) != 2) {
          return 1;
        }
        iVar4 = *(int *)(&DAT_8239f0d4 + iVar1);
        if (iVar4 == 1) {
          *(undefined4 *)(&DAT_8239f0cc + iVar1) = 0;
          goto LAB_8806968a;
        }
        if (iVar4 != 2) {
          uVar2 = 3;
          if (iVar4 != 3) {
            return 1;
          }
          goto LAB_880696a2;
        }
        uVar2 = 1;
      }
      *(undefined4 *)(&DAT_8239f0cc + iVar1) = uVar2;
LAB_8806968a:
      *(undefined4 *)(&DAT_8239f0d4 + iVar1) = 0;
      return 1;
    }
    if (param_2 < 0x22b) {
      if ((param_2 == 0x227) || (param_2 == 0x229)) {
        iVar1 = param_3 * 0x44;
        if (*(int *)(&DAT_8239f0cc + iVar1) != 1) {
          if (*(int *)(&DAT_8239f0cc + iVar1) != 0) {
            return 1;
          }
          if (*(int *)(&DAT_8239f0d4 + iVar1) == 0) {
            *(undefined4 *)(&DAT_8239f0cc + iVar1) = 2;
            *(undefined4 *)(&DAT_8239f0d4 + iVar1) = 1;
            return 1;
          }
          return 1;
        }
        iVar4 = *(int *)(&DAT_8239f0d4 + iVar1);
        if (iVar4 == 3) {
          *(undefined4 *)(&DAT_8239f0cc + iVar1) = 2;
          return 1;
        }
        if ((iVar4 != 0) && (iVar4 != 4)) {
          return 1;
        }
        puVar5 = &DAT_8239f094 + param_3 * 0x44;
        uVar3 = 2;
        *(undefined4 *)(&DAT_8239f0cc + param_3 * 0x44) = 2;
      }
      else {
LAB_88069716:
        uVar3 = 0;
        puVar5 = &DAT_8239f094 + param_3 * 0x44;
      }
    }
    else {
      if (param_2 != 0x138e) {
        if (param_2 == 0x1395) goto LAB_8806964c;
        goto LAB_88069716;
      }
      iVar1 = param_3 * 0x44;
      puVar5 = &DAT_8239f094 + iVar1;
      if (*(int *)(&DAT_8239f0cc + iVar1) == 3) {
        *(undefined4 *)(&DAT_8239f0cc + iVar1) = 1;
        uVar3 = 3;
      }
      else {
        if (*(int *)(&DAT_8239f0cc + iVar1) != 1) {
          return 1;
        }
        if (*(int *)(&DAT_8239f0d4 + iVar1) != 0) {
          return 1;
        }
        uVar3 = 4;
      }
    }
LAB_88069722:
    *(undefined4 *)(puVar5 + 0x40) = uVar3;
    break;
  case 0x10:
    *(uint *)(&DAT_8239f0d0 + param_3 * 0x44) = param_2;
  }
switchD_88069600_caseD_5:
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069974 (size 30 bytes)
 * Callees : FUN_81e038f0@0x81e038f0
 * -------------------------------------------------------------------------- */
void FUN_88069974(void)

{
  FUN_81e038f0(&DAT_8239f094,0,0x44);
  DAT_8239f0c8 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069998 (size 30 bytes)
 * Callees : FUN_81e038f0@0x81e038f0
 * -------------------------------------------------------------------------- */
void FUN_88069998(void)

{
  FUN_81e038f0(&DAT_8239f0d8,0,0x44);
  DAT_8239f10c = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880699bc (size 216 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_820e2a0c@0x820e2a0c, FUN_820e4c14@0x820e4c14, FUN_820e7278@0x820e7278, FUN_822f41a8@0x822f41a8, FUN_88040098@0x88040098, FUN_88053698@0x88053698, FUN_880536b4@0x880536b4
 * -------------------------------------------------------------------------- */
void FUN_880699bc(void)

{
  int iVar1;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_880536b4(&local_18,0x10);
  FUN_820e4c14();
  FUN_820e2a0c();
  FUN_88069998();
  FUN_88069974();
  do {
    if (local_14 != 0) {
      if (local_18 == 0x2eb) {
        FUN_81c03130(0xfa022212);
        FUN_81c03130(local_14);
        if ((DAT_8238da04 <= local_14) && (local_14 < DAT_8238da04 + DAT_8238da0c)) {
          FUN_88053698(local_14 + local_10,0xf,1);
        }
      }
      else if (local_18 == 0x4ed) {
        FUN_820e7278(local_14,local_10 & 0xffff);
      }
      FUN_88040098(local_14);
      local_14 = 0;
    }
    if (DAT_823a94c8 == '\0') {
      if (DAT_8239f114 != 1) goto LAB_88069a7e;
      DAT_8239f114 = 0;
      local_18 = 0x100000;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
    }
    else {
      iVar1 = (local_c >> 0x10 & 0xff) * 0x44;
      if (*(int *)(&DAT_8239f0d0 + iVar1) == 1) {
        *(undefined4 *)(&DAT_8239f0d0 + iVar1) = 0;
        local_18 = 0x100000;
        local_14 = 0;
        local_10 = 0;
      }
      else {
LAB_88069a7e:
        FUN_822f41a8(DAT_8239f090,&local_18,0xffffffff);
      }
    }
    FUN_88068e58(&local_18);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88069ab4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88069ab4(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069ab8 (size 120 bytes)
 * -------------------------------------------------------------------------- */
byte FUN_88069ab8(undefined1 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  
  bVar1 = *param_2;
  uVar3 = (ushort)bVar1;
  bVar2 = (&DAT_8809e3f0)[bVar1 >> 4];
  if (bVar2 == 2) {
    uVar3 = (ushort)((bVar1 & 0x1f) << 6) | (param_2[1] ^ 0xff80) & 0xff;
  }
  else {
    if (2 < bVar2) {
      if (bVar2 == 3) {
        uVar4 = (bVar1 & 0xf) << 0xc | (param_2[2] ^ 0xffffff80) & 0xff |
                ((param_2[1] ^ 0xffffff80) & 0xff) << 6;
        *param_1 = (char)uVar4;
        param_1[1] = (char)(uVar4 >> 8);
        return 3;
      }
      if (bVar2 == 4) {
        return 4;
      }
      return 1;
    }
    if (bVar2 != 1) {
      return 1;
    }
  }
  *param_1 = (char)uVar3;
  param_1[1] = (char)(uVar3 >> 8);
  return bVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069b34 (size 74 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88069b34(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0xffff;
  if (uVar2 < 0x80) {
    *param_1 = (byte)uVar2;
    return 1;
  }
  if (uVar2 < 0x800) {
    uVar1 = 2;
  }
  else {
    uVar2 = uVar2 >> 6 | 0x800;
    param_1[2] = (byte)param_2 & 0x3f | 0x80;
    uVar1 = 3;
  }
  param_1[1] = (byte)uVar2 & 0x3f | 0x80;
  *param_1 = (byte)(uVar2 >> 6) | 0xc0;
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069b80 (size 148 bytes)
 * Callees : FUN_88069b34@0x88069b34
 * -------------------------------------------------------------------------- */
void FUN_88069b80(int param_1,int param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  
  uVar1 = (uint)*param_3;
  iVar3 = 0;
  if (uVar1 != 0) goto LAB_88069bc8;
LAB_88069b92:
  if (param_3[1] != 0) {
    uVar1 = (uint)param_3[1] * 0x100;
    if (0x7f < uVar1) goto LAB_88069bd8;
    while (iVar3 + 1 < param_2) {
      while( true ) {
        iVar2 = FUN_88069b34(param_1 + iVar3);
        iVar3 = iVar3 + iVar2;
        if (param_2 + -1 <= iVar3) goto LAB_88069bea;
        param_3 = param_3 + 2;
        uVar1 = (uint)*param_3;
        if (uVar1 == 0) goto LAB_88069b92;
LAB_88069bc8:
        uVar1 = uVar1 + (uint)param_3[1] * 0x100;
        if (uVar1 < 0x80) break;
LAB_88069bd8:
        if (param_2 <= (int)((0x7ff < uVar1) + 2 + iVar3)) goto LAB_88069bea;
      }
    }
  }
LAB_88069bea:
  if (iVar3 < param_2) {
    *(undefined1 *)(param_1 + iVar3) = 0;
                    /* WARNING: Could not recover jumptable at 0x88069bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  *(undefined1 *)(param_1 + param_2 + -1) = 0;
                    /* WARNING: Could not recover jumptable at 0x88069c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069c14 (size 88 bytes)
 * Strings : CP936
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040098@0x88040098, FUN_8804e1f8@0x8804e1f8
 * -------------------------------------------------------------------------- */
void FUN_88069c14(undefined4 param_1,short param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  
  local_18 = param_3;
  iVar1 = (*DAT_823d262c)(param_3);
  FUN_8804e1f8(local_18,iVar1 << 1,&local_20,&local_1c,"CP936");
  if (local_20 != 0) {
    if ((uint)(int)param_2 < local_1c) {
      FUN_81e035c0(param_1,local_20,(int)param_2);
    }
    else {
      FUN_81e035c0(param_1);
    }
    FUN_88040098(local_20);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069c74 (size 334 bytes)
 * Strings : CP936
 * Callees : FUN_88040118@0x88040118, FUN_8804e1f8@0x8804e1f8
 * -------------------------------------------------------------------------- */
uint FUN_88069c74(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 *param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_20 = (char *)0x0;
  local_1c = 0;
  iVar3 = 0;
  local_18 = param_1;
  local_14 = param_2;
  do {
    cVar1 = *param_3;
    if (cVar1 == '\0') break;
    if (cVar1 < '\0') {
      FUN_8804e1f8(param_3,2,&local_20,&local_1c,"CP936");
      if ((local_20 == (char *)0x0) || (local_1c == 0)) {
        param_3 = param_3 + 2;
      }
      else {
        if (local_1c == 2) {
          if (*local_20 == '\0') {
            cVar1 = local_20[1];
            if (cVar1 == '\0') {
              *local_20 = ' ';
              cVar1 = local_20[1];
            }
          }
          else {
            cVar1 = local_20[1];
          }
          *(char *)(local_18 + iVar3) = cVar1;
          ((char *)(local_18 + iVar3))[1] = *local_20;
          param_3 = param_3 + 2;
          iVar3 = (iVar3 + 2) * 0x10000 >> 0x10;
        }
        if (local_1c == 4) {
          if (iVar3 < local_14 + -5) {
            if ((*local_20 == '\0') && (local_20[1] == '\0')) {
              *local_20 = ' ';
            }
            if ((local_20[2] == '\0') && (local_20[3] == '\0')) {
              local_20[2] = ' ';
            }
            pcVar2 = (char *)(local_18 + iVar3);
            *pcVar2 = local_20[1];
            pcVar2[1] = *local_20;
            pcVar2[2] = local_20[3];
            pcVar2[3] = local_20[2];
            param_3 = param_3 + 2;
            iVar3 = (iVar3 + 4) * 0x10000 >> 0x10;
          }
          else if (local_14 + -4 <= iVar3) {
            if (*local_20 == '\0') {
              cVar1 = local_20[1];
              if (cVar1 == '\0') {
                *local_20 = ' ';
                goto LAB_88069d92;
              }
            }
            else {
LAB_88069d92:
              cVar1 = local_20[1];
            }
            *(char *)(local_18 + iVar3) = cVar1;
            ((char *)(local_18 + iVar3))[1] = *local_20;
            param_3 = param_3 + 2;
            iVar3 = (iVar3 + 2) * 0x10000 >> 0x10;
          }
        }
        FUN_88040118();
        local_20 = (char *)0x0;
        local_1c = 0;
      }
    }
    else {
      *(char *)(local_18 + iVar3) = cVar1;
      iVar3 = (iVar3 + 1) * 0x10000 >> 0x10;
      *(undefined1 *)(local_18 + iVar3) = 0;
      iVar3 = (iVar3 + 1) * 0x10000 >> 0x10;
      param_3 = param_3 + 1;
    }
  } while (iVar3 < local_14 + -2);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = param_3;
  }
  *(undefined1 *)(local_18 + iVar3) = 0;
  ((undefined1 *)(local_18 + iVar3))[1] = 0;
                    /* WARNING: Treating indirect jump as return */
  return iVar3 + 2U & 0xffff;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069dc8 (size 116 bytes)
 * Callees : FUN_81e03d70@0x81e03d70
 * -------------------------------------------------------------------------- */
int FUN_88069dc8(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == (byte *)0x0) goto LAB_88069e32;
  iVar1 = FUN_81e03d70();
  if (iVar1 < 3) {
LAB_88069e2e:
    uVar2 = (uint)*param_1;
joined_r0x88069e30:
    if (uVar2 == 0) goto LAB_88069e32;
LAB_88069de6:
    if (iVar1 < 1) goto LAB_88069e32;
  }
  else {
    uVar2 = (uint)*param_1;
    if (uVar2 != 0xef) goto joined_r0x88069e30;
    if (param_1[1] != 0xbb) goto LAB_88069de6;
    if (param_1[2] == 0xbf) {
      param_1 = param_1 + 3;
      iVar1 = iVar1 + -3;
      goto LAB_88069e2e;
    }
  }
  uVar2 = (uint)(byte)(&DAT_8809e3f0)[uVar2 >> 4];
  if ((uVar2 != 0) && ((int)uVar2 <= iVar1)) {
    iVar3 = 0;
    do {
      param_1 = param_1 + uVar2;
      iVar3 = iVar3 + 1;
      if (*param_1 == 0) {
        return iVar3;
      }
      iVar1 = iVar1 - uVar2;
      if (iVar1 < 1) {
        return iVar3;
      }
      uVar2 = (uint)(byte)(&DAT_8809e3f0)[*param_1 >> 4];
      if (uVar2 == 0) {
        return iVar3;
      }
    } while ((int)uVar2 <= iVar1);
                    /* WARNING: Treating indirect jump as return */
    return iVar3;
  }
LAB_88069e32:
                    /* WARNING: Could not recover jumptable at 0x88069e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069e40 (size 162 bytes)
 * Callees : FUN_81e03d70@0x81e03d70, FUN_88069ab8@0x88069ab8
 * -------------------------------------------------------------------------- */
undefined4 FUN_88069e40(undefined1 *param_1,uint param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *local_18;
  
  uVar1 = FUN_81e03d70(param_3);
  if ((((2 < uVar1) && (*param_3 == -0x11)) && (param_3[1] == -0x45)) && (param_3[2] == -0x41)) {
    param_3 = param_3 + 3;
  }
  uVar1 = param_2 & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  if ((int)(param_2 - uVar1) < 2) {
                    /* WARNING: Treating indirect jump as return */
    return 0;
  }
  iVar4 = 0;
  local_18 = param_1;
  for (; *param_3 != '\0'; param_3 = param_3 + 4) {
    while( true ) {
      if (((int)((param_2 - uVar1) + -2) <= iVar4) ||
         (iVar2 = FUN_88069ab8(local_18,param_3), iVar2 == 0)) goto LAB_88069e9c;
      if (iVar2 == 4) break;
      iVar4 = iVar4 + 2;
      local_18 = param_1 + iVar4;
      param_3 = param_3 + iVar2;
      if (*param_3 == '\0') goto LAB_88069e9c;
    }
  }
LAB_88069e9c:
  *local_18 = 0;
  local_18[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x88069eac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)();
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88069ee8 (size 372 bytes)
 * Strings : CP1258 | CP874 | ISO8859_6 | CP936
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040118@0x88040118, FUN_8804e1f8@0x8804e1f8, FUN_8804e2bc@0x8804e2bc, FUN_88069b80@0x88069b80, FUN_88069c74@0x88069c74, FUN_88069e40@0x88069e40
 * -------------------------------------------------------------------------- */
undefined4 FUN_88069ee8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_1 == param_2) {
    FUN_81e035c0(param_4,param_3,param_5);
    goto LAB_88069f5a;
  }
  if (param_1 == 0x1c) {
    if (param_2 == 0x1d) {
      FUN_88069e40(param_4,param_5);
      goto LAB_88069f5a;
    }
LAB_88069f14:
    local_18 = param_3;
    iVar2 = (*DAT_823d262c)(param_3);
    iVar2 = iVar2 << 1;
switchD_88069f82_caseD_0:
    pcVar3 = (char *)0x0;
  }
  else {
    if (param_1 == 0x1d) {
      if (param_2 == 0x1c) {
        FUN_88069b80(param_4,param_5);
        goto LAB_88069f5a;
      }
      goto LAB_88069f14;
    }
    local_18 = param_3;
    iVar2 = (*DAT_823d262c)(param_3);
    iVar2 = iVar2 << 1;
    switch(param_1) {
    default:
      goto switchD_88069f82_caseD_0;
    case 1:
    case 2:
      pcVar3 = "ISO8859_6";
      break;
    case 0x13:
    case 0x14:
    case 0x15:
      uVar4 = FUN_88069c74(param_4,param_5,local_18,0,0);
                    /* WARNING: Treating indirect jump as return */
      return uVar4;
    case 0x18:
      pcVar3 = "CP874";
      break;
    case 0x19:
      pcVar3 = "CP1258";
    }
  }
  FUN_8804e1f8(local_18,iVar2,&local_28,&local_20,pcVar3);
  if (param_2 - 0x1aU < 4) {
    if (param_5 < local_20) {
      FUN_81e035c0(param_4,local_28,param_5);
    }
    else {
      FUN_81e035c0(param_4,local_28);
    }
    FUN_88040118(local_28);
    uVar1 = local_20;
  }
  else {
    switch(param_2) {
    default:
      pcVar3 = (char *)0x0;
      break;
    case 1:
    case 2:
      pcVar3 = "ISO8859_6";
      break;
    case 0x13:
    case 0x14:
    case 0x15:
      pcVar3 = "CP936";
      break;
    case 0x18:
      pcVar3 = "CP874";
      break;
    case 0x19:
      pcVar3 = "CP1258";
    }
    FUN_8804e2bc(local_28,local_20,&local_24,&local_1c,pcVar3);
    if (param_5 < local_1c) {
      FUN_81e035c0(param_4,local_24,param_5);
    }
    else {
      FUN_81e035c0(param_4,local_24);
    }
    FUN_88040118(local_28);
    FUN_88040118(local_28);
    uVar1 = local_1c;
  }
  if (uVar1 < param_5) {
                    /* WARNING: Could not recover jumptable at 0x8806a016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*UNRECOVERED_JUMPTABLE_00)();
    return uVar4;
  }
LAB_88069f5a:
                    /* WARNING: Could not recover jumptable at 0x88069f62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*UNRECOVERED_JUMPTABLE_00)();
  return uVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a0dc (size 224 bytes)
 * Strings : CP874 | ISO8859_6 | CP1258
 * Callees : FUN_81e035c0@0x81e035c0, FUN_88040118@0x88040118, FUN_8804e1f8@0x8804e1f8, FUN_88069c74@0x88069c74, FUN_88069e40@0x88069e40
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806a0dc(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_1c = 0;
  if (DAT_8201f940 == 0x1d) {
    FUN_81e035c0(param_1,param_3,param_2);
    goto LAB_8806a198;
  }
  if (DAT_8201f940 == 0x1c) {
    FUN_88069e40(param_1);
    goto LAB_8806a198;
  }
  local_18 = DAT_8201f940;
  local_14 = param_3;
  iVar1 = (*DAT_823d262c)(param_3);
  switch(local_18) {
  default:
    pcVar2 = (char *)0x0;
    break;
  case 1:
  case 2:
    pcVar2 = "ISO8859_6";
    break;
  case 0x13:
  case 0x14:
  case 0x15:
    uVar3 = FUN_88069c74(param_1,param_2,local_14,0,0);
                    /* WARNING: Treating indirect jump as return */
    return uVar3;
  case 0x18:
    pcVar2 = "CP874";
    break;
  case 0x19:
    FUN_8804e1f8(local_14,iVar1 << 1,&local_20,&local_1c,"CP1258");
    goto joined_r0x8806a1b6;
  }
  FUN_8804e1f8(local_14,iVar1 << 1,&local_20,&local_1c,pcVar2);
joined_r0x8806a1b6:
  if (param_2 < local_1c) {
    FUN_81e035c0(param_1,local_20,param_2);
  }
  else {
    FUN_81e035c0(param_1,local_20);
  }
  FUN_88040118(local_20);
  if (local_1c < param_2) {
                    /* WARNING: Could not recover jumptable at 0x8806a144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)();
    return uVar3;
  }
LAB_8806a198:
                    /* WARNING: Could not recover jumptable at 0x8806a1a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE_00)();
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a208 (size 168 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a208(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = &DAT_823c3c70;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2 = puVar2 + 5;
  } while (puVar2 != &DAT_823c41e8);
  DAT_823bf866 = 0;
  DAT_823bf868 = 0;
  DAT_823bf86c = 0;
  DAT_823c9aa0 = 0;
  DAT_823bf854 = 0;
  DAT_823bf85c = 0;
  DAT_823bf870 = 0;
  DAT_823bf850 = 0;
  DAT_823bf85e = 0;
  puVar2 = &DAT_823bf858;
  iVar3 = 0;
  do {
    *(undefined2 *)puVar2 = 0;
    puVar4 = &DAT_823bf874 + iVar3 * 600;
    sVar1 = 0;
    do {
      sVar1 = sVar1 + 1;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
    } while (sVar1 != 300);
    iVar3 = iVar3 + 1;
    puVar2 = (undefined4 *)((int)puVar2 + 2);
  } while (iVar3 != 2);
  puVar2 = &DAT_823c41ec;
  do {
    *puVar2 = 0;
    puVar2[-1] = 0;
    puVar2 = puVar2 + 2;
  } while (puVar2 != (undefined4 *)&DAT_823c9a5c);
  puVar2 = (undefined4 *)&DAT_823c2398;
  puVar4 = &DAT_823c3a90;
  do {
    *puVar4 = puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 0x62);
    puVar4 = puVar4 + 1;
  } while (puVar2 != &DAT_823c3a90);
  puVar2 = &DAT_823c0b34;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
  } while (puVar2 != (undefined4 *)&DAT_823c0c9c);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a300 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a300(undefined1 param_1)

{
  DAT_823c0c9c = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a318 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a318(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  code *pcVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = param_3 - 2U & 0xff;
  uVar3 = -(uint)(uVar3 < 2) & uVar3;
  FUN_8806a300(uVar3);
  piVar6 = &DAT_823bf874 + uVar3 * 600;
  uVar1 = 0;
  do {
    uVar4 = uVar1;
    if ((uint)*(ushort *)((int)&DAT_823bf858 + uVar3 * 2) <= (uVar4 & 0xffff)) {
      pcVar7 = (code *)0x0;
      goto LAB_8806a384;
    }
    iVar2 = *piVar6;
    piVar6 = piVar6 + 2;
    uVar1 = uVar4 + 1;
  } while (iVar2 != param_1);
  pcVar7 = (code *)(&DAT_823bf878)[(uVar3 * 300 + uVar4) * 2];
LAB_8806a384:
  piVar6 = &DAT_823c0b34;
  uVar1 = 0;
  do {
    uVar3 = uVar1;
    if ((uint)DAT_823bf85c <= (uVar3 & 0xffff)) {
      pcVar5 = (code *)0x0;
      iVar2 = 0;
      goto LAB_8806a3ca;
    }
    iVar2 = *piVar6;
    piVar6 = piVar6 + 3;
    uVar1 = uVar3 + 1;
  } while (iVar2 != param_1);
  pcVar5 = (code *)(&DAT_823c0b3c)[uVar3 * 3];
  iVar2 = 0;
  if ((code *)(&DAT_823c0b38)[uVar3 * 3] != (code *)0x0) {
    iVar2 = (*(code *)(&DAT_823c0b38)[uVar3 * 3])(param_2,param_3,param_4);
  }
LAB_8806a3ca:
  if ((pcVar7 != (code *)0x0) && (iVar2 == 0)) {
    (*pcVar7)(param_2,param_3,param_4);
  }
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(param_2,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x8806a3ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a320 (size 206 bytes)
 * Callees : FUN_8806a300@0x8806a300
 * -------------------------------------------------------------------------- */
void FUN_8806a320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_v0;
  int iVar2;
  uint in_v1;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar6 = -(uint)(in_v1 < 2) & in_v1;
  FUN_8806a300(uVar6);
  piVar5 = &DAT_823bf874 + uVar6 * 600;
  uVar1 = 0;
  do {
    uVar3 = uVar1;
    if ((uint)*(ushort *)((int)&DAT_823bf858 + uVar6 * 2) <= (uVar3 & 0xffff)) {
      pcVar7 = (code *)0x0;
      goto LAB_8806a384;
    }
    iVar2 = *piVar5;
    piVar5 = piVar5 + 2;
    uVar1 = uVar3 + 1;
  } while (iVar2 != in_v0);
  pcVar7 = (code *)(&DAT_823bf878)[(uVar6 * 300 + uVar3) * 2];
LAB_8806a384:
  piVar5 = &DAT_823c0b34;
  uVar1 = 0;
  do {
    uVar6 = uVar1;
    if ((uint)DAT_823bf85c <= (uVar6 & 0xffff)) {
      pcVar4 = (code *)0x0;
      iVar2 = 0;
      goto LAB_8806a3ca;
    }
    iVar2 = *piVar5;
    piVar5 = piVar5 + 3;
    uVar1 = uVar6 + 1;
  } while (iVar2 != in_v0);
  pcVar4 = (code *)(&DAT_823c0b3c)[uVar6 * 3];
  iVar2 = 0;
  if ((code *)(&DAT_823c0b38)[uVar6 * 3] != (code *)0x0) {
    iVar2 = (*(code *)(&DAT_823c0b38)[uVar6 * 3])(param_2,param_3,param_4);
  }
LAB_8806a3ca:
  if ((pcVar7 != (code *)0x0) && (iVar2 == 0)) {
    (*pcVar7)(param_2,param_3,param_4);
  }
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_2,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x8806a3ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a428 (size 16 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a428(uint param_1,undefined4 param_2)

{
  (&DAT_823c41ec)[(param_1 & 0xffff) * 2] = param_2;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a450 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a450(undefined2 param_1)

{
  DAT_823bf85e = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a468 (size 26 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a468(undefined4 param_1,uint param_2,uint param_3)

{
  (&DAT_823c3c70)[(param_2 & 0xffff) * 5 + (param_3 & 0xffff)] = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a4ac (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a4ac(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_823bf86c = param_1;
  DAT_823bf870 = param_2;
  DAT_823bf868 = param_3;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a4c8 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined2 FUN_8806a4c8(void)

{
  return DAT_823bf86c;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a4f4 (size 14 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a4f4(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = DAT_823bf860;
  *param_2 = DAT_823bf862;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a544 (size 38 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a544(void)

{
  undefined4 *puVar1;
  
  for (puVar1 = &DAT_823c0b34; puVar1 != &DAT_823c0b34 + (uint)DAT_823bf85c * 3; puVar1 = puVar1 + 3
      ) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  DAT_823bf85c = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a574 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined2 FUN_8806a574(void)

{
  return DAT_823c9aa0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a5bc (size 102 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a5bc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar2 = &DAT_823c0b34;
  for (uVar1 = 0; uVar1 < DAT_823bf85c; uVar1 = uVar1 + 1 & 0xffff) {
    iVar4 = *piVar2;
    piVar2 = piVar2 + 3;
    if (iVar4 == param_3) goto LAB_8806a5f6;
  }
  uVar3 = DAT_823bf85c + 1;
  DAT_823bf85c = (ushort)uVar3;
  if (0x1d < (uVar3 & 0xffff)) {
    FUN_88040318("pls view GDB");
  }
LAB_8806a5f6:
  (&DAT_823c0b34)[uVar1 * 3] = param_3;
  (&DAT_823c0b38)[uVar1 * 3] = param_1;
  (&DAT_823c0b3c)[uVar1 * 3] = param_2;
                    /* WARNING: Could not recover jumptable at 0x8806a60c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a630 (size 142 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a630(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  param_3 = param_3 & 0xff;
  if (1 < param_3) {
    FUN_88040318("pls view GDB");
  }
  piVar2 = &DAT_823bf874 + param_3 * 600;
  uVar4 = (uint)*(ushort *)((int)&DAT_823bf858 + param_3 * 2);
  for (uVar1 = 0; uVar1 < uVar4; uVar1 = uVar1 + 1 & 0xffff) {
    iVar3 = *piVar2;
    piVar2 = piVar2 + 2;
    if (iVar3 == param_2) goto LAB_8806a688;
  }
  uVar4 = uVar4 + 1;
  *(short *)((int)&DAT_823bf858 + param_3 * 2) = (short)uVar4;
  if (299 < (uVar4 & 0xffff)) {
    FUN_88040318("pls view GDB");
  }
LAB_8806a688:
  iVar3 = param_3 * 300 + uVar1;
  (&DAT_823bf874)[iVar3 * 2] = param_2;
  (&DAT_823bf878)[iVar3 * 2] = param_1;
                    /* WARNING: Could not recover jumptable at 0x8806a6a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a6d0 (size 20 bytes)
 * Callees : FUN_8806a630@0x8806a630
 * -------------------------------------------------------------------------- */
void FUN_8806a6d0(void)

{
  FUN_8806a630(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a6e4 (size 92 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a6e4(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar1 = &DAT_823bf874;
  for (uVar4 = 0; uVar4 < (ushort)DAT_823bf858; uVar4 = uVar4 + 1 & 0xffff) {
    iVar3 = *piVar1;
    piVar1 = piVar1 + 2;
    if (iVar3 == param_2) goto LAB_8806a718;
  }
  uVar2 = (ushort)DAT_823bf858 + 1;
  DAT_823bf858._0_2_ = (ushort)uVar2;
  if (299 < (uVar2 & 0xffff)) {
    FUN_88040318("pls view GDB");
  }
LAB_8806a718:
  (&DAT_823bf874)[uVar4 * 2] = param_2;
  (&DAT_823bf878)[uVar4 * 2] = param_1;
                    /* WARNING: Could not recover jumptable at 0x8806a728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a74c (size 18 bytes)
 * Callees : FUN_8806a6e4@0x8806a6e4
 * -------------------------------------------------------------------------- */
void FUN_8806a74c(undefined4 param_1)

{
  FUN_8806a6e4(0,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a760 (size 66 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a760(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xffff;
  if (0x45 < param_1) {
    FUN_88040318("pls view GDB");
  }
  (&DAT_823c3c70)[param_1 * 5] = 0;
  (&DAT_823c3c70)[param_1 * 5 + 1] = 0;
  (&DAT_823c3c78)[param_1 * 5] = 0;
  (&DAT_823c3c7c)[param_1 * 5] = 0;
  (&DAT_823c3c80)[param_1 * 5] = 0;
                    /* WARNING: Could not recover jumptable at 0x8806a79e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a7ac (size 62 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a7ac(uint param_1,uint param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((0x45 < (param_1 & 0xffff)) || (4 < (param_2 & 0xffff))) {
    FUN_88040318("pls view GDB");
  }
  (&DAT_823c3c70)[(param_1 & 0xffff) * 5 + (param_2 & 0xffff)] = 0;
                    /* WARNING: Could not recover jumptable at 0x8806a7e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a7f4 (size 86 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a7f4(undefined4 param_1,ushort *param_2,byte param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((0x46 < param_3) || (4 < (param_4 & 0xffff))) {
    FUN_88040318("pls view GDB");
  }
  for (bVar2 = 0; bVar2 < param_3; bVar2 = bVar2 + 1) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    (&DAT_823c3c70)[(uint)uVar1 * 5 + (param_4 & 0xffff)] = param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x8806a846. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a854 (size 60 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a854(ushort param_1,ushort param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((0x45 < param_1) || (4 < param_2)) {
    FUN_88040318("pls view GDB");
  }
                    /* WARNING: Could not recover jumptable at 0x8806a88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a928 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a928(undefined2 param_1)

{
  FUN_8202ed54(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a92c (size 16 bytes)
 * Callees : FUN_8202ed54@0x8202ed54
 * -------------------------------------------------------------------------- */
void FUN_8806a92c(uint param_1)

{
  uint in_v0;
  
  FUN_8202ed54(param_1 & in_v0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a93c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806a93c(short param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_822732cc();
  if ((iVar1 != 0xff) || (param_1 != 0x8e)) {
    if (param_2 == 0) {
      FUN_88040318("pls view GDB");
    }
    FUN_8202ed9c(param_1,param_2,param_3,0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a940 (size 64 bytes)
 * Strings : pls view GDB
 * Callees : FUN_8202ed9c@0x8202ed9c, FUN_822732cc@0x822732cc, FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806a940(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint in_v1;
  
  iVar1 = FUN_822732cc();
  if ((iVar1 != 0xff) || ((in_v1 & param_1) != 0x8e)) {
    if (param_2 == 0) {
      FUN_88040318("pls view GDB");
    }
    FUN_8202ed9c(in_v1 & param_1,param_2,param_3,0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a984 (size 60 bytes)
 * Callees : FUN_822547f0@0x822547f0
 * -------------------------------------------------------------------------- */
void FUN_8806a984(undefined2 param_1,undefined4 param_2)

{
  undefined2 local_868 [2];
  undefined2 local_864 [2];
  undefined4 local_860;
  undefined1 auStack_85c [2000];
  undefined1 auStack_8c [136];
  
  local_868[0] = 0;
  local_864[0] = param_1;
  local_860 = param_2;
  (*DAT_823d2630)(auStack_85c,local_868);
  (*DAT_82023128)(auStack_8c);
  FUN_822547f0(local_864);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806a9c8 (size 82 bytes)
 * Callees : FUN_82246ac4@0x82246ac4, FUN_8806a574@0x8806a574
 * -------------------------------------------------------------------------- */
void FUN_8806a9c8(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_824116dd == '\0') {
    iVar1 = FUN_82246ac4();
    if (iVar1 == 0) {
      iVar1 = FUN_8806a574();
      if (iVar1 == 0x4d8b) {
        DAT_823c3dd8 = FUN_8806e37c + 1;
        DAT_823c3ddc = 0x8806bf01;
      }
      else {
        DAT_823c3dd8 = FUN_8806e2ec + 1;
      }
    }
    else {
      DAT_823c3dd8 = (code *)&DAT_82244031;
    }
  }
  if (DAT_8240e600 == '\0') {
    DAT_823c3de0 = &DAT_822795dd;
  }
                    /* WARNING: Could not recover jumptable at 0x8806aa16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806aa3c (size 62 bytes)
 * Callees : FUN_8806a574@0x8806a574, FUN_8806a9c8@0x8806a9c8, FUN_88071b98@0x88071b98
 * -------------------------------------------------------------------------- */
void FUN_8806aa3c(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_823c3c70;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
  } while (puVar1 != &DAT_823c41e8);
  FUN_8806a9c8();
  iVar2 = FUN_8806a574();
  if ((iVar2 != 0x419f) && (iVar2 != 0x3916)) {
    FUN_88071b98();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806aa84 (size 22 bytes)
 * Callees : FUN_8806aa3c@0x8806aa3c
 * -------------------------------------------------------------------------- */
void FUN_8806aa84(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 & 1) != 0) {
    FUN_8806aa3c();
  }
                    /* WARNING: Could not recover jumptable at 0x8806aa96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ab38 (size 70 bytes)
 * Callees : FUN_8202eba4@0x8202eba4, FUN_82233370@0x82233370
 * -------------------------------------------------------------------------- */
void FUN_8806ab38(undefined2 param_1)

{
  int iVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_823bf864 = param_1;
  if (DAT_823bf85e != 0) {
    iVar1 = FUN_8202eba4(DAT_823bf85e,param_1);
    pcVar2 = (code *)(&DAT_823c41ec)[iVar1 * 2];
    if (DAT_823d1258 != '\0') {
      FUN_82233370(0xce);
      DAT_823d1258 = '\0';
    }
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8806ab7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ab90 (size 16 bytes)
 * Callees : FUN_8806ab38@0x8806ab38
 * -------------------------------------------------------------------------- */
void FUN_8806ab90(void)

{
  FUN_8806ab38();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806aba0 (size 108 bytes)
 * Callees : FUN_822545cc@0x822545cc, FUN_822cfe08@0x822cfe08, FUN_822cff00@0x822cff00, FUN_8806a544@0x8806a544, FUN_8806a984@0x8806a984
 * -------------------------------------------------------------------------- */
void FUN_8806aba0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_822cff00();
  puVar1 = (undefined4 *)&DAT_823c2398;
  puVar2 = &DAT_823c3a90;
  do {
    *puVar2 = puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + 0x62);
    puVar2 = puVar2 + 1;
  } while (puVar1 != &DAT_823c3a90);
  if ((DAT_823bf868 != 0) || (DAT_823bf870 != (code *)0x0)) {
    FUN_8806a544();
  }
  if (DAT_823bf868 != 0) {
    FUN_8806a984(DAT_823bf86c);
  }
  if (DAT_823bf870 != (code *)0x0) {
    (*DAT_823bf870)();
  }
  if (DAT_82023120 != (code *)0x0) {
    (*DAT_82023120)();
  }
  DAT_823bf868 = 0;
  DAT_823bf870 = (code *)0x0;
  FUN_822cfe08();
  DAT_823d0d8c = 0;
  FUN_822545cc();
                    /* WARNING: Could not recover jumptable at 0x8806ac08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ac2c (size 62 bytes)
 * Callees : FUN_82253c20@0x82253c20, FUN_82253c24@0x82253c24, FUN_8806a4ac@0x8806a4ac, FUN_8806aba0@0x8806aba0
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806ac2c(undefined2 param_1,int param_2,int param_3)

{
  FUN_82253c20();
  DAT_823c9aa0 = param_1;
  FUN_8806aba0();
  DAT_823bf86c = param_1;
  if ((param_2 != 0) || (param_3 != 0)) {
    FUN_8806a4ac(param_1);
  }
  FUN_82253c24();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ac74 (size 82 bytes)
 * Callees : FUN_82253c20@0x82253c20, FUN_82253c24@0x82253c24, FUN_8806a4ac@0x8806a4ac, FUN_8806aa3c@0x8806aa3c, FUN_8806aba0@0x8806aba0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8806ac74(undefined2 param_1,int param_2,int param_3)

{
  _DAT_8246a128 = 0;
  DAT_8201f980 = (undefined2)_DAT_8246a910;
  FUN_82253c20();
  DAT_823c9aa0 = param_1;
  FUN_8806aba0();
  FUN_8806aa3c();
  DAT_823bf86c = param_1;
  if ((param_2 != 0) || (param_3 != 0)) {
    FUN_8806a4ac(param_1);
  }
  FUN_82253c24();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806acdc (size 8 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806acdc(short param_1,short param_2)

{
  int iVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = (int)param_2;
  iVar1 = FUN_8806a574();
  iVar5 = (int)param_1;
  if (iVar1 == 0x32db) {
    FUN_822ce6cc();
  }
  DAT_823bf860 = param_1;
  DAT_823bf862 = param_2;
  if (DAT_8240e602 != '\0') {
    DAT_8240e602 = '\0';
    goto LAB_8806ade2;
  }
  if (iVar4 == 1) {
    uVar3 = 0;
    if ((&DAT_823c9a58)[iVar5] == '\0') goto LAB_8806ade2;
LAB_8806ad3e:
    (&DAT_823c9a58)[iVar5] = uVar3;
  }
  else if (iVar4 == 3) {
    if ((&DAT_823c9a58)[iVar5] == '\0') goto LAB_8806ade2;
  }
  else if (iVar4 == 0) {
    uVar3 = 1;
    goto LAB_8806ad3e;
  }
  pcVar6 = (code *)(&DAT_823c3c70)[iVar5 * 5 + iVar4];
  if ((((iVar5 == 0x19) && (pcVar6 == (code *)0x0)) && (DAT_823c3e68 == 0)) &&
     (((DAT_823c3e64 == 0 && (DAT_823c3e70 == 0)) && (DAT_823c3e6c == 0)))) {
    pcVar6 = (code *)(&DAT_823c3c70)[iVar4 + 0x32];
  }
  if ((iVar4 == 3) && (pcVar6 == (code *)0x0)) {
    if ((iVar5 == 0xb) || (iVar5 == 10)) goto LAB_8806ade2;
    pcVar6 = (code *)(&DAT_823c3c70)[iVar5 * 5];
  }
  if (iVar5 == 0xf) {
    pcVar2 = pcVar6 + 0x7ddab747;
LAB_8806add4:
    if (pcVar2 == (code *)0x0) goto LAB_8806ade2;
  }
  else if (((((iVar5 == 0x10) && (_DAT_8246a128 != 0)) && (DAT_823b6868 == 0)) &&
           ((iVar1 = FUN_8806a574(), iVar1 != 0x4aef && (1 < (byte)(DAT_823d1250 - 1U))))) &&
          (iVar1 = FUN_8214ba80(), iVar1 == 0)) {
    pcVar2 = (code *)FUN_8806bee4();
    goto LAB_8806add4;
  }
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)();
  }
LAB_8806ade2:
                    /* WARNING: Could not recover jumptable at 0x8806ade8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ace4 (size 264 bytes)
 * Callees : FUN_8214ba80@0x8214ba80, FUN_822ce6cc@0x822ce6cc, FUN_8806a574@0x8806a574, FUN_8806bee4@0x8806bee4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806ace4(void)

{
  int in_v0;
  int iVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  int in_a3;
  int iVar5;
  code *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = in_v0 >> 8;
  iVar1 = FUN_8806a574();
  iVar5 = (in_a3 << 8) >> 0x10;
  if (iVar1 == 0x32db) {
    FUN_822ce6cc();
  }
  DAT_823bf862 = (undefined2)((uint)in_v0 >> 8);
  DAT_823bf860 = (undefined2)((uint)in_a3 >> 8);
  if (DAT_8240e602 != '\0') {
    DAT_8240e602 = '\0';
    goto LAB_8806ade2;
  }
  if (iVar4 == 1) {
    uVar3 = 0;
    if ((&DAT_823c9a58)[iVar5] == '\0') goto LAB_8806ade2;
LAB_8806ad3e:
    (&DAT_823c9a58)[iVar5] = uVar3;
  }
  else if (iVar4 == 3) {
    if ((&DAT_823c9a58)[iVar5] == '\0') goto LAB_8806ade2;
  }
  else if (iVar4 == 0) {
    uVar3 = 1;
    goto LAB_8806ad3e;
  }
  pcVar6 = (code *)(&DAT_823c3c70)[iVar5 * 5 + iVar4];
  if ((((iVar5 == 0x19) && (pcVar6 == (code *)0x0)) && (DAT_823c3e68 == 0)) &&
     (((DAT_823c3e64 == 0 && (DAT_823c3e70 == 0)) && (DAT_823c3e6c == 0)))) {
    pcVar6 = (code *)(&DAT_823c3c70)[iVar4 + 0x32];
  }
  if ((iVar4 == 3) && (pcVar6 == (code *)0x0)) {
    if ((iVar5 == 0xb) || (iVar5 == 10)) goto LAB_8806ade2;
    pcVar6 = (code *)(&DAT_823c3c70)[iVar5 * 5];
  }
  if (iVar5 == 0xf) {
    pcVar2 = pcVar6 + 0x7ddab747;
LAB_8806add4:
    if (pcVar2 == (code *)0x0) goto LAB_8806ade2;
  }
  else if (((((iVar5 == 0x10) && (_DAT_8246a128 != 0)) && (DAT_823b6868 == 0)) &&
           ((iVar1 = FUN_8806a574(), iVar1 != 0x4aef && (1 < (byte)(DAT_823d1250 - 1U))))) &&
          (iVar1 = FUN_8214ba80(), iVar1 == 0)) {
    pcVar2 = (code *)FUN_8806bee4();
    goto LAB_8806add4;
  }
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)();
  }
LAB_8806ade2:
                    /* WARNING: Could not recover jumptable at 0x8806ade8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ae10 (size 28 bytes)
 * Callees : FUN_82253cb8@0x82253cb8, FUN_8225490c@0x8225490c, FUN_82255b34@0x82255b34
 * -------------------------------------------------------------------------- */
void FUN_8806ae10(void)

{
  FUN_82255b34();
  FUN_82253cb8();
  FUN_8225490c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ae2c (size 124 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806ae2c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = &DAT_823c3c70;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2 = puVar2 + 5;
  } while (puVar2 != &DAT_823c41e8);
  DAT_823bf866 = 0;
  DAT_823bf868 = 0;
  DAT_823bf86c = 0;
  DAT_823c9aa0 = 0;
  DAT_823bf85e = 0;
  DAT_823bf858 = 0;
  DAT_823bf870 = 0;
  DAT_823bf850 = 0;
  DAT_823bf854 = 0;
  puVar2 = &DAT_823c01d4;
  iVar3 = 0;
  do {
    puVar1 = &DAT_823bf874 + iVar3 * 600;
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 2;
    } while (puVar1 != puVar2);
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 600;
  } while (iVar3 != 2);
  puVar2 = &DAT_823c41ec;
  do {
    *puVar2 = 0;
    puVar2[-1] = 0;
    puVar2 = puVar2 + 2;
  } while (puVar2 != (undefined4 *)&DAT_823c9a5c);
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806aee4 (size 22 bytes)
 * Callees : FUN_8806ae10@0x8806ae10, FUN_8806ae2c@0x8806ae2c
 * -------------------------------------------------------------------------- */
void FUN_8806aee4(void)

{
  FUN_8806ae2c();
  FUN_8806ae10();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806aefc (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8806aefc(void)

{
  return DAT_823d0d85;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806af14 (size 14 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8806af14(void)

{
  return DAT_8201fc7c != '\0';
}

/* --------------------------------------------------------------------------
 * Address : 0x8806af28 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806af28(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806af58 (size 34 bytes)
 * Callees : FUN_8202a864@0x8202a864
 * -------------------------------------------------------------------------- */
void FUN_8806af58(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  uint local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = param_1 & 0xffff;
  local_20 = 8;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  FUN_8202a864(&local_20);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806af7c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806af7c(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x02') {
    FUN_8208d2dc();
  }
  else if (param_1 == '\x03') {
    FUN_8208d1f8();
  }
  else if (param_1 == '\x01') {
    FUN_8208d264();
  }
  else {
    FUN_8208d21c();
  }
                    /* WARNING: Could not recover jumptable at 0x8806afb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806af80 (size 52 bytes)
 * Callees : FUN_8208d1f8@0x8208d1f8, FUN_8208d21c@0x8208d21c, FUN_8208d264@0x8208d264, FUN_8208d2dc@0x8208d2dc
 * -------------------------------------------------------------------------- */
void FUN_8806af80(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 2) {
    FUN_8208d2dc();
  }
  else if (in_v0 == 3) {
    FUN_8208d1f8();
  }
  else if (in_v0 == 1) {
    FUN_8208d264();
  }
  else {
    FUN_8208d21c();
  }
                    /* WARNING: Could not recover jumptable at 0x8806afb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806afb4 (size 58 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8202a864@0x8202a864
 * -------------------------------------------------------------------------- */
void FUN_8806afb4(undefined1 param_1,undefined4 param_2)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  local_1c = 0x100757;
  local_18 = FUN_8202a810(0xc);
  *(undefined1 *)(local_18 + 4) = param_1;
  *(undefined4 *)(local_18 + 8) = param_2;
  local_14 = 0;
  local_28 = 8;
  local_24 = 2;
  FUN_8202a864(&local_28);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806aff4 (size 82 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8202a864@0x8202a864
 * -------------------------------------------------------------------------- */
void FUN_8806aff4(char param_1,char param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  local_1c = 0x100763;
  local_18 = FUN_8202a810(6);
  *(char *)(local_18 + 4) = param_1;
  if (param_2 == '\x05') {
    if ((param_1 == '\x05') || (iVar1 = *(int *)(DAT_820201e8 + 0x38), iVar1 == 0)) {
      iVar1 = 5;
    }
    *(char *)(local_18 + 5) = (char)iVar1;
  }
  else {
    *(char *)(local_18 + 5) = param_2;
  }
  local_14 = 0;
  local_28 = 8;
  local_24 = 2;
  FUN_8202a864(&local_28);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b050 (size 40 bytes)
 * Callees : FUN_8806a928@0x8806a928, FUN_8806aff4@0x8806aff4
 * -------------------------------------------------------------------------- */
void FUN_8806b050(void)

{
  FUN_8806a928(0xa9);
  FUN_8806aff4(0,0);
  FUN_8806aff4(1,0);
  FUN_8806aff4(5,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b078 (size 8 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8806b078(uint param_1,char param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  uVar2 = (param_1 & 0xff) - 1 & 0xff;
  if (uVar2 < 7) {
    uVar4 = (&DAT_8809e428)[uVar2];
    uVar1 = (&DAT_8809e430)[uVar2];
  }
  else {
    uVar1 = 0;
    uVar4 = 0;
  }
  switch(param_2 + -1) {
  case '\0':
    uVar3 = 0;
    break;
  case '\x01':
    uVar3 = 1;
    break;
  case '\x02':
    uVar3 = 2;
    break;
  case '\x03':
    uVar3 = 3;
    break;
  case '\x04':
    uVar3 = 4;
    break;
  case '\x05':
    uVar3 = 5;
    break;
  default:
    uVar3 = 0;
    uVar4 = 0;
  }
  FUN_8806aff4(uVar1,uVar3);
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b080 (size 98 bytes)
 * Callees : FUN_8806aff4@0x8806aff4
 * -------------------------------------------------------------------------- */
undefined1 FUN_8806b080(uint param_1,byte param_2)

{
  byte in_v0;
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  if (param_1 < 7) {
    uVar3 = (&DAT_8809e428)[param_1];
    uVar1 = (&DAT_8809e430)[param_1];
  }
  else {
    uVar1 = 0;
    uVar3 = 0;
  }
  switch((param_2 & in_v0) - 1) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  default:
    uVar2 = 0;
    uVar3 = 0;
  }
  FUN_8806aff4(uVar1,uVar2);
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b0f8 (size 44 bytes)
 * Callees : FUN_8806a928@0x8806a928, FUN_8806aff4@0x8806aff4
 * -------------------------------------------------------------------------- */
void FUN_8806b0f8(void)

{
  FUN_8806a928(0xe5);
  if (DAT_823d0d84 == '\x01') {
    FUN_8806aff4(5,0);
    DAT_823d0d84 = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b128 (size 50 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8806af58@0x8806af58, FUN_8806b078@0x8806b078
 * -------------------------------------------------------------------------- */
void FUN_8806b128(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_8202a810(6);
  uVar1 = FUN_8806b078(*(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7));
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_8806af58(*(undefined2 *)(param_1 + 4),0x1011d7,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b160 (size 94 bytes)
 * Strings : src/GeneralDeviceInterface.c
 * Callees : FUN_820278a0@0x820278a0
 * -------------------------------------------------------------------------- */
void FUN_8806b160(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  char local_10 [2];
  undefined1 auStack_e [10];
  
  if (DAT_823d0d78 == '\x01') {
    uVar2 = 0x106b;
    uVar1 = 0x41;
  }
  else if (DAT_823d0d78 == '\0') {
    uVar2 = 0x1065;
    uVar1 = 0x3f;
  }
  else {
    if (DAT_823d0d78 != '\x02') goto LAB_8806b1a8;
    uVar2 = 0x1068;
    uVar1 = 0x40;
  }
  FUN_820278a0(uVar1,local_10,1,auStack_e,"src/GeneralDeviceInterface.c",uVar2);
LAB_8806b1a8:
  if (local_10[0] == -1) {
    local_10[0] = '\x05';
  }
                    /* WARNING: Could not recover jumptable at 0x8806b1ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b1c8 (size 180 bytes)
 * Strings : src/GeneralDeviceInterface.c
 * Callees : FUN_82027648@0x82027648, FUN_820278a0@0x820278a0, FUN_82330ddc@0x82330ddc
 * -------------------------------------------------------------------------- */
void FUN_8806b1c8(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  char local_18 [2];
  undefined1 auStack_16 [10];
  
  if (DAT_823d0d78 == '\x01') {
    uVar1 = 0x41;
  }
  else if (DAT_823d0d78 == '\0') {
    uVar1 = 0x3f;
  }
  else {
    if (DAT_823d0d78 != '\x02') goto LAB_8806b214;
    uVar1 = 0x40;
  }
  FUN_820278a0(uVar1,local_18,1,auStack_16);
LAB_8806b214:
  if (local_18[0] == -1) {
    local_18[0] = '\x05';
    FUN_82027648(0x41,local_18,1,auStack_16);
    FUN_82027648(0x3f,local_18,1,auStack_16);
    local_18[0] = '\x05';
    FUN_82027648(0x40,local_18,1,auStack_16);
  }
  FUN_82330ddc(4,local_18[0]);
                    /* WARNING: Could not recover jumptable at 0x8806b278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b284 (size 94 bytes)
 * Strings : src/GeneralDeviceInterface.c
 * Callees : FUN_82027648@0x82027648, FUN_82330ddc@0x82330ddc
 * -------------------------------------------------------------------------- */
void FUN_8806b284(undefined1 param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_res0 [16];
  undefined1 auStack_10 [12];
  
  local_res0[0] = param_1;
  if (DAT_823d0d78 == '\x01') {
    uVar1 = 0x41;
  }
  else if (DAT_823d0d78 == '\0') {
    uVar1 = 0x3f;
  }
  else {
    if (DAT_823d0d78 != '\x02') goto LAB_8806b2d0;
    uVar1 = 0x40;
  }
  FUN_82027648(uVar1,local_res0,1,auStack_10);
LAB_8806b2d0:
  FUN_82330ddc(4,local_res0[0]);
                    /* WARNING: Could not recover jumptable at 0x8806b2de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b2ec (size 104 bytes)
 * Strings : src/GeneralDeviceInterface.c
 * Callees : FUN_82027648@0x82027648, FUN_820278a0@0x820278a0, FUN_82330ddc@0x82330ddc, FUN_8806af7c@0x8806af7c
 * -------------------------------------------------------------------------- */
void FUN_8806b2ec(void)

{
  char local_20 [2];
  undefined1 auStack_1e [6];
  undefined1 *local_18;
  
  DAT_823d0d78 = 2;
  FUN_8806af7c(2);
  local_18 = auStack_1e;
  FUN_820278a0(0x40,local_20,1,local_18,"src/GeneralDeviceInterface.c",0xf9c);
  if (local_20[0] == -1) {
    local_20[0] = '\x04';
    FUN_82027648(0x41,local_20,1,local_18,"src/GeneralDeviceInterface.c",4000);
  }
  FUN_82330ddc(4,local_20[0]);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b35c (size 176 bytes)
 * Strings : src/GeneralDeviceInterface.c
 * Callees : FUN_82027648@0x82027648, FUN_820278a0@0x820278a0, FUN_8208cfa8@0x8208cfa8, FUN_8218a1f0@0x8218a1f0, FUN_82330ddc@0x82330ddc, FUN_8806af7c@0x8806af7c
 * -------------------------------------------------------------------------- */
void FUN_8806b35c(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  char local_18 [2];
  undefined1 auStack_16 [10];
  
  iVar1 = FUN_8218a1f0();
  if (iVar1 == 1) {
    FUN_8806af7c(3);
    goto LAB_8806b402;
  }
  iVar1 = FUN_8208cfa8();
  if (iVar1 == 0) {
    DAT_823d0d78 = 0;
    FUN_8806af7c(0);
    FUN_820278a0(0x3f,local_18,1,auStack_16,"src/GeneralDeviceInterface.c",0xfd2);
    if (local_18[0] == -1) {
      local_18[0] = '\x05';
      uVar3 = 0xfd6;
      uVar2 = 0x3f;
LAB_8806b3ec:
      FUN_82027648(uVar2,local_18,1,auStack_16,"src/GeneralDeviceInterface.c",uVar3);
    }
  }
  else {
    DAT_823d0d78 = 1;
    FUN_8806af7c(1);
    FUN_820278a0(0x41,local_18,1,auStack_16,"src/GeneralDeviceInterface.c",0xfe5);
    if (local_18[0] == -1) {
      local_18[0] = '\x04';
      uVar3 = 0xfe9;
      uVar2 = 0x41;
      goto LAB_8806b3ec;
    }
  }
  FUN_82330ddc(4,local_18[0]);
LAB_8806b402:
                    /* WARNING: Could not recover jumptable at 0x8806b408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b414 (size 24 bytes)
 * Callees : FUN_8208cfa8@0x8208cfa8
 * -------------------------------------------------------------------------- */
bool FUN_8806b414(void)

{
  int iVar1;
  
  iVar1 = FUN_8208cfa8();
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b42c (size 66 bytes)
 * Callees : FUN_822732cc@0x822732cc, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
void FUN_8806b42c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_8201fc7e != '\0') && (DAT_823d1250 != '\x02')) {
    if (DAT_8201fc7f == '\0') {
      FUN_8806a928(0x8e);
      iVar1 = FUN_822732cc();
      FUN_8806a93c(0x8e,iVar1 * 1000,0x8806b8b1);
      DAT_8201fc7f = '\x01';
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8806b46a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b480 (size 52 bytes)
 * Callees : FUN_8806a93c@0x8806a93c, FUN_8806aff4@0x8806aff4
 * -------------------------------------------------------------------------- */
void FUN_8806b480(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_823d0d84 == '\0') && (DAT_8201fc7d == '\x01')) {
    FUN_8806aff4(5,5);
    DAT_823d0d84 = '\x01';
  }
  FUN_8806a93c(0xe5,10000,0x8806b0f9);
                    /* WARNING: Could not recover jumptable at 0x8806b4b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b4c0 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806b4c0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823be9fb != '\0') {
    FUN_880772b4(1);
    FUN_8805ac74(0);
    iVar1 = FUN_821a20d4();
    if (iVar1 != 0) {
      FUN_88060214(0);
      FUN_8806a93c(0x14c,500,0x880607a9);
    }
    DAT_823be9fb = '\0';
    FUN_8804fcb4();
    FUN_8806a93c(0x71,100,&DAT_8224e81d);
    FUN_88077204(1,1);
    FUN_88040804();
    FUN_88040858(1,52000000);
    FUN_88040858(2,208000000);
    iVar1 = FUN_821a20d4();
    if (iVar1 != 0) {
      FUN_88040858(2,0x843e2ab);
    }
    FUN_8804077c();
    iVar1 = FUN_8806a574();
    if (iVar1 == 0x9e39) {
      FUN_822548b8();
    }
    else {
      FUN_822d02b0();
      FUN_822d02e0();
    }
    FUN_8806c9a8();
    FUN_8209cb0c();
  }
                    /* WARNING: Could not recover jumptable at 0x8806b568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b4c4 (size 168 bytes)
 * Callees : FUN_8209cb0c@0x8209cb0c, FUN_821a20d4@0x821a20d4, FUN_822548b8@0x822548b8, FUN_822d02b0@0x822d02b0, FUN_822d02e0@0x822d02e0, FUN_8804077c@0x8804077c, FUN_88040804@0x88040804, FUN_88040858@0x88040858
 * -------------------------------------------------------------------------- */
void FUN_8806b4c4(void)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    FUN_880772b4(1);
    FUN_8805ac74(0);
    iVar1 = FUN_821a20d4();
    if (iVar1 != 0) {
      FUN_88060214(0);
      FUN_8806a93c(0x14c,500,0x880607a9);
    }
    DAT_823be9fb = 0;
    FUN_8804fcb4();
    FUN_8806a93c(0x71,100,&DAT_8224e81d);
    FUN_88077204(1,1);
    FUN_88040804();
    FUN_88040858(1,52000000);
    FUN_88040858(2,208000000);
    iVar1 = FUN_821a20d4();
    if (iVar1 != 0) {
      FUN_88040858(2,0x843e2ab);
    }
    FUN_8804077c();
    iVar1 = FUN_8806a574();
    if (iVar1 == 0x9e39) {
      FUN_822548b8();
    }
    else {
      FUN_822d02b0();
      FUN_822d02e0();
    }
    FUN_8806c9a8();
    FUN_8209cb0c();
  }
                    /* WARNING: Could not recover jumptable at 0x8806b568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b584 (size 212 bytes)
 * Callees : FUN_822732cc@0x822732cc, FUN_8229d96c@0x8229d96c, FUN_822d02b0@0x822d02b0, FUN_822d02e0@0x822d02e0, FUN_822f402c@0x822f402c, FUN_8806a574@0x8806a574, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
void FUN_8806b584(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8201fc7e != '\0') {
    if (DAT_823d0d87 == '\x01') {
      DAT_823d0d87 = '\0';
    }
    if (DAT_8201fc7c == '\0') {
      if (DAT_8201fc7d == '\x01') {
        FUN_8806b4c0();
        iVar1 = FUN_8806a574();
        if (iVar1 != 0x9e36) {
          FUN_822d02b0();
          FUN_822d02e0();
          FUN_8229d96c(0,0,DAT_8202098c + -1,DAT_82020990 + -1);
        }
        FUN_8806c9a8();
        FUN_822f402c(0x14);
        FUN_8806aff4(0,5);
        DAT_8201fc7c = '\x02';
      }
    }
    else if ((DAT_8201fc7c == '\x01') && (DAT_8201fc7d == '\x01')) {
      FUN_8806aff4(0,5);
      DAT_8201fc7c = '\x02';
    }
    FUN_8806b480();
    if (param_1 == '\0') {
      FUN_8806a928(0x8e);
      DAT_8201fc7f = '\0';
    }
    else if (DAT_8201fc7f != '\0') {
      FUN_8806a928(0x8e);
      iVar1 = FUN_822732cc();
      FUN_8806a93c(0x8e,iVar1 * 1000,0x8806b8b1);
      DAT_8201fc7f = '\x01';
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8806b654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b678 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806b678(char param_1)

{
  if (param_1 == '\x01') {
    if (DAT_823d0d88 != '\x01') {
      DAT_823d0d88 = 1;
      return 1;
    }
  }
  else if ((param_1 == '\x02') && (DAT_823d0d88 != '\0')) {
    DAT_823d0d88 = 0;
    FUN_8806b0f8();
    FUN_8806b584(1);
    return 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b67c (size 58 bytes)
 * Callees : FUN_8806b0f8@0x8806b0f8, FUN_8806b584@0x8806b584
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806b67c(void)

{
  int in_v0;
  
  if (in_v0 == 1) {
    if (DAT_823d0d88 != '\x01') {
      DAT_823d0d88 = 1;
      return 1;
    }
  }
  else if ((in_v0 == 2) && (DAT_823d0d88 != '\0')) {
    DAT_823d0d88 = 0;
    FUN_8806b0f8();
    FUN_8806b584(1);
    return 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b6bc (size 48 bytes)
 * Callees : FUN_8202a810@0x8202a810, FUN_8806af58@0x8806af58, FUN_8806b678@0x8806b678
 * -------------------------------------------------------------------------- */
void FUN_8806b6bc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_8202a810(6);
  uVar1 = FUN_8806b678(*(undefined1 *)(param_1 + 6));
  *(undefined1 *)(iVar2 + 4) = uVar1;
  FUN_8806af58(*(undefined2 *)(param_1 + 4),0x1011d5,iVar2,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b6f0 (size 50 bytes)
 * Callees : FUN_8806b42c@0x8806b42c, FUN_8806b584@0x8806b584
 * -------------------------------------------------------------------------- */
void FUN_8806b6f0(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\x01') {
    DAT_8201fc7e = '\x01';
    FUN_8806b42c();
  }
  else {
    DAT_8201fc7e = 1;
    FUN_8806b584(0);
    DAT_8201fc7e = param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x8806b71e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b728 (size 16 bytes)
 * Callees : FUN_8806b6f0@0x8806b6f0
 * -------------------------------------------------------------------------- */
void FUN_8806b728(int param_1)

{
  FUN_8806b6f0(*(undefined1 *)(param_1 + 4));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b738 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806b738(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823be9fb == '\0') {
    FUN_8806c7a4();
    iVar1 = FUN_821a20d4();
    if (iVar1 != 0) {
      FUN_88060214(1);
      FUN_8806a93c(0x14c,500,0x880607a9);
    }
    iVar1 = FUN_8806a574();
    if (iVar1 == 0x9e36) {
      FUN_8806ac74(0x9e39,0,0,0);
      FUN_82330b78();
      FUN_822ccc2c();
    }
    FUN_880772d8(1);
    FUN_88077204(1,0);
    FUN_880407f4();
    iVar1 = FUN_82246ac4();
    if ((iVar1 == 0) && (iVar1 = FUN_821975e0(), iVar1 == 0)) {
      FUN_88040858(1,0x8000);
    }
    FUN_8806a928(0x71);
    if (DAT_82459adc == '\0') {
      FUN_8805ac74(1);
      FUN_822edccc(&DAT_8809e420);
    }
    DAT_823be9fb = '\x01';
    FUN_8804fcb0();
    FUN_8209ca1c();
    FUN_880407a8();
    iVar1 = FUN_82246ac4();
    if ((iVar1 == 0) && (iVar1 = FUN_821975e0(), iVar1 == 0)) {
      uVar2 = 0x8000;
    }
    else {
      iVar1 = FUN_8202aa0c();
      if (iVar1 != 1) goto LAB_8806b814;
      uVar2 = 78000000;
    }
    FUN_88040858(2,uVar2);
  }
LAB_8806b814:
                    /* WARNING: Could not recover jumptable at 0x8806b816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b73c (size 222 bytes)
 * Callees : FUN_8202aa0c@0x8202aa0c, FUN_8209ca1c@0x8209ca1c, FUN_821975e0@0x821975e0, FUN_821a20d4@0x821a20d4, FUN_82246ac4@0x82246ac4, FUN_822ccc2c@0x822ccc2c, FUN_822edccc@0x822edccc, FUN_82330b78@0x82330b78
 * -------------------------------------------------------------------------- */
void FUN_8806b73c(void)

{
  int in_v0;
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_8806c7a4();
    iVar1 = FUN_821a20d4();
    if (iVar1 != 0) {
      FUN_88060214(1);
      FUN_8806a93c(0x14c,500,0x880607a9);
    }
    iVar1 = FUN_8806a574();
    if (iVar1 == 0x9e36) {
      FUN_8806ac74(0x9e39,0,0,0);
      FUN_82330b78();
      FUN_822ccc2c();
    }
    FUN_880772d8(1);
    FUN_88077204(1,0);
    FUN_880407f4();
    iVar1 = FUN_82246ac4();
    if ((iVar1 == 0) && (iVar1 = FUN_821975e0(), iVar1 == 0)) {
      FUN_88040858(1,0x8000);
    }
    FUN_8806a928(0x71);
    if (DAT_82459adc == '\0') {
      FUN_8805ac74(1);
      FUN_822edccc(&DAT_8809e420);
    }
    DAT_823be9fb = 1;
    FUN_8804fcb0();
    FUN_8209ca1c();
    FUN_880407a8();
    iVar1 = FUN_82246ac4();
    if ((iVar1 == 0) && (iVar1 = FUN_821975e0(), iVar1 == 0)) {
      uVar2 = 0x8000;
    }
    else {
      iVar1 = FUN_8202aa0c();
      if (iVar1 != 1) goto LAB_8806b814;
      uVar2 = 78000000;
    }
    FUN_88040858(2,uVar2);
  }
LAB_8806b814:
                    /* WARNING: Could not recover jumptable at 0x8806b816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b830 (size 108 bytes)
 * Callees : FUN_822732cc@0x822732cc, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c, FUN_8806aff4@0x8806aff4, FUN_8806b0f8@0x8806b0f8, FUN_8806b738@0x8806b738
 * -------------------------------------------------------------------------- */
void FUN_8806b830(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8201fc7e != '\0') {
    if (DAT_8201fc7f != '\0') {
      FUN_8806a928(0x8e);
    }
    FUN_8806b0f8();
    if (DAT_823d0d89 == '\0') {
      FUN_8806aff4(1,5);
      DAT_823d0d89 = '\x01';
    }
    if (DAT_8201fc7c != '\0') {
      FUN_8806aff4(0,0);
      FUN_8806b738();
      DAT_8201fc7c = '\0';
    }
    iVar1 = FUN_822732cc();
    FUN_8806a93c(0x8e,iVar1 * 1000,0x8806b8b1);
    DAT_8201fc7f = '\x02';
  }
                    /* WARNING: Could not recover jumptable at 0x8806b898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806b8b0 (size 326 bytes)
 * Callees : FUN_82147cf4@0x82147cf4, FUN_82231a0c@0x82231a0c, FUN_82246ac4@0x82246ac4, FUN_82247058@0x82247058, FUN_822470f8@0x822470f8, FUN_82247878@0x82247878, FUN_8226b4e0@0x8226b4e0, FUN_822732cc@0x822732cc
 * -------------------------------------------------------------------------- */
void FUN_8806b8b0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((DAT_8201fc7e == '\0') || (iVar1 = FUN_82247058(), iVar1 != 0)) ||
      (iVar1 = FUN_822470f8(), iVar1 != 0)) || (iVar1 = FUN_82231a0c(), iVar1 != 0))
  goto LAB_8806b9ec;
  if (DAT_8201fc7f == '\0') {
    FUN_8806a928(0x8e);
    iVar1 = FUN_822732cc();
    FUN_8806a93c(0x8e,iVar1 * 1000,0x8806b8b1);
    DAT_8201fc7f = '\x01';
    goto LAB_8806b9ec;
  }
  if (DAT_8201fc7f == '\x01') {
    if (DAT_8201fc7c == '\x02') {
      FUN_8806aff4(0,0);
      DAT_8201fc7c = '\x01';
    }
    if (DAT_823d0d89 == '\x01') {
      FUN_8806aff4(1,0);
      DAT_823d0d89 = '\0';
    }
    FUN_8806a928(0x8e);
    FUN_8806a93c(0x8e,500,0x8806b8b1);
    iVar1 = FUN_8806af28();
    if (iVar1 != 0) goto LAB_8806b9ec;
    uVar3 = 2;
    puVar2 = &DAT_8201fc7f;
  }
  else {
    if (DAT_823d0d89 == '\x01') {
      FUN_8806aff4(1,0);
      DAT_823d0d89 = '\0';
    }
    if (DAT_8201fc7c == '\x01') {
      if (((DAT_824116de == '\0') && (DAT_824116f2 == '\0')) || (iVar1 = FUN_8226b4e0(), iVar1 == 0)
         ) {
LAB_8806b9b0:
        FUN_8806aff4(0,0);
        FUN_8806b738();
        DAT_8201fc7c = '\0';
      }
      else {
        if ((DAT_8201fc7f != '\x02') || (iVar1 = FUN_82147cf4(), iVar1 != 0)) goto LAB_8806b9b0;
        if (DAT_8201fc7f == '\x02') {
          FUN_8806ca30();
        }
        FUN_8806a928(0x8e);
        FUN_8806a93c(0x8e,10000,0x8806b8b1);
      }
      DAT_8201fc7f = '\x03';
    }
    if (DAT_823d0d87 != '\0') goto LAB_8806b9ec;
    if ((DAT_82020260 != '\0') ||
       ((iVar1 = FUN_82246ac4(), iVar1 != 0 && (iVar1 = FUN_82247878(), iVar1 == 0))))
    goto LAB_8806b9ec;
    uVar3 = 1;
    puVar2 = &DAT_823d0d87;
  }
  *puVar2 = uVar3;
LAB_8806b9ec:
                    /* WARNING: Could not recover jumptable at 0x8806b9f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ba18 (size 40 bytes)
 * Callees : FUN_880779dc@0x880779dc
 * -------------------------------------------------------------------------- */
void FUN_8806ba18(char *param_1,char *param_2)

{
  char local_18 [12];
  
  FUN_880779dc(param_1,local_18);
  *param_2 = (local_18[0] + '\x01') - *param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ba40 (size 40 bytes)
 * Callees : FUN_880779bc@0x880779bc
 * -------------------------------------------------------------------------- */
void FUN_8806ba40(char *param_1,char *param_2)

{
  char local_18 [12];
  
  FUN_880779bc(param_1,local_18);
  *param_2 = (local_18[0] + '\x01') - *param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ba68 (size 40 bytes)
 * Callees : FUN_880779cc@0x880779cc
 * -------------------------------------------------------------------------- */
void FUN_8806ba68(char *param_1,char *param_2)

{
  char local_18 [12];
  
  FUN_880779cc(param_1,local_18);
  *param_2 = (local_18[0] + '\x01') - *param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ba90 (size 40 bytes)
 * Callees : FUN_880779b0@0x880779b0
 * -------------------------------------------------------------------------- */
void FUN_8806ba90(char *param_1,char *param_2)

{
  char local_18 [12];
  
  FUN_880779b0(param_1,local_18);
  *param_2 = (local_18[0] + '\x01') - *param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bab8 (size 334 bytes)
 * Callees : FUN_8208d180@0x8208d180, FUN_8208d308@0x8208d308, FUN_8217d110@0x8217d110, FUN_8218a1c4@0x8218a1c4, FUN_8218a528@0x8218a528, FUN_821975e0@0x821975e0, FUN_8219ea8c@0x8219ea8c, FUN_82271534@0x82271534
 * -------------------------------------------------------------------------- */
void FUN_8806bab8(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8208d180(0);
  if (DAT_823d1250 == '\x01') {
    FUN_8208d308(0);
    FUN_8806cae8(0x22);
    DAT_823d0d85 = 0;
    goto LAB_8806bbfc;
  }
  if (DAT_823d1250 == '\x02') {
    FUN_8208d308(0);
    FUN_8806cae8(0x22);
    DAT_823d0d85 = 0;
    goto LAB_8806bbfc;
  }
  if (DAT_823c9be3 == '\x01') {
    FUN_8219ea8c(0);
    DAT_823d0d86 = '\x01';
  }
  FUN_88060230(DAT_823c9be3 != '\0');
  iVar1 = FUN_82271acc(0);
  if (((iVar1 != 0) && (FUN_82271534(), DAT_824111a9 != '\0')) &&
     ((DAT_824111aa != '\0' || (iVar1 = FUN_8218a1c4(), iVar1 != 0)))) {
    FUN_822719a4(1);
  }
  if (DAT_824111ac == '\x01') {
    iVar1 = FUN_8218a528();
    if (iVar1 == 0) {
LAB_8806bb60:
      iVar1 = FUN_821975e0();
      if (iVar1 != 0) {
        cVar2 = '\x02';
        goto LAB_8806bb6a;
      }
    }
    else {
      iVar1 = FUN_8217d110();
      cVar2 = '\x01';
      if (iVar1 == 0) goto LAB_8806bb60;
LAB_8806bb6a:
      DAT_823d0d78 = cVar2;
    }
    if (DAT_823d0d78 == '\x02') {
      cVar2 = '\x02';
LAB_8806bbaa:
      FUN_8806af7c(cVar2);
    }
    else {
      DAT_823d0d78 = '\0';
      iVar1 = FUN_8218a528();
      if ((iVar1 == 0) || (iVar1 = FUN_8217d110(), iVar1 == 0)) {
        iVar1 = FUN_821975e0();
        if (iVar1 != 0) {
          DAT_823d0d78 = '\x02';
        }
      }
      else {
        DAT_823d0d78 = '\x01';
      }
      if (DAT_823c9be3 == '\0') {
        cVar2 = DAT_823d0d78;
        goto LAB_8806bbaa;
      }
    }
    if (DAT_824111d7 == '\x04') {
      FUN_82272cb0();
    }
  }
  else if (DAT_823d0d78 == '\x02') {
    uVar3 = 2;
LAB_8806bbd8:
    FUN_8806af7c(uVar3);
  }
  else {
    DAT_823d0d78 = '\0';
    uVar3 = 0;
    if (DAT_823c9be3 == '\0') goto LAB_8806bbd8;
  }
  FUN_8806cae8(0x22);
  DAT_823d0d85 = 0;
  if (DAT_823d0d86 == '\x01') {
    FUN_8219ea8c(1);
    DAT_823d0d86 = '\0';
  }
LAB_8806bbfc:
                    /* WARNING: Could not recover jumptable at 0x8806bc02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bc2c (size 130 bytes)
 * Callees : FUN_8208d308@0x8208d308, FUN_8217d110@0x8217d110, FUN_8219ea8c@0x8219ea8c, FUN_82272d58@0x82272d58, FUN_82330980@0x82330980, FUN_88060230@0x88060230, FUN_8806af7c@0x8806af7c, FUN_8806cb04@0x8806cb04
 * -------------------------------------------------------------------------- */
void FUN_8806bc2c(void)

{
  bool bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_823d0d85 = 1;
  if ((DAT_823d1250 == '\x01') || (DAT_823d1250 == '\x02')) {
    FUN_8208d308(1);
  }
  else {
    bVar1 = DAT_823c9be3 != '\0';
    if (bVar1) {
      FUN_8219ea8c(0);
    }
    else {
      FUN_8806af7c(1);
    }
    FUN_88060230(0);
    if (DAT_824111ac == '\x01') {
      iVar2 = FUN_82330980(0);
      if ((iVar2 == 0) && (iVar2 = FUN_8217d110(), iVar2 == 0)) {
        FUN_8806af7c(1);
      }
    }
    else {
      if (!bVar1) {
        FUN_8806af7c(1);
      }
      FUN_82272d58();
    }
    if (bVar1) {
      FUN_8219ea8c(1);
    }
  }
  FUN_8806cb04(0x22);
                    /* WARNING: Could not recover jumptable at 0x8806bcaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bcc0 (size 148 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_8219f044@0x8219f044, FUN_82247684@0x82247684, FUN_8224a65c@0x8224a65c, FUN_8224a9f4@0x8224a9f4, FUN_8806b584@0x8806b584, FUN_8806be68@0x8806be68, FUN_88071488@0x88071488
 * -------------------------------------------------------------------------- */
void FUN_8806bcc0(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_8224a65c();
  if ((((uVar1 & 1) != 0) && (iVar2 = FUN_8219f044(), iVar2 == 0)) &&
     (iVar2 = FUN_88071488(), iVar2 == 0)) {
    uVar4 = 0;
    if ((uVar1 & 2) != 0) {
      uVar4 = 0x12;
    }
    iVar2 = FUN_82247684();
    if (((iVar2 != 1) && (iVar2 = FUN_8806be68(), iVar2 == 0)) &&
       ((DAT_824116de != '\0' && ((DAT_824116f5 == '\0' || (DAT_824116f5 == '\x03')))))) {
      if ((DAT_823d1250 != '\x01') && (DAT_823d1250 != '\x02')) {
        FUN_8806b584(1);
        uVar3 = FUN_8202e564(0x66a1 - (uint)(param_1 == '\x01'));
        FUN_8224a9f4(uVar3,0x66d7,0,700,uVar4);
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bd5c (size 122 bytes)
 * Callees : FUN_8208d308@0x8208d308, FUN_82246ac4@0x82246ac4, FUN_8224b8d8@0x8224b8d8, FUN_82271490@0x82271490, FUN_822714b8@0x822714b8, FUN_8806af7c@0x8806af7c, FUN_8806bab8@0x8806bab8, FUN_8806bc2c@0x8806bc2c
 * -------------------------------------------------------------------------- */
void FUN_8806bd5c(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_82271490();
  if ((DAT_824116f5 == '\0') || (DAT_824116f5 == '\x03')) {
    FUN_8806bcc0(param_1);
    if (param_1 == '\0') {
      FUN_8806bab8();
    }
    else {
      FUN_8806bc2c();
      if ((iVar1 == 1) && (iVar1 = FUN_82246ac4(), iVar1 != 0)) {
        FUN_822714b8(0);
        FUN_8224b8d8();
      }
    }
  }
  else if (param_1 == '\0') {
    FUN_8208d308(0);
    FUN_8806af7c(0);
  }
  else {
    FUN_8208d308(1);
    FUN_8806af7c(1);
    FUN_8806cb04(0x22);
  }
                    /* WARNING: Could not recover jumptable at 0x8806bdd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bddc (size 60 bytes)
 * Callees : FUN_82243ee4@0x82243ee4, FUN_8224a650@0x8224a650, FUN_8806bd5c@0x8806bd5c, FUN_8806be68@0x8806be68
 * -------------------------------------------------------------------------- */
void FUN_8806bddc(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(param_1 + 4) == '\x02') {
    FUN_8806bd5c(*(int *)(param_1 + 8) == 1);
  }
  else if ((*(char *)(param_1 + 4) == '\x04') && (iVar1 = FUN_8806be68(), iVar1 == 0)) {
    FUN_82243ee4();
  }
  FUN_8224a650(0xff);
                    /* WARNING: Could not recover jumptable at 0x8806be14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be18 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806be18(undefined1 param_1)

{
  DAT_8201fc8c = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be24 (size 14 bytes)
 * -------------------------------------------------------------------------- */
bool FUN_8806be24(void)

{
  return DAT_8201fced == '\x01';
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be44 (size 6 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806be44(undefined1 param_1)

{
  DAT_823d1257 = param_1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be50 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806be50(void)

{
  DAT_8201fc8d = 0;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be5c (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806be5c(void)

{
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be60 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806be60(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be68 (size 6 bytes)
 * -------------------------------------------------------------------------- */
undefined1 FUN_8806be68(void)

{
  return DAT_824116dc;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806be88 (size 26 bytes)
 * Callees : FUN_8806a574@0x8806a574
 * -------------------------------------------------------------------------- */
bool FUN_8806be88(void)

{
  int iVar1;
  
  iVar1 = FUN_8806a574();
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0x4d8b;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bea4 (size 32 bytes)
 * Callees : FUN_8806a574@0x8806a574
 * -------------------------------------------------------------------------- */
bool FUN_8806bea4(void)

{
  int iVar1;
  
  iVar1 = FUN_8806a574();
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0x4d8b && DAT_8240e600 == '\0';
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bec8 (size 26 bytes)
 * Callees : FUN_8806a574@0x8806a574
 * -------------------------------------------------------------------------- */
bool FUN_8806bec8(void)

{
  int iVar1;
  
  iVar1 = FUN_8806a574();
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0x4d8c;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bee4 (size 26 bytes)
 * Callees : FUN_8806a574@0x8806a574
 * -------------------------------------------------------------------------- */
bool FUN_8806bee4(void)

{
  int iVar1;
  
  iVar1 = FUN_8806a574();
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0x4d8c;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bf00 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806bf00(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823d1259 != '\0') {
    if ((DAT_8240e600 == '\0') && (iVar1 = FUN_8806af14(), iVar1 != 0)) {
      FUN_8806a928(0x150);
      FUN_8806a93c(0x150,200,0x8806b831);
    }
  }
  DAT_823d1259 = 0;
                    /* WARNING: Could not recover jumptable at 0x8806bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bf04 (size 52 bytes)
 * Callees : FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c, FUN_8806af14@0x8806af14
 * -------------------------------------------------------------------------- */
void FUN_8806bf04(void)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 != 0) {
    if ((DAT_8240e600 == '\0') && (iVar1 = FUN_8806af14(), iVar1 != 0)) {
      FUN_8806a928(0x150);
      FUN_8806a93c(0x150,200,0x8806b831);
    }
  }
  DAT_823d1259 = 0;
                    /* WARNING: Could not recover jumptable at 0x8806bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bf48 (size 44 bytes)
 * Callees : FUN_82233498@0x82233498
 * -------------------------------------------------------------------------- */
void FUN_8806bf48(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 - 2U < 2) {
    DAT_823d1258 = 1;
    FUN_82233498(0xce,0,0x1e,10,4);
  }
  else {
    DAT_823d1258 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8806bf70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bf7c (size 32 bytes)
 * Callees : FUN_82233498@0x82233498
 * -------------------------------------------------------------------------- */
void FUN_8806bf7c(void)

{
  DAT_823d1258 = 1;
  FUN_82233498(0xce,1,0x1e,10,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bfa0 (size 22 bytes)
 * Callees : FUN_82233370@0x82233370
 * -------------------------------------------------------------------------- */
void FUN_8806bfa0(void)

{
  FUN_82233370(0xce);
  DAT_823d1258 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bfbc (size 22 bytes)
 * Callees : FUN_8806a928@0x8806a928, FUN_8806bfa0@0x8806bfa0
 * -------------------------------------------------------------------------- */
void FUN_8806bfbc(void)

{
  FUN_8806a928(0x8b);
  FUN_8806bfa0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bfd4 (size 24 bytes)
 * Callees : FUN_822c5430@0x822c5430
 * -------------------------------------------------------------------------- */
uint FUN_8806bfd4(void)

{
  uint uVar1;
  
  uVar1 = FUN_822c5430();
                    /* WARNING: Treating indirect jump as return */
  return (-uVar1 | uVar1) >> 0x1f;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806bfec (size 76 bytes)
 * Callees : FUN_822542e4@0x822542e4, FUN_8806a574@0x8806a574
 * -------------------------------------------------------------------------- */
void FUN_8806bfec(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_8806a574();
  if (iVar1 == 0x4d8c) {
    DAT_8201fc86 = 0;
  }
  else {
    iVar1 = FUN_8806a574();
    if (iVar1 != 0x5501) {
      FUN_822542e4(0x4d8c);
      FUN_822542e4(0x5501);
      goto LAB_8806c032;
    }
    DAT_8201fc88 = 0;
  }
  DAT_8201fc92 = 0xffff;
LAB_8806c032:
                    /* WARNING: Could not recover jumptable at 0x8806c034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c03c (size 20 bytes)
 * Callees : FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806c03c(void)

{
  FUN_8806a468(0x8806cea1,5,2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c054 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806c054(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8240e600 == '\0') {
    FUN_8806a468(&DAT_8225c8ad,0x19,2);
    FUN_8806a468(&DAT_822727a1,0xb,2);
  }
                    /* WARNING: Could not recover jumptable at 0x8806c074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c058 (size 32 bytes)
 * Callees : FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806c058(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_8806a468(&DAT_8225c8ad,0x19,2);
    FUN_8806a468(&DAT_822727a1,0xb,2);
  }
                    /* WARNING: Could not recover jumptable at 0x8806c074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c084 (size 246 bytes)
 * Callees : FUN_82246ac4@0x82246ac4, FUN_8224eb0c@0x8224eb0c, FUN_8225172c@0x8225172c, FUN_82253a34@0x82253a34, FUN_822542e4@0x822542e4, FUN_82255b54@0x82255b54, FUN_822c0d30@0x822c0d30, FUN_822c2e34@0x822c2e34
 * -------------------------------------------------------------------------- */
void FUN_8806c084(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8806ac74(0x4d8c,0x8806cb41,0,0);
  FUN_822542e4(0x4d8c);
  DAT_8201fc86 = 1;
  DAT_8201fc8c = 0;
  iVar1 = FUN_82253a34(0x4d8c);
  FUN_822c2e34(0x6695,0,0x668b,0,&DAT_8201fc98,0x29,iVar1);
  if (-1 < DAT_8201fc92) {
    FUN_8806acdc((int)DAT_8201fc92,0);
  }
  FUN_822c0d30(&DAT_822548b9,1);
  FUN_822ced28(0x8806d059,1);
  FUN_8806a468(0x8806d071,0x15,1);
  if (((DAT_8201fc8b == '\0') && (DAT_8201fc92 != 0x14)) && (iVar1 == 0)) {
    DAT_8201fc8c = 1;
    if (DAT_8240e600 == '\0') {
      FUN_8806a468(0x8806d18d,0x15,2);
    }
    uVar2 = FUN_82255b54();
    FUN_8806a7f4(0x8806cd35,&DAT_82255ef0,uVar2,1);
  }
  if (((DAT_8201fc8b == '\0') && (iVar1 == 0)) && (DAT_8201fc92 == 0x14)) {
    FUN_8806a468(&DAT_8225dbf1,0x14,2);
  }
  if ((DAT_8240e600 == '\0') && (iVar1 = FUN_82246ac4(), iVar1 == 0)) {
    FUN_8806a468(&DAT_8225dbf1,0x14,2);
  }
  iVar1 = FUN_8224eb0c();
  pcVar3 = FUN_8806ce04 + 1;
  if (iVar1 == 0) {
    pcVar3 = (code *)&DAT_8202bac5;
  }
  FUN_8225172c(pcVar3,0);
                    /* WARNING: Could not recover jumptable at 0x8806c176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c1b0 (size 46 bytes)
 * Callees : FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98
 * -------------------------------------------------------------------------- */
void FUN_8806c1b0(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced28(&DAT_82125535,1);
  FUN_822ced04(&DAT_822548b9,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c1e8 (size 46 bytes)
 * Callees : FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98
 * -------------------------------------------------------------------------- */
void FUN_8806c1e8(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced28(0x8806cfa5,1);
  FUN_822ced04(&DAT_822548b9,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c220 (size 40 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_8224a9f4@0x8224a9f4
 * -------------------------------------------------------------------------- */
void FUN_8806c220(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8202e564(0x4d90);
  FUN_8224a9f4(uVar1,0x66c8,0,2000,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c248 (size 40 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_8224a9f4@0x8224a9f4
 * -------------------------------------------------------------------------- */
void FUN_8806c248(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8202e564(0x4d8f);
  FUN_8224a9f4(uVar1,0x66c8,0,2000,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c270 (size 82 bytes)
 * Callees : FUN_8226b48c@0x8226b48c, FUN_8226b760@0x8226b760, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
void FUN_8806c270(void)

{
  code *UNRECOVERED_JUMPTABLE;
  char local_10;
  byte local_f [11];
  
  if ((DAT_8201fc8d != '\x01') && (DAT_8201fc84 == '\x01')) {
    FUN_8226b48c(&local_10,local_f);
    if (local_10 == -1) {
      FUN_8226b760();
    }
    if (local_10 == '\x01') {
      FUN_8806a928(0x94);
      FUN_8806a93c(0x94,(uint)local_f[0] * 1000,0x8806c7e1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8806c2be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c2cc (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806c2cc(void)

{
  int iVar1;
  undefined *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8240e600 == '\0') {
    FUN_8806c054();
    iVar1 = FUN_8224eb0c();
    puVar2 = &DAT_8202d151;
    if (iVar1 != 0) {
      puVar2 = &DAT_82195811;
    }
    FUN_822ced28(puVar2,1);
    iVar1 = FUN_8202aa0c();
    if (iVar1 != 1) {
      DAT_823d125c = 0x4d8b;
      DAT_823d125a = 0x4d8d;
      FUN_822ced04(&DAT_821c27a5,1);
    }
    iVar1 = FUN_8224e990();
    if (iVar1 != 0) {
      FUN_822ced28(&DAT_8202d151,1);
    }
  }
  else {
    FUN_822ced50(0,0);
    FUN_822ced98(0x4d93,0);
    DAT_823d125c = 0x4d93;
    FUN_8806c03c();
    FUN_822ced28(&DAT_822660bd,0);
    FUN_8806a468(&DAT_8225c8ad,0x19,2);
  }
                    /* WARNING: Could not recover jumptable at 0x8806c356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c2d0 (size 138 bytes)
 * Callees : FUN_8202aa0c@0x8202aa0c, FUN_8224e990@0x8224e990, FUN_8224eb0c@0x8224eb0c, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806c2d0(void)

{
  int in_v0;
  int iVar1;
  undefined *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_8806c054();
    iVar1 = FUN_8224eb0c();
    puVar2 = &DAT_8202d151;
    if (iVar1 != 0) {
      puVar2 = &DAT_82195811;
    }
    FUN_822ced28(puVar2,1);
    iVar1 = FUN_8202aa0c();
    if (iVar1 != 1) {
      DAT_823d125c = 0x4d8b;
      DAT_823d125a = 0x4d8d;
      FUN_822ced04(&DAT_821c27a5,1);
    }
    iVar1 = FUN_8224e990();
    if (iVar1 != 0) {
      FUN_822ced28(&DAT_8202d151,1);
    }
  }
  else {
    FUN_822ced50(0,0);
    FUN_822ced98(0x4d93,0);
    DAT_823d125c = 0x4d93;
    FUN_8806c03c();
    FUN_822ced28(&DAT_822660bd,0);
    FUN_8806a468(&DAT_8225c8ad,0x19,2);
  }
                    /* WARNING: Could not recover jumptable at 0x8806c356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c37c (size 154 bytes)
 * Strings : src/IdleApp.c
 * Callees : FUN_82027648@0x82027648, FUN_820278a0@0x820278a0, FUN_8224c65c@0x8224c65c
 * -------------------------------------------------------------------------- */
void FUN_8806c37c(void)

{
  char local_20;
  char local_1f;
  undefined1 auStack_1e [6];
  undefined1 *local_18;
  
  FUN_820278a0(0x1f,&local_20,1,auStack_1e,"src/IdleApp.c",0x257b);
  if (local_20 == -1) {
    local_20 = FUN_8224c65c();
    local_20 = local_20 + '\x01';
    FUN_82027648(0x1f,&local_20,1,auStack_1e,"src/IdleApp.c",0x2581);
  }
  local_18 = auStack_1e;
  FUN_820278a0(0x20,&local_1f,1,local_18,"src/IdleApp.c",0x2584);
  if (local_1f == -1) {
    local_1f = '\0';
    FUN_82027648(0x20,&local_1f,1,local_18,"src/IdleApp.c",0x2589);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c41c (size 38 bytes)
 * Strings : *#9144#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c41c(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9144#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c450 (size 38 bytes)
 * Strings : *#9140#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c450(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9140#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c484 (size 38 bytes)
 * Strings : *#0091#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c484(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#0091#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c4b8 (size 38 bytes)
 * Strings : *#0972#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c4b8(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#0972#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c4ec (size 38 bytes)
 * Strings : *#0092#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c4ec(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#0092#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c520 (size 38 bytes)
 * Strings : *#0098#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c520(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#0098#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c554 (size 38 bytes)
 * Strings : *#9174#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c554(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9174#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c588 (size 38 bytes)
 * Strings : *#9127#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c588(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9127#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c5bc (size 38 bytes)
 * Strings : *#9171#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c5bc(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9171#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c5f0 (size 38 bytes)
 * Strings : *#9180#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c5f0(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9180#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c624 (size 38 bytes)
 * Strings : *#9122#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c624(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9122#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c658 (size 38 bytes)
 * Strings : *#9133#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c658(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#9133#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c68c (size 38 bytes)
 * Strings : *#09661#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c68c(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#09661#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c6c0 (size 38 bytes)
 * Strings : *#0966#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c6c0(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_81e03ce4(_DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28,"*#0966#");
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c6f4 (size 58 bytes)
 * Strings : *#0886# | *#0086#
 * Callees : thunk_FUN_81e03ce4@0x81e03cd0
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8806c6f4(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = _DAT_82415c24 + (uint)_DAT_8240c09e * 0x54 + 0x28;
  iVar1 = thunk_FUN_81e03ce4(iVar3,"*#0886#");
  bVar2 = true;
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_81e03ce4(iVar3,"*#0086#");
    bVar2 = iVar1 == 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c740 (size 28 bytes)
 * Callees : FUN_823313ec@0x823313ec
 * -------------------------------------------------------------------------- */
void FUN_8806c740(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_8201fc8d = 0;
  if (DAT_8201fc89 != '\x01') {
    FUN_823313ec();
  }
                    /* WARNING: Could not recover jumptable at 0x8806c758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c760 (size 26 bytes)
 * Callees : FUN_823313ec@0x823313ec
 * -------------------------------------------------------------------------- */
void FUN_8806c760(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_823d1250 == '\x01') {
    DAT_823d1250 = '\0';
    FUN_823313ec();
  }
                    /* WARNING: Could not recover jumptable at 0x8806c776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c780 (size 32 bytes)
 * Callees : FUN_8226b924@0x8226b924, FUN_8806b584@0x8806b584
 * -------------------------------------------------------------------------- */
void FUN_8806c780(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 0) {
    DAT_8201fc8d = 0;
    FUN_8806b584(1);
    FUN_8226b924();
  }
                    /* WARNING: Could not recover jumptable at 0x8806c79c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c7a4 (size 52 bytes)
 * Callees : FUN_82254910@0x82254910, FUN_822ccc2c@0x822ccc2c, FUN_8806ac74@0x8806ac74
 * -------------------------------------------------------------------------- */
void FUN_8806c7a4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8201fc8d == '\x01') {
    FUN_8806ac74(0x4d8e,0,0,0);
    FUN_822ccc2c();
    DAT_8201fc89 = 1;
    FUN_82254910(0x8806be5d);
  }
                    /* WARNING: Could not recover jumptable at 0x8806c7d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c7e0 (size 402 bytes)
 * Strings : pls view GDB
 * Callees : FUN_820293dc@0x820293dc, FUN_82029868@0x82029868, FUN_82146664@0x82146664, FUN_821953d4@0x821953d4, FUN_821a72b0@0x821a72b0, FUN_82253a34@0x82253a34, FUN_82255b54@0x82255b54, FUN_8226b468@0x8226b468
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806c7e0(void)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  uint local_18;
  
  iVar4 = FUN_821953d4();
  if ((iVar4 == 0) || (DAT_824116de == '\0')) {
    FUN_8806c270();
    goto LAB_8806c968;
  }
  if (DAT_8240e600 == '\0') goto LAB_8806c968;
  DAT_8201fc8d = 1;
  if (DAT_823be9fb != '\0') {
    FUN_8806c7a4();
    DAT_8201fc8d = 0;
    goto LAB_8806c968;
  }
  DAT_8201fc8d = 1;
  local_18 = 1;
  FUN_8806ac74(0x4d8d,0x8806c741,0,0);
  FUN_82253a34(0x4d8d);
  DAT_8201fc8a = 0;
  FUN_8226b508(local_20);
  iVar4 = FUN_8226b4c4();
  if (iVar4 == 0) {
    iVar4 = FUN_8226b4c8();
    if (iVar4 != 0) {
      DAT_82468f78 = 2;
      goto LAB_8806c866;
    }
    if (local_20[0] == 0xff) {
LAB_8806c8b4:
      FUN_8226b924();
      goto LAB_8806c968;
    }
    if (local_20[0] < 2) {
      local_20[0] = 0;
      iVar4 = FUN_8226b480();
      iVar5 = FUN_82029868(iVar4,0x100);
      if (iVar5 < 0) goto LAB_8806c8b4;
      FUN_820293dc(iVar5);
      if (iVar4 == 0) goto LAB_8806c8bc;
      iVar5 = FUN_821a72b0(iVar4);
      if (iVar5 == 1) {
        DAT_823d125e = '\x01';
      }
      else {
        if (iVar5 != 3) goto LAB_8806c8b4;
        DAT_823d125e = '\0';
      }
    }
    else {
LAB_8806c8bc:
      sVar2 = FUN_82281c50(local_20[0]);
      if (sVar2 == 1) {
        cVar1 = '\x01';
LAB_8806c8d4:
        DAT_823d125e = cVar1;
      }
      else {
        cVar1 = '\0';
        if (sVar2 == 0) goto LAB_8806c8d4;
        FUN_88040318("pls view GDB");
      }
      iVar4 = 0;
    }
    if (DAT_823d125e == '\0') {
      FUN_82331a54();
      local_18 = (uint)local_20[0];
      (*_DAT_82444f30)(0xff,0,0,0);
      FUN_82146664(local_18,iVar4,0,1);
    }
    else {
      iVar5 = FUN_8226b468(local_20[0]);
      uVar3 = local_20[0];
      if (0x33f4 < iVar5) {
        uVar3 = FUN_8226b468(local_20[0]);
      }
      FUN_822bc4c0(uVar3,iVar4,0);
    }
  }
  else {
    DAT_82468f78 = (undefined1)local_18;
LAB_8806c866:
    FUN_822c5a08(local_20[0],0);
  }
  uVar6 = FUN_82255b54();
  FUN_8806a7f4(0x8806e455,&DAT_82255ef0,uVar6,0);
  if (DAT_8240e600 != '\0') {
    FUN_8806a468(0x8806e175,10,0);
  }
LAB_8806c968:
                    /* WARNING: Could not recover jumptable at 0x8806c96e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c9a8 (size 38 bytes)
 * Callees : FUN_8806a4c8@0x8806a4c8, FUN_8806c7e0@0x8806c7e0
 * -------------------------------------------------------------------------- */
void FUN_8806c9a8(void)

{
  int iVar1;
  
  iVar1 = FUN_8806a4c8();
  if (iVar1 == 0x4d8e) {
    if (DAT_8201fc89 == '\x01') {
      DAT_8201fc89 = '\0';
      FUN_8806c7e0();
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c9d4 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806c9d4(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_10 [8];
  
  if (DAT_824116de != '\0') {
    FUN_8806ac74(0x4d8f,0x8806be51,0,0);
    FUN_822ccc2c();
    FUN_8806aa3c();
    uVar1 = FUN_82255b54();
    FUN_8806a7f4(0x8806ca7d,&DAT_82255ef0,uVar1,0);
    FUN_8224de40(auStack_10);
    FUN_822c58f8(auStack_10);
  }
                    /* WARNING: Could not recover jumptable at 0x8806ca1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806c9d8 (size 72 bytes)
 * Callees : FUN_8224de40@0x8224de40, FUN_82255b54@0x82255b54, FUN_822c58f8@0x822c58f8, FUN_822ccc2c@0x822ccc2c, FUN_8806a7f4@0x8806a7f4, FUN_8806aa3c@0x8806aa3c, FUN_8806ac74@0x8806ac74
 * -------------------------------------------------------------------------- */
void FUN_8806c9d8(void)

{
  int in_v0;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_10 [8];
  
  if (in_v0 != 0) {
    FUN_8806ac74(0x4d8f,0x8806be51,0,0);
    FUN_822ccc2c();
    FUN_8806aa3c();
    uVar1 = FUN_82255b54();
    FUN_8806a7f4(0x8806ca7d,&DAT_82255ef0,uVar1,0);
    FUN_8224de40(auStack_10);
    FUN_822c58f8(auStack_10);
  }
                    /* WARNING: Could not recover jumptable at 0x8806ca1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ca30 (size 28 bytes)
 * Callees : FUN_8806a4c8@0x8806a4c8, FUN_8806c9d4@0x8806c9d4
 * -------------------------------------------------------------------------- */
void FUN_8806ca30(void)

{
  int iVar1;
  
  iVar1 = FUN_8806a4c8();
  if (iVar1 != 0x4d8f) {
    FUN_8806c9d4();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ca4c (size 44 bytes)
 * Callees : FUN_8806a4f4@0x8806a4f4
 * -------------------------------------------------------------------------- */
undefined2 FUN_8806ca4c(void)

{
  undefined2 uVar1;
  short local_10;
  short local_e [5];
  
  FUN_8806a4f4(&local_10,local_e);
  if ((local_10 == 0x12) && (local_e[0] == 0)) {
    uVar1 = 0;
    if (DAT_8201fc87 != '\0') {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ca7c (size 60 bytes)
 * Callees : FUN_822548b8@0x822548b8, FUN_82255b38@0x82255b38, FUN_822660bc@0x822660bc, FUN_822e0a6c@0x822e0a6c, FUN_8806a4f4@0x8806a4f4
 * -------------------------------------------------------------------------- */
void FUN_8806ca7c(void)

{
  undefined *puVar1;
  short local_10;
  undefined1 auStack_e [10];
  
  FUN_8806a4f4(&local_10,auStack_e);
  FUN_82255b38();
  FUN_822548b8();
  puVar1 = (undefined *)FUN_822e0a6c(0,0);
  if ((puVar1 == &DAT_822660bd) && (local_10 == 10)) {
    FUN_822660bc();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cabc (size 44 bytes)
 * Callees : FUN_8224de40@0x8224de40, FUN_822c5568@0x822c5568, FUN_822c55e0@0x822c55e0, FUN_8806a4c8@0x8806a4c8
 * -------------------------------------------------------------------------- */
void FUN_8806cabc(void)

{
  int iVar1;
  undefined1 auStack_10 [8];
  
  iVar1 = FUN_8806a4c8();
  if (iVar1 == 0x4d8f) {
    FUN_8224de40(auStack_10);
    FUN_822c5568(auStack_10);
    FUN_822c55e0();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cae8 (size 28 bytes)
 * Callees : FUN_822e18dc@0x822e18dc, FUN_822e2024@0x822e2024
 * -------------------------------------------------------------------------- */
void FUN_8806cae8(short param_1)

{
  FUN_822e18dc((int)param_1);
  FUN_822e2024();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cb04 (size 28 bytes)
 * Callees : FUN_822e1928@0x822e1928, FUN_822e2024@0x822e2024
 * -------------------------------------------------------------------------- */
void FUN_8806cb04(short param_1)

{
  FUN_822e1928((int)param_1);
  FUN_822e2024();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cb20 (size 32 bytes)
 * Callees : FUN_8224e990@0x8224e990, FUN_822e18dc@0x822e18dc, FUN_822e1928@0x822e1928
 * -------------------------------------------------------------------------- */
void FUN_8806cb20(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_8224e990();
  if (iVar1 == 0) {
    FUN_822e18dc(0x5d);
  }
  else {
    FUN_822e1928(0x5d);
  }
                    /* WARNING: Could not recover jumptable at 0x8806cb3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cb40 (size 108 bytes)
 * Callees : FUN_8202aa0c@0x8202aa0c, FUN_822547f0@0x822547f0, FUN_822553dc@0x822553dc
 * -------------------------------------------------------------------------- */
void FUN_8806cb40(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_868 [2];
  undefined2 local_864 [2];
  undefined4 local_860;
  undefined1 auStack_85c [2000];
  undefined1 auStack_8c [136];
  
  if (DAT_8201fc8c == '\0') {
    local_868[0] = 0;
    (*DAT_823d2630)(auStack_85c,local_868);
    local_864[0] = 0x4d8c;
    iVar1 = FUN_8202aa0c();
    local_860 = 0x8806c085;
    if (iVar1 != 1) {
      local_860 = 0x8806cbc5;
    }
    (*DAT_82023128)(auStack_8c);
    FUN_822547f0(local_864);
  }
  DAT_8201fc86 = 0;
  DAT_8201fc92 = 0xffff;
  if (DAT_823d1253 == '\x01') {
    FUN_822553dc();
  }
                    /* WARNING: Could not recover jumptable at 0x8806cba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cbc4 (size 302 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82246ac4@0x82246ac4, FUN_8224eb0c@0x8224eb0c, FUN_8225172c@0x8225172c, FUN_82253a34@0x82253a34, FUN_822542e4@0x822542e4, FUN_822559c8@0x822559c8, FUN_82280640@0x82280640
 * -------------------------------------------------------------------------- */
void FUN_8806cbc4(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [24];
  
  FUN_81e035c0(auStack_20,&DAT_8809e514,0x14);
  FUN_8806ac74(0x4d8c,0x8806cb41,0,0);
  FUN_8806c760();
  DAT_8201fc86 = 1;
  FUN_822542e4(0x4d8c);
  DAT_8201fc8c = 0;
  iVar1 = FUN_82253a34(0x4d8c);
  if (DAT_823d1253 == '\0') {
    FUN_822c2e34(0x6695,0,0x668b,0,&DAT_8201fc98,0x29,iVar1);
  }
  else {
    FUN_822559c8(0x4d8c,0x6690,0x6691,&DAT_8201fc98,0x29);
  }
  if (-1 < DAT_8201fc92) {
    FUN_8806acdc((int)DAT_8201fc92,0);
  }
  FUN_822ced28(0x8806cf19,1);
  iVar2 = FUN_8224eb0c();
  pcVar3 = FUN_8806ce04 + 1;
  if (iVar2 == 0) {
    pcVar3 = (code *)&DAT_8202bac5;
  }
  FUN_8225172c(pcVar3,0);
  FUN_8806a468(0x8806d071,0x15,1);
  FUN_822c0d30(&DAT_822548b9,1);
  if (((DAT_8201fc8b == '\0') && (iVar1 == 0)) && (DAT_8201fc92 != 0x14)) {
    DAT_8201fc8c = 1;
    iVar1 = FUN_8224eb0c();
    if ((iVar1 != 0) && (iVar1 = FUN_82280640(), iVar1 == 1)) {
      FUN_8806a7f4(0x8806d131,auStack_20,10,2);
    }
    FUN_8806a468(0x8806cea1,5,2);
    if (DAT_8240e600 == '\0') {
      FUN_8806a468(0x8806d18d,0x15,2);
    }
    FUN_8806a7ac(0x19,0);
    FUN_8806a468(&DAT_82255add,0x19,1);
  }
  if ((DAT_8240e600 == '\0') && (iVar1 = FUN_82246ac4(), iVar1 == 0)) {
    FUN_8806a468(&DAT_8225dbf1,0x14,2);
  }
                    /* WARNING: Could not recover jumptable at 0x8806ccee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cd34 (size 38 bytes)
 * Callees : FUN_8202aa0c@0x8202aa0c, FUN_8806c084@0x8806c084, FUN_8806cbc4@0x8806cbc4
 * -------------------------------------------------------------------------- */
void FUN_8806cd34(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_8201fc8b = 1;
  iVar1 = FUN_8202aa0c();
  if (iVar1 == 1) {
    FUN_8806c084();
  }
  else {
    FUN_8806cbc4();
  }
                    /* WARNING: Could not recover jumptable at 0x8806cd56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cd60 (size 74 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8202aa0c@0x8202aa0c, FUN_8806a4f4@0x8806a4f4, FUN_8806c084@0x8806c084, FUN_8806cbc4@0x8806cbc4
 * -------------------------------------------------------------------------- */
void FUN_8806cd60(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10;
  undefined1 auStack_e [10];
  
  DAT_823d1253 = 1;
  FUN_8806a4f4(&local_10,auStack_e);
  DAT_823d58a8 = 0;
  FUN_81e038f0(&DAT_8201fc98,0,0x52);
  DAT_8201fc92 = local_10;
  iVar1 = FUN_8202aa0c();
  if (iVar1 == 1) {
    FUN_8806c084();
  }
  else {
    FUN_8806cbc4();
  }
                    /* WARNING: Could not recover jumptable at 0x8806cda6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cdbc (size 64 bytes)
 * Callees : FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468, FUN_8806a7ac@0x8806a7ac
 * -------------------------------------------------------------------------- */
void FUN_8806cdbc(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced28(0x8806d041,1);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
  FUN_8806a7ac(0x10,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ce04 (size 110 bytes)
 * Callees : FUN_82122794@0x82122794, FUN_8223f7c8@0x8223f7c8, FUN_822553d0@0x822553d0, FUN_82280640@0x82280640, FUN_8806a4f4@0x8806a4f4, FUN_8806aa84@0x8806aa84, FUN_8806be24@0x8806be24, FUN_8806bfec@0x8806bfec
 * -------------------------------------------------------------------------- */
void FUN_8806ce04(void)

{
  char *pcVar1;
  int iVar2;
  short local_10;
  short local_e [3];
  
  FUN_8806a4f4(&local_10,local_e);
  pcVar1 = (char *)FUN_822553d0();
  iVar2 = FUN_82280640();
  if ((((iVar2 == 1) && (local_e[0] == 2)) && (local_10 != 0x11)) ||
     ((*pcVar1 == '\0' || (DAT_823d1253 == '\0')))) {
    pcVar1 = &DAT_8201fc98;
  }
  iVar2 = FUN_8806be24();
  if ((iVar2 != 0) && (DAT_823d1408 == '\x01')) {
    pcVar1 = &DAT_8201fc98;
  }
  iVar2 = FUN_8223f7c8();
  if (iVar2 == 0) {
    FUN_8806aa84(3);
    FUN_8806bfec();
    FUN_82122794(pcVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ce80 (size 32 bytes)
 * Callees : FUN_8202bac4@0x8202bac4, FUN_8224eb0c@0x8224eb0c, FUN_8806ce04@0x8806ce04
 * -------------------------------------------------------------------------- */
void FUN_8806ce80(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_8224eb0c();
  if (iVar1 == 0) {
    FUN_8202bac4();
  }
  else {
    FUN_8806ce04();
  }
                    /* WARNING: Could not recover jumptable at 0x8806ce9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cea0 (size 30 bytes)
 * Callees : FUN_82122794@0x82122794
 * -------------------------------------------------------------------------- */
void FUN_8806cea0(void)

{
  (*DAT_823d2630)(&DAT_8201fc98,&DAT_8809e4e4);
  FUN_82122794(&DAT_8201fc98);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cecc (size 58 bytes)
 * Callees : FUN_8806a428@0x8806a428
 * -------------------------------------------------------------------------- */
void FUN_8806cecc(void)

{
  FUN_8806a428(0xb09,0x8806cdbd);
  FUN_8806a428(0xb0b,0x8806c1e9);
  FUN_8806a428(0xb0c,0x8806c1b1);
  FUN_8806a428(0xb0a,0x8806cfed);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cf18 (size 132 bytes)
 * Callees : FUN_8202e724@0x8202e724, FUN_8202e7f0@0x8202e7f0, FUN_82253a34@0x82253a34, FUN_822c0730@0x822c0730, FUN_822ccf70@0x822ccf70, FUN_8806a450@0x8806a450, FUN_8806ac74@0x8806ac74, FUN_8806be18@0x8806be18
 * -------------------------------------------------------------------------- */
void FUN_8806cf18(void)

{
  undefined4 uVar1;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined1 *local_14;
  
  FUN_8806be18(0);
  FUN_8806ac74(0x4d95,0,0,0);
  uVar1 = FUN_82253a34(0x4d95);
  local_18 = FUN_8202e724(0xb08);
  local_14 = auStack_20;
  FUN_8202e7f0(0xb08,local_14);
  FUN_8806a450(0xb08);
  FUN_822ccf70(0x8806ab91);
  FUN_822c0730(0x6690,0,0x668a,0x668a,0x668b,0x668b,local_18,local_14,&DAT_8224b554,1,0,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cfa4 (size 56 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8228622c@0x8228622c, FUN_8228cdc8@0x8228cdc8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806cfa4(void)

{
  FUN_8228622c(6);
  FUN_81e038f0(0x82411d6f,0,0x54);
  (*DAT_823d2630)(0x82411d6f,&DAT_8201fc98);
  _DAT_82411e64 = 6;
  FUN_8228cdc8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806cfec (size 72 bytes)
 * Callees : FUN_82251570@0x82251570, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468, FUN_8806a7ac@0x8806a7ac
 * -------------------------------------------------------------------------- */
void FUN_8806cfec(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_82251570(0x8806ce81);
  FUN_822ced28(&DAT_82251cb5,1);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
  FUN_8806a7ac(0x10,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d040 (size 18 bytes)
 * Callees : FUN_821c2fd4@0x821c2fd4
 * -------------------------------------------------------------------------- */
void FUN_8806d040(void)

{
  FUN_821c2fd4(&DAT_8201fc98,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d058 (size 18 bytes)
 * Callees : FUN_821c2fd4@0x821c2fd4
 * -------------------------------------------------------------------------- */
void FUN_8806d058(void)

{
  FUN_821c2fd4(&DAT_8201fc98,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d070 (size 124 bytes)
 * Callees : FUN_821c2eb0@0x821c2eb0, FUN_8223f478@0x8223f478, FUN_8223f7e4@0x8223f7e4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806d070(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  char local_10 [8];
  
  local_10[0] = '\0';
  local_10[1] = '\0';
  local_10[2] = '\0';
  local_10[3] = '\0';
  local_10[4] = '\0';
  local_10[5] = '\0';
  local_10[6] = '\0';
  local_10[7] = '\0';
  iVar3 = (*DAT_823d262c)(&DAT_8201fc98);
  if (iVar3 < 0x28) {
    if ((byte)(DAT_8201fc98 - 0x30U) < 10) {
      pcVar4 = &DAT_8201fc98;
      iVar3 = 0;
      while (cVar1 = *pcVar4, cVar1 != '#') {
        if (iVar3 == 6) {
          return;
        }
        pcVar4 = pcVar4 + 1;
        if (cVar1 == '*') {
          return;
        }
        local_10[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      }
      if ((&DAT_8201fc9a)[iVar3] == '\0') {
        uVar2 = (*_DAT_824596ec)(local_10);
        DAT_8201fc8c = 1;
        FUN_821c2eb0(uVar2);
      }
    }
    else {
      iVar3 = FUN_8223f478();
      if (iVar3 == 0) {
        FUN_8223f7e4();
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d0fc (size 50 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_8224a9f4@0x8224a9f4, FUN_822540e4@0x822540e4
 * -------------------------------------------------------------------------- */
void FUN_8806d0fc(void)

{
  undefined4 uVar1;
  
  FUN_822540e4(0x4d8b);
  uVar1 = FUN_8202e564(0x4d91);
  FUN_8224a9f4(uVar1,0x66c8,0,2000,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d130 (size 78 bytes)
 * Callees : FUN_82251b60@0x82251b60, FUN_8225de9c@0x8225de9c, FUN_822805d0@0x822805d0, FUN_8806a4f4@0x8806a4f4, FUN_8806d0fc@0x8806d0fc
 * -------------------------------------------------------------------------- */
void FUN_8806d130(void)

{
  int iVar1;
  ushort local_10;
  undefined1 auStack_e [10];
  
  FUN_8806a4f4(&local_10,auStack_e);
  if (local_10 < 10) {
    if (DAT_823d5841 == '\0') {
      FUN_8225de9c();
    }
    else {
      iVar1 = FUN_822805d0();
      if (iVar1 == 0) {
        FUN_8806d0fc();
      }
      else {
        (*DAT_823d2630)(&DAT_8201fc98,iVar1);
        FUN_82251b60(&DAT_8201fc98,0,0);
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d18c (size 96 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_8224a9f4@0x8224a9f4, FUN_8227154c@0x8227154c, FUN_82277984@0x82277984, FUN_8806a93c@0x8806a93c, FUN_8806bf7c@0x8806bf7c
 * -------------------------------------------------------------------------- */
void FUN_8806d18c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = FUN_8227154c();
  if (iVar2 == 0) {
    if (DAT_824111d7 != '\x06') {
      if (DAT_824111d7 == '\0') {
        DAT_824111d7 = '\x01';
        FUN_8806bf7c();
        FUN_8806a93c(0x8b,0x5dc,0x8806bfbd);
      }
      else {
        bVar1 = DAT_824111d7 == '\x01';
        DAT_824111d7 = '\0';
        if (bVar1) {
          DAT_824111d7 = '\x05';
        }
      }
      FUN_82277984();
    }
  }
  else {
    uVar3 = FUN_8202e564(0x66d4);
    FUN_8224a9f4(uVar3,0x66c9,1,1000,4);
  }
                    /* WARNING: Could not recover jumptable at 0x8806d1e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d1f4 (size 58 bytes)
 * Callees : FUN_8202e564@0x8202e564, FUN_8224ea44@0x8224ea44, FUN_822c6a2c@0x822c6a2c
 * -------------------------------------------------------------------------- */
void FUN_8806d1f4(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_8202e564(0xadd2);
  iVar2 = (param_1 & 0xff) * 0x28 + -0x7dbeead4;
  FUN_8224ea44(iVar2,uVar1);
  FUN_822c6a2c(iVar2,param_1 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d234 (size 862 bytes)
 * Callees : FUN_8202d2e8@0x8202d2e8, FUN_8202e564@0x8202e564, FUN_821ea6a8@0x821ea6a8, FUN_8224e984@0x8224e984, FUN_8224e990@0x8224e990, FUN_8224ea44@0x8224ea44, FUN_8224ead4@0x8224ead4, FUN_8224ec3c@0x8224ec3c
 * -------------------------------------------------------------------------- */
void FUN_8806d234(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  char *local_30;
  int local_24;
  
  iVar5 = FUN_8224e990();
  pcVar4 = DAT_823d2634;
  if (iVar5 == 0) {
    iVar5 = -0x7dbeead4;
    local_38 = -0x7dbee9c8;
    local_40 = -0x7dbeea50;
    local_30 = (char *)0x824116f0;
    uVar10 = 0;
    do {
      uVar7 = FUN_8224e984();
      if ((1 << (uVar10 & 0x1f) & uVar7) == 0) {
        iVar9 = 0xadce;
LAB_8806d2a8:
        iVar9 = uVar10 + iVar9;
LAB_8806d2aa:
        uVar6 = FUN_8202e564(iVar9);
        FUN_8224ea44(iVar5,uVar6);
LAB_8806d570:
        iVar9 = iVar5;
LAB_8806d572:
        FUN_822c6a2c(iVar9,uVar10);
      }
      else {
        iVar9 = FUN_8224ead4(uVar10);
        if (iVar9 != 0) {
          iVar9 = 0xadd6;
          goto LAB_8806d2a8;
        }
        iVar9 = FUN_8224ec64(uVar10);
        if (iVar9 != 0) {
          iVar9 = 0xadda;
          goto LAB_8806d2a8;
        }
        iVar9 = FUN_8224ec80(uVar10);
        if (iVar9 != 0) {
          iVar9 = 0x5514;
          goto LAB_8806d2aa;
        }
        iVar9 = FUN_8224ec3c(uVar10);
        pcVar4 = DAT_823d2630;
        if (iVar9 == 0) {
          FUN_8806d1f4(uVar10);
          goto LAB_8806d578;
        }
        if (local_30[-10] != '\x02') {
          if (local_30[-10] == '\x01') {
            uVar6 = FUN_8202e564(0x5520);
            (*pcVar4)(iVar5,uVar6);
          }
          else {
            iVar9 = FUN_8224e990();
            pcVar4 = DAT_823d2634;
            if (iVar9 == 0) {
              uVar6 = 0x5521;
            }
            else {
              uVar6 = 0x364d;
            }
            uVar6 = FUN_8202e564(uVar6);
            (*pcVar4)(iVar5,uVar6,0x13);
          }
          goto LAB_8806d570;
        }
        iVar9 = (*DAT_823d262c)(local_38);
        local_34 = 0;
        if (iVar9 != 0) {
          local_34 = FUN_8225ea58();
        }
        iVar9 = FUN_8225ea20();
        if ((DAT_82411500 != '\0') || (local_24 = 0, DAT_82411501 != '\0')) {
          local_24 = 4;
        }
        bVar1 = *(byte *)(uVar10 + 0x82411504);
        uVar7 = (uint)DAT_824116ef;
        if (((DAT_82411500 == '\0') || (iVar8 = (*DAT_823d262c)(0x824115f4), iVar8 == 0)) ||
           (bVar2 = true, iVar9 == 0)) {
          bVar2 = false;
        }
        if (((DAT_82411501 == '\0') || (iVar8 = (*DAT_823d262c)(0x82411620), iVar8 == 0)) ||
           (bVar3 = true, iVar9 == 0)) {
          bVar3 = false;
        }
        local_3c = (*DAT_823d262c)(local_40);
        FUN_821ea6a8(0x1000000,0,DAT_8240c09e,&DAT_8240c09e,0x1000000,0);
        iVar8 = 0;
        if (iVar9 == 0) {
LAB_8806d45c:
          FUN_822c6a2c(iVar8,uVar10);
LAB_8806d522:
          iVar9 = 0;
        }
        else {
          if (local_3c != 0) {
            local_3c = 1;
          }
          iVar9 = FUN_8806c6f4(0);
          if (iVar9 == 0) {
            iVar9 = iVar5;
            switch((((int)-(uint)bVar1 >> 0x1f) * -2 + (local_24 - ((int)-uVar7 >> 0x1f))) - 2U &
                   0xff) {
            case 0:
              if (local_34 == 0) {
                iVar9 = FUN_8202d2e8(uVar10);
                if (iVar9 == 0) {
                  iVar8 = iVar5;
                  if (local_3c != 0) {
                    iVar8 = local_40;
                  }
                  goto LAB_8806d45c;
                }
                FUN_822c6a2c(iVar5,uVar10);
                if ((local_3c != 0) && (iVar9 = (*DAT_823d2638)(local_40,iVar5), iVar9 != 0))
                goto LAB_8806d516;
                goto LAB_8806d522;
              }
              iVar9 = FUN_8202d2e8(uVar10);
              if (iVar9 == 0) {
                FUN_822c546c(local_38,uVar10);
                if (local_3c == 0) goto LAB_8806d570;
                iVar9 = local_40;
                goto LAB_8806d572;
              }
              FUN_822c6a2c(iVar5,uVar10);
              if ((local_3c != 0) && (iVar9 = (*DAT_823d2638)(0x824115b0,0x8241152c), iVar9 != 0)) {
LAB_8806d516:
                iVar9 = local_40;
                goto LAB_8806d524;
              }
              goto LAB_8806d51e;
            case 1:
              iVar9 = local_40;
            default:
              FUN_822c6a2c(iVar9,uVar10);
              break;
            case 2:
            case 3:
              if (*local_30 == '\0') {
                iVar9 = -0x7dbeea0c;
                if (!bVar2) {
                  if (bVar3) {
                    iVar9 = -0x7dbee9e0;
                  }
                  else {
                    iVar9 = iVar5;
                  }
                }
                FUN_822c6a2c(iVar9,uVar10);
                break;
              }
              FUN_822c6a2c(iVar5,uVar10);
              if (bVar2) {
                iVar9 = -0x7dbeea0c;
              }
              else {
                iVar9 = -0x7dbee9e0;
                if (!bVar3) goto LAB_8806d522;
              }
              goto LAB_8806d524;
            case 4:
            case 5:
              if (*local_30 == '\0') {
                if (bVar2) {
                  FUN_822c6a2c(0x824115f4,uVar10);
                  if (local_3c != 0) {
                    iVar9 = -0x7dbeea0c;
                    goto LAB_8806d4f2;
                  }
                }
                else if (bVar3) {
                  FUN_822c6a2c(0x82411620,uVar10);
                  if (local_3c != 0) {
                    iVar9 = -0x7dbee9e0;
                    goto LAB_8806d4f2;
                  }
                }
                else {
                  FUN_822c6a2c(iVar5,uVar10);
                  if (local_3c != 0) {
                    iVar9 = (*DAT_823d2638)(local_40,iVar5);
                    goto joined_r0x8806d4f6;
                  }
                }
              }
              else {
                FUN_822c6a2c(iVar5,uVar10);
                if (local_3c != 0) {
LAB_8806d4f2:
                  iVar9 = (*DAT_823d2638)(local_40,iVar9);
joined_r0x8806d4f6:
                  if (iVar9 != 0) goto LAB_8806d516;
                  break;
                }
              }
              goto LAB_8806d578;
            }
          }
          else {
            FUN_822c6a2c(iVar5,uVar10);
            if (local_3c != 0) goto LAB_8806d578;
          }
          if (local_34 == 0) goto LAB_8806d522;
LAB_8806d51e:
          iVar9 = local_38;
        }
LAB_8806d524:
        FUN_822c546c(iVar9,uVar10);
      }
LAB_8806d578:
      uVar10 = uVar10 + 1;
      local_38 = local_38 + 0x52;
      local_40 = local_40 + 0x22;
      local_30 = local_30 + 0x1e;
      iVar5 = iVar5 + 0x28;
    } while (uVar10 != 2);
  }
  else {
    uVar6 = FUN_8202e564(0x364d);
    (*pcVar4)(0x8241152c,uVar6,0x13);
    FUN_822c6a2c(0x8241152c,0);
    FUN_822c546c(0,0);
    FUN_822c6a2c(0,1);
    FUN_822c546c(0,1);
  }
                    /* WARNING: Could not recover jumptable at 0x8806d59a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d5dc (size 106 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_822660bc@0x822660bc, FUN_822c613c@0x822c613c, FUN_822ced28@0x822ced28, FUN_8806a468@0x8806a468, FUN_8806a7f4@0x8806a7f4, FUN_8806d234@0x8806d234
 * -------------------------------------------------------------------------- */
void FUN_8806d5dc(void)

{
  undefined1 auStack_38 [44];
  
  FUN_8806d234();
  FUN_822c613c(0x4d93,0,0,0,0);
  FUN_8806a468(&DAT_8225c8ad,0x19,2);
  FUN_81e035c0(auStack_38,&DAT_8809e4ec,0x26);
  FUN_8806a468(&DAT_82266161,0x14,2);
  FUN_8806a7f4(&DAT_82266121,auStack_38,0x13,0);
  FUN_822ced28(&DAT_822660bd,1);
  if (DAT_8201fc8a != '\0') {
    FUN_822660bc();
    DAT_8201fc8a = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d660 (size 172 bytes)
 * Callees : FUN_82254914@0x82254914, FUN_822c5e78@0x822c5e78, FUN_822c613c@0x822c613c, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_822e2374@0x822e2374
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806d660(void)

{
  FUN_8806d234();
  DAT_823d125a = 0x4d8d;
  DAT_823d125c = 0x4d8b;
  FUN_822c613c(0x4d8b,0x4d8b,0x4d8d,0x4d8e,0);
  FUN_822e2374(0,0);
  FUN_822e2374(0x41,0);
  FUN_822ced28(&DAT_8202d151,1);
  FUN_822c5e78(0,DAT_82020990 - _DAT_824694fc,DAT_8202098c + -1,DAT_82020990 + -1);
  DAT_823d125c = 0x4d8b;
  FUN_822ced98(0x4d8b,0);
  DAT_823d125a = 0x4d8d;
  FUN_822ced50(0x4d8d,0);
  FUN_822ced04(&DAT_821c27a5,1);
  FUN_8806c054();
  FUN_82254914(0x8806be5d);
  FUN_8806a468(&DAT_8223e891,0x11,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d730 (size 46 bytes)
 * Callees : FUN_822c613c@0x822c613c, FUN_8806c2cc@0x8806c2cc, FUN_8806d234@0x8806d234
 * -------------------------------------------------------------------------- */
void FUN_8806d730(void)

{
  FUN_8806d234();
  FUN_822c613c(DAT_823d125c,0x4d8b,DAT_823d125a,0x4d8e,0);
  FUN_8806c2cc();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d768 (size 112 bytes)
 * Callees : FUN_822547f0@0x822547f0, FUN_82255b64@0x82255b64, FUN_8806a928@0x8806a928
 * -------------------------------------------------------------------------- */
void FUN_8806d768(void)

{
  undefined2 local_870 [2];
  undefined2 local_86c [2];
  undefined4 local_868;
  undefined1 auStack_864 [2000];
  undefined1 auStack_94 [136];
  
  local_870[0] = 0;
  (*DAT_823d2630)(auStack_864,local_870);
  local_86c[0] = 0x4d8b;
  local_868 = 0x8806d8fd;
  (*DAT_82023128)(auStack_94);
  FUN_822547f0(local_86c);
  DAT_8201fc84 = '\0';
  FUN_82255b64(0);
  if ((DAT_8201fc8d == '\0') && (DAT_8201fc84 == '\0')) {
    FUN_8806a928(0x90);
  }
  FUN_8806a928(0x94);
  FUN_8806a928(100);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d7e8 (size 196 bytes)
 * Callees : FUN_8226b48c@0x8226b48c, FUN_822e0a6c@0x822e0a6c, FUN_822e0a8c@0x822e0a8c, FUN_8806a468@0x8806a468, FUN_8806a4f4@0x8806a4f4, FUN_8806a854@0x8806a854, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
void FUN_8806d7e8(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack_10;
  byte local_f;
  ushort local_e;
  undefined1 auStack_c [8];
  
  FUN_8226b48c(&uStack_10,&local_f);
  FUN_8806a4f4(&local_e,auStack_c);
  if (DAT_8201fc84 != '\0') {
    if (((code *)(&DAT_823d1260)[local_e] != (code *)0x0) && (DAT_8240e600 == '\0')) {
      (*(code *)(&DAT_823d1260)[local_e])();
    }
    if (((DAT_8240e600 != '\0') && (local_e == 0x12)) && (DAT_823d12a8 != (code *)0x0)) {
      (*DAT_823d12a8)();
    }
    if ((((&DAT_823d1260)[local_e] == 0) && (local_e == 0x19)) &&
       (iVar1 = FUN_8806a854(0x19,1), iVar1 == 0)) {
      iVar1 = FUN_822e0a6c(0,0);
      if ((iVar1 == 0) || (puVar2 = (undefined *)FUN_822e0a6c(0,0), puVar2 == &DAT_82298fbd)) {
        uVar3 = FUN_822e0a6c(1,0);
        FUN_8806a468(uVar3,0x19,1);
      }
      else {
        FUN_822e0a8c(0,0);
      }
    }
  }
  if (DAT_8201fc84 != '\0') {
    FUN_8806a928(0x94);
    FUN_8806a93c(0x94,(uint)local_f * 1000,0x8806c7e1);
  }
                    /* WARNING: Could not recover jumptable at 0x8806d8a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d8c0 (size 58 bytes)
 * Callees : FUN_822381ac@0x822381ac, FUN_82247770@0x82247770, FUN_8224777c@0x8224777c, FUN_8224ebe8@0x8224ebe8
 * -------------------------------------------------------------------------- */
void FUN_8806d8c0(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_8224777c();
    if (((iVar1 != 0) && (iVar1 = FUN_8224ebe8(iVar2), iVar1 != 0)) &&
       (iVar1 = FUN_822381ac(iVar2), iVar1 != 0)) goto LAB_8806d8f2;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 2);
  FUN_82247770(0);
LAB_8806d8f2:
                    /* WARNING: Could not recover jumptable at 0x8806d8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806d8fc (size 1956 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_8202b288@0x8202b288, FUN_8202e564@0x8202e564, FUN_8202ee08@0x8202ee08, FUN_8202f380@0x8202f380, FUN_8202f698@0x8202f698, FUN_82090648@0x82090648, FUN_82193750@0x82193750
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806d8fc(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  char local_90;
  byte local_8f;
  ushort local_8e;
  undefined2 local_8c [2];
  int local_88 [2];
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined1 auStack_68 [36];
  undefined1 auStack_44 [44];
  undefined4 local_18;
  uint local_14;
  
  local_6c = 0;
  local_88[1] = 0x10000;
  local_80 = 2;
  local_7e = 3;
  local_7c = 4;
  local_7a = 5;
  local_78 = 6;
  local_76 = 7;
  local_74 = 8;
  local_72 = 9;
  local_70 = 0x14;
  local_6e = 0x15;
  DAT_8240ae6c = 0;
  FUN_8806cb20();
  DAT_8201fcec = 0;
  if (DAT_823d1255 != '\0') {
    DAT_823d1255 = '\0';
    FUN_8202f698(2);
  }
  FUN_82090648();
  DAT_823d3efe = 0;
  DAT_82412218 = 2;
  DAT_823d1378 = 0;
  DAT_8240eb85 = 0;
  DAT_823d1379 = 0;
  FUN_8806ac74(0x4d8b,0x8806d769,0,0);
  iVar2 = FUN_8202ee08();
  if (iVar2 != 0) {
    FUN_8803833c(0);
  }
  FUN_82287e0c(0);
  DAT_823d1253 = 0;
  DAT_824116dd = 0;
  DAT_824116dc = 0;
  DAT_824116ea = 0xf;
  FUN_82253cb8();
  FUN_8806c760();
  iVar2 = FUN_8224e990();
  if (iVar2 == 0) {
    FUN_8225d498();
    if (DAT_824116de == '\0') {
      DAT_824116de = '\x01';
      FUN_82232f6c();
      if (((DAT_824116e4 == '\0') && (DAT_824116e6 == '\x02')) ||
         ((DAT_82411702 == '\0' && (DAT_82411704 == '\x02')))) {
        FUN_82272ef8(3);
        DAT_824116e4 = '\x01';
        DAT_82411702 = '\x01';
      }
      if (DAT_82020260 != '\0') {
        FUN_8806a93c(0x76,3000,&DAT_8202f0d1);
      }
      FUN_822815d4();
    }
    if (DAT_8240e600 == '\0') {
      uVar3 = FUN_8226e948();
      switch(uVar3) {
      case 0:
        DAT_8201fc94 = 0;
        break;
      case 1:
        DAT_8201fc94 = 15000;
        break;
      case 2:
        DAT_8201fc94 = 20000;
        break;
      case 3:
        DAT_8201fc94 = 30000;
        break;
      case 4:
        DAT_8201fc94 = 60000;
        break;
      case 5:
        DAT_8201fc94 = 300000;
      }
      if (DAT_8201fc94 != 0) {
        FUN_8806a93c(0x90,DAT_8201fc94,0x8806e18d);
      }
    }
    DAT_8201fc84 = 1;
    DAT_8201fc86 = 0;
    FUN_8806aa3c();
    FUN_82255b64(0x8806e275);
    if (DAT_823d1256 != '\0') {
      DAT_823d1256 = '\0';
      iVar2 = FUN_880776a0();
      if (iVar2 == 1) {
        FUN_8202f698(1);
      }
      else {
        FUN_8202f380(0x656b);
      }
    }
    if (DAT_823d25ec == '\0') {
      DAT_823d25ec = '\x01';
    }
    FUN_8226b48c(&local_90,&local_8f);
    if (local_90 == -1) {
      FUN_8226b760();
    }
    if (local_90 == '\x01') {
      FUN_8806a93c(0x94,(uint)local_8f * 1000,0x8806c7e1);
    }
    if (DAT_8240e600 == '\0') {
      iVar2 = FUN_82286364();
      if (iVar2 != 0) {
        FUN_8227a068();
      }
      iVar2 = FUN_822863b4();
      if (iVar2 == 0) {
        iVar2 = FUN_822863d4();
        if (iVar2 == 0) {
          iVar2 = FUN_822863f4();
          if (iVar2 == 0) {
            iVar2 = FUN_82286400();
            if (iVar2 == 0) {
              iVar2 = FUN_82193750();
              if (iVar2 == 0) {
                iVar2 = FUN_880782c8();
                cVar1 = DAT_823d3a38;
                if (iVar2 == 0) {
                  if (DAT_823d3a38 == '\0') {
                    FUN_8806d234();
                    DAT_823d125a = 0x4d8d;
                    DAT_823d125c = 0x4d8b;
                    FUN_822c613c(0x4d8b,0x4d8b,0x4d8d,0x4d8e);
                    FUN_8806a7f4(0x8806cd61,local_88 + 1,0xc,0);
                    DAT_8201fc8b = cVar1;
                    FUN_8806c2cc();
                    FUN_82278758();
                    FUN_82238138();
                    FUN_82238138();
                    FUN_8806a468(&DAT_8223e891,0x11,0);
                    FUN_82254914(0x8806be5d);
                    if (local_90 == '\x01') {
                      puVar7 = &DAT_823d1260;
                      iVar2 = 0;
                      do {
                        uVar3 = FUN_8806a854(iVar2,0);
                        *puVar7 = uVar3;
                        iVar6 = iVar2 + 1;
                        FUN_8806a468(0x8806d7e9,iVar2,0);
                        puVar7 = puVar7 + 1;
                        iVar2 = iVar6;
                      } while (iVar6 != 0x46);
                    }
                  }
                  else {
                    FUN_8225c00c();
                  }
                }
                else {
                  FUN_880781ac();
                }
              }
              else {
                FUN_82193bf4();
              }
            }
            else {
              FUN_82287c68();
            }
          }
          else {
            FUN_82287b4c();
          }
        }
        else {
          FUN_82287ad4();
        }
      }
      else {
        FUN_822879e0();
      }
      iVar2 = FUN_8806d8c0();
      if (iVar2 == 0) {
        iVar2 = FUN_8228637c();
        if (iVar2 != 0) {
          FUN_82287708();
        }
      }
      else {
        FUN_8223c5d0();
      }
    }
    else {
      FUN_8806cb04(0x25);
      iVar2 = FUN_82286364();
      if (iVar2 != 0) {
        FUN_8227a068();
      }
      iVar2 = FUN_822863b4();
      if (iVar2 == 0) {
        iVar2 = FUN_880782c8();
        if (iVar2 == 0) {
          iVar2 = FUN_822863d4();
          if (iVar2 == 0) {
            iVar6 = FUN_822863f4();
            if (iVar6 == 0) {
              iVar2 = FUN_82286400();
              if (iVar2 == 0) {
                if (DAT_823d3a38 == '\0') {
                  FUN_8806d234();
                  FUN_822c613c(0x4d93,0,0,0);
                }
                else {
                  FUN_8225c00c();
                }
              }
              else {
                FUN_82286998();
                FUN_822bc81c(0,0,0x4d93,0);
              }
            }
            else {
              local_8e = 0;
              local_8c[0] = 0;
              local_88[0] = iVar2;
              FUN_8228640c(local_88,&local_8e,local_8c);
              uVar3 = FUN_8202e564(0x421e);
              local_14 = (uint)local_8e;
              local_18 = FUN_8202e564(local_8c[0]);
              FUN_822868b0();
              FUN_82283744(uVar3,0x4170,0x4d93,0);
            }
          }
          else {
            FUN_822bb38c(0x41c3,0x4170,0x4d93,0);
          }
        }
        else {
          FUN_880781ac();
        }
      }
      else {
        FUN_82286834(0x4d93,0,0,0);
      }
      iVar2 = FUN_8806d8c0();
      if (iVar2 != 0) {
        FUN_8223c5d0();
      }
      puVar5 = auStack_44;
      FUN_8806c2cc();
      FUN_8806a468(&DAT_82266161,0x14,2);
      FUN_81e035c0(puVar5,&DAT_8809e54c,0x28);
      FUN_81e035c0(auStack_68,&DAT_8809e528,0x24);
      if ((DAT_8240e600 == '\x01') && (iVar2 = FUN_821975e0(), iVar2 != 0)) {
        uVar3 = 0x12;
        puVar5 = auStack_68;
      }
      else {
        uVar3 = 0x14;
      }
      FUN_8806a7f4(&DAT_82266121,puVar5,uVar3,0);
      FUN_822ced28(&DAT_822660bd,0);
      if (DAT_8201fc8a != '\0') {
        FUN_822660bc();
        DAT_8201fc8a = '\0';
      }
      if (local_90 == '\x01') {
        iVar2 = 0;
        do {
          iVar6 = FUN_8806a854(iVar2,0);
          if ((iVar6 == 0) && (iVar6 = FUN_8806a854(iVar2,1), iVar6 == 0)) {
            FUN_8806a468(0x8806d7e9,iVar2,0);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != 0x46);
      }
    }
    FUN_8806d234();
    iVar2 = FUN_82266208();
    if (iVar2 != 0) {
      pcVar4 = (code *)FUN_82266208();
      (*pcVar4)();
      FUN_82266214();
    }
    if (DAT_8240e600 == '\0') {
      FUN_8806a7ac(0x15,0);
      FUN_8806a468(0x8806cd61,0x15,1);
      FUN_8806a468(0x8806d18d,0x15,2);
    }
    if (DAT_8240e600 == '\0') {
      FUN_8806a468(&DAT_821a1939,0x3a,1);
      FUN_8806a468(&DAT_8219c219,0x3b,1);
    }
    if ((DAT_823d3efc != '\0') && (*(char *)(DAT_8218a194 + 0x16) != '\0')) {
      FUN_82193d0c();
      DAT_823d3efc = '\0';
    }
    FUN_822a398c();
    FUN_822e2024();
    FUN_822d5afc();
    if (DAT_8240e600 == '\x01') {
      iVar2 = FUN_8219ee88();
      if (iVar2 != 0) {
        FUN_8806a468(&DAT_821a1c11,0xd,1);
        FUN_8806a468(&DAT_821a1bd9,0xe,1);
      }
      iVar2 = FUN_821975e0();
      if (iVar2 != 0) {
        FUN_8806a468(&DAT_8219bcf1,0xf,0);
        FUN_8806a468(&DAT_8219bb39,0x10,0);
        FUN_8806a468(&DAT_8219b64d,0xd,1);
        FUN_8806a468(&DAT_8219b5f5,0xe,1);
      }
    }
  }
  else {
    if (DAT_824116de == '\0') {
      DAT_824116de = '\x01';
      _DAT_824116e2 = 1;
      DAT_824116ed = 1;
      DAT_823d25ec = '\x01';
      FUN_8806b42c();
      if (DAT_82020260 != '\0') {
        FUN_8806a93c(0x76,3000,&DAT_8202f0d1);
      }
      FUN_822815d4();
      FUN_82232f6c();
      FUN_8202b288();
    }
    FUN_8226b48c(&local_90,&local_8f);
    if (local_90 == -1) {
      FUN_8226b760();
    }
    if (local_90 == '\x01') {
      FUN_8806a93c(0x94,(uint)local_8f * 1000,0x8806c7e1);
    }
    if (DAT_8240e600 == '\0') {
      uVar3 = FUN_8226e948();
      switch(uVar3) {
      case 0:
        DAT_8201fc94 = 0;
        break;
      case 1:
        DAT_8201fc94 = 15000;
        break;
      case 2:
        DAT_8201fc94 = 20000;
        break;
      case 3:
        DAT_8201fc94 = 30000;
        break;
      case 4:
        DAT_8201fc94 = 60000;
        break;
      case 5:
        DAT_8201fc94 = 300000;
      }
      if (DAT_8201fc94 != 0) {
        FUN_8806a93c(0x90,DAT_8201fc94,0x8806e18d);
      }
    }
    DAT_8201fc84 = 1;
    DAT_8201fc86 = 0;
    DAT_8201fc8b = '\0';
    FUN_8806aa3c();
    FUN_8806c760();
    if (DAT_8240e600 == '\0') {
      FUN_8806d660();
      FUN_8806a7f4(0x8806cd61,local_88 + 1,0xc,0);
      if (DAT_8240e600 == '\0') {
        FUN_8806a7ac(0x15,0);
        FUN_8806a468(0x8806cd61,0x15,1);
        FUN_8806a468(0x8806d18d,0x15,2);
      }
      FUN_82278758();
      if (local_90 == '\x01') {
        puVar7 = &DAT_823d1260;
        iVar2 = 0;
        do {
          uVar3 = FUN_8806a854(iVar2,0);
          *puVar7 = uVar3;
          iVar6 = iVar2 + 1;
          FUN_8806a468(0x8806d7e9,iVar2,0);
          puVar7 = puVar7 + 1;
          iVar2 = iVar6;
        } while (iVar6 != 0x46);
      }
    }
    else {
      FUN_8806d5dc();
      if (local_90 == '\x01') {
        iVar2 = 0;
        do {
          iVar6 = FUN_8806a854(iVar2,0);
          if ((iVar6 == 0) && (iVar6 = FUN_8806a854(iVar2,1), iVar6 == 0)) {
            FUN_8806a468(0x8806d7e9,iVar2,0);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != 0x46);
        DAT_823d12a8 = 0x8806e2ed;
        FUN_8806a468(0x8806d7e9,0x12,0);
      }
    }
    FUN_822d5afc();
  }
                    /* WARNING: Could not recover jumptable at 0x8806e0b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e174 (size 20 bytes)
 * Callees : FUN_8806d8fc@0x8806d8fc
 * -------------------------------------------------------------------------- */
void FUN_8806e174(void)

{
  DAT_8201fc8a = 1;
  FUN_8806d8fc();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e18c (size 156 bytes)
 * Callees : FUN_821953d4@0x821953d4, FUN_8224a9f4@0x8224a9f4, FUN_82255b54@0x82255b54, FUN_822ced28@0x822ced28, FUN_822cff20@0x822cff20, FUN_8806a468@0x8806a468, FUN_8806a7f4@0x8806a7f4, FUN_8806a928@0x8806a928
 * -------------------------------------------------------------------------- */
void FUN_8806e18c(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_821953d4();
  if ((iVar1 == 0) && (DAT_8201fc94 != 0)) {
    FUN_8806a928(0x90);
    FUN_8806a93c(0x90,DAT_8201fc94,0x8806e18d);
  }
  else {
    DAT_8240e600 = 1;
    if (DAT_8201fc8d == '\x01') {
      FUN_8806a468(0x8806e175,10,0);
    }
    else {
      FUN_8806d8fc();
      uVar2 = FUN_82255b54();
      FUN_8806a7f4(0,&DAT_82255ef0,uVar2,0);
      FUN_822ced28(0x8806e175,0);
    }
    FUN_8806cb04(0x25);
    FUN_8806cb04(0x58);
    FUN_8806a928(0x90);
    FUN_8806be44(1);
    uVar2 = FUN_822cff20(0x4fbb);
    FUN_8224a9f4(uVar2,0x66c8,1,1000,4);
  }
                    /* WARNING: Could not recover jumptable at 0x8806e224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e240 (size 38 bytes)
 * Callees : FUN_8806d8fc@0x8806d8fc
 * -------------------------------------------------------------------------- */
void FUN_8806e240(int param_1,undefined2 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_823d1251 = 0;
  *(undefined2 *)(param_1 + 6) = param_2;
  *(char *)(param_1 + 8) = (char)param_2;
  *(undefined2 *)(param_1 + 0x24) = param_2;
  *(char *)(param_1 + 0x26) = (char)param_2;
  if (DAT_8201fc84 != '\0') {
    FUN_8806d8fc();
  }
                    /* WARNING: Could not recover jumptable at 0x8806e262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e274 (size 98 bytes)
 * Callees : FUN_82265dd0@0x82265dd0, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806e274(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8240e600 != '\0') {
    if ((_DAT_8201fc84 & 0xff0000ff) != 0) {
      FUN_82265dd0((int)*(short *)(param_1 + 6),(int)*(short *)(param_1 + 4));
    }
  }
  if ((DAT_8201fc94 != 0) && ((_DAT_8201fc84 & 0xff0000ff) != 0)) {
    FUN_8806a928(0x90);
    if ((DAT_8201fc84 != '\0') && (DAT_8240e600 == '\0')) {
      FUN_8806a93c(0x90,DAT_8201fc94,0x8806e18d);
    }
    if (DAT_8201fc87 != '\0') {
      FUN_8806a93c(0x90,DAT_8201fc94,&DAT_8202c729);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8806e2d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e2ec (size 124 bytes)
 * Callees : FUN_82135490@0x82135490, FUN_82233110@0x82233110, FUN_82238138@0x82238138, FUN_82253eac@0x82253eac, FUN_8225c778@0x8225c778, FUN_822708ec@0x822708ec, FUN_82270920@0x82270920, FUN_82287df4@0x82287df4
 * -------------------------------------------------------------------------- */
void FUN_8806e2ec(void)

{
  short local_10;
  short local_e [5];
  
  DAT_82478d4c = 0;
  FUN_8806a4f4(&local_10,local_e);
  if ((local_10 == 0x12) && (local_e[0] == 0)) {
    DAT_823d125f = 0;
    if (DAT_8201fc84 != '\0') {
      DAT_823d125f = 1;
    }
  }
  else {
    DAT_823d125f = 0;
  }
  DAT_823d1252 = FUN_8806ca4c();
  FUN_82287df4(0);
  FUN_82270920();
  FUN_822708ec();
  FUN_82238138();
  FUN_82253eac(0);
  if (DAT_823d1250 == '\x02') {
    FUN_82135490();
  }
  FUN_8225c778();
  FUN_8807858c();
  FUN_82233110();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e37c (size 146 bytes)
 * Callees : FUN_821975e0@0x821975e0, FUN_8219ee88@0x8219ee88, FUN_8224a860@0x8224a860, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822cff20@0x822cff20, FUN_8806e2ec@0x8806e2ec
 * -------------------------------------------------------------------------- */
void FUN_8806e37c(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_821975e0();
  if ((iVar1 == 0) || (DAT_8240e600 != '\0')) {
    iVar1 = FUN_8219ee88();
    if (iVar1 != 0) {
      if (DAT_8240e600 == '\0') {
        uVar2 = FUN_822cff20(0x4fb9);
        FUN_8224a860(0x668c,0x668c,0x668d,0x668d,uVar2,0x66ca,4);
        uVar2 = 0x8806e43d;
        goto LAB_8806e3ee;
      }
    }
    DAT_823d1259 = 1;
    FUN_8806e2ec();
  }
  else {
    uVar2 = FUN_822cff20(0x4fba);
    FUN_8224a860(0x668c,0x668c,0x668d,0x668d,uVar2,0x66ca,4);
    uVar2 = 0x8806e425;
LAB_8806e3ee:
    FUN_822ced28(uVar2,1);
    FUN_822ced04(&DAT_822548b9,1);
  }
                    /* WARNING: Could not recover jumptable at 0x8806e40a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e424 (size 22 bytes)
 * Callees : FUN_821978b0@0x821978b0, FUN_8806e2ec@0x8806e2ec
 * -------------------------------------------------------------------------- */
void FUN_8806e424(void)

{
  FUN_821978b0();
  FUN_8806e2ec();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e43c (size 22 bytes)
 * Callees : FUN_8219ea8c@0x8219ea8c, FUN_8806e2ec@0x8806e2ec
 * -------------------------------------------------------------------------- */
void FUN_8806e43c(void)

{
  FUN_8219ea8c(0);
  FUN_8806e2ec();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e454 (size 16 bytes)
 * Callees : FUN_8806e2ec@0x8806e2ec
 * -------------------------------------------------------------------------- */
void FUN_8806e454(void)

{
  FUN_8806e2ec();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e484 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806e484(void)

{
  return 0x80;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e488 (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806e488(void)

{
  return 0xa0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e48c (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_8806e48c(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e490 (size 56 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806e490(void)

{
  DAT_823d2624 = &DAT_82026f79;
  DAT_823d2628 = &DAT_82026fa5;
  DAT_823d262c = &DAT_82026fb9;
  DAT_823d2630 = &DAT_82026fd1;
  DAT_823d2638 = &DAT_82027019;
  DAT_823d2634 = &DAT_82027285;
  DAT_823d263c = &DAT_8202704d;
  DAT_823d2640 = &DAT_820270a1;
  DAT_823d2644 = &DAT_820272e9;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e518 (size 8 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806e518(void)

{
  DAT_823d2600 = 1;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e524 (size 4 bytes)
 * -------------------------------------------------------------------------- */
void FUN_8806e524(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82020260 == '\x01') {
    FUN_8202e4cc();
    FUN_8202fc50();
    FUN_82331fc0();
    FUN_82193508();
  }
  else {
    FUN_880409fc();
  }
                    /* WARNING: Could not recover jumptable at 0x8806e552. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e528 (size 46 bytes)
 * Callees : FUN_8202e4cc@0x8202e4cc, FUN_8202fc50@0x8202fc50, FUN_82193508@0x82193508, FUN_82331fc0@0x82331fc0, FUN_880409fc@0x880409fc
 * -------------------------------------------------------------------------- */
void FUN_8806e528(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 1) {
    FUN_8202e4cc();
    FUN_8202fc50();
    FUN_82331fc0();
    FUN_82193508();
  }
  else {
    FUN_880409fc();
  }
                    /* WARNING: Could not recover jumptable at 0x8806e552. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e55c (size 142 bytes)
 * Callees : FUN_821a188c@0x821a188c, FUN_821a4758@0x821a4758, FUN_8223319c@0x8223319c, FUN_8223612c@0x8223612c, FUN_8224d054@0x8224d054, FUN_82257d10@0x82257d10, FUN_82257d8c@0x82257d8c, FUN_82258138@0x82258138
 * -------------------------------------------------------------------------- */
void FUN_8806e55c(void)

{
  FUN_82258190();
  FUN_821a188c();
  FUN_822771ac();
  FUN_821a4758();
  FUN_8223612c();
  FUN_8223319c();
  FUN_8228217c();
  FUN_8224d054();
  FUN_8226b7ac();
  FUN_82262f80();
  FUN_82277bfc();
  FUN_82278124();
  FUN_8806c37c();
  FUN_8806fc00();
  FUN_82270784();
  FUN_822708ec();
  FUN_82257d8c();
  FUN_82257d10();
  FUN_82286dd4();
  FUN_8226eb30();
  FUN_82271880();
  FUN_82258138();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e5ec (size 16 bytes)
 * Callees : FUN_8806a318@0x8806a318
 * -------------------------------------------------------------------------- */
void FUN_8806e5ec(void)

{
  FUN_8806a318();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e5fc (size 16 bytes)
 * Callees : FUN_8225f760@0x8225f760
 * -------------------------------------------------------------------------- */
void FUN_8806e5fc(void)

{
  FUN_8225f760();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e60c (size 30 bytes)
 * Callees : FUN_8225461c@0x8225461c, FUN_82255b18@0x82255b18, FUN_8806a208@0x8806a208
 * -------------------------------------------------------------------------- */
void FUN_8806e60c(void)

{
  FUN_8806a208();
  FUN_82255b18();
  FUN_8225461c(0,0x8806be61);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e630 (size 68 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806e630(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0;
  puVar2 = param_2;
  for (; *param_1 != 0xff; param_1 = param_1 + 4) {
    iVar1 = iVar1 + 1;
    *puVar2 = (char)*param_1;
    if (0x32 < iVar1) {
      FUN_88040318("pls view GDB");
    }
    puVar2 = puVar2 + 1;
  }
  param_2[iVar1] = 0xff;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e678 (size 60 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
void FUN_8806e678(char param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0;
  while ((*(char *)(param_2 + iVar1) != -1 && (*(char *)(param_2 + iVar1) != param_1))) {
    iVar1 = iVar1 + 1;
    if (0x32 < iVar1) {
      FUN_88040318("pls view GDB");
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8806e6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e6b8 (size 152 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318, FUN_8806e678@0x8806e678
 * -------------------------------------------------------------------------- */
void FUN_8806e6b8(uint *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    if (*param_1 == 0xff) break;
    FUN_8806e678(*param_1 & 0xff,&DAT_822cb50c);
    *(undefined1 *)(param_2 + iVar2) = (char)*param_1;
    if ((param_4 != 0) && (param_1[1] != 0)) {
      *(short *)(param_4 + iVar1 * 2) = (short)param_1[1];
      iVar1 = iVar1 + 1;
    }
    if (param_1[3] != 0) {
      *(char *)(param_3 + iVar3) = (char)*param_1;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    if (0x32 < iVar2) {
      FUN_88040318("pls view GDB");
    }
    param_1 = param_1 + 4;
  }
  *(undefined1 *)(param_2 + iVar2) = 0xff;
  *(undefined2 *)(param_4 + iVar1 * 2) = 0xffff;
  *(undefined1 *)(param_3 + iVar3) = 0xff;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e758 (size 4 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806e758(void)

{
  FUN_8806e6b8(_DAT_82415c30,0x8246928c,0x82469224,&DAT_820201f0);
  FUN_8806e630(_DAT_82415c34,0x82469258);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e75c (size 32 bytes)
 * Callees : FUN_8806e630@0x8806e630, FUN_8806e6b8@0x8806e6b8
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806e75c(undefined4 param_1)

{
  FUN_8806e6b8(param_1,0x8246928c,0x82469224,&DAT_820201f0);
  FUN_8806e630(_DAT_82415c34,0x82469258);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e794 (size 150 bytes)
 * Callees : FUN_8202b3b0@0x8202b3b0, FUN_8202b474@0x8202b474, FUN_8202e4cc@0x8202e4cc, FUN_82030988@0x82030988, FUN_820912e8@0x820912e8, FUN_820ae05c@0x820ae05c, FUN_82248938@0x82248938, FUN_8224bef8@0x8224bef8
 * -------------------------------------------------------------------------- */
void FUN_8806e794(void)

{
  undefined4 uVar1;
  
  FUN_8806e490();
  FUN_820ae05c();
  FUN_82030988();
  FUN_82330854();
  FUN_8806e60c();
  FUN_822538c8();
  FUN_8224e800();
  FUN_8225c630();
  FUN_8229bfa0();
  FUN_8202e4cc();
  FUN_82261e60();
  FUN_82261e54();
  FUN_822ccf8c();
  FUN_8806a9c8();
  FUN_822873e4();
  FUN_82279cb0();
  FUN_82248938();
  FUN_82259c00();
  FUN_82277c78();
  FUN_8202b474();
  FUN_82270fe8();
  FUN_8224bef8();
  FUN_8202b3b0();
  uVar1 = FUN_820912e8();
  FUN_82318e4c(uVar1,0);
  uVar1 = FUN_820912e8();
  FUN_82318e4c(uVar1,1);
  FUN_8212f688();
  FUN_82137f64();
  FUN_821acd60();
  FUN_82331fc0();
  FUN_8806e758();
  FUN_8223e568();
  FUN_8225e85c();
  FUN_8225f760();
  FUN_822602e4();
  FUN_82193508();
  FUN_82233328();
  FUN_8224f380();
  FUN_8224f114();
  FUN_822a1da8();
  FUN_8806cecc();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e82c (size 114 bytes)
 * Callees : FUN_820912e8@0x820912e8, FUN_8212f688@0x8212f688, FUN_82137f64@0x82137f64, FUN_82193508@0x82193508, FUN_821acd60@0x821acd60, FUN_82233328@0x82233328, FUN_8223e568@0x8223e568, FUN_8224f114@0x8224f114
 * -------------------------------------------------------------------------- */
void FUN_8806e82c(undefined4 param_1)

{
  undefined4 uVar1;
  code *local_354;
  
  uVar1 = FUN_820912e8(param_1,0);
  FUN_82318e4c(uVar1,1);
  FUN_8212f688();
  FUN_82137f64();
  FUN_821acd60();
  FUN_82331fc0();
  FUN_8806e758();
  FUN_8223e568();
  FUN_8225e85c();
  FUN_8225f760();
  FUN_822602e4();
  FUN_82193508();
  FUN_82233328();
  FUN_8224f380();
  FUN_8224f114();
  FUN_822a1da8();
  FUN_8806cecc();
                    /* WARNING: Could not recover jumptable at 0x8806e89a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_354)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e8a0 (size 84 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
ushort * FUN_8806e8a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  switch(param_1) {
  case 2:
  case 3:
  case 4:
  case 5:
    puVar1 = &DAT_823d260c;
    break;
  case 6:
    puVar1 = &DAT_823d2610;
    break;
  default:
    FUN_88040318("pls view GDB");
    return (ushort *)0x0;
  case 8:
    puVar1 = &DAT_823d2608;
    break;
  case 9:
    puVar1 = &DAT_823d2614;
    break;
  case 10:
    puVar1 = &DAT_823d261c;
    break;
  case 0xb:
    puVar1 = &DAT_823d25f4;
    break;
  case 0x17:
    puVar1 = &DAT_823d2620;
    break;
  case 0x18:
    puVar1 = &DAT_823d2618;
    break;
  case 0x1d:
    DAT_823d25f8 = param_2;
    return &switchD_8806e8b4::switchdataD_8806e8b8;
  }
  *puVar1 = param_2;
                    /* WARNING: Treating indirect jump as return */
  return (ushort *)0x1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806e954 (size 86 bytes)
 * Strings : pls view GDB
 * Callees : FUN_88040318@0x88040318
 * -------------------------------------------------------------------------- */
int FUN_8806e954(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  switch(param_1) {
  case 2:
  case 3:
  case 4:
  case 5:
    piVar1 = &DAT_823d260c;
    break;
  case 6:
    piVar1 = &DAT_823d2610;
    break;
  default:
    FUN_88040318("pls view GDB");
  case 8:
    piVar1 = &DAT_823d2608;
    break;
  case 9:
    piVar1 = &DAT_823d2614;
    break;
  case 10:
    piVar1 = &DAT_823d261c;
    break;
  case 0xb:
    piVar1 = &DAT_823d25f4;
    break;
  case 0x17:
    piVar1 = &DAT_823d2620;
    break;
  case 0x18:
    piVar1 = &DAT_823d2618;
  }
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    FUN_88040318("pls view GDB");
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ea00 (size 100 bytes)
 * Callees : FUN_8202a828@0x8202a828, FUN_822f4160@0x822f4160, FUN_8806a6e4@0x8806a6e4, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_8806ea00(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 *local_1c;
  
  if (DAT_823d2600 == '\0') {
    puVar1 = (undefined4 *)FUN_8202a828(8);
    FUN_8806a6e4(0x8806e519,0x101877);
    *puVar1 = 8;
    puVar1[1] = 9;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0x3b;
    puVar1[3] = 0x101876;
    FUN_8806e954(8);
    FUN_8806e954(9);
    local_20 = puVar1[3];
    local_1c = puVar1;
    uVar2 = FUN_8806e954(puVar1[1]);
    FUN_822f4160(uVar2,&local_20,0xffffffff,0);
  }
                    /* WARNING: Could not recover jumptable at 0x8806ea60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ea74 (size 84 bytes)
 * Callees : FUN_8213dc50@0x8213dc50, FUN_82141354@0x82141354, FUN_8214a040@0x8214a040, FUN_8219c7c8@0x8219c7c8, FUN_821a1b94@0x821a1b94, FUN_821a2630@0x821a2630, FUN_822814d8@0x822814d8, FUN_88040858@0x88040858
 * -------------------------------------------------------------------------- */
void FUN_8806ea74(void)

{
  FUN_8219c7c8();
  FUN_821a2630();
  FUN_8806a428(0x252,&DAT_8214bb35);
  FUN_8806a428(0x45e,&DAT_8214b79d);
  FUN_8214a040();
  FUN_821a1b94();
  FUN_822814d8();
  FUN_82141354();
  FUN_8213dc50();
  FUN_88040858(2,208000000);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806eb1c (size 110 bytes)
 * Callees : FUN_82195830@0x82195830, FUN_821b6354@0x821b6354, FUN_822453e4@0x822453e4, FUN_8224567c@0x8224567c, FUN_8225c790@0x8225c790, FUN_8225e820@0x8225e820, FUN_82271444@0x82271444, FUN_8227834c@0x8227834c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806eb1c(void)

{
  DAT_823d25ee = 1;
  DAT_823d25ef = 0;
  FUN_821b6354();
  FUN_82195830();
  FUN_8227834c();
  FUN_822453e4();
  FUN_8225e820();
  FUN_822873cc();
  FUN_8224567c();
  if (DAT_823d25f0 == '\0') {
    FUN_8225c790();
    DAT_823d25f0 = '\x01';
  }
  FUN_8807859c();
  _DAT_823d25fc = FUN_82271444();
  FUN_8806ea74();
  FUN_82278ff8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806eb9c (size 64 bytes)
 * Callees : FUN_82252638@0x82252638, FUN_822526e0@0x822526e0, FUN_8225274c@0x8225274c, FUN_82252b04@0x82252b04, FUN_8225a004@0x8225a004, FUN_8806b584@0x8806b584
 * -------------------------------------------------------------------------- */
void FUN_8806eb9c(char param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8225a004();
  if (param_1 == '\x01') {
    FUN_82252b04();
  }
  else if (param_1 == '\x02') {
    FUN_8806b584(1);
    FUN_822526e0();
    FUN_82252638();
  }
  else {
    FUN_8225274c();
  }
                    /* WARNING: Could not recover jumptable at 0x8806ebd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ebdc (size 16 bytes)
 * Callees : FUN_822fe554@0x822fe554
 * -------------------------------------------------------------------------- */
void FUN_8806ebdc(void)

{
  FUN_822fe554();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ebec (size 102 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200b7ac@0x8200b7ac, FUN_820908f8@0x820908f8, FUN_822814dc@0x822814dc, FUN_880536b4@0x880536b4, FUN_8806e954@0x8806e954, FUN_880777d0@0x880777d0
 * -------------------------------------------------------------------------- */
void FUN_8806ebec(void)

{
  int iVar1;
  int iVar2;
  int *local_28;
  undefined1 auStack_24 [24];
  
  iVar1 = FUN_8806e954(0x18);
  FUN_880536b4(auStack_24,0x10);
  FUN_880777d0(*(undefined1 *)(iVar1 + 0x11));
  do {
    do {
      while( true ) {
        local_28 = (int *)FUN_8200b7ac(auStack_24,*(undefined1 *)(iVar1 + 0x11));
        if (local_28 != (int *)0x0) break;
        FUN_820908f8(auStack_24);
      }
    } while (*local_28 != 0x15e988ac);
    if (local_28[2] == 0) {
      iVar2 = FUN_822814dc();
      if (iVar2 != 2) {
        DAT_82459adc = 1;
      }
    }
    else if (local_28[2] == 1) {
      DAT_82459adc = 0;
    }
    FUN_81c074e8(&local_28);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ec5c (size 60 bytes)
 * Callees : FUN_820908f8@0x820908f8, FUN_822f41a8@0x822f41a8, FUN_880536b4@0x880536b4, FUN_8806e954@0x8806e954, FUN_880757b0@0x880757b0, FUN_88075894@0x88075894
 * -------------------------------------------------------------------------- */
void FUN_8806ec5c(void)

{
  undefined4 uVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  
  FUN_8806e954(9);
  FUN_880536b4(auStack_18,0x10);
  FUN_880757b0(0);
  do {
    FUN_820908f8(auStack_18);
    uVar1 = FUN_8806e954(9);
    FUN_822f41a8(uVar1,auStack_18,0xffffffff);
    FUN_88075894(local_14);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ec98 (size 88 bytes)
 * Callees : FUN_820908f8@0x820908f8, FUN_822f402c@0x822f402c, FUN_822f41a8@0x822f41a8, FUN_8235eab0@0x8235eab0, FUN_8235edc0@0x8235edc0, FUN_8235ef3c@0x8235ef3c, FUN_8806e954@0x8806e954, FUN_8807445c@0x8807445c
 * -------------------------------------------------------------------------- */
void FUN_8806ec98(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  while (iVar1 = FUN_8807445c(), iVar1 == 0) {
    FUN_822f402c(0x14);
  }
  FUN_8235eab0(0);
  do {
    while( true ) {
      FUN_820908f8(&local_18);
      uVar2 = FUN_8806e954(6);
      FUN_822f41a8(uVar2,&local_18,0xffffffff);
      if (local_18 != 0x5d) break;
      FUN_8235ef3c();
    }
    FUN_8235edc0(local_14);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ecf0 (size 70 bytes)
 * Callees : FUN_820279e0@0x820279e0, FUN_820908f8@0x820908f8, FUN_82090b0c@0x82090b0c, FUN_82091c34@0x82091c34, FUN_82092714@0x82092714, FUN_822f41a8@0x822f41a8, FUN_880536b4@0x880536b4, FUN_8806e954@0x8806e954
 * -------------------------------------------------------------------------- */
void FUN_8806ecf0(void)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];
  
  FUN_88077408();
  FUN_880536b4(auStack_18,0x10);
  FUN_82090b0c();
  FUN_82092714();
  FUN_820279e0();
  do {
    FUN_820908f8(auStack_18);
    uVar1 = FUN_8806e954(2);
    FUN_822f41a8(uVar1,auStack_18,0xffffffff);
    FUN_82091c34(auStack_18);
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8806efd0 (size 158 bytes)
 * Callees : FUN_820ae05c@0x820ae05c, FUN_820afa98@0x820afa98, FUN_820afadc@0x820afadc, FUN_820bd08c@0x820bd08c, FUN_820bd194@0x820bd194, FUN_820bd2d0@0x820bd2d0, FUN_820bde44@0x820bde44, FUN_820bdfc4@0x820bdfc4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806efd0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int local_20;
  int local_1c;
  undefined4 local_18 [3];
  
  if (DAT_823d2605 == '\0') {
    DAT_823d2605 = '\x01';
    FUN_820ae05c();
    FUN_820bd2d0(local_18);
    iVar2 = 0;
    FUN_820bd08c(local_18[0]);
    FUN_820afa98(0x5029,&local_1c,&local_20);
    if (local_1c < 0x81) {
      iVar2 = 0x40 - (local_1c >> 1);
    }
    iVar3 = 0;
    if (local_20 < 0xa1) {
      iVar3 = 0x50 - (local_20 >> 1);
    }
    FUN_820bd194(0,0,0x7f,0x9f);
    uVar1 = (*_DAT_82444f30)(0xff,0,0,0);
    FUN_820bde44(uVar1);
    FUN_820afadc(iVar2,iVar3,0x5029);
    FUN_820bdfc4(local_18[0],0,0,0,0,0,0x7f,0x9f);
    DAT_823d2602 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8806f06a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f07c (size 848 bytes)
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82005f4c@0x82005f4c, FUN_8202a864@0x8202a864, FUN_8202a9e0@0x8202a9e0, FUN_8202aa00@0x8202aa00, FUN_8202b338@0x8202b338, FUN_8202e4cc@0x8202e4cc, FUN_8202f698@0x8202f698
 * -------------------------------------------------------------------------- */
void FUN_8806f07c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  char local_d0;
  undefined1 uStack_cf;
  char local_ce [2];
  undefined1 auStack_cc [4];
  char local_c8 [2];
  undefined1 local_c6;
  undefined1 local_c5;
  undefined1 local_c4;
  undefined1 local_c3;
  undefined1 local_c2;
  undefined1 local_c1;
  int local_bc;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  int local_9c;
  undefined1 auStack_94 [124];
  int local_18;
  uint local_14;
  
  FUN_88077408();
  FUN_880536b4(&local_bc,0x10);
  thunk_FUN_880536d2(auStack_94,0x7c);
  while (iVar2 = FUN_8807445c(), iVar2 == 0) {
    FUN_822f402c(0x14);
  }
  FUN_8202b338();
  do {
    while( true ) {
      FUN_820908f8(&local_bc);
      uVar3 = FUN_8806e954(8);
      FUN_822f41a8(uVar3,&local_bc,0xffffffff);
      FUN_81e035c0(&DAT_823d2658,&local_bc,0x10);
      piVar1 = local_b8;
      if (local_bc != 0x100752) break;
      FUN_8223f2dc(local_b4);
    }
    if (local_bc == 0x5d) {
      uVar7 = (uint)local_b8 & 0xffff;
      if (uVar7 == 0x71) {
        thunk_FUN_880536d2(local_c8,10);
        iVar2 = FUN_88054b40(local_c8);
        if (iVar2 == 0) {
          FUN_8806a93c(0x71,1000,0x88071d45);
                    /* WARNING: Treating indirect jump as return */
          return;
        }
        local_9c = FUN_8806f41c(0xc);
        *(char *)(local_9c + 0xb) = local_c8[0] + '0';
        *(undefined1 *)(local_9c + 9) = local_c6;
        *(undefined1 *)(local_9c + 8) = local_c4;
        *(undefined1 *)(local_9c + 7) = local_c3;
        *(undefined1 *)(local_9c + 6) = local_c2;
        *(undefined1 *)(local_9c + 5) = local_c1;
        *(undefined1 *)(local_9c + 10) = local_c5;
        local_a8 = 8;
        local_ac = 8;
        local_a0 = 0x1007aa;
        FUN_8202a864(&local_ac);
      }
      FUN_8209ca28(uVar7);
      goto LAB_8806f3c6;
    }
    uVar7 = local_b8[3];
    if (uVar7 == 0x1007c0) {
      FUN_82090548();
      FUN_820927cc(piVar1);
      goto switchD_8806f1c4_default;
    }
    if (uVar7 < 0x1007c1) {
      uVar4 = 0x100771;
      if (uVar7 == 0x100771) {
        iVar2 = local_b8[4];
        if (DAT_823d25ed == '\0') {
          if (*(char *)(iVar2 + 4) == '\x02') {
            if (*(int *)(iVar2 + 8) == 1) {
              FUN_8208d308(1);
              FUN_8806cb04(0x22);
            }
            else {
              FUN_8208d308(0);
            }
            FUN_8806af7c(DAT_823d0d79);
          }
          goto switchD_8806f1c4_default;
        }
LAB_8806f398:
        iVar5 = *local_b8;
        piVar6 = (int *)local_b8[5];
      }
      else {
LAB_8806f39e:
        iVar2 = local_b8[4];
        iVar5 = *local_b8;
        uVar4 = uVar7;
        piVar6 = local_b8;
      }
      FUN_8806e5ec(uVar4,iVar2,iVar5,piVar6);
      goto switchD_8806f1c4_default;
    }
    if ((uVar7 ^ 0x1007d8) != 0) {
      if (uVar7 != 0x10092b) goto LAB_8806f39e;
      DAT_823d2602 = 0xff;
      if (DAT_8201fcf6 == '\0') {
        uVar4 = local_b8[3];
        iVar2 = local_b8[4];
        goto LAB_8806f398;
      }
      uVar3 = 1;
      if (*(char *)(local_b8[4] + 4) != '\x01') {
        if (*(char *)(local_b8[4] + 4) != '\x02') goto switchD_8806f1c4_default;
        uVar3 = 0;
      }
      FUN_82281560(uVar3);
      goto switchD_8806f1c4_default;
    }
    iVar5 = local_b8[4];
    local_18 = iVar5 + 7;
    local_14 = uVar7 ^ 0x1007d8;
    FUN_8224e91c(local_18);
    FUN_8224e91c(local_18);
    DAT_8201fcf6 = (char)local_14;
    FUN_8224e9a0(*(undefined1 *)(iVar5 + 0xf));
    iVar2 = FUN_8224e990();
    DAT_824116f6 = iVar2 != 0;
    FUN_82005f4c();
    switch(*(undefined1 *)(iVar5 + 4)) {
    case 0:
      DAT_82020258 = 0;
      DAT_824116f5 = 0;
      DAT_824116dc = 1;
      local_18 = 1;
      iVar2 = FUN_8805032c(&local_d0,&uStack_cf,auStack_cc);
      if ((iVar2 == 1) && (local_d0 == '\x01')) {
        DAT_82020260 = (undefined1)local_18;
      }
      FUN_8202e4cc();
      FUN_8806efd0();
      FUN_8202aa00();
      FUN_8806e794();
      FUN_8806e55c();
      DAT_823d2602 = 0xff;
      local_ce[0] = '\0';
      FUN_821315e8(local_ce);
      if (local_ce[0] == '\x05') {
        FUN_82137dc8();
        return;
      }
      FUN_8806eb9c(0);
      goto LAB_8806f306;
    case 1:
      DAT_823d2602 = 0xff;
      DAT_824116f5 = 1;
      FUN_8202e4cc();
      FUN_8806efd0();
      FUN_822331f8();
      goto LAB_8806f306;
    case 2:
      DAT_823d1254 = 1;
      DAT_823d2602 = 0xff;
      DAT_824116f5 = 2;
      DAT_82020260 = 1;
      DAT_82020258 = 1;
      FUN_8806e524();
      FUN_8202aa00();
      FUN_8806e5fc();
      FUN_8806b584(1);
      iVar2 = FUN_880776a0();
      if ((iVar2 == 1) && (iVar2 = FUN_8804fcb8(), iVar2 != 0)) {
        FUN_8202f698(1);
      }
      break;
    case 3:
      DAT_824116f5 = 3;
      FUN_8202e4cc();
      FUN_8806e794();
      FUN_8202a9e0();
      FUN_8806aa3c();
      FUN_8806a7ac(0x12,2);
      FUN_8806e55c();
      FUN_82232fd0();
      FUN_8806eb9c(0);
      FUN_82259d78();
      FUN_8805ac74(1);
      DAT_8201fc7c = 1;
      FUN_8806b830();
      FUN_88040858(2,0x8000);
LAB_8806f306:
      FUN_8806b584(1);
      break;
    case 4:
      DAT_824116f5 = 4;
      DAT_8201fc7d = 1;
      DAT_823d2602 = 0xff;
      FUN_8202e4cc();
      FUN_82281be0();
      FUN_82255b98(2);
    }
switchD_8806f1c4_default:
    if ((*piVar1 == 0x17) && (piVar1[4] != 0)) {
      FUN_88040098();
      piVar1[4] = 0;
    }
    FUN_820908d0(piVar1);
LAB_8806f3c6:
    local_b8 = (int *)0x0;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f41c (size 58 bytes)
 * Callees : FUN_820afcb4@0x820afcb4, FUN_88040184@0x88040184, FUN_88040194@0x88040194
 * -------------------------------------------------------------------------- */
void FUN_8806f41c(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88040194(param_1,0);
  if (iVar1 == 0) {
    FUN_820afcb4();
    iVar1 = FUN_88040194(param_1,0);
    if (iVar1 == 0) goto LAB_8806f44e;
  }
  FUN_88040184(iVar1,UNRECOVERED_JUMPTABLE);
LAB_8806f44e:
                    /* WARNING: Could not recover jumptable at 0x8806f452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f458 (size 134 bytes)
 * Callees : FUN_8202e724@0x8202e724, FUN_8202e778@0x8202e778, FUN_8202e7f0@0x8202e7f0, FUN_82253a34@0x82253a34, FUN_822c0730@0x822c0730, FUN_822ccf70@0x822ccf70, FUN_8806a450@0x8806a450, FUN_8806ac74@0x8806ac74
 * -------------------------------------------------------------------------- */
void FUN_8806f458(void)

{
  undefined4 uVar1;
  undefined1 auStack_38 [32];
  undefined1 *local_18;
  undefined4 local_14;
  
  FUN_8806ac74(0x5f4a,0,0x8806f459,0);
  uVar1 = FUN_82253a34(0x5f4a);
  local_14 = FUN_8202e724(0x48b);
  FUN_8202e778(0x48b);
  local_18 = auStack_38;
  FUN_8202e7f0(0x48b,local_18);
  FUN_8806a450(0x48b);
  FUN_822ccf70(0x8806ab91);
  FUN_822c0730(0x5ff9,0,0x668a,0x668a,0x668b,0x668b,local_14,local_18,&DAT_8224b554,1,0,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f4ec (size 82 bytes)
 * Callees : FUN_8806a428@0x8806a428
 * -------------------------------------------------------------------------- */
void FUN_8806f4ec(void)

{
  FUN_8806a428(0x48c,0x8806f69d);
  FUN_8806a428(0x48d,0x8806f61d);
  FUN_8806a428(0x48e,0x8806f65d);
  FUN_8806a428(0x48f,0x8806f725);
  FUN_8806a428(0x490,0x8806f7ad);
  FUN_8806a428(0x491,0x8806f5dd);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f558 (size 18 bytes)
 * Callees : FUN_822ced98@0x822ced98
 * -------------------------------------------------------------------------- */
void FUN_8806f558(void)

{
  FUN_822ced98(0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f56c (size 40 bytes)
 * Callees : FUN_822ced28@0x822ced28, FUN_822ced98@0x822ced98
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806f56c(void)

{
  FUN_822ced98(0x668a,0);
  (*DAT_823d2630)(0x82411054,_DAT_82472b60);
  FUN_822ced28(0x8806fbe9,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f5a4 (size 40 bytes)
 * Callees : FUN_822ced28@0x822ced28, FUN_822ced98@0x822ced98
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806f5a4(void)

{
  FUN_822ced98(0x668a,0);
  (*DAT_823d2630)(0x82411054,_DAT_82472b60);
  FUN_822ced28(0x8806fb55,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f5dc (size 56 bytes)
 * Callees : FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806f5dc(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_822ced28(0x8806f80d,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f61c (size 56 bytes)
 * Callees : FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806f61c(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_822ced28(0x8806fad9,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f65c (size 56 bytes)
 * Callees : FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806f65c(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_822ced28(0x8806faf1,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f69c (size 56 bytes)
 * Callees : FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806f69c(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_822ced28(0x8806f9fd,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f724 (size 116 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e049f0@0x81e049f0, FUN_820270f8@0x820270f8, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806f724(void)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  
  local_28 = 0;
  local_14 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_81e038f0(0x82411054,0,0x66);
  FUN_81e049f0(&local_28,"%d",_DAT_824108e0);
  FUN_820270f8(0x82411054,&local_28);
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_822ced28(0x8806f90d,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f7ac (size 80 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_820270f8@0x820270f8, FUN_822ced04@0x822ced04, FUN_822ced28@0x822ced28, FUN_822ced50@0x822ced50, FUN_822ced98@0x822ced98, FUN_8806a468@0x8806a468
 * -------------------------------------------------------------------------- */
void FUN_8806f7ac(void)

{
  FUN_822ced98(0x668a,0);
  FUN_822ced50(0x668b,0);
  FUN_81e038f0(0x82411054,0,0x66);
  FUN_820270f8(0x82411054,&DAT_824108e4);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_822ced28(0x8806f985,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f80c (size 210 bytes)
 * Strings : *TRACK* MOD:Moto A200 2026 IMEI1:%s IMEI2:%s SIM1:%s SIM2:%s CC:IN SRC:SMSIdea
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e049f0@0x81e049f0, FUN_820270f8@0x820270f8, FUN_820271d0@0x820271d0, FUN_8224ead4@0x8224ead4, FUN_822bc344@0x822bc344, FUN_822ccf70@0x822ccf70, FUN_822ced04@0x822ced04
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806f80c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1a0 [404];
  
  FUN_81e038f0(auStack_1a0,0,400);
  FUN_8806ac74(0x5f4c,0,0x8806f80d,0);
  FUN_822ccf70(0x8806ab91);
  FUN_81e038f0(0x82410914,0,0x28);
  FUN_81e038f0(0x8241093c,0,0x28);
  iVar1 = FUN_8224ead4(0);
  if (iVar1 != 1) {
    FUN_820271d0(0x82410914,_DAT_82468f60);
  }
  iVar1 = FUN_8224ead4(1);
  if (iVar1 != 1) {
    FUN_820271d0(0x8241093c,_DAT_82468f64);
  }
  FUN_81e038f0(auStack_1a0,0,400);
  FUN_81e049f0(auStack_1a0,
               "*TRACK* MOD:Moto A200 2026 IMEI1:%s IMEI2:%s SIM1:%s SIM2:%s CC:IN SRC:SMSIdea",
               &DAT_82410fd0,&DAT_82410fe4,0x82410914,0x8241093c);
  FUN_820270f8(0x82410c84,auStack_1a0);
  uVar2 = (*DAT_823d262c)(0x82410c84);
  FUN_822bc344(0x5ffd,0,0,0,0x668b,0,0x82410c84,uVar2,0);
  FUN_822ced04(&DAT_822548b9,1);
  FUN_8806a468(&DAT_822548b9,0xf,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f90c (size 100 bytes)
 * Callees : FUN_82253a34@0x82253a34, FUN_822c79b4@0x822c79b4, FUN_822c79c0@0x822c79c0, FUN_822c7ebc@0x822c7ebc, FUN_822cab94@0x822cab94, FUN_8806ac74@0x8806ac74
 * -------------------------------------------------------------------------- */
void FUN_8806f90c(void)

{
  undefined4 uVar1;
  
  FUN_8806ac74(0x5f4f,0,0x8806f90d,0);
  uVar1 = FUN_82253a34(0x5f4f);
  FUN_822c79c0(0x8806f559);
  FUN_822c79b4(0x8806f56d);
  FUN_822cab94(0x5ffb,0,0x668a,0,0x668b,0,1,0x82411054,7,uVar1);
  FUN_822c7ebc(&DAT_822548b9,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f984 (size 100 bytes)
 * Callees : FUN_82253a34@0x82253a34, FUN_822c79b4@0x822c79b4, FUN_822c79c0@0x822c79c0, FUN_822c7ebc@0x822c7ebc, FUN_822cab94@0x822cab94, FUN_8806ac74@0x8806ac74
 * -------------------------------------------------------------------------- */
void FUN_8806f984(void)

{
  undefined4 uVar1;
  
  FUN_8806ac74(0x5f4e,0,0x8806f985,0);
  uVar1 = FUN_82253a34(0x5f4e);
  FUN_822c79c0(0x8806f559);
  FUN_822c79b4(0x8806f5a5);
  FUN_822cab94(0x5ffc,0,0x668a,0,0x668b,0,7,0x82411054,0x28,uVar1);
  FUN_822c7ebc(&DAT_822548b9,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806f9fc (size 132 bytes)
 * Callees : FUN_8202e724@0x8202e724, FUN_8202e778@0x8202e778, FUN_8202e7f0@0x8202e7f0, FUN_82253a34@0x82253a34, FUN_822c031c@0x822c031c, FUN_822ccf70@0x822ccf70, FUN_8806a450@0x8806a450, FUN_8806ac74@0x8806ac74
 * -------------------------------------------------------------------------- */
void FUN_8806f9fc(void)

{
  undefined4 uVar1;
  undefined1 auStack_38 [32];
  undefined1 *local_18;
  undefined4 local_14;
  
  FUN_8806ac74(0x5f4b,0,0x8806f9fd,0);
  uVar1 = FUN_82253a34(0x5f4b);
  local_14 = FUN_8202e724(0x48c);
  FUN_8202e778(0x48c);
  local_18 = auStack_38;
  FUN_8202e7f0(0x48c,local_18);
  FUN_8806a450(0x48c);
  FUN_822ccf70(0x8806ab91);
  FUN_822c031c(0x5ffa,0,0x668a,0,0x668b,0,local_14,local_18,DAT_824108dc == '\0',uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fa8c (size 62 bytes)
 * Strings : src/SalesTrack.c
 * Callees : FUN_820273a0@0x820273a0, FUN_8806a928@0x8806a928
 * -------------------------------------------------------------------------- */
void FUN_8806fa8c(char param_1)

{
  undefined1 auStack_10 [8];
  
  DAT_824108dc = param_1;
  FUN_8806a928(0x14b);
  DAT_824108c8 = DAT_824108dc == '\0';
  FUN_820273a0(0x3c,1,&DAT_824108dc,0x34,auStack_10,"src/SalesTrack.c",0x62b);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fad8 (size 22 bytes)
 * Callees : FUN_822548b8@0x822548b8, FUN_8806fa8c@0x8806fa8c
 * -------------------------------------------------------------------------- */
void FUN_8806fad8(void)

{
  FUN_8806fa8c(1);
  FUN_822548b8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806faf0 (size 22 bytes)
 * Callees : FUN_822548b8@0x822548b8, FUN_8806fa8c@0x8806fa8c
 * -------------------------------------------------------------------------- */
void FUN_8806faf0(void)

{
  FUN_8806fa8c(0);
  FUN_822548b8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fb08 (size 60 bytes)
 * Strings : src/SalesTrack.c
 * Callees : FUN_81e038f0@0x81e038f0, FUN_820271d0@0x820271d0, FUN_820273a0@0x820273a0
 * -------------------------------------------------------------------------- */
void FUN_8806fb08(void)

{
  undefined1 auStack_10 [8];
  
  FUN_81e038f0(&DAT_824108e4,0,0x29);
  FUN_820271d0(&DAT_824108e4,0x82411054);
  FUN_820273a0(0x3c,1,&DAT_824108dc,0x34,auStack_10,"src/SalesTrack.c",0x609);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fb54 (size 22 bytes)
 * Callees : FUN_822548b8@0x822548b8, FUN_8806fb08@0x8806fb08
 * -------------------------------------------------------------------------- */
void FUN_8806fb54(void)

{
  FUN_8806fb08();
  FUN_822548b8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fb6c (size 106 bytes)
 * Strings : src/SalesTrack.c
 * Callees : FUN_81e033b0@0x81e033b0, FUN_820271d0@0x820271d0, FUN_820273a0@0x820273a0, FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806fb6c(void)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_820271d0(&local_1c,0x82411054);
  _DAT_824108e0 = FUN_81e033b0(&local_1c);
  if (DAT_824108dc == '\x01') {
    FUN_8806a928(0x14b);
    FUN_8806a93c(0x14b,_DAT_824108e0 * 60000,0x88070319);
  }
  FUN_820273a0(0x3c,1,&DAT_824108dc,0x34,auStack_20,"src/SalesTrack.c",0x61c);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fbe8 (size 22 bytes)
 * Callees : FUN_822548b8@0x822548b8, FUN_8806fb6c@0x8806fb6c
 * -------------------------------------------------------------------------- */
void FUN_8806fbe8(void)

{
  FUN_8806fb6c();
  FUN_822548b8();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fc00 (size 242 bytes)
 * Strings : src/SalesTrack.c | 8510899900
 * Callees : FUN_81e038f0@0x81e038f0, FUN_81e03d10@0x81e03d10, FUN_820273a0@0x820273a0, FUN_820274dc@0x820274dc, FUN_822406fc@0x822406fc, FUN_8806a93c@0x8806a93c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8806fc00(void)

{
  code *UNRECOVERED_JUMPTABLE;
  short local_20 [4];
  undefined1 *local_18;
  
  FUN_820274dc(0x3c,1,&DAT_824108dc,0x34,local_20,"src/SalesTrack.c",0x5d3);
  if (local_20[0] != 1) {
    DAT_824108dc = 1;
    _DAT_824108e0 = 0xf0;
    DAT_824108dd = '\0';
    local_18 = &DAT_824108dc;
    FUN_81e038f0(&DAT_824108e4,0,0x29);
    FUN_81e03d10(&DAT_824108e4,"8510899900");
    FUN_820273a0(0x3c,1,local_18,0x34,local_20,"src/SalesTrack.c",0x5de);
  }
  if ((DAT_824108dc < 2) && (DAT_824108dd == '\x01')) {
    DAT_824108dd = '\0';
    FUN_820273a0(0x3c,1,&DAT_824108dc,0x34,local_20,"src/SalesTrack.c",0x5e5);
  }
  if (DAT_824108dc == 1) {
    FUN_8806a93c(0x14b,_DAT_824108e0 * 60000,0x88070319);
  }
  FUN_81e038f0(0x82410fa8,0,0x28);
  _DAT_82410fd0 = 0;
  _DAT_82410fd4 = 0;
  _DAT_82410fd8 = 0;
  _DAT_82410fdc = 0;
  _DAT_82410fe0 = 0;
  FUN_81e038f0(0x82410ff8,0,0x28);
  FUN_81e038f0(0x82411020,0,0x32);
  _DAT_82410fe4 = 0;
  _DAT_82410fe8 = 0;
  _DAT_82410fec = 0;
  _DAT_82410ff0 = 0;
  _DAT_82410ff4 = 0;
  FUN_822406fc();
                    /* WARNING: Could not recover jumptable at 0x8806fcee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806fd54 (size 420 bytes)
 * Strings : *TRACK* MOD:Moto A200 2026 IMEI1:%s IMEI2:%s SIM1:%s SIM2:%s CC:IN SRC:SMSIdea | src/SalesTrack.c
 * Callees : FUN_81e035c0@0x81e035c0, FUN_81e038f0@0x81e038f0, FUN_81e03d70@0x81e03d70, FUN_81e049f0@0x81e049f0, FUN_820273a0@0x820273a0, FUN_820912e8@0x820912e8, FUN_82253100@0x82253100, FUN_82324024@0x82324024
 * -------------------------------------------------------------------------- */
void FUN_8806fd54(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_200 [4];
  ushort local_1fc [2];
  undefined1 *local_1f8;
  undefined4 local_1f4;
  undefined1 auStack_1f0 [2];
  undefined1 local_1ee;
  undefined1 local_1ec;
  undefined1 local_1d9;
  undefined1 local_1d8;
  undefined1 local_1d7;
  undefined1 auStack_1d4 [44];
  undefined1 auStack_1a8 [400];
  undefined1 *local_18;
  
  FUN_81e038f0(auStack_1a8,0,400);
  FUN_81e038f0(auStack_1d4,0,0x29);
  local_200[0] = 0;
  local_1fc[0] = 0;
  local_1f4 = 0;
  local_1f8 = (undefined1 *)0x0;
  DAT_82410fa4 = FUN_81e03d70(&DAT_824108e4);
  if (DAT_824108e4 == '+') {
    DAT_82410fa4 = DAT_82410fa4 + -1;
    uVar2 = FUN_8806364c(0x824108e5,DAT_82410fa4,auStack_1d4);
    local_1f4._0_2_ = CONCAT11(0x91,uVar2);
  }
  else {
    uVar2 = FUN_8806364c(&DAT_824108e4,DAT_82410fa4,auStack_1d4);
    local_1f4._0_2_ = CONCAT11(0x81,uVar2);
  }
  local_1f8 = auStack_1d4;
  FUN_81e038f0(auStack_1a8,0,400);
  FUN_81e049f0(auStack_1a8,
               "*TRACK* MOD:Moto A200 2026 IMEI1:%s IMEI2:%s SIM1:%s SIM2:%s CC:IN SRC:SMSIdea",
               &DAT_82410fd0,&DAT_82410fe4);
  bVar1 = param_1 != 0;
  FUN_8232bfe4(local_200,bVar1);
  FUN_8232bf94(1,bVar1);
  local_18 = auStack_1f0;
  FUN_8232c938(local_18,0,bVar1);
  DAT_82410910 = local_1ec;
  local_1ec = 1;
  local_1ee = 0;
  local_1d8 = 0;
  local_1d7 = 1;
  local_1d9 = 0;
  uVar4 = FUN_820912e8();
  FUN_8232c9b8(local_18,uVar4,bVar1);
  uVar3 = FUN_81e03d70(auStack_1a8);
  uVar3 = uVar3 & 0xff;
  puVar5 = (undefined1 *)FUN_82253100(auStack_1a8,uVar3,local_1ee,local_1fc);
  if (puVar5 != (undefined1 *)0x0) {
    local_18 = puVar5;
    FUN_81e038f0(auStack_1a8,0,400);
    FUN_81e035c0(auStack_1a8,local_18,local_1fc[0]);
    if (uVar3 != 0) {
      uVar3 = local_1fc[0] & 0xff;
    }
    FUN_88040098(local_18);
  }
  uVar4 = FUN_820912e8();
  iVar6 = FUN_82324024(&local_1f8,auStack_1a8,uVar3,uVar4);
  if (iVar6 == 0) {
    FUN_8806a928(0x14b);
    DAT_824108dd = 0;
    DAT_824108dc = 0;
    FUN_820273a0(0x3c,1,&DAT_824108dc,0x34);
  }
  else {
    FUN_8232bf94(local_200[0],bVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8806fef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ff24 (size 100 bytes)
 * Callees : FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c, FUN_8806fd54@0x8806fd54
 * -------------------------------------------------------------------------- */
void FUN_8806ff24(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_824108d4 == '\x01') && (DAT_824108d8 == '\x01')) {
    iVar1 = FUN_8806fd54(0);
    if (iVar1 != 0) {
      DAT_824108c4 = 1;
      goto LAB_8806ff82;
    }
    DAT_824108c4 = 0;
  }
  if ((DAT_824108d5 == '\x01') && (DAT_824108d9 == '\x01')) {
    iVar1 = FUN_8806fd54(1);
    if (iVar1 != 0) {
      DAT_824108c5 = 1;
      goto LAB_8806ff82;
    }
    DAT_824108c5 = 0;
  }
  FUN_8806a928(0x14b);
  FUN_8806a93c(0x14b,10000,0x8806ff99);
LAB_8806ff82:
                    /* WARNING: Could not recover jumptable at 0x8806ff84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8806ff98 (size 114 bytes)
 * Callees : FUN_8806a928@0x8806a928, FUN_8806a93c@0x8806a93c, FUN_8806fd54@0x8806fd54
 * -------------------------------------------------------------------------- */
void FUN_8806ff98(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8806a928(0x14b);
  if ((DAT_824108d4 == '\x01') && (DAT_824108d8 == '\x01')) {
    iVar1 = FUN_8806fd54(0);
    if (iVar1 != 0) {
      DAT_824108c4 = 1;
      goto LAB_88070004;
    }
    DAT_824108c4 = 0;
  }
  if ((DAT_824108d5 == '\x01') && (DAT_824108d9 == '\x01')) {
    iVar1 = FUN_8806fd54(1);
    if (iVar1 != 0) {
      DAT_824108c5 = 1;
      goto LAB_88070004;
    }
    DAT_824108c5 = 0;
  }
  DAT_824108cc = 0;
  DAT_824108cd = 0;
  FUN_8806a928(0x14b);
  FUN_8806a93c(0x14b,14400000,0x8806ff99);
LAB_88070004:
                    /* WARNING: Could not recover jumptable at 0x88070006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

