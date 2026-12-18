/*
 * Reconstructed module: firmware_0x8802xxxx.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 115
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x880200a8 (size 64 bytes)
 * Callees : FUN_8200d738@0x8200d738, FUN_8200f960@0x8200f960
 * -------------------------------------------------------------------------- */
void FUN_880200a8(void)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar2 = &DAT_8237ee2c;
  do {
    if (*piVar2 != 0) {
      iVar1 = FUN_8200f960(*piVar2,0x10);
      if (iVar1 == piVar2[1]) {
        (*(code *)*piVar2)();
      }
      else {
        FUN_8200d738(0x400,&DAT_8200f47c);
      }
    }
    piVar2 = piVar2 + 2;
  } while (piVar2 != &DAT_8237ee4c);
                    /* WARNING: Could not recover jumptable at 0x880200e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880200f4 (size 58 bytes)
 * Callees : FUN_8200d3f0@0x8200d3f0, FUN_8200f4a8@0x8200f4a8
 * -------------------------------------------------------------------------- */
void FUN_880200f4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar3 = &DAT_8237e898;
  do {
    if ((*pcVar3 == '\x04') || (*pcVar3 == '\x10')) {
      uVar2 = *(undefined4 *)(pcVar3 + -0x14);
      uVar1 = FUN_8200f4a8(uVar2);
      FUN_8200d3f0(uVar1,uVar2);
    }
    pcVar3 = pcVar3 + 0x18;
  } while (pcVar3 != &DAT_8237ee38);
                    /* WARNING: Could not recover jumptable at 0x8802012a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802013c (size 24 bytes)
 * Callees : FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8802013c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (0x3b < param_3) {
    FUN_8200d738(0xc01400,0x6ab000c);
  }
                    /* WARNING: Could not recover jumptable at 0x88020150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802015c (size 60 bytes)
 * Callees : FUN_8200f5a8@0x8200f5a8
 * -------------------------------------------------------------------------- */
