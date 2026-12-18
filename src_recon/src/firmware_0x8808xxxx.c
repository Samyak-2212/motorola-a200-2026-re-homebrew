/*
 * Reconstructed module: firmware_0x8808xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 92
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x88080014 (size 72 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080014(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x108);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 0x26c,param_2,0x84);
                    /* WARNING: Treating indirect jump as return */
  return 0x108;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808005c (size 62 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_8808005c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x4c);
  FUN_81e038f0(param_2,0x30,0x40);
  FUN_8807ff74(iVar1 + param_1 * 0xcc + 0xac,param_2,0x20);
                    /* WARNING: Treating indirect jump as return */
  return 0x40;
}

/* --------------------------------------------------------------------------
 * Address : 0x880800c0 (size 12 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Control flow encountered bad instruction data */

void FUN_880800c0(void)

{
  int in_t8;
  
  func_0x88f06c0c(*(undefined1 *)(in_t8 + -0x2dfc));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* --------------------------------------------------------------------------
 * Address : 0x880800e0 (size 60 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_880800e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x10);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0,param_2,8);
                    /* WARNING: Treating indirect jump as return */
  return 0x10;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808011c (size 72 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_8808011c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x158);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 0x1c0,param_2,0xac);
                    /* WARNING: Treating indirect jump as return */
  return 0x158;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080164 (size 64 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080164(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x20);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 0x8c,param_2,0x10);
                    /* WARNING: Treating indirect jump as return */
  return 0x20;
}

/* --------------------------------------------------------------------------
 * Address : 0x880801a4 (size 64 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_880801a4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x20);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 0x9c,param_2,0x10);
                    /* WARNING: Treating indirect jump as return */
  return 0x20;
}

