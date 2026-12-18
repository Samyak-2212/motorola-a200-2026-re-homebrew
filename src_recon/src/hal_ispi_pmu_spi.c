/*
 * Reconstructed module: hal_ispi_pmu_spi.c
 * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)
 * Functions: 9
 * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).
 */

#include "../include/sc6533g_regs.h"
#include "../include/firmware_funcs.h"

/* --------------------------------------------------------------------------
 * Address : 0x880166ac (size 92 bytes)
 * MMIO    : 0xa1a14000, 0xa1a14004, 0xa1a14008
 * Callees : FUN_82006e60@0x82006e60
 * -------------------------------------------------------------------------- */
void FUN_880166ac(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((char)DAT_8238ecb8 == '\0') {
    if (param_2 == 0) {
      FUN_82006e60(&DAT_82005a7c,0);
    }
    uVar2 = DAT_a1a14000;
    if ((uVar2 & 1) == 0) {
      FUN_82006e60(&DAT_82005a9c);
    }
    uVar2 = DAT_a1a14004;
    if ((uVar2 & 0x1f) < param_3) {
      param_3 = uVar2 & 0x1f;
    }
    for (uVar2 = 0; uVar2 < param_3; uVar2 = uVar2 + 1) {
      uVar1 = DAT_a1a14008;
      *(char *)(param_2 + uVar2) = (char)uVar1;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016718 (size 216 bytes)
 * MMIO    : 0xa1a14000, 0xa1a14010
 * Callees : FUN_82006e60@0x82006e60, FUN_82008b34@0x82008b34, FUN_82008bf4@0x82008bf4, FUN_82008c34@0x82008c34
 * -------------------------------------------------------------------------- */
void FUN_88016718(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    FUN_82006e60(&DAT_82005abc,0);
  }
  if ((char)DAT_8238ecb8 == '\0') {
    uVar2 = DAT_a1a14000;
    if ((uVar2 & 1) == 0) {
      FUN_82006e60(&DAT_82005ad4);
    }
    if (0x7fffff < param_3) {
      FUN_82006e60(&DAT_82005ae8,param_3);
    }
    DAT_a1a14010 = 0x20;
    if (DAT_8238ecbc != '\0') {
      if (param_2 < DAT_8201970c) {
        FUN_82008b34(DAT_82019710,param_2);
        FUN_82008bf4(DAT_82019710,param_3 & 0xffff);
        DAT_8238ecbe = (ushort)param_3;
        DAT_8201970c = param_2;
      }
      else {
        DAT_8201970c = param_2;
        iVar1 = FUN_82008c34(8,DAT_82019710);
        uVar2 = 0x800000U - iVar1;
        if (param_3 - DAT_8238ecbe < 0x800000U - iVar1) {
          uVar2 = param_3 - DAT_8238ecbe;
        }
        FUN_82008bf4(DAT_82019710,uVar2 & 0xffff);
        DAT_8238ecbe = (short)uVar2 + (short)iVar1;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x880167ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801681c (size 74 bytes)
 * MMIO    : 0xa1a14000
 * Callees : FUN_82008e60@0x82008e60
 * -------------------------------------------------------------------------- */
void FUN_8801681c(void)

{
  uint uVar1;
  
  if ((char)DAT_8238ecb8 == '\0') {
    uVar1 = DAT_a1a14000;
    DAT_a1a14000 = uVar1 & 0xfffffffe;
    uVar1 = DAT_a1a14000;
    DAT_a1a14000 = uVar1 | 0x180;
    if (DAT_82019710 != -1) {
      FUN_82008e60(8,DAT_82019710);
    }
    DAT_82019710 = -1;
    DAT_8238ecbe = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88016878 (size 82 bytes)
 * MMIO    : 0xa1a14010
 * Callees : FUN_82006aa8@0x82006aa8, FUN_82008e60@0x82008e60
 * -------------------------------------------------------------------------- */
void FUN_88016878(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((char)DAT_8238ecb8 == '\0') && (DAT_8238ecbc != '\0')) {
    DAT_a1a14010 = 0x20;
    FUN_82008e60(8,DAT_82019710);
    DAT_82019710 = 0xff;
    DAT_8238ecbc = '\0';
    FUN_82006aa8(3,0x8000,0);
    DAT_8201970c = 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x880168c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x8801693c (size 100 bytes)
 * MMIO    : 0xa1a14000, 0xa1a14004, 0xa1a1400c, 0xa1a14014
 * Callees : FUN_82006e60@0x82006e60, FUN_8803c0c8@0x8803c0c8
 * -------------------------------------------------------------------------- */
void FUN_8801693c(void)

{
  uint uVar1;
  
  if (DAT_8238ecc0 == '\0') {
    FUN_8803c0c8(&DAT_82005e8d);
    DAT_8238ecc0 = '\x01';
  }
  if ((char)DAT_8238ecb8 == '\0') {
    uVar1 = DAT_a1a14000;
    if ((uVar1 & 1) != 0) {
      FUN_82006e60(&DAT_82005b04);
    }
    DAT_a1a14014 = 0xac7;
    DAT_a1a1400c = 0x2a;
    DAT_a1a14000 = 0x15201;
    do {
      uVar1 = DAT_a1a14004;
    } while ((uVar1 & 0x40000000) != 0);
    DAT_8238ecbe = 0;
    DAT_8201970c = 0xffffffff;
    DAT_8238ecbc = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017f78 (size 36 bytes)
 * MMIO    : 0xa1a01014
 * -------------------------------------------------------------------------- */
undefined4 hal_IspiEnterCs(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_a1a01014;
  if ((DAT_81c08b24 == 0xff) || (DAT_81c08b24 == param_1)) {
    DAT_81c08b24 = 0xff;
    DAT_a1a01014 = uVar1;
    return 1;
  }
  DAT_a1a01014 = uVar1;
  return 0;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017fa4 (size 52 bytes)
 * MMIO    : 0xa1a1300c
 * -------------------------------------------------------------------------- */
void hal_IspiSetClkDiv(int param_1)

{
  uint uVar1;
  uint in_lo;
  
  uVar1 = DAT_81c08b28 * 2;
  if (uVar1 == 0) {
    trap(7);
  }
  else {
    in_lo = ((uVar1 - 1) + param_1) / uVar1;
  }
  uVar1 = DAT_a1a1300c;
  DAT_a1a1300c = (in_lo + ((int)(-in_lo | in_lo) >> 0x1f) & 0x3ff) << 0x10 | uVar1 & 0xec00ffff;
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88017fe4 (size 46 bytes)
 * MMIO    : 0xa1a01000, 0xa1a01014
 * Callees : FUN_81e0148c@0x81e0148c
 * -------------------------------------------------------------------------- */
void hal_IspiGetData(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_a1a01014;
  if ((DAT_81c08b24 == 0xff) || (DAT_81c08b24 == param_1)) {
    FUN_81e0148c(param_2);
  }
  DAT_a1a01014 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x8801800e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* --------------------------------------------------------------------------
 * Address : 0x88043f6c (size 740 bytes)
 * Ghidra  : FUN_88043f6c -> inferred hal_CameraOpen_88043f6c
 * MMIO    : 0xa1a00000, 0xa1a00020, 0xa1a0003c, 0xa1a18000, 0xa1a18020, 0xa1a18024, 0xa1a1802c, 0xa1a18030, 0xa1a18034, 0xa1a18038, 0xa1a1803c, 0xa1a18040, 0xa1a18044
 * Strings : hal_CameraOpen: Camera already open | hal_CameraOpen: unsupported spi mode | Camera: Wrong row ratio: %d | Camera: Wrong column ratio: %d | Camera sensor and HAL camera module configurations incompatibles !
 * Callees : FUN_81e035c0@0x81e035c0, FUN_82006e60@0x82006e60, FUN_82007150@0x82007150, FUN_88043b88@0x88043b88, FUN_88043c6c@0x88043c6c, FUN_88043d94@0x88043d94, hal_GpioResetOrPinCtrl@0x88043ea4
 * -------------------------------------------------------------------------- */
void hal_CameraOpen_88043f6c(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_82019528 != -1) {
    FUN_82006e60("hal_CameraOpen: Camera already open");
  }
  FUN_81e035c0(&DAT_8201952c,param_1,0x34);
  if ((3 < *(int *)(param_1 + 0x2c) - 2U) && (*(int *)(param_1 + 0x2c) != 0)) {
    FUN_82006e60("hal_CameraOpen: unsupported spi mode");
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 1) {
    uVar5 = 0x100000;
  }
  else {
    uVar5 = 0;
    if (iVar3 != 0) {
      if (iVar3 == 2) {
        uVar5 = 0x200000;
      }
      else if (iVar3 == 3) {
        uVar5 = 0x300000;
      }
      else {
        FUN_82006e60("Camera: Wrong row ratio: %d");
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 1) {
    uVar4 = 0x40000;
LAB_88043fe2:
    uVar5 = uVar5 | uVar4;
  }
  else if (iVar3 != 0) {
    if (iVar3 == 2) {
      uVar4 = 0x80000;
    }
    else {
      if (iVar3 != 3) {
        FUN_82006e60("Camera: Wrong column ratio: %d");
        goto LAB_88043ff2;
      }
      uVar4 = 0xc0000;
    }
    goto LAB_88043fe2;
  }
LAB_88043ff2:
  hwp_lps = 0;
  uVar4 = hwp_lps;
  hwp_lps = uVar4 | 0x10;
  uVar4 = hwp_lps;
  hwp_lps = uVar4 | uVar5;
  if (*(char *)(param_1 + 3) != '\0') {
    uVar5 = hwp_lps;
    hwp_lps = uVar5 | 0x10000000;
    DAT_a1a18020 = (*(ushort *)(param_1 + 0x1a) & 0xfff) << 0x10 |
                   *(ushort *)(param_1 + 0x18) & 0xfff;
    DAT_a1a18024 = (*(ushort *)(param_1 + 0x1e) & 0xfff) << 0x10 |
                   *(ushort *)(param_1 + 0x1c) & 0xfff;
  }
  if (DAT_8201952c == '\0') {
    uVar5 = hwp_lps;
    hwp_lps = uVar5 | 0x100;
  }
  if (DAT_8201952d == '\0') {
    uVar5 = hwp_lps;
    hwp_lps = uVar5 | 0x200;
  }
  if (DAT_8201952e != '\0') {
    uVar5 = hwp_lps;
    hwp_lps = uVar5 | 0x10000;
  }
  uVar5 = hwp_lps;
  hwp_lps = (*(byte *)(param_1 + 5) & 7) << 0x18 | uVar5;
  DAT_a1a1802c = 0;
  DAT_a1a18030 = 0;
  DAT_a1a18034 = 0;
  DAT_a1a18038 = 0;
  DAT_a1a1803c = 0;
  DAT_a1a18040 = 0;
  DAT_a1a18044 = 0;
  DAT_a1a18040 = 0xffffff;
  DAT_a1a18044 = 0x1000240;
  uVar5 = *(uint *)(param_1 + 0x2c);
  if (uVar5 == 0) {
    uVar5 = DAT_a1a0003c;
    DAT_a1a0003c = uVar5 | 0x4000;
  }
  else {
    uVar4 = DAT_a1a1802c;
    DAT_a1a1802c = (uint)*(ushort *)(param_1 + 0x22) << 0x16 | uVar4;
    uVar2 = (uint)(*(ushort *)(param_1 + 0x20) >> 1);
    uVar4 = DAT_a1a1802c;
    DAT_a1a1802c = (uVar2 & 0x3ff) << 0xc | uVar4;
    uVar4 = DAT_a1a1802c;
    DAT_a1a1802c = (*(uint *)(param_1 + 0x30) & 7) << 2 | uVar4;
    uVar4 = DAT_a1a1802c;
    DAT_a1a1802c = (-(uint)*(byte *)(param_1 + 0x24) >> 0x1f) << 10 | uVar4;
    uVar4 = DAT_a1a1802c;
    DAT_a1a1802c = (-(uint)*(byte *)(param_1 + 0x25) >> 0x1f) << 8 | uVar4;
    uVar4 = DAT_a1a18030;
    DAT_a1a18030 = *(ushort *)(param_1 + 0x28) | uVar4;
    if (uVar5 == 3) {
      uVar5 = DAT_a1a1803c;
      uVar4 = 0x39;
LAB_88044118:
      DAT_a1a1803c = uVar5 | uVar4 | (uVar2 & 0x3ff) << 6;
    }
    else {
      if (3 < uVar5) {
        if (uVar5 == 4) {
          uVar5 = DAT_a1a1803c;
          uVar4 = 0x3b;
        }
        else {
          if (uVar5 != 5) goto LAB_88044140;
          uVar5 = DAT_a1a1803c;
          uVar4 = 0x3d;
        }
        goto LAB_88044118;
      }
      if (uVar5 == 2) {
        uVar5 = DAT_a1a1802c;
        DAT_a1a1802c = uVar5 | 2;
        if (*(char *)(param_1 + 0x26) != '\0') {
          uVar5 = DAT_a1a18030;
          DAT_a1a18030 = uVar5 | 0x20000;
        }
      }
    }
LAB_88044140:
    uVar5 = DAT_a1a00020;
    DAT_a1a00020 = uVar5 | 0x80;
    uVar5 = DAT_a1a0003c;
    DAT_a1a0003c = uVar5 | 0x4000;
  }
  FUN_88043c6c(DAT_82019530);
  FUN_88043b88(*(undefined1 *)(param_1 + 6));
  if (DAT_82019538 == 0) {
    if ((DAT_8201952d != *(char *)(DAT_8238e7f4 + 0x45)) ||
       (DAT_8201952c != *(char *)(DAT_8238e7f4 + 0x46))) {
      FUN_82006e60("Camera sensor and HAL camera module configurations incompatibles !");
    }
    if (*(int *)(DAT_8238e7f4 + 0x4c) != 0x10000) {
      if (*(short *)(DAT_8238e7f4 + 0x4e) == 2) {
        FUN_82007150();
      }
      else if (*(short *)(DAT_8238e7f4 + 0x4e) != 3) {
        FUN_82006e60("Should Use GPIO/GPO as CAM_RST");
      }
    }
    if (*(int *)(DAT_8238e7f4 + 0x48) == 0x10000) goto LAB_8804423a;
    sVar1 = *(short *)(DAT_8238e7f4 + 0x4a);
  }
  else {
    if ((DAT_8201952d != *(char *)(DAT_8238e7f4 + 0x51)) ||
       (DAT_8201952c != *(char *)(DAT_8238e7f4 + 0x52))) {
      FUN_82006e60("Camera sensor and HAL camera module configurations incompatibles !");
    }
    if (*(int *)(DAT_8238e7f4 + 0x58) != 0x10000) {
      if (*(short *)(DAT_8238e7f4 + 0x5a) == 2) {
        FUN_82007150();
      }
      else if (*(short *)(DAT_8238e7f4 + 0x5a) != 3) {
        FUN_82006e60("Should Use GPIO/GPO as CAM_RST");
      }
    }
    if (*(int *)(DAT_8238e7f4 + 0x54) == 0x10000) goto LAB_8804423a;
    sVar1 = *(short *)(DAT_8238e7f4 + 0x56);
  }
  if (sVar1 == 2) {
    FUN_82007150();
  }
  else if (sVar1 != 3) {
    FUN_82006e60("Should Use GPIO/GPO as CAM_PDN");
  }
LAB_8804423a:
  hal_GpioResetOrPinCtrl(0);
  FUN_88043d94(0);
                    /* WARNING: Could not recover jumptable at 0x8804424c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

