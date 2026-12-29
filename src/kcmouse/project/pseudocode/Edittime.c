// UpdateEditStructure @ 100012a0

undefined4 UpdateEditStructure(void)

{
                    /* 0x12a0  78  UpdateEditStructure */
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


