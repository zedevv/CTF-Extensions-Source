// EnumElts @ 1000103f

int EnumElts(undefined4 param_1,int param_2,undefined *param_3,undefined *param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  
                    /* 0x103f  24  EnumElts */
  iVar1 = (*(code *)param_3)(param_2 + 0x5d0,0,param_5,param_6);
  if (iVar1 != 0) {
    (*(code *)param_4)(param_2 + 0x5d0,0,param_5,param_6);
  }
  return iVar1;
}


// GetRunObjectInfos @ 10001073

short GetRunObjectInfos(void *mV,kpxRunInfos *infos)

{
                    /* 0x1073  59  GetRunObjectInfos */
  infos->conditions = &PTR_LAB_100067fc;
  infos->actions = &PTR_FUN_10006828;
  infos->expressions = &PTR_FUN_10006970;
  infos->numOfConditions = 9;
  infos->numOfActions = 0x50;
  infos->numOfExpressions = 0x46;
  infos->editDataSize = 0x2044;
  infos->editFlags = 0xb1c;
  infos->windowProcPriority = 100;
  infos->editPrefs = 0x1ff;
  infos->identifier = 0x54424c54;
  infos->version = 1;
  return 1;
}


// GetConditionMenu @ 100029c6

undefined4 GetConditionMenu(void)

{
                    /* 0x29c6  60  GetConditionMenu
                       0x29c6  61  GetActionMenu
                       0x29c6  62  GetExpressionMenu */
  return 0;
}


// EditorDisplay @ 100029cb

void EditorDisplay(void)

{
                    /* 0x29cb  20  EditorDisplay
                       0x29cb  72  GetConditionTitle
                       0x29cb  73  GetActionTitle */
  return;
}


// GetConditionCodeFromMenu @ 100029ce

undefined2 GetConditionCodeFromMenu(void)

{
                    /* 0x29ce  63  GetConditionCodeFromMenu
                       0x29ce  64  GetActionCodeFromMenu
                       0x29ce  65  GetExpressionCodeFromMenu */
  return 0xffff;
}


// PutObject @ 100029da

void PutObject(void)

{
                    /* 0x29da  8  PutObject
                       0x29da  9  RemoveObject
                       0x29da  19  GetObjectRect
                       0x29da  23  UpdateFileNames
                       0x29da  66  GetConditionString
                       0x29da  67  GetActionString
                       0x29da  68  GetExpressionString
                       0x29da  74  GetExpressionTitle */
  return;
}


// CreateObject @ 100029dd

undefined4 CreateObject(int param_1)

{
                    /* 0x29dd  14  CreateObject */
  MessageBoxA(*(HWND *)(param_1 + 8),s_This_is_the_run_only_version_of_t_10006a9c,
              s_Text_Blitter_Error_10006acc,0);
  return 0;
}


// MakeIcon @ 10002a00

undefined4 MakeIcon(void)

{
                    /* 0x2a00  10  MakeIcon
                       0x2a00  21  IsTransparent */
  return 0;
}


