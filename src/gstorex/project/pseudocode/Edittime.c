// GetRunObjectInfos @ 10001050

short GetRunObjectInfos(void *mV,kpxRunInfos *infos)

{
                    /* 0x1050  59  GetRunObjectInfos */
  infos->conditions = &PTR_LAB_100103e0;
  infos->actions = &PTR_LAB_100103f0;
  infos->expressions = &PTR_LAB_100104a8;
  infos->numOfConditions = 3;
  infos->numOfActions = 0x2d;
  infos->numOfExpressions = 0xc;
  infos->editDataSize = 0x30;
  infos->editFlags = 0x4001;
  infos->windowProcPriority = 100;
  infos->editPrefs = 0;
  infos->identifier = 0x44535452;
  infos->version = 0;
  return 1;
}


// CreateObject @ 100079e0

undefined4 CreateObject(void)

{
                    /* 0x79e0  14  CreateObject
                       0x79e0  60  GetConditionMenu
                       0x79e0  61  GetActionMenu
                       0x79e0  62  GetExpressionMenu */
  return 0;
}


// AppendPopup @ 100079f0

void AppendPopup(void)

{
                    /* 0x79f0  12  AppendPopup
                       0x79f0  72  GetConditionTitle
                       0x79f0  73  GetActionTitle */
  return;
}


// GetConditionCodeFromMenu @ 10007a00

undefined2 GetConditionCodeFromMenu(void)

{
                    /* 0x7a00  63  GetConditionCodeFromMenu
                       0x7a00  64  GetActionCodeFromMenu
                       0x7a00  65  GetExpressionCodeFromMenu */
  return 0xffff;
}


// PutObject @ 10007a10

void PutObject(void)

{
                    /* 0x7a10  8  PutObject
                       0x7a10  9  RemoveObject
                       0x7a10  19  GetObjectRect
                       0x7a10  23  UpdateFileNames
                       0x7a10  66  GetConditionString
                       0x7a10  67  GetActionString
                       0x7a10  68  GetExpressionString
                       0x7a10  74  GetExpressionTitle */
  return;
}


// SelectPopup @ 10007a20

undefined4 SelectPopup(void)

{
                    /* 0x7a20  13  SelectPopup */
  return 0;
}


// ModifyObject @ 10007a30

undefined4 ModifyObject(void)

{
                    /* 0x7a30  15  ModifyObject
                       0x7a30  24  EnumElts */
  return 0;
}


// IsTransparent @ 10007a40

undefined4 IsTransparent(void)

{
                    /* 0x7a40  21  IsTransparent */
  return 0;
}


