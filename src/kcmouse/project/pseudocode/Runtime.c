// GetRunObjectDataSize @ 10001000

undefined2 GetRunObjectDataSize(void)

{
                    /* 0x1000  80  GetRunObjectDataSize */
  return 200;
}


// CreateRunObject @ 10001010

short CreateRunObject(RUNDATA *rd,void *editData,void *createInfo)

{
  tagPOINT local_8;
  
                    /* 0x1010  50  CreateRunObject */
  GetCursorPos(&local_8);
  *(LONG *)&rd->field_0xc0 = local_8.x;
  *(LONG *)&rd->field_0xc4 = local_8.y;
  *(LONG *)&rd->field_0xb8 = local_8.x;
  *(LONG *)&rd->field_0xbc = local_8.y;
  return 0;
}


// DestroyRunObject @ 10001050

short DestroyRunObject(RUNDATA *rd,int fast)

{
                    /* 0x1050  51  DestroyRunObject */
  return 0;
}


// HandleRunObject @ 10001060

short HandleRunObject(RUNDATA *rd)

{
  tagPOINT local_8;
  
                    /* 0x1060  52  HandleRunObject */
  GetCursorPos(&local_8);
  *(undefined4 *)&rd->field_0xc0 = *(undefined4 *)&rd->field_0xb8;
  *(undefined4 *)&rd->field_0xc4 = *(undefined4 *)&rd->field_0xbc;
  *(LONG *)&rd->field_0xb8 = local_8.x;
  *(LONG *)&rd->field_0xbc = local_8.y;
  return 2;
}


// DisplayRunObject @ 100010b0

short DisplayRunObject(RUNDATA *rd)

{
                    /* 0x10b0  53  DisplayRunObject
                       0x10b0  56  ReInitRunObject
                       0x10b0  57  PauseRunObject
                       0x10b0  58  ContinueRunObject */
  return 0;
}


// Cnd0 @ 100010c0

int Cnd0(RUNDATA *rd,int param1,int param2)

{
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  return tStack_8.x;
}


// Cnd1 @ 100010e0

int Cnd1(RUNDATA *rd,int param1,int param2)

{
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  return tStack_8.y;
}


// Cnd2 @ 10001100

int Cnd2(RUNDATA *rd,int param1,int param2)

{
  int iVar1;
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  iVar1 = ftol();
  return iVar1;
}


// Act0 @ 10001150

short Act0(RUNDATA *rd,int param1,int param2)

{
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  SetCursorPos(param1,tStack_8.y);
  return 0;
}


// Act1 @ 10001180

short Act1(RUNDATA *rd,int param1,int param2)

{
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  SetCursorPos(tStack_8.x,param1);
  return 0;
}


// Exp0 @ 100011b0

int Exp0(RUNDATA *rd,int param1)

{
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  return tStack_8.x;
}


// Exp1 @ 100011d0

int Exp1(RUNDATA *rd,int param1)

{
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  return tStack_8.y;
}


// Exp2 @ 100011f0

int Exp2(RUNDATA *rd,int param1)

{
  int iVar1;
  tagPOINT tStack_8;
  
  GetCursorPos(&tStack_8);
  iVar1 = ftol();
  return iVar1;
}


