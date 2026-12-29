// ReInitRunObject @ 12001d94

undefined4 ReInitRunObject(void)

{
                    /* 0x1d94  56  ReInitRunObject
                       0x1d94  57  PauseRunObject
                       0x1d94  58  ContinueRunObject
                       0x1d94  110  GetDebugTree */
  return 0;
}


// GetConditionCodeFromMenu @ 12001efc

undefined4 GetConditionCodeFromMenu(void)

{
                    /* 0x1efc  63  GetConditionCodeFromMenu
                       0x1efc  64  GetActionCodeFromMenu
                       0x1efc  65  GetExpressionCodeFromMenu */
  return 0xffffffff;
}


// GetObjectRect @ 12001f02

void GetObjectRect(void)

{
                    /* 0x1f02  19  GetObjectRect
                       0x1f02  66  GetConditionString
                       0x1f02  67  GetActionString
                       0x1f02  68  GetExpressionString
                       0x1f02  74  GetExpressionTitle */
  return;
}


// GetConditionTitle @ 12001f05

void GetConditionTitle(void)

{
                    /* 0x1f05  72  GetConditionTitle
                       0x1f05  73  GetActionTitle */
  return;
}


// guard_check_icall @ 12001f0e

/* guard_check_icall */

void __cdecl guard_check_icall(void)

{
                    /* 0x1f0e  36  GetObjInfos */
  return;
}


// GetRunObjectInfos @ 12001f17

short GetRunObjectInfos(void *mV,kpxRunInfos *infos)

{
                    /* 0x1f17  59  GetRunObjectInfos */
  infos->numOfConditions = 6;
  infos->numOfActions = 0x22;
  infos->numOfExpressions = 0xf;
  infos->editDataSize = 0x24;
  infos->conditions = &PTR_Cnd0_12014000;
  infos->actions = &PTR_Act0_12014058;
  infos->expressions = &PTR_Exp0_12014120;
  infos->editFlags = 0x181;
  infos->windowProcPriority = 100;
  infos->editPrefs = 0;
  infos->identifier = 0x5743544c;
  infos->version = 0;
  return 1;
}


