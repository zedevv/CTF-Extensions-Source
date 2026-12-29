// GetInfos @ 10001020

undefined4 GetInfos(int param_1)

{
                    /* 0x1020  2  GetInfos */
  if (param_1 == 0) {
    return 0x300;
  }
  if (param_1 == 6) {
    return 2;
  }
  if (param_1 == 7) {
    return 0xf3;
  }
  return 0;
}


// GetObjInfos @ 100079d0

void GetObjInfos(void)

{
                    /* 0x79d0  36  GetObjInfos */
  return;
}


// UnloadObject @ 10007a50

void UnloadObject(void)

{
                    /* 0x7a50  7  UnloadObject
                       0x7a50  22  PrepareToWriteObject
                       0x7a50  31  CreateFromFile */
  return;
}


// Initialize @ 10007a60

undefined4 Initialize(void)

{
                    /* 0x7a60  25  Initialize
                       0x7a60  30  UsesFile
                       0x7a60  75  GetConditionInfos
                       0x7a60  76  GetActionInfos
                       0x7a60  77  GetExpressionInfos
                       0x7a60  78  UpdateEditStructure */
  return 0;
}


// Free @ 10007a70

undefined4 Free(void)

{
                    /* 0x7a70  26  Free */
  return 0;
}


// LoadObject @ 10007a80

undefined4 LoadObject(void)

{
                    /* 0x7a80  6  LoadObject */
  return 0;
}


