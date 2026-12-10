// Open Camera Firmware - Full Decompiled Program (05_program.bin)
// Total functions: 4

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(undefined4 param_1,undefined4 param_2,int param_3)

{
  char in_NG;
  bool in_OV;
  undefined4 in_cr11;
  
  if (!in_OV) {
    return;
  }
  if (in_NG != '\x01') {
    coprocessor_storelong(5,in_cr11,param_3 + -0x1d0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(undefined4 param_1,undefined4 param_2,int param_3)

{
  char in_NG;
  char in_OV;
  undefined4 in_cr11;
  
  if (in_NG != in_OV) {
    coprocessor_storelong(5,in_cr11,param_3 + -0x1d0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(undefined4 param_1,undefined4 param_2)

{
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *in_r12;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  
  if (!in_CY || in_ZR) {
    *in_r12 = 0x18;
    in_r12[-1] = unaff_r11;
    in_r12[-2] = unaff_r10;
    in_r12[-3] = unaff_r8;
    in_r12[-4] = unaff_r7;
    in_r12[-5] = unaff_r4;
    in_r12[-6] = param_2;
    in_r12[-7] = param_1;
  }
  if (!in_ZR && in_NG == in_OV) {
    func_0xff157930();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0xff157930();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


