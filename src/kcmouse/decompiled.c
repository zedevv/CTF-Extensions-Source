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


// FUN_10001240 @ 10001240

undefined4 FUN_10001240(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    DAT_100030a0 = param_1;
  }
  return 1;
}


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


// UpdateEditStructure @ 100012a0

undefined4 UpdateEditStructure(void)

{
                    /* 0x12a0  78  UpdateEditStructure */
  return 0;
}


// LoadObject @ 100012b0

undefined4 LoadObject(void)

{
                    /* 0x12b0  6  LoadObject */
  return 0;
}


// PutObject @ 100012c0

void PutObject(void)

{
                    /* 0x12c0  8  PutObject
                       0x12c0  9  RemoveObject
                       0x12c0  23  UpdateFileNames */
  return;
}


// MakeIcon @ 100012d0

undefined4 MakeIcon(undefined4 param_1,undefined4 *param_2)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
                    /* 0x12d0  10  MakeIcon */
  uVar3 = 0xffffffff;
  hResInfo = FindResourceA(DAT_100030a0,(LPCSTR)0x190,(LPCSTR)0x2);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource(DAT_100030a0,hResInfo);
    if (hResData != (HGLOBAL)0x0) {
      puVar1 = LockResource(hResData);
      if (puVar1 != (undefined4 *)0x0) {
        if (*(ushort *)((int)puVar1 + 0xe) < 9) {
          uVar4 = 4 << (*(byte *)((int)puVar1 + 0xe) & 0x1f);
        }
        else {
          uVar4 = 0;
        }
        uVar2 = (uint)*(ushort *)(puVar1 + 1) * (uint)*(ushort *)((int)puVar1 + 0xe) + 0x1f;
        uVar4 = (ushort)((short)((int)((uVar2 & 0xffffffe0) + ((int)uVar2 >> 0x1f & 7U)) >> 3) *
                        *(short *)(puVar1 + 2)) + 0x28 + (uVar4 & 0xffff);
        for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *param_2 = *puVar1;
          puVar1 = puVar1 + 1;
          param_2 = param_2 + 1;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)param_2 = *(undefined1 *)puVar1;
          puVar1 = (undefined4 *)((int)puVar1 + 1);
          param_2 = (undefined4 *)((int)param_2 + 1);
        }
        uVar3 = 0;
      }
      FreeResource(hResData);
    }
  }
  return uVar3;
}


// CreateObject @ 10001380

undefined4 CreateObject(void)

{
                    /* 0x1380  14  CreateObject */
  return 0xffffffff;
}


// SelectPopup @ 10001390

undefined4 SelectPopup(void)

{
                    /* 0x1390  13  SelectPopup */
  return 0;
}


// GetHelpFileName @ 100013a0

undefined4 GetHelpFileName(void)

{
                    /* 0x13a0  16  GetHelpFileName */
  return 0;
}


// GetObjectRect @ 100013b0

void GetObjectRect(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
                    /* 0x13b0  19  GetObjectRect */
  param_2[2] = (int)*(short *)(param_4 + 0x14) + *param_2;
  param_2[3] = (int)*(short *)(param_4 + 0x16) + param_2[1];
  return;
}


// IsTransparent @ 100013e0

undefined4 IsTransparent(void)

{
                    /* 0x13e0  21  IsTransparent */
  return 0;
}


// UnloadObject @ 100013f0

void UnloadObject(void)

{
                    /* 0x13f0  7  UnloadObject
                       0x13f0  22  PrepareToWriteObject */
  return;
}


// FUN_10001400 @ 10001400

void __cdecl FUN_10001400(HMENU param_1,HMENU param_2)

{
  int iVar1;
  LPSTR lpString;
  UINT uIDNewItem;
  UINT uFlags;
  HMENU uIDNewItem_00;
  HMENU pHVar2;
  UINT uIDItem;
  LPSTR lpNewItem;
  
  iVar1 = GetMenuItemCount(param_2);
  lpString = LocalAlloc(0x40,0x50);
  uIDItem = 0;
  if (0 < iVar1) {
    do {
      uIDNewItem = GetMenuItemID(param_2,uIDItem);
      if (uIDNewItem == 0) {
        AppendMenuA(param_1,0x800,0,(LPCSTR)0x0);
      }
      else {
        GetMenuStringA(param_2,uIDItem,lpString,0x50,0x400);
        if (uIDNewItem == 0xffffffff) {
          uIDNewItem_00 = CreatePopupMenu();
          AppendMenuA(param_1,0x10,(UINT_PTR)uIDNewItem_00,lpString);
          pHVar2 = GetSubMenu(param_2,uIDItem);
          FUN_10001400(uIDNewItem_00,pHVar2);
        }
        else {
          lpNewItem = lpString;
          uFlags = GetMenuState(param_2,uIDItem,0x400);
          AppendMenuA(param_1,uFlags,uIDNewItem,lpNewItem);
        }
      }
      uIDItem = uIDItem + 1;
    } while ((int)uIDItem < iVar1);
  }
  LocalFree(lpString);
  return;
}