/* --------------------------------------------------------------------------
 * Address : 0x880801e4 (size 64 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_880801e4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x10);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 0xac,param_2,8);
                    /* WARNING: Treating indirect jump as return */
  return 0x10;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080224 (size 64 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080224(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x10);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 0xb4,param_2,8);
                    /* WARNING: Treating indirect jump as return */
  return 0x10;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080264 (size 62 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080264(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0xd0);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 0x24,param_2,0x68);
                    /* WARNING: Treating indirect jump as return */
  return 0xd0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880802a4 (size 94 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_880802a4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  FUN_81e038f0(param_2,0x30,0x104);
  FUN_8807ff74(*(int *)(iVar1 + 0x48) + param_1 * 0x2f0 + 0xbe,param_2,2);
  FUN_8807ff74(*(int *)(iVar1 + 0x48) + param_1 * 0x2f0 + 0x140,param_2 + 4,0x80);
                    /* WARNING: Treating indirect jump as return */
  return 0x104;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080304 (size 96 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080304(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8803ecf0();
  FUN_81e038f0(param_2,0x30,0x104);
  iVar2 = param_1 * 0x2f0 + 0xb0;
  FUN_8807ff74(*(int *)(iVar1 + 0x48) + iVar2 + 0xc,param_2,2);
  FUN_8807ff74(*(int *)(iVar1 + 0x48) + iVar2 + 0x10,param_2 + 4,0x80);
                    /* WARNING: Treating indirect jump as return */
  return 0x104;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080364 (size 62 bytes)
 * Callees : FUN_81e038f0@0x81e038f0, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080364(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  FUN_81e038f0(param_2,0x30,0x38);
  FUN_8807ff74(iVar1 + param_1 * 0x2f0 + 8,param_2,0x1c);
                    /* WARNING: Treating indirect jump as return */
  return 0x38;
}

/* --------------------------------------------------------------------------
 * Address : 0x880803a4 (size 58 bytes)
 * Callees : FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_880803a4(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  *param_2 = 0x30;
  param_2[1] = 0x30;
  param_2[2] = 0x30;
  param_2[3] = 0x30;
  FUN_8807ff74(iVar1 + param_1 * 400 + 0x180,param_2,2);
                    /* WARNING: Treating indirect jump as return */
  return 4;
}

/* --------------------------------------------------------------------------
 * Address : 0x880803e0 (size 54 bytes)
 * Callees : FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_880803e0(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  *param_2 = 0x30;
  param_2[1] = 0x30;
  FUN_8807ff74(iVar1 + param_1 * 400 + 0x17f,param_2,1);
                    /* WARNING: Treating indirect jump as return */
  return 2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080418 (size 58 bytes)
 * Callees : FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080418(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  *param_2 = 0x30;
  param_2[1] = 0x30;
  param_2[2] = 0x30;
  param_2[3] = 0x30;
  FUN_8807ff74(iVar1 + param_1 * 400 + 0xec,param_2,2);
                    /* WARNING: Treating indirect jump as return */
  return 4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080454 (size 54 bytes)
 * Callees : FUN_88082b04@0x88082b04
 * -------------------------------------------------------------------------- */
void FUN_88080454(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    uVar1 = FUN_88082b04(param_1,2);
    *param_2 = uVar1;
    param_1 = param_1 + 2;
    param_2 = param_2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x88080486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808048c (size 146 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8803ef88@0x8803ef88, FUN_8803f360@0x8803f360, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8808048c(uint param_1,ushort param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xffff;
  if (param_1 == 0) {
    if (_DAT_8249aef8 == 0) {
      _DAT_8249aef8 = FUN_81c07740(0x3dec,0xff);
    }
    if (_DAT_8249aef8 == 0) goto LAB_88080514;
    FUN_81e038f0(_DAT_8249aef8,0,0x3dec);
  }
  FUN_88080454(param_3,_DAT_8249aef8 + param_1,(int)(short)param_2);
  if (param_2 + param_1 == 0x3dec) {
    FUN_8803ef88(_DAT_8249aef8);
    if (_DAT_8249aef8 != 0) {
      FUN_81c074e8(&DAT_8249aef8);
      _DAT_8249aef8 = 0;
    }
    FUN_8803f360();
  }
LAB_88080514:
                    /* WARNING: Could not recover jumptable at 0x8808051a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080524 (size 90 bytes)
 * Strings : error param
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080524(int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if (param_3 != 0x108) {
    FUN_82006e60("error param");
  }
  iVar1 = iVar1 + param_1 * 0x2f0 + 0x260;
  iVar2 = iVar1 + 0xc;
  FUN_88080454(param_2,iVar2,0x84);
  FUN_81e035c0(iVar1 + 0x8e,iVar2,2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080588 (size 68 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080588(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x4c);
  if ((in_v0 & param_3) != 0x40) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0xcc + 0xac,0x20);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880805d4 (size 66 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_880805d4(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x4c);
  if ((in_v0 & param_3) != 0x158) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0xcc,0xac);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080620 (size 66 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080620(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if ((in_v0 & param_3) != 0x10) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0x2f0,8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808066c (size 72 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_8808066c(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if ((in_v0 & param_3) != 0x158) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0x2f0 + 0x1c0,0xac);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880806bc (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_880806bc(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if ((in_v0 & param_3) != 0x20) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0x2f0 + 0x8c,0x10);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808070c (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_8808070c(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if ((in_v0 & param_3) != 0x20) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0x2f0 + 0x9c,0x10);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808075c (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_8808075c(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if ((in_v0 & param_3) != 0x10) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0x2f0 + 0xac,8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880807ac (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_880807ac(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if ((in_v0 & param_3) != 0x10) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0x2f0 + 0xb4,8);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880807fc (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_880807fc(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x48);
  if ((in_v0 & param_3) != 0xd0) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 0x2f0 + 0x24,0x68);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808084c (size 92 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_8808084c(int param_1,int param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  if ((in_v0 & param_3) != 0x104) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,*(int *)(iVar1 + 0x48) + param_1 * 0x2f0 + 0xbe,2);
  FUN_88080454(param_2 + 4,*(int *)(iVar1 + 0x48) + param_1 * 0x2f0 + 0x140,0x80);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880808b0 (size 94 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_880808b0(int param_1,int param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8803ecf0();
  if ((in_v0 & param_3) != 0x104) {
    FUN_82006e60("error param");
  }
  iVar2 = param_1 * 0x2f0 + 0xb0;
  FUN_88080454(param_2,*(int *)(iVar1 + 0x48) + iVar2 + 0xc,2);
  FUN_88080454(param_2 + 4,*(int *)(iVar1 + 0x48) + iVar2 + 0x10,0x80);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080918 (size 222 bytes)
 * Strings : error param | invalid frequency
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080918(int param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  uint in_v0;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  iVar2 = FUN_8803ecf0();
  iVar2 = *(int *)(iVar2 + 0x48);
  if ((in_v0 & param_3) != 0x38) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar2 + param_1 * 0x2f0 + 8,0x1c);
  iVar3 = 2;
  uVar5 = *(ushort *)(iVar2 + (param_1 * 0x2f + 1) * 0x10 + 0xc);
  if (uVar5 != 0xb4) {
    if ((short)uVar5 < 0xb5) {
      iVar3 = 0;
      if (uVar5 == 0x2d) goto LAB_8808098e;
      uVar5 = uVar5 ^ 0x5a;
      iVar3 = 1;
    }
    else {
      iVar3 = 3;
      if (uVar5 == 0xee) goto LAB_8808098e;
      uVar5 = uVar5 ^ 300;
      iVar3 = 4;
    }
    if (uVar5 != 0) {
      FUN_82006e60("invalid frequency");
      iVar3 = -1;
    }
  }
LAB_8808098e:
  iVar4 = iVar2 + param_1 * 0x2f0;
  *(undefined2 *)(iVar4 + 0xc) = (&DAT_880ce498)[iVar3 * 6];
  *(undefined2 *)(iVar4 + 0x12) = (&DAT_880ce49e)[iVar3 * 6];
  iVar4 = iVar2 + (param_1 * 0x178 + 1) * 2;
  *(undefined2 *)(iVar4 + 0xc) = (&DAT_880ce498)[iVar3 * 6 + 1];
  *(undefined2 *)(iVar4 + 0x12) = *(undefined2 *)(&UNK_880ce4a0 + iVar3 * 0xc);
  iVar2 = iVar2 + (param_1 * 0xbc + 1) * 4;
  uVar1 = (&DAT_880ce498)[(iVar3 * 3 + 1) * 2];
  *(undefined2 *)(iVar2 + 0x12) = *(undefined2 *)(&UNK_880ce4a2 + iVar3 * 0xc);
  *(undefined2 *)(iVar2 + 0xc) = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080a08 (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080a08(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  if ((in_v0 & param_3) != 4) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 400 + 0x180,2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080a58 (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080a58(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  if ((in_v0 & param_3) != 2) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 400 + 0x17f,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080aa8 (size 70 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_8803ecf0@0x8803ecf0, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080aa8(int param_1,undefined4 param_2,uint param_3)

{
  uint in_v0;
  int iVar1;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  if ((in_v0 & param_3) != 4) {
    FUN_82006e60("error param");
  }
  FUN_88080454(param_2,iVar1 + param_1 * 400 + 0xec,2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080af4 (size 114 bytes)
 * Callees : FUN_822ed1c4@0x822ed1c4, FUN_8803ecf0@0x8803ecf0, FUN_8807ff74@0x8807ff74
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080af4(int param_1,undefined1 *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_8803ecf0();
  iVar1 = *(int *)(iVar1 + 0x1c) + param_1 * 400 + 0x158;
  iVar3 = iVar1 + 0x10;
  if (param_1 - 4U < 2) {
    iVar2 = FUN_822ed1c4();
    if (iVar2 != 1) {
LAB_88080b3a:
      *param_2 = 0x30;
      param_2[1] = 0x30;
      param_2[2] = 0x30;
      param_2[3] = 0x30;
      iVar3 = iVar1 + 0x14;
      goto LAB_88080b54;
    }
  }
  else if (param_3 != '\0') goto LAB_88080b3a;
  *param_2 = 0x30;
  param_2[1] = 0x30;
  param_2[2] = 0x30;
  param_2[3] = 0x30;
LAB_88080b54:
  FUN_8807ff74(iVar3,param_2,2);
                    /* WARNING: Treating indirect jump as return */
  return 4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080b68 (size 238 bytes)
 * Strings : error param
 * Callees : FUN_82006e60@0x82006e60, FUN_822ed1c4@0x822ed1c4, FUN_8803ecf0@0x8803ecf0, FUN_8807fdd0@0x8807fdd0, FUN_8807fe88@0x8807fe88, FUN_88080454@0x88080454
 * -------------------------------------------------------------------------- */
void FUN_88080b68(int param_1,undefined4 param_2,short param_3,char param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = FUN_8803ecf0();
  iVar5 = *(int *)(iVar3 + 0x1c);
  iVar3 = iVar5 + param_1 * 400;
  if (param_3 != 4) {
    FUN_82006e60("error param");
  }
  if (param_1 - 4U < 2) {
    iVar4 = FUN_822ed1c4();
    if (iVar4 != 1) {
      FUN_88080454(param_2,iVar3 + 0x16c,2);
      iVar5 = iVar5 + param_1 * 400;
      cVar1 = *(char *)(iVar5 + 0x16c);
      cVar2 = *(char *)(iVar5 + 0x16d);
    }
    else {
      FUN_88080454(param_2,iVar3 + 0x168,2);
      iVar5 = iVar5 + param_1 * 400;
      cVar1 = *(char *)(iVar5 + 0x168);
      cVar2 = *(char *)(iVar5 + 0x169);
    }
    FUN_8807fdd0(param_1,(int)cVar1,(int)cVar2,iVar4 != 1);
  }
  else {
    if (param_4 == '\0') {
      FUN_88080454(param_2,iVar3 + 0x168,2);
      iVar5 = iVar5 + param_1 * 400;
      cVar1 = *(char *)(iVar5 + 0x168);
      cVar2 = *(char *)(iVar5 + 0x169);
    }
    else {
      FUN_88080454(param_2,iVar3 + 0x16c,2);
      iVar5 = iVar5 + param_1 * 400;
      cVar1 = *(char *)(iVar5 + 0x16c);
      cVar2 = *(char *)(iVar5 + 0x16d);
    }
    FUN_8807fe88(param_1,(int)cVar1,(int)cVar2,param_4 != '\0');
  }
                    /* WARNING: Could not recover jumptable at 0x88080c52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080c5c (size 26 bytes)
 * Callees : FUN_880355b4@0x880355b4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88080c5c(undefined4 param_1,undefined4 param_2)

{
  _DAT_8249af00 = param_1;
  _DAT_8249af0c = param_2;
  FUN_880355b4(0x16,&DAT_8249af00,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080c7c (size 22 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080c7c(char param_1)

{
  DAT_8249af10 = 1;
  if (param_1 != '\0') {
    DAT_82379882 = 0;
  }
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080c9c (size 50 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080c9c(uint param_1,char param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 & 0xffff) < 0x10) {
    if (param_2 != '\0') {
      DAT_82379882 = (ushort)(1 << (param_1 & 0x1f)) | DAT_82379882;
      return 0;
    }
    DAT_82379882 = ~(ushort)(1 << (param_1 & 0x1f)) & DAT_82379882;
    uVar1 = 0;
  }
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080cdc (size 4 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88080cdc(void)

{
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080ce0 (size 62 bytes)
 * Callees : FUN_88061cc4@0x88061cc4, FUN_88076cec@0x88076cec
 * -------------------------------------------------------------------------- */
void FUN_88080ce0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_88076cec();
  FUN_88061cc4(uVar1,param_1,param_2,param_3,param_4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080d20 (size 16 bytes)
 * Callees : FUN_88061e1c@0x88061e1c
 * -------------------------------------------------------------------------- */
void FUN_88080d20(void)

{
  FUN_88061e1c();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080d30 (size 16 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88080d30(void)

{
  DAT_81c00220 = 0xb0075ec6;
  DAT_81c00224 = 0x4ff8a139;
  DAT_81c00274 = &DAT_81c00220;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080d50 (size 50 bytes)
 * Ghidra  : FUN_88080d50 -> inferred boot_88080d50
 * Strings : boot sector reload: unkown id %d
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void boot_88080d50(undefined4 *param_1,uint param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 < 3) {
    iVar1 = param_2 * 0xc;
    *(undefined4 *)(&DAT_81c00228 + iVar1) = *param_1;
    *(undefined4 *)(&DAT_81c0022c + iVar1) = param_1[1];
    *(undefined4 *)(&DAT_81c00230 + iVar1) = param_1[2];
  }
  else {
    FUN_82006e60("boot sector reload: unkown id %d");
  }
                    /* WARNING: Could not recover jumptable at 0x88080d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080d8c (size 140 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_88080d8c(int param_1)

{
  int iVar1;
  
  _DAT_8249af14 = param_1;
  switch(param_1) {
  case -0x401:
    iVar1 = 0x2729;
    break;
  case -0x400:
    iVar1 = 0x2728;
    break;
  case -0x3ff:
    iVar1 = 0x2727;
    break;
  case -0x3fe:
    iVar1 = 0x2726;
    break;
  case -0x3fd:
    iVar1 = 0x2725;
    break;
  case -0x3fc:
    iVar1 = 0x2724;
    break;
  case -0x3fb:
    iVar1 = 0x2723;
    break;
  case -0x3fa:
    iVar1 = 0x2722;
    break;
  case -0x3f9:
    iVar1 = 0x2721;
    break;
  case -0x3f8:
    iVar1 = 0x2720;
    break;
  case -0x3f7:
    iVar1 = 0x271f;
    break;
  case -0x3f6:
    iVar1 = 0x271e;
    break;
  default:
    return param_1;
  case -0x3f4:
    iVar1 = 0x271c;
    break;
  case -0x3f3:
    iVar1 = 0x271b;
    break;
  case -0x3f2:
    iVar1 = 0x271a;
    break;
  case -0x3f1:
    iVar1 = 0x2719;
    break;
  case -0x3f0:
    iVar1 = 0x2718;
    break;
  case -0x3ef:
    iVar1 = 0x2717;
  }
  return -iVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080e48 (size 38 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_88081798@0x88081798
 * -------------------------------------------------------------------------- */
void FUN_88080e48(void)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    iVar1 = -0x3ef;
  }
  else {
    iVar1 = FUN_88081798();
    if (iVar1 == 0) goto LAB_88080e68;
  }
  FUN_88080d8c(iVar1);
LAB_88080e68:
                    /* WARNING: Could not recover jumptable at 0x88080e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080e78 (size 38 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_88081758@0x88081758
 * -------------------------------------------------------------------------- */
void FUN_88080e78(void)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    iVar1 = -0x3ef;
  }
  else {
    iVar1 = FUN_88081758();
    if (iVar1 == 0) goto LAB_88080e98;
  }
  FUN_88080d8c(iVar1);
LAB_88080e98:
                    /* WARNING: Could not recover jumptable at 0x88080e9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080ea4 (size 96 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_8808170c@0x8808170c, FUN_88081860@0x88081860
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88080ea4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20 [2];
  int local_18;
  undefined4 *local_14;
  
  local_20[0] = 0;
  if (_DAT_8249af18 == 0) {
    iVar1 = -0x3ef;
  }
  else {
    local_14 = param_2;
    local_18 = FUN_88081860();
    iVar1 = FUN_8808170c(local_20);
    if (iVar1 == 0) {
      *param_1 = (local_18 - 0x1200U >> 9) * 0x1f0;
      *local_14 = local_20[0];
      goto LAB_88080efa;
    }
    *param_1 = 0;
    *local_14 = 0;
  }
  FUN_88080d8c(iVar1);
LAB_88080efa:
                    /* WARNING: Could not recover jumptable at 0x88080f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080f08 (size 122 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_88081810@0x88081810, FUN_8808182c@0x8808182c, FUN_88081e74@0x88081e74
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88080f08(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_8249af18 == 0) {
    FUN_88080d8c(0xfffffc11);
    goto LAB_88080f78;
  }
  FUN_8808182c();
  if (param_1 < 0x20) {
    puVar2 = (uint *)(_DAT_8249af60 + param_1 * 0xc);
    uVar3 = *puVar2;
    if (0xfffd < uVar3) {
      iVar1 = 0x272a;
      goto LAB_88080f58;
    }
    iVar1 = FUN_88081e74(puVar2,uVar3,param_2,param_3,param_4);
    if (iVar1 != 0) goto LAB_88080f6a;
  }
  else {
    iVar1 = 0x2725;
LAB_88080f58:
    iVar1 = -iVar1;
LAB_88080f6a:
    FUN_88080d8c(iVar1);
  }
  FUN_88081810();
LAB_88080f78:
                    /* WARNING: Could not recover jumptable at 0x88080f7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88080f88 (size 116 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_88081810@0x88081810, FUN_8808182c@0x8808182c, FUN_88081860@0x88081860
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88080f88(uint param_1)

{
  int iVar1;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_8249af18 == 0) {
    FUN_88080d8c(0xfffffc11);
    goto LAB_88080ff2;
  }
  FUN_8808182c();
  if (param_1 < 0x20) {
    puVar2 = (uint *)(_DAT_8249af60 + param_1 * 0xc);
    if (0xfffd < *puVar2) {
      iVar1 = 0x272a;
      goto LAB_88080fca;
    }
    iVar1 = FUN_88081860();
    puVar2[2] = iVar1 - 0x1200U >> 9;
    *puVar2 = 0xfffffffe;
    puVar2[1] = 0;
  }
  else {
    iVar1 = 0x2725;
LAB_88080fca:
    FUN_88080d8c(-iVar1);
  }
  FUN_88081810();
LAB_88080ff2:
                    /* WARNING: Could not recover jumptable at 0x88080ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081000 (size 122 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_88081810@0x88081810, FUN_8808182c@0x8808182c, FUN_88082044@0x88082044
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081000(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_8249af18 == 0) {
    FUN_88080d8c(0xfffffc11);
    goto LAB_88081070;
  }
  FUN_8808182c();
  if (param_1 < 0x20) {
    puVar2 = (uint *)(_DAT_8249af60 + param_1 * 0xc);
    uVar3 = *puVar2;
    if (0xfffd < uVar3) {
      iVar1 = 0x272a;
      goto LAB_88081050;
    }
    iVar1 = FUN_88082044(puVar2,uVar3,param_2,param_3,param_4);
    if (iVar1 != 0) goto LAB_88081062;
  }
  else {
    iVar1 = 0x2725;
LAB_88081050:
    iVar1 = -iVar1;
LAB_88081062:
    FUN_88080d8c(iVar1);
  }
  FUN_88081810();
LAB_88081070:
                    /* WARNING: Could not recover jumptable at 0x88081076. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081084 (size 78 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_880817cc@0x880817cc, FUN_88081810@0x88081810, FUN_8808182c@0x8808182c
 * -------------------------------------------------------------------------- */
void FUN_88081084(undefined4 param_1)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined1 auStack_1c [12];
  undefined4 local_10;
  
  local_20 = 0x200;
  if (in_v0 == 0) {
    FUN_88080d8c(0xfffffc11);
  }
  else {
    local_10 = param_1;
    FUN_8808182c();
    iVar1 = FUN_880817cc(local_10,auStack_1c,&local_20);
    if ((iVar1 != 1) && (iVar1 != 2)) {
      FUN_88080d8c(iVar1);
    }
    FUN_88081810();
  }
                    /* WARNING: Could not recover jumptable at 0x880810ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880810d8 (size 274 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_880817cc@0x880817cc, FUN_88081810@0x88081810, FUN_8808182c@0x8808182c, FUN_88081860@0x88081860, FUN_88081978@0x88081978, FUN_88081a00@0x88081a00, FUN_88081a60@0x88081a60
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880810d8(uint param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [8];
  uint local_18;
  
  local_30 = 0x200;
  local_2c = 0;
  iVar1 = FUN_88081860();
  local_28 = iVar1 - 0x1200U >> 9;
  iVar1 = FUN_88081860();
  local_24 = iVar1 - 0x1200U >> 9;
  if (_DAT_8249af18 == 0) {
    FUN_88080d8c(0xfffffc11);
    goto LAB_880811e0;
  }
  FUN_8808182c();
  if (param_1 < 0xfffe) {
    iVar1 = 0;
    do {
      if (*(uint *)(_DAT_8249af60 + iVar1) == param_1) {
        iVar1 = -0x3ff;
        goto LAB_880811ce;
      }
      iVar1 = iVar1 + 0xc;
    } while (iVar1 != 0x180);
    iVar1 = FUN_880817cc(param_1,auStack_20,&local_30);
    if (iVar1 == 1) {
      iVar1 = FUN_88081978(param_1,&local_2c);
      if (iVar1 == 0) {
        iVar1 = FUN_88081a60(param_1,&local_28);
        uVar2 = 0;
        if (iVar1 == 0) {
          for (; uVar2 < local_2c; uVar2 = uVar2 + 1) {
            local_18 = local_28;
            iVar1 = FUN_88081860();
            if (iVar1 - 0x1200U >> 9 <= local_18) goto LAB_88081182;
            iVar1 = FUN_88081860();
            local_24 = iVar1 - 0x1200U >> 9;
            iVar1 = FUN_88081a00(param_1,local_28,&local_24);
            if ((iVar1 != 0) || (iVar1 = FUN_88081b68(local_28), iVar1 != 0)) goto LAB_880811ce;
            local_28 = local_24;
          }
          if (uVar2 != local_2c) {
LAB_88081182:
            iVar1 = 0x400;
            goto LAB_88081186;
          }
          iVar1 = FUN_88081bec(local_30);
          if (iVar1 == 0) goto LAB_880811d6;
        }
      }
      goto LAB_880811ce;
    }
    if (iVar1 != 2) goto LAB_880811ce;
LAB_880811d6:
    local_18 = 0;
  }
  else {
    iVar1 = 0x3f6;
LAB_88081186:
    iVar1 = -iVar1;
LAB_880811ce:
    local_18 = FUN_88080d8c(iVar1);
  }
  FUN_88081810();
LAB_880811e0:
                    /* WARNING: Could not recover jumptable at 0x880811e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081370 (size 8 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88081408) */
/* WARNING: Removing unreachable block (ram,0x880814fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081370(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  undefined1 auStack_448 [496];
  uint uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  uint uStack_248;
  uint uStack_244;
  uint uStack_240;
  uint uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  undefined1 auStack_224 [500];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  uStack_2c = param_3 & 0xff;
  uStack_250 = 0x200;
  uStack_30 = FUN_88081860();
  uStack_244 = 0;
  uStack_240 = 0;
  if (_DAT_8249af18 == 0) {
    FUN_88080d8c(0xfffffc11);
    goto LAB_880816a8;
  }
  FUN_8808182c();
  uStack_28 = 0;
  puVar3 = _DAT_8249af60;
  do {
    if (0xfffd < *puVar3) {
      uStack_20 = uStack_28;
      if (puVar3 == (uint *)0x0) goto LAB_880813e6;
      iVar2 = FUN_880817cc(param_1,&uStack_23c,&uStack_250);
      if (iVar2 == 1) {
        in_lo = (uStack_238 + 0x1ef) / 0x1f0;
        uStack_244 = in_lo;
        iVar2 = FUN_88081978(param_1,&uStack_240);
        if (iVar2 != 0) goto LAB_88081432;
        uStack_18 = 2;
        if (uStack_244 != uStack_240) goto LAB_88081434;
        uStack_18 = 1;
        uStack_24 = 3;
      }
      else {
        if (iVar2 != 2) goto LAB_88081678;
LAB_88081432:
        uStack_18 = 0;
LAB_88081434:
        uStack_24 = uStack_18;
      }
      uStack_30 = uStack_30 - 0x1200 >> 9;
      uStack_1c = 0x1f0;
      FUN_88053698(auStack_224,uStack_2c,0x1f0);
      if (uStack_18 == 0) goto LAB_880814ea;
      if (uStack_18 == 2) {
        iVar2 = FUN_88081978(param_1,&uStack_244);
        if (iVar2 != 0) goto LAB_88081678;
        iVar2 = FUN_88081860();
        uStack_24c = iVar2 - 0x1200U >> 9;
        iVar2 = FUN_88081a60(param_1,&uStack_24c);
        uStack_2c = 0;
        if (iVar2 == 0) goto LAB_880814c4;
        goto LAB_88081678;
      }
      if (uStack_1c == 0) {
        trap(7);
      }
      else {
        in_lo = (param_2 + 0x1ef) / uStack_1c;
      }
      uStack_244 = in_lo;
      iVar2 = FUN_88081a60(param_1,&uStack_24c);
      if (iVar2 != 0) goto LAB_88081678;
      uStack_22c = 0;
      goto LAB_88081614;
    }
    puVar3 = puVar3 + 3;
    uStack_28 = uStack_28 + 1;
  } while (uStack_28 != 0x20);
  uStack_20 = 0;
LAB_880813e6:
  iVar2 = 0x3fc;
LAB_88081644:
  iVar2 = -iVar2;
LAB_88081678:
  uStack_1c = FUN_88080d8c(iVar2);
  if (uStack_1c == 0) {
    uStack_1c = uStack_20;
  }
  goto LAB_8808169a;
LAB_880814c4:
  uStack_18 = uStack_24c;
  iVar2 = FUN_88081860();
  if ((iVar2 - 0x1200U >> 9 <= uStack_18) || (uStack_244 <= uStack_2c)) goto LAB_880814ea;
  iVar2 = FUN_88081a00(param_1,uStack_24c,&uStack_248);
  if ((iVar2 != 0) || (iVar2 = FUN_88081b68(uStack_24c), iVar2 != 0)) goto LAB_88081678;
  uStack_2c = uStack_2c + 1;
  uStack_24c = uStack_248;
  goto LAB_880814c4;
LAB_88081614:
  uStack_18 = uStack_24c;
  iVar2 = FUN_88081860();
  if ((iVar2 - 0x1200U >> 9 <= uStack_18) || (uStack_244 <= uStack_22c)) goto LAB_8808163c;
  iVar2 = FUN_88081860();
  if (iVar2 - 0x1200U >> 9 == uStack_30) {
    uStack_30 = uStack_24c;
  }
  uStack_258 = uStack_24c;
  for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
    auStack_448[uVar1] = auStack_224[uVar1];
  }
  iVar2 = FUN_88081b1c(uStack_234,uStack_230,uStack_22c,uStack_228);
  if ((iVar2 != 0) || (iVar2 = FUN_88081a00(param_1,uStack_24c,&uStack_248), iVar2 != 0))
  goto LAB_88081678;
  uStack_22c = uStack_22c + 1;
  uStack_24c = uStack_248;
  goto LAB_88081614;
LAB_880814ea:
  uStack_244 = (param_2 + 0x1ef) / 0x1f0;
  uStack_234 = 8;
  uStack_22c = 0;
  uStack_230 = param_1;
  uStack_228 = FUN_8805812c(auStack_224);
  iVar2 = FUN_88081860();
  uStack_24c = iVar2 - 0x1200U >> 9;
  iVar2 = FUN_88081860();
  uStack_248 = iVar2 - 0x1200U >> 9;
  for (; uStack_22c < uStack_244; uStack_22c = uStack_22c + 1) {
    iVar2 = FUN_880818a4(param_1,uStack_24c,&uStack_248);
    if (iVar2 != 0) goto LAB_88081678;
    iVar2 = FUN_88081860();
    if (iVar2 - 0x1200U >> 9 == uStack_30) {
      uStack_30 = uStack_248;
    }
    uStack_258 = uStack_248;
    for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
      auStack_448[uVar1] = auStack_224[uVar1];
    }
    iVar2 = FUN_88081b1c(uStack_234,uStack_230,uStack_22c,uStack_228);
    if (iVar2 != 0) goto LAB_88081678;
    uStack_24c = uStack_248;
  }
LAB_8808163c:
  if (uStack_244 != uStack_22c) {
    iVar2 = 0x401;
    goto LAB_88081644;
  }
  uStack_23c = param_1;
  uStack_238 = param_2;
  if (uStack_24 == 0) {
    iVar2 = FUN_88081c98(param_1,param_2);
LAB_88081674:
    if (iVar2 == 0) goto LAB_88081682;
    goto LAB_88081678;
  }
  if (uStack_24 == 2) {
    iVar2 = FUN_88081c44(param_1,param_2,uStack_250);
    goto LAB_88081674;
  }
LAB_88081682:
  *puVar3 = param_1;
  puVar3[1] = param_2;
  puVar3[2] = uStack_30;
  uStack_1c = uStack_28;
LAB_8808169a:
  FUN_88081810();
LAB_880816a8:
                    /* WARNING: Could not recover jumptable at 0x880816b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081378 (size 832 bytes)
 * Callees : FUN_88053698@0x88053698, FUN_8805812c@0x8805812c, FUN_88080d8c@0x88080d8c, FUN_880817cc@0x880817cc, FUN_88081810@0x88081810, FUN_8808182c@0x8808182c, FUN_88081860@0x88081860, FUN_880818a4@0x880818a4
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88081408) */
/* WARNING: Removing unreachable block (ram,0x880814fa) */
/* WARNING: Removing unreachable block (ram,0x880815a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081378(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 uStack000001b0;
  undefined4 uStack000001b4;
  undefined4 uStack000001b8;
  undefined4 uStack000001bc;
  undefined4 uStack000001c0;
  undefined4 uStack000001c4;
  uint in_stack_000001c8;
  undefined4 in_stack_000001cc;
  uint in_stack_000001d0;
  uint in_stack_000001d4;
  undefined4 in_stack_000001d8;
  undefined1 uStack000001dc;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_48 [72];
  
  _uStack000001b0 = 0x200;
  iVar2 = FUN_88081860();
  uStack000001bc = 0;
  uStack000001c0 = 0;
  if (_DAT_8249af18 == 0) {
    FUN_88080d8c(0xfffffc11);
    goto LAB_880816a8;
  }
  FUN_8808182c();
  iVar6 = 0;
  puVar4 = _DAT_8249af60;
  do {
    if (0xfffd < *puVar4) {
      if (puVar4 != (uint *)0x0) {
        iVar6 = FUN_880817cc(param_1,&uStack000001c4,&uStack000001b0);
        if (iVar6 == 1) {
          uStack000001bc = (in_stack_000001c8 + 0x1ef) / 0x1f0;
          iVar6 = FUN_88081978(param_1,&uStack000001c0);
          if (iVar6 != 0) goto LAB_88081432;
          iVar6 = 2;
          if (uStack000001bc != uStack000001c0) goto LAB_88081434;
          iVar6 = 1;
          iVar7 = 3;
        }
        else {
          if (iVar6 != 2) goto LAB_88081678;
LAB_88081432:
          iVar6 = 0;
LAB_88081434:
          iVar7 = iVar6;
        }
        uVar3 = iVar2 - 0x1200U >> 9;
        FUN_88053698(&uStack000001dc,param_3,0x1f0);
        if (iVar6 == 0) goto LAB_880814ea;
        if (iVar6 != 2) {
          uStack000001bc = (param_2 + 0x1ef) / 0x1f0;
          iVar6 = FUN_88081a60(param_1,&uStack000001b4);
          if (iVar6 != 0) goto LAB_88081678;
          in_stack_000001d4 = 0;
          goto LAB_88081614;
        }
        iVar6 = FUN_88081978(param_1,&uStack000001bc);
        if (iVar6 != 0) goto LAB_88081678;
        iVar2 = FUN_88081860();
        uStack000001b4 = iVar2 - 0x1200U >> 9;
        iVar6 = FUN_88081a60(param_1,&uStack000001b4);
        uVar5 = 0;
        if (iVar6 == 0) goto LAB_880814c4;
        goto LAB_88081678;
      }
      break;
    }
    puVar4 = puVar4 + 3;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x20);
  iVar6 = 0x3fc;
LAB_88081644:
  iVar6 = -iVar6;
LAB_88081678:
  FUN_88080d8c(iVar6);
  goto LAB_8808169a;
LAB_880814c4:
  uVar1 = uStack000001b4;
  iVar2 = FUN_88081860();
  if ((iVar2 - 0x1200U >> 9 <= uVar1) || (uStack000001bc <= uVar5)) goto LAB_880814ea;
  iVar6 = FUN_88081a00(param_1,uStack000001b4,&uStack000001b8);
  if ((iVar6 != 0) || (iVar6 = FUN_88081b68(uStack000001b4), iVar6 != 0)) goto LAB_88081678;
  uVar5 = uVar5 + 1;
  uStack000001b4 = uStack000001b8;
  goto LAB_880814c4;
LAB_88081614:
  uVar5 = uStack000001b4;
  iVar2 = FUN_88081860();
  if ((iVar2 - 0x1200U >> 9 <= uVar5) || (uStack000001bc <= in_stack_000001d4)) goto LAB_8808163c;
  iVar2 = FUN_88081860();
  if (iVar2 - 0x1200U >> 9 == uVar3) {
    uVar3 = uStack000001b4;
  }
  for (uVar5 = 0; uVar5 < 0x1f0; uVar5 = uVar5 + 1) {
    local_48[uVar5] = (&uStack000001dc)[uVar5];
  }
  iVar6 = FUN_88081b1c(in_stack_000001cc,in_stack_000001d0,in_stack_000001d4,in_stack_000001d8);
  if ((iVar6 != 0) || (iVar6 = FUN_88081a00(param_1,uStack000001b4,&uStack000001b8), iVar6 != 0))
  goto LAB_88081678;
  in_stack_000001d4 = in_stack_000001d4 + 1;
  uStack000001b4 = uStack000001b8;
  goto LAB_88081614;
LAB_880814ea:
  uStack000001bc = (param_2 + 0x1ef) / 0x1f0;
  in_stack_000001cc = 8;
  in_stack_000001d4 = 0;
  in_stack_000001d0 = param_1;
  in_stack_000001d8 = FUN_8805812c(&uStack000001dc);
  iVar2 = FUN_88081860();
  uStack000001b4 = iVar2 - 0x1200U >> 9;
  iVar2 = FUN_88081860();
  uStack000001b8 = iVar2 - 0x1200U >> 9;
  for (; in_stack_000001d4 < uStack000001bc; in_stack_000001d4 = in_stack_000001d4 + 1) {
    iVar6 = FUN_880818a4(param_1,uStack000001b4,&uStack000001b8);
    if (iVar6 != 0) goto LAB_88081678;
    iVar2 = FUN_88081860();
    if (iVar2 - 0x1200U >> 9 == uVar3) {
      uVar3 = uStack000001b8;
    }
    for (uVar5 = 0; uVar5 < 0x1f0; uVar5 = uVar5 + 1) {
      local_48[uVar5] = (&uStack000001dc)[uVar5];
    }
    iVar6 = FUN_88081b1c(in_stack_000001cc,in_stack_000001d0,in_stack_000001d4,in_stack_000001d8);
    if (iVar6 != 0) goto LAB_88081678;
    uStack000001b4 = uStack000001b8;
  }
LAB_8808163c:
  if (uStack000001bc != in_stack_000001d4) {
    iVar6 = 0x401;
    goto LAB_88081644;
  }
  uStack000001c4 = param_1;
  in_stack_000001c8 = param_2;
  if (iVar7 == 0) {
    iVar6 = FUN_88081c98(param_1,param_2);
LAB_88081674:
    if (iVar6 == 0) goto LAB_88081682;
    goto LAB_88081678;
  }
  if (iVar7 == 2) {
    iVar6 = FUN_88081c44(param_1,param_2,_uStack000001b0);
    goto LAB_88081674;
  }
LAB_88081682:
  *puVar4 = param_1;
  puVar4[1] = param_2;
  puVar4[2] = uVar3;
LAB_8808169a:
  FUN_88081810();
LAB_880816a8:
                    /* WARNING: Could not recover jumptable at 0x880816b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880816bc (size 16 bytes)
 * Callees : FUN_88081370@0x88081370
 * -------------------------------------------------------------------------- */
void FUN_880816bc(undefined4 param_1,undefined4 param_2)

{
  FUN_88081370(param_1,param_2,0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880816cc (size 62 bytes)
 * Callees : FUN_88080d8c@0x88080d8c, FUN_880823fc@0x880823fc, FUN_88082680@0x88082680, FUN_880827f0@0x880827f0
 * -------------------------------------------------------------------------- */
void FUN_880816cc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_880823fc();
  if ((iVar1 != 0) || (iVar1 = FUN_880827f0(), iVar1 == 0)) {
    iVar1 = FUN_880823fc();
    if (iVar1 == 0) {
      iVar1 = -0x401;
    }
    else {
      iVar1 = FUN_88082680();
      if (iVar1 == 0) goto LAB_88081704;
    }
  }
  FUN_88080d8c(iVar1);
LAB_88081704:
                    /* WARNING: Could not recover jumptable at 0x88081706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808170c (size 72 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88081732) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8808170c(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  puVar1 = _DAT_8249af64;
  do {
    if (*puVar1 == 0xffffffff) break;
    if (*puVar1 < 0xfffe) {
      iVar2 = iVar2 + ((puVar1[1] + 0x1ef) / 0x1f0) * 0x1f0;
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 2;
  } while (iVar3 != 0x200);
  *param_1 = iVar2;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081758 (size 60 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88081758(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = 0;
  iVar1 = 0;
  do {
    puVar3 = (uint *)(_DAT_8249af64 + iVar2);
    uVar4 = *puVar3;
    if (uVar4 == 0xffffffff) break;
    if ((uVar4 < 0xfffe) && (puVar3[1] != 0)) {
      puVar5 = (uint *)(param_1 + iVar1 * 8);
      *puVar5 = uVar4;
      iVar1 = iVar1 + 1;
      puVar5[1] = puVar3[1];
    }
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0x1000);
  *param_2 = iVar1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081798 (size 48 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88081798(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  puVar1 = _DAT_8249af64;
  do {
    if (*puVar1 == 0xffffffff) break;
    if (*puVar1 < 0xfffe) {
      iVar2 = iVar2 - ((int)(-puVar1[1] | puVar1[1]) >> 0x1f);
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 2;
  } while (iVar3 != 0x200);
  *param_1 = iVar2;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880817cc (size 64 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_880817cc(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = _DAT_8249af64;
  while( true ) {
    if (*piVar2 == -1) {
      return 2;
    }
    if (*piVar2 == param_1) break;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 2;
    if (iVar1 == 0x200) {
      return 2;
    }
  }
  *param_3 = iVar1;
  piVar2 = _DAT_8249af64 + iVar1 * 2;
  *param_2 = *piVar2;
  param_2[1] = piVar2[1];
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081810 (size 24 bytes)
 * Callees : FUN_8200ba10@0x8200ba10
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081810(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_8249af1c != 0) {
    FUN_8200ba10(_DAT_8249af1c & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x88081824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808182c (size 24 bytes)
 * Callees : FUN_8200b7c4@0x8200b7c4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8808182c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_8249af1c != 0) {
    FUN_8200b7c4(_DAT_8249af1c & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x88081840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081848 (size 20 bytes)
 * Callees : FUN_8200e990@0x8200e990
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081848(void)

{
  _DAT_8249af1c = FUN_8200e990(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081860 (size 62 bytes)
 * Callees : FUN_88040fd8@0x88040fd8
 * -------------------------------------------------------------------------- */
void FUN_88081860(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_10;
  undefined4 local_c [2];
  
  local_10 = 0;
  local_c[0] = 0;
  iVar1 = FUN_88040fd8(3);
  if (iVar1 != 0) {
    iVar1 = DAT_8238dcc0 + iVar1 * 0x54;
    (**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar1 + 0x14),&local_10,local_c);
  }
                    /* WARNING: Could not recover jumptable at 0x8808189a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880818a4 (size 208 bytes)
 * Callees : FUN_88081860@0x88081860
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880818a4(undefined4 param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88081860();
  *param_3 = iVar1 - 0x1200U >> 9;
  iVar1 = FUN_88081860();
  uVar3 = 0;
  if (param_2 < iVar1 - 0x1200U >> 9) {
    uVar3 = param_2;
  }
  iVar1 = uVar3 << 3;
  do {
    iVar2 = FUN_88081860();
    if (iVar2 - 0x1200U >> 9 <= uVar3) {
LAB_88081950:
      FUN_88081860();
                    /* WARNING: Could not recover jumptable at 0x88081970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (*(int *)(_DAT_8249af68 + iVar1) + 2U < 2) {
      iVar2 = FUN_88081860();
      if (param_2 < iVar2 - 0x1200U >> 9) {
        *(uint *)(_DAT_8249af68 + param_2 * 8 + 4) = uVar3;
      }
      *(undefined4 *)(_DAT_8249af68 + iVar1) = param_1;
      iVar1 = _DAT_8249af68 + iVar1;
      iVar2 = FUN_88081860();
      *(uint *)(iVar1 + 4) = iVar2 - 0x1200U >> 9;
      *param_3 = uVar3;
      goto LAB_88081950;
    }
    uVar3 = uVar3 + 1;
    iVar1 = iVar1 + 8;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88081978 (size 130 bytes)
 * Callees : FUN_88081860@0x88081860
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081978(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_88081860();
  uVar3 = iVar1 - 0x1200U >> 9;
  *param_2 = 0;
  uVar4 = 0;
  do {
    iVar1 = FUN_88081860();
    if (iVar1 - 0x1200U >> 9 <= uVar4) {
LAB_880819c6:
      iVar1 = 0;
      while( true ) {
        iVar2 = FUN_88081860();
        if (iVar2 - 0x1200U >> 9 <= uVar3) break;
        uVar3 = *(uint *)(_DAT_8249af68 + uVar3 * 8 + 4);
        iVar1 = iVar1 + 1;
      }
      *param_2 = iVar1;
                    /* WARNING: Could not recover jumptable at 0x880819f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    iVar1 = *(int *)(_DAT_8249af68 + uVar4 * 8);
    if (iVar1 == -1) goto LAB_880819c6;
    if (iVar1 == param_1) {
      uVar3 = uVar4;
      goto LAB_880819c6;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88081a00 (size 90 bytes)
 * Callees : FUN_88081860@0x88081860
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88081a00(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_88081860();
  *param_3 = iVar1 - 0x1200U >> 9;
  iVar1 = FUN_88081860();
  if (param_2 < iVar1 - 0x1200U >> 9) {
    piVar3 = (int *)(_DAT_8249af68 + param_2 * 8);
    uVar2 = 0;
    if (param_1 == *piVar3) {
      uVar2 = 0;
      *param_3 = piVar3[1];
    }
  }
  else {
    uVar2 = 0xfffffc00;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081a60 (size 110 bytes)
 * Callees : FUN_88081860@0x88081860
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_88081a60(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_88081860();
  *param_2 = iVar1 - 0x1200U >> 9;
  uVar3 = 0;
  do {
    iVar1 = FUN_88081860();
    if (iVar1 - 0x1200U >> 9 <= uVar3) {
LAB_88081aac:
      iVar1 = FUN_88081860();
      uVar2 = 0;
      if (uVar3 == iVar1 - 0x1200U >> 9) {
        uVar2 = 0xfffffc00;
      }
                    /* WARNING: Treating indirect jump as return */
      return uVar2;
    }
    iVar1 = *(int *)(_DAT_8249af68 + uVar3 * 8);
    if (iVar1 == -1) goto LAB_88081aac;
    if (iVar1 == param_1) {
      *param_2 = uVar3;
      goto LAB_88081aac;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x88081ad4 (size 72 bytes)
 * Callees : FUN_88040fd8@0x88040fd8, FUN_880410d0@0x880410d0
 * -------------------------------------------------------------------------- */
int FUN_88081ad4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18 [3];
  
  local_18[0] = 0;
  iVar1 = FUN_88040fd8(3);
  iVar3 = 0;
  if (iVar1 == 0) {
    iVar2 = -0x3f3;
  }
  else {
    do {
      iVar2 = FUN_880410d0(iVar1,param_1,param_2,param_3,local_18);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 3);
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081b1c (size 76 bytes)
 * Callees : FUN_88081860@0x88081860, FUN_88081ad4@0x88081ad4
 * -------------------------------------------------------------------------- */
undefined4 FUN_88081b1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint in_stack_00000200;
  
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  iVar1 = FUN_88081860();
  if (in_stack_00000200 < iVar1 - 0x1200U >> 9) {
    iVar1 = FUN_88081ad4((in_stack_00000200 + 9) * 0x200,&local_res0,0x200);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xfffffc0e;
    }
  }
  else {
    uVar2 = 0xfffffc0a;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081b68 (size 8 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_88081b68(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_408 [496];
  int iStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [500];
  
  FUN_88053698(auStack_200,0xff,0x1f0);
  uStack_210 = 2;
  uStack_208 = 0xfffffffe;
  uStack_20c = 0xfffffffe;
  uStack_204 = 0;
  iStack_218 = param_1;
  for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
    auStack_408[uVar1] = auStack_200[uVar1];
  }
  iVar2 = FUN_88081b1c(2,0xfffffffe,0xfffffffe,0);
  if (iVar2 == 0) {
    *(undefined4 *)(_DAT_8249af68 + param_1 * 8) = 0xfffffffe;
    iVar4 = _DAT_8249af68 + param_1 * 8;
    iVar3 = FUN_88081860();
    *(uint *)(iVar4 + 4) = iVar3 - 0x1200U >> 9;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081b70 (size 120 bytes)
 * Callees : FUN_88053698@0x88053698, FUN_88081860@0x88081860, FUN_88081b1c@0x88081b1c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081b70(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack00000200;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_8 [8];
  
  FUN_88053698(&uStack00000200,0xff,0x1f0);
  for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
    local_8[uVar1] = (&uStack00000200)[uVar1];
  }
  iVar2 = FUN_88081b1c(2,0xfffffffe,0xfffffffe,0);
  if (iVar2 == 0) {
    *(undefined4 *)(_DAT_8249af68 + param_1 * 8) = 0xfffffffe;
    iVar3 = _DAT_8249af68 + param_1 * 8;
    iVar2 = FUN_88081860();
    *(uint *)(iVar3 + 4) = iVar2 - 0x1200U >> 9;
  }
                    /* WARNING: Could not recover jumptable at 0x88081be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081bec (size 84 bytes)
 * Callees : FUN_88081ad4@0x88081ad4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081bec(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = _DAT_8249af64;
  if (param_1 < 0x200) {
    local_18 = 0xfffffffe;
    local_14 = 0;
    iVar2 = FUN_88081ad4((param_1 + 0x40) * 8,&local_18,8);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(iVar1 + param_1 * 8);
      *puVar3 = local_18;
      puVar3[1] = local_14;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88081c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081c44 (size 78 bytes)
 * Callees : FUN_88081ad4@0x88081ad4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081c44(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_res0;
  undefined4 local_res4;
  
  iVar1 = _DAT_8249af64;
  local_res0 = param_1;
  local_res4 = param_2;
  if ((param_3 < 0x200) && (iVar2 = FUN_88081ad4((param_3 + 0x40) * 8,&local_res0,8), iVar2 == 0)) {
    puVar3 = (undefined4 *)(iVar1 + param_3 * 8);
    *puVar3 = local_res0;
    puVar3[1] = local_res4;
  }
                    /* WARNING: Could not recover jumptable at 0x88081c8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081c98 (size 92 bytes)
 * Callees : FUN_88081ad4@0x88081ad4
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88081c98(uint param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_res0;
  uint local_res4;
  
  puVar1 = _DAT_8249af64;
  iVar4 = 0;
  puVar2 = _DAT_8249af64;
  do {
    local_res0 = param_1;
    local_res4 = param_2;
    if (0xfffd < *puVar2) {
      iVar3 = FUN_88081ad4((iVar4 + 0x40) * 8,&local_res0,8);
      if (iVar3 == 0) {
        puVar1[iVar4 * 2] = local_res0;
        (puVar1 + iVar4 * 2)[1] = local_res4;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar4 != 0x200);
                    /* WARNING: Could not recover jumptable at 0x88081cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081cf8 (size 38 bytes)
 * Callees : FUN_88081ad4@0x88081ad4
 * -------------------------------------------------------------------------- */
undefined4 FUN_88081cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  iVar1 = FUN_88081ad4(0,&local_res0,0x40);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffc0e;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081d20 (size 62 bytes)
 * Callees : FUN_88040fd8@0x88040fd8, FUN_8804129c@0x8804129c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88081d20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];
  undefined4 local_18;
  
  local_20[0] = 0;
  local_18 = param_1;
  iVar1 = FUN_88040fd8(3);
  if (iVar1 == 0) {
    uVar2 = 0xfffffc0d;
  }
  else {
    uVar2 = FUN_8804129c(iVar1,local_18,param_2,param_3,local_20);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081d60 (size 74 bytes)
 * Callees : FUN_88081860@0x88081860, FUN_88081d20@0x88081d20
 * -------------------------------------------------------------------------- */
undefined4 FUN_88081d60(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_88081860();
  if (param_2 < iVar1 - 0x1200U >> 9) {
    iVar1 = FUN_88081d20((param_2 + 9) * 0x200,param_1,0x200);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xfffffc0f;
    }
  }
  else {
    uVar2 = 0xfffffc0a;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081dac (size 200 bytes)
 * Callees : FUN_8805812c@0x8805812c, FUN_88081860@0x88081860, FUN_88081978@0x88081978, FUN_88081a00@0x88081a00, FUN_88081a60@0x88081a60, FUN_88081d60@0x88081d60
 * -------------------------------------------------------------------------- */
void FUN_88081dac(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint local_res4 [3];
  uint local_220;
  uint local_21c;
  int local_218;
  int local_214;
  uint local_210;
  int local_20c;
  undefined1 auStack_208 [496];
  uint local_18;
  uint local_14;
  
  local_res4[0] = param_2;
  iVar1 = FUN_88081860();
  local_220 = iVar1 - 0x1200U >> 9;
  iVar1 = FUN_88081860();
  local_21c = iVar1 - 0x1200U >> 9;
  iVar1 = FUN_88081978(param_1,local_res4);
  if (iVar1 == 0) {
    iVar1 = FUN_88081a60(param_1,&local_220);
    uVar2 = 0;
    if (iVar1 == 0) {
      while( true ) {
        local_14 = local_220;
        iVar1 = FUN_88081860();
        if ((((iVar1 - 0x1200U >> 9 <= local_14) || (local_res4[0] <= uVar2)) ||
            (iVar1 = FUN_88081d60(&local_218,local_220), iVar1 != 0)) ||
           ((((local_214 != param_1 || (local_18 = local_210, uVar2 != local_210)) ||
             ((local_218 != 8 && (local_218 != 4)))) ||
            (iVar1 = FUN_8805812c(auStack_208,0x1f0), iVar1 != local_20c)))) break;
        iVar1 = FUN_88081860();
        local_21c = iVar1 - 0x1200U >> 9;
        iVar1 = FUN_88081a00(param_1,local_220,&local_21c);
        if (iVar1 != 0) break;
        uVar2 = local_18 + 1;
        local_220 = local_21c;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88081e70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88081e74 (size 462 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_88081860@0x88081860, FUN_88081a00@0x88081a00, FUN_88081d60@0x88081d60
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88081eb4) */
/* WARNING: Removing unreachable block (ram,0x88081f1e) */

void FUN_88081e74(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_230;
  uint local_22c [4];
  undefined1 auStack_21c [500];
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  uVar3 = local_24;
  if ((((param_1 != 0) && (param_2 < 0xfffe)) && (param_5 != 0)) &&
     (uVar1 = *(uint *)(param_1 + 4), param_3 < uVar1)) {
    if (uVar1 < param_4 + param_3) {
      param_4 = uVar1 - param_3;
    }
    local_20 = param_3 / 0x1f0;
    local_24 = *(uint *)(param_1 + 8);
    for (uVar1 = 0;
        (iVar2 = FUN_88081860(), uVar4 = local_24, local_24 < iVar2 - 0x1200U >> 9 &&
        (uVar1 != local_20)); uVar1 = uVar1 + 1) {
      iVar2 = FUN_88081860();
      local_230 = iVar2 - 0x1200U >> 9;
      iVar2 = FUN_88081a00(param_2,local_24,&local_230);
      uVar3 = local_24;
      if (iVar2 != 0) goto LAB_88082038;
      local_24 = local_230;
    }
    iVar2 = FUN_88081860();
    uVar3 = local_24;
    if (uVar4 < iVar2 - 0x1200U >> 9) {
      uVar3 = 0;
      if (param_3 % 0x1f0 != 0) {
        local_1c = 0x1f0;
        local_18 = param_3 % 0x1f0;
        iVar2 = FUN_88081d60(local_22c,local_24);
        uVar3 = local_24;
        if ((iVar2 != 0) || ((local_22c[0] & 0xc) == 0)) goto LAB_88082038;
        if (param_4 + local_18 < 0x1f1) {
          FUN_88053664(param_5,auStack_21c + local_18,param_4);
          local_1c = param_4;
        }
        else {
          FUN_88053664(param_5,auStack_21c + local_18,local_1c - local_18);
          local_1c = 0x1f0 - local_18;
        }
        iVar2 = FUN_88081860();
        local_230 = iVar2 - 0x1200U >> 9;
        iVar2 = FUN_88081a00(param_2,local_24,&local_230);
        uVar3 = local_24;
        if (iVar2 != 0) goto LAB_88082038;
        uVar3 = local_1c;
        uVar4 = local_230;
      }
      local_24 = uVar3;
      local_28 = param_5 + local_24;
      while (uVar3 = local_24 + 0x1f0, uVar3 <= param_4) {
        local_24 = uVar3;
        iVar2 = FUN_88081860();
        uVar3 = local_24;
        if (((iVar2 - 0x1200U >> 9 <= uVar4) ||
            (iVar2 = FUN_88081d60(local_22c,uVar4), uVar3 = local_24, iVar2 != 0)) ||
           ((local_22c[0] & 0xc) == 0)) goto LAB_88082038;
        FUN_88053664(local_28,auStack_21c,0x1f0);
        iVar2 = FUN_88081a00(param_2,uVar4,&local_230);
        local_28 = local_28 + 0x1f0;
        uVar3 = local_24;
        if (iVar2 != 0) goto LAB_88082038;
        uVar4 = local_230;
      }
      if (((local_24 < param_4) &&
          (local_1c = local_24, local_24 = uVar3, iVar2 = FUN_88081860(), uVar3 = local_24,
          uVar4 < iVar2 - 0x1200U >> 9)) &&
         ((iVar2 = FUN_88081d60(local_22c,uVar4), uVar3 = local_24, iVar2 == 0 &&
          ((local_22c[0] & 0xc) != 0)))) {
        FUN_88053664(param_5 + local_1c,auStack_21c,param_4 - local_1c);
        uVar3 = local_24;
      }
    }
  }
LAB_88082038:
  local_24 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x8808203e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88082044 (size 8 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8808212c) */
/* WARNING: Removing unreachable block (ram,0x88082092) */
/* WARNING: Removing unreachable block (ram,0x88082378) */
/* WARNING: Removing unreachable block (ram,0x880822f2) */

void FUN_88082044(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_438 [496];
  uint uStack_248;
  uint uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined4 uStack_230;
  undefined4 auStack_22c [125];
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  
  if ((((param_1 != (undefined4 *)0x0) && (param_2 < 0xfffe)) && (param_5 != 0)) &&
     (uVar1 = param_1[1], param_3 < uVar1)) {
    if (uVar1 < param_4 + param_3) {
      param_4 = uVar1 - param_3;
    }
    uStack_34 = param_3 / 0x1f0;
    uStack_30 = param_1[2];
    uStack_28 = 0;
    while ((iVar2 = FUN_88081860(), uStack_30 < iVar2 - 0x1200U >> 9 && (uStack_28 != uStack_34))) {
      iVar2 = FUN_88081860();
      uStack_240 = iVar2 - 0x1200U >> 9;
      iVar2 = FUN_88081a00(param_2,uStack_30,&uStack_240);
      if (iVar2 != 0) goto LAB_880823cc;
      uStack_30 = uStack_240;
      uStack_28 = uStack_28 + 1;
    }
    uStack_24 = uStack_28;
    uStack_34 = uStack_30;
    iVar2 = FUN_88081860();
    if (uStack_34 < iVar2 - 0x1200U >> 9) {
      if ((undefined4 *)(param_3 % 0x1f0) == (undefined4 *)0x0) {
        uStack_2c = 0;
        uStack_38 = param_3;
      }
      else {
        puStack_1c = &uStack_23c;
        iStack_20 = 0x1f0;
        puStack_18 = (undefined4 *)(param_3 % 0x1f0);
        iVar2 = FUN_88081d60(puStack_1c,uStack_30);
        if (iVar2 != 0) goto LAB_880823cc;
        if (param_4 + (int)puStack_18 < 0x1f1) {
          FUN_88053664((int)(puStack_1c + 4) + (int)puStack_18,param_5,param_4);
          uStack_38 = param_4 + param_3;
          uStack_2c = param_4;
        }
        else {
          FUN_88053664((int)(puStack_1c + 4) + (int)puStack_18,param_5,iStack_20 - (int)puStack_18);
          uStack_38 = (param_3 + 0x1f0) - (int)puStack_18;
          uStack_2c = 0x1f0 - (int)puStack_18;
        }
        uStack_238 = *param_1;
        uStack_234 = uStack_28;
        uStack_23c = 8;
        uStack_230 = FUN_8805812c(auStack_22c,0x1f0);
        uStack_248 = uStack_30;
        for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
          auStack_438[uVar1] = *(undefined1 *)((int)auStack_22c + uVar1);
        }
        iVar2 = FUN_88081b1c(uStack_23c,uStack_238,uStack_234,uStack_230);
        if (iVar2 != 0) goto LAB_880823cc;
        iVar2 = FUN_88081860();
        uStack_240 = iVar2 - 0x1200U >> 9;
        iVar2 = FUN_88081a00(param_2,uStack_30,&uStack_240);
        if (iVar2 != 0) goto LAB_880823cc;
        uStack_34 = uStack_240;
      }
      uStack_30 = param_5 + uStack_2c;
      while (uStack_28 = uStack_2c + 0x1f0, uStack_28 <= param_4) {
        iVar2 = FUN_88081860();
        if (iVar2 - 0x1200U >> 9 <= uStack_34) goto LAB_880823cc;
        puStack_18 = auStack_22c;
        FUN_88053664(puStack_18,uStack_30,0x1f0);
        uStack_238 = *param_1;
        uStack_23c = 8;
        uStack_234 = uStack_24;
        uStack_230 = FUN_8805812c(puStack_18,0x1f0);
        uStack_248 = uStack_34;
        for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
          auStack_438[uVar1] = *(undefined1 *)((int)auStack_22c + uVar1);
        }
        iVar2 = FUN_88081b1c(uStack_23c,uStack_238,uStack_234,uStack_230);
        if (iVar2 != 0) goto LAB_880823cc;
        iVar2 = FUN_88081860();
        uStack_240 = iVar2 - 0x1200U >> 9;
        iVar2 = FUN_88081a00(param_2,uStack_34,&uStack_240);
        uStack_30 = uStack_30 + 0x1f0;
        if (iVar2 != 0) goto LAB_880823cc;
        uStack_38 = uStack_38 + 0x1f0;
        uStack_24 = uStack_38 / 0x1f0;
        uStack_34 = uStack_240;
        uStack_2c = uStack_28;
      }
      if ((uStack_2c < param_4) && (iVar2 = FUN_88081860(), uStack_34 < iVar2 - 0x1200U >> 9)) {
        puStack_18 = &uStack_23c;
        iVar2 = FUN_88081d60(puStack_18,uStack_34);
        if (iVar2 == 0) {
          puStack_18 = puStack_18 + 4;
          FUN_88053664(puStack_18,param_5 + uStack_2c,param_4 - uStack_2c);
          uStack_238 = *param_1;
          uStack_234 = uStack_38 / 0x1f0;
          uStack_23c = 8;
          uStack_230 = FUN_8805812c(puStack_18);
          uStack_248 = uStack_34;
          for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
            auStack_438[uVar1] = *(undefined1 *)((int)auStack_22c + uVar1);
          }
          FUN_88081b1c(uStack_23c,uStack_238,uStack_234,uStack_230);
        }
      }
    }
  }
LAB_880823cc:
                    /* WARNING: Could not recover jumptable at 0x880823d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808204c (size 912 bytes)
 * Callees : FUN_88053664@0x88053664, FUN_8805812c@0x8805812c, FUN_88081860@0x88081860, FUN_88081a00@0x88081a00, FUN_88081b1c@0x88081b1c, FUN_88081d60@0x88081d60
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8808212c) */
/* WARNING: Removing unreachable block (ram,0x88082092) */
/* WARNING: Removing unreachable block (ram,0x88082378) */
/* WARNING: Removing unreachable block (ram,0x880822f2) */

void FUN_8808204c(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack000001c0;
  undefined4 uStack000001c4;
  undefined4 in_stack_000001c8;
  uint in_stack_000001cc;
  undefined4 in_stack_000001d0;
  undefined1 uStack000001d4;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000410;
  undefined1 local_38 [56];
  
  if ((((param_1 != (undefined4 *)0x0) && (param_2 < 0xfffe)) && (in_stack_00000410 != 0)) &&
     (uVar1 = param_1[1], param_3 < uVar1)) {
    if (uVar1 < param_4 + param_3) {
      param_4 = uVar1 - param_3;
    }
    uVar1 = param_1[2];
    for (uVar5 = 0;
        (iVar2 = FUN_88081860(), uVar1 < iVar2 - 0x1200U >> 9 && (uVar5 != param_3 / 0x1f0));
        uVar5 = uVar5 + 1) {
      iVar2 = FUN_88081860();
      uStack000001c0 = iVar2 - 0x1200U >> 9;
      iVar2 = FUN_88081a00(param_2,uVar1,&uStack000001c0);
      if (iVar2 != 0) goto LAB_880823cc;
      uVar1 = uStack000001c0;
    }
    iVar2 = FUN_88081860();
    if (uVar1 < iVar2 - 0x1200U >> 9) {
      uVar6 = param_3 % 0x1f0;
      if (uVar6 == 0) {
        uVar6 = 0;
      }
      else {
        iVar2 = FUN_88081d60(&uStack000001c4,uVar1);
        if (iVar2 != 0) goto LAB_880823cc;
        if (param_4 + uVar6 < 0x1f1) {
          FUN_88053664(&uStack000001d4 + uVar6,in_stack_00000410,param_4);
          param_3 = param_4 + param_3;
          uVar6 = param_4;
        }
        else {
          FUN_88053664(&uStack000001d4 + uVar6,in_stack_00000410,0x1f0 - uVar6);
          param_3 = (param_3 + 0x1f0) - uVar6;
          uVar6 = 0x1f0 - uVar6;
        }
        in_stack_000001c8 = *param_1;
        uStack000001c4 = 8;
        in_stack_000001cc = uVar5;
        in_stack_000001d0 = FUN_8805812c(&uStack000001d4,0x1f0);
        for (uVar3 = 0; uVar3 < 0x1f0; uVar3 = uVar3 + 1) {
          local_38[uVar3] = (&uStack000001d4)[uVar3];
        }
        iVar2 = FUN_88081b1c(uStack000001c4,in_stack_000001c8,in_stack_000001cc,in_stack_000001d0);
        if (iVar2 != 0) goto LAB_880823cc;
        iVar2 = FUN_88081860();
        uStack000001c0 = iVar2 - 0x1200U >> 9;
        iVar2 = FUN_88081a00(param_2,uVar1,&uStack000001c0);
        if (iVar2 != 0) goto LAB_880823cc;
        uVar1 = uStack000001c0;
      }
      iVar2 = in_stack_00000410 + uVar6;
      while (uVar6 + 0x1f0 <= param_4) {
        iVar4 = FUN_88081860();
        if (iVar4 - 0x1200U >> 9 <= uVar1) goto LAB_880823cc;
        FUN_88053664(&uStack000001d4,iVar2,0x1f0);
        in_stack_000001c8 = *param_1;
        uStack000001c4 = 8;
        in_stack_000001cc = uVar5;
        in_stack_000001d0 = FUN_8805812c(&uStack000001d4,0x1f0);
        for (uVar5 = 0; uVar5 < 0x1f0; uVar5 = uVar5 + 1) {
          local_38[uVar5] = (&uStack000001d4)[uVar5];
        }
        iVar4 = FUN_88081b1c(uStack000001c4,in_stack_000001c8,in_stack_000001cc,in_stack_000001d0);
        if (iVar4 != 0) goto LAB_880823cc;
        iVar4 = FUN_88081860();
        uStack000001c0 = iVar4 - 0x1200U >> 9;
        iVar4 = FUN_88081a00(param_2,uVar1,&uStack000001c0);
        iVar2 = iVar2 + 0x1f0;
        if (iVar4 != 0) goto LAB_880823cc;
        param_3 = param_3 + 0x1f0;
        uVar5 = param_3 / 0x1f0;
        uVar1 = uStack000001c0;
        uVar6 = uVar6 + 0x1f0;
      }
      if (((uVar6 < param_4) && (iVar2 = FUN_88081860(), uVar1 < iVar2 - 0x1200U >> 9)) &&
         (iVar2 = FUN_88081d60(&uStack000001c4,uVar1), iVar2 == 0)) {
        FUN_88053664(&uStack000001d4,in_stack_00000410 + uVar6,param_4 - uVar6);
        in_stack_000001c8 = *param_1;
        in_stack_000001cc = param_3 / 0x1f0;
        uStack000001c4 = 8;
        in_stack_000001d0 = FUN_8805812c(&uStack000001d4);
        for (uVar1 = 0; uVar1 < 0x1f0; uVar1 = uVar1 + 1) {
          local_38[uVar1] = (&uStack000001d4)[uVar1];
        }
        FUN_88081b1c(uStack000001c4,in_stack_000001c8,in_stack_000001cc,in_stack_000001d0);
      }
    }
  }
LAB_880823cc:
                    /* WARNING: Could not recover jumptable at 0x880823d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880823dc (size 30 bytes)
 * Callees : FUN_88081d20@0x88081d20
 * -------------------------------------------------------------------------- */
undefined4 FUN_880823dc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_88081d20(0,param_1,0x40);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffc0f;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880823fc (size 150 bytes)
 * Callees : FUN_8805812c@0x8805812c, FUN_88081860@0x88081860, FUN_880823dc@0x880823dc
 * -------------------------------------------------------------------------- */
undefined4 FUN_880823fc(void)

{
  int iVar1;
  int iVar2;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  
  iVar1 = FUN_880823dc(&local_48);
  if (iVar1 == 0) {
    iVar1 = FUN_8805812c(&local_48,0x28);
    if ((((((local_48 == -0x5533eede) && (local_44 == 0x20111122)) &&
          (iVar2 = FUN_88081860(), iVar2 == local_40)) && ((local_3c == 0 && (local_38 == 0x40))))
        && ((local_34 == 0x200 && ((local_30 == 0x1000 && (local_2c == 0x1200)))))) &&
       ((local_28 == 0x200 &&
        ((iVar2 = FUN_88081860(), iVar2 - 0x1200U >> 9 == local_24 && (iVar1 == local_20)))))) {
      return 1;
    }
    FUN_88081860();
    FUN_88081860();
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x8808249c (size 480 bytes)
 * Strings : nvram scan nr:malloc(0x%x) psNRC failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88081860@0x88081860, FUN_88081d60@0x88081d60
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8808256a) */

void FUN_8808249c(uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  int local_238;
  uint local_234;
  uint local_230;
  uint *local_38;
  uint *local_34;
  uint local_30;
  undefined4 local_2c;
  uint *local_28;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  local_18 = (uint *)((int)param_3 << 3);
  puVar1 = (uint *)FUN_88040234(local_18);
  if (puVar1 == (uint *)0x0) {
    FUN_82006e60("nvram scan nr:malloc(0x%x) psNRC failed.",local_18);
    local_2c = 0xfffffc05;
  }
  else {
    puVar6 = param_4;
    puVar4 = puVar1;
    for (puVar5 = (uint *)0x0; puVar5 < param_3; puVar5 = (uint *)((int)puVar5 + 1)) {
      *puVar6 = 0xfffffffe;
      puVar6[1] = 0xfffffffe;
      *puVar4 = 0xfffffffe;
      puVar4[1] = 0xfffffffe;
      puVar6 = puVar6 + 2;
      puVar4 = puVar4 + 2;
    }
    puVar4 = (uint *)0x0;
    puVar6 = puVar1;
    while (puVar4 < param_3) {
      local_1c = puVar6;
      local_14 = puVar4;
      iVar2 = FUN_88081d60(&local_238,puVar4);
      if (iVar2 != 0) {
        local_2c = 0xfffffc0f;
        goto LAB_8808253e;
      }
      if (local_238 == 1) {
        if (local_234 == 0xffffffff) break;
      }
      else if ((local_238 == 8) && (local_234 < 0xfffe)) {
        *local_1c = local_234;
        local_1c[1] = local_230;
      }
      puVar6 = local_1c + 2;
      puVar4 = (uint *)((int)local_14 + 1);
    }
    local_2c = 0;
LAB_8808253e:
    local_30 = 0;
    local_28 = param_4;
    local_20 = puVar1;
    for (local_38 = param_2; (local_30 < param_1 && (*local_38 != 0xffffffff));
        local_38 = local_38 + 2) {
      if (*local_38 < 0xfffe) {
        local_24 = (local_38[1] + 0x1ef) / 0x1f0;
        iVar2 = FUN_88081860();
        puVar6 = (uint *)(iVar2 - 0x1200U >> 9);
        local_34 = local_28;
        uVar7 = 0;
        puVar5 = (uint *)0x0;
        puVar1 = local_20;
        puVar4 = puVar6;
        while ((puVar5 < param_3 && (uVar3 = *puVar1, uVar3 != 0xffffffff))) {
          if ((uVar3 < 0xfffe) && ((uVar3 == *local_38 && (puVar1[1] == uVar7)))) {
            local_1c = puVar6;
            local_18 = puVar4;
            local_14 = puVar1;
            iVar2 = FUN_88081860();
            if (local_1c < (uint *)(iVar2 - 0x1200U >> 9)) {
              local_28[(int)local_1c * 2 + 1] = (uint)puVar5;
            }
            *local_34 = *local_14;
            iVar2 = FUN_88081860();
            local_34[1] = iVar2 - 0x1200U >> 9;
            iVar2 = FUN_88081860();
            puVar4 = local_18;
            if ((uint *)(iVar2 - 0x1200U >> 9) == local_18) {
              puVar4 = puVar5;
            }
            uVar7 = uVar7 + 1;
            puVar1 = local_14;
            puVar6 = puVar5;
          }
          local_34 = local_34 + 2;
          puVar1 = puVar1 + 2;
          if (uVar7 == local_24) goto LAB_88082652;
          puVar5 = (uint *)((int)puVar5 + 1);
        }
        if (uVar7 != local_24) {
          while (iVar2 = FUN_88081860(), puVar4 < (uint *)(iVar2 - 0x1200U >> 9)) {
            puVar1 = local_28 + (int)puVar4 * 2;
            *puVar1 = 0xfffffffe;
            puVar4 = (uint *)puVar1[1];
            iVar2 = FUN_88081860();
            puVar1[1] = iVar2 - 0x1200U >> 9;
          }
          *local_38 = 0xfffffffe;
        }
      }
LAB_88082652:
      local_30 = local_30 + 1;
    }
    FUN_88040118(local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x88082678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88082680 (size 348 bytes)
 * Strings : nvram_init_global:malloc(0x%x) psNInfo failed. | nvram_init_global:malloc(0x%x) psNDT failed. | nvram_init_global:malloc(0x%x) psRef failed.
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88081848@0x88081848, FUN_88081860@0x88081860, FUN_88081d20@0x88081d20, FUN_880823dc@0x880823dc
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_88082680(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_58 [64];
  undefined4 *local_18;
  int local_14;
  
  iVar1 = FUN_88081860();
  if (iVar1 == 0) {
    local_14 = -0x3fe;
  }
  else {
    local_14 = FUN_880823dc(auStack_58);
    if (local_14 == 0) {
      FUN_81e035c0(0x8249af20,auStack_58,0x40);
      puVar2 = (undefined4 *)FUN_88040234(0x180);
      local_18 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_82006e60("nvram_init_global:malloc(0x%x) psNInfo failed.",0x180);
        local_14 = -0x3fb;
      }
      else {
        puVar3 = puVar2 + 0x60;
        do {
          *puVar2 = 0xffffffff;
          puVar2[1] = 0;
          iVar1 = FUN_88081860();
          puVar2[2] = iVar1 - 0x1200U >> 9;
          puVar2 = puVar2 + 3;
        } while (puVar2 != puVar3);
        _DAT_8249af60 = local_18;
        puVar2 = (undefined4 *)FUN_88040234(0x1000);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = 0;
          FUN_82006e60("nvram_init_global:malloc(0x%x) psNDT failed.",0x1000);
          local_14 = -0x3fb;
        }
        else {
          puVar3 = puVar2;
          do {
            *puVar3 = 0xffffffff;
            puVar3[1] = 0;
            puVar3 = puVar3 + 2;
          } while (puVar3 != puVar2 + 0x400);
          local_14 = FUN_88081d20(0x200,puVar2,0x1000);
          if (local_14 == 0) {
            _DAT_8249af64 = puVar2;
            iVar1 = FUN_88081860();
            iVar1 = FUN_88040234((iVar1 - 0x1200U >> 9) << 3);
            if (iVar1 == 0) {
              iVar4 = FUN_88081860();
              FUN_82006e60("nvram_init_global:malloc(0x%x) psRef failed.",
                           (iVar4 - 0x1200U >> 9) << 3);
              local_14 = -0x3fb;
            }
            else {
              iVar4 = FUN_88081860();
              local_14 = FUN_8808249c(0x200,puVar2,iVar4 - 0x1200U >> 9,iVar1);
              if (local_14 == 0) {
                _DAT_8249af68 = iVar1;
                FUN_88081848();
                _DAT_8249af18 = 1;
                return local_14;
              }
            }
          }
          else {
            iVar1 = 0;
          }
        }
        FUN_88040118(local_18);
        if (puVar2 != (undefined4 *)0x0) {
          FUN_88040118(puVar2);
        }
        if (iVar1 != 0) {
          FUN_88040118(iVar1);
        }
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return local_14;
}

/* --------------------------------------------------------------------------
 * Address : 0x880827f0 (size 410 bytes)
 * Strings : nvram_format:malloc(0x%x) failed.
 * Callees : FUN_82006e60@0x82006e60, FUN_88040118@0x88040118, FUN_88040234@0x88040234, FUN_88053664@0x88053664, FUN_88053698@0x88053698, FUN_8805812c@0x8805812c, FUN_88081860@0x88081860, FUN_88081ad4@0x88081ad4
 * -------------------------------------------------------------------------- */
void FUN_880827f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_290 [48];
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  int local_254;
  undefined4 local_250;
  undefined4 *local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 *local_240;
  uint local_23c;
  undefined4 local_238;
  undefined1 auStack_234 [20];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 auStack_210 [496];
  undefined4 *local_20;
  uint local_1c;
  int local_18;
  undefined4 *local_14;
  
  iVar1 = FUN_88081860();
  local_1c = iVar1 - 0x1200U >> 9;
  FUN_88053698(auStack_210,0xff,0x1f0);
  local_220 = 1;
  local_218 = 0xfffffffe;
  local_21c = 0xffffffff;
  local_214 = 0;
  puVar2 = (undefined4 *)FUN_88040234(0x2000);
  if (puVar2 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x1;
    puVar2 = &local_220;
  }
  else {
    local_14 = puVar2 + 0x800;
    puVar3 = puVar2;
    do {
      FUN_88053664(puVar3,&local_220,0x200);
      puVar3 = puVar3 + 0x80;
    } while (puVar3 != local_14);
    local_20 = (undefined4 *)0x10;
  }
  uVar5 = 0;
  do {
    if (local_1c <= uVar5) {
      if (local_20 == (undefined4 *)0x10) {
        FUN_88040118(puVar2);
        puVar2 = (undefined4 *)0x0;
      }
      puVar3 = (undefined4 *)FUN_88040234(0x1000);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_82006e60("nvram_format:malloc(0x%x) failed.",0x1000);
        iVar1 = 0x3fb;
LAB_8808295e:
        iVar1 = -iVar1;
      }
      else {
        puVar4 = puVar3;
        do {
          *puVar4 = 0xffffffff;
          puVar4[1] = 0;
          puVar4 = puVar4 + 2;
        } while (puVar4 != puVar3 + 0x400);
        local_14 = (undefined4 *)0x200;
        local_18 = FUN_88081ad4(0x200,puVar3,0x1000);
        if (local_18 == 0) {
          local_260 = 0xaacc1122;
          local_25c = 0x20111122;
          local_258 = FUN_88081860();
          local_250 = 0x40;
          local_248 = 0x1000;
          local_254 = local_18;
          local_24c = local_14;
          local_244 = 0x1200;
          local_240 = local_14;
          iVar1 = FUN_88081860();
          local_23c = iVar1 - 0x1200U >> 9;
          FUN_88053698(auStack_234,0,0x14);
          local_238 = FUN_8805812c(&local_260,0x28);
          for (uVar5 = 0; uVar5 < 0x30; uVar5 = uVar5 + 1) {
            local_290[uVar5] = auStack_234[uVar5 - 0x1c];
          }
          local_18 = FUN_88081cf8(local_260,local_25c,local_258,local_254);
        }
        FUN_88040118(puVar3);
        iVar1 = local_18;
      }
      if ((local_20 == (undefined4 *)0x10) && (puVar2 != (undefined4 *)0x0)) {
        local_18 = iVar1;
        FUN_88040118(puVar2);
      }
                    /* WARNING: Could not recover jumptable at 0x8808297a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    local_14 = (undefined4 *)(local_1c - uVar5);
    if (uVar5 + (int)local_20 <= local_1c) {
      local_14 = local_20;
    }
    iVar1 = FUN_88081ad4((uVar5 + 9) * 0x200,puVar2,(int)local_14 << 9);
    if (iVar1 != 0) {
      iVar1 = 0x3f2;
      goto LAB_8808295e;
    }
    uVar5 = uVar5 + (int)local_14;
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880829e8 (size 16 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880829e8(undefined4 *param_1)

{
  *param_1 = _DAT_a249af6c;
  param_1[1] = _DAT_a249af70;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88082a00 (size 16 bytes)
 * Callees : FUN_88038150@0x88038150
 * -------------------------------------------------------------------------- */
void FUN_88082a00(void)

{
  FUN_88038150();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88082a10 (size 232 bytes)
 * Callees : FUN_88037f30@0x88037f30, FUN_88037f88@0x88037f88, FUN_88037f94@0x88037f94, FUN_88038024@0x88038024
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_88082a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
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
  undefined4 local_18;
  undefined2 *local_14;
  
  local_18 = param_1;
  puVar1 = (undefined4 *)FUN_88037f88(0x2400);
  local_14 = (undefined2 *)FUN_88037f88(0x2406);
  local_34 = 0x98c;
  local_38 = &DAT_880ce5e0;
  local_30 = 0;
  local_2e = 0;
  local_2c = 0;
  local_2a = 0;
  local_24 = local_24 & 0xfa |
             (byte)((byte)((uint)-param_4 >> 0x18) | (byte)((uint)param_4 >> 0x18)) >> 7;
  local_28 = local_28 & 0xc0;
  local_20 = param_4;
  iVar2 = FUN_88038024(&local_38);
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      uVar3 = FUN_88037f94(local_18,0,0,0);
      *puVar1 = uVar3;
      uVar3 = FUN_88037f94(param_3,1,0,0);
      puVar1[1] = uVar3;
      uVar3 = FUN_88037f94(&DAT_8249af6c,1,0,0);
      puVar1[2] = uVar3;
    }
    *local_14 = 0;
    local_14[1] = 0;
    *(undefined4 *)(local_14 + 2) = 0;
    _DAT_8249af6c = 0;
    _DAT_8249af6e = 0;
    _DAT_8249af70 = 0;
    iVar4 = FUN_88037f30(2);
    if (iVar4 == 2) {
      iVar2 = 2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88082b04 (size 84 bytes)
 * -------------------------------------------------------------------------- */
int FUN_88082b04(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar2 = 0;
  do {
    if (param_2 <= iVar4) {
      return iVar2;
    }
    cVar1 = *param_1;
    iVar3 = (int)cVar1;
    iVar5 = iVar3 + -0x30;
    if ((9 < (byte)(cVar1 - 0x30U)) && (iVar5 = iVar3 + -0x57, 5 < (byte)(cVar1 + 0x9fU))) {
      if (5 < (byte)(cVar1 + 0xbfU)) {
        return iVar2;
      }
      iVar5 = iVar3 + -0x37;
    }
    iVar2 = iVar5 + iVar2 * 0x10;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
  } while( true );
}

