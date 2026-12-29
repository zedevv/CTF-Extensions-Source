// GetInfos @ 10001260

undefined4 GetInfos(int param_1)

{
                    /* 0x1260  2  GetInfos */
  if (param_1 == 0) {
    return 0x200;
  }
  if (param_1 == 6) {
    return 2;
  }
  if (param_1 == 7) {
    return 0xf3;
  }
  return 0;
}


// GetObjInfos @ 10001290

void GetObjInfos(void)

{
                    /* 0x1290  36  GetObjInfos */
  return;
}


// LoadObject @ 100012b0

undefined4 LoadObject(void)

{
                    /* 0x12b0  6  LoadObject */
  return 0;
}


// GetHelpFileName @ 100013a0

undefined4 GetHelpFileName(void)

{
                    /* 0x13a0  16  GetHelpFileName */
  return 0;
}


// UnloadObject @ 100013f0

void UnloadObject(void)

{
                    /* 0x13f0  7  UnloadObject
                       0x13f0  22  PrepareToWriteObject */
  return;
}