// FUN_100014d0 @ 100014d0

HMENU __cdecl FUN_100014d0(uint param_1)

{
  HMENU hMenu;
  HMENU pHVar1;
  HMENU pHVar2;
  
  pHVar2 = (HMENU)0x0;
  hMenu = LoadMenuA(DAT_100030a0,(LPCSTR)(param_1 & 0xffff));
  if (hMenu != (HMENU)0x0) {
    pHVar1 = GetSubMenu(hMenu,0);
    if (pHVar1 != (HMENU)0x0) {
      pHVar2 = CreatePopupMenu();
      if (pHVar2 != (HMENU)0x0) {
        FUN_10001400(pHVar2,pHVar1);
      }
    }
    DestroyMenu(hMenu);
  }
  return pHVar2;
}


// GetConditionMenu @ 10001530

void GetConditionMenu(void)

{
                    /* 0x1530  60  GetConditionMenu */
  FUN_100014d0(0x4e21);
  return;
}


// GetActionMenu @ 10001540

void GetActionMenu(void)

{
                    /* 0x1540  61  GetActionMenu */
  FUN_100014d0(20000);
  return;
}


// GetExpressionMenu @ 10001550

void GetExpressionMenu(void)

{
                    /* 0x1550  62  GetExpressionMenu */
  FUN_100014d0(0x4e22);
  return;
}


// FUN_10001560 @ 10001560

void __cdecl FUN_10001560(ushort param_1,uint param_2,short param_3,LPSTR param_4,uint param_5)

{
  HMENU hMenu;
  
  if (param_1 != 0) {
    LoadStringA(DAT_100030a0,(uint)param_1,param_4,param_5 & 0xffff);
    return;
  }
  hMenu = LoadMenuA(DAT_100030a0,(LPCSTR)(param_2 & 0xffff));
  if (hMenu != (HMENU)0x0) {
    GetMenuStringA(hMenu,(int)param_3,param_4,param_5 & 0xffff,0);
    DestroyMenu(hMenu);
  }
  return;
}


// GetConditionTitle @ 100015e0

void GetConditionTitle(undefined4 param_1,short param_2,short param_3,LPSTR param_4,uint param_5)

{
                    /* 0x15e0  72  GetConditionTitle */
  FUN_10001560(*(ushort *)(&DAT_10003018 + ((int)param_3 + param_2 * 6) * 2),0x4e21,param_2 + 26000,
               param_4,param_5);
  return;
}


// GetActionTitle @ 10001620

void GetActionTitle(undefined4 param_1,short param_2,short param_3,LPSTR param_4,uint param_5)

{
                    /* 0x1620  73  GetActionTitle */
  FUN_10001560(*(ushort *)(&DAT_1000303c + ((int)param_3 + param_2 * 6) * 2),20000,param_2 + 25000,
               param_4,param_5);
  return;
}


// GetExpressionTitle @ 10001660

void GetExpressionTitle(undefined4 param_1,short param_2,LPSTR param_3,uint param_4)

{
                    /* 0x1660  74  GetExpressionTitle */
  FUN_10001560(*(ushort *)(&DAT_10003054 + param_2 * 0xc),0x4e22,param_2 + 27000,param_3,param_4);
  return;
}


// GetConditionCodeFromMenu @ 100016a0

short GetConditionCodeFromMenu(undefined4 param_1,short param_2)

{
                    /* 0x16a0  63  GetConditionCodeFromMenu */
  if ((param_2 < 26000) || (0x6592 < param_2)) {
    return -1;
  }
  return param_2 + -26000;
}


// GetActionCodeFromMenu @ 100016c0

short GetActionCodeFromMenu(undefined4 param_1,short param_2)

{
                    /* 0x16c0  64  GetActionCodeFromMenu */
  if ((param_2 < 25000) || (0x61a9 < param_2)) {
    return -1;
  }
  return param_2 + -25000;
}


// GetExpressionCodeFromMenu @ 100016e0

short GetExpressionCodeFromMenu(undefined4 param_1,short param_2)

