// GetInfos @ 10001016

undefined4 GetInfos(int param_1)

{
  undefined4 uVar1;
  
                    /* 0x1016  2  GetInfos */
  if (param_1 == 0) {
    uVar1 = 0x300;
  }
  else if (param_1 == 6) {
    uVar1 = 2;
  }
  else if (param_1 == 7) {
    uVar1 = 0xe4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// UnloadObject @ 100029c0

void UnloadObject(void)

{
                    /* 0x29c0  7  UnloadObject
                       0x29c0  22  PrepareToWriteObject
                       0x29c0  31  CreateFromFile
                       0x29c0  39  SetTextAlignment */
  return;
}


// GetObjInfos @ 100029c3

void GetObjInfos(void)

{
                    /* 0x29c3  36  GetObjInfos */
  return;
}


// Initialize @ 100029d5

undefined4 Initialize(void)

{
                    /* 0x29d5  25  Initialize
                       0x29d5  30  UsesFile
                       0x29d5  37  GetTextCaps
                       0x29d5  38  GetTextAlignment
                       0x29d5  75  GetConditionInfos
                       0x29d5  76  GetActionInfos
                       0x29d5  77  GetExpressionInfos
                       0x29d5  78  UpdateEditStructure */
  return 0;
}


// LoadObject @ 100029fb

undefined4 LoadObject(void)

{
                    /* 0x29fb  6  LoadObject
                       0x29fb  18  EditObject
                       0x29fb  99  SetEditSize */
  return 0;
}


// Free @ 10002a05

undefined4 Free(void)

{
                    /* 0x2a05  26  Free */
  return 0;
}


// GetHelpFileName @ 10002a0a

undefined4 GetHelpFileName(void)

{
                    /* 0x2a0a  16  GetHelpFileName */
  return 0;
}


