// GetHelpFileName @ 12001f0b

undefined4 GetHelpFileName(void)

{
                    /* 0x1f0b  16  GetHelpFileName */
  return 0;
}


// GetInfos @ 12002841

undefined4 GetInfos(int param_1)

{
                    /* 0x2841  2  GetInfos */
  if (param_1 == 0) {
    return 0x200;
  }
  if (param_1 != 6) {
    if (param_1 == 7) {
      return 0x124;
    }
    if (param_1 != 8) {
      return 0;
    }
  }
  return 1;
}