{
                    /* 0x16e0  65  GetExpressionCodeFromMenu */
  if ((param_2 < 27000) || (0x697a < param_2)) {
    return -1;
  }
  return param_2 + -27000;
}


// GetConditionInfos @ 10001700

void * GetConditionInfos(void *mV,short code)

{
                    /* 0x1700  75  GetConditionInfos */
  return &DAT_10003010 + code * 0xc;
}


// GetActionInfos @ 10001720

void * GetActionInfos(void *mV,short code)

{
                    /* 0x1720  76  GetActionInfos */
  return &DAT_10003034 + code * 0xc;
}


// GetExpressionInfos @ 10001740

void * GetExpressionInfos(void *mV,short code)

{
                    /* 0x1740  77  GetExpressionInfos */
  return &DAT_1000304c + code * 0xc;
}


// GetConditionString @ 10001760

void GetConditionString(void *mV,short code,char *out,short room)

{
                    /* 0x1760  66  GetConditionString */
                    /* WARNING: Could not recover jumptable at 0x10001781. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LoadStringA(DAT_100030a0,(int)code + 28000,out,(int)room);
  return;
}


// GetActionString @ 10001790

void GetActionString(void *mV,short code,char *out,short room)

{
                    /* 0x1790  67  GetActionString */
                    /* WARNING: Could not recover jumptable at 0x100017b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LoadStringA(DAT_100030a0,(int)code + 0x6e28,out,(int)room);
  return;
}


// GetExpressionString @ 100017c0

void GetExpressionString(void *mV,short code,char *out,short room)

{
                    /* 0x17c0  68  GetExpressionString */
                    /* WARNING: Could not recover jumptable at 0x100017e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LoadStringA(DAT_100030a0,(int)code + 0x6ef0,out,(int)room);
  return;
}


// GetRunObjectInfos @ 100017f0

short GetRunObjectInfos(void *mV,kpxRunInfos *infos)

{
                    /* 0x17f0  59  GetRunObjectInfos */
  infos->numOfConditions = 3;
  infos->numOfExpressions = 3;
  infos->conditions = &PTR_Cnd0_10003070;
  infos->actions = &PTR_Act0_10003080;
  infos->expressions = &PTR_Exp0_1000308c;
  infos->numOfActions = 2;
  infos->editDataSize = 0x18;
  infos->editFlags = 0;
  infos->windowProcPriority = 100;
  infos->editPrefs = 0;
  infos->identifier = 0x53414d30;
  infos->version = 0;
  return 1;
}


// ftol @ 10001840

void __cdecl ftol(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ftol();
  return;
}


// FUN_10001846 @ 10001846

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001846(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *_Memory;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    if (0 < DAT_100030a4) {
      DAT_100030a4 = DAT_100030a4 + -1;
      goto LAB_1000185c;
    }
LAB_10001884:
    uVar1 = 0;
  }
  else {
LAB_1000185c:
    _DAT_100030a8 = *(undefined4 *)_adjust_fdiv_exref;
    if (param_2 == 1) {
      DAT_100030b0 = malloc(0x80);
      if (DAT_100030b0 == (undefined4 *)0x0) goto LAB_10001884;
      *DAT_100030b0 = 0;
      DAT_100030ac = DAT_100030b0;
      initterm(&DAT_10003000,&DAT_10003004);
      DAT_100030a4 = DAT_100030a4 + 1;
    }
    else if ((param_2 == 0) && (DAT_100030b0 != (undefined4 *)0x0)) {
      _Memory = DAT_100030b0;
      puVar2 = DAT_100030ac;
      while (puVar2 = puVar2 + -1, _Memory <= puVar2) {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          _Memory = DAT_100030b0;
        }
      }
      free(_Memory);
      DAT_100030b0 = (undefined4 *)0x0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


// entry @ 100018f1

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = DAT_100030a4;
  }
  else {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_10001939;
    if ((DAT_100030b4 != (code *)0x0) &&
       (iVar2 = (*DAT_100030b4)(param_1,param_2,param_3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_10001846(param_1,param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_10001939:
  iVar2 = FUN_10001240(param_1,param_2);
  if (param_2 == 1) {
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_10001846(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar3 = FUN_10001846(param_1,param_2);
    param_2 = iVar2;
    if (iVar3 == 0) {
      param_2 = 0;
    }
    iVar2 = param_2;
    if ((param_2 != 0) && (DAT_100030b4 != (code *)0x0)) {
      iVar2 = (*DAT_100030b4)(param_1,iVar1,param_3);
    }
  }
  param_2 = iVar2;
  return param_2;
}


// initterm @ 1000198e

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000198e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}