void FUN_8802015c(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = &DAT_8237e884;
  uVar2 = 0;
  while (((*(char *)(puVar1 + 5) == '\x01' || (param_1 < (uint)puVar1[2])) ||
         (puVar1[2] + (uint)*(ushort *)(puVar1[3] + 0xc) * 4 <= param_1))) {
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
    if (uVar2 == 0x3c) {
LAB_88020192:
                    /* WARNING: Could not recover jumptable at 0x88020194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  FUN_8200f5a8(uVar2 & 0xff);
  goto LAB_88020192;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802019c (size 28 bytes)
 * Callees : FUN_8200f5a8@0x8200f5a8
 * -------------------------------------------------------------------------- */
void FUN_8802019c(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_8200f5a8(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0x3c);
                    /* WARNING: Could not recover jumptable at 0x880201b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880201b8 (size 86 bytes)
 * Callees : FUN_8200896c@0x8200896c, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_880201b8(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *DAT_81c03320;
  if (DAT_8237ee26 == 0xff) {
    FUN_8200d738(0x1400,0x6c30004);
  }
  DAT_8237ee29 = 0;
  (&DAT_8237e898)[(uint)DAT_8237ee26 * 0x18] = 0x10;
  FUN_8200896c(&DAT_8237e884 + (uint)DAT_8237ee26 * 6);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x8802020a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802021c (size 128 bytes)
 * Callees : FUN_81c074e8@0x81c074e8, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_8802021c(byte param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = (uint)param_1;
  if (0x3b < uVar4) {
    FUN_8200d738(0xc01400,0x6ab000c,uVar4);
  }
  if (((&DAT_8237e898)[uVar4 * 0x18] & 2) == 0) {
    FUN_8200d738(0x1401400,0x6c30003,(&DAT_8237e898)[uVar4 * 0x18],uVar4);
  }
  iVar1 = uVar4 * 0x18;
  (&DAT_8237e898)[iVar1] = 1;
  (&DAT_8237e899)[iVar1] = 0xff;
  FUN_81c074e8(&DAT_8237e88c + uVar4 * 6);
  (&DAT_8237e88c)[uVar4 * 6] = 0;
  puVar2 = DAT_81c03320;
  uVar3 = *DAT_81c03320;
  (&DAT_8237e89b)[iVar1] = DAT_8237ee24;
  DAT_8237ee25 = DAT_8237ee25 + -1;
  DAT_8237ee24 = param_1;
  *puVar2 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x88020298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880202b4 (size 176 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
uint FUN_880202b4(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = DAT_8237ee24;
  uVar2 = *DAT_81c03320;
  uVar4 = (uint)DAT_8237ee24;
  if (uVar4 == 0xff) {
    FUN_8200d738(0xc01400,0x6c30001,DAT_8237ee25);
  }
  iVar3 = uVar4 * 0x18;
  DAT_8237ee24 = (&DAT_8237e89b)[iVar3];
  DAT_8237ee25 = DAT_8237ee25 + '\x01';
  *DAT_81c03320 = uVar2;
  (&DAT_8237e898)[iVar3] = 2;
  (&DAT_8237e899)[iVar3] = bVar1;
  (&DAT_8237e89a)[iVar3] = 0xff;
  iVar3 = FUN_81c07740((*(ushort *)(param_1 + 0xc) & 0x3fff) << 2,0);
  (&DAT_8237e88c)[uVar4 * 6] = iVar3;
  if (iVar3 == 0) {
    FUN_8200d738(0x1400,0x6c30002);
  }
  (&DAT_8237e890)[uVar4 * 6] = param_1;
  if ((DAT_8237ee27 == 0xff) ||
     (*(byte *)((&DAT_8237e890)[(uint)DAT_8237ee27 * 6] + 0xe) < *(byte *)(param_1 + 0xe))) {
    DAT_8237ee27 = bVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020378 (size 344 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_81e038f0@0x81e038f0, FUN_8200d738@0x8200d738
 * -------------------------------------------------------------------------- */
void FUN_88020378(uint param_1,uint param_2,undefined1 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined1 local_24;
  
  param_2 = param_2 & 0xffff;
  uVar9 = (param_1 & 0xffff) + 0x18 & 0xfffc;
  uVar4 = *DAT_81c03320;
  if (0x1f < DAT_82392330) {
    FUN_8200d738(0x1400,0x6bc0001);
  }
  bVar1 = DAT_82392330;
  uVar6 = (uint)DAT_82392330;
  DAT_82392330 = DAT_82392330 + 1;
  *DAT_81c03320 = uVar4;
  if (0xffff < (int)(uVar9 * param_2)) {
    FUN_8200d738(0x1401400,0x6bc0002,param_1 & 0xffff,param_2);
  }
  (&DAT_823921b4)[uVar6 * 6] = (short)param_1;
  (&DAT_823921b6)[uVar6 * 6] = (short)uVar9;
  local_24 = (undefined1)param_2;
  (&DAT_823921b8)[uVar6 * 0xc] = local_24;
  iVar2 = FUN_81c07740(uVar9 * param_2 & 0xffff,param_3);
  (&DAT_823921b0)[uVar6 * 3] = iVar2;
  (&DAT_823921b9)[uVar6 * 0xc] = 0;
  (&DAT_823921ba)[uVar6 * 6] = 0;
  if (iVar2 == 0) {
    FUN_8200d738(0x1400,0x6bc0003);
  }
  FUN_81e038f0((&DAT_823921b0)[uVar6 * 3],0,uVar9 * param_2);
  iVar2 = 0;
  iVar7 = uVar9 - 1;
  cVar8 = '\0';
  puVar3 = (undefined4 *)0x0;
  uVar5 = 0;
  while( true ) {
    cVar8 = cVar8 + '\x01';
    iVar2 = iVar2 + uVar9;
    iVar7 = iVar7 + uVar9;
    if (param_2 <= uVar5) break;
    puVar3 = (undefined4 *)((&DAT_823921b0)[uVar6 * 3] + (iVar2 - uVar9));
    *puVar3 = 0xffffffff;
    *(undefined2 *)((int)puVar3 + 6) = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *(char *)((int)puVar3 + 10) = cVar8;
    *(char *)((int)puVar3 + 0xb) = (char)uVar5;
    uVar5 = uVar5 + 1;
    *(byte *)((int)puVar3 + 9) = bVar1;
    *(ushort *)(puVar3 + 1) = *(ushort *)(puVar3 + 2) ^ *(ushort *)((int)puVar3 + 10);
    puVar3[3] = 0;
    *(undefined1 *)((&DAT_823921b0)[uVar6 * 3] + (iVar7 - uVar9)) = 0xfd;
  }
  *(undefined1 *)((int)puVar3 + 10) = 0xff;
  *(ushort *)(puVar3 + 1) =
       *(ushort *)((int)puVar3 + 10) ^ *(ushort *)(puVar3 + 2) ^ *(ushort *)((int)puVar3 + 6);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020a60 (size 246 bytes)
 * -------------------------------------------------------------------------- */
undefined4 FUN_88020a60(char param_1,int param_2,short *param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  
  if (DAT_820194c4 != '\x01') {
    uVar3 = (uint)DAT_8238dcb6 << 2;
    iVar5 = (param_2 + 9) * 4;
    uVar3 = ((int)(((*(int *)(*(int *)(DAT_81c08ad4 + 0x10) + iVar5 + 8) >> (uVar3 & 0x1f) & 0xfU) +
                   (int)param_1) * 0x1000000) >> 0x18) << (uVar3 & 0x1f) | DAT_8238dcbc;
    uVar2 = DAT_8238dcb6 + 1;
    DAT_8238dcb6 = (byte)uVar2;
    sVar1 = *(short *)((int)DAT_8238dcb8 + (uVar2 & 0xff) * 2);
    DAT_8238dcbc = uVar3;
    *param_3 = sVar1;
    if (sVar1 != 0) {
      return 1;
    }
    DAT_820194c4 = 1;
    *(uint *)(*(int *)(DAT_81c08ad4 + 0x10) + iVar5 + 8) = uVar3;
    if (*(int *)(DAT_81c08ad4 + 0x24) != 0) {
      *(uint *)(*(int *)(DAT_81c08ad4 + 0x24) + iVar5 + 8) = uVar3;
    }
    return 0;
  }
  if (param_2 == 0) {
    psVar4 = &DAT_820194fc;
    DAT_8238dcb8 = &DAT_820194fc;
  }
  else {
    if (param_2 == 2) {
      psVar4 = &DAT_820194e8;
      DAT_8238dcb8 = &DAT_820194e8;
      *(undefined4 *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x34) = 0x44444444;
      goto LAB_88020b18;
    }
    if (param_2 == 3) {
      psVar4 = &DAT_820194c8;
      DAT_8238dcb8 = &DAT_820194c8;
      *(undefined4 *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x38) = 0x55555555;
      goto LAB_88020b18;
    }
    psVar4 = &DAT_820194dc;
    DAT_8238dcb8 = &DAT_820194dc;
  }
  *(undefined4 *)(*(int *)(DAT_81c08ad4 + 0x10) + (param_2 + 9) * 4 + 8) = 0x33333;
LAB_88020b18:
  DAT_8238dcbc = 0;
  DAT_8238dcb6 = 0;
  DAT_820194c4 = 0;
  *param_3 = *psVar4;
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020bd0 (size 34 bytes)
 * Callees : FUN_8803c0b8@0x8803c0b8
 * -------------------------------------------------------------------------- */
void FUN_88020bd0(void)

{
  if (DAT_8238dcac == '\0') {
    DAT_8238dcac = 1;
    FUN_8803c0b8(&DAT_82010299);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020c0c (size 38 bytes)
 * Callees : FUN_82008014@0x82008014
 * -------------------------------------------------------------------------- */
void FUN_88020c0c(void)

{
  undefined4 in_v0;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  local_f = (undefined1)((uint)in_v0 >> 0x10);
  local_10 = (undefined1)((uint)in_v0 >> 0x18);
  local_e = (undefined1)((uint)in_v0 >> 8);
  local_d = (undefined1)in_v0;
  FUN_82008014(&local_10,4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020c38 (size 108 bytes)
 * Callees : FUN_82007d30@0x82007d30, FUN_8201006c@0x8201006c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88020c38(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *DAT_81c03320;
  iVar2 = FUN_82007d30();
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((param_1 & 7) != 0) {
      FUN_8201006c(0x3f);
      FUN_8201006c(param_2,param_3);
      FUN_8201006c(0x3f,0);
      *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
      return 1;
    }
    FUN_8201006c(param_2,param_3);
    uVar3 = 1;
  }
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020ca8 (size 84 bytes)
 * Callees : FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
void FUN_88020ca8(void)

{
  DAT_81c08ad4 = FUN_8803ecf0();
  DAT_81c08af4 = 1 << (*(byte *)(DAT_81c08ab8 + 1) & 0x1f) | (uint)&DAT_82000040;
  DAT_81c08af8 = 1 << (*(byte *)(DAT_81c08ab8 + 1) & 0x1f) | 0x400;
  DAT_81c08afe = *(short *)(*(int *)(DAT_81c08ad4 + 0x10) + 8) + -0xe;
  DAT_81c08b00 = *(undefined2 *)(*(int *)(DAT_81c08ad4 + 0x10) + 6);
  DAT_81c08b02 = *(short *)(*(int *)(DAT_81c08ad4 + 0x10) + 8) + -0x16;
  DAT_81c08b04 = *(undefined2 *)(*(int *)(DAT_81c08ad4 + 0x10) + 2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020d0c (size 116 bytes)
 * Callees : FUN_81c040a0@0x81c040a0, FUN_82007d30@0x82007d30, FUN_8201006c@0x8201006c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88020d0c(uint param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *DAT_81c03320;
  iVar2 = FUN_82007d30();
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((param_1 & 7) != 0) {
      FUN_8201006c(0x3f);
      FUN_81c040a0(param_2,param_3);
      FUN_8201006c(0x3f,0);
      *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
      return 1;
    }
    FUN_81c040a0(param_2,param_3);
    uVar3 = 1;
  }
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020d84 (size 134 bytes)
 * Callees : FUN_820100a8@0x820100a8, FUN_8201017c@0x8201017c
 * -------------------------------------------------------------------------- */
void FUN_88020d84(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_18 [3];
  
  if (param_1 < 5) {
    puVar4 = (uint *)(&DAT_a2000000 + param_1 * 0x100);
    iVar3 = 0;
LAB_88020da4:
    do {
      uVar1 = *puVar4;
      if ((int)uVar1 < 0) {
        iVar2 = FUN_820100a8(param_1,iVar3,uVar1 & 0x3ffff);
        if (iVar2 != 0) {
          uVar1 = *puVar4 & 0x7fffffff;
          *puVar4 = uVar1;
          goto LAB_88020daa;
        }
        DAT_8238dca4 = DAT_8238dca4 + 1;
      }
      else {
LAB_88020daa:
        if ((uVar1 & 0x40000000) != 0) {
          iVar2 = FUN_8201017c(param_1,iVar3,local_18);
          if (iVar2 == 0) {
            iVar3 = iVar3 + 1;
            DAT_8238dca8 = DAT_8238dca8 + 1;
            puVar4 = puVar4 + 1;
            if (iVar3 == 0x40) break;
            goto LAB_88020da4;
          }
          *puVar4 = local_18[0] & 0x3ffff | *puVar4 & 0xbffc0000;
        }
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0x40);
  }
                    /* WARNING: Could not recover jumptable at 0x88020dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020e28 (size 116 bytes)
 * Callees : FUN_8201001c@0x8201001c, FUN_820101f4@0x820101f4
 * -------------------------------------------------------------------------- */
void FUN_88020e28(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (DAT_8238dcb4 == '\0') {
    FUN_8201001c();
    DAT_8238dcb4 = '\x01';
  }
  uVar1 = DAT_8238dcb0 % 6;
  DAT_8238dcb0 = DAT_8238dcb0 + 1;
  if (uVar1 < 2) {
    FUN_820101f4(0);
  }
  else if (uVar1 == 2) {
    FUN_820101f4(1);
  }
  else if (uVar1 == 3) {
    FUN_820101f4(2);
  }
  else {
    if (uVar1 == 4) {
      FUN_820101f4(3);
                    /* WARNING: Could not recover jumptable at 0x88020e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    FUN_820101f4(4);
  }
                    /* WARNING: Could not recover jumptable at 0x88020e66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020ee4 (size 126 bytes)
 * Callees : FUN_81c038d8@0x81c038d8, FUN_81c040d4@0x81c040d4, FUN_82010318@0x82010318
 * -------------------------------------------------------------------------- */
void FUN_88020ee4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81c038d8(0,0);
  FUN_82010318();
  if (param_1 == 0) {
    DAT_81c08ae0 = 0x15c00;
    DAT_81c08ac8 = 0x1c00;
    FUN_81c040d4(uVar1,0x1f);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  if (param_1 == 2) {
    DAT_81c08ac8 = 0x2600;
    DAT_81c08ae0 = 0x16600;
    FUN_81c040d4(uVar1,0x1f);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  DAT_81c08ac8 = 0x1200;
  DAT_81c08ae0 = 0x15200;
  FUN_81c040d4(uVar1,0x1f);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88020f78 (size 130 bytes)
 * Callees : FUN_81c038d8@0x81c038d8, FUN_81c040d4@0x81c040d4
 * -------------------------------------------------------------------------- */
void FUN_88020f78(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81c038d8(0,0);
  if (param_1 == 0) {
    DAT_81c08ac8 = 0x1c00;
    DAT_81c08ae0 = 0x15c00;
    FUN_81c040d4(uVar1,0x1f);
    DAT_81c08acc = 0;
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  if (param_1 == 2) {
    DAT_81c08ac8 = 0x2600;
    DAT_81c08ae0 = 0x16600;
    FUN_81c040d4(uVar1,0x1f);
    DAT_81c08acc = 0;
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  DAT_81c08ac8 = 0x1200;
  DAT_81c08ae0 = 0x15200;
  FUN_81c040d4(uVar1,0x1f);
  DAT_81c08acc = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88021014 (size 342 bytes)
 * Callees : FUN_81c038d8@0x81c038d8, FUN_81c040d4@0x81c040d4
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8802112a) */

undefined4 FUN_88021014(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar3 = (byte)DAT_81c08b18;
  if (DAT_8238dca3 == '\0') {
    DAT_82019508 = 0x7fff;
    DAT_81c08b18 = DAT_81c08b18 - param_1 / 0x76c;
    DAT_8238dca3 = '\x01';
    DAT_8238dcb5 = bVar3;
    if (0x37 < DAT_81c08b18 - 8) {
      DAT_82019508 = 0x7fff;
      DAT_8238dca3 = 1;
      return 0xff;
    }
  }
  else if (DAT_8238dca3 == '\x01') {
    if (param_1 < 1) {
      if (0 < DAT_82019508) goto LAB_880210b8;
LAB_880210e2:
      if (-1 < param_1) goto LAB_880210c6;
      DAT_81c08b18 = DAT_81c08b18 + 1;
LAB_880210ca:
      if (0x37 < DAT_81c08b18 - 8) {
        DAT_8238dcb5 = bVar3;
                    /* WARNING: Treating indirect jump as return */
        return 0xff;
      }
      DAT_82019508 = (short)param_1;
      DAT_8238dcb5 = bVar3;
    }
    else {
      iVar2 = (int)DAT_82019508;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
        iVar4 = param_1;
      }
      else {
        if (iVar2 < 1) goto LAB_880210e2;
LAB_880210b8:
        iVar2 = (int)DAT_82019508;
        if (-1 < param_1) {
LAB_880210c6:
          DAT_81c08b18 = DAT_81c08b18 - 1;
          goto LAB_880210ca;
        }
        if (iVar2 == 0x7fff) {
          DAT_81c08b18 = DAT_81c08b18 + 1;
          goto LAB_880210ca;
        }
        iVar4 = -param_1;
      }
      if (iVar4 < iVar2) {
        *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x6c) = param_1;
        if (*(int *)(DAT_81c08ad4 + 0x24) != 0) {
          *(int *)(*(int *)(DAT_81c08ad4 + 0x24) + 0x6c) = param_1;
        }
        goto LAB_8802109e;
      }
      *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x6c) = (int)DAT_82019508;
      if (*(int *)(DAT_81c08ad4 + 0x24) != 0) {
        *(int *)(*(int *)(DAT_81c08ad4 + 0x24) + 0x6c) = (int)DAT_82019508;
      }
      DAT_81c08b18 = (uint)DAT_8238dcb5;
      DAT_8238dca3 = '\x02';
      DAT_82019508 = (short)param_1;
    }
  }
  uVar1 = FUN_81c038d8(0,0);
  FUN_81c040d4(uVar1,0x19,(DAT_81c08b18 & 0x3f) << 10 | 0x11);
  *(uint *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x28) = DAT_81c08b18;
  if (*(int *)(DAT_81c08ad4 + 0x24) != 0) {
    *(uint *)(*(int *)(DAT_81c08ad4 + 0x24) + 0x28) = DAT_81c08b18;
  }
LAB_8802109e:
                    /* WARNING: Could not recover jumptable at 0x880210a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88021184 (size 146 bytes)
 * Callees : FUN_81c040d4@0x81c040d4, FUN_82007d14@0x82007d14, FUN_820082c4@0x820082c4
 * -------------------------------------------------------------------------- */
void FUN_88021184(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE;
  int local_18;
  
  uVar2 = FUN_82007d14();
  uVar3 = *(uint *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x28);
  if (DAT_81c08b18 != uVar3) {
    DAT_81c08b18 = uVar3;
    FUN_81c040d4(uVar2,0x19,(uVar3 & 0x3f) << 10 | 0x11);
  }
  local_18 = 0;
  do {
    pbVar4 = &DAT_82019344 + local_18 * 0x10;
    uVar3 = 0xf;
    do {
      FUN_81c040d4(uVar2,0x3d,(uint)*pbVar4 << 9 | local_18 * 0x10 & 0x1f0U | uVar3);
      pbVar4 = pbVar4 + 1;
      bVar1 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar1);
    FUN_820082c4(uVar2);
    local_18 = local_18 + 1;
  } while (local_18 != 0x17);
  DAT_81c08ae5 = 1;
  DAT_8238dca3 = 0;
  DAT_820194c4 = 1;
                    /* WARNING: Could not recover jumptable at 0x88021212. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88021230 (size 466 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c040d4@0x81c040d4, FUN_820062d4@0x820062d4, FUN_82007d14@0x82007d14, FUN_820082c4@0x820082c4, FUN_82008348@0x82008348, FUN_82010040@0x82010040, FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
void FUN_88021230(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_82010040();
  DAT_81c08ab8 = param_2;
  DAT_81c08ad4 = FUN_8803ecf0();
  *(undefined2 *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x84) = 0xffc5;
  DAT_81c08b18 = *(int *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x28);
  if (param_1 < 0xa0) {
    if (param_1 != 0x9f) {
      DAT_81c08b18 = DAT_81c08b18 - param_1 / 0x9f;
    }
  }
  else {
    DAT_81c08b18 = param_1 / 0x9f + DAT_81c08b18;
  }
  DAT_81c08ac8 = 0x1c00;
  DAT_81c08acc = 0;
  DAT_81c08ac0 = param_1;
  FUN_82008348(&DAT_820110e0,1);
  uVar1 = FUN_82007d14();
  FUN_81c040d4(uVar1,0x3f,0);
  FUN_81c040d4(uVar1,0x30,0xa00);
  FUN_820082c4(uVar1);
  FUN_81c0318c(0x10);
  FUN_81c040d4(uVar1,0x30,0x515);
  FUN_820082c4(uVar1);
  FUN_81c040d4(uVar1,0x20,0x310a1);
  FUN_81c040d4(uVar1,0x3f,3);
  FUN_81c040d4(uVar1,1,0x3e410);
  FUN_81c040d4(uVar1,0x3f,0);
  FUN_81c040d4(uVar1,0x20,0x110a1);
  FUN_81c040d4(uVar1,0x3f,3);
  FUN_820082c4(uVar1);
  FUN_81c040d4(uVar1,4,0x43f0);
  FUN_820082c4(uVar1);
  FUN_820062d4(100);
  FUN_81c040d4(uVar1,4,0x203f1);
  FUN_820082c4(uVar1);
  FUN_81c040d4(uVar1,0x3f,3);
  uVar2 = (int)((DAT_81c08b18 + (uint)DAT_81c08acc + -3) * 0x10000) >> 0x10;
  if (0x40 < (int)uVar2) {
    uVar2 = 0x40;
  }
  if ((short)uVar2 < 0) {
    uVar2 = 0;
  }
  FUN_81c040d4(uVar1,0,(uVar2 & 0x3f) << 10 | 0xc2);
  FUN_820082c4(uVar1);
  FUN_81c040d4(uVar1,0x3f,4);
  FUN_81c040d4(uVar1,1,0x4926);
  FUN_81c040d4(uVar1,0xd,0xa021);
  FUN_81c040d4(uVar1,0xe,0xa021);
  FUN_81c040d4(uVar1,0x3f,0);
  FUN_81c040d4(uVar1,5,0x3a950);
  FUN_820082c4(uVar1);
  DAT_81c08aca = *(undefined2 *)(*(int *)(DAT_81c08ad4 + 0x10) + 0x84);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802143c (size 68 bytes)
 * Callees : FUN_81c040d4@0x81c040d4, FUN_820066bc@0x820066bc, FUN_82007b58@0x82007b58, FUN_82007d14@0x82007d14, FUN_820082c4@0x820082c4, FUN_82008348@0x82008348
 * -------------------------------------------------------------------------- */
void FUN_8802143c(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_81c08abc == 0) {
    FUN_82008348(&DAT_820110e0,1);
    uVar1 = FUN_82007d14();
    FUN_81c040d4(uVar1,0x3f,0);
    FUN_820082c4(uVar1);
    DAT_81c08abc = FUN_820066bc(2);
    FUN_82007b58();
  }
                    /* WARNING: Could not recover jumptable at 0x8802147c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88021488 (size 1118 bytes)
 * Callees : FUN_81c040d4@0x81c040d4, FUN_82006aa8@0x82006aa8, FUN_82007d14@0x82007d14, FUN_820082c4@0x820082c4, FUN_8200ccd0@0x8200ccd0
 * -------------------------------------------------------------------------- */
void FUN_88021488(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE;
  int local_18;
  
  DAT_8238dca2 = 1;
  FUN_82006aa8(0x1b,26000000,0);
  uVar2 = FUN_82007d14();
  FUN_81c040d4(uVar2,0x3f,0);
  FUN_81c040d4(uVar2,0x19,((uint)DAT_81c08acc + DAT_81c08b18 & 0x3f) << 10 | 0x11);
  FUN_81c040d4(uVar2,0x27,0x12464);
  FUN_81c040d4(uVar2,0x14,0x281e4);
  FUN_81c040d4(uVar2,0x17,0x33a8);
  FUN_81c040d4(uVar2,0x18,0x354c);
  FUN_81c040d4(uVar2,0x1b,0x29155);
  FUN_81c040d4(uVar2,0x1c,0x39122);
  FUN_81c040d4(uVar2,0xf,0x28284);
  FUN_820082c4(uVar2);
  FUN_81c040d4(uVar2,2,0x2ab55);
  FUN_81c040d4(uVar2,3,800);
  FUN_81c040d4(uVar2,0x28,0x24602);
  FUN_81c040d4(uVar2,0x24,0x20740);
  FUN_820082c4(uVar2);
  local_18 = 0;
  do {
    pbVar4 = &DAT_82019344 + local_18 * 0x10;
    uVar3 = 0xf;
    do {
      FUN_81c040d4(uVar2,0x3d,(uint)*pbVar4 << 9 | local_18 * 0x10 & 0x1f0U | uVar3);
      pbVar4 = pbVar4 + 1;
      bVar1 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar1);
    FUN_820082c4(uVar2);
    local_18 = local_18 + 1;
  } while (local_18 != 0x18);
  FUN_81c040d4(uVar2,1,0x3c036);
  FUN_81c040d4(uVar2,0x12,0x110f0);
  FUN_81c040d4(uVar2,0x13,0x1241);
  FUN_81c040d4(uVar2,0x1a,0x26e5c);
  FUN_81c040d4(uVar2,0x29,0xa400);
  FUN_81c040d4(uVar2,0x10,0x88d8);
  FUN_81c040d4(uVar2,0x2b,0x783f);
  FUN_81c040d4(uVar2,0x2d,0x27004);
  FUN_81c040d4(uVar2,0x3b,0x685);
  FUN_81c040d4(uVar2,0x3f,1);
  FUN_820082c4(uVar2);
  FUN_81c040d4(uVar2,0x4c,0xffa);
  FUN_81c040d4(uVar2,0x4b,0xb6a);
  FUN_81c040d4(uVar2,0x4a,0xb66);
  FUN_81c040d4(uVar2,0x49,0xa56);
  FUN_81c040d4(uVar2,0x48,0x456);
  FUN_81c040d4(uVar2,0x47,6);
  FUN_81c040d4(uVar2,0x46,1);
  FUN_81c040d4(uVar2,0x45,0);
  FUN_820082c4(uVar2);
  FUN_81c040d4(uVar2,0x60,0x1e927);
  FUN_81c040d4(uVar2,0x70,0x14c40);
  FUN_81c040d4(uVar2,0x71,0xfd);
  FUN_81c040d4(uVar2,0x77,0x20);
  FUN_81c040d4(uVar2,0x3f,0);
  FUN_81c040d4(uVar2,0x31,0x2aac);
  FUN_81c040d4(uVar2,0x3f,1);
  FUN_81c040d4(uVar2,0x41,0x18b);
  FUN_81c040d4(uVar2,0x42,0x17b);
  FUN_81c040d4(uVar2,0x43,0x27b);
  FUN_81c040d4(uVar2,0x44,0x25b);
  FUN_81c040d4(uVar2,0x56,0x3300);
  FUN_81c040d4(uVar2,0x67,0x30c5);
  FUN_81c040d4(uVar2,0x68,0x25ee);
  FUN_81c040d4(uVar2,0x69,0x2223);
  FUN_81c040d4(uVar2,0x3f,0);
  FUN_81c040d4(uVar2,0x39,0x28000);
  FUN_820082c4(uVar2);
  FUN_81c040d4(uVar2,0x3f,1);
  FUN_81c040d4(uVar2,99,0x20a35);
  FUN_81c040d4(uVar2,0x6a,0x38072);
  FUN_81c040d4(uVar2,0x3f,0);
  FUN_81c040d4(uVar2,0x30,0x20517);
  FUN_81c040d4(uVar2,8,0x140af);
  FUN_81c040d4(uVar2,10,0x18001);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0xccc);
  FUN_81c040d4(uVar2,10,0x18000);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0x31);
  FUN_81c040d4(uVar2,8,0x11025);
  FUN_81c040d4(uVar2,10,0x18001);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0xccc);
  FUN_81c040d4(uVar2,10,0x18000);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0x31);
  FUN_81c040d4(uVar2,8,0x1229d);
  FUN_81c040d4(uVar2,10,0x18001);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0xccc);
  FUN_81c040d4(uVar2,10,0x18000);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0x31);
  FUN_81c040d4(uVar2,8,0x13276);
  FUN_81c040d4(uVar2,10,0x18001);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0xccc);
  FUN_81c040d4(uVar2,10,0x18000);
  FUN_820082c4(uVar2);
  FUN_8200ccd0(0x31);
  FUN_81c040d4(uVar2,0x30,0x20715);
  FUN_81c040d4(uVar2,0x3f,4);
  FUN_81c040d4(uVar2,0x11,0xc880);
  FUN_81c040d4(uVar2,0x3f,0);
  FUN_81c040d4(uVar2,0x1f,0x3e014);
  FUN_81c040d4(uVar2,0x3b,0x390);
  FUN_81c040d4(uVar2,0x38,0x10002);
  FUN_81c040d4(uVar2,0x39,0x2849b);
  FUN_81c040d4(uVar2,0x3a,0x49b);
  FUN_81c040d4(uVar2,0x30,0x30715);
  FUN_820082c4(uVar2);
  FUN_82006aa8(0x1b,0x8000,0);
  DAT_8238dca2 = 0;
                    /* WARNING: Could not recover jumptable at 0x880218e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88021e1c (size 1066 bytes)
 * -------------------------------------------------------------------------- */
void FUN_88021e1c(uint *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  uint in_lo;
  int iVar24;
  uint local_e0 [34];
  uint local_58;
  uint local_54;
  int local_40;
  uint *local_38;
  uint *local_34;
  int local_30;
  uint *local_2c;
  uint *local_28;
  int *local_24;
  
  puVar8 = DAT_8238dc10;
  piVar2 = DAT_8238dc0c;
  puVar12 = local_e0;
  local_24 = DAT_8238dc0c;
  local_2c = DAT_8238dc10;
  iVar4 = 0;
  piVar7 = DAT_8238dc0c;
  do {
    iVar3 = iVar4 + 0xc;
    *piVar7 = -1;
    piVar7[1] = 0;
    *(undefined4 *)((int)puVar8 + iVar4 + 8) = 0;
    piVar7 = piVar7 + 2;
    iVar4 = iVar3;
  } while (iVar3 != 0x3000);
  iVar4 = 0;
  iVar3 = 1;
  puVar8 = param_1;
  local_34 = param_1;
LAB_88021e64:
  uVar21 = *param_1;
  uVar18 = param_1[1];
  puVar9 = puVar8;
  puVar13 = puVar12;
LAB_88021e6c:
  iVar4 = iVar4 + 1;
  iVar3 = iVar3 + 1;
  puVar8 = puVar9 + 2;
  puVar12 = puVar13 + 2;
  if (iVar4 != 0) {
    if (iVar4 != 0x10) goto code_r0x88021e7a;
    goto LAB_88021ea2;
  }
  goto LAB_88021e64;
code_r0x88021e7a:
  *puVar12 = *puVar9;
  puVar13[3] = puVar9[1];
  puVar9 = puVar8;
  puVar13 = puVar12;
  if (iVar3 < 0x11) goto LAB_88021e6c;
LAB_88021ea2:
  local_28 = param_1 + 0x1e;
  *local_2c = uVar21;
  local_38 = local_e0 + 4;
  local_2c[1] = uVar18;
  local_2c[2] = 1;
  local_40 = 1;
  local_30 = 1;
  do {
    iVar4 = local_34[2] - *local_34;
    if (iVar4 == 0) {
      local_54 = *local_38;
      local_58 = local_38[1];
    }
    else {
      if (iVar4 * 2 == 0) {
        trap(7);
      }
      else {
        in_lo = 0x200000 / (iVar4 * 2);
      }
      if (iVar4 < 2) {
        local_54 = *local_38;
        local_58 = local_38[1];
      }
      else {
        uVar19 = local_38[-4];
        uVar21 = local_38[-2];
        uVar14 = local_38[2];
        local_54 = *local_38;
        uVar10 = local_38[-3];
        uVar15 = local_38[-1];
        uVar20 = local_38[3];
        local_58 = local_38[1];
        puVar8 = local_2c + local_40 * 3;
        iVar3 = 1;
        uVar18 = in_lo;
        do {
          uVar1 = (uVar18 >> 0xe) * (uVar18 >> 7);
          iVar3 = iVar3 + 1;
          iVar16 = (uVar1 >> 7) * (uVar18 >> 0xe);
          iVar5 = (uVar1 * 4 - uVar18) + iVar16 * -4;
          iVar6 = uVar1 * -10 + 0x200000 + iVar16 * 0xc;
          iVar11 = uVar1 * 8 + uVar18 + iVar16 * -0xc;
          iVar16 = (iVar16 * 2 - uVar1) * 2;
          *puVar8 = iVar6 * uVar21 + iVar5 * uVar19 + iVar16 * uVar14 + iVar11 * local_54 >> 0x15;
          uVar1 = iVar11 * local_58;
          uVar18 = uVar18 + in_lo;
          puVar8[1] = iVar6 * uVar15 + iVar5 * uVar10 + iVar16 * uVar20 + uVar1 >> 0x15;
          puVar8 = puVar8 + 3;
        } while (iVar3 != iVar4);
        local_40 = local_40 + iVar4 + -1;
        in_lo = uVar1;
      }
    }
    puVar8 = local_2c + local_40 * 3;
    *puVar8 = local_54;
    puVar8[1] = local_58;
    puVar8[2] = 1;
    local_30 = local_30 + 1;
    local_40 = local_40 + 1;
    local_34 = local_34 + 2;
    local_38 = local_38 + 2;
  } while (local_30 != 0xf);
  uVar21 = *local_28;
  uVar18 = param_1[0x1c];
  iVar4 = uVar21 - uVar18;
  if (iVar4 == 0) {
    local_58 = param_1[0x1f];
  }
  else {
    if (iVar4 * 2 == 0) {
      trap(7);
    }
    else {
      in_lo = 0x200000 / (iVar4 * 2);
    }
    uVar10 = param_1[0x1a];
    uVar14 = param_1[0x1b];
    uVar15 = param_1[0x1d];
    local_58 = param_1[0x1f];
    if (1 < iVar4) {
      puVar8 = local_2c + local_40 * 3;
      iVar3 = 1;
      uVar19 = in_lo;
      do {
        uVar20 = (uVar19 >> 0xe) * (uVar19 >> 7);
        iVar3 = iVar3 + 1;
        iVar16 = (uVar20 >> 7) * (uVar19 >> 0xe);
        iVar5 = (uVar20 * 4 - uVar19) + iVar16 * -4;
        iVar6 = uVar20 * -10 + 0x200000 + iVar16 * 0xc;
        iVar16 = uVar20 * 8 + uVar19 + iVar16 * -0xc + iVar16 * 4 + uVar20 * -2;
        *puVar8 = iVar6 * uVar18 + iVar5 * uVar10 + iVar16 * uVar21 >> 0x15;
        uVar19 = uVar19 + in_lo;
        puVar8[1] = iVar6 * uVar15 + iVar5 * uVar14 + iVar16 * local_58 >> 0x15;
        puVar8 = puVar8 + 3;
      } while (iVar4 != iVar3);
      local_40 = iVar4 + -1 + local_40;
    }
  }
  puVar8 = local_2c + local_40 * 3;
  *puVar8 = uVar21;
  puVar8[1] = local_58;
  puVar8[2] = 1;
  puVar8 = local_2c + 0xc00;
  do {
    while ((*local_2c < 0x400 && (local_24[*local_2c * 2] = local_2c[1], local_2c[2] == 1))) {
      uVar18 = *local_2c;
      local_2c = local_2c + 3;
      local_24[uVar18 * 2 + 1] = 1;
      if (local_2c == puVar8) goto LAB_88022160;
    }
    local_2c = local_2c + 3;
  } while (local_2c != puVar8);
LAB_88022160:
  *param_3 = 0;
  iVar3 = *local_24;
  param_3[1] = iVar3;
  iVar4 = 1;
  param_3[2] = local_24[1];
  iVar5 = piVar2[2];
  iVar16 = 0;
  puVar23 = param_3;
  while( true ) {
    iVar6 = iVar3;
    iVar11 = iVar16;
    if (iVar5 != -1) {
      puVar23[3] = iVar4;
      iVar6 = piVar2[2];
      puVar23[4] = iVar6;
      puVar23[5] = piVar2[3];
      iVar5 = iVar16 + 1;
      iVar11 = iVar4;
      if (iVar5 < iVar4) {
        piVar7 = param_3 + iVar5 * 3;
        iVar24 = (iVar6 - iVar3) * iVar5;
        iVar22 = (iVar4 * iVar3 - iVar16 * iVar6) + iVar24;
        do {
          *piVar7 = iVar5;
          if (iVar4 == iVar16) {
            iVar17 = (iVar3 + iVar6) / 2;
          }
          else if (iVar6 == iVar3) {
            iVar17 = iVar3;
          }
          else {
            if (iVar4 - iVar16 == 0) {
              trap(7);
            }
            else {
              iVar24 = iVar22 / (iVar4 - iVar16);
            }
            iVar17 = iVar24;
          }
          iVar5 = iVar5 + 1;
          piVar7[1] = iVar17;
          iVar22 = iVar22 + (iVar6 - iVar3);
          piVar7 = piVar7 + 3;
        } while (iVar5 != iVar4);
      }
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x400) break;
    puVar23 = puVar23 + 3;
    iVar5 = piVar2[4];
    iVar3 = iVar6;
    iVar16 = iVar11;
    piVar2 = piVar2 + 2;
  }
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88022254 (size 468 bytes)
 * Callees : FUN_8201128c@0x8201128c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88022254(int param_1,undefined4 param_2,ushort *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *UNRECOVERED_JUMPTABLE;
  int in_lo;
  
  iVar10 = DAT_8238dc8c;
  iVar4 = DAT_8238dc14;
  if (DAT_8238db78 == '\x01') {
    (&DAT_8238dc14)[DAT_8238dc9c * 2] = param_2;
    iVar4 = DAT_8238dc9c + 1;
    puVar6 = DAT_8238dc98 + iVar4;
    DAT_8238dc9c = iVar4;
    *param_3 = *puVar6;
    if (0xf < iVar4) {
      *param_3 = 0;
      DAT_8238db78 = 2;
                    /* WARNING: Treating indirect jump as return */
      return 3;
    }
    (&DAT_8238dc18)[iVar4 * 2] = (uint)*puVar6;
  }
  else if (DAT_8238db78 == '\0') {
    if (param_1 - 2U < 2) {
      DAT_8238dc98 = (ushort *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x148);
      DAT_8238dc94 = (undefined2 *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x968);
    }
    else {
      DAT_8238dc98 = (ushort *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x128);
      DAT_8238dc94 = (undefined2 *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x168);
    }
    puVar6 = DAT_8238dc98;
    DAT_8238dc9c = 0;
    *param_3 = *DAT_8238dc98;
    DAT_8238dc18 = (uint)*puVar6;
    DAT_8238db78 = '\x01';
  }
  else if (DAT_8238db78 == '\x02') {
    *param_3 = 0;
    if (iVar10 == iVar4) {
      DAT_8238db78 = 0;
                    /* WARNING: Treating indirect jump as return */
      return 0xf0;
    }
    DAT_8238dc9c = 1;
    if (DAT_8238dc14 <= DAT_8238dc1c) {
      DAT_8238dc9c = 2;
      iVar3 = 3;
      iVar9 = DAT_8238dc1c;
      iVar11 = 2;
      for (piVar8 = &DAT_8238dc24; iVar2 = iVar3, iVar5 = *piVar8, iVar9 <= iVar5;
          piVar8 = piVar8 + 2) {
        iVar3 = iVar2 + 1;
        if (iVar3 == 0x11) {
          if (param_1 - 2U < 2) {
            *(short *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x116a) = (short)iVar4;
            *(short *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x116e) = (short)iVar10;
          }
          else {
            *(short *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x1168) = (short)iVar4;
            *(short *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x116c) = (short)iVar10;
          }
          piVar8 = &DAT_8238dc14;
          do {
            if (iVar10 - iVar4 == 0) {
              trap(7);
            }
            else {
              in_lo = ((*piVar8 - iVar4) * 0x400) / (iVar10 - iVar4);
            }
            *piVar8 = in_lo;
            iVar3 = DAT_8238db7c;
            piVar8 = piVar8 + 2;
          } while ((undefined2 **)piVar8 != &DAT_8238dc94);
          FUN_8201128c(&DAT_8238dc14,0x10,DAT_8238db7c,0x400);
          puVar7 = DAT_8238dc94;
          DAT_8238dc9c = 0;
          if (*(int *)(iVar3 + 4) != 0) {
            *DAT_8238dc94 = (short)*(int *)(iVar3 + 4);
            iVar4 = 2;
            iVar10 = 1;
            while( true ) {
              DAT_8238dc9c = iVar4;
              puVar7 = puVar7 + 1;
              if (*(int *)(iVar3 + 0x10) == 0) break;
              *puVar7 = (short)*(int *)(iVar3 + 0x10);
              iVar3 = iVar3 + 0xc;
              iVar4 = DAT_8238dc9c + 1;
              iVar10 = DAT_8238dc9c;
              if (DAT_8238dc9c + 1 == 0x401) {
                DAT_8238db78 = '\0';
                goto LAB_880222d0;
              }
            }
            DAT_8238dc9c = iVar10;
          }
          DAT_8238db78 = '\0';
          goto LAB_880222d0;
        }
        iVar9 = iVar5;
        iVar11 = iVar2;
      }
      DAT_8238dc9c = iVar11;
    }
    DAT_8238db78 = '\0';
  }
LAB_880222d0:
                    /* WARNING: Could not recover jumptable at 0x880222d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88022450 (size 320 bytes)
 * Callees : FUN_8201128c@0x8201128c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88022450(void)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int in_t8;
  int in_lo;
  
  iVar8 = DAT_81c08ab4;
  if (in_t8 == 0) {
    DAT_8238dc04 = (ushort *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x128);
    DAT_8238dc00 = (undefined2 *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x168);
  }
  else {
    DAT_8238dc04 = (ushort *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x148);
    DAT_8238dc00 = (undefined2 *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x968);
  }
  puVar1 = DAT_8238dc04;
  puVar4 = &DAT_8238db84;
  iVar2 = 0;
  puVar5 = DAT_8238dc04;
  do {
    *puVar4 = (uint)*puVar5;
    iVar7 = iVar2 + 8;
    iVar2 = iVar2 + 1;
    puVar4[-1] = *(uint *)(*(int *)(iVar8 + 0x28) + iVar7 * 4);
    iVar7 = DAT_8238db80;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 2;
  } while (iVar2 != 0xf);
  DAT_8238dbfc = (uint)puVar1[0xf];
  iVar2 = *(int *)(*(int *)(iVar8 + 0x2c) + 0x54);
  DAT_8238dbf8 = iVar2;
  if (in_t8 == 0) {
    *(short *)(*(int *)(iVar8 + 0x28) + 0x1168) = (short)DAT_8238db80;
    *(short *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x116c) = (short)iVar2;
  }
  else {
    *(short *)(*(int *)(iVar8 + 0x28) + 0x116a) = (short)DAT_8238db80;
    *(short *)(*(int *)(DAT_81c08ab4 + 0x28) + 0x116e) = (short)iVar2;
  }
  iVar2 = iVar2 - iVar7;
  piVar3 = &DAT_8238db80;
  do {
    if (iVar2 == 0) {
      trap(7);
    }
    else {
      in_lo = ((*piVar3 - iVar7) * 0x400) / iVar2;
    }
    *piVar3 = in_lo;
    piVar3 = piVar3 + 2;
  } while ((undefined2 **)piVar3 != &DAT_8238dc00);
  FUN_8201128c(&DAT_8238db80,0x10,DAT_8238db7c,0x400);
  puVar6 = DAT_8238dc00;
  DAT_8238dc08 = 0;
  if (*(int *)(DAT_8238db7c + 4) != 0) {
    iVar2 = 0xc;
    *DAT_8238dc00 = (short)*(int *)(DAT_8238db7c + 4);
    iVar8 = 2;
    DAT_8238dc08 = 1;
    while( true ) {
      iVar7 = iVar8;
      puVar6 = puVar6 + 1;
      iVar8 = *(int *)(DAT_8238db7c + iVar2 + 4);
      if (iVar8 == 0) break;
      *puVar6 = (short)iVar8;
      iVar2 = iVar2 + 0xc;
      iVar8 = iVar7 + 1;
      DAT_8238dc08 = iVar7;
      if (iVar7 + 1 == 0x401) {
                    /* WARNING: Treating indirect jump as return */
        return 0;
      }
    }
  }
  DAT_8238db78 = 0;
                    /* WARNING: Treating indirect jump as return */
  return 0xf2;
}

/* --------------------------------------------------------------------------
 * Address : 0x880225d8 (size 88 bytes)
 * Callees : FUN_81c07740@0x81c07740, FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880225d8(void)

{
  DAT_8238dc10 = FUN_81c07740(0x3000,0);
  DAT_8238dc0c = FUN_81c07740(0x2000,0);
  DAT_8238db7c = FUN_81c07740(0x3000,0);
  if (((DAT_8238dc10 == 0) || (DAT_8238dc0c == 0)) || (DAT_8238db7c == 0)) {
    FUN_82006e60(&DAT_82011a24);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88022640 (size 20 bytes)
 * Callees : FUN_8803ecf0@0x8803ecf0
 * -------------------------------------------------------------------------- */
void FUN_88022640(void)

{
  DAT_81c08ab4 = FUN_8803ecf0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023968 (size 116 bytes)
 * Callees : FUN_8803827c@0x8803827c, FUN_880382a8@0x880382a8
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880239b6) */

int FUN_88023968(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *DAT_81c03320;
  iVar1 = FUN_8803827c();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_880382a8();
    if (iVar1 == 2) {
      if ((DAT_82017228 & 0xf) < 5) {
        iVar2 = (int)(short)((*(short *)(DAT_82376724 + 0x120) * 7) / 8);
      }
      else {
        iVar2 = (int)*(short *)(DAT_82376724 + 0x120) >> ((DAT_82017228 & 0xf) - 4 & 0x1f);
      }
    }
    else {
      iVar2 = (int)*(short *)(DAT_82376724 + 0x120);
    }
  }
  *DAT_81c03320 = uVar3;
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023a0c (size 108 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_88023a0c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = *DAT_81c03320;
  uVar2 = 4;
  if ((param_1 != 2) && (uVar2 = 0xe, param_1 != 3)) {
    uVar1 = DAT_82017228 & 0xf;
    if (param_1 == 0) {
      uVar2 = uVar1 - 1;
      if (uVar1 == 4) goto LAB_88023a66;
    }
    else {
      if (uVar1 == 0xe) goto LAB_88023a66;
      uVar2 = uVar1 + 1;
    }
  }
  DAT_82017228 = DAT_82017228 & 0xfff0 | 0x400 | uVar2 & 0xf;
  FUN_81c03bd8(0x13);
LAB_88023a66:
  *DAT_81c03320 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x88023a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023a80 (size 106 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_88023a80(int param_1,char param_2)

{
  ushort uVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = *DAT_81c03320;
  pcVar2 = &DAT_82376730;
  (&DAT_82376730)[param_1] = param_2;
  if (param_2 != '\0') {
    do {
      if (*pcVar2 == '\0') {
        param_2 = '\0';
        break;
      }
      pcVar2 = pcVar2 + 1;
    } while (pcVar2 != &DAT_82376738);
  }
  if (DAT_82017230 != param_2) {
    if (param_2 == '\0') {
      uVar1 = DAT_8201722e | 0x800;
      DAT_8201722e = 0xfbff;
    }
    else {
      uVar1 = 0xf7ff;
    }
    DAT_8201722e = uVar1 & DAT_8201722e;
    DAT_82017230 = param_2;
    FUN_81c03bd8(0x16,DAT_8201722e);
  }
  *DAT_81c03320 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x88023ae6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023b00 (size 66 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c, FUN_82014a18@0x82014a18
 * -------------------------------------------------------------------------- */
void FUN_88023b00(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_82014a18(0x21);
  FUN_81c03b9c(0x21,uVar1 & 0xcfff | (param_1 & 3) << 0xc);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023b44 (size 102 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c03b9c@0x81c03b9c, FUN_82014a18@0x82014a18
 * -------------------------------------------------------------------------- */
void FUN_88023b44(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_82014a18(0x21);
  uVar2 = (param_1 & 3) << 0xc;
  uVar3 = uVar1 & 0xcfff | uVar2;
  FUN_81c03b9c(0x21,uVar3);
  FUN_81c03b9c(0x21,uVar3 | 0xc000);
  FUN_81c0318c(0x20);
  FUN_81c03b9c(0x21,uVar1 & 0xfff | uVar2);
  FUN_82014a18(0x3f);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023bac (size 140 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c03b9c@0x81c03b9c, FUN_82012e7c@0x82012e7c, FUN_88038d8c@0x88038d8c
 * -------------------------------------------------------------------------- */
void FUN_88023bac(void)

{
  undefined2 uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_82017228;
  FUN_81c03b9c(0x12,DAT_8201722c | 0x4000);
  FUN_82012e7c(2);
  FUN_81c0318c(0x333);
  uVar2 = FUN_88038d8c(500);
  if (0x1068 < uVar2) {
    FUN_82012e7c(3);
    FUN_81c0318c(0x333);
    FUN_88038d8c(500);
  }
  DAT_82017228 = uVar1;
  FUN_81c03b9c(0x13,uVar1);
  FUN_81c03b9c(0x12,DAT_8201722c);
                    /* WARNING: Could not recover jumptable at 0x88023c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023c40 (size 26 bytes)
 * Callees : FUN_8201301c@0x8201301c
 * -------------------------------------------------------------------------- */
bool FUN_88023c40(void)

{
  int iVar1;
  
  iVar1 = FUN_8201301c();
                    /* WARNING: Treating indirect jump as return */
  return iVar1 != 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023c78 (size 26 bytes)
 * Callees : FUN_82012ef0@0x82012ef0, FUN_82013588@0x82013588
 * -------------------------------------------------------------------------- */
void FUN_88023c78(void)

{
  FUN_82013588(0,1);
  FUN_82012ef0(0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023c94 (size 60 bytes)
 * Callees : FUN_82013850@0x82013850, FUN_820148b4@0x820148b4, FUN_82014a18@0x82014a18, FUN_82014c64@0x82014c64
 * -------------------------------------------------------------------------- */
undefined4 FUN_88023c94(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_82013850(0);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_82014a18(0x14);
    uVar3 = 2;
    if ((uVar2 & 0x80) == 0) {
      FUN_820148b4(0x10);
      DAT_82016de4 = 1;
      uVar3 = 1;
    }
    FUN_82014c64(0);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023e4c (size 152 bytes)
 * Callees : FUN_820132a0@0x820132a0
 * -------------------------------------------------------------------------- */
undefined1 FUN_88023e4c(void)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar1 = FUN_820132a0();
  if (uVar1 == 0xffff) {
    return 7;
  }
  if (0x62e < uVar1 - 0x25) {
    DAT_82376728 = 8;
    return 8;
  }
  uVar2 = 1;
  if ((0x93 < uVar1) && (uVar2 = 2, 0x33 < uVar1 - 0x94)) {
    if (uVar1 - 0xce < 0x2a) {
      DAT_8237672a = 0;
      DAT_82376729 = 0;
      uVar2 = 3;
    }
    else if (uVar1 - 0x347 < 0x9f) {
      DAT_82376729 = 0;
      DAT_8237672a = 0;
      uVar2 = 4;
    }
    else if (uVar1 - 0x4d7 < 0x14c) {
      DAT_82376729 = 0;
      uVar2 = 5;
    }
    else {
      if (uVar1 < 0x624) {
        DAT_8237672e = (short)uVar1;
        return DAT_82376728;
      }
      DAT_82376729 = 0;
      uVar2 = 6;
    }
  }
  DAT_8237672e = (short)uVar1;
  DAT_82376728 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023ef4 (size 36 bytes)
 * Callees : FUN_82012d74@0x82012d74, FUN_820132a0@0x820132a0, FUN_88038468@0x88038468
 * -------------------------------------------------------------------------- */
undefined4 FUN_88023ef4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_88038468();
  if (iVar1 == 0) {
    uVar2 = 0xffff8000;
  }
  else {
    uVar2 = FUN_820132a0();
    uVar2 = FUN_82012d74(uVar2);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023f18 (size 78 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
void FUN_88023f18(void)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_8201722c = DAT_8201722c & 0xfcff | 0x300;
  FUN_81c03b9c(0x12);
  DAT_8201722e = DAT_8201722e & 0xbfff;
  FUN_81c03b9c(0x16);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88023f74 (size 266 bytes)
 * Callees : FUN_81c03130@0x81c03130, FUN_81c0318c@0x81c0318c, FUN_81c03b9c@0x81c03b9c, FUN_820031ac@0x820031ac, FUN_82012fb4@0x82012fb4, FUN_8201301c@0x8201301c, FUN_82013388@0x82013388, FUN_820148f0@0x820148f0
 * -------------------------------------------------------------------------- */
undefined4 FUN_88023f74(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  puVar2 = &DAT_82376730;
  do {
    *puVar2 = 1;
    puVar2 = puVar2 + 1;
  } while (puVar2 != &DAT_82376738);
  DAT_8201722c = DAT_8201722c & 0xcfff;
  FUN_81c03b9c(0x12);
  FUN_81c03b9c(0x15,DAT_8201722a);
  uVar3 = FUN_82012fb4(2);
  uVar4 = FUN_82012fb4(1);
  uVar8 = (uVar3 & 0x3c00) >> 10;
  uVar7 = 0;
  if (uVar8 != 0) {
    uVar7 = 1 << (uVar8 - 1 & 0x1f);
  }
  uVar9 = (uVar4 & 0x3c00) >> 10;
  uVar8 = 0;
  if (uVar9 != 0) {
    uVar8 = 1 << (uVar9 - 1 & 0x1f);
  }
  FUN_820031ac((uVar8 | uVar4) & 0x3ff,(uVar3 | uVar7) & 0x3ff);
  FUN_82014a70();
  FUN_82013388();
  uVar1 = FUN_82012fb4(0);
  DAT_82017228 = DAT_82017228 & 0xff80 | 0x800 | uVar1 & 0x70 | 0x40e;
  FUN_81c03b9c(0x13);
  uVar3 = FUN_82014a18(0x14);
  uVar4 = 0;
  uVar5 = 1;
  if ((uVar3 & 0x80) != 0) {
    while (iVar6 = FUN_8201301c(), iVar6 == 0) {
      FUN_81c0318c(0x2000);
      if (uVar4 == 0) {
        uVar4 = 1;
        FUN_81c03130(0xba44dec4);
      }
      else if (uVar4 < 0x3d) {
        uVar4 = uVar4 + 1;
      }
      else {
        uVar4 = 0;
      }
    }
    FUN_820148f0(0x30);
    DAT_82016de4 = 0;
    uVar5 = 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar5;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802409c (size 46 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8, FUN_82012e7c@0x82012e7c, FUN_82013388@0x82013388, FUN_88038398@0x88038398
 * -------------------------------------------------------------------------- */
void FUN_8802409c(void)

{
  FUN_88038398(1);
  FUN_82012e7c(3);
  DAT_8201722a = DAT_8201722a & 0x3fff;
  FUN_81c03bd8(0x15);
  FUN_82013388();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024258 (size 32 bytes)
 * Callees : FUN_820070a8@0x820070a8
 * -------------------------------------------------------------------------- */
void FUN_88024258(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82016de8 != 0x10000) {
    FUN_820070a8();
  }
                    /* WARNING: Could not recover jumptable at 0x88024274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024280 (size 56 bytes)
 * Callees : FUN_820070a8@0x820070a8
 * -------------------------------------------------------------------------- */
void FUN_88024280(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8237666a == '\0') {
    if (*(int *)(DAT_82376724 + 0x14c) - 0x10001U < 0x1001e) {
      iVar1 = FUN_820070a8();
      DAT_8237666a = '\0';
      if (iVar1 != 0) {
        DAT_8237666a = '\x01';
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880242b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880242c8 (size 78 bytes)
 * Callees : FUN_82006f8c@0x82006f8c, FUN_82006fd8@0x82006fd8, FUN_820070a8@0x820070a8
 * -------------------------------------------------------------------------- */
void FUN_880242c8(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  
  if (DAT_82376670 != (code *)0x0) {
    iVar1 = FUN_820070a8(DAT_82016de8);
    (*DAT_82376670)(iVar1 == 0);
  }
  local_10 = 0;
  local_13 = 1;
  local_12 = 1;
  local_11 = 1;
  FUN_82006fd8(DAT_82016de8,&local_13);
  FUN_82006f8c(DAT_82016de8);
                    /* WARNING: Could not recover jumptable at 0x88024312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024320 (size 88 bytes)
 * Callees : FUN_82006f8c@0x82006f8c, FUN_82006fd8@0x82006fd8, FUN_8200bfa4@0x8200bfa4, FUN_8200c18c@0x8200c18c
 * -------------------------------------------------------------------------- */
void FUN_88024320(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  
  if (DAT_82376670 != (code *)0x0) {
    (*DAT_82376670)(2);
  }
  local_11 = 1;
  local_10 = 0;
  local_13 = 0;
  local_12 = 0;
  FUN_82006fd8(DAT_82016de8,&local_13);
  FUN_82006f8c(DAT_82016de8);
  FUN_8200bfa4(&DAT_82013739,0);
  FUN_8200c18c(0x4000,&DAT_82013739,0,0);
                    /* WARNING: Could not recover jumptable at 0x88024374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880243bc (size 28 bytes)
 * Callees : FUN_8803c0b8@0x8803c0b8
 * -------------------------------------------------------------------------- */
void FUN_880243bc(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82376674 == '\0') {
    DAT_82376674 = '\x01';
    FUN_8803c0b8(&DAT_82014ce1);
  }
                    /* WARNING: Could not recover jumptable at 0x880243d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024454 (size 138 bytes)
 * Callees : FUN_820053a0@0x820053a0, FUN_820053c4@0x820053c4, FUN_88043450@0x88043450
 * -------------------------------------------------------------------------- */
undefined4 FUN_88024454(char param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  uVar2 = *DAT_81c03320;
  DAT_8237668a = 0;
  if (param_1 == '\0') {
    DAT_8237668a = 1;
    uVar1 = 0x8000;
  }
  else if (param_1 == '\x01') {
    DAT_8237668a = 2;
    uVar1 = 0x4000;
  }
  else if (param_1 == '\x02') {
    DAT_8237668a = 4;
    uVar1 = 0x2000;
  }
  else if (param_1 == '\x03') {
    DAT_8237668a = 8;
    uVar1 = 0x1000;
  }
  if ((DAT_82016dec & uVar1) == 0) {
    FUN_820053c4();
  }
  FUN_88043450(DAT_8237668a);
  if ((DAT_82016dec & uVar1) != 0) {
    FUN_820053a0();
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880244f0 (size 18 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
undefined4 FUN_880244f0(undefined4 param_1,uint param_2)

{
  uint in_v0;
  
  FUN_81c03b9c(param_1,param_2 & in_v0);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024504 (size 74 bytes)
 * Callees : FUN_8201395c@0x8201395c
 * -------------------------------------------------------------------------- */
void FUN_88024504(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016dfc = (param_1 & 7) << 3 | DAT_82016dfc & 0xffc7;
  FUN_8201395c(5);
  FUN_8201395c(10,DAT_82016dfc);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024558 (size 76 bytes)
 * Callees : FUN_8201395c@0x8201395c
 * -------------------------------------------------------------------------- */
void FUN_88024558(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016dfc = (param_1 & 7) << 6 | DAT_82016dfc & 0xfe3f;
  FUN_8201395c(5);
  FUN_8201395c(10,DAT_82016dfc);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880245ac (size 88 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
void FUN_880245ac(void)

{
  FUN_81c03b9c(0x2d,0x90ae);
  FUN_81c03b9c(0x2e,0x10ae);
  DAT_823766a4 = 0;
  DAT_81c08a6c = (DAT_82376694 & 0xf) << 8 | DAT_81c08a6c & 0xff | (ushort)DAT_82376690 << 0xc;
  FUN_81c03b9c(0x2f);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024618 (size 18 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
undefined4 FUN_88024618(undefined4 param_1,uint param_2)

{
  uint in_v0;
  
  FUN_81c03b9c(param_1,param_2 & in_v0);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802462c (size 396 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_820053a0@0x820053a0, FUN_820053c4@0x820053c4, FUN_82006e60@0x82006e60, FUN_82013a84@0x82013a84
 * -------------------------------------------------------------------------- */
undefined4 FUN_8802462c(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  ushort uVar4;
  
  uVar2 = *DAT_81c03320;
  if (param_1 == 3) {
    DAT_82016dec = DAT_82016dec & 0x7fff;
    uVar4 = 0;
  }
  else {
    DAT_82016dec = DAT_82016dec | 0x8000;
    if ((param_1 == 1) || (param_1 == 0)) {
      bVar1 = DAT_82016df8._1_1_ & 0x7f;
    }
    else {
      if (param_1 != 2) {
        FUN_82006e60(&DAT_820138b8);
        uVar4 = 1;
        goto LAB_8802468c;
      }
      bVar1 = DAT_82016df8._1_1_ | 0x80;
    }
    DAT_82016df8 = CONCAT11(bVar1,(undefined1)DAT_82016df8);
    uVar4 = 1;
  }
LAB_8802468c:
  puVar3 = &DAT_82016dec;
  if (param_2 == 3) {
    bVar1 = DAT_82016dec._1_1_ & 0xbf;
LAB_880246b8:
    *(byte *)((int)puVar3 + 1) = bVar1;
  }
  else {
    DAT_82016dec = DAT_82016dec | 0x4000;
    uVar4 = uVar4 | 2;
    if ((param_2 == 1) || (param_2 == 0)) {
      DAT_82016df8 = DAT_82016df8 & 0xbfff;
    }
    else {
      if (param_2 == 2) {
        puVar3 = &DAT_82016df8;
        bVar1 = DAT_82016df8._1_1_ | 0x40;
        goto LAB_880246b8;
      }
      FUN_82006e60(&DAT_820138b8);
    }
  }
  puVar3 = &DAT_82016dec;
  if (param_3 == 3) {
    bVar1 = DAT_82016dec._1_1_ & 0xdf;
LAB_88024704:
    *(byte *)((int)puVar3 + 1) = bVar1;
  }
  else {
    DAT_82016dec = DAT_82016dec | 0x2000;
    uVar4 = uVar4 | 4;
    if ((param_3 == 1) || (param_3 == 0)) {
      DAT_82016df8 = DAT_82016df8 & 0xdfff;
    }
    else {
      if (param_3 == 2) {
        puVar3 = &DAT_82016df8;
        bVar1 = DAT_82016df8._1_1_ | 0x20;
        goto LAB_88024704;
      }
      FUN_82006e60(&DAT_820138b8);
    }
  }
  puVar3 = &DAT_82016dec;
  if (param_4 == 3) {
    bVar1 = DAT_82016dec._1_1_ & 0xef;
  }
  else {
    DAT_82016dec = DAT_82016dec | 0x1000;
    uVar4 = uVar4 | 8;
    if ((param_4 == 1) || (param_4 == 0)) {
      DAT_82016df8 = DAT_82016df8 & 0xefff;
      goto LAB_88024766;
    }
    if (param_4 != 2) {
      FUN_82006e60(&DAT_820138b8);
      goto LAB_88024766;
    }
    puVar3 = &DAT_82016df8;
    bVar1 = DAT_82016df8._1_1_ | 0x10;
  }
  *(byte *)((int)puVar3 + 1) = bVar1;
LAB_88024766:
  if ((DAT_8237668a & uVar4) == 0) {
    FUN_820053c4();
  }
  FUN_82013a84(7,DAT_82016df8);
  FUN_82013a84(0xc,DAT_82016df8);
  FUN_82013a84(2,DAT_82016dec);
  FUN_81c0318c(1);
  if ((DAT_8237668a & uVar4) != 0) {
    FUN_820053a0();
  }
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x880247cc (size 46 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_880247cc(void)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016de6 = DAT_82016de6 & 0xfffe;
  FUN_81c03bd8(0x3b);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024804 (size 68 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_88024804(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016de6 = DAT_82016de6 & 0xfe01 | 1 | (ushort)((1 << (param_1 & 7) & 0x7fffU) << 1);
  FUN_81c03bd8(0x3b);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024850 (size 58 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_88024850(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016de6 = param_1 << 0xd | DAT_82016de6 & 0x1fff;
  FUN_81c03bd8(0x3b);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024894 (size 82 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
undefined4 FUN_88024894(void)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016df0 = DAT_82016df0 & 0xbfff | 0x8000;
  FUN_81c03bd8(0x37);
  DAT_82016df0 = DAT_82016df0 & 0x7fff | 0x4000;
  FUN_81c03bd8(0x37);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880248f0 (size 90 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_880248f0(void)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016df2 = DAT_82016df2 | 3;
  FUN_81c03bd8(0x27);
  DAT_82016df4 = DAT_82016df4 & 0xffe3 | 0x31c;
  FUN_81c03bd8(0x41);
  DAT_8237671c = 1;
  DAT_82376720 = 1;
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024960 (size 70 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_88024960(char param_1,char param_2)

{
  uint uVar1;
  
  FUN_81c03bd8(0x42,0x2ec0);
  if (param_1 == '\0') {
    uVar1 = 0x3ec0;
  }
  else {
    uVar1 = 0x2ac0;
  }
  if (param_2 == '\0') {
    uVar1 = uVar1 | 0x100;
  }
  else {
    uVar1 = uVar1 & 0xffbf;
  }
  FUN_81c03bd8(0x42,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880249a8 (size 62 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_880249a8(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016df2 = (param_1 & 0xf) << 10 | DAT_82016df2 & 0xc3ff;
  FUN_81c03bd8(0x27);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880249f0 (size 84 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_880249f0(char param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  uVar2 = *DAT_81c03320;
  pbVar1 = &DAT_82015198;
  if (param_1 == '\0') {
    pbVar1 = &DAT_82376718;
  }
  DAT_82016df8 = CONCAT11(DAT_82016df8._1_1_,
                          (byte)DAT_82016df8 & 0xc0 | *pbVar1 & 7 | (*pbVar1 >> 3 & 7) << 3);
  DAT_8237667c = param_1;
  FUN_81c03bd8(7,DAT_82016df8);
  *DAT_81c03320 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024a58 (size 148 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_88024a58(int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = DAT_81c03320;
  (&DAT_8237669c)[param_1] = param_2;
  uVar3 = *puVar1;
  uVar2 = (uint)DAT_8237669c;
  if ((uint)DAT_8237669c < (uint)DAT_8237669d) {
    uVar2 = (uint)DAT_8237669d;
  }
  if (uVar2 < DAT_8237669e) {
    uVar2 = (uint)DAT_8237669e;
  }
  if (uVar2 < DAT_8237669f) {
    uVar2 = (uint)DAT_8237669f;
  }
  if (uVar2 < DAT_823766a0) {
    uVar2 = (uint)DAT_823766a0;
  }
  if (uVar2 < DAT_823766a1) {
    uVar2 = (uint)DAT_823766a1;
  }
  if (DAT_823766a4 != uVar2) {
    DAT_81c08a6c = (ushort)(byte)(&DAT_82376690)[uVar2] << 0xc | DAT_81c08a6c & 0xfff;
    FUN_81c03bd8(0x2f);
    DAT_823766a4 = (byte)uVar2;
  }
  *DAT_81c03320 = uVar3;
  if (DAT_82376676 != '\0') {
    FUN_81c0318c(2);
  }
                    /* WARNING: Could not recover jumptable at 0x88024ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024b04 (size 110 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c03bd8@0x81c03bd8, FUN_82013e18@0x82013e18, FUN_82013ec8@0x82013ec8
 * -------------------------------------------------------------------------- */
void FUN_88024b04(char param_1)

{
  bool bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_8237667a != param_1) &&
     (((DAT_8237667a = param_1, DAT_8237671c == 2 || (DAT_82376720 == 2)) && (param_1 == '\0')))) {
    if (DAT_8237667b == '\0') {
      iVar2 = 8;
      do {
        FUN_81c0318c(4);
        FUN_82013e18(iVar2);
        bVar1 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar1);
      FUN_81c0318c(4);
      DAT_82016df6 = DAT_82016df6 & 0xffef;
      FUN_81c03bd8(0x36);
    }
    FUN_81c0318c(4);
    FUN_82013ec8(2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x88024b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024b88 (size 112 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c03bd8@0x81c03bd8, FUN_82013e18@0x82013e18, FUN_82013ec8@0x82013ec8
 * -------------------------------------------------------------------------- */
void FUN_88024b88(char param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_8237667a != param_1) &&
     (((DAT_8237671c == 2 || (DAT_82376720 == 2)) && (param_1 != '\0')))) {
    FUN_82013ec8(2,1);
    FUN_81c0318c(4);
    if (DAT_8237667b == '\0') {
      DAT_82016df6 = DAT_82016df6 | 0x10;
      FUN_81c03bd8(0x36);
      FUN_81c0318c(4);
      iVar1 = 1;
      do {
        FUN_82013e18(iVar1);
        iVar1 = iVar1 + 1;
        FUN_81c0318c(4);
      } while (iVar1 != 9);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88024bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024c0c (size 62 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8
 * -------------------------------------------------------------------------- */
void FUN_88024c0c(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016e0c = (param_1 & 7) << 3 | DAT_82016e0c & 0xffc7;
  FUN_81c03bd8(6);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88024de4 (size 852 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8, FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0, FUN_82004da0@0x82004da0, FUN_820053a0@0x820053a0, FUN_820053c4@0x820053c4, FUN_82006e60@0x82006e60, FUN_82012ef0@0x82012ef0
 * -------------------------------------------------------------------------- */
void FUN_88024de4(uint param_1,uint param_2)

{
  undefined1 uVar1;
  short sVar2;
  byte bVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 uVar8;
  ushort local_30;
  uint local_2c;
  
  *(uint *)(&DAT_823767c0 + (param_1 + 0xc) * 4) = param_2;
  switch(*(undefined4 *)(DAT_82376724 + param_1 * 0xc + 0x70)) {
  case 0:
    goto switchD_88024e1a_caseD_0;
  case 1:
    if (7 < param_2) {
      param_2 = 7;
    }
    uVar4 = 2;
    uVar1 = *(undefined1 *)(DAT_82376724 + param_2 + 0xf0);
    break;
  case 2:
    if (7 < param_2) {
      param_2 = 7;
    }
    uVar1 = *(undefined1 *)(DAT_82376724 + param_2 + 0xf8);
    uVar4 = 3;
    break;
  case 4:
    if (*(short *)(DAT_82376724 + param_1 * 0xc + 0x76) == 0) {
      FUN_82006e60(&DAT_820138b8);
    }
    iVar6 = DAT_82376724 + param_1 * 0xc;
    sVar2 = *(short *)(iVar6 + 0x76);
    if (sVar2 == 5) {
      FUN_820140c4(*(undefined4 *)(DAT_82376724 + param_1 * 0xc + 0x74),param_2 != 0,0,
                   1 << (param_1 + 0xe & 0x1f));
      if (param_1 == 8) {
        FUN_820140c4(*(undefined4 *)(DAT_82376724 + 0xd4),param_2 != 0,1,0x400000);
        return;
      }
      return;
    }
    if ((param_1 < 9) && ((1 << (param_1 & 0x1f) & 0x1f6U) != 0)) {
      if (param_2 == 0) {
        FUN_81c05440();
        return;
      }
      FUN_81c054b0(*(undefined4 *)(iVar6 + 0x74));
      return;
    }
    if (sVar2 == 1) {
      return;
    }
  default:
switchD_88024e1a_caseD_3:
    FUN_82006e60(&DAT_820138b8);
    return;
  case 5:
    if (param_1 != 1) {
      if (param_1 == 0) {
        uVar4 = *DAT_81c03320;
        if (param_2 == 0) {
          DAT_82016dec = DAT_82016dec & 0xfff;
          FUN_820053c4();
        }
        else {
          DAT_82016dec = DAT_82016dec | 0xf000;
          if (param_2 == 1) {
            bVar3 = DAT_82016df8._1_1_ | 0xf0;
          }
          else {
            if ((param_2 != 2) && (param_2 != 3)) {
              FUN_82006e60(&DAT_820138b8);
              goto LAB_88024f76;
            }
            bVar3 = DAT_82016df8._1_1_ & 0xf;
          }
          DAT_82016df8 = CONCAT11(bVar3,(undefined1)DAT_82016df8);
        }
LAB_88024f76:
        FUN_82013a84(7,DAT_82016df8);
        FUN_82013a84(0xc,DAT_82016df8);
        FUN_82013a84(2,DAT_82016dec);
        if ((param_2 != 0) && ((DAT_8237668a & 0xf) != 0)) {
          FUN_820053a0();
        }
        *DAT_81c03320 = uVar4;
        return;
      }
      if (3 < param_1 - 4) goto switchD_88024e1a_caseD_3;
    }
    if (7 < param_2) {
      param_2 = 7;
    }
    uVar7 = (ushort)(*(byte *)(DAT_82376724 + param_2 + 0xf0) >> 5);
    if (param_1 == 4) {
      uVar7 = uVar7 << 6;
      uVar8 = 2;
      uVar4 = 2;
      local_30 = 0x1c0;
    }
    else {
      if (param_1 == 5) {
        uVar8 = 3;
        uVar4 = 3;
        uVar7 = uVar7 << 3;
        local_30 = 0x38;
        uVar5 = 0x2400;
        goto LAB_8802502c;
      }
      if (param_1 == 6) {
        local_30 = 7;
        uVar8 = 4;
        uVar4 = 4;
        uVar5 = 0x1200;
        goto LAB_8802502c;
      }
      uVar7 = uVar7 << 6 | uVar7 << 3 | uVar7;
      local_30 = 0x1ff;
      if (param_1 != 7) {
        uVar8 = 1;
        uVar4 = 1;
        uVar5 = 0x3600;
        goto LAB_8802502c;
      }
      uVar8 = 5;
      uVar4 = 5;
      local_30 = 0x1ff;
    }
    uVar5 = 0x4800;
LAB_8802502c:
    local_2c = param_2;
    if (param_2 != 0) {
      local_2c = 1;
    }
    FUN_820140c4(0x50004,local_2c,1);
    FUN_820140c4(0x50004,local_2c,0,1 << (param_1 + 0xe & 0x1f));
    FUN_82012ef0(uVar4,param_2 == 0);
    FUN_82013588(uVar8,local_2c);
    uVar4 = *DAT_81c03320;
    if (param_2 == 0) {
      DAT_82016dfe = DAT_82016dfe | uVar5;
    }
    else {
      DAT_82016dfe = ~(uVar5 | local_30) & DAT_82016dfe | uVar7;
    }
    FUN_81c03bd8(0x3e,DAT_82016dfe);
    *DAT_81c03320 = uVar4;
    return;
  case 6:
    if (param_2 < 8) {
      if (3 < param_2) goto LAB_880250c4;
      DAT_82016df6 = DAT_82016df6 | 2;
    }
    else {
      param_2 = 7;
LAB_880250c4:
      DAT_82016df6 = DAT_82016df6 & 0xfffd;
    }
    uVar4 = *DAT_81c03320;
    DAT_82376688 = param_2 != 0;
    if ((bool)DAT_82376688) {
      uVar7 = (ushort)(*(byte *)(DAT_82376724 + param_2 + 0xe8) >> 4) << 8;
      DAT_82016e00 = DAT_82016e00 & 0xf0fb;
    }
    else {
      uVar7 = 4;
    }
    DAT_82016e00 = uVar7 | DAT_82016e00;
    FUN_81c03bd8(0x1a,DAT_82016e00);
    FUN_81c03bd8(0x36,DAT_82016df6);
    FUN_820140c4(0x50004,(-param_2 | param_2) >> 0x1f,0,1 << (param_1 + 0xe & 0x1f));
    *DAT_81c03320 = uVar4;
    goto switchD_88024e1a_caseD_0;
  }
  FUN_82004da0(uVar4,uVar1);
switchD_88024e1a_caseD_0:
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88025178 (size 472 bytes)
 * Callees : FUN_81c03bd8@0x81c03bd8, FUN_81c05440@0x81c05440, FUN_81c054b0@0x81c054b0, FUN_8200363c@0x8200363c, FUN_8200365c@0x8200365c, FUN_820140c4@0x820140c4, FUN_822ed23c@0x822ed23c, FUN_822ed310@0x822ed310
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_88025178(uint param_1,byte param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = (uint)param_2;
  (&DAT_823767b8)[param_1] = uVar5;
  if (param_1 == 6) {
    FUN_88043498(uVar5);
  }
  else if (param_1 == 8) {
    FUN_820140c4(0x50400,uVar5,1,0x100);
    uVar1 = *DAT_81c03320;
    if (uVar5 == 0) {
      bVar2 = DAT_82016e06 & 0xef;
    }
    else {
      bVar2 = DAT_82016e06 | 0x10;
    }
    _DAT_82016e06 = CONCAT11(DAT_82016e07,bVar2);
    DAT_8237668c = param_2;
    FUN_81c03bd8(9,_DAT_82016e06);
    *DAT_81c03320 = uVar1;
    if (uVar5 == 0) {
      FUN_8200363c(0);
      uVar1 = *DAT_81c03320;
      DAT_82016dec = DAT_82016dec & 0xfffe;
      FUN_81c03bd8(2,DAT_82016dec);
      *DAT_81c03320 = uVar1;
    }
    else {
      uVar1 = *DAT_81c03320;
      DAT_82016dec = CONCAT11(DAT_82016dec._1_1_,(byte)DAT_82016dec & 0xfe | param_2 & 1);
      FUN_81c03bd8(2,DAT_82016dec);
      *DAT_81c03320 = uVar1;
      FUN_8200363c(uVar5);
    }
  }
  else if (param_1 == 10) {
    if (uVar5 == 0) {
      FUN_8200365c(0);
      uVar1 = *DAT_81c03320;
      DAT_82016dec = DAT_82016dec & 0xfffd;
      FUN_81c03bd8(2,DAT_82016dec);
      *DAT_81c03320 = uVar1;
    }
    else {
      uVar1 = *DAT_81c03320;
      DAT_82016dec = CONCAT11(DAT_82016dec._1_1_,(byte)DAT_82016dec & 0xfd | (param_2 & 1) << 1);
      FUN_81c03bd8(2,DAT_82016dec);
      *DAT_81c03320 = uVar1;
      FUN_8200365c(uVar5);
    }
    if (DAT_8237666c != (code *)0x0) {
      (*DAT_8237666c)(uVar5);
    }
  }
  iVar4 = param_1 * 8;
  puVar3 = (undefined4 *)(DAT_82376724 + iVar4);
  if (*(short *)((int)puVar3 + 2) == 5) {
    FUN_820140c4(*puVar3,uVar5,0,1 << (param_1 & 0x1f));
    if (param_1 == 9) {
      if ((*(ushort *)(DAT_82376724 + 0x48) & 8) != 0) {
        FUN_820140c4(*(undefined4 *)(DAT_82376724 + 0x48),uVar5,1,0x200);
        if (DAT_82376676 == '\0') {
          if (uVar5 != 0) {
            FUN_822ed23c();
          }
        }
        else {
          FUN_822ed310(uVar5);
        }
      }
      goto LAB_88025346;
    }
  }
  else {
    if (uVar5 == 0) {
      if (*(char *)(puVar3 + 1) != '\0') goto LAB_88025324;
    }
    else if (*(char *)(puVar3 + 1) == '\0') {
LAB_88025324:
      FUN_81c05440(*(undefined4 *)(DAT_82376724 + iVar4));
      goto LAB_88025336;
    }
    FUN_81c054b0(*(undefined4 *)(DAT_82376724 + iVar4));
  }
LAB_88025336:
  if ((param_1 == 0xc) && (DAT_82376676 != '\0')) {
    FUN_8803826c(uVar5);
  }
LAB_88025346:
                    /* WARNING: Could not recover jumptable at 0x8802534c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88025378 (size 64 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c, FUN_82013d04@0x82013d04
 * -------------------------------------------------------------------------- */
void FUN_88025378(byte param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82016dec = CONCAT11(DAT_82016dec._1_1_,(byte)DAT_82016dec & 0xf7 | (param_1 & 1) << 3);
  FUN_81c03b9c(2,DAT_82016dec);
  FUN_82013d04();
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880253c0 (size 58 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c03b9c@0x81c03b9c, FUN_82013d60@0x82013d60
 * -------------------------------------------------------------------------- */
void FUN_880253c0(void)

{
  FUN_81c03b9c(0x40,0x80a8);
  FUN_81c03b9c(0x42,10);
  FUN_81c0318c(0x10);
  FUN_81c03b9c(0x42,0);
  FUN_81c03b9c(0x40,0x80a0);
  FUN_82013d60();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880253fc (size 64 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
void FUN_880253fc(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82376684 = param_1 | DAT_82376684;
  FUN_81c03b9c(0x11,DAT_82376684 & 0xffff);
  DAT_82376684 = DAT_82376684 & 0xfffffff3;
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88025444 (size 50 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
void FUN_88025444(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82376680 = ~param_1 & DAT_82376680;
  FUN_81c03b9c(1,DAT_82376680 & 0xffff);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88025480 (size 66 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c
 * -------------------------------------------------------------------------- */
void FUN_88025480(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  DAT_82376680 = param_1 | DAT_82376680;
  FUN_81c03b9c(1,DAT_82376680 & 0xffff);
  DAT_82376680 = DAT_82376680 & 0xffffe3df;
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880254cc (size 42 bytes)
 * Callees : FUN_8200c18c@0x8200c18c, FUN_8201486c@0x8201486c, FUN_820148f0@0x820148f0
 * -------------------------------------------------------------------------- */
void FUN_880254cc(void)

{
  FUN_820148f0(0x210);
  FUN_8201486c(3);
  FUN_8200c18c(0x20,&DAT_82014d61,1,0,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880254fc (size 158 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81c03bd8@0x81c03bd8, FUN_8201350c@0x8201350c, FUN_82013c3c@0x82013c3c, FUN_82014254@0x82014254, FUN_8201486c@0x8201486c, FUN_820148f0@0x820148f0, FUN_8803577c@0x8803577c
 * -------------------------------------------------------------------------- */
void FUN_880254fc(void)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_81c03320;
  FUN_82014254(2,0);
  FUN_82014254(3,0);
  FUN_82014254(1,0);
  FUN_82014254(4,0);
  FUN_82014254(5,0);
  FUN_82014254(6,0);
  FUN_82014254(7,0);
  DAT_82016dec = 0;
  FUN_81c03bd8(2,0);
  FUN_81c03bd8(0x32,0x1fc7);
  FUN_81c0318c(0x4000);
  FUN_8803577c();
  FUN_82013c3c();
  FUN_8201350c();
  FUN_8201486c(3);
  DAT_82376680 = 0;
  FUN_820148f0(0x354);
  *DAT_81c03320 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880255ac (size 76 bytes)
 * Callees : FUN_81c055e8@0x81c055e8, FUN_81c055f8@0x81c055f8, FUN_81c05608@0x81c05608, FUN_82006e60@0x82006e60, FUN_82007454@0x82007454
 * -------------------------------------------------------------------------- */
undefined2 FUN_880255ac(uint param_1)

{
  int iVar1;
  uint in_v1;
  undefined2 local_10 [4];
  
  do {
    do {
      iVar1 = FUN_81c055f8(0);
    } while (iVar1 == 0);
    iVar1 = FUN_81c05608(0,(in_v1 & param_1) << 0x10 | 0x2000000,1);
  } while (iVar1 == 0);
  do {
    iVar1 = FUN_81c055e8(0);
  } while (iVar1 == 0);
  iVar1 = FUN_82007454(0,local_10);
  if (iVar1 != 1) {
    FUN_82006e60(&DAT_820138b8);
  }
                    /* WARNING: Treating indirect jump as return */
  return local_10[0];
}

/* --------------------------------------------------------------------------
 * Address : 0x88025600 (size 184 bytes)
 * Callees : FUN_81c0318c@0x81c0318c, FUN_81e01030@0x81e01030, FUN_82002714@0x82002714, FUN_82003428@0x82003428, FUN_820034a0@0x820034a0, FUN_820034c0@0x820034c0, FUN_8200626c@0x8200626c, FUN_82013684@0x82013684
 * -------------------------------------------------------------------------- */
void FUN_88025600(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_10;
  uint local_c;
  
  iVar1 = FUN_8200626c();
  if (((iVar1 == 0) && (iVar1 = FUN_88000aa8(&local_10,&local_c), iVar1 != 0)) &&
     (uVar2 = FUN_82014a18(0x14), (uVar2 & 0x80) != 0)) {
    if (*(char *)(DAT_82376724 + 0x4e) == '\0') {
      FUN_820145e8(9,1);
      FUN_81c0318c(0x51);
    }
    FUN_820034c0(*(undefined4 *)(DAT_82376724 + 0x148),3);
    uVar3 = FUN_82013684();
    uVar2 = FUN_82003428(uVar3);
    FUN_81e01030(uVar2 | 0xde00000);
    if (((uVar2 != 0xffff) && (local_10 <= uVar2)) && (uVar2 <= local_c)) {
      FUN_880009f4(0x4e6a821c);
      FUN_82002714();
    }
    FUN_820034a0(*(undefined4 *)(DAT_82376724 + 0x148));
    if (*(char *)(DAT_82376724 + 0x4e) == '\0') {
      FUN_820145e8(9,0);
    }
  }
  FUN_820145e8(6,*(undefined1 *)(DAT_82376724 + 0x36));
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880256cc (size 46 bytes)
 * Callees : FUN_82014a18@0x82014a18, boot_KeypadScanCheck@0x880008a8
 * -------------------------------------------------------------------------- */
int FUN_880256cc(void)

{
  uint uVar1;
  int iVar2;
  undefined1 local_10 [12];
  
  uVar1 = FUN_82014a18(0x14);
  iVar2 = 0;
  if ((uVar1 & 0x80) != 0) {
    uVar1 = boot_KeypadScanCheck(local_10,1);
    iVar2 = ((int)(-uVar1 | uVar1) >> 0x1f) + 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar2;
}

/* --------------------------------------------------------------------------
 * Address : 0x88025700 (size 48 bytes)
 * Callees : FUN_82007100@0x82007100, FUN_82014b38@0x82014b38
 * -------------------------------------------------------------------------- */
void FUN_88025700(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_82014b38();
  DAT_8237666a = iVar1 == 1;
  if (param_1 - 0x10001U < 0x1001e) {
    FUN_82007100();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802573c (size 96 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c, FUN_82014a18@0x82014a18
 * -------------------------------------------------------------------------- */
void FUN_8802573c(void)

{
  uint uVar1;
  
  uVar1 = FUN_82014a18(0x1d);
  FUN_81c03b9c(0x1d,uVar1 & 0xfcff | 0x100);
  uVar1 = FUN_82014a18(0x1c);
  FUN_81c03b9c(0x1c,uVar1 & 0xf8ff | 0x3300);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802579c (size 78 bytes)
 * Callees : FUN_82013974@0x82013974, FUN_820139c8@0x820139c8, FUN_82013a1c@0x82013a1c, FUN_8201407c@0x8201407c, FUN_82014830@0x82014830, FUN_8201486c@0x8201486c, FUN_820148f0@0x820148f0, FUN_82014bac@0x82014bac
 * -------------------------------------------------------------------------- */
void FUN_8802579c(void)

{
  FUN_82013a1c();
  FUN_820139c8(7);
  FUN_82013974(7);
  FUN_8201407c(1);
  DAT_82376680 = 0;
  FUN_820148f0(0x345);
  DAT_82376684 = 0;
  FUN_8201486c(3);
  FUN_82014bac();
  FUN_82014830();
  FUN_88038dd0();
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880257f4 (size 48 bytes)
 * Callees : FUN_820073e8@0x820073e8
 * -------------------------------------------------------------------------- */
void FUN_880257f4(char param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    uVar1 = *DAT_81c03320;
    FUN_820073e8(0);
    DAT_82376677 = param_1;
    *DAT_81c03320 = uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x88025820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802582c (size 64 bytes)
 * Callees : FUN_82013850@0x82013850, FUN_82014a18@0x82014a18, FUN_82014c64@0x82014c64
 * -------------------------------------------------------------------------- */
void FUN_8802582c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_82376676 == '\0') || (iVar1 = FUN_82013850(0), iVar1 != 0)) {
    uVar2 = FUN_82014a18(param_1);
    *param_2 = uVar2;
    if (DAT_82376676 != '\0') {
      FUN_82014c64(0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x88025868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88025870 (size 106 bytes)
 * Callees : FUN_8201365c@0x8201365c, FUN_8201395c@0x8201395c, FUN_82014c9c@0x82014c9c
 * -------------------------------------------------------------------------- */
void FUN_88025870(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_18 [6];
  
  if (DAT_82376675 == '\0') {
    FUN_8201365c();
    DAT_82376675 = '\x01';
  }
  puVar2 = (uint *)&DAT_a2000640;
  iVar3 = 0;
  do {
    if ((int)*puVar2 < 0) {
      iVar1 = FUN_8201395c(iVar3,*puVar2 & 0xffff);
      if (iVar1 != 0) {
        *puVar2 = *puVar2 & 0x7fffffff;
        goto LAB_880258a8;
      }
    }
    else {
LAB_880258a8:
      if (((*puVar2 & 0x40000000) != 0) && (iVar1 = FUN_82014c9c(iVar3,local_18), iVar1 != 0)) {
        *puVar2 = (uint)local_18[0] | *puVar2 & 0xbfff0000;
      }
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0x47) {
                    /* WARNING: Could not recover jumptable at 0x880258d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}

/* --------------------------------------------------------------------------
 * Address : 0x880258f0 (size 190 bytes)
 * Callees : FUN_8200c18c@0x8200c18c, FUN_82013850@0x82013850, FUN_820148b4@0x820148b4, FUN_820148f0@0x820148f0, FUN_82014a18@0x82014a18, FUN_82014c64@0x82014c64, FUN_88038d1c@0x88038d1c
 * -------------------------------------------------------------------------- */
void FUN_880258f0(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint local_20;
  uint local_1c;
  
  iVar2 = FUN_82013850(0);
  if (iVar2 == 0) {
    FUN_8200c18c(0x20,&DAT_82014d61,param_1,0,0);
  }
  else {
    uVar3 = param_1 & 1;
    local_1c = 0;
    if (uVar3 != 0) {
      local_1c = FUN_82014a18(1);
    }
    param_1 = param_1 & 2;
    local_20 = 0;
    if (param_1 != 0) {
      local_20 = FUN_82014a18(0x14);
    }
    FUN_82014c64(0);
    bVar1 = false;
    if (uVar3 != 0) {
      if (((local_1c & 0x80) == 0) || (FUN_820148f0(0x20), DAT_82016de4 == '\0')) {
        bVar1 = false;
      }
      else {
        FUN_8200c18c(0x666,&DAT_82014d61,2,0,0);
        bVar1 = true;
      }
    }
    if ((param_1 != 0) && (DAT_82016de4 != '\0')) {
      if ((local_20 & 0x80) != 0) {
        DAT_82016de4 = '\0';
        FUN_88038d1c(1);
      }
    }
    if ((((uVar3 != 0) && (!bVar1)) || (param_1 != 0)) && (DAT_82016de4 != '\0')) {
      FUN_820148b4(0x10);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880259aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880259b8 (size 782 bytes)
 * Callees : FUN_81c03b9c@0x81c03b9c, FUN_820034c0@0x820034c0, FUN_8200626c@0x8200626c, FUN_820066bc@0x820066bc, FUN_82006e60@0x82006e60, FUN_82007150@0x82007150, FUN_820071a0@0x820071a0, FUN_8201382c@0x8201382c
 * -------------------------------------------------------------------------- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_880259b8(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_28;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined *local_1c;
  int *local_18;
  
  FUN_8201382c();
  if (param_1 == 0) {
    FUN_82006e60(&DAT_820138b8);
  }
  DAT_82376676 = 0;
  DAT_82376724 = param_1;
  FUN_820066bc(2);
  DAT_82376693 = 0xf;
  DAT_82376692 = 9;
  DAT_82376691 = 8;
  DAT_82376694 = 3;
  DAT_8237669a = 3;
  DAT_82376690 = 7;
  DAT_82376698 = 6;
  DAT_82376699 = 4;
  DAT_82016e08 = ~(ushort)*(undefined4 *)(DAT_82376724 + 0x100) & DAT_82016e08;
  DAT_82016e0a = ~(ushort)*(undefined4 *)(DAT_82376724 + 0x104) & DAT_82016e0a;
  bVar7 = (byte)DAT_82016e08 >> 2 & 1;
  bVar6 = DAT_82016e07;
  bVar5 = (byte)DAT_82016e0a >> 2 & 1;
  if (*(char *)(DAT_82376724 + 0x108) == '\0') {
    _DAT_82016e04 = CONCAT11(DAT_82016e05,DAT_82016e04 & 0xfe | bVar7) | 0x80;
    bVar5 = DAT_82016e06 & 0xfe | bVar5 | 0x80;
  }
  else {
    _DAT_82016e04 = CONCAT11(DAT_82016e05,DAT_82016e04 & 0x7e | bVar7);
    bVar5 = DAT_82016e06 & 0x7e | bVar5;
  }
  DAT_82016e07 = DAT_82016e07 & 0xef;
  if (*(char *)(DAT_82376724 + 0x109) == '\0') {
    _DAT_82016e04 = _DAT_82016e04 | 0x100;
    bVar6 = DAT_82016e07 | 1;
  }
  else {
    _DAT_82016e04 = _DAT_82016e04 & 0xfeff;
    bVar6 = bVar6 & 0xee;
  }
  if (*(char *)(DAT_82376724 + 0x10a) == '\0') {
    _DAT_82016e04 = _DAT_82016e04 | 0x200;
    bVar6 = bVar6 | 2;
  }
  else {
    _DAT_82016e04 = _DAT_82016e04 & 0xfdff;
    bVar6 = bVar6 & 0xfd;
  }
  if (*(char *)(DAT_82376724 + 0x10b) == '\0') {
    _DAT_82016e04 = _DAT_82016e04 | 0x400;
    bVar6 = bVar6 | 4;
  }
  else {
    _DAT_82016e04 = _DAT_82016e04 & 0xfbff;
    bVar6 = bVar6 & 0xfb;
  }
  if (*(char *)(DAT_82376724 + 0x10c) == '\0') {
    _DAT_82016e04 = _DAT_82016e04 | 0x800;
    bVar6 = bVar6 | 8;
  }
  else {
    _DAT_82016e04 = _DAT_82016e04 & 0xf7ff;
    bVar6 = bVar6 & 0xf7;
  }
  _DAT_82016e06 = CONCAT11(bVar6,bVar5);
  puVar1 = &DAT_823766a8;
  do {
    *puVar1 = 0;
    puVar1[0xd] = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != &DAT_823766dc);
  puVar2 = &DAT_82376710;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != &DAT_82376717);
  iVar3 = FUN_82013850(0);
  if (iVar3 == 0) {
    FUN_82006e60(&DAT_820138b8);
  }
  iVar3 = FUN_8200626c();
  if (iVar3 == 0) {
    FUN_81c03b9c(0x30,1);
    FUN_81c03b9c(0x30,0x8001);
  }
  puVar1 = &DAT_823767b8;
  iVar3 = 0;
  do {
    iVar8 = DAT_82376724;
    *puVar1 = 0;
    if (iVar3 != 6) {
      FUN_820145e8(iVar3,*(undefined1 *)(iVar8 + iVar3 * 8 + 6));
    }
    puVar4 = (undefined4 *)(DAT_82376724 + iVar3 * 8);
    if (*(short *)((int)puVar4 + 2) == 2) {
      FUN_82007150(*puVar4);
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar3 != 0xe);
  iVar3 = 0;
  do {
    local_18 = &DAT_82376724;
    FUN_82014254(iVar3,*(undefined4 *)(DAT_82376724 + iVar3 * 0xc + 0x78));
    iVar8 = *local_18 + iVar3 * 0xc;
    if ((*(int *)(iVar8 + 0x70) == 4) && (*(short *)(iVar8 + 0x76) == 2)) {
      FUN_82007150(*(undefined4 *)(iVar8 + 0x74));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 10);
  FUN_81c03b9c(2,DAT_82016dec);
  FUN_81c03b9c(3,DAT_82016e08);
  FUN_81c03b9c(8,DAT_82016e0a);
  FUN_81c03b9c(4,_DAT_82016e04);
  FUN_81c03b9c(9,_DAT_82016e06);
  FUN_81c03b9c(0x19,0xaa);
  FUN_81c03b9c(0x36,DAT_82016df6);
  FUN_81c03b9c(0x3e,DAT_82016dfe);
  DAT_82376718 = DAT_82376718 & 0xc0 | (byte)DAT_82016df8 & 7 | ((byte)DAT_82016df8 >> 3 & 7) << 3;
  FUN_81c03b9c(7,DAT_82016df8);
  FUN_81c03b9c(0x18,DAT_81c08a72);
  FUN_820138c4(0xff);
  FUN_820034c0(*(undefined4 *)(DAT_82376724 + 0x110),7);
  FUN_82014c0c();
  FUN_82014c64(0);
  DAT_82376676 = 1;
  if (*(short *)(DAT_82376724 + 0x22) != 1) {
    DAT_8237668d = 1;
  }
  iVar3 = *(int *)(DAT_82376724 + 0x144);
  if ((iVar3 != 0x10000) && (6 < iVar3 - 0x20001U)) {
    FUN_82006e60(&DAT_820138b8);
  }
  DAT_82016de8 = iVar3;
  if (iVar3 != 0x10000) {
    local_23 = 1;
    local_22 = 1;
    local_21 = 1;
    local_20 = 0;
    local_28 = 0;
    local_1c = &DAT_82013791;
    FUN_820071a0(iVar3,&local_28);
  }
  FUN_82014b70(*(undefined4 *)(DAT_82376724 + 0x14c));
                    /* WARNING: Could not recover jumptable at 0x88025cc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88025df0 (size 396 bytes)
 * Callees : FUN_82016394@0x82016394, FUN_820163d0@0x820163d0, FUN_88035410@0x88035410
 * -------------------------------------------------------------------------- */
undefined8 FUN_88025df0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  uVar1 = param_1[1];
  uVar6 = param_1[4];
  uVar7 = param_1[5];
  uVar2 = *param_1;
  if (uVar2 < 2) {
    uVar7 = uVar7 | 0x7ffff;
    uVar6 = 0xffffffff;
    uVar5 = 0x7ff;
    goto LAB_88025f4c;
  }
  if (uVar2 == 4) {
LAB_88025f44:
    uVar5 = 0x7ff;
  }
  else {
    uVar5 = 0;
    if (uVar2 != 2) {
      uVar5 = 0;
      if (uVar6 == 0 && uVar7 == 0) goto LAB_88025f4c;
      uVar2 = param_1[2];
      if (0xfc01 < (int)uVar2) {
        if (0x3ff < (int)uVar2) goto LAB_88025f44;
        uVar5 = uVar2 + 0x3ff;
        if ((uVar6 & 0xff) == 0x80) {
          uVar4 = uVar6;
          if ((uVar6 & 0x100) != 0) {
            uVar4 = uVar6 + 0x80;
            goto LAB_88025f12;
          }
        }
        else {
          uVar4 = uVar6 + 0x7f;
LAB_88025f12:
          uVar7 = (uVar4 < uVar6) + uVar7;
        }
        if (0x1fffffff < uVar7) {
          uVar4 = uVar7 << 0x1f | uVar4 >> 1;
          uVar7 = uVar7 >> 1;
          uVar5 = uVar2 + 0x400;
        }
        uVar6 = uVar7 << 0x18 | uVar4 >> 8;
        uVar7 = uVar7 >> 8;
        goto LAB_88025f4c;
      }
      uVar5 = 0;
      uVar4 = 0;
      if ((int)(-0x3fe - uVar2) < 0x39) {
        uVar8 = FUN_82016394(uVar6,uVar7);
        lVar9 = FUN_820163d0(1,0,-0x3fe - uVar2);
        uVar7 = (uint)((ulonglong)(lVar9 + -1) >> 0x20) & uVar7;
        uVar6 = uVar6 & (uint)(lVar9 + -1);
        iVar3 = FUN_88035410(uVar6,uVar7,0,0);
        if (iVar3 != 1) {
          uVar6 = 1;
          uVar7 = 0;
        }
        uVar5 = (uint)uVar8 | uVar6;
        uVar4 = (uint)((ulonglong)uVar8 >> 0x20) | uVar7;
      }
      if ((uVar5 & 0xff) == 0x80) {
        uVar2 = uVar5;
        if ((uVar5 & 0x100) != 0) {
          uVar2 = uVar5 + 0x80;
          goto LAB_88025ecc;
        }
      }
      else {
        uVar2 = uVar5 + 0x7f;
LAB_88025ecc:
        uVar4 = (uVar2 < uVar5) + uVar4;
      }
      uVar5 = (uint)(0xfffffff < uVar4);
      uVar6 = uVar2 >> 8 | uVar4 << 0x18;
      uVar7 = uVar4 >> 8;
      goto LAB_88025f4c;
    }
  }
  uVar6 = 0;
  uVar7 = 0;
LAB_88025f4c:
                    /* WARNING: Treating indirect jump as return */
  return CONCAT44(uVar7 & 0xfffff | (uVar5 & 0x7ff) << 0x14 | uVar1 << 0x1f,uVar6);
}

/* --------------------------------------------------------------------------
 * Address : 0x880260bc (size 240 bytes)
 * Callees : FUN_8201519c@0x8201519c, FUN_82015404@0x82015404
 * -------------------------------------------------------------------------- */
void FUN_880260bc(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
  local_40 = param_1;
  local_3c = param_2;
  FUN_82015404(&local_40,&local_38);
  FUN_82015404(&local_3c,&local_28);
  if (local_38 < 2) {
LAB_88026106:
    local_34 = (uint)(local_24 != local_34);
    puVar4 = &local_38;
  }
  else {
    if (1 < local_28) {
      if (local_38 == 4) {
        puVar4 = (uint *)&DAT_82015748;
        if (local_28 == 2) goto LAB_880261a0;
        goto LAB_88026106;
      }
      if (local_28 == 4) {
        puVar4 = (uint *)&DAT_82015748;
        if ((local_38 ^ 2) == 0) goto LAB_880261a0;
      }
      else {
        if ((local_38 ^ 2) == 0) goto LAB_88026106;
        if (local_28 != 2) {
          uVar1 = (ulonglong)local_1c * (ulonglong)local_2c;
          local_10 = local_30 + local_20 + 2;
          local_14 = (uint)(local_24 != local_34);
          while( true ) {
            uVar2 = (uint)uVar1;
            if (-1 < (longlong)uVar1) break;
            if ((uVar1 & 0x100000000) != 0) {
              uVar2 = uVar2 >> 1 | 0x80000000;
            }
            uVar1 = CONCAT44((uint)(uVar1 >> 0x21),uVar2);
            local_10 = local_10 + 1;
          }
          while( true ) {
            local_c = (uint)(uVar1 >> 0x20);
            iVar3 = (int)uVar1;
            if (0x3fffffffffffffff < uVar1) break;
            local_c = local_c << 1;
            if (iVar3 < 0) {
              local_c = local_c | 1;
            }
            uVar1 = CONCAT44(local_c,iVar3 << 1);
            local_10 = local_10 + -1;
          }
          if ((((local_c & 0x7f) == 0x40) && ((uVar1 & 0x8000000000) == 0)) && (iVar3 != 0)) {
            local_c = local_c + 0x40 & 0xffffff80;
          }
          local_18 = 3;
          puVar4 = &local_18;
          goto LAB_880261a0;
        }
      }
    }
    local_24 = (uint)(local_24 != local_34);
    puVar4 = &local_28;
  }
LAB_880261a0:
  FUN_8201519c(puVar4);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880261b8 (size 186 bytes)
 * Callees : FUN_8201519c@0x8201519c, FUN_82015404@0x82015404
 * -------------------------------------------------------------------------- */
void FUN_880261b8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_38 = param_1;
  local_34 = param_2;
  FUN_82015404(&local_38,&local_30);
  FUN_82015404(&local_34,&local_20);
  puVar2 = &local_30;
  if ((local_30 < 2) || (puVar2 = &local_20, local_20 < 2)) goto LAB_88026262;
  local_2c = local_1c ^ local_2c;
  if ((local_30 == 4) || (local_30 == 2)) {
    puVar2 = (uint *)&DAT_82015748;
    if (local_20 == local_30) goto LAB_88026262;
LAB_88026260:
    puVar2 = &local_30;
  }
  else {
    if (local_20 == 4) {
      local_28 = 0;
      local_24 = 0;
    }
    else {
      if (local_20 != 2) {
        local_28 = local_28 - local_18;
        if (local_24 < local_14) {
          local_28 = local_28 + -1;
          local_24 = local_24 << 1;
        }
        iVar4 = 0;
        uVar3 = 0x40000000;
        uVar1 = 0;
        do {
          if (local_14 <= local_24) {
            uVar1 = uVar1 | uVar3;
            local_24 = local_24 - local_14;
          }
          iVar4 = iVar4 + 1;
          uVar3 = uVar3 >> 1;
          local_24 = local_24 << 1;
        } while (iVar4 != 0x1f);
        if ((((uVar1 & 0x7f) == 0x40) && ((uVar1 & 0x80) == 0)) && (local_24 != 0)) {
          uVar1 = uVar1 + 0x40 & 0xffffff80;
        }
        local_24 = uVar1;
        goto LAB_88026260;
      }
      local_30 = 4;
    }
    puVar2 = &local_30;
  }
LAB_88026262:
  FUN_8201519c(puVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8802627c (size 84 bytes)
 * Callees : FUN_8201519c@0x8201519c, FUN_82016c98@0x82016c98
 * -------------------------------------------------------------------------- */
void FUN_8802627c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_20 = 3;
  local_1c = -(param_1 >> 0x1f);
  if (param_1 == 0) {
    local_20 = 2;
  }
  else {
    iVar3 = param_1;
    if ((local_1c != 0) && (iVar3 = -param_1, param_1 == -0x80000000)) goto LAB_880262c6;
    local_18 = 0x1e;
    local_14 = iVar3;
    iVar1 = FUN_82016c98(iVar3);
    uVar2 = iVar1 - 1;
    if (0 < (int)uVar2) {
      local_14 = iVar3 << (uVar2 & 0x1f);
      local_18 = 0x1e - uVar2;
    }
  }
  FUN_8201519c(&local_20);
LAB_880262c6:
                    /* WARNING: Could not recover jumptable at 0x880262cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026550 (size 70 bytes)
 * Callees : FUN_82015260@0x82015260, FUN_82015480@0x82015480, FUN_82015758@0x82015758
 * -------------------------------------------------------------------------- */
void FUN_88026550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [4];
  uint local_3c;
  undefined1 auStack_28 [28];
  
  local_68 = param_1;
  local_64 = param_2;
  local_60 = param_3;
  local_5c = param_4;
  FUN_82015480(&local_68,auStack_58);
  FUN_82015480(&local_60,auStack_40);
  local_3c = local_3c ^ 1;
  uVar1 = FUN_82015758(auStack_58,auStack_40,auStack_28);
  FUN_82015260(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026598 (size 62 bytes)
 * Callees : FUN_82015260@0x82015260, FUN_82015480@0x82015480, FUN_82015758@0x82015758
 * -------------------------------------------------------------------------- */
void FUN_88026598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [28];
  
  local_68 = param_1;
  local_64 = param_2;
  local_60 = param_3;
  local_5c = param_4;
  FUN_82015480(&local_68,auStack_58);
  FUN_82015480(&local_60,auStack_40);
  uVar1 = FUN_82015758(auStack_58,auStack_40,auStack_28);
  FUN_82015260(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880265d8 (size 414 bytes)
 * Callees : FUN_82015260@0x82015260, FUN_82015480@0x82015480
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x88026682) */

void FUN_880265d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  ulonglong local_18;
  
  local_68 = param_1;
  local_64 = param_2;
  local_60 = param_3;
  local_5c = param_4;
  FUN_82015480(&local_68,&local_58);
  FUN_82015480(&local_60,&local_40);
  if (local_58 < 2) {
LAB_88026620:
    local_54 = (uint)(local_3c != local_54);
    puVar3 = &local_58;
  }
  else {
    if (1 < local_40) {
      if (local_58 == 4) {
        puVar3 = (uint *)&DAT_82015e40;
        if (local_40 == 2) goto LAB_88026766;
        goto LAB_88026620;
      }
      if (local_40 == 4) {
        puVar3 = (uint *)&DAT_82015e40;
        if ((local_58 ^ 2) == 0) goto LAB_88026766;
      }
      else {
        if ((local_58 ^ 2) == 0) goto LAB_88026620;
        if (local_40 != 2) {
          uVar5 = (uint)((ulonglong)local_48 * (ulonglong)local_30);
          uVar2 = (uint)((ulonglong)local_48 * (ulonglong)local_30 >> 0x20);
          uVar1 = (ulonglong)local_2c * (ulonglong)local_48 +
                  (ulonglong)local_44 * (ulonglong)local_30;
          uVar4 = (int)uVar1 + uVar2;
          local_20 = local_50 + local_38 + 4;
          local_24 = (uint)(local_3c != local_54);
          for (local_18 = (ulonglong)local_44 * (ulonglong)local_2c +
                          (ulonglong)
                          CONCAT14(uVar1 < (ulonglong)local_2c * (ulonglong)local_48,
                                   (int)(uVar1 >> 0x20)) + (ulonglong)(uVar4 < uVar2);
              0x1fffffff < (uint)(local_18 >> 0x20); local_18 = local_18 >> 1) {
            if ((local_18 & 1) != 0) {
              uVar5 = uVar5 >> 1 | uVar4 << 0x1f;
              uVar4 = uVar4 >> 1 | 0x80000000;
            }
            local_20 = local_20 + 1;
          }
          for (; local_18 < 0x1000000000000000;
              local_18 = CONCAT44((int)((local_18 << 1) >> 0x20),uVar2)) {
            uVar2 = (uint)(local_18 << 1);
            if ((int)uVar4 < 0) {
              uVar2 = uVar2 | 1;
            }
            uVar6 = uVar5 >> 0x1f;
            uVar5 = uVar5 << 1;
            uVar4 = uVar4 << 1 | uVar6;
            local_20 = local_20 + -1;
          }
          if (((((uint)local_18 & 0xff) == 0x80) && ((local_18 & 0x100) == 0)) &&
             (uVar4 != 0 || uVar5 != 0)) {
            local_18 = local_18 + 0x80 & 0xffffffffffffff00;
          }
          local_28 = 3;
          puVar3 = &local_28;
          goto LAB_88026766;
        }
      }
    }
    local_3c = (uint)(local_3c != local_54);
    puVar3 = &local_40;
  }
LAB_88026766:
  FUN_82015260(puVar3);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026790 (size 298 bytes)
 * Callees : FUN_82015260@0x82015260, FUN_82015480@0x82015480
 * -------------------------------------------------------------------------- */
void FUN_88026790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_18;
  uint local_14;
  
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  FUN_82015480(&local_50,&local_40);
  FUN_82015480(&local_48,&local_28);
  puVar2 = &local_40;
  if ((local_40 < 2) || (puVar2 = &local_28, local_28 < 2)) goto LAB_880268aa;
  local_3c = local_24 ^ local_3c;
  if ((local_40 == 4) || (local_40 == 2)) {
    puVar2 = (uint *)&DAT_82015e40;
    if (local_28 == local_40) goto LAB_880268aa;
LAB_880268a8:
    puVar2 = &local_40;
  }
  else {
    if (local_28 == 4) {
      local_30 = 0;
      local_2c = 0;
      local_38 = 0;
    }
    else {
      if (local_28 != 2) {
        local_38 = local_38 - local_20;
        if ((local_2c < local_14) || ((local_14 == local_2c && (local_30 < local_18)))) {
          uVar6 = local_30 >> 0x1f;
          local_38 = local_38 + -1;
          local_30 = local_30 << 1;
          local_2c = local_2c << 1 | uVar6;
        }
        uVar5 = 0x10000000;
        iVar8 = 0;
        uVar4 = 0;
        uVar6 = 0;
        uVar3 = 0;
        do {
          uVar7 = local_30;
          if ((local_14 <= local_2c) && ((local_14 != local_2c || (local_18 <= local_30)))) {
            uVar3 = uVar4 | uVar3;
            uVar6 = uVar5 | uVar6;
            uVar7 = local_30 - local_18;
            local_2c = (local_2c - local_14) - (uint)(local_30 < uVar7);
          }
          uVar4 = uVar4 >> 1 | uVar5 << 0x1f;
          local_2c = local_2c << 1 | uVar7 >> 0x1f;
          iVar8 = iVar8 + 1;
          uVar5 = uVar5 >> 1;
          local_30 = uVar7 << 1;
        } while (iVar8 != 0x3d);
        if ((((uVar3 & 0xff) == 0x80) && ((uVar3 & 0x100) == 0)) && (local_2c != 0 || local_30 != 0)
           ) {
          bVar1 = uVar3 + 0x80 < uVar3;
          uVar3 = uVar3 + 0x80 & 0xffffff00;
          uVar6 = bVar1 + uVar6;
        }
        local_30 = uVar3;
        local_2c = uVar6;
        goto LAB_880268a8;
      }
      local_40 = 4;
    }
    puVar2 = &local_40;
  }
LAB_880268aa:
  FUN_82015260(puVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x880268c8 (size 72 bytes)
 * Callees : FUN_82015480@0x82015480, FUN_82015e58@0x82015e58
 * -------------------------------------------------------------------------- */
void FUN_880268c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [6];
  uint local_28 [7];
  
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  FUN_82015480(&local_50,local_40);
  FUN_82015480(&local_48,local_28);
  if ((1 < local_40[0]) && (1 < local_28[0])) {
    FUN_82015e58(local_40,local_28);
  }
                    /* WARNING: Could not recover jumptable at 0x8802690c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026910 (size 70 bytes)
 * Callees : FUN_82015480@0x82015480, FUN_82015e58@0x82015e58
 * -------------------------------------------------------------------------- */
void FUN_88026910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [6];
  uint local_28 [7];
  
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  FUN_82015480(&local_50,local_40);
  FUN_82015480(&local_48,local_28);
  if ((1 < local_40[0]) && (1 < local_28[0])) {
    FUN_82015e58(local_40,local_28);
  }
                    /* WARNING: Could not recover jumptable at 0x88026952. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026958 (size 104 bytes)
 * Callees : FUN_82015260@0x82015260, FUN_820163d0@0x820163d0, FUN_82016c98@0x82016c98
 * -------------------------------------------------------------------------- */
void FUN_88026958(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined8 local_20;
  int local_18;
  
  uVar2 = CONCAT44(local_20._4_4_,(int)local_20);
  local_30 = 3;
  local_2c = -(param_1 >> 0x1f);
  if (param_1 == 0) {
    local_30 = 2;
  }
  else {
    local_20._0_4_ = param_1;
    if ((local_2c != 0) && (local_20._0_4_ = -param_1, param_1 == -0x80000000)) goto LAB_880269b6;
    local_20._4_4_ = 0;
    local_28 = 0x3c;
    local_18 = (int)local_20;
    iVar1 = FUN_82016c98((int)local_20);
    uVar2 = CONCAT44(local_20._4_4_,(int)local_20);
    iVar1 = iVar1 + 0x1d;
    if (0 < iVar1) {
      uVar2 = FUN_820163d0(local_18,0,iVar1);
      local_28 = 0x3c - iVar1;
    }
  }
  local_20 = uVar2;
  FUN_82015260(&local_30);
  uVar2 = local_20;
LAB_880269b6:
  local_20 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x880269bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026ba0 (size 66 bytes)
 * Callees : FUN_8201519c@0x8201519c, FUN_82015404@0x82015404, FUN_82015ed0@0x82015ed0
 * -------------------------------------------------------------------------- */
void FUN_88026ba0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [4];
  uint local_2c;
  undefined1 auStack_20 [20];
  
  local_48 = param_1;
  local_44 = param_2;
  FUN_82015404(&local_48,auStack_40);
  FUN_82015404(&local_44,auStack_30);
  local_2c = local_2c ^ 1;
  uVar1 = FUN_82015ed0(auStack_40,auStack_30,auStack_20);
  FUN_8201519c(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026be4 (size 58 bytes)
 * Callees : FUN_8201519c@0x8201519c, FUN_82015404@0x82015404, FUN_82015ed0@0x82015ed0
 * -------------------------------------------------------------------------- */
void FUN_88026be4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  local_48 = param_1;
  local_44 = param_2;
  FUN_82015404(&local_48,auStack_40);
  FUN_82015404(&local_44,auStack_30);
  uVar1 = FUN_82015ed0(auStack_40,auStack_30,auStack_20);
  FUN_8201519c(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026c20 (size 66 bytes)
 * Callees : FUN_82015404@0x82015404, FUN_82016330@0x82016330
 * -------------------------------------------------------------------------- */
void FUN_88026c20(undefined4 param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30 [4];
  uint local_20 [5];
  
  local_38 = param_1;
  local_34 = param_2;
  FUN_82015404(&local_38,local_30);
  FUN_82015404(&local_34,local_20);
  if ((1 < local_30[0]) && (1 < local_20[0])) {
    FUN_82016330(local_30,local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x88026c5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026c64 (size 68 bytes)
 * Callees : FUN_82015404@0x82015404, FUN_82016330@0x82016330
 * -------------------------------------------------------------------------- */
void FUN_88026c64(undefined4 param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30 [4];
  uint local_20 [5];
  
  local_38 = param_1;
  local_34 = param_2;
  FUN_82015404(&local_38,local_30);
  FUN_82015404(&local_34,local_20);
  if ((1 < local_30[0]) && (1 < local_20[0])) {
    FUN_82016330(local_30,local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x88026ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026ca8 (size 66 bytes)
 * Callees : FUN_82015404@0x82015404, FUN_82016330@0x82016330
 * -------------------------------------------------------------------------- */
void FUN_88026ca8(undefined4 param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30 [4];
  uint local_20 [5];
  
  local_38 = param_1;
  local_34 = param_2;
  FUN_82015404(&local_38,local_30);
  FUN_82015404(&local_34,local_20);
  if ((1 < local_30[0]) && (1 < local_20[0])) {
    FUN_82016330(local_30,local_20);
  }
                    /* WARNING: Could not recover jumptable at 0x88026ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026cec (size 100 bytes)
 * Callees : FUN_8201519c@0x8201519c, FUN_82016c98@0x82016c98
 * -------------------------------------------------------------------------- */
void FUN_88026cec(uint param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  
  local_1c = 0;
  if (param_1 == 0) {
    local_20 = 2;
  }
  else {
    local_20 = 3;
    local_18 = 0x1e;
    local_14 = param_1;
    iVar1 = FUN_82016c98(param_1);
    uVar2 = iVar1 - 1;
    if ((int)uVar2 < 0) {
      local_14 = param_1 >> (-uVar2 & 0x1f) | (uint)(((1 << (-uVar2 & 0x1f)) - 1U & param_1) != 0);
      local_18 = 0x1e - uVar2;
    }
    else if (uVar2 != 0) {
      local_14 = param_1 << (uVar2 & 0x1f);
      local_18 = 0x1e - uVar2;
    }
  }
  FUN_8201519c(&local_20);
                    /* WARNING: Could not recover jumptable at 0x88026d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026d50 (size 70 bytes)
 * Callees : FUN_82015480@0x82015480, FUN_82015e58@0x82015e58
 * -------------------------------------------------------------------------- */
void FUN_88026d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [6];
  uint local_28 [7];
  
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  FUN_82015480(&local_50,local_40);
  FUN_82015480(&local_48,local_28);
  if ((1 < local_40[0]) && (1 < local_28[0])) {
    FUN_82015e58(local_40,local_28);
  }
                    /* WARNING: Could not recover jumptable at 0x88026d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026d98 (size 72 bytes)
 * Callees : FUN_82015480@0x82015480, FUN_82015e58@0x82015e58
 * -------------------------------------------------------------------------- */
void FUN_88026d98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [6];
  uint local_28 [7];
  
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  FUN_82015480(&local_50,local_40);
  FUN_82015480(&local_48,local_28);
  if ((1 < local_40[0]) && (1 < local_28[0])) {
    FUN_82015e58(local_40,local_28);
  }
                    /* WARNING: Could not recover jumptable at 0x88026ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026de0 (size 70 bytes)
 * Callees : FUN_82015480@0x82015480, FUN_82015e58@0x82015e58
 * -------------------------------------------------------------------------- */
void FUN_88026de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [6];
  uint local_28 [7];
  
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  FUN_82015480(&local_50,local_40);
  FUN_82015480(&local_48,local_28);
  if ((1 < local_40[0]) && (1 < local_28[0])) {
    FUN_82015e58(local_40,local_28);
  }
                    /* WARNING: Could not recover jumptable at 0x88026e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026e28 (size 152 bytes)
 * Callees : FUN_82015260@0x82015260, FUN_82016394@0x82016394, FUN_820163d0@0x820163d0, FUN_82016c98@0x82016c98
 * -------------------------------------------------------------------------- */
void FUN_88026e28(uint param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  int local_18;
  
  local_34 = 0;
  if (param_1 == 0) {
    local_38 = 2;
  }
  else {
    local_38 = 3;
    local_30 = 0x3c;
    local_28._4_4_ = 0;
    local_28._0_4_ = param_1;
    iVar1 = FUN_82016c98(param_1);
    iVar1 = iVar1 + 0x1d;
    if (iVar1 < 0) {
      local_18 = -iVar1;
      local_20 = 0;
      local_1c = 0;
      iVar2 = FUN_820163d0(1,0,local_18);
      if ((iVar2 - 1U & param_1) != 0) {
        local_20 = 1;
        local_1c = 0;
      }
      uVar3 = FUN_82016394(param_1,0,local_18);
      local_28 = CONCAT44((uint)((ulonglong)uVar3 >> 0x20) | local_1c,(uint)uVar3 | local_20);
    }
    else {
      if (iVar1 == 0) goto LAB_88026eb0;
      local_28 = FUN_820163d0(param_1,0,iVar1);
    }
    local_30 = 0x3c - iVar1;
  }
LAB_88026eb0:
  FUN_82015260(&local_38);
                    /* WARNING: Could not recover jumptable at 0x88026ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88026f24 (size 58 bytes)
 * -------------------------------------------------------------------------- */
undefined8 FUN_88026f24(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    uVar1 = 0x20 - param_3;
    if ((int)uVar1 < 1) {
      param_1 = param_2 >> (-uVar1 & 0x1f);
      param_2 = 0;
    }
    else {
      uVar1 = param_2 << (uVar1 & 0x1f);
      param_2 = param_2 >> (param_3 & 0x1f);
      param_1 = uVar1 | param_1 >> (param_3 & 0x1f);
    }
  }
  return CONCAT44(param_2,param_1);
}

/* --------------------------------------------------------------------------
 * Address : 0x88026f60 (size 60 bytes)
 * -------------------------------------------------------------------------- */
undefined8 FUN_88026f60(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    uVar1 = 0x20 - param_3;
    if ((int)uVar1 < 1) {
      param_2 = param_1 << (-uVar1 & 0x1f);
      param_1 = 0;
    }
    else {
      uVar1 = param_1 >> (uVar1 & 0x1f);
      param_1 = param_1 << (param_3 & 0x1f);
      param_2 = uVar1 | param_2 << (param_3 & 0x1f);
    }
  }
  return CONCAT44(param_2,param_1);
}

/* --------------------------------------------------------------------------
 * Address : 0x88026fdc (size 64 bytes)
 * Callees : FUN_820159c0@0x820159c0, FUN_82015d38@0x82015d38, FUN_82016c34@0x82016c34
 * -------------------------------------------------------------------------- */
void FUN_88026fdc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  iVar1 = FUN_82015d38();
  if (iVar1 < 0) {
    FUN_82016c34(param_1,param_2);
  }
  else {
    uVar2 = FUN_820159c0(param_1,param_2,0,0x41e00000);
    FUN_82016c34((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  }
                    /* WARNING: Could not recover jumptable at 0x88027018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88027028 (size 954 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x8802714a) */

undefined8 FUN_88027028(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint in_lo;
  uint in_hi;
  uint uVar11;
  
  uVar10 = 0;
  if ((int)param_2 < 0) {
    param_1 = -param_1;
    param_2 = -(uint)(param_1 != 0) - param_2;
    uVar10 = 0xffffffff;
  }
  if ((int)param_4 < 0) {
    param_3 = -param_3;
    uVar10 = ~uVar10;
    param_4 = -(uint)(param_3 != 0) - param_4;
  }
  if (param_4 != 0) {
    if (param_4 <= param_2) {
      if (param_4 < 0x10000) {
        iVar3 = (uint)(0xff < param_4) << 3;
      }
      else {
        iVar3 = 0x10;
        if (0xffffff < param_4) {
          iVar3 = 0x18;
        }
      }
      uVar8 = (uint)(byte)(&DAT_88082bd4)[param_4 >> iVar3] + iVar3;
      uVar6 = 0x20 - uVar8;
      if (uVar6 != 0) {
        uVar11 = param_4 << (uVar6 & 0x1f) | param_3 >> (uVar8 & 0x1f);
        uVar5 = param_2 >> (uVar8 & 0x1f);
        uVar9 = uVar11 >> 0x10;
        if (uVar9 == 0) {
          trap(7);
        }
        else {
          in_lo = uVar5 / uVar9;
          in_hi = uVar5 % uVar9;
        }
        uVar4 = param_2 << (uVar6 & 0x1f) | param_1 >> (uVar8 & 0x1f);
        lVar1 = (longlong)(int)in_lo * (longlong)(int)(uVar11 & 0xffff);
        uVar8 = (uint)lVar1;
        uVar7 = uVar4 >> 0x10 | in_hi << 0x10;
        uVar5 = in_lo;
        if (uVar7 < uVar8) {
          uVar7 = uVar7 + uVar11;
          uVar5 = in_lo - 1;
          if ((uVar11 <= uVar7) && (uVar7 < uVar8)) {
            uVar5 = in_lo - 2;
            uVar7 = uVar7 + uVar11;
          }
        }
        if (uVar9 == 0) {
          trap(7);
          trap(7);
        }
        else {
          lVar1 = CONCAT44((uVar7 - uVar8) % uVar9,(uVar7 - uVar8) / uVar9);
        }
        uVar7 = (uint)lVar1;
        uVar8 = uVar7 * (uVar11 & 0xffff);
        uVar4 = (int)((ulonglong)lVar1 >> 0x20) << 0x10 | uVar4 & 0xffff;
        uVar9 = uVar7;
        if (uVar4 < uVar8) {
          uVar4 = uVar4 + uVar11;
          uVar9 = uVar7 - 1;
          if ((uVar11 <= uVar4) && (uVar4 < uVar8)) {
            uVar9 = uVar7 - 2;
            uVar4 = uVar4 + uVar11;
          }
        }
        uVar9 = uVar5 << 0x10 | uVar9;
        lVar1 = (ulonglong)uVar9 * (ulonglong)(param_3 << (uVar6 & 0x1f));
        uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar4 - uVar8 < uVar11) ||
           ((uVar4 - uVar8 == uVar11 && (param_1 << (uVar6 & 0x1f) < (uint)lVar1)))) {
          uVar9 = uVar9 - 1;
        }
        goto LAB_880273c6;
      }
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        uVar6 = 0;
        uVar9 = 1;
        goto LAB_880273c8;
      }
    }
    uVar6 = 0;
    uVar9 = 0;
    goto LAB_880273c8;
  }
  if (param_2 < param_3) {
    if (param_3 < 0x10000) {
      iVar3 = (uint)(0xff < param_3) << 3;
    }
    else {
      iVar3 = 0x10;
      if (0xffffff < param_3) {
        iVar3 = 0x18;
      }
    }
    uVar8 = param_3 >> iVar3;
    uVar6 = 0x20 - ((uint)(byte)(&DAT_88082bd4)[uVar8] + iVar3);
    if (uVar6 != 0) {
      param_3 = param_3 << (uVar6 & 0x1f);
      param_2 = param_2 << (uVar6 & 0x1f) |
                param_1 >> ((uint)(byte)(&DAT_88082bd4)[uVar8] + iVar3 & 0x1f);
      param_1 = param_1 << (uVar6 & 0x1f);
    }
    uVar6 = param_3 >> 0x10;
    if (uVar6 == 0) {
      trap(7);
    }
    else {
      in_lo = param_2 / uVar6;
      in_hi = param_2 % uVar6;
    }
    uVar8 = in_hi << 0x10 | param_1 >> 0x10;
    if (uVar6 == 0) {
      trap(7);
    }
    lVar1 = (longlong)(int)in_lo * (longlong)(int)(param_3 & 0xffff);
    uVar11 = (uint)lVar1;
    uVar5 = in_lo;
    if (uVar8 < uVar11) {
      uVar8 = uVar8 + param_3;
      uVar5 = in_lo - 1;
      if ((param_3 <= uVar8) && (uVar8 < uVar11)) {
        uVar5 = in_lo - 2;
        uVar8 = uVar8 + param_3;
      }
    }
    if (uVar6 == 0) {
      trap(7);
    }
    else {
      lVar1 = CONCAT44((uVar8 - uVar11) % uVar6,(uVar8 - uVar11) / uVar6);
    }
    uVar9 = (uint)lVar1;
    if (uVar6 == 0) {
      trap(7);
    }
    uVar8 = param_1 & 0xffff | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
    uVar6 = uVar9 * (param_3 & 0xffff);
    if (uVar8 < uVar6) {
      uVar8 = uVar8 + param_3;
      uVar9 = uVar9 - 1;
      if (param_3 <= uVar8) {
        uVar9 = uVar9 - (uVar8 < uVar6);
      }
    }
    uVar9 = uVar9 | uVar5 << 0x10;
LAB_880273c6:
    uVar6 = 0;
    goto LAB_880273c8;
  }
  if (param_3 == 0) {
    trap(7);
    param_3 = in_lo;
LAB_88027164:
    iVar3 = 0;
  }
  else if (param_3 < 0x10000) {
    iVar3 = 8;
    if (param_3 < 0x100) goto LAB_88027164;
  }
  else {
    iVar3 = 0x10;
    if (0xffffff < param_3) {
      iVar3 = 0x18;
    }
  }
  lVar1 = CONCAT44(in_hi,in_lo);
  uVar6 = (uint)(byte)(&DAT_88082bd4)[param_3 >> iVar3] + iVar3;
  uVar8 = 0x20 - uVar6;
  if (uVar8 == 0) {
    param_2 = param_2 - param_3;
    uVar6 = 1;
  }
  else {
    param_3 = param_3 << (uVar8 & 0x1f);
    uVar5 = param_2 >> (uVar6 & 0x1f);
    uVar11 = param_3 >> 0x10;
    if (uVar11 == 0) {
      trap(7);
    }
    else {
      in_lo = uVar5 / uVar11;
      in_hi = uVar5 % uVar11;
    }
    uVar6 = param_2 << (uVar8 & 0x1f) | param_1 >> (uVar6 & 0x1f);
    if (uVar11 == 0) {
      trap(7);
    }
    else {
      in_hi = uVar5 % uVar11;
    }
    lVar2 = (longlong)(int)in_lo * (longlong)(int)(param_3 & 0xffff);
    uVar5 = (uint)lVar2;
    uVar4 = uVar6 >> 0x10 | in_hi << 0x10;
    uVar9 = in_lo;
    if (uVar4 < uVar5) {
      uVar4 = uVar4 + param_3;
      uVar9 = in_lo - 1;
      if ((param_3 <= uVar4) && (uVar4 < uVar5)) {
        uVar9 = in_lo - 2;
        uVar4 = uVar4 + param_3;
      }
    }
    if (uVar11 == 0) {
      trap(7);
      trap(7);
    }
    else {
      lVar2 = CONCAT44((uVar4 - uVar5) % uVar11,(uVar4 - uVar5) / uVar11);
    }
    uVar5 = (uint)lVar2;
    lVar1 = (longlong)(int)uVar5 * (longlong)(int)(param_3 & 0xffff);
    uVar11 = (uint)lVar1;
    param_2 = uVar6 & 0xffff | (int)((ulonglong)lVar2 >> 0x20) << 0x10;
    uVar6 = uVar5;
    if (param_2 < uVar11) {
      param_2 = param_2 + param_3;
      uVar6 = uVar5 - 1;
      if ((param_3 <= param_2) && (param_2 < uVar11)) {
        uVar6 = uVar5 - 2;
        param_2 = param_2 + param_3;
      }
    }
    param_2 = param_2 - uVar11;
    param_1 = param_1 << (uVar8 & 0x1f);
    uVar6 = uVar6 | uVar9 << 0x10;
  }
  uVar5 = param_3 >> 0x10;
  uVar8 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  if (uVar5 == 0) {
    trap(7);
  }
  else {
    uVar8 = param_2 / uVar5;
    uVar11 = param_2 % uVar5;
  }
  if (uVar5 == 0) {
    trap(7);
  }
  else {
    uVar11 = param_2 % uVar5;
  }
  lVar1 = (longlong)(int)uVar8 * (longlong)(int)(param_3 & 0xffff);
  uVar9 = (uint)lVar1;
  uVar4 = param_1 >> 0x10 | uVar11 << 0x10;
  uVar11 = uVar8;
  if (uVar4 < uVar9) {
    uVar4 = uVar4 + param_3;
    uVar11 = uVar8 - 1;
    if ((param_3 <= uVar4) && (uVar4 < uVar9)) {
      uVar11 = uVar8 - 2;
      uVar4 = uVar4 + param_3;
    }
  }
  if (uVar5 == 0) {
    trap(7);
  }
  else {
    lVar1 = CONCAT44((uVar4 - uVar9) % uVar5,(uVar4 - uVar9) / uVar5);
  }
  uVar9 = (uint)lVar1;
  uVar8 = uVar9 * (param_3 & 0xffff);
  uVar5 = param_1 & 0xffff | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
  if (uVar5 < uVar8) {
    uVar5 = uVar5 + param_3;
    uVar9 = uVar9 - 1;
    if (param_3 <= uVar5) {
      uVar9 = uVar9 - (uVar5 < uVar8);
    }
  }
  uVar9 = uVar9 | uVar11 << 0x10;
LAB_880273c8:
  if (uVar10 != 0) {
    uVar9 = -uVar9;
    uVar6 = -(uint)(uVar9 != 0) - uVar6;
  }
  return CONCAT44(uVar6,uVar9);
}

/* --------------------------------------------------------------------------
 * Address : 0x880273f0 (size 880 bytes)
 * -------------------------------------------------------------------------- */
/* WARNING: Removing unreachable block (ram,0x880274c4) */

undefined8 FUN_880273f0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_lo;
  uint in_hi;
  
  if (param_4 != 0) {
    if (param_4 <= param_2) {
      if (param_4 < 0x10000) {
        iVar2 = (uint)(0xff < param_4) << 3;
      }
      else {
        iVar2 = 0x10;
        if (0xffffff < param_4) {
          iVar2 = 0x18;
        }
      }
      uVar3 = (uint)(byte)(&DAT_88082bd4)[param_4 >> iVar2] + iVar2;
      uVar4 = 0x20 - uVar3;
      if (uVar4 != 0) {
        uVar6 = param_4 << (uVar4 & 0x1f) | param_3 >> (uVar3 & 0x1f);
        uVar5 = param_2 >> (uVar3 & 0x1f);
        uVar7 = uVar6 >> 0x10;
        if (uVar7 == 0) {
          trap(7);
        }
        else {
          in_lo = uVar5 / uVar7;
          in_hi = uVar5 % uVar7;
        }
        uVar3 = param_2 << (uVar4 & 0x1f) | param_1 >> (uVar3 & 0x1f);
        if (uVar7 == 0) {
          trap(7);
        }
        else {
          in_hi = uVar5 % uVar7;
        }
        lVar1 = (longlong)(int)in_lo * (longlong)(int)(uVar6 & 0xffff);
        uVar5 = (uint)lVar1;
        uVar9 = uVar3 >> 0x10 | in_hi << 0x10;
        uVar8 = in_lo;
        if (uVar9 < uVar5) {
          uVar9 = uVar9 + uVar6;
          uVar8 = in_lo - 1;
          if ((uVar6 <= uVar9) && (uVar9 < uVar5)) {
            uVar8 = in_lo - 2;
            uVar9 = uVar9 + uVar6;
          }
        }
        if (uVar7 == 0) {
          trap(7);
          trap(7);
        }
        else {
          lVar1 = CONCAT44((uVar9 - uVar5) % uVar7,(uVar9 - uVar5) / uVar7);
        }
        uVar7 = (uint)lVar1;
        uVar9 = uVar3 & 0xffff | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
        uVar3 = uVar7 * (uVar6 & 0xffff);
        uVar5 = uVar7;
        if (uVar9 < uVar3) {
          uVar9 = uVar9 + uVar6;
          uVar5 = uVar7 - 1;
          if ((uVar6 <= uVar9) && (uVar9 < uVar3)) {
            uVar5 = uVar7 - 2;
            uVar9 = uVar9 + uVar6;
          }
        }
        uVar5 = uVar5 | uVar8 << 0x10;
        lVar1 = (ulonglong)uVar5 * (ulonglong)(param_3 << (uVar4 & 0x1f));
        uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar9 - uVar3 < uVar7) ||
           ((uVar9 - uVar3 == uVar7 && (param_1 << (uVar4 & 0x1f) < (uint)lVar1)))) {
          uVar5 = uVar5 - 1;
        }
        goto LAB_88027754;
      }
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        uVar3 = 0;
        uVar5 = 1;
        goto LAB_88027756;
      }
    }
    uVar3 = 0;
    uVar5 = 0;
    goto LAB_88027756;
  }
  if (param_2 < param_3) {
    if (param_3 < 0x10000) {
      iVar2 = (uint)(0xff < param_3) << 3;
    }
    else {
      iVar2 = 0x10;
      if (0xffffff < param_3) {
        iVar2 = 0x18;
      }
    }
    uVar4 = param_3 >> iVar2;
    uVar3 = 0x20 - ((uint)(byte)(&DAT_88082bd4)[uVar4] + iVar2);
    if (uVar3 != 0) {
      param_3 = param_3 << (uVar3 & 0x1f);
      param_2 = param_2 << (uVar3 & 0x1f) |
                param_1 >> ((uint)(byte)(&DAT_88082bd4)[uVar4] + iVar2 & 0x1f);
      param_1 = param_1 << (uVar3 & 0x1f);
    }
    uVar3 = param_3 >> 0x10;
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_lo = param_2 / uVar3;
      in_hi = param_2 % uVar3;
    }
    if (uVar3 == 0) {
      trap(7);
    }
    uVar6 = in_hi << 0x10 | param_1 >> 0x10;
    lVar1 = (longlong)(int)in_lo * (longlong)(int)(param_3 & 0xffff);
    uVar4 = (uint)lVar1;
    uVar7 = in_lo;
    if (uVar6 < uVar4) {
      uVar6 = uVar6 + param_3;
      uVar7 = in_lo - 1;
      if ((param_3 <= uVar6) && (uVar6 < uVar4)) {
        uVar7 = in_lo - 2;
        uVar6 = uVar6 + param_3;
      }
    }
    if (uVar3 == 0) {
      trap(7);
      trap(7);
    }
    else {
      lVar1 = CONCAT44((uVar6 - uVar4) % uVar3,(uVar6 - uVar4) / uVar3);
    }
    uVar5 = (uint)lVar1;
    uVar3 = uVar5 * (param_3 & 0xffff);
    uVar4 = param_1 & 0xffff | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
    if (uVar4 < uVar3) {
      uVar4 = uVar4 + param_3;
      uVar5 = uVar5 - 1;
      if (param_3 <= uVar4) {
        uVar5 = uVar5 - (uVar4 < uVar3);
      }
    }
    uVar5 = uVar5 | uVar7 << 0x10;
LAB_88027754:
    uVar3 = 0;
    goto LAB_88027756;
  }
  if (param_3 == 0) {
    trap(7);
    param_3 = in_lo;
LAB_880274de:
    iVar2 = 0;
  }
  else if (param_3 < 0x10000) {
    iVar2 = 8;
    if (param_3 < 0x100) goto LAB_880274de;
  }
  else {
    iVar2 = 0x10;
    if (0xffffff < param_3) {
      iVar2 = 0x18;
    }
  }
  lVar1 = CONCAT44(in_hi,in_lo);
  uVar3 = (uint)(byte)(&DAT_88082bd4)[param_3 >> iVar2] + iVar2;
  uVar4 = 0x20 - uVar3;
  if (uVar4 == 0) {
    param_2 = param_2 - param_3;
    uVar3 = 1;
  }
  else {
    param_3 = param_3 << (uVar4 & 0x1f);
    uVar7 = param_2 << (uVar4 & 0x1f) | param_1 >> (uVar3 & 0x1f);
    param_2 = param_2 >> (uVar3 & 0x1f);
    uVar3 = param_3 >> 0x10;
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_lo = param_2 / uVar3;
      in_hi = param_2 % uVar3;
    }
    if (uVar3 == 0) {
      trap(7);
    }
    else {
      in_hi = param_2 % uVar3;
    }
    lVar1 = (longlong)(int)in_lo * (longlong)(int)(param_3 & 0xffff);
    uVar6 = (uint)lVar1;
    uVar8 = uVar7 >> 0x10 | in_hi << 0x10;
    uVar5 = in_lo;
    if (uVar8 < uVar6) {
      uVar8 = uVar8 + param_3;
      uVar5 = in_lo - 1;
      if ((param_3 <= uVar8) && (uVar8 < uVar6)) {
        uVar5 = in_lo - 2;
        uVar8 = uVar8 + param_3;
      }
    }
    if (uVar3 == 0) {
      trap(7);
      trap(7);
    }
    else {
      lVar1 = CONCAT44((uVar8 - uVar6) % uVar3,(uVar8 - uVar6) / uVar3);
    }
    uVar6 = (uint)lVar1;
    param_2 = uVar7 & 0xffff | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
    lVar1 = (longlong)(int)uVar6 * (longlong)(int)(param_3 & 0xffff);
    uVar7 = (uint)lVar1;
    uVar3 = uVar6;
    if (param_2 < uVar7) {
      param_2 = param_2 + param_3;
      uVar3 = uVar6 - 1;
      if ((param_3 <= param_2) && (param_2 < uVar7)) {
        uVar3 = uVar6 - 2;
        param_2 = param_2 + param_3;
      }
    }
    param_1 = param_1 << (uVar4 & 0x1f);
    param_2 = param_2 - uVar7;
    uVar3 = uVar3 | uVar5 << 0x10;
  }
  uVar6 = param_3 >> 0x10;
  uVar4 = (uint)lVar1;
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  if (uVar6 == 0) {
    trap(7);
  }
  else {
    uVar4 = param_2 / uVar6;
    uVar7 = param_2 % uVar6;
  }
  if (uVar6 == 0) {
    trap(7);
  }
  uVar5 = param_1 >> 0x10 | uVar7 << 0x10;
  lVar1 = (longlong)(int)uVar4 * (longlong)(int)(param_3 & 0xffff);
  uVar7 = (uint)lVar1;
  uVar8 = uVar4;
  if (uVar5 < uVar7) {
    uVar5 = uVar5 + param_3;
    uVar8 = uVar4 - 1;
    if ((param_3 <= uVar5) && (uVar5 < uVar7)) {
      uVar8 = uVar4 - 2;
      uVar5 = uVar5 + param_3;
    }
  }
  if (uVar6 == 0) {
    trap(7);
    trap(7);
  }
  else {
    lVar1 = CONCAT44((uVar5 - uVar7) % uVar6,(uVar5 - uVar7) / uVar6);
  }
  uVar5 = (uint)lVar1;
  uVar4 = uVar5 * (param_3 & 0xffff);
  uVar7 = param_1 & 0xffff | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
  if (uVar7 < uVar4) {
    uVar7 = uVar7 + param_3;
    uVar5 = uVar5 - 1;
    if (param_3 <= uVar7) {
      uVar5 = uVar5 - (uVar7 < uVar4);
    }
  }
  uVar5 = uVar5 | uVar8 << 0x10;
LAB_88027756:
  return CONCAT44(uVar3,uVar5);
}

/* --------------------------------------------------------------------------
 * Address : 0x8802776c (size 80 bytes)
 * Callees : FUN_82015404@0x82015404
 * -------------------------------------------------------------------------- */
uint FUN_8802776c(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  
  local_20 = param_1;
  FUN_82015404(&local_20,&local_1c);
  if ((local_1c == 2) || (local_1c < 2)) {
LAB_880277ac:
    uVar1 = 0;
  }
  else {
    if (local_1c != 4) {
      if (local_14 < 0) goto LAB_880277ac;
      if (local_14 < 0x1f) {
        local_10 = local_10 >> (0x1eU - local_14 & 0x1f);
        if (local_18 == 0) {
          return local_10;
        }
        return -local_10;
      }
    }
    if (local_18 == 0) {
      uVar1 = 0x7fffffff;
    }
    else {
      uVar1 = 0x80000000;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}

/* --------------------------------------------------------------------------
 * Address : 0x880277c4 (size 90 bytes)
 * Callees : FUN_82015480@0x82015480, FUN_82016394@0x82016394
 * -------------------------------------------------------------------------- */
int FUN_880277c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_28 = param_1;
  local_24 = param_2;
  FUN_82015480(&local_28,&local_20);
  if ((local_20 == 2) || (local_20 < 2)) {
LAB_8802780c:
    iVar1 = 0;
  }
  else {
    if (local_20 != 4) {
      if (local_18 < 0) goto LAB_8802780c;
      if (local_18 < 0x1f) {
        iVar1 = FUN_82016394(local_10,local_c,0x3c - local_18);
        if (local_1c == 0) {
          return iVar1;
        }
        return -iVar1;
      }
    }
    if (local_1c == 0) {
      iVar1 = 0x7fffffff;
    }
    else {
      iVar1 = -0x80000000;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return iVar1;
}

