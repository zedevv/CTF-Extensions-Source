// FUN_10001000 @ 10001000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001000(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    _DAT_10012a70 = param_1;
  }
  return 1;
}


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


// FUN_100010e0 @ 100010e0

void FUN_100010e0(void)

{
  return;
}


// FUN_10001100 @ 10001100

void FUN_10001100(void)

{
  FUN_100011e0(&DAT_10012a80);
  return;
}


// FUN_10001110 @ 10001110

void FUN_10001110(void)

{
  FUN_100080fd(0x10001120);
  return;
}


// FUN_10001130 @ 10001130

void __fastcall FUN_10001130(int param_1)

{
  void *pvVar1;
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_1000d238;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_1000813e(*(undefined **)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_1000813e(*(undefined **)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  pvVar1 = *(void **)(param_1 + 0x18);
  for (this = *(void **)(param_1 + 0x14); this != pvVar1; this = (void *)((int)this + 0x10)) {
    FUN_100065d0(this,'\x01');
  }
  FUN_1000813e(*(undefined **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_1000813e(*(undefined **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ExceptionList = local_c;
  return;
}


// FUN_100011e0 @ 100011e0

void __fastcall FUN_100011e0(undefined1 *param_1)

{
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  *param_1 = local_1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0x10] = local_1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = local_1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = local_1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


// FUN_10002620 @ 10002620

uint FUN_10002620(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  LPCSTR pCVar6;
  void *this;
  uint uVar7;
  CHAR *pCVar8;
  char *pcVar9;
  undefined4 local_44;
  uint local_40;
  char local_3c [12];
  undefined1 local_30 [4];
  LPCSTR local_2c;
  uint local_28;
  byte local_20 [20];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  GetPrivateProfileStringA(param_3,s_NoOfValues_100104e4,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2)
  ;
  uVar2 = FUN_100085b7(local_20,local_20);
  pCVar6 = (LPCSTR)0x0;
  if (uVar2 != 0) {
    DAT_10012ac0 = uVar2;
    local_40 = uVar2;
    GetPrivateProfileStringA(param_3,&DAT_100104dc,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2);
    iVar3 = FUN_100085b7(this,local_20);
    uVar7 = 0;
    DAT_10012a78._2_1_ = iVar3 == 1;
    local_44 = 0;
    if (DAT_10012a84 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (int)DAT_10012a88 - DAT_10012a84 >> 2;
    }
    if (uVar4 < uVar2) {
      if (DAT_10012a84 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)DAT_10012a88 - DAT_10012a84 >> 2;
      }
      FUN_10006640(&DAT_10012a80,DAT_10012a88,uVar2 - iVar3,&local_44);
    }
    else if ((DAT_10012a84 != 0) && (uVar2 < (uint)((int)DAT_10012a88 - DAT_10012a84 >> 2))) {
      FUN_10006850(&DAT_10012a80,(undefined4 *)(DAT_10012a84 + uVar2 * 4),DAT_10012a88);
    }
    local_30[0] = param_2._0_1_;
    FUN_100065d0(local_30,'\0');
    local_4 = 0;
    if (0 < (int)uVar2) {
      do {
        FUN_1000cf5e(uVar7,local_3c,10);
        uVar4 = 0xffffffff;
        pcVar9 = local_3c;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4 - 1;
        uVar5 = FUN_10007380(local_30,uVar4,'\x01');
        if ((char)uVar5 != '\0') {
          pCVar8 = local_3c;
          pCVar6 = local_2c;
          for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined4 *)pCVar6 = *(undefined4 *)pCVar8;
            pCVar8 = pCVar8 + 4;
            pCVar6 = pCVar6 + 4;
          }
          for (uVar2 = uVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *pCVar6 = *pCVar8;
            pCVar8 = pCVar8 + 1;
            pCVar6 = pCVar6 + 1;
          }
          local_2c[uVar4] = '\0';
          uVar2 = local_40;
          local_28 = uVar4;
        }
        pCVar6 = local_2c;
        if (local_2c == (LPCSTR)0x0) {
          pCVar6 = "";
        }
        GetPrivateProfileStringA(param_3,pCVar6,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2);
        iVar3 = DAT_10012a84;
        uVar5 = FUN_100085b7(local_20,local_20);
        *(undefined4 *)(iVar3 + uVar7 * 4) = uVar5;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar2);
    }
    pCVar6 = local_2c;
    if (local_2c != (LPCSTR)0x0) {
      cVar1 = local_2c[-1];
      pCVar6 = local_2c + -1;
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        pCVar6 = (LPCSTR)FUN_1000813e(pCVar6);
      }
      else {
        *pCVar6 = cVar1 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pCVar6 & 0xffff0000;
}


// FUN_10002820 @ 10002820

uint FUN_10002820(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  CHAR *pCVar7;
  char *pcVar8;
  char local_28 [12];
  undefined1 local_1c [4];
  LPCSTR local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d2b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DeleteFileA(param_2);
  FUN_1000cf5e((uint)DAT_10012ac0,local_28,10);
  WritePrivateProfileStringA(param_3,s_NoOfValues_100104e4,local_28,param_2);
  FUN_1000cf5e((uint)DAT_10012a78._2_1_,local_28,10);
  WritePrivateProfileStringA(param_3,&DAT_100104dc,local_28,param_2);
  uVar6 = 0;
  local_18 = (LPCSTR)0x0;
  local_1c[0] = param_2._0_1_;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  pCVar3 = DAT_10012ac0;
  if (0 < (int)DAT_10012ac0) {
    do {
      FUN_1000cf5e(uVar6,local_28,10);
      uVar4 = 0xffffffff;
      pcVar8 = local_28;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_10007380(local_1c,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        pCVar7 = local_28;
        pCVar3 = local_18;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pCVar3 = *(undefined4 *)pCVar7;
          pCVar7 = pCVar7 + 4;
          pCVar3 = pCVar3 + 4;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pCVar3 = *pCVar7;
          pCVar7 = pCVar7 + 1;
          pCVar3 = pCVar3 + 1;
        }
        local_18[uVar4] = '\0';
        local_14 = uVar4;
      }
      FUN_1000cf5e(*(uint *)(DAT_10012a84 + uVar6 * 4),local_28,10);
      pCVar3 = local_18;
      if (local_18 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      WritePrivateProfileStringA(param_3,pCVar3,local_28,param_2);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)DAT_10012ac0);
    pCVar3 = local_18;
    if (local_18 != (LPCSTR)0x0) {
      cVar1 = local_18[-1];
      pCVar3 = local_18 + -1;
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        pCVar3 = (LPCSTR)FUN_1000813e(pCVar3);
      }
      else {
        *pCVar3 = cVar1 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pCVar3 & 0xffff0000;
}


// FUN_100029a0 @ 100029a0

uint FUN_100029a0(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  LPCSTR pCVar7;
  void *this;
  uint uVar8;
  CHAR *pCVar9;
  char *pcVar10;
  undefined4 local_44;
  uint local_40;
  char local_3c [12];
  undefined1 local_30 [4];
  LPCSTR local_2c;
  uint local_28;
  byte local_20 [20];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d2d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  GetPrivateProfileStringA(param_3,s_NoOfShorts_100104f0,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2)
  ;
  uVar3 = FUN_100085b7(local_20,local_20);
  pCVar7 = (LPCSTR)0x0;
  if (uVar3 != 0) {
    DAT_10012acc = uVar3;
    local_40 = uVar3;
    GetPrivateProfileStringA(param_3,&DAT_100104dc,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2);
    iVar4 = FUN_100085b7(this,local_20);
    uVar8 = 0;
    DAT_10012a78._1_1_ = iVar4 == 1;
    local_44 = 0;
    if (DAT_10012ab4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
    }
    if (uVar5 < uVar3) {
      if (DAT_10012ab4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
      }
      FUN_10006e90(&DAT_10012ab0,DAT_10012ab8,uVar3 - iVar4,(undefined2 *)&local_44);
    }
    else if ((DAT_10012ab4 != 0) && (uVar3 < (uint)((int)DAT_10012ab8 - DAT_10012ab4 >> 1))) {
      FUN_100070a0(&DAT_10012ab0,(undefined2 *)(DAT_10012ab4 + uVar3 * 2),DAT_10012ab8);
    }
    local_30[0] = param_2._0_1_;
    FUN_100065d0(local_30,'\0');
    local_4 = 0;
    if (0 < (int)uVar3) {
      do {
        FUN_1000cf5e(uVar8,local_3c,10);
        uVar5 = 0xffffffff;
        pcVar10 = local_3c;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5 - 1;
        uVar6 = FUN_10007380(local_30,uVar5,'\x01');
        if ((char)uVar6 != '\0') {
          pCVar9 = local_3c;
          pCVar7 = local_2c;
          for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined4 *)pCVar7 = *(undefined4 *)pCVar9;
            pCVar9 = pCVar9 + 4;
            pCVar7 = pCVar7 + 4;
          }
          for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pCVar7 = *pCVar9;
            pCVar9 = pCVar9 + 1;
            pCVar7 = pCVar7 + 1;
          }
          local_2c[uVar5] = '\0';
          uVar3 = local_40;
          local_28 = uVar5;
        }
        pCVar7 = local_2c;
        if (local_2c == (LPCSTR)0x0) {
          pCVar7 = "";
        }
        GetPrivateProfileStringA(param_3,pCVar7,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2);
        iVar4 = DAT_10012ab4;
        uVar2 = FUN_100085b7(local_20,local_20);
        *(undefined2 *)(iVar4 + uVar8 * 2) = uVar2;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar3);
    }
    pCVar7 = local_2c;
    if (local_2c != (LPCSTR)0x0) {
      cVar1 = local_2c[-1];
      pCVar7 = local_2c + -1;
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        pCVar7 = (LPCSTR)FUN_1000813e(pCVar7);
      }
      else {
        *pCVar7 = cVar1 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pCVar7 & 0xffff0000;
}


// FUN_10002ba0 @ 10002ba0

uint FUN_10002ba0(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  CHAR *pCVar7;
  char *pcVar8;
  char local_28 [12];
  undefined1 local_1c [4];
  LPCSTR local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d2f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DeleteFileA(param_2);
  FUN_1000cf5e((uint)DAT_10012acc,local_28,10);
  WritePrivateProfileStringA(param_3,s_NoOfShorts_100104f0,local_28,param_2);
  FUN_1000cf5e((uint)DAT_10012a78._1_1_,local_28,10);
  WritePrivateProfileStringA(param_3,&DAT_100104dc,local_28,param_2);
  uVar6 = 0;
  local_18 = (LPCSTR)0x0;
  local_1c[0] = param_2._0_1_;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  pCVar3 = DAT_10012acc;
  if (0 < (int)DAT_10012acc) {
    do {
      FUN_1000cf5e(uVar6,local_28,10);
      uVar4 = 0xffffffff;
      pcVar8 = local_28;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_10007380(local_1c,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        pCVar7 = local_28;
        pCVar3 = local_18;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pCVar3 = *(undefined4 *)pCVar7;
          pCVar7 = pCVar7 + 4;
          pCVar3 = pCVar3 + 4;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pCVar3 = *pCVar7;
          pCVar7 = pCVar7 + 1;
          pCVar3 = pCVar3 + 1;
        }
        local_18[uVar4] = '\0';
        local_14 = uVar4;
      }
      FUN_1000cf5e((int)*(short *)(DAT_10012ab4 + uVar6 * 2),local_28,10);
      pCVar3 = local_18;
      if (local_18 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      WritePrivateProfileStringA(param_3,pCVar3,local_28,param_2);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)DAT_10012acc);
    pCVar3 = local_18;
    if (local_18 != (LPCSTR)0x0) {
      cVar1 = local_18[-1];
      pCVar3 = local_18 + -1;
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        pCVar3 = (LPCSTR)FUN_1000813e(pCVar3);
      }
      else {
        *pCVar3 = cVar1 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pCVar3 & 0xffff0000;
}


// FUN_10002fe0 @ 10002fe0

uint FUN_10002fe0(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  uint uVar4;
  uint uVar5;
  LPCSTR lpString;
  uint uVar6;
  CHAR *pCVar7;
  char *pcVar8;
  int local_2c;
  char local_28 [12];
  undefined1 local_1c [4];
  LPCSTR local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d338;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DeleteFileA(param_2);
  FUN_1000cf5e((uint)DAT_10012ac8,local_28,10);
  WritePrivateProfileStringA(param_3,s_NoOfStrings_100104fc,local_28,param_2);
  FUN_1000cf5e(DAT_10012a78 & 0xff,local_28,10);
  WritePrivateProfileStringA(param_3,&DAT_100104dc,local_28,param_2);
  uVar6 = 0;
  local_18 = (LPCSTR)0x0;
  local_1c[0] = param_2._0_1_;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  pCVar3 = DAT_10012ac8;
  if (0 < (int)DAT_10012ac8) {
    local_2c = 0;
    do {
      FUN_1000cf5e(uVar6,local_28,10);
      uVar4 = 0xffffffff;
      pcVar8 = local_28;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_10007380(local_1c,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        pCVar7 = local_28;
        pCVar3 = local_18;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pCVar3 = *(undefined4 *)pCVar7;
          pCVar7 = pCVar7 + 4;
          pCVar3 = pCVar3 + 4;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pCVar3 = *pCVar7;
          pCVar7 = pCVar7 + 1;
          pCVar3 = pCVar3 + 1;
        }
        local_18[uVar4] = '\0';
        local_14 = uVar4;
      }
      pCVar3 = *(LPCSTR *)(local_2c + 4 + DAT_10012a94);
      lpString = "";
      if (pCVar3 != (LPCSTR)0x0) {
        lpString = pCVar3;
      }
      pCVar3 = local_18;
      if (local_18 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      WritePrivateProfileStringA(param_3,pCVar3,lpString,param_2);
      uVar6 = uVar6 + 1;
      local_2c = local_2c + 0x10;
    } while ((int)uVar6 < (int)DAT_10012ac8);
    pCVar3 = local_18;
    if (local_18 != (LPCSTR)0x0) {
      cVar1 = local_18[-1];
      pCVar3 = local_18 + -1;
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        pCVar3 = (LPCSTR)FUN_1000813e(pCVar3);
      }
      else {
        *pCVar3 = cVar1 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pCVar3 & 0xffff0000;
}


// FUN_10003170 @ 10003170

/* WARNING: Removing unreachable block (ram,0x10003262) */
/* WARNING: Removing unreachable block (ram,0x1000326c) */

uint FUN_10003170(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  LPCSTR pCVar6;
  int iVar7;
  void *this;
  uint uVar8;
  uint uVar9;
  CHAR *pCVar10;
  char *pcVar11;
  undefined1 local_41;
  uint local_40;
  char local_3c [12];
  undefined1 local_30 [4];
  LPCSTR local_2c;
  uint local_28;
  byte local_20 [20];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d358;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  GetPrivateProfileStringA(param_3,s_NoOfBools_10010508,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2);
  uVar3 = FUN_100085b7(local_20,local_20);
  pCVar6 = (LPCSTR)0x0;
  if (uVar3 != 0) {
    DAT_10012ac4 = uVar3;
    local_40 = uVar3;
    GetPrivateProfileStringA(param_3,&DAT_100104dc,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2);
    iVar4 = FUN_100085b7(this,local_20);
    uVar9 = 0;
    DAT_10012ad0._0_1_ = iVar4 == 1;
    local_41 = 0;
    if (DAT_10012aa4 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (int)DAT_10012aa8 - DAT_10012aa4;
    }
    if (uVar8 < uVar3) {
      if (DAT_10012aa4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)DAT_10012aa8 - DAT_10012aa4;
      }
      FUN_10006ca0(&DAT_10012aa0,DAT_10012aa8,uVar3 - iVar4,&local_41);
    }
    else if ((DAT_10012aa4 != 0) && (uVar3 < (uint)((int)DAT_10012aa8 - DAT_10012aa4))) {
      puVar1 = (undefined1 *)(DAT_10012aa4 + uVar3);
      FUN_100070d0();
      DAT_10012aa8 = puVar1;
    }
    local_30[0] = param_2._0_1_;
    FUN_100065d0(local_30,'\0');
    local_4 = 0;
    if (0 < (int)uVar3) {
      do {
        FUN_1000cf5e(uVar9,local_3c,10);
        uVar8 = 0xffffffff;
        pcVar11 = local_3c;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8 - 1;
        uVar5 = FUN_10007380(local_30,uVar8,'\x01');
        if ((char)uVar5 != '\0') {
          pCVar10 = local_3c;
          pCVar6 = local_2c;
          for (uVar3 = uVar8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined4 *)pCVar6 = *(undefined4 *)pCVar10;
            pCVar10 = pCVar10 + 4;
            pCVar6 = pCVar6 + 4;
          }
          for (uVar3 = uVar8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pCVar6 = *pCVar10;
            pCVar10 = pCVar10 + 1;
            pCVar6 = pCVar6 + 1;
          }
          local_2c[uVar8] = '\0';
          uVar3 = local_40;
          local_28 = uVar8;
        }
        pCVar6 = local_2c;
        if (local_2c == (LPCSTR)0x0) {
          pCVar6 = "";
        }
        GetPrivateProfileStringA(param_3,pCVar6,&DAT_10012ad4,(LPSTR)local_20,0x14,param_2);
        iVar4 = DAT_10012aa4;
        iVar7 = FUN_100085b7(local_20,local_20);
        *(bool *)(iVar4 + uVar9) = iVar7 != 0;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < (int)uVar3);
    }
    pCVar6 = local_2c;
    if (local_2c != (LPCSTR)0x0) {
      cVar2 = local_2c[-1];
      pCVar6 = local_2c + -1;
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        pCVar6 = (LPCSTR)FUN_1000813e(pCVar6);
      }
      else {
        *pCVar6 = cVar2 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pCVar6 & 0xffff0000;
}


// FUN_10003390 @ 10003390

uint FUN_10003390(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  CHAR *pCVar7;
  char *pcVar8;
  char local_28 [12];
  undefined1 local_1c [4];
  LPCSTR local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d378;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DeleteFileA(param_2);
  FUN_1000cf5e((uint)DAT_10012ac4,local_28,10);
  WritePrivateProfileStringA(param_3,s_NoOfBools_10010508,local_28,param_2);
  FUN_1000cf5e(DAT_10012ad0 & 0xff,local_28,10);
  WritePrivateProfileStringA(param_3,&DAT_100104dc,local_28,param_2);
  uVar6 = 0;
  local_18 = (LPCSTR)0x0;
  local_1c[0] = param_2._0_1_;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  pCVar3 = DAT_10012ac4;
  if (0 < (int)DAT_10012ac4) {
    do {
      FUN_1000cf5e(uVar6,local_28,10);
      uVar4 = 0xffffffff;
      pcVar8 = local_28;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_10007380(local_1c,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        pCVar7 = local_28;
        pCVar3 = local_18;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pCVar3 = *(undefined4 *)pCVar7;
          pCVar7 = pCVar7 + 4;
          pCVar3 = pCVar3 + 4;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pCVar3 = *pCVar7;
          pCVar7 = pCVar7 + 1;
          pCVar3 = pCVar3 + 1;
        }
        local_18[uVar4] = '\0';
        local_14 = uVar4;
      }
      FUN_1000cf5e((uint)*(byte *)(DAT_10012aa4 + uVar6),local_28,10);
      pCVar3 = local_18;
      if (local_18 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      WritePrivateProfileStringA(param_3,pCVar3,local_28,param_2);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)DAT_10012ac4);
    pCVar3 = local_18;
    if (local_18 != (LPCSTR)0x0) {
      cVar1 = local_18[-1];
      pCVar3 = local_18 + -1;
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        pCVar3 = (LPCSTR)FUN_1000813e(pCVar3);
      }
      else {
        *pCVar3 = cVar1 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pCVar3 & 0xffff0000;
}


// FUN_10003fa0 @ 10003fa0

uint FUN_10003fa0(undefined4 param_1,LPCSTR param_2,char *param_3)

{
  char cVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  undefined4 uVar4;
  LPCSTR lpAppName;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  CHAR *pCVar8;
  char *pcVar9;
  int local_3c;
  char local_38 [12];
  undefined1 local_2c [4];
  LPCSTR local_28;
  uint local_24;
  undefined1 local_1c [4];
  LPCSTR local_18;
  uint local_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d3f0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  DeleteFileA(param_2);
  uVar7 = 0;
  local_2c[0] = param_2._0_1_;
  FUN_100065d0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar9 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  local_4 = 0;
  FUN_100071a0(local_2c,(undefined4 *)param_3,~uVar5 - 1);
  uVar5 = 0xffffffff;
  pcVar9 = &DAT_1001052c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_100070e0(local_2c,(undefined4 *)&DAT_1001052c,~uVar5 - 1);
  FUN_1000cf5e(DAT_10012ac0,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,s_NoOfValues_100104e4,local_38,param_2);
  FUN_1000cf5e(DAT_10012a78 >> 0x10 & 0xff,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,&DAT_100104dc,local_38,param_2);
  local_1c[0] = param_2._0_1_;
  FUN_100065d0(local_1c,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  if (0 < (int)DAT_10012ac0) {
    do {
      FUN_1000cf5e(uVar7,local_38,10);
      uVar5 = 0xffffffff;
      pcVar9 = local_38;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_100071a0(local_1c,(undefined4 *)local_38,~uVar5 - 1);
      FUN_1000cf5e(*(uint *)(DAT_10012a84 + uVar7 * 4),local_38,10);
      pCVar2 = "";
      if (local_18 != (LPCSTR)0x0) {
        pCVar2 = local_18;
      }
      pCVar3 = local_28;
      if (local_28 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      WritePrivateProfileStringA(pCVar3,pCVar2,local_38,param_2);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)DAT_10012ac0);
  }
  uVar5 = 0xffffffff;
  pcVar9 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_100071a0(local_2c,(undefined4 *)param_3,~uVar5 - 1);
  uVar5 = 0xffffffff;
  pcVar9 = s_Strings_10010524;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_100070e0(local_2c,(undefined4 *)s_Strings_10010524,~uVar5 - 1);
  FUN_1000cf5e(DAT_10012ac8,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,s_NoOfStrings_100104fc,local_38,param_2);
  FUN_1000cf5e(DAT_10012a78 & 0xff,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,&DAT_100104dc,local_38,param_2);
  uVar5 = 0;
  if (0 < (int)DAT_10012ac8) {
    local_3c = 0;
    do {
      FUN_1000cf5e(uVar5,local_38,10);
      uVar7 = 0xffffffff;
      pcVar9 = local_38;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar4 = FUN_10007380(local_1c,uVar7,'\x01');
      if ((char)uVar4 != '\0') {
        pCVar8 = local_38;
        pCVar2 = local_18;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pCVar2 = *(undefined4 *)pCVar8;
          pCVar8 = pCVar8 + 4;
          pCVar2 = pCVar2 + 4;
        }
        for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pCVar2 = *pCVar8;
          pCVar8 = pCVar8 + 1;
          pCVar2 = pCVar2 + 1;
        }
        FUN_10007360(local_1c,uVar7);
      }
      pCVar2 = *(LPCSTR *)(local_3c + 4 + DAT_10012a94);
      pCVar3 = "";
      if (pCVar2 != (LPCSTR)0x0) {
        pCVar3 = pCVar2;
      }
      pCVar2 = local_18;
      if (local_18 == (LPCSTR)0x0) {
        pCVar2 = "";
      }
      lpAppName = local_28;
      if (local_28 == (LPCSTR)0x0) {
        lpAppName = "";
      }
      WritePrivateProfileStringA(lpAppName,pCVar2,pCVar3,param_2);
      uVar5 = uVar5 + 1;
      local_3c = local_3c + 0x10;
    } while ((int)uVar5 < (int)DAT_10012ac8);
  }
  uVar5 = 0xffffffff;
  pcVar9 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_10007380(local_2c,uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    pCVar8 = param_3;
    pCVar2 = local_28;
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar2 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCVar2 = pCVar2 + 4;
    }
    for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar2 = *pCVar8;
      pCVar8 = pCVar8 + 1;
      pCVar2 = pCVar2 + 1;
    }
    FUN_10007360(local_2c,uVar5);
  }
  uVar5 = 0xffffffff;
  pcVar9 = s_Bools_1001051c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_100070e0(local_2c,(undefined4 *)s_Bools_1001051c,~uVar5 - 1);
  FUN_1000cf5e(DAT_10012ac4,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,s_NoOfBools_10010508,local_38,param_2);
  FUN_1000cf5e(DAT_10012ad0 & 0xff,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,&DAT_100104dc,local_38,param_2);
  uVar5 = 0;
  if (0 < (int)DAT_10012ac4) {
    do {
      FUN_1000cf5e(uVar5,local_38,10);
      uVar7 = 0xffffffff;
      pcVar9 = local_38;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar4 = FUN_10007380(local_1c,uVar7,'\x01');
      if ((char)uVar4 != '\0') {
        pCVar8 = local_38;
        pCVar2 = local_18;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pCVar2 = *(undefined4 *)pCVar8;
          pCVar8 = pCVar8 + 4;
          pCVar2 = pCVar2 + 4;
        }
        for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pCVar2 = *pCVar8;
          pCVar8 = pCVar8 + 1;
          pCVar2 = pCVar2 + 1;
        }
        local_18[uVar7] = '\0';
        local_14 = uVar7;
      }
      FUN_1000cf5e((uint)*(byte *)(DAT_10012aa4 + uVar5),local_38,10);
      pCVar2 = local_18;
      if (local_18 == (LPCSTR)0x0) {
        pCVar2 = "";
      }
      pCVar3 = local_28;
      if (local_28 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      WritePrivateProfileStringA(pCVar3,pCVar2,local_38,param_2);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)DAT_10012ac4);
  }
  uVar5 = 0xffffffff;
  pcVar9 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_10007380(local_2c,uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    pCVar2 = local_28;
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar2 = *(undefined4 *)param_3;
      param_3 = param_3 + 4;
      pCVar2 = pCVar2 + 4;
    }
    for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar2 = *param_3;
      param_3 = param_3 + 1;
      pCVar2 = pCVar2 + 1;
    }
    local_28[uVar5] = '\0';
    local_24 = uVar5;
  }
  uVar5 = 0xffffffff;
  pcVar9 = s_Shorts_10010514;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  if (-local_24 - 1 <= uVar5) {
    FUN_1000cc00();
  }
  if (uVar5 != 0) {
    uVar7 = local_24 + uVar5;
    uVar4 = FUN_10007380(local_2c,uVar7,'\0');
    if ((char)uVar4 != '\0') {
      pCVar8 = s_Shorts_10010514;
      pCVar2 = local_28 + local_24;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar2 = *(undefined4 *)pCVar8;
        pCVar8 = pCVar8 + 4;
        pCVar2 = pCVar2 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pCVar2 = *pCVar8;
        pCVar8 = pCVar8 + 1;
        pCVar2 = pCVar2 + 1;
      }
      local_28[uVar7] = '\0';
      local_24 = uVar7;
    }
  }
  FUN_1000cf5e(DAT_10012acc,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,s_NoOfShorts_100104f0,local_38,param_2);
  FUN_1000cf5e(DAT_10012a78 >> 8 & 0xff,local_38,10);
  pCVar2 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  WritePrivateProfileStringA(pCVar2,&DAT_100104dc,local_38,param_2);
  uVar5 = 0;
  if (0 < (int)DAT_10012acc) {
    do {
      FUN_1000cf5e(uVar5,local_38,10);
      uVar7 = 0xffffffff;
      pcVar9 = local_38;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar4 = FUN_10007380(local_1c,uVar7,'\x01');
      if ((char)uVar4 != '\0') {
        pCVar8 = local_38;
        pCVar2 = local_18;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pCVar2 = *(undefined4 *)pCVar8;
          pCVar8 = pCVar8 + 4;
          pCVar2 = pCVar2 + 4;
        }
        for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pCVar2 = *pCVar8;
          pCVar8 = pCVar8 + 1;
          pCVar2 = pCVar2 + 1;
        }
        local_18[uVar7] = '\0';
        local_14 = uVar7;
      }
      FUN_1000cf5e((int)*(short *)(DAT_10012ab4 + uVar5 * 2),local_38,10);
      pCVar2 = local_18;
      if (local_18 == (LPCSTR)0x0) {
        pCVar2 = "";
      }
      pCVar3 = local_28;
      if (local_28 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      WritePrivateProfileStringA(pCVar3,pCVar2,local_38,param_2);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)DAT_10012acc);
  }
  if (local_18 != (LPCSTR)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_1000813e(local_18 + -1);
    }
    else {
      local_18[-1] = cVar1 + -1;
    }
  }
  local_18 = (LPCSTR)0x0;
  local_14 = 0;
  uStack_10 = 0;
  uVar5 = 0;
  if (local_28 != (LPCSTR)0x0) {
    cVar1 = local_28[-1];
    local_28 = local_28 + -1;
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *local_28 = cVar1 + -1;
      ExceptionList = pvStack_c;
      return (uint)local_28 & 0xffff0000;
    }
    uVar5 = FUN_1000813e(local_28);
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffff0000;
}


// FUN_10004660 @ 10004660

uint FUN_10004660(undefined4 param_1,char *param_2)

{
  char cVar1;
  LPCSTR pCVar2;
  HANDLE hFile;
  uint *lpBuffer;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_20;
  undefined1 local_1c [4];
  LPCSTR local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d408;
  local_c = ExceptionList;
  local_1c[0] = param_2._0_1_;
  uVar4 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_18 = (LPCSTR)0x0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  FUN_100071a0(local_1c,(undefined4 *)param_2,~uVar4 - 1);
  local_4 = 0;
  pCVar2 = local_18;
  if (local_18 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  hFile = CreateFileA(pCVar2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    lpBuffer = operator_new(4);
    ReadFile(hFile,lpBuffer,2,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
    if (((short)*lpBuffer == 0) || ((short)*lpBuffer == 3)) {
      ReadFile(hFile,lpBuffer,4,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac0 = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012a78._2_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012a78._2_1_ = cVar1;
        }
        local_20 = 0;
        if (DAT_10012a84 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (int)DAT_10012a88 - DAT_10012a84 >> 2;
        }
        if (uVar4 < DAT_10012ac0) {
          if (DAT_10012a84 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int)DAT_10012a88 - DAT_10012a84 >> 2;
          }
          FUN_10006640(&DAT_10012a80,DAT_10012a88,DAT_10012ac0 - iVar5,&local_20);
        }
        else if ((DAT_10012a84 != 0) &&
                (DAT_10012ac0 < (uint)((int)DAT_10012a88 - DAT_10012a84 >> 2))) {
          puVar3 = (undefined4 *)
                   FUN_100077c0(DAT_10012a88,DAT_10012a88,
                                (undefined4 *)(DAT_10012a84 + DAT_10012ac0 * 4));
          FUN_100070d0();
          DAT_10012a88 = puVar3;
        }
        iVar5 = 0;
        if (0 < (int)DAT_10012ac0) {
          do {
            ReadFile(hFile,lpBuffer,4,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
            *(uint *)(DAT_10012a84 + iVar5 * 4) = *lpBuffer;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)DAT_10012ac0);
        }
      }
    }
  }
  CloseHandle(hFile);
  uVar4 = 0;
  if (local_18 != (LPCSTR)0x0) {
    cVar1 = local_18[-1];
    pCVar2 = local_18 + -1;
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *pCVar2 = cVar1 + -1;
      ExceptionList = local_c;
      return (uint)pCVar2 & 0xffff0000;
    }
    uVar4 = FUN_1000813e(pCVar2);
  }
  ExceptionList = local_c;
  return uVar4 & 0xffff0000;
}


// FUN_10004990 @ 10004990

uint FUN_10004990(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  HANDLE hFile;
  uint *lpBuffer;
  int iVar4;
  uint uVar5;
  uint uVar6;
  CHAR *pCVar7;
  code *pcVar8;
  undefined4 *puVar9;
  uint *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  DWORD local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined4 *local_38;
  uint local_34;
  undefined1 local_2c [4];
  LPCSTR local_28;
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d448;
  local_c = ExceptionList;
  local_2c[0] = param_2._0_1_;
  ExceptionList = &local_c;
  FUN_100065d0(local_2c,'\0');
  uVar5 = 0xffffffff;
  pcVar11 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar2 = FUN_10007380(local_2c,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar7 = param_2;
    pCVar3 = local_28;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pCVar3 = *(undefined4 *)pCVar7;
      pCVar7 = pCVar7 + 4;
      pCVar3 = pCVar3 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pCVar3 = *pCVar7;
      pCVar7 = pCVar7 + 1;
      pCVar3 = pCVar3 + 1;
    }
    FUN_10007360(local_2c,uVar5);
  }
  local_4 = 0;
  pCVar3 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar3 = "";
  }
  hFile = CreateFileA(pCVar3,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    lpBuffer = operator_new(4);
    pcVar8 = ReadFile_exref;
    ReadFile(hFile,lpBuffer,2,&local_48,(LPOVERLAPPED)0x0);
    if ((short)*lpBuffer == 1) {
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac8 = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012a78._0_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012a78._0_1_ = cVar1;
        }
        local_1c[0] = param_2._0_1_;
        FUN_100065d0(local_1c,'\0');
        uVar5 = DAT_10012ac8;
        pcVar11 = DAT_10012a98;
        local_4 = CONCAT31(local_4._1_3_,1);
        if (DAT_10012a94 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (int)DAT_10012a98 - DAT_10012a94 >> 4;
        }
        if (uVar6 < DAT_10012ac8) {
          puVar13 = local_1c;
          param_2 = DAT_10012a98;
          iVar4 = FUN_10006880(0x10012a90);
          FUN_100068a0(&DAT_10012a90,pcVar11,uVar5 - iVar4,puVar13);
        }
        else {
          uVar6 = FUN_10006880(0x10012a90);
          if (uVar5 < uVar6) {
            FUN_10006b40(&DAT_10012a90,(int *)(uVar5 * 0x10 + DAT_10012a94),
                         (undefined4 *)DAT_10012a98);
          }
        }
        local_4 = local_4 & 0xffffff00;
        FUN_100065d0(local_1c,'\x01');
        local_3c[0] = param_2._0_1_;
        FUN_100065d0(local_3c,'\0');
        local_4._0_1_ = 2;
        local_44 = 0;
        if (0 < (int)DAT_10012ac8) {
          local_40 = 0;
          do {
            uVar5 = 0xffffffff;
            pcVar11 = &DAT_10012ad4;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5 - 1;
            uVar2 = FUN_10007380(local_3c,uVar5,'\x01');
            if ((char)uVar2 != '\0') {
              puVar9 = (undefined4 *)&DAT_10012ad4;
              puVar12 = local_38;
              for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar12 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar12 = puVar12 + 1;
              }
              for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              }
              FUN_10007360(local_3c,uVar5);
              pcVar8 = ReadFile_exref;
            }
            do {
              (*pcVar8)(hFile,lpBuffer,1,&local_48,0);
              uVar5 = 0xffffffff;
              puVar10 = lpBuffer;
              do {
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1;
                uVar6 = *puVar10;
                puVar10 = (uint *)((int)puVar10 + 1);
              } while ((char)uVar6 != '\0');
              FUN_100070e0(local_3c,lpBuffer,~uVar5 - 1);
              iVar4 = local_40;
            } while ((char)*lpBuffer != '\0');
            FUN_100063d0((void *)(local_40 + DAT_10012a94),local_3c,0,0xffffffff);
            local_40 = iVar4 + 0x10;
            local_44 = local_44 + 1;
          } while (local_44 < (int)DAT_10012ac8);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_100065d0(local_3c,'\x01');
      }
    }
    else if ((short)*lpBuffer == 3) {
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      uVar5 = *lpBuffer;
      ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
      if (0 < (int)uVar5) {
        SetFilePointer(hFile,uVar5 * 4,(PLONG)0x0,1);
      }
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      uVar5 = *lpBuffer;
      ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
      if (0 < (int)uVar5) {
        SetFilePointer(hFile,uVar5,(PLONG)0x0,1);
      }
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      uVar5 = *lpBuffer;
      ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
      if (0 < (int)uVar5) {
        SetFilePointer(hFile,uVar5 * 2,(PLONG)0x0,1);
      }
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac8 = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012a78._0_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012a78._0_1_ = cVar1;
        }
        local_1c[0] = param_2._0_1_;
        FUN_100065d0(local_1c,'\0');
        local_4._0_1_ = 3;
        if (DAT_10012a94 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (int)DAT_10012a98 - DAT_10012a94 >> 4;
        }
        if (uVar5 < DAT_10012ac8) {
          if (DAT_10012a94 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012a98 - DAT_10012a94 >> 4;
          }
          FUN_100068a0(&DAT_10012a90,DAT_10012a98,DAT_10012ac8 - iVar4,local_1c);
        }
        else if ((DAT_10012a94 != 0) &&
                (DAT_10012ac8 < (uint)((int)DAT_10012a98 - DAT_10012a94 >> 4))) {
          FUN_10006b40(&DAT_10012a90,(int *)(DAT_10012ac8 * 0x10 + DAT_10012a94),
                       (undefined4 *)DAT_10012a98);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_100065d0(local_1c,'\x01');
        local_3c[0] = param_2._0_1_;
        FUN_100065d0(local_3c,'\0');
        local_4 = CONCAT31(local_4._1_3_,4);
        local_40 = 0;
        if (0 < (int)DAT_10012ac8) {
          local_44 = 0;
          do {
            uVar5 = 0xffffffff;
            pcVar11 = &DAT_10012ad4;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5 - 1;
            uVar2 = FUN_10007380(local_3c,uVar5,'\x01');
            if ((char)uVar2 == '\0') goto LAB_10004e2d;
            puVar9 = (undefined4 *)&DAT_10012ad4;
            puVar12 = local_38;
            for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar12 = puVar12 + 1;
            }
            for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            *(undefined1 *)((int)local_38 + uVar5) = 0;
            local_34 = uVar5;
            do {
              pcVar8 = ReadFile_exref;
LAB_10004e2d:
              (*pcVar8)(hFile,lpBuffer,1,&local_48,0);
              uVar5 = *lpBuffer;
              if (-local_34 - 1 < 2) {
                FUN_1000cc00();
              }
              uVar6 = local_34 + 1;
              uVar2 = FUN_10007380(local_3c,uVar6,'\0');
              iVar4 = local_44;
              if ((char)uVar2 != '\0') {
                *(char *)(local_34 + (int)local_38) = (char)uVar5;
                *(undefined1 *)((int)local_38 + uVar6) = 0;
                local_34 = uVar6;
              }
            } while ((char)*lpBuffer != '\0');
            FUN_100063d0((void *)(DAT_10012a94 + local_44),local_3c,0,0xffffffff);
            local_44 = iVar4 + 0x10;
            local_40 = local_40 + 1;
            if ((int)DAT_10012ac8 <= local_40) break;
            pcVar8 = ReadFile_exref;
          } while( true );
        }
        if (local_38 != (undefined4 *)0x0) {
          cVar1 = *(char *)((int)local_38 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_1000813e((char *)((int)local_38 + -1));
          }
          else {
            *(char *)((int)local_38 + -1) = cVar1 + -1;
          }
        }
      }
    }
  }
  CloseHandle(hFile);
  uVar5 = 0;
  if (local_28 != (LPCSTR)0x0) {
    cVar1 = local_28[-1];
    local_28 = local_28 + -1;
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *local_28 = cVar1 + -1;
      ExceptionList = local_c;
      return (uint)local_28 & 0xffff0000;
    }
    uVar5 = FUN_1000813e(local_28);
  }
  ExceptionList = local_c;
  return uVar5 & 0xffff0000;
}


// FUN_100050a0 @ 100050a0

/* WARNING: Removing unreachable block (ram,0x100051e3) */
/* WARNING: Removing unreachable block (ram,0x10005300) */

uint FUN_100050a0(undefined4 param_1,char *param_2)

{
  char cVar1;
  LPCSTR pCVar2;
  HANDLE hFile;
  uint *lpBuffer;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  DWORD local_20;
  undefined1 local_1c [4];
  LPCSTR local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d468;
  local_c = ExceptionList;
  local_1c[0] = param_2._0_1_;
  uVar3 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_18 = (LPCSTR)0x0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  FUN_100071a0(local_1c,(undefined4 *)param_2,~uVar3 - 1);
  local_4 = 0;
  pCVar2 = local_18;
  if (local_18 == (LPCSTR)0x0) {
    pCVar2 = "";
  }
  hFile = CreateFileA(pCVar2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    lpBuffer = operator_new(4);
    ReadFile(hFile,lpBuffer,2,&local_20,(LPOVERLAPPED)0x0);
    if ((short)*lpBuffer == 2) {
      ReadFile(hFile,lpBuffer,4,&local_20,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac4 = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,&local_20,(LPOVERLAPPED)0x0);
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012ad0._0_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012ad0._0_1_ = cVar1;
        }
        param_2 = (char *)((uint)param_2 & 0xffffff00);
        if (DAT_10012aa4 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (int)DAT_10012aa8 - DAT_10012aa4;
        }
        if (uVar3 < DAT_10012ac4) {
          if (DAT_10012aa4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012aa8 - DAT_10012aa4;
          }
          FUN_10006ca0(&DAT_10012aa0,DAT_10012aa8,DAT_10012ac4 - iVar4,(undefined1 *)&param_2);
        }
        else if ((DAT_10012aa4 != 0) && (DAT_10012ac4 < (uint)((int)DAT_10012aa8 - DAT_10012aa4))) {
          DAT_10012aa8 = (undefined1 *)(DAT_10012ac4 + DAT_10012aa4);
        }
        iVar4 = 0;
        if (0 < (int)DAT_10012ac4) {
          do {
            ReadFile(hFile,lpBuffer,1,&local_20,(LPOVERLAPPED)0x0);
            *(char *)(DAT_10012aa4 + iVar4) = (char)*lpBuffer;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_10012ac4);
        }
      }
    }
    else if ((short)*lpBuffer == 3) {
      ReadFile(hFile,lpBuffer,4,&local_20,(LPOVERLAPPED)0x0);
      uVar3 = *lpBuffer;
      ReadFile(hFile,lpBuffer,1,&local_20,(LPOVERLAPPED)0x0);
      if (0 < (int)uVar3) {
        SetFilePointer(hFile,uVar3 * 4,(PLONG)0x0,1);
      }
      ReadFile(hFile,lpBuffer,4,&local_20,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac4 = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,&local_20,(LPOVERLAPPED)0x0);
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012ad0._0_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012ad0._0_1_ = cVar1;
        }
        param_2 = (char *)((uint)param_2 & 0xffffff00);
        if (DAT_10012aa4 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (int)DAT_10012aa8 - DAT_10012aa4;
        }
        if (uVar3 < DAT_10012ac4) {
          if (DAT_10012aa4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012aa8 - DAT_10012aa4;
          }
          FUN_10006ca0(&DAT_10012aa0,DAT_10012aa8,DAT_10012ac4 - iVar4,(undefined1 *)&param_2);
        }
        else if ((DAT_10012aa4 != 0) && (DAT_10012ac4 < (uint)((int)DAT_10012aa8 - DAT_10012aa4))) {
          DAT_10012aa8 = (undefined1 *)(DAT_10012ac4 + DAT_10012aa4);
        }
        iVar4 = 0;
        if (0 < (int)DAT_10012ac4) {
          do {
            ReadFile(hFile,lpBuffer,1,&local_20,(LPOVERLAPPED)0x0);
            *(char *)(DAT_10012aa4 + iVar4) = (char)*lpBuffer;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_10012ac4);
        }
      }
    }
  }
  CloseHandle(hFile);
  uVar3 = 0;
  if (local_18 != (LPCSTR)0x0) {
    cVar1 = local_18[-1];
    pCVar2 = local_18 + -1;
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *pCVar2 = cVar1 + -1;
      ExceptionList = local_c;
      return (uint)pCVar2 & 0xffff0000;
    }
    uVar3 = FUN_1000813e(pCVar2);
  }
  ExceptionList = local_c;
  return uVar3 & 0xffff0000;
}


// FUN_100054e0 @ 100054e0

/* WARNING: Removing unreachable block (ram,0x10005774) */
/* WARNING: Removing unreachable block (ram,0x10005785) */

uint FUN_100054e0(undefined4 param_1,char *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  LPCSTR pCVar3;
  HANDLE hFile;
  uint *lpBuffer;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_20;
  undefined1 local_1c [4];
  LPCSTR local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d488;
  local_c = ExceptionList;
  local_1c[0] = param_2._0_1_;
  uVar5 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  local_18 = (LPCSTR)0x0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  FUN_100071a0(local_1c,(undefined4 *)param_2,~uVar5 - 1);
  local_4 = 0;
  pCVar3 = local_18;
  if (local_18 == (LPCSTR)0x0) {
    pCVar3 = "";
  }
  hFile = CreateFileA(pCVar3,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    lpBuffer = operator_new(4);
    ReadFile(hFile,lpBuffer,2,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
    if ((short)*lpBuffer == 4) {
      ReadFile(hFile,lpBuffer,4,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012acc = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
        cVar2 = (char)*lpBuffer;
        if ((cVar2 == '\0') || (DAT_10012a78._1_1_ = '\0', cVar2 == '\x01')) {
          DAT_10012a78._1_1_ = cVar2;
        }
        local_20 = 0;
        if (DAT_10012ab4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
        }
        if (uVar5 < DAT_10012acc) {
          if (DAT_10012ab4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
          }
          FUN_10006e90(&DAT_10012ab0,DAT_10012ab8,DAT_10012acc - iVar4,(undefined2 *)&local_20);
        }
        else if ((DAT_10012ab4 != 0) &&
                (DAT_10012acc < (uint)((int)DAT_10012ab8 - DAT_10012ab4 >> 1))) {
          FUN_100070a0(&DAT_10012ab0,(undefined2 *)(DAT_10012ab4 + DAT_10012acc * 2),DAT_10012ab8);
        }
        iVar4 = 0;
        if (0 < (int)DAT_10012acc) {
          do {
            ReadFile(hFile,lpBuffer,2,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
            *(short *)(DAT_10012ab4 + iVar4 * 2) = (short)*lpBuffer;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_10012acc);
        }
      }
    }
    else if ((short)*lpBuffer == 3) {
      ReadFile(hFile,lpBuffer,4,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
      uVar5 = *lpBuffer;
      ReadFile(hFile,lpBuffer,1,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
      if (0 < (int)uVar5) {
        SetFilePointer(hFile,uVar5 * 4,(PLONG)0x0,1);
      }
      ReadFile(hFile,lpBuffer,4,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
      uVar5 = *lpBuffer;
      ReadFile(hFile,lpBuffer,1,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
      if (0 < (int)uVar5) {
        SetFilePointer(hFile,uVar5,(PLONG)0x0,1);
      }
      ReadFile(hFile,lpBuffer,4,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        uVar5 = 0;
        DAT_10012acc = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
        cVar2 = (char)*lpBuffer;
        if ((cVar2 == '\0') || (DAT_10012a78._1_1_ = '\0', cVar2 == '\x01')) {
          DAT_10012a78._1_1_ = cVar2;
        }
        local_20 = 0;
        if (DAT_10012ab4 != 0) {
          uVar5 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
        }
        if (uVar5 < DAT_10012acc) {
          if (DAT_10012ab4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
          }
          FUN_10006e90(&DAT_10012ab0,DAT_10012ab8,DAT_10012acc - iVar4,(undefined2 *)&local_20);
        }
        else if ((DAT_10012ab4 != 0) &&
                (DAT_10012acc < (uint)((int)DAT_10012ab8 - DAT_10012ab4 >> 1))) {
          puVar1 = (undefined2 *)(DAT_10012ab4 + DAT_10012acc * 2);
          FUN_100070d0();
          DAT_10012ab8 = puVar1;
        }
        iVar4 = 0;
        if (0 < (int)DAT_10012acc) {
          do {
            ReadFile(hFile,lpBuffer,2,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
            *(short *)(DAT_10012ab4 + iVar4 * 2) = (short)*lpBuffer;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_10012acc);
        }
      }
    }
  }
  CloseHandle(hFile);
  uVar5 = 0;
  if (local_18 != (LPCSTR)0x0) {
    cVar2 = local_18[-1];
    pCVar3 = local_18 + -1;
    if ((cVar2 != '\0') && (cVar2 != -1)) {
      *pCVar3 = cVar2 + -1;
      ExceptionList = local_c;
      return (uint)pCVar3 & 0xffff0000;
    }
    uVar5 = FUN_1000813e(pCVar3);
  }
  ExceptionList = local_c;
  return uVar5 & 0xffff0000;
}


// FUN_10005970 @ 10005970

uint FUN_10005970(undefined4 param_1,char *param_2)

{
  char cVar1;
  HANDLE hFile;
  undefined4 uVar2;
  LPCSTR pCVar3;
  uint *lpBuffer;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  DWORD local_48;
  HANDLE local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined4 *local_38;
  uint local_34;
  undefined1 local_2c [4];
  LPCSTR local_28;
  undefined1 local_1c [16];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d4b8;
  pvStack_c = ExceptionList;
  local_2c[0] = param_2._0_1_;
  ExceptionList = &pvStack_c;
  FUN_100065d0(local_2c,'\0');
  pcVar8 = param_2;
  uVar6 = 0xffffffff;
  pcVar10 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar2 = FUN_10007380(local_2c,uVar6,'\x01');
  if ((char)uVar2 != '\0') {
    pCVar3 = local_28;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar3 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pCVar3 = pCVar3 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pCVar3 = pCVar3 + 1;
    }
    FUN_10007360(local_2c,uVar6);
  }
  local_4 = 0;
  pCVar3 = local_28;
  if (local_28 == (LPCSTR)0x0) {
    pCVar3 = "";
  }
  local_44 = CreateFileA(pCVar3,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (local_44 != (HANDLE)0xffffffff) {
    lpBuffer = operator_new(4);
    ReadFile(local_44,lpBuffer,2,&local_48,(LPOVERLAPPED)0x0);
    hFile = local_44;
    if ((short)*lpBuffer == 3) {
      ReadFile(local_44,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac0 = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
        uVar6 = DAT_10012ac0;
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012a78._2_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012a78._2_1_ = cVar1;
        }
        param_2 = (char *)0x0;
        if (DAT_10012a84 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = (int)DAT_10012a88 - DAT_10012a84 >> 2;
        }
        if (uVar7 < DAT_10012ac0) {
          if (DAT_10012a84 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012a88 - DAT_10012a84 >> 2;
          }
          FUN_10006640(&DAT_10012a80,DAT_10012a88,DAT_10012ac0 - iVar4,&param_2);
        }
        else {
          uVar7 = FUN_10006620(0x10012a80);
          if (uVar6 < uVar7) {
            FUN_10006850(&DAT_10012a80,(undefined4 *)(DAT_10012a84 + uVar6 * 4),DAT_10012a88);
          }
        }
        iVar4 = 0;
        if (0 < (int)DAT_10012ac0) {
          do {
            ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
            *(uint *)(DAT_10012a84 + iVar4 * 4) = *lpBuffer;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_10012ac0);
        }
      }
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac4 = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012ad0._0_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012ad0._0_1_ = cVar1;
        }
        param_2 = (char *)((uint)param_2 & 0xffffff00);
        if (DAT_10012aa4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (int)DAT_10012aa8 - DAT_10012aa4;
        }
        if (uVar6 < DAT_10012ac4) {
          if (DAT_10012aa4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012aa8 - DAT_10012aa4;
          }
          FUN_10006ca0(&DAT_10012aa0,DAT_10012aa8,DAT_10012ac4 - iVar4,(undefined1 *)&param_2);
        }
        else if ((DAT_10012aa4 != 0) && (DAT_10012ac4 < (uint)((int)DAT_10012aa8 - DAT_10012aa4))) {
          puVar5 = (undefined1 *)
                   FUN_100077f0(DAT_10012aa8,DAT_10012aa8,
                                (undefined1 *)(DAT_10012aa4 + DAT_10012ac4));
          FUN_100070d0();
          DAT_10012aa8 = puVar5;
        }
        iVar4 = 0;
        if (0 < (int)DAT_10012ac4) {
          do {
            ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
            *(char *)(DAT_10012aa4 + iVar4) = (char)*lpBuffer;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_10012ac4);
        }
      }
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012acc = *lpBuffer;
        ReadFile(hFile,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
        uVar6 = DAT_10012acc;
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012a78._1_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012a78._1_1_ = cVar1;
        }
        param_2 = (char *)0x0;
        if (DAT_10012ab4 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
        }
        if (uVar7 < DAT_10012acc) {
          if (DAT_10012ab4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012ab8 - DAT_10012ab4 >> 1;
          }
          FUN_10006e90(&DAT_10012ab0,DAT_10012ab8,DAT_10012acc - iVar4,(undefined2 *)&param_2);
        }
        else {
          uVar7 = FUN_10006e70(0x10012ab0);
          if (uVar6 < uVar7) {
            FUN_100070a0(&DAT_10012ab0,(undefined2 *)(DAT_10012ab4 + uVar6 * 2),DAT_10012ab8);
          }
        }
        iVar4 = 0;
        if (0 < (int)DAT_10012acc) {
          do {
            ReadFile(hFile,lpBuffer,2,&local_48,(LPOVERLAPPED)0x0);
            *(short *)(DAT_10012ab4 + iVar4 * 2) = (short)*lpBuffer;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_10012acc);
        }
      }
      ReadFile(hFile,lpBuffer,4,&local_48,(LPOVERLAPPED)0x0);
      if (-1 < (int)*lpBuffer) {
        DAT_10012ac8 = *lpBuffer;
        ReadFile(local_44,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
        cVar1 = (char)*lpBuffer;
        if ((cVar1 == '\0') || (DAT_10012a78._0_1_ = '\0', cVar1 == '\x01')) {
          DAT_10012a78._0_1_ = cVar1;
        }
        local_1c[0] = param_2._0_1_;
        FUN_100065d0(local_1c,'\0');
        uVar6 = DAT_10012ac8;
        local_4 = CONCAT31(local_4._1_3_,1);
        if (DAT_10012a94 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = (int)DAT_10012a98 - DAT_10012a94 >> 4;
        }
        if (uVar7 < DAT_10012ac8) {
          if (DAT_10012a94 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)DAT_10012a98 - DAT_10012a94 >> 4;
          }
          FUN_100068a0(&DAT_10012a90,(undefined1 *)DAT_10012a98,DAT_10012ac8 - iVar4,local_1c);
        }
        else {
          uVar7 = FUN_10006880(0x10012a90);
          if (uVar6 < uVar7) {
            FUN_10006b40(&DAT_10012a90,(int *)(uVar6 * 0x10 + DAT_10012a94),DAT_10012a98);
          }
        }
        local_4 = local_4 & 0xffffff00;
        FUN_100065d0(local_1c,'\x01');
        local_3c[0] = param_2._0_1_;
        FUN_100065d0(local_3c,'\0');
        local_4 = CONCAT31(local_4._1_3_,2);
        param_2 = (char *)0x0;
        if (0 < (int)DAT_10012ac8) {
          local_40 = 0;
          do {
            uVar6 = 0xffffffff;
            pcVar8 = &DAT_10012ad4;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6 - 1;
            uVar2 = FUN_10007380(local_3c,uVar6,'\x01');
            if ((char)uVar2 != '\0') {
              puVar9 = (undefined4 *)&DAT_10012ad4;
              puVar11 = local_38;
              for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar11 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar11 = puVar11 + 1;
              }
              for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar11 = (undefined4 *)((int)puVar11 + 1);
              }
              *(undefined1 *)((int)local_38 + uVar6) = 0;
              local_34 = uVar6;
            }
            do {
              ReadFile(local_44,lpBuffer,1,&local_48,(LPOVERLAPPED)0x0);
              uVar6 = *lpBuffer;
              if (-local_34 - 1 < 2) {
                FUN_1000cc00();
              }
              uVar7 = local_34 + 1;
              uVar2 = FUN_10007380(local_3c,uVar7,'\0');
              if ((char)uVar2 != '\0') {
                *(char *)(local_34 + (int)local_38) = (char)uVar6;
                FUN_10007360(local_3c,uVar7);
              }
              iVar4 = local_40;
            } while ((char)*lpBuffer != '\0');
            FUN_100063d0((void *)(local_40 + DAT_10012a94),local_3c,0,0xffffffff);
            local_40 = iVar4 + 0x10;
            param_2 = param_2 + 1;
          } while ((int)param_2 < (int)DAT_10012ac8);
        }
        if (local_38 != (undefined4 *)0x0) {
          cVar1 = *(char *)((int)local_38 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_1000813e((char *)((int)local_38 + -1));
          }
          else {
            *(char *)((int)local_38 + -1) = cVar1 + -1;
          }
        }
      }
    }
  }
  CloseHandle(local_44);
  uVar6 = 0;
  if (local_28 != (LPCSTR)0x0) {
    cVar1 = local_28[-1];
    local_28 = local_28 + -1;
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *local_28 = cVar1 + -1;
      ExceptionList = pvStack_c;
      return (uint)local_28 & 0xffff0000;
    }
    uVar6 = FUN_1000813e(local_28);
  }
  ExceptionList = pvStack_c;
  return uVar6 & 0xffff0000;
}


// FUN_10006370 @ 10006370

void __fastcall FUN_10006370(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_1000813e((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


// FUN_100063b0 @ 100063b0

void __fastcall FUN_100063b0(int param_1)

{
  FUN_1000813e(*(undefined **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


// FUN_100063d0 @ 100063d0

void * __thiscall FUN_100063d0(void *this,void *param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (*(uint *)((int)param_1 + 8) < param_2) {
    FUN_1000ce2c();
  }
  uVar6 = *(uint *)((int)param_1 + 8) - param_2;
  if (param_3 < uVar6) {
    uVar6 = param_3;
  }
  if (this == param_1) {
    uVar6 = uVar6 + param_2;
    if (*(uint *)((int)this + 8) < uVar6) {
      FUN_1000ce2c();
    }
    FUN_100076e0(this);
    iVar2 = *(int *)((int)this + 8) - uVar6;
    iVar7 = -1;
    if ((iVar2 == -1) || (iVar7 = iVar2, iVar2 != 0)) {
      puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6);
      FUN_10008600(puVar5,(undefined4 *)((int)puVar5 + iVar7),iVar2 - iVar7);
      uVar6 = *(int *)((int)this + 8) - iVar7;
      uVar3 = FUN_10007380(this,uVar6,'\0');
      if ((char)uVar3 != '\0') {
        *(uint *)((int)this + 8) = uVar6;
        *(undefined1 *)(uVar6 + *(int *)((int)this + 4)) = 0;
      }
    }
    FUN_100076e0(this);
    uVar6 = *(uint *)((int)this + 8);
    if (uVar6 < param_2) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      return this;
    }
    FUN_10008600(*(undefined4 **)((int)this + 4),
                 (undefined4 *)((int)*(undefined4 **)((int)this + 4) + param_2),uVar6 - param_2);
    uVar6 = *(int *)((int)this + 8) - param_2;
    uVar3 = FUN_10007380(this,uVar6,'\0');
    if ((char)uVar3 == '\0') {
      return this;
    }
    FUN_10007360(this,uVar6);
    return this;
  }
  if ((uVar6 != 0) && (uVar6 == *(uint *)((int)param_1 + 8))) {
    puVar5 = *(undefined4 **)((int)param_1 + 4);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = &DAT_1000e0d0;
    }
    if (*(byte *)((int)puVar5 + -1) < 0xfe) {
      iVar7 = *(int *)((int)this + 4);
      if (iVar7 != 0) {
        cVar1 = *(char *)(iVar7 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_1000813e((char *)(iVar7 + -1));
        }
        else {
          *(char *)(iVar7 + -1) = cVar1 + -1;
        }
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      puVar5 = *(undefined4 **)((int)param_1 + 4);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_1000e0d0;
      }
      *(undefined4 **)((int)this + 4) = puVar5;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)param_1 + 8);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
      *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
      return this;
    }
  }
  uVar4 = FUN_100075c0();
  if (uVar4 < uVar6) {
    FUN_1000cc00();
  }
  iVar7 = *(int *)((int)this + 4);
  if (((iVar7 == 0) || (cVar1 = *(char *)(iVar7 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar6 == 0) {
      FUN_100065d0(this,'\x01');
      return this;
    }
    if ((*(uint *)((int)this + 0xc) < 0x20) && (uVar6 <= *(uint *)((int)this + 0xc)))
    goto LAB_1000659a;
    FUN_100065d0(this,'\x01');
  }
  else if (uVar6 == 0) {
    *(char *)(iVar7 + -1) = cVar1 + -1;
    FUN_100065d0(this,'\0');
    return this;
  }
  FUN_100075d0(uVar6);
LAB_1000659a:
  puVar5 = *(undefined4 **)((int)param_1 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = &DAT_1000e0d0;
  }
  puVar5 = (undefined4 *)(param_2 + (int)puVar5);
  puVar8 = *(undefined4 **)((int)this + 4);
  for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  *(uint *)((int)this + 8) = uVar6;
  *(undefined1 *)(uVar6 + *(int *)((int)this + 4)) = 0;
  return this;
}


// FUN_100065d0 @ 100065d0

void __thiscall FUN_100065d0(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  
  if ((param_1 != '\0') && (iVar2 = *(int *)((int)this + 4), iVar2 != 0)) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_1000813e((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}


// FUN_10006620 @ 10006620

int __fastcall FUN_10006620(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


// FUN_10006640 @ 10006640

void __thiscall FUN_10006640(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  puVar5 = *(undefined4 **)((int)this + 8);
  if (param_2 <= (uint)(*(int *)((int)this + 0xc) - (int)puVar5 >> 2)) {
    if ((uint)((int)puVar5 - (int)param_1 >> 2) < param_2) {
      puVar6 = param_1 + param_2;
      if (param_1 != puVar5) {
        puVar4 = puVar6 + -param_2;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar4;
          }
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (puVar4 != puVar5);
      }
      puVar5 = *(undefined4 **)((int)this + 8);
      for (iVar2 = param_2 - ((int)puVar5 - (int)param_1 >> 2); iVar2 != 0; iVar2 = iVar2 + -1) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *param_3;
        }
        puVar5 = puVar5 + 1;
      }
      puVar5 = *(undefined4 **)((int)this + 8);
      for (; param_1 != puVar5; param_1 = param_1 + 1) {
        *param_1 = *param_3;
      }
      *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 4;
      return;
    }
    if (param_2 != 0) {
      puVar6 = puVar5;
      for (puVar4 = puVar5 + -param_2; puVar4 != puVar5; puVar4 = puVar4 + 1) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
        }
        puVar6 = puVar6 + 1;
      }
      puVar5 = *(undefined4 **)((int)this + 8);
      for (puVar6 = puVar5 + -param_2; param_1 != puVar6; puVar6 = puVar6 + -1) {
        puVar5 = puVar5 + -1;
        *puVar5 = puVar6[-1];
      }
      puVar5 = param_1 + param_2;
      for (; param_1 != puVar5; param_1 = param_1 + 1) {
        *param_1 = *param_3;
      }
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 4;
    }
    return;
  }
  iVar2 = *(int *)((int)this + 4);
  if ((iVar2 == 0) || (uVar7 = (int)puVar5 - iVar2 >> 2, uVar7 <= param_2)) {
    uVar7 = param_2;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)puVar5 - iVar2 >> 2;
  }
  iVar2 = iVar2 + uVar7;
  iVar3 = iVar2;
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  puVar4 = operator_new(iVar3 * 4);
  puVar6 = puVar4;
  for (puVar5 = *(undefined4 **)((int)this + 4); puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *puVar5;
    }
    puVar6 = puVar6 + 1;
  }
  if (param_2 != 0) {
    puVar5 = puVar6;
    uVar7 = param_2;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *param_3;
      }
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  puVar5 = puVar6 + param_2;
  if (param_1 != puVar1) {
    puVar6 = (undefined4 *)((int)puVar5 + (param_2 * -4 - (int)puVar6) + (int)param_1);
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar6;
      }
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar6 != puVar1);
  }
  FUN_1000813e(*(undefined **)((int)this + 4));
  *(undefined4 **)((int)this + 0xc) = puVar4 + iVar2;
  iVar2 = *(int *)((int)this + 4);
  if (iVar2 == 0) {
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2;
    return;
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = puVar4 + (*(int *)((int)this + 8) - iVar2 >> 2) + param_2;
  return;
}


// FUN_10006850 @ 10006850

void __thiscall FUN_10006850(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  for (; param_2 != puVar1; param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
  }
  *(undefined4 **)((int)this + 8) = param_1;
  return;
}


// FUN_10006880 @ 10006880

int __fastcall FUN_10006880(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
}


// FUN_100068a0 @ 100068a0

void __thiscall FUN_100068a0(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *puVar7;
  void *this_00;
  undefined1 *puVar8;
  
  uVar1 = param_2;
  puVar7 = *(undefined1 **)((int)this + 8);
  if (param_2 <= (uint)(*(int *)((int)this + 0xc) - (int)puVar7 >> 4)) {
    if ((uint)((int)puVar7 - (int)param_1 >> 4) < param_2) {
      for (puVar8 = param_1; puVar8 != puVar7; puVar8 = puVar8 + 0x10) {
        FUN_10007810(puVar8 + param_2 * 0x10,puVar8);
      }
      puVar7 = *(undefined1 **)((int)this + 8);
      for (iVar6 = param_2 - ((int)puVar7 - (int)param_1 >> 4); iVar6 != 0; iVar6 = iVar6 + -1) {
        FUN_10007810(puVar7,param_3);
        puVar7 = puVar7 + 0x10;
      }
      puVar7 = *(undefined1 **)((int)this + 8);
      for (; param_1 != puVar7; param_1 = param_1 + 0x10) {
        FUN_100063d0(param_1,param_3,0,0xffffffff);
      }
      *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x10;
      return;
    }
    if (param_2 != 0) {
      puVar8 = puVar7;
      for (puVar4 = puVar7 + param_2 * -0x10; puVar4 != puVar7; puVar4 = puVar4 + 0x10) {
        FUN_10007810(puVar8,puVar4);
        puVar8 = puVar8 + 0x10;
      }
      pvVar5 = *(void **)((int)this + 8);
      puVar7 = (undefined1 *)((int)pvVar5 + param_2 * -0x10);
      while (param_1 != puVar7) {
        puVar7 = puVar7 + -0x10;
        pvVar5 = (void *)((int)pvVar5 + -0x10);
        FUN_100063d0(pvVar5,puVar7,0,0xffffffff);
      }
      puVar7 = param_1 + param_2 * 0x10;
      for (; param_1 != puVar7; param_1 = param_1 + 0x10) {
        FUN_100063d0(param_1,param_3,0,0xffffffff);
      }
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x10;
    }
    return;
  }
  iVar6 = *(int *)((int)this + 4);
  if ((iVar6 == 0) || (uVar2 = (int)puVar7 - iVar6 >> 4, uVar2 <= param_2)) {
    uVar2 = param_2;
  }
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)puVar7 - iVar6 >> 4;
  }
  iVar6 = uVar2 + iVar6;
  iVar3 = iVar6;
  if (iVar6 < 0) {
    iVar3 = 0;
  }
  puVar4 = operator_new(iVar3 << 4);
  puVar8 = puVar4;
  for (puVar7 = *(undefined1 **)((int)this + 4); puVar7 != param_1; puVar7 = puVar7 + 0x10) {
    FUN_10007810(puVar8,puVar7);
    puVar8 = puVar8 + 0x10;
  }
  if (param_2 != 0) {
    puVar7 = puVar8;
    do {
      FUN_10007810(puVar7,param_3);
      puVar7 = puVar7 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  puVar7 = *(undefined1 **)((int)this + 8);
  if (param_1 != puVar7) {
    iVar3 = uVar1 * 0x10 - (int)param_1;
    do {
      FUN_10007810(param_1 + (int)(puVar8 + iVar3),param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != puVar7);
  }
  pvVar5 = *(void **)((int)this + 8);
  for (this_00 = *(void **)((int)this + 4); this_00 != pvVar5;
      this_00 = (void *)((int)this_00 + 0x10)) {
    FUN_100065d0(this_00,'\x01');
  }
  FUN_1000813e(*(undefined **)((int)this + 4));
  iVar3 = *(int *)((int)this + 4);
  *(undefined1 **)((int)this + 0xc) = puVar4 + iVar6 * 0x10;
  if (iVar3 == 0) {
    *(undefined1 **)((int)this + 4) = puVar4;
    *(undefined1 **)((int)this + 8) = puVar4 + uVar1 * 0x10;
    return;
  }
  *(undefined1 **)((int)this + 4) = puVar4;
  *(undefined1 **)((int)this + 8) = puVar4 + ((*(int *)((int)this + 8) - iVar3 >> 4) + uVar1) * 0x10
  ;
  return;
}


// FUN_10006b40 @ 10006b40

/* WARNING: Removing unreachable block (ram,0x10006b7d) */

int * __thiscall FUN_10006b40(void *this,int *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *this_00;
  undefined4 *puVar12;
  
  puVar3 = *(undefined4 **)((int)this + 8);
  this_00 = param_1;
  if (param_2 != puVar3) {
    iVar10 = (int)param_1 - (int)param_2;
    puVar9 = param_2 + 1;
    do {
      uVar4 = puVar9[1];
      if (this_00 == puVar9 + -1) {
        FUN_10007240(this_00,uVar4,0xffffffff);
        FUN_10007240(this_00,0,0);
      }
      else {
        if (uVar4 != 0) {
          puVar6 = (undefined4 *)*puVar9;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = &DAT_1000e0d0;
          }
          if (*(byte *)((int)puVar6 + -1) < 0xfe) {
            FUN_100065d0(this_00,'\x01');
            puVar6 = (undefined4 *)*puVar9;
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = &DAT_1000e0d0;
            }
            *(undefined4 **)(iVar10 + (int)puVar9) = puVar6;
            *(undefined4 *)(iVar10 + 4 + (int)puVar9) = puVar9[1];
            *(undefined4 *)(iVar10 + 8 + (int)puVar9) = puVar9[2];
            *(char *)((int)puVar6 + -1) = *(char *)((int)puVar6 + -1) + '\x01';
            goto LAB_10006c2e;
          }
        }
        uVar7 = FUN_10007380(this_00,uVar4,'\x01');
        if ((char)uVar7 != '\0') {
          puVar6 = (undefined4 *)*puVar9;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = &DAT_1000e0d0;
          }
          puVar12 = *(undefined4 **)(iVar10 + (int)puVar9);
          for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar12 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar8 = uVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          FUN_10007360(this_00,uVar4);
        }
      }
LAB_10006c2e:
      this_00 = this_00 + 4;
      puVar6 = puVar9 + 3;
      puVar9 = puVar9 + 4;
    } while (puVar6 != puVar3);
  }
  piVar5 = *(int **)((int)this + 8);
  if (this_00 != piVar5) {
    piVar11 = this_00 + 1;
    do {
      iVar10 = *piVar11;
      if (iVar10 != 0) {
        cVar2 = *(char *)(iVar10 + -1);
        if ((cVar2 == '\0') || (cVar2 == -1)) {
          FUN_1000813e((char *)(iVar10 + -1));
        }
        else {
          *(char *)(iVar10 + -1) = cVar2 + -1;
        }
      }
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = 0;
      piVar1 = piVar11 + 3;
      piVar11 = piVar11 + 4;
    } while (piVar1 != piVar5);
  }
  *(int **)((int)this + 8) = this_00;
  return param_1;
}


// FUN_10006ca0 @ 10006ca0

void __thiscall FUN_10006ca0(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  puVar6 = *(undefined1 **)((int)this + 8);
  if (param_2 <= (uint)(*(int *)((int)this + 0xc) - (int)puVar6)) {
    if ((uint)((int)puVar6 - (int)param_1) < param_2) {
      puVar7 = param_1 + param_2;
      if (param_1 != puVar6) {
        puVar5 = puVar7 + -param_2;
        do {
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = *puVar5;
          }
          puVar7 = puVar7 + 1;
          puVar5 = puVar5 + 1;
        } while (puVar5 != puVar6);
      }
      puVar6 = *(undefined1 **)((int)this + 8);
      for (puVar7 = param_1 + (param_2 - (int)puVar6); puVar7 != (undefined1 *)0x0;
          puVar7 = puVar7 + -1) {
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = *param_3;
        }
        puVar6 = puVar6 + 1;
      }
      puVar6 = *(undefined1 **)((int)this + 8);
      for (; param_1 != puVar6; param_1 = param_1 + 1) {
        *param_1 = *param_3;
      }
    }
    else {
      if (param_2 == 0) {
        return;
      }
      puVar7 = puVar6;
      for (puVar5 = puVar6 + -param_2; puVar5 != puVar6; puVar5 = puVar5 + 1) {
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = *puVar5;
        }
        puVar7 = puVar7 + 1;
      }
      puVar6 = *(undefined1 **)((int)this + 8);
      for (puVar7 = puVar6 + -param_2; param_1 != puVar7; puVar7 = puVar7 + -1) {
        puVar6 = puVar6 + -1;
        *puVar6 = puVar7[-1];
      }
      puVar6 = param_1 + param_2;
      for (; param_1 != puVar6; param_1 = param_1 + 1) {
        *param_1 = *param_3;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2;
    return;
  }
  iVar2 = *(int *)((int)this + 4);
  if ((iVar2 == 0) || (uVar3 = (int)puVar6 - iVar2, (uint)((int)puVar6 - iVar2) <= param_2)) {
    uVar3 = param_2;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)puVar6 - iVar2;
  }
  uVar3 = iVar2 + uVar3;
  uVar4 = uVar3;
  if ((int)uVar3 < 0) {
    uVar4 = 0;
  }
  puVar5 = operator_new(uVar4);
  puVar7 = puVar5;
  for (puVar6 = *(undefined1 **)((int)this + 4); puVar6 != param_1; puVar6 = puVar6 + 1) {
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = *puVar6;
    }
    puVar7 = puVar7 + 1;
  }
  if (param_2 != 0) {
    puVar6 = puVar7;
    uVar4 = param_2;
    do {
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = *param_3;
      }
      puVar6 = puVar6 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  puVar1 = *(undefined1 **)((int)this + 8);
  puVar6 = puVar7 + param_2;
  if (param_1 != puVar1) {
    puVar7 = param_1 + (int)(puVar6 + (-param_2 - (int)puVar7));
    do {
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = *puVar7;
      }
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar1);
  }
  FUN_1000813e(*(undefined **)((int)this + 4));
  *(undefined1 **)((int)this + 0xc) = puVar5 + uVar3;
  iVar2 = *(int *)((int)this + 4);
  if (iVar2 == 0) {
    *(undefined1 **)((int)this + 4) = puVar5;
    *(undefined1 **)((int)this + 8) = puVar5 + param_2;
    return;
  }
  *(undefined1 **)((int)this + 4) = puVar5;
  *(undefined1 **)((int)this + 8) = puVar5 + param_2 + (*(int *)((int)this + 8) - iVar2);
  return;
}


// FUN_10006e70 @ 10006e70

int __fastcall FUN_10006e70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
}


// FUN_10006e90 @ 10006e90

void __thiscall FUN_10006e90(void *this,undefined2 *param_1,uint param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  
  puVar5 = *(undefined2 **)((int)this + 8);
  if (param_2 <= (uint)(*(int *)((int)this + 0xc) - (int)puVar5 >> 1)) {
    if ((uint)((int)puVar5 - (int)param_1 >> 1) < param_2) {
      puVar6 = param_1 + param_2;
      if (param_1 != puVar5) {
        puVar4 = puVar6 + -param_2;
        do {
          if (puVar6 != (undefined2 *)0x0) {
            *puVar6 = *puVar4;
          }
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (puVar4 != puVar5);
      }
      puVar5 = *(undefined2 **)((int)this + 8);
      for (iVar2 = param_2 - ((int)puVar5 - (int)param_1 >> 1); iVar2 != 0; iVar2 = iVar2 + -1) {
        if (puVar5 != (undefined2 *)0x0) {
          *puVar5 = *param_3;
        }
        puVar5 = puVar5 + 1;
      }
      puVar5 = *(undefined2 **)((int)this + 8);
      for (; param_1 != puVar5; param_1 = param_1 + 1) {
        *param_1 = *param_3;
      }
      *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 2;
      return;
    }
    if (param_2 != 0) {
      puVar6 = puVar5;
      for (puVar4 = puVar5 + -param_2; puVar4 != puVar5; puVar4 = puVar4 + 1) {
        if (puVar6 != (undefined2 *)0x0) {
          *puVar6 = *puVar4;
        }
        puVar6 = puVar6 + 1;
      }
      puVar5 = *(undefined2 **)((int)this + 8);
      for (puVar6 = puVar5 + -param_2; param_1 != puVar6; puVar6 = puVar6 + -1) {
        puVar5 = puVar5 + -1;
        *puVar5 = puVar6[-1];
      }
      puVar5 = param_1 + param_2;
      for (; param_1 != puVar5; param_1 = param_1 + 1) {
        *param_1 = *param_3;
      }
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 2;
    }
    return;
  }
  iVar2 = *(int *)((int)this + 4);
  if ((iVar2 == 0) || (uVar7 = (int)puVar5 - iVar2 >> 1, uVar7 <= param_2)) {
    uVar7 = param_2;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)puVar5 - iVar2 >> 1;
  }
  iVar2 = iVar2 + uVar7;
  iVar3 = iVar2;
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  puVar4 = operator_new(iVar3 * 2);
  puVar6 = puVar4;
  for (puVar5 = *(undefined2 **)((int)this + 4); puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar6 != (undefined2 *)0x0) {
      *puVar6 = *puVar5;
    }
    puVar6 = puVar6 + 1;
  }
  if (param_2 != 0) {
    puVar5 = puVar6;
    uVar7 = param_2;
    do {
      if (puVar5 != (undefined2 *)0x0) {
        *puVar5 = *param_3;
      }
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  puVar1 = *(undefined2 **)((int)this + 8);
  puVar5 = puVar6 + param_2;
  if (param_1 != puVar1) {
    puVar6 = (undefined2 *)((int)puVar5 + (param_2 * -2 - (int)puVar6) + (int)param_1);
    do {
      if (puVar5 != (undefined2 *)0x0) {
        *puVar5 = *puVar6;
      }
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar6 != puVar1);
  }
  FUN_1000813e(*(undefined **)((int)this + 4));
  *(undefined2 **)((int)this + 0xc) = puVar4 + iVar2;
  iVar2 = *(int *)((int)this + 4);
  if (iVar2 == 0) {
    *(undefined2 **)((int)this + 4) = puVar4;
    *(undefined2 **)((int)this + 8) = puVar4 + param_2;
    return;
  }
  *(undefined2 **)((int)this + 4) = puVar4;
  *(undefined2 **)((int)this + 8) = puVar4 + (*(int *)((int)this + 8) - iVar2 >> 1) + param_2;
  return;
}


// FUN_100070a0 @ 100070a0

void __thiscall FUN_100070a0(void *this,undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)((int)this + 8);
  for (; param_2 != puVar1; param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
  }
  *(undefined2 **)((int)this + 8) = param_1;
  return;
}


// FUN_100070d0 @ 100070d0

void FUN_100070d0(void)

{
  return;
}


// FUN_100070e0 @ 100070e0

void * __thiscall FUN_100070e0(void *this,undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (-*(int *)((int)this + 8) - 1U <= param_2) {
    FUN_1000cc00();
  }
  if (param_2 == 0) {
    return this;
  }
  uVar4 = *(int *)((int)this + 8) + param_2;
  if (0xfffffffd < uVar4) {
    FUN_1000cc00();
  }
  iVar2 = *(int *)((int)this + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar4 == 0) {
      if (iVar2 == 0) {
        return this;
      }
      FUN_10007360(this,0);
      return this;
    }
    if (uVar4 <= *(uint *)((int)this + 0xc)) goto LAB_10007168;
  }
  else if (uVar4 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    return this;
  }
  FUN_100075d0(uVar4);
LAB_10007168:
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8));
  for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *(uint *)((int)this + 8) = uVar4;
  *(undefined1 *)(uVar4 + *(int *)((int)this + 4)) = 0;
  return this;
}


// FUN_100071a0 @ 100071a0

void * __thiscall FUN_100071a0(void *this,undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (0xfffffffd < param_2) {
    FUN_1000cc00();
  }
  iVar2 = *(int *)((int)this + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (param_2 == 0) {
      FUN_100065d0(this,'\x01');
      return this;
    }
    if ((*(uint *)((int)this + 0xc) < 0x20) && (param_2 <= *(uint *)((int)this + 0xc)))
    goto LAB_10007211;
    FUN_100065d0(this,'\x01');
  }
  else if (param_2 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    return this;
  }
  FUN_100075d0(param_2);
LAB_10007211:
  puVar4 = *(undefined4 **)((int)this + 4);
  for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(uint *)((int)this + 8) = param_2;
  *(undefined1 *)(param_2 + *(int *)((int)this + 4)) = 0;
  return this;
}


// FUN_10007240 @ 10007240

void * __thiscall FUN_10007240(void *this,uint param_1,uint param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_1000ce2c();
  }
  pcVar7 = *(char **)((int)this + 4);
  if (((pcVar7 != (char *)0x0) && (cVar1 = pcVar7[-1], cVar1 != '\0')) && (cVar1 != -1)) {
    pcVar7[-1] = cVar1 + -1;
    uVar4 = 0xffffffff;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    pcVar8 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_10007380(this,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar8 = *(char **)((int)this + 4);
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_10007360(this,uVar4);
    }
  }
  uVar4 = *(int *)((int)this + 8) - param_1;
  if (uVar4 < param_2) {
    param_2 = uVar4;
  }
  if (param_2 == 0) {
    return this;
  }
  puVar6 = (undefined4 *)(*(int *)((int)this + 4) + param_1);
  FUN_10008600(puVar6,(undefined4 *)((int)puVar6 + param_2),uVar4 - param_2);
  uVar4 = *(int *)((int)this + 8) - param_2;
  if (0xfffffffd < uVar4) {
    FUN_1000cc00();
  }
  puVar2 = *(undefined1 **)((int)this + 4);
  if (((puVar2 == (undefined1 *)0x0) || (cVar1 = puVar2[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar4 == 0) {
      if (puVar2 == (undefined1 *)0x0) {
        return this;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *puVar2 = 0;
      return this;
    }
    if (uVar4 <= *(uint *)((int)this + 0xc)) goto LAB_10007347;
  }
  else if (uVar4 == 0) {
    puVar2[-1] = cVar1 + -1;
    FUN_100065d0(this,'\0');
    return this;
  }
  FUN_100075d0(uVar4);
LAB_10007347:
  *(uint *)((int)this + 8) = uVar4;
  *(undefined1 *)(uVar4 + *(int *)((int)this + 4)) = 0;
  return this;
}


// FUN_10007360 @ 10007360

void __thiscall FUN_10007360(void *this,int param_1)

{
  *(int *)((int)this + 8) = param_1;
  *(undefined1 *)(param_1 + *(int *)((int)this + 4)) = 0;
  return;
}


// FUN_10007380 @ 10007380

int __thiscall FUN_10007380(void *this,uint param_1,char param_2)

{
  char cVar1;
  uint3 uVar6;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  if (0xfffffffd < param_1) {
    FUN_1000cc00();
  }
  puVar5 = *(undefined1 **)((int)this + 4);
  uVar6 = (uint3)((uint)puVar5 >> 8);
  if (((puVar5 == (undefined1 *)0x0) || (cVar1 = puVar5[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (param_1 == 0) {
      if (param_2 == '\0') {
        if (puVar5 != (undefined1 *)0x0) {
          *(undefined4 *)((int)this + 8) = 0;
          *puVar5 = 0;
        }
        return (uint)uVar6 << 8;
      }
      uVar3 = 0;
      if (puVar5 != (undefined1 *)0x0) {
        cVar1 = puVar5[-1];
        pcVar2 = puVar5 + -1;
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          *pcVar2 = cVar1 + -1;
          *(undefined4 *)((int)this + 4) = 0;
          *(undefined4 *)((int)this + 8) = 0;
          *(undefined4 *)((int)this + 0xc) = 0;
          return (uint)pcVar2 & 0xffffff00;
        }
        uVar3 = FUN_1000813e(pcVar2);
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      return uVar3 & 0xffffff00;
    }
    if (param_2 != '\0') {
      if ((0x1f < *(uint *)((int)this + 0xc)) || (*(uint *)((int)this + 0xc) < param_1)) {
        if (puVar5 != (undefined1 *)0x0) {
          cVar1 = puVar5[-1];
          if ((cVar1 != '\0') && (cVar1 != -1)) {
            puVar5[-1] = cVar1 + -1;
            *(undefined4 *)((int)this + 4) = 0;
            *(undefined4 *)((int)this + 8) = 0;
            *(undefined4 *)((int)this + 0xc) = 0;
            uVar4 = FUN_100075d0(param_1);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          FUN_1000813e(puVar5 + -1);
        }
        *(undefined4 *)((int)this + 4) = 0;
        *(undefined4 *)((int)this + 8) = 0;
        *(undefined4 *)((int)this + 0xc) = 0;
        uVar4 = FUN_100075d0(param_1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_10007490;
    }
    if (param_1 <= *(uint *)((int)this + 0xc)) goto LAB_10007490;
  }
  else if (param_1 == 0) {
    puVar5[-1] = cVar1 + -1;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    return (uint)uVar6 << 8;
  }
  puVar5 = (undefined1 *)FUN_100075d0(param_1);
LAB_10007490:
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}


// FUN_100074a0 @ 100074a0

void FUN_100074a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}


// FUN_100074d0 @ 100074d0

void FUN_100074d0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


// FUN_10007500 @ 10007500

void FUN_10007500(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}


// FUN_10007530 @ 10007530

void FUN_10007530(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined1 *)0x0) {
        *param_1 = *param_3;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


// FUN_10007560 @ 10007560

void FUN_10007560(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}


// FUN_10007590 @ 10007590

void FUN_10007590(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined2 *)0x0) {
        *param_1 = *param_3;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


// FUN_100075c0 @ 100075c0

undefined4 FUN_100075c0(void)

{
  return 0xfffffffd;
}


// FUN_100075d0 @ 100075d0

void FUN_100075d0(uint param_1)

{
  uint uVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_1000d4d0;
  pvStack_10 = ExceptionList;
  uVar1 = param_1 | 0x1f;
  if (0xfffffffd < (param_1 | 0x1f)) {
    uVar1 = param_1;
  }
  uVar1 = uVar1 + 2;
  local_8 = 0;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  ExceptionList = &pvStack_10;
  operator_new(uVar1);
  FUN_10007650();
  return;
}


// Catch@10007629 @ 10007629

undefined * Catch_10007629(void)

{
  uint uVar1;
  void *pvVar2;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + 8);
  uVar1 = *(int *)(unaff_EBP + 8) + 2;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  pvVar2 = operator_new(uVar1);
  *(void **)(unaff_EBP + 8) = pvVar2;
  return &DAT_1000764a;
}


// FUN_10007650 @ 10007650

void FUN_10007650(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar5 = *(uint *)(unaff_EBX + 8);
  if (uVar5 != 0) {
    if (unaff_ESI < uVar5) {
      uVar5 = unaff_ESI;
    }
    puVar6 = *(undefined4 **)(unaff_EBX + 4);
    puVar7 = (undefined4 *)(*(int *)(unaff_EBP + 8) + 1);
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    unaff_ESI = *(uint *)(unaff_EBP + -0x14);
  }
  iVar2 = *(int *)(unaff_EBX + 4);
  uVar5 = *(uint *)(unaff_EBX + 8);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_1000813e((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  puVar3 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBX + 8) = 0;
  *(undefined1 **)(unaff_EBX + 4) = puVar3 + 1;
  *puVar3 = 0;
  *(uint *)(unaff_EBX + 0xc) = unaff_ESI;
  if (uVar5 <= unaff_ESI) {
    unaff_ESI = uVar5;
  }
  *(uint *)(unaff_EBX + 8) = unaff_ESI;
  *(undefined1 *)(unaff_ESI + *(int *)(unaff_EBX + 4)) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


// FUN_100076e0 @ 100076e0

void __fastcall FUN_100076e0(void *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = *(char **)((int)param_1 + 4);
  if (pcVar5 == (char *)0x0) {
    return;
  }
  cVar1 = pcVar5[-1];
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 == -1) {
    return;
  }
  uVar3 = 0xffffffff;
  pcVar5[-1] = cVar1 + -1;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  if (0xfffffffd < uVar3) {
    FUN_1000cc00();
  }
  iVar2 = *(int *)((int)param_1 + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar3 == 0) {
      FUN_100065d0(param_1,'\x01');
      return;
    }
    if ((*(uint *)((int)param_1 + 0xc) < 0x20) && (uVar3 <= *(uint *)((int)param_1 + 0xc)))
    goto LAB_1000778e;
    FUN_100065d0(param_1,'\x01');
  }
  else if (uVar3 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    FUN_100065d0(param_1,'\0');
    return;
  }
  FUN_100075d0(uVar3);
LAB_1000778e:
  pcVar6 = *(char **)((int)param_1 + 4);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *(uint *)((int)param_1 + 8) = uVar3;
  *(undefined1 *)(uVar3 + *(int *)((int)param_1 + 4)) = 0;
  return;
}


// FUN_100077c0 @ 100077c0

void __cdecl FUN_100077c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}


// FUN_100077f0 @ 100077f0

void __cdecl FUN_100077f0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}


// FUN_10007810 @ 10007810

/* WARNING: Removing unreachable block (ram,0x1000785c) */

void __cdecl FUN_10007810(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_1000d4f1;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined1 *)0x0) {
    uVar1 = *param_2;
    ExceptionList = &local_c;
    *(undefined4 *)(param_1 + 4) = 0;
    *param_1 = uVar1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar2 = *(uint *)(param_2 + 8);
    if (param_1 == param_2) {
      if (uVar2 != 0) {
        FUN_1000ce2c();
      }
      FUN_100076e0(param_1);
      iVar3 = *(int *)(param_1 + 8) - uVar2;
      iVar7 = -1;
      if ((iVar3 == -1) || (iVar7 = iVar3, iVar3 != 0)) {
        FUN_10008600((undefined4 *)(uVar2 + *(int *)(param_1 + 4)),
                     (undefined4 *)((int)(uVar2 + *(int *)(param_1 + 4)) + iVar7),iVar3 - iVar7);
        iVar3 = *(int *)(param_1 + 8);
        uVar4 = FUN_10007380(param_1,iVar3 - iVar7,'\0');
        if ((char)uVar4 != '\0') {
          FUN_10007360(param_1,iVar3 - iVar7);
        }
      }
      FUN_100076e0(param_1);
      ExceptionList = local_c;
      return;
    }
    if (uVar2 != 0) {
      puVar5 = *(undefined4 **)(param_2 + 4);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_1000e0d0;
      }
      if (*(byte *)((int)puVar5 + -1) < 0xfe) {
        FUN_100065d0(param_1,'\x01');
        puVar5 = *(undefined4 **)(param_2 + 4);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_1000e0d0;
        }
        *(undefined4 **)(param_1 + 4) = puVar5;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
        *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
        ExceptionList = local_c;
        return;
      }
    }
    uVar4 = FUN_10007380(param_1,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar5 = *(undefined4 **)(param_2 + 4);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_1000e0d0;
      }
      puVar8 = *(undefined4 **)(param_1 + 4);
      for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(uint *)(param_1 + 8) = uVar2;
      *(undefined1 *)(uVar2 + *(int *)(param_1 + 4)) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}


// FUN_10007980 @ 10007980

void __cdecl FUN_10007980(undefined1 *param_1,undefined1 *param_2)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = *param_2;
  }
  return;
}


// GetObjInfos @ 100079d0

void GetObjInfos(void)

{
                    /* 0x79d0  36  GetObjInfos */
  return;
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


// GetRunObjectDataSize @ 10007ac0

undefined2 GetRunObjectDataSize(void)

{
                    /* 0x7ac0  80  GetRunObjectDataSize */
  return 0xb8;
}


// CreateRunObject @ 10007ad0

short CreateRunObject(RUNDATA *rd,void *editData,void *createInfo)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
                    /* 0x7ad0  50  CreateRunObject */
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1000d508;
  local_c = ExceptionList;
  if (DAT_10010534 == '\0') {
    return 0;
  }
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_100077c0(DAT_10012a88,DAT_10012a88,DAT_10012a84);
  FUN_100070d0();
  DAT_10012a88 = puVar2;
  pvVar3 = FUN_10007ed0(DAT_10012a98,DAT_10012a98,DAT_10012a94);
  FUN_10007e80((int)pvVar3,(int)DAT_10012a98);
  DAT_10012a98 = pvVar3;
  uVar4 = FUN_10008030(DAT_10012ab8,DAT_10012ab8,DAT_10012ab4);
  FUN_100070d0();
  DAT_10012ab8 = (undefined2 *)uVar4;
  uVar4 = FUN_100077f0(DAT_10012aa8,DAT_10012aa8,DAT_10012aa4);
  FUN_100070d0();
  pvVar3 = editData;
  uVar9 = *(uint *)((int)editData + 0x1c);
  DAT_10012aa8 = (undefined1 *)uVar4;
  if (0 < (int)uVar9) {
    local_24 = 0;
    if ((uint)((int)DAT_10012a8c - (int)DAT_10012a88 >> 2) < uVar9) {
      uVar5 = FUN_10006620(0x10012a80);
      if (uVar9 < uVar5) {
        uVar5 = FUN_10006620(0x10012a80);
      }
      else {
        uVar5 = uVar9;
      }
      iVar6 = FUN_10006620(0x10012a80);
      iVar6 = iVar6 + uVar5;
      iVar7 = iVar6;
      if (iVar6 < 0) {
        iVar7 = 0;
      }
      puVar2 = operator_new(iVar7 * 4);
      puVar8 = (undefined4 *)FUN_100074a0(DAT_10012a84,(undefined4 *)0x0,puVar2);
      FUN_100074d0(puVar8,uVar9,&local_24);
      FUN_100074a0((undefined4 *)0x0,DAT_10012a88,puVar8 + uVar9);
      FUN_100070d0();
      FUN_1000813e((undefined *)DAT_10012a84);
      DAT_10012a8c = puVar2 + iVar6;
      iVar7 = FUN_10006620(0x10012a80);
      DAT_10012a88 = puVar2 + iVar7 + uVar9;
      pvVar3 = editData;
      DAT_10012a84 = puVar2;
    }
    else if ((uint)((int)DAT_10012a88 >> 2) < uVar9) {
      FUN_100074a0((undefined4 *)0x0,DAT_10012a88,(undefined4 *)(uVar9 * 4));
      FUN_100074d0(DAT_10012a88,uVar9 - ((int)DAT_10012a88 >> 2),&local_24);
      puVar2 = (undefined4 *)0x0;
      if (DAT_10012a88 != (undefined4 *)0x0) {
        do {
          *puVar2 = local_24;
          puVar2 = puVar2 + 1;
        } while (puVar2 != DAT_10012a88);
      }
      DAT_10012a88 = DAT_10012a88 + uVar9;
    }
    else {
      if (uVar9 == 0) goto LAB_10007d51;
      FUN_100074a0(DAT_10012a88 + -uVar9,DAT_10012a88,DAT_10012a88);
      puVar2 = DAT_10012a88 + -uVar9;
      if (puVar2 != (undefined4 *)0x0) {
        do {
          puVar8 = puVar2 + -1;
          puVar2 = puVar2 + -1;
          DAT_10012a88 = DAT_10012a88 + -1;
          *DAT_10012a88 = *puVar8;
        } while( true );
      }
      puVar2 = (undefined4 *)0x0;
      if ((undefined4 *)(uVar9 * 4) != (undefined4 *)0x0) {
        do {
          *puVar2 = local_24;
          puVar2 = puVar2 + 1;
        } while (puVar2 != (undefined4 *)(uVar9 * 4));
      }
      DAT_10012a88 = DAT_10012a88 + uVar9;
    }
  }
LAB_10007d51:
  if (0 < *(int *)((int)pvVar3 + 0x20)) {
    local_1c[0] = editData._0_1_;
    FUN_100065d0(local_1c,'\0');
    uVar9 = 0xffffffff;
    pcVar10 = &DAT_10012ad4;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    FUN_100071a0(local_1c,(undefined4 *)&DAT_10012ad4,~uVar9 - 1);
    local_4 = 0;
    FUN_100068a0(&DAT_10012a90,(undefined1 *)0x0,*(uint *)((int)pvVar3 + 0x20),local_1c);
    local_4 = 0xffffffff;
    FUN_100065d0(local_1c,'\x01');
  }
  if (0 < (int)*(uint *)((int)pvVar3 + 0x24)) {
    editData = (void *)((uint)editData & 0xffffff00);
    FUN_10006ca0(&DAT_10012aa0,(undefined1 *)0x0,*(uint *)((int)pvVar3 + 0x24),
                 (undefined1 *)&editData);
  }
  if (0 < (int)*(uint *)((int)pvVar3 + 0x28)) {
    local_20 = 0;
    FUN_10006e90(&DAT_10012ab0,(undefined2 *)0x0,*(uint *)((int)pvVar3 + 0x28),
                 (undefined2 *)&local_20);
  }
  DAT_10012ad0._0_1_ = *(undefined1 *)((int)pvVar3 + 0x2e);
  DAT_10012acc = *(undefined4 *)((int)pvVar3 + 0x28);
  DAT_10012ac8 = *(undefined4 *)((int)pvVar3 + 0x20);
  DAT_10012ac4 = *(undefined4 *)((int)pvVar3 + 0x24);
  DAT_10012ac0 = *(undefined4 *)((int)pvVar3 + 0x1c);
  DAT_10012a78._2_1_ = *(undefined1 *)((int)pvVar3 + 0x2c);
  DAT_10012a78._1_1_ = *(undefined1 *)((int)pvVar3 + 0x2f);
  DAT_10012a78._0_1_ = *(undefined1 *)((int)pvVar3 + 0x2d);
  DAT_10010534 = 0;
  ExceptionList = local_c;
  return 0;
}


// DestroyRunObject @ 10007e50

short DestroyRunObject(RUNDATA *rd,int fast)

{
                    /* 0x7e50  51  DestroyRunObject */
  return 0;
}


// HandleRunObject @ 10007e60

short HandleRunObject(RUNDATA *rd)

{
                    /* 0x7e60  52  HandleRunObject */
  return 1;
}


// DisplayRunObject @ 10007e70

short DisplayRunObject(RUNDATA *rd)

{
                    /* 0x7e70  53  DisplayRunObject
                       0x7e70  57  PauseRunObject
                       0x7e70  58  ContinueRunObject */
  return 0;
}


// FUN_10007e80 @ 10007e80

void FUN_10007e80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      cVar1 = *(char *)(iVar2 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_1000813e((char *)(iVar2 + -1));
      }
      else {
        *(char *)(iVar2 + -1) = cVar1 + -1;
      }
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


// FUN_10007ed0 @ 10007ed0

/* WARNING: Removing unreachable block (ram,0x10007ef2) */

void * __cdecl FUN_10007ed0(void *param_1,void *param_2,void *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    uVar6 = *(uint *)((int)param_1 + 8);
    if (param_3 == param_1) {
      if (*(uint *)((int)param_3 + 8) < uVar6) {
        FUN_1000ce2c();
      }
      FUN_100076e0(param_3);
      iVar2 = *(int *)((int)param_3 + 8) - uVar6;
      iVar7 = -1;
      if ((iVar2 == -1) || (iVar7 = iVar2, iVar2 != 0)) {
        puVar5 = (undefined4 *)(uVar6 + *(int *)((int)param_3 + 4));
        FUN_10008600(puVar5,(undefined4 *)((int)puVar5 + iVar7),iVar2 - iVar7);
        uVar6 = *(int *)((int)param_3 + 8) - iVar7;
        uVar3 = FUN_10007380(param_3,uVar6,'\0');
        if ((char)uVar3 != '\0') {
          FUN_10007360(param_3,uVar6);
        }
      }
      FUN_100076e0(param_3);
    }
    else {
      if (uVar6 != 0) {
        puVar5 = *(undefined4 **)((int)param_1 + 4);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_1000e0d0;
        }
        if (*(byte *)((int)puVar5 + -1) < 0xfe) {
          iVar7 = *(int *)((int)param_3 + 4);
          if (iVar7 != 0) {
            cVar1 = *(char *)(iVar7 + -1);
            if ((cVar1 == '\0') || (cVar1 == -1)) {
              FUN_1000813e((char *)(iVar7 + -1));
            }
            else {
              *(char *)(iVar7 + -1) = cVar1 + -1;
            }
          }
          *(undefined4 *)((int)param_3 + 4) = 0;
          *(undefined4 *)((int)param_3 + 8) = 0;
          *(undefined4 *)((int)param_3 + 0xc) = 0;
          puVar5 = *(undefined4 **)((int)param_1 + 4);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = &DAT_1000e0d0;
          }
          *(undefined4 **)((int)param_3 + 4) = puVar5;
          *(undefined4 *)((int)param_3 + 8) = *(undefined4 *)((int)param_1 + 8);
          *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
          *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
          goto LAB_10008007;
        }
      }
      uVar3 = FUN_10007380(param_3,uVar6,'\x01');
      if ((char)uVar3 != '\0') {
        puVar5 = *(undefined4 **)((int)param_1 + 4);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_1000e0d0;
        }
        puVar8 = *(undefined4 **)((int)param_3 + 4);
        for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        *(uint *)((int)param_3 + 8) = uVar6;
        *(undefined1 *)(uVar6 + *(int *)((int)param_3 + 4)) = 0;
      }
    }
LAB_10008007:
    param_1 = (void *)((int)param_1 + 0x10);
    param_3 = (void *)((int)param_3 + 0x10);
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


// FUN_10008030 @ 10008030

void __cdecl FUN_10008030(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}


// FUN_10008090 @ 10008090

void __cdecl FUN_10008090(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  void *this;
  
  SVar1 = FUN_10008e5d((undefined *)DAT_10013038);
  if (SVar1 < (uint)((int)DAT_10013034 + (4 - (int)DAT_10013038))) {
    SVar1 = FUN_10008e5d((undefined *)DAT_10013038);
    piVar2 = FUN_10008abd(this,DAT_10013038,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_10013034 = piVar2 + ((int)DAT_10013034 - (int)DAT_10013038 >> 2);
    DAT_10013038 = piVar2;
  }
  *DAT_10013034 = param_1;
  DAT_10013034 = DAT_10013034 + 1;
  return;
}


// FUN_100080fd @ 100080fd

int __cdecl FUN_100080fd(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10008090(param_1);
  return (iVar1 != 0) - 1;
}


// FUN_1000813e @ 1000813e

void __cdecl FUN_1000813e(undefined *param_1)

{
  FUN_10008f70(param_1);
  return;
}


// FUN_10008149 @ 10008149

void FUN_10008149(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x10008174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


// FUN_1000817d @ 1000817d

void FUN_1000817d(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10008182. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


// FUN_10008184 @ 10008184

void FUN_10008184(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10008189. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


// FUN_1000818b @ 1000818b

void FUN_1000818b(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x100081b3,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


// FUN_100081da @ 100081da

undefined4 __cdecl
FUN_100081da(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_10008fd9(param_1,param_2,param_3,param_4,in_EAX,0,(PVOID)0x0,'\0');
  return uVar1;
}


// FUN_10008210 @ 10008210

undefined4 __cdecl
FUN_10008210(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  void *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_2;
  local_14 = FUN_10008264;
  local_8 = param_4 + 1;
  local_c = param_1;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_18;
  return uVar1;
}


// FUN_10008264 @ 10008264

void __cdecl FUN_10008264(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_10008fd9(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}


// FUN_10008289 @ 10008289

undefined4 __cdecl
FUN_10008289(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 auStackY_cc [128];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined4 local_8;
  
  local_c = auStackY_cc + 200;
  local_10 = auStackY_cc + 0x88;
  local_28 = FUN_1000833d;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x1000830f;
  local_2c = ExceptionList;
  ExceptionList = &local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_10012b40)(*param_1,&local_34);
  if (local_8 != 0) {
    *local_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = local_2c;
  return 0;
}


// FUN_1000833d @ 1000833d

undefined4 __cdecl FUN_1000833d(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_10008fd9(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_1000818b(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x100083a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}


// FUN_100083b2 @ 100083b2

int __cdecl FUN_100083b2(uint param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  
  uVar2 = param_1;
  local_8 = *(uint *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = local_8;
  param_1 = local_8;
  if (-1 < param_2) {
    do {
      if (uVar3 == 0xffffffff) {
        FUN_10009882();
      }
      uVar3 = uVar3 - 1;
      if (((*(int *)(iVar1 + 4 + uVar3 * 0x14) < param_3) &&
          (param_3 <= *(int *)(iVar1 + uVar3 * 0x14 + 8))) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_8 = param_1;
        param_1 = uVar3;
      }
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_8;
  if ((*(uint *)(uVar2 + 0xc) < local_8) || (local_8 < uVar3)) {
    FUN_10009882();
  }
  return iVar1 + uVar3 * 0x14;
}


// __global_unwind2 @ 10008430

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10008448,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}


// __local_unwind2 @ 10008472

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  puStack_18 = &LAB_10008450;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10008506();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}


// __abnormal_termination @ 100084da

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(undefined1 **)((int)ExceptionList + 4) == &LAB_10008450) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    iVar1 = 1;
  }
  return iVar1;
}


// __NLG_Notify1 @ 100084fd

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10010540 = param_1;
  DAT_1001053c = in_EAX;
  DAT_10010544 = unaff_EBP;
  return;
}


// FUN_10008506 @ 10008506

void FUN_10008506(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10010540 = *(undefined4 *)(unaff_EBP + 8);
  DAT_1001053c = in_EAX;
  DAT_10010544 = unaff_EBP;
  return;
}


// operator_new @ 1000851e

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}


// FUN_1000852c @ 1000852c

int __thiscall FUN_1000852c(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_10010774 < 2) {
      uVar1 = (byte)PTR_DAT_10010568[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_10010568;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_100098d8(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_10010774 < 2) {
      uVar2 = (byte)PTR_DAT_10010568[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_100098d8(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}


// FUN_100085b7 @ 100085b7

void __thiscall FUN_100085b7(void *this,byte *param_1)

{
  FUN_1000852c(this,param_1);
  return;
}


// FUN_100085d0 @ 100085d0

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl FUN_100085d0(undefined1 param_1)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &param_1;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}


// FUN_10008600 @ 10008600

undefined4 * __cdecl FUN_10008600(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_100087b7_caseD_2;
        case 3:
          goto switchD_100087b7_caseD_3;
        }
        goto switchD_100087b7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_100087b7_caseD_0;
      case 1:
        goto switchD_100087b7_caseD_1;
      case 2:
        goto switchD_100087b7_caseD_2;
      case 3:
        goto switchD_100087b7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100087b7_caseD_2;
            case 3:
              goto switchD_100087b7_caseD_3;
            }
            goto switchD_100087b7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100087b7_caseD_2;
            case 3:
              goto switchD_100087b7_caseD_3;
            }
            goto switchD_100087b7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100087b7_caseD_2;
            case 3:
              goto switchD_100087b7_caseD_3;
            }
            goto switchD_100087b7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_100087b7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_100087b7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_100087b7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_100087b7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_10008635_caseD_2;
      case 3:
        goto switchD_10008635_caseD_3;
      }
      goto switchD_10008635_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10008635_caseD_0;
    case 1:
      goto switchD_10008635_caseD_1;
    case 2:
      goto switchD_10008635_caseD_2;
    case 3:
      goto switchD_10008635_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008635_caseD_2;
          case 3:
            goto switchD_10008635_caseD_3;
          }
          goto switchD_10008635_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008635_caseD_2;
          case 3:
            goto switchD_10008635_caseD_3;
          }
          goto switchD_10008635_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008635_caseD_2;
          case 3:
            goto switchD_10008635_caseD_3;
          }
          goto switchD_10008635_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_10008635_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10008635_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10008635_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10008635_caseD_0:
  return param_1;
}


// FUN_10008935 @ 10008935

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10008935(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    DAT_10012af8 = GetVersion();
    iVar1 = FUN_10009af9(0);
    if (iVar1 == 0) {
      return 0;
    }
    _DAT_10012b04 = DAT_10012af8 >> 8 & 0xff;
    _DAT_10012b00 = DAT_10012af8 & 0xff;
    DAT_10012af8 = DAT_10012af8 >> 0x10;
    _DAT_10012afc = _DAT_10012b00 * 0x100 + _DAT_10012b04;
    DAT_10013040 = GetCommandLineA();
    DAT_10012adc = FUN_1000a0d2();
    FUN_10009bfe();
    FUN_10009e85();
    FUN_10009dcc();
    FUN_10008d5d();
    DAT_10012ad8 = DAT_10012ad8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10012ad8 < 1) {
      return 0;
    }
    DAT_10012ad8 = DAT_10012ad8 + -1;
    if (DAT_10012b30 == 0) {
      FUN_10008d9b();
    }
    FUN_10009da9();
    FUN_10009b56();
  }
  return 1;
}


// entry @ 100089ed

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = DAT_10012ad8;
  }
  else {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_10008a35;
    if ((DAT_10013044 != (code *)0x0) &&
       (iVar2 = (*DAT_10013044)(param_1,param_2,param_3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_10008935(param_1,param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_10008a35:
  iVar2 = FUN_10001000(param_1,param_2);
  if (param_2 == 1) {
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_10008935(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar3 = FUN_10008935(param_1,param_2);
    param_2 = iVar2;
    if (iVar3 == 0) {
      param_2 = 0;
    }
    iVar2 = param_2;
    if ((param_2 != 0) && (DAT_10013044 != (code *)0x0)) {
      iVar2 = (*DAT_10013044)(param_1,iVar1,param_3);
    }
  }
  param_2 = iVar2;
  return param_2;
}


// __amsg_exit @ 10008a8a

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10012ae4 == 1) || ((DAT_10012ae4 == 0 && (DAT_10012ae8 == 1)))) {
    FUN_1000a204();
  }
  FUN_1000a23d(param_1);
  (*(code *)PTR___exit_10010550)(0xff);
  return;
}


// FUN_10008abd @ 10008abd

/* WARNING: Type propagation algorithm not settling */

int * __thiscall FUN_10008abd(void *this,int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  void *local_8;
  
  local_8 = this;
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_10008f70((undefined *)param_1);
    }
    else {
      puVar6 = param_2;
      if (DAT_10013028 == 3) {
        do {
          if (puVar6 < (uint *)0xffffffe1) {
            puVar2 = (uint *)FUN_1000a3d8((int)param_1);
            if (puVar2 == (uint *)0x0) {
LAB_10008bb4:
              if (puVar6 == (uint *)0x0) {
                puVar6 = (uint *)0x1;
              }
              puVar6 = (uint *)((int)puVar6 + 0xfU & 0xfffffff0);
              piVar1 = HeapReAlloc(DAT_10013024,0,param_1,(SIZE_T)puVar6);
            }
            else {
              if (DAT_10012f00 < puVar6) {
LAB_10008b6d:
                if (puVar6 == (uint *)0x0) {
                  puVar6 = (uint *)0x1;
                }
                puVar6 = (uint *)((int)puVar6 + 0xfU & 0xfffffff0);
                piVar1 = HeapAlloc(DAT_10013024,0,(SIZE_T)puVar6);
                if (piVar1 != (int *)0x0) {
                  puVar4 = (uint *)(param_1[-1] - 1U);
                  if (puVar6 <= (uint *)(param_1[-1] - 1U)) {
                    puVar4 = puVar6;
                  }
                  FUN_1000b5c0(piVar1,param_1,(uint)puVar4);
                  FUN_1000a403(puVar2,(int)param_1);
                }
              }
              else {
                iVar3 = FUN_1000abe1(puVar2,(int)param_1,(int)puVar6);
                piVar1 = param_1;
                if (iVar3 == 0) {
                  piVar1 = FUN_1000a72c(puVar6);
                  if (piVar1 == (int *)0x0) goto LAB_10008b6d;
                  puVar2 = (uint *)(param_1[-1] - 1U);
                  if (puVar6 <= (uint *)(param_1[-1] - 1U)) {
                    puVar2 = puVar6;
                  }
                  FUN_1000b5c0(piVar1,param_1,(uint)puVar2);
                  puVar2 = (uint *)FUN_1000a3d8((int)param_1);
                  FUN_1000a403(puVar2,(int)param_1);
                }
                if (piVar1 == (int *)0x0) goto LAB_10008b6d;
              }
              if (puVar2 == (uint *)0x0) goto LAB_10008bb4;
            }
            if (piVar1 != (int *)0x0) {
              return piVar1;
            }
          }
          if (DAT_10012c5c == 0) {
            return (int *)0x0;
          }
          iVar3 = FUN_1000b5a4(puVar6);
        } while (iVar3 != 0);
      }
      else if (DAT_10013028 == 2) {
        if (param_2 < (uint *)0xffffffe1) {
          if (param_2 == (uint *)0x0) {
            puVar6 = (uint *)0x10;
          }
          else {
            puVar6 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
          }
        }
        do {
          if (puVar6 < (uint *)0xffffffe1) {
            pbVar5 = (byte *)FUN_1000b133((undefined *)param_1,&local_8,(uint *)&param_2);
            if (pbVar5 == (byte *)0x0) {
              piVar1 = HeapReAlloc(DAT_10013024,0,param_1,(SIZE_T)puVar6);
            }
            else {
              if (puVar6 < DAT_10012844) {
                iVar3 = FUN_1000b4fb((int)local_8,(int *)param_2,pbVar5,(uint)puVar6 >> 4);
                if (iVar3 == 0) {
                  piVar1 = FUN_1000b1cf((uint)puVar6 >> 4);
                  if (piVar1 == (int *)0x0) goto LAB_10008ca2;
                  puVar2 = (uint *)((uint)*pbVar5 << 4);
                  if (puVar6 <= (uint *)((uint)*pbVar5 << 4)) {
                    puVar2 = puVar6;
                  }
                  FUN_1000b5c0(piVar1,param_1,(uint)puVar2);
                  FUN_1000b18a((int)local_8,(int)param_2,pbVar5);
                }
                else {
                  piVar1 = param_1;
                }
                if (piVar1 != (int *)0x0) {
                  return piVar1;
                }
              }
LAB_10008ca2:
              piVar1 = HeapAlloc(DAT_10013024,0,(SIZE_T)puVar6);
              if (piVar1 == (int *)0x0) goto LAB_10008cfa;
              puVar2 = (uint *)((uint)*pbVar5 << 4);
              if (puVar6 <= (uint *)((uint)*pbVar5 << 4)) {
                puVar2 = puVar6;
              }
              FUN_1000b5c0(piVar1,param_1,(uint)puVar2);
              FUN_1000b18a((int)local_8,(int)param_2,pbVar5);
            }
            if (piVar1 != (int *)0x0) {
              return piVar1;
            }
          }
LAB_10008cfa:
          if (DAT_10012c5c == 0) {
            return (int *)0x0;
          }
          iVar3 = FUN_1000b5a4(puVar6);
        } while (iVar3 != 0);
      }
      else {
        do {
          if (puVar6 < (uint *)0xffffffe1) {
            if (puVar6 == (uint *)0x0) {
              puVar6 = (uint *)0x1;
            }
            puVar6 = (uint *)((int)puVar6 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_10013024,0,param_1,(SIZE_T)puVar6);
            if (piVar1 != (int *)0x0) {
              return piVar1;
            }
          }
          if (DAT_10012c5c == 0) {
            return (int *)0x0;
          }
          iVar3 = FUN_1000b5a4(puVar6);
        } while (iVar3 != 0);
      }
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


// FUN_10008d5d @ 10008d5d

void FUN_10008d5d(void)

{
  if (DAT_1001303c != (code *)0x0) {
    (*DAT_1001303c)();
  }
  FUN_10008e43((undefined4 *)&DAT_10010020,(undefined4 *)&DAT_10010030);
  FUN_10008e43((undefined4 *)&DAT_10010000,(undefined4 *)&DAT_1001001c);
  return;
}


// __exit @ 10008d8a

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_10008daa(_Code,1,0);
  return;
}


// FUN_10008d9b @ 10008d9b

void FUN_10008d9b(void)

{
  FUN_10008daa(0,0,1);
  return;
}


// FUN_10008daa @ 10008daa

void __cdecl FUN_10008daa(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10012b34 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10012b30 = 1;
  DAT_10012b2c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10013038 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10013034 - 4), DAT_10013038 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10013038 <= puVar1);
    }
    FUN_10008e43((undefined4 *)&DAT_10010034,(undefined4 *)&DAT_10010038);
  }
  FUN_10008e43((undefined4 *)&DAT_1001003c,(undefined4 *)&DAT_10010044);
  if (param_3 == 0) {
    DAT_10012b34 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


// FUN_10008e43 @ 10008e43

void __cdecl FUN_10008e43(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


// FUN_10008e5d @ 10008e5d

SIZE_T __cdecl FUN_10008e5d(undefined *param_1)

{
  uint uVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_c;
  uint local_8;
  
  if (DAT_10013028 == 3) {
    uVar1 = FUN_1000a3d8((int)param_1);
    if (uVar1 != 0) {
      return *(int *)(param_1 + -4) - 9;
    }
  }
  else if ((DAT_10013028 == 2) &&
          (pbVar2 = (byte *)FUN_1000b133(param_1,&local_c,&local_8), pbVar2 != (byte *)0x0)) {
    return (uint)*pbVar2 << 4;
  }
  SVar3 = HeapSize(DAT_10013024,0,param_1);
  return SVar3;
}


// _malloc @ 10008ebe

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10012c5c);
  return pvVar1;
}


// __nh_malloc @ 10008ed0

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_10008efc((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_1000b5a4(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}


// FUN_10008efc @ 10008efc

void __cdecl FUN_10008efc(uint *param_1)

{
  int *piVar1;
  uint dwBytes;
  
  if (DAT_10013028 == 3) {
    if ((param_1 <= DAT_10012f00) && (piVar1 = FUN_1000a72c(param_1), piVar1 != (int *)0x0)) {
      return;
    }
  }
  else if (DAT_10013028 == 2) {
    if (param_1 == (uint *)0x0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
    }
    if ((dwBytes <= DAT_10012844) && (piVar1 = FUN_1000b1cf(dwBytes >> 4), piVar1 != (int *)0x0)) {
      return;
    }
    goto LAB_10008f5f;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
LAB_10008f5f:
  HeapAlloc(DAT_10013024,0,dwBytes);
  return;
}


// FUN_10008f70 @ 10008f70

void __cdecl FUN_10008f70(undefined *param_1)

{
  undefined *lpMem;
  uint *puVar1;
  byte *pbVar2;
  int local_8;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    if (DAT_10013028 == 3) {
      puVar1 = (uint *)FUN_1000a3d8((int)param_1);
      if (puVar1 != (uint *)0x0) {
        FUN_1000a403(puVar1,(int)lpMem);
        return;
      }
    }
    else if ((DAT_10013028 == 2) &&
            (pbVar2 = (byte *)FUN_1000b133(param_1,&local_8,(uint *)&param_1), pbVar2 != (byte *)0x0
            )) {
      FUN_1000b18a(local_8,(int)param_1,pbVar2);
      return;
    }
    HeapFree(DAT_10013024,0,lpMem);
  }
  return;
}


// FUN_10008fd9 @ 10008fd9

undefined4 __cdecl
FUN_10008fd9(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,PVOID param_7,char param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_10009882();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_10009074(param_1,param_2,param_3,param_4,(uint)param_5,param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_10009320((int)param_2,param_4,(int)param_5,-1);
  }
  return 1;
}


// FUN_10009074 @ 10009074

void __cdecl
FUN_10009074(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,char param_6,int param_7,PVOID param_8)

{
  byte *pbVar1;
  PEXCEPTION_RECORD pEVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_18 = local_18 & 0xffffff00;
  local_14 = *(int *)((int)param_2 + 8);
  if ((local_14 < -1) || (*(int *)(param_5 + 4) <= local_14)) {
    FUN_10009882();
  }
  pEVar2 = DAT_10012b38;
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      if (DAT_10012b38 == (PEXCEPTION_RECORD)0x0) {
        return;
      }
      param_3 = DAT_10012b3c;
      local_18 = CONCAT31(local_18._1_3_,1);
      bVar3 = FUN_1000b959(DAT_10012b38,1);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        FUN_10009882();
      }
      param_1 = pEVar2;
      if (pEVar2->ExceptionCode != 0xe06d7363) goto LAB_100091f0;
      if (((pEVar2->NumberParameters == 3) && (pEVar2->ExceptionInformation[0] == 0x19930520)) &&
         (pEVar2->ExceptionInformation[2] == 0)) {
        FUN_10009882();
      }
    }
    iVar5 = local_14;
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      piVar4 = (int *)FUN_100083b2(param_5,param_7,local_14,&local_8,&local_1c);
      do {
        if (local_1c <= local_8) {
          if (param_6 == '\0') {
            return;
          }
          FUN_10009749((int)param_1);
          return;
        }
        if ((*piVar4 <= iVar5) && (iVar5 <= piVar4[1])) {
          pbVar1 = (byte *)piVar4[4];
          for (local_10 = piVar4[3]; 0 < local_10; local_10 = local_10 + -1) {
            piVar6 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
            for (local_c = *piVar6; 0 < local_c; local_c = local_c + -1) {
              piVar6 = piVar6 + 1;
              iVar5 = FUN_100092c3(pbVar1,(byte *)*piVar6,(uint *)param_1->ExceptionInformation[2]);
              if (iVar5 != 0) {
                FUN_100093d4(param_1,param_2,param_3,param_4,param_5,pbVar1,(byte *)*piVar6,piVar4,
                             param_7,param_8);
                goto LAB_100091cd;
              }
            }
            pbVar1 = pbVar1 + 0x10;
          }
LAB_100091cd:
          iVar5 = local_14;
        }
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 5;
      } while( true );
    }
  }
LAB_100091f0:
  if (param_6 == '\0') {
    FUN_1000921b(param_1,param_2,param_3,param_4,param_5,local_14,param_7,param_8);
    return;
  }
  FUN_1000982c();
  return;
}


// FUN_1000921b @ 1000921b

void __cdecl
FUN_1000921b(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,int param_6,int param_7,PVOID param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if ((DAT_10012b40 != 0) &&
     (iVar1 = FUN_10008289(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar1 != 0)) {
    return;
  }
  piVar2 = (int *)FUN_100083b2(param_5,param_7,param_6,&local_8,&local_c);
  for (; local_8 < local_c; local_8 = local_8 + 1) {
    if ((*piVar2 <= param_6) && (param_6 <= piVar2[1])) {
      iVar3 = piVar2[3] * 0x10 + piVar2[4];
      iVar1 = *(int *)(iVar3 + -0xc);
      if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
        FUN_100093d4(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar3 + -0x10),(byte *)0x0,
                     piVar2,param_7,param_8);
      }
    }
    piVar2 = piVar2 + 5;
  }
  return;
}


// FUN_100092c3 @ 100092c3

undefined4 __cdecl FUN_100092c3(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_1000931a:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_100092f4:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_1000931a;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_100092f4;
    }
    uVar2 = 0;
  }
  return uVar2;
}


// FUN_10009320 @ 10009320

void __cdecl FUN_10009320(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000e0d8;
  puStack_10 = &LAB_1000ba3c;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_10009882();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,param_1,0x103);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  ExceptionList = local_14;
  return;
}


// FUN_100093be @ 100093be

undefined4 __cdecl FUN_100093be(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)*param_1 == -0x1f928c9d) {
    uVar1 = FUN_1000982c();
    return uVar1;
  }
  return 0;
}


// FUN_100093d4 @ 100093d4

void __cdecl
FUN_100093d4(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_10009585((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  else {
  }
  FUN_1000818b(param_10,param_1);
  FUN_10009320((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_1000944f(param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_10008149(UNRECOVERED_JUMPTABLE);
  }
  return;
}


// FUN_1000944f @ 1000944f

undefined4 __cdecl
FUN_1000944f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000e0e8;
  puStack_10 = &LAB_1000ba3c;
  local_14 = ExceptionList;
  DAT_10012b38 = param_1;
  DAT_10012b3c = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_10008210(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10009515();
  ExceptionList = local_14;
  return uVar1;
}


// FUN_10009515 @ 10009515

void FUN_10009515(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_10012b38 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_10012b3c = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_10009749((int)unaff_EDI);
  }
  return;
}


// FUN_1000955b @ 1000955b

undefined4 __cdecl FUN_1000955b(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}


// FUN_10009585 @ 10009585

void __cdecl FUN_10009585(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 *puVar4;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  uint uVar5;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000e100;
  puStack_10 = &LAB_1000ba3c;
  local_14 = ExceptionList;
  if (*(int *)(param_3 + 4) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_3 + 4) + 8) == '\0') {
    return;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return;
  }
  piVar1 = (int *)(*(int *)(param_3 + 8) + 0xc + param_2);
  local_8 = 0;
  if ((*param_3 & 8) == 0) {
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        ExceptionList = &local_14;
        bVar2 = FUN_1000b959(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
           (bVar2 = FUN_1000b975(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
          uVar5 = *(uint *)(param_4 + 0x14);
          puVar4 = (undefined4 *)FUN_100097b0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_10008600(piVar1,puVar4,uVar5);
          ExceptionList = local_14;
          return;
        }
      }
      else {
        ExceptionList = &local_14;
        bVar2 = FUN_1000b959(*(void **)(param_1 + 0x18),1);
        if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
            (bVar2 = FUN_1000b975(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
           (bVar2 = FUN_1000b991(*(FARPROC *)(param_4 + 0x18)), CONCAT31(extraout_var_07,bVar2) != 0
           )) {
          if ((*param_4 & 4) == 0) {
            FUN_100097b0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_1000817d(piVar1,*(undefined **)(param_4 + 0x18));
            ExceptionList = local_14;
            return;
          }
          FUN_100097b0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_10008184(piVar1,*(undefined **)(param_4 + 0x18));
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      ExceptionList = &local_14;
      bVar2 = FUN_1000b959(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
         (bVar2 = FUN_1000b975(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
        FUN_10008600(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          ExceptionList = local_14;
          return;
        }
        iVar3 = *piVar1;
        if (iVar3 == 0) {
          ExceptionList = local_14;
          return;
        }
        goto LAB_10009613;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    bVar2 = FUN_1000b959(*(void **)(param_1 + 0x18),1);
    if ((CONCAT31(extraout_var,bVar2) != 0) &&
       (bVar2 = FUN_1000b975(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
      iVar3 = *(int *)(param_1 + 0x18);
      *piVar1 = iVar3;
LAB_10009613:
      iVar3 = FUN_100097b0(iVar3,(int *)(param_4 + 8));
      *piVar1 = iVar3;
      ExceptionList = local_14;
      return;
    }
  }
  FUN_10009882();
  ExceptionList = local_14;
  return;
}


// FUN_10009749 @ 10009749

void __cdecl FUN_10009749(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000e110;
  puStack_10 = &LAB_1000ba3c;
  local_14 = ExceptionList;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    ExceptionList = &local_14;
    FUN_1000817d(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  ExceptionList = local_14;
  return;
}


// FUN_100097b0 @ 100097b0

int __cdecl FUN_100097b0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]) + iVar1;
  }
  return iVar2;
}


// __CallSettingFrame@12 @ 100097e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}


// FUN_1000982c @ 1000982c

void FUN_1000982c(void)

{
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000e120;
  puStack_10 = &LAB_1000ba3c;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_10012b44 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_10012b44)();
  }
  local_8 = 0xffffffff;
  FUN_1000bb14();
  return;
}


// FUN_10009882 @ 10009882

void FUN_10009882(void)

{
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000e138;
  puStack_10 = &LAB_1000ba3c;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_10010564 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_10010564)();
  }
  local_8 = 0xffffffff;
  FUN_1000982c();
  return;
}


// FUN_100098d8 @ 100098d8

uint __thiscall FUN_100098d8(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_10010568 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_10010568[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_1000bb2b(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}


// FUN_10009984 @ 10009984

void __cdecl FUN_10009984(undefined4 *param_1)

{
  int iVar1;
  HMODULE pHVar2;
  
  *param_1 = 0;
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar2->unused == 0x5a4d) && (iVar1 = pHVar2[0xf].unused, iVar1 != 0)) {
    *(undefined1 *)param_1 = *(undefined1 *)((int)&pHVar2[6].unused + iVar1 + 2);
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)&pHVar2[6].unused + iVar1 + 3);
  }
  return;
}


// FUN_100099b1 @ 100099b1

int FUN_100099b1(void)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *this;
  undefined4 unaff_EBX;
  undefined1 unaff_BP;
  char local_1230 [4240];
  char local_1a0 [260];
  DWORD local_9c;
  uint local_98;
  DWORD local_8c;
  CHAR aCStackY_18 [4];
  byte bVar8;
  
  FUN_100085d0(unaff_BP);
  local_9c = 0x94;
  BVar3 = GetVersionExA((LPOSVERSIONINFOA)&local_9c);
  if (((BVar3 == 0) || (local_8c != 2)) || (local_98 < 5)) {
    aCStackY_18[0] = '\v';
    aCStackY_18[1] = -0x66;
    aCStackY_18[2] = '\0';
    aCStackY_18[3] = '\x10';
    DVar4 = GetEnvironmentVariableA("__MSVCRT_HEAP_SELECT",local_1230,0x1090);
    bVar8 = (byte)unaff_EBX;
    if (DVar4 != 0) {
      pcVar7 = local_1230;
      while (local_1230[0] != '\0') {
        cVar1 = *pcVar7;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *pcVar7 = cVar1 + -0x20;
        }
        pcVar7 = pcVar7 + 1;
        local_1230[0] = *pcVar7;
      }
      aCStackY_18[0] = 'I';
      aCStackY_18[1] = -0x66;
      aCStackY_18[2] = '\0';
      aCStackY_18[3] = '\x10';
      iVar5 = _strncmp("__GLOBAL_HEAP_SELECTED",local_1230,0x16);
      bVar8 = (byte)unaff_EBX;
      if (iVar5 == 0) {
        pcVar7 = local_1230;
      }
      else {
        aCStackY_18[0] = 'k';
        aCStackY_18[1] = -0x66;
        aCStackY_18[2] = '\0';
        aCStackY_18[3] = '\x10';
        GetModuleFileNameA((HMODULE)0x0,local_1a0,0x104);
        bVar8 = (byte)unaff_EBX;
        pcVar7 = local_1a0;
        while (local_1a0[0] != '\0') {
          cVar1 = *pcVar7;
          if (('`' < cVar1) && (cVar1 < '{')) {
            *pcVar7 = cVar1 + -0x20;
          }
          bVar8 = (byte)unaff_EBX;
          pcVar7 = pcVar7 + 1;
          local_1a0[0] = *pcVar7;
        }
        pcVar7 = _strstr(local_1230,local_1a0);
      }
      if ((pcVar7 != (char *)0x0) && (pcVar7 = _strchr(pcVar7,0x2c), pcVar7 != (char *)0x0)) {
        pbVar6 = (byte *)(pcVar7 + 1);
        bVar2 = *pbVar6;
        this = pbVar6;
        while (bVar2 != 0) {
          if (*this == 0x3b) {
            *this = 0;
          }
          else {
            this = this + 1;
          }
          bVar2 = *this;
        }
        aCStackY_18[0] = -0x2f;
        aCStackY_18[1] = -0x66;
        aCStackY_18[2] = '\0';
        aCStackY_18[3] = '\x10';
        iVar5 = FUN_1000bc74(this,pbVar6,(int *)0x0,(void *)0xa);
        if (iVar5 == 2) {
          return 2;
        }
        if (iVar5 == 3) {
          return 3;
        }
        if (iVar5 == 1) {
          return 1;
        }
      }
    }
    FUN_10009984((undefined4 *)(aCStackY_18 + 0x10));
    iVar5 = 3 - (uint)(bVar8 < 6);
  }
  else {
    iVar5 = 1;
  }
  return iVar5;
}


// FUN_10009af9 @ 10009af9

undefined4 __cdecl FUN_10009af9(int param_1)

{
  undefined **ppuVar1;
  
  DAT_10013024 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_10013024 != (HANDLE)0x0) {
    DAT_10013028 = FUN_100099b1();
    if (DAT_10013028 == 3) {
      ppuVar1 = (undefined **)FUN_1000a390(0x3f8);
    }
    else {
      if (DAT_10013028 != 2) {
        return 1;
      }
      ppuVar1 = FUN_1000aed7();
    }
    if (ppuVar1 != (undefined **)0x0) {
      return 1;
    }
    HeapDestroy(DAT_10013024);
  }
  return 0;
}


// FUN_10009b56 @ 10009b56

void FUN_10009b56(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  
  if (DAT_10013028 == 3) {
    iVar1 = 0;
    if (0 < DAT_10012ef8) {
      puVar2 = (undefined4 *)((int)DAT_10012efc + 0xc);
      do {
        VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
        VirtualFree((LPVOID)*puVar2,0,0x8000);
        HeapFree(DAT_10013024,0,(LPVOID)puVar2[1]);
        puVar2 = puVar2 + 5;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_10012ef8);
    }
    HeapFree(DAT_10013024,0,DAT_10012efc);
  }
  else if (DAT_10013028 == 2) {
    ppuVar3 = &PTR_LOOP_10010820;
    do {
      if (ppuVar3[4] != (undefined *)0x0) {
        VirtualFree(ppuVar3[4],0,0x8000);
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_10010820);
  }
  HeapDestroy(DAT_10013024);
  return;
}


// FUN_10009bfe @ 10009bfe

void FUN_10009bfe(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  uint uVar9;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10013020 = 0x20;
  DAT_10012f20 = puVar2;
  for (; puVar2 < DAT_10012f20 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    if ((int)DAT_10013020 < (int)UVar8) {
      puVar2 = &DAT_10012f24;
      do {
        puVar3 = _malloc(0x100);
        if (puVar3 == (undefined4 *)0x0) {
          UVar8 = DAT_10013020;
          break;
        }
        DAT_10013020 = DAT_10013020 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
      } while ((int)DAT_10013020 < (int)UVar8);
    }
    uVar9 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_10012f20)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar9 = uVar9 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar9 < (int)UVar8);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_10012f20 + iVar6 * 2;
    if (DAT_10012f20[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_10009d8f;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_10009d8f:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_10013020);
      return;
    }
  } while( true );
}


// FUN_10009da9 @ 10009da9

void FUN_10009da9(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10012f20;
  do {
    if ((undefined *)*puVar1 != (undefined *)0x0) {
      FUN_10008f70((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x10013020);
  return;
}


// FUN_10009dcc @ 10009dcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10009dcc(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_10013030 == 0) {
    FUN_1000c55f();
  }
  iVar5 = 0;
  for (puVar6 = DAT_10012adc; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_10012b14 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_10012adc;
  puVar6 = DAT_10012adc;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_1000c030((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_10008f70((undefined *)DAT_10012adc);
  DAT_10012adc = (uint *)0x0;
  *puVar3 = 0;
  _DAT_1001302c = 1;
  return;
}


// FUN_10009e85 @ 10009e85

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10009e85(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_10013030 == 0) {
    FUN_1000c55f();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_10012b48,0x104);
  _DAT_10012b24 = &DAT_10012b48;
  pbVar2 = &DAT_10012b48;
  if (*DAT_10013040 != 0) {
    pbVar2 = DAT_10013040;
  }
  FUN_10009f1e(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10009f1e(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10012b0c = puVar1;
  _DAT_10012b08 = local_8 + -1;
  return;
}


// FUN_10009f1e @ 10009f1e

void __cdecl FUN_10009f1e(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_10012de0 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10012de0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10009fc9;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10009fc9:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar6 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_3;
      puVar6 = puVar6 + 1;
      param_2 = puVar6;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar5 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar5 = uVar5 + 1;
      }
      if (*pbVar4 == 0x22) {
        if ((uVar5 & 1) == 0) {
          if ((!bVar2) || (pbVar4[1] != 0x22)) {
            bVar3 = false;
          }
          else {
            pbVar4 = pbVar4 + 1;
          }
          bVar2 = !bVar2;
          puVar6 = param_2;
        }
        uVar5 = uVar5 >> 1;
      }
      if (uVar5 != 0) {
        do {
          if (param_3 != (byte *)0x0) {
            *param_3 = 0x5c;
            param_3 = param_3 + 1;
          }
          *param_5 = *param_5 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10012de0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_10012de0 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}


// FUN_1000a0d2 @ 1000a0d2

LPSTR FUN_1000a0d2(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar8;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_10012c4c == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_10012c4c = 1;
      goto LAB_1000a129;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_10012c4c = 2;
  }
  else {
    if (DAT_10012c4c == 1) {
LAB_1000a129:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0);
        local_8 = pCVar6;
        if (iVar5 == 0) {
          FUN_10008f70(pCVar6);
          local_8 = (LPSTR)0x0;
        }
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    if (DAT_10012c4c != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_1000b5c0((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}


// FUN_1000a204 @ 1000a204

void FUN_1000a204(void)

{
  if ((DAT_10012ae4 == 1) || ((DAT_10012ae4 == 0 && (DAT_10012ae8 == 1)))) {
    FUN_1000a23d(0xfc);
    if (DAT_10012c50 != (code *)0x0) {
      (*DAT_10012c50)();
    }
    FUN_1000a23d(0xff);
  }
  return;
}


// FUN_1000a23d @ 1000a23d

void __cdecl FUN_1000a23d(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_10010790;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x10010820);
  if (param_1 == (&DAT_10010790)[iVar5 * 2]) {
    if ((DAT_10012ae4 == 1) || ((DAT_10012ae4 == 0 && (DAT_10012ae8 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x10010794);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_1000c030(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_1000c030(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_1000c040(local_a4,_Dest);
      FUN_1000c040(local_a4,(uint *)&DAT_1000e434);
      FUN_1000c040(local_a4,*(uint **)(iVar5 * 8 + 0x10010794));
      auStackY_1e3._3_4_ = 0x1000a361;
      FUN_1000c57b(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}


// FUN_1000a390 @ 1000a390

undefined4 __cdecl FUN_1000a390(undefined4 param_1)

{
  DAT_10012efc = HeapAlloc(DAT_10013024,0,0x140);
  if (DAT_10012efc == (LPVOID)0x0) {
    return 0;
  }
  DAT_10012ef4 = 0;
  DAT_10012ef8 = 0;
  DAT_10012ef0 = DAT_10012efc;
  DAT_10012f00 = param_1;
  DAT_10012ee8 = 0x10;
  return 1;
}


// FUN_1000a3d8 @ 1000a3d8

uint __cdecl FUN_1000a3d8(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_10012efc;
  while( true ) {
    if (DAT_10012efc + DAT_10012ef8 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


// FUN_1000a403 @ 1000a403

void __cdecl FUN_1000a403(uint *param_1,int param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_8;
  
  uVar5 = param_1[4];
  puVar12 = (uint *)(param_2 + -4);
  uVar14 = param_2 - param_1[3] >> 0xf;
  piVar3 = (int *)(uVar14 * 0x204 + 0x144 + uVar5);
  uVar13 = *puVar12;
  local_8 = uVar13 - 1;
  if ((local_8 & 1) == 0) {
    uVar6 = *(uint *)(local_8 + (int)puVar12);
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar6 & 1) == 0) {
      uVar9 = ((int)uVar6 >> 4) - 1;
      if (0x3f < uVar9) {
        uVar9 = 0x3f;
      }
      if (*(int *)((int)puVar12 + uVar13 + 3) == *(int *)((int)puVar12 + uVar13 + 7)) {
        if (uVar9 < 0x20) {
          pcVar1 = (char *)(uVar9 + 4 + uVar5);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
          puVar10 = (uint *)(uVar5 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 & uVar9;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar9;
          }
        }
        else {
          pcVar1 = (char *)(uVar9 + 4 + uVar5);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
          puVar10 = (uint *)(uVar5 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 & uVar9;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar9;
          }
        }
      }
      local_8 = local_8 + uVar6;
      *(undefined4 *)(*(int *)((int)puVar12 + uVar13 + 7) + 4) =
           *(undefined4 *)((int)puVar12 + uVar13 + 3);
      *(undefined4 *)(*(int *)((int)puVar12 + uVar13 + 3) + 8) =
           *(undefined4 *)((int)puVar12 + uVar13 + 7);
    }
    puVar10 = (uint *)(((int)local_8 >> 4) - 1);
    if ((uint *)0x3f < puVar10) {
      puVar10 = (uint *)0x3f;
    }
    if ((uVar7 & 1) == 0) {
      puVar12 = (uint *)((int)puVar12 - uVar7);
      puVar11 = (uint *)(((int)uVar7 >> 4) - 1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar10 = (uint *)(((int)local_8 >> 4) - 1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      if (puVar11 != puVar10) {
        if (puVar12[1] == puVar12[2]) {
          if (puVar11 < (uint *)0x20) {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
            puVar2 = (uint *)(uVar5 + 0x44 + uVar14 * 4);
            *puVar2 = *puVar2 & uVar13;
            pcVar1 = (char *)((int)puVar11 + uVar5 + 4);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
              *param_1 = *param_1 & uVar13;
            }
          }
          else {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
            puVar2 = (uint *)(uVar5 + 0xc4 + uVar14 * 4);
            *puVar2 = *puVar2 & uVar13;
            pcVar1 = (char *)((int)puVar11 + uVar5 + 4);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
              param_1[1] = param_1[1] & uVar13;
            }
          }
        }
        *(uint *)(puVar12[2] + 4) = puVar12[1];
        *(uint *)(puVar12[1] + 8) = puVar12[2];
      }
    }
    else {
      puVar11 = param_1;
    }
    if (((uVar7 & 1) != 0) || (puVar11 != puVar10)) {
      puVar12[1] = piVar3[(int)puVar10 * 2 + 1];
      puVar12[2] = (uint)(piVar3 + (int)puVar10 * 2);
      (piVar3 + (int)puVar10 * 2)[1] = (int)puVar12;
      *(uint **)(puVar12[1] + 8) = puVar12;
      if (puVar12[1] == puVar12[2]) {
        cVar4 = *(char *)((int)puVar10 + uVar5 + 4);
        *(char *)((int)puVar10 + uVar5 + 4) = cVar4 + '\x01';
        bVar8 = (byte)puVar10;
        if (puVar10 < (uint *)0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar10 = (uint *)(uVar5 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar10 = (uint *)(uVar5 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
      }
    }
    *puVar12 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar12) = local_8;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      if (DAT_10012ef4 != (uint *)0x0) {
        VirtualFree((LPVOID)(DAT_10012eec * 0x8000 + DAT_10012ef4[3]),0x8000,0x4000);
        DAT_10012ef4[2] = DAT_10012ef4[2] | 0x80000000U >> ((byte)DAT_10012eec & 0x1f);
        *(undefined4 *)(DAT_10012ef4[4] + 0xc4 + DAT_10012eec * 4) = 0;
        *(char *)(DAT_10012ef4[4] + 0x43) = *(char *)(DAT_10012ef4[4] + 0x43) + -1;
        if (*(char *)(DAT_10012ef4[4] + 0x43) == '\0') {
          DAT_10012ef4[1] = DAT_10012ef4[1] & 0xfffffffe;
        }
        if (DAT_10012ef4[2] == 0xffffffff) {
          VirtualFree((LPVOID)DAT_10012ef4[3],0,0x8000);
          HeapFree(DAT_10013024,0,(LPVOID)DAT_10012ef4[4]);
          FUN_10008600(DAT_10012ef4,DAT_10012ef4 + 5,
                       (DAT_10012ef8 * 0x14 - (int)DAT_10012ef4) + -0x14 + DAT_10012efc);
          DAT_10012ef8 = DAT_10012ef8 + -1;
          if (DAT_10012ef4 < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_10012ef0 = DAT_10012efc;
        }
      }
      DAT_10012ef4 = param_1;
      DAT_10012eec = uVar14;
    }
  }
  return;
}


// FUN_1000a72c @ 1000a72c

int * __cdecl FUN_1000a72c(uint *param_1)

{
  uint *puVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar10 = DAT_10012efc + DAT_10012ef8 * 5;
  uVar7 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar8 = (int)((int)param_1 + 0x17U) >> 4;
  iVar9 = iVar8 + -1;
  if (iVar9 < 0x20) {
    local_10 = 0xffffffff >> ((byte)iVar9 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> ((char)iVar8 - 0x21U & 0x1f);
    local_10 = 0;
  }
  for (param_1 = DAT_10012ef0;
      (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  if (param_1 == puVar10) {
    for (param_1 = DAT_10012efc;
        (param_1 < DAT_10012ef0 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
        param_1 = param_1 + 5) {
    }
    if (param_1 == DAT_10012ef0) {
      for (; (param_1 < puVar10 && (param_1[2] == 0)); param_1 = param_1 + 5) {
      }
      if (param_1 == puVar10) {
        for (param_1 = DAT_10012efc; (param_1 < DAT_10012ef0 && (param_1[2] == 0));
            param_1 = param_1 + 5) {
        }
        if ((param_1 == DAT_10012ef0) && (param_1 = FUN_1000aa35(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar8 = FUN_1000aae6((int)param_1);
      *(int *)param_1[4] = iVar8;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar5 = (int *)param_1[4];
  local_8 = *piVar5;
  if ((local_8 == -1) ||
     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar10 = (uint *)(piVar5 + 0x11);
    if ((piVar5[0x31] & local_c) == 0 && (piVar5[0x11] & local_10) == 0) {
      do {
        puVar1 = puVar10 + 0x21;
        local_8 = local_8 + 1;
        puVar10 = puVar10 + 1;
      } while ((*puVar1 & local_c) == 0 && (local_10 & *puVar10) == 0);
    }
  }
  iVar8 = 0;
  piVar3 = piVar5 + local_8 * 0x81 + 0x51;
  local_10 = piVar5[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar5[local_8 + 0x31] & local_c;
    iVar8 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar8 = iVar8 + 1;
  }
  piVar12 = (int *)piVar3[iVar8 * 2 + 1];
  iVar11 = *piVar12 - uVar7;
  iVar9 = (iVar11 >> 4) + -1;
  if (0x3f < iVar9) {
    iVar9 = 0x3f;
  }
  DAT_10012ef0 = param_1;
  if (iVar9 != iVar8) {
    if (piVar12[1] == piVar12[2]) {
      if (iVar8 < 0x20) {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar8 & 0x1f));
        piVar5[local_8 + 0x11] = uVar13 & piVar5[local_8 + 0x11];
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar8 - 0x20 & 0x1f));
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar13;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar12[2] + 4) = piVar12[1];
    *(int *)(piVar12[1] + 8) = piVar12[2];
    if (iVar11 == 0) goto LAB_1000a9f2;
    piVar12[1] = piVar3[iVar9 * 2 + 1];
    piVar12[2] = (int)(piVar3 + iVar9 * 2);
    (piVar3 + iVar9 * 2)[1] = (int)piVar12;
    *(int **)(piVar12[1] + 8) = piVar12;
    if (piVar12[1] == piVar12[2]) {
      cVar4 = *(char *)(iVar9 + 4 + (int)piVar5);
      bVar6 = (byte)iVar9;
      if (iVar9 < 0x20) {
        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\x01';
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar6 & 0x1f);
        }
        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] | 0x80000000U >> (bVar6 & 0x1f);
      }
      else {
        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\x01';
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
        }
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar11 != 0) {
    *piVar12 = iVar11;
    *(int *)(iVar11 + -4 + (int)piVar12) = iVar11;
  }
LAB_1000a9f2:
  piVar12 = (int *)((int)piVar12 + iVar11);
  *piVar12 = uVar7 + 1;
  *(uint *)((int)piVar12 + (uVar7 - 4)) = uVar7 + 1;
  iVar8 = *piVar3;
  *piVar3 = iVar8 + 1;
  if (((iVar8 == 0) && (param_1 == DAT_10012ef4)) && (local_8 == DAT_10012eec)) {
    DAT_10012ef4 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar12 + 1;
}


// FUN_1000aa35 @ 1000aa35

undefined4 * FUN_1000aa35(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_10012ef8 == DAT_10012ee8) {
    pvVar2 = HeapReAlloc(DAT_10013024,0,DAT_10012efc,(DAT_10012ee8 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_10012ee8 = DAT_10012ee8 + 0x10;
    DAT_10012efc = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_10012efc + DAT_10012ef8 * 0x14);
  pvVar2 = HeapAlloc(DAT_10013024,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_10012ef8 = DAT_10012ef8 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_10013024,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


// FUN_1000aae6 @ 1000aae6

int __cdecl FUN_1000aae6(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}


// FUN_1000abe1 @ 1000abe1

undefined4 __cdecl FUN_1000abe1(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_c;
  
  uVar5 = param_1[4];
  uVar11 = param_3 + 0x17U & 0xfffffff0;
  uVar9 = param_2 - param_1[3] >> 0xf;
  iVar3 = uVar9 * 0x204 + 0x144 + uVar5;
  iVar6 = *(int *)(param_2 + -4);
  iVar8 = iVar6 + -1;
  uVar12 = *(uint *)(iVar6 + -5 + param_2);
  iVar6 = iVar6 + -5 + param_2;
  if (iVar8 < (int)uVar11) {
    if (((uVar12 & 1) != 0) || ((int)(uVar12 + iVar8) < (int)uVar11)) {
      return 0;
    }
    local_c = ((int)uVar12 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar10 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
        *puVar7 = *puVar7 & uVar10;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar10;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar10 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
        *puVar7 = *puVar7 & uVar10;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar10;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = uVar12 + (iVar8 - uVar11);
    if (0 < iVar6) {
      uVar12 = (iVar6 >> 4) - 1;
      iVar8 = param_2 + -4 + uVar11;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      iVar3 = iVar3 + uVar12 * 8;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar8 + 8) = iVar3;
      *(int *)(iVar3 + 4) = iVar8;
      *(int *)(*(int *)(iVar8 + 4) + 8) = iVar8;
      if (*(int *)(iVar8 + 4) == *(int *)(iVar8 + 8)) {
        cVar4 = *(char *)(uVar12 + 4 + uVar5);
        *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
        if (uVar12 < 0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> ((byte)uVar12 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
          uVar12 = uVar12 - 0x20;
        }
        *puVar7 = *puVar7 | 0x80000000U >> ((byte)uVar12 & 0x1f);
      }
      piVar2 = (int *)(param_2 + -4 + uVar11);
      *piVar2 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar11 + 1;
    *(uint *)(param_2 + -8 + uVar11) = uVar11 + 1;
  }
  else if ((int)uVar11 < iVar8) {
    param_3 = iVar8 - uVar11;
    *(uint *)(param_2 + -4) = uVar11 + 1;
    piVar2 = (int *)(param_2 + -4 + uVar11);
    uVar10 = (param_3 >> 4) - 1;
    piVar2[-1] = uVar11 + 1;
    if (0x3f < uVar10) {
      uVar10 = 0x3f;
    }
    if ((uVar12 & 1) == 0) {
      uVar11 = ((int)uVar12 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
        if (uVar11 < 0x20) {
          pcVar1 = (char *)(uVar11 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)uVar11 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
          *puVar7 = *puVar7 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(uVar11 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
          *puVar7 = *puVar7 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
      param_3 = param_3 + uVar12;
      uVar10 = (param_3 >> 4) - 1;
      if (0x3f < uVar10) {
        uVar10 = 0x3f;
      }
    }
    iVar6 = iVar3 + uVar10 * 8;
    piVar2[1] = *(int *)(iVar3 + 4 + uVar10 * 8);
    piVar2[2] = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    *(int **)(piVar2[1] + 8) = piVar2;
    if (piVar2[1] == piVar2[2]) {
      cVar4 = *(char *)(uVar10 + 4 + uVar5);
      *(char *)(uVar10 + 4 + uVar5) = cVar4 + '\x01';
      if (uVar10 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> ((byte)uVar10 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
        uVar10 = uVar10 - 0x20;
      }
      *puVar7 = *puVar7 | 0x80000000U >> ((byte)uVar10 & 0x1f);
    }
    *piVar2 = param_3;
    *(int *)(param_3 + -4 + (int)piVar2) = param_3;
  }
  return 1;
}


// FUN_1000aed7 @ 1000aed7

undefined ** FUN_1000aed7(void)

{
  bool bVar1;
  int *lpAddress;
  LPVOID pvVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **lpMem;
  
  if (DAT_10010830 == -1) {
    lpMem = &PTR_LOOP_10010820;
  }
  else {
    lpMem = HeapAlloc(DAT_10013024,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (int *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10010820) {
        if (PTR_LOOP_10010820 == (undefined *)0x0) {
          PTR_LOOP_10010820 = (undefined *)&PTR_LOOP_10010820;
        }
        if (PTR_LOOP_10010824 == (undefined *)0x0) {
          PTR_LOOP_10010824 = (undefined *)&PTR_LOOP_10010820;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10010820;
        lpMem[1] = PTR_LOOP_10010824;
        PTR_LOOP_10010824 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      ppuVar3 = lpMem + 6;
      lpMem[3] = (undefined *)(lpMem + 0x26);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)ppuVar3;
      iVar4 = 0;
      do {
        bVar1 = 0xf < iVar4;
        iVar4 = iVar4 + 1;
        *ppuVar3 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar3[1] = (undefined *)0xf1;
        ppuVar3 = ppuVar3 + 2;
      } while (iVar4 < 0x400);
      _memset(lpAddress,0,0x10000);
      for (; lpAddress < lpMem[4] + 0x10000; lpAddress = lpAddress + 0x400) {
        *(undefined1 *)(lpAddress + 0x3e) = 0xff;
        *lpAddress = (int)(lpAddress + 2);
        lpAddress[1] = 0xf0;
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_10010820) {
    HeapFree(DAT_10013024,0,lpMem);
  }
  return (undefined **)0x0;
}


// FUN_1000b01b @ 1000b01b

void __cdecl FUN_1000b01b(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_10012840 == param_1) {
    PTR_LOOP_10012840 = param_1[1];
  }
  if (param_1 == &PTR_LOOP_10010820) {
    DAT_10010830 = 0xffffffff;
    return;
  }
  *(undefined **)param_1[1] = *param_1;
  *(undefined **)(*param_1 + 4) = param_1[1];
  HeapFree(DAT_10013024,0,param_1);
  return;
}


// FUN_1000b071 @ 1000b071

void __cdecl FUN_1000b071(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int local_8;
  
  ppuVar4 = (undefined **)PTR_LOOP_10010824;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[4] != (undefined *)0xffffffff) {
      local_8 = 0;
      ppuVar5 = ppuVar4 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar4[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_10012c54 = DAT_10012c54 + -1;
            if (((undefined **)ppuVar4[3] == (undefined **)0x0) || (ppuVar5 < ppuVar4[3])) {
              ppuVar4[3] = (undefined *)ppuVar5;
            }
            local_8 = local_8 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_8 != 0) && (ppuVar4[6] == (undefined *)0xffffffff)) {
        ppuVar2 = ppuVar4 + 8;
        iVar3 = 1;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_1000b01b(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_10010824) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}


// FUN_1000b133 @ 1000b133

int __cdecl FUN_1000b133(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_10010820;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_10010820) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}


// FUN_1000b18a @ 1000b18a

void __cdecl FUN_1000b18a(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_10012c54 = DAT_10012c54 + 1, DAT_10012c54 == 0x20)) {
    FUN_1000b071(0x10);
  }
  return;
}


// FUN_1000b1cf @ 1000b1cf

/* WARNING: Type propagation algorithm not settling */

int * __cdecl FUN_1000b1cf(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  int *piVar7;
  uint *puVar8;
  undefined **ppuVar9;
  int *local_8;
  
  piVar7 = (int *)PTR_LOOP_10012840;
  do {
    if (piVar7[4] != -1) {
      puVar8 = (uint *)piVar7[2];
      local_8 = (int *)(((int)puVar8 + (-0x18 - (int)piVar7) >> 3) * 0x1000 + piVar7[4]);
      if (puVar8 < piVar7 + 0x806) {
        do {
          if (((int)param_1 <= (int)*puVar8) && (param_1 < puVar8[1])) {
            piVar5 = (int *)FUN_1000b3d7(local_8,*puVar8,param_1);
            if (piVar5 != (int *)0x0) goto LAB_1000b29a;
            puVar8[1] = param_1;
          }
          puVar8 = puVar8 + 2;
          local_8 = local_8 + 0x400;
        } while (puVar8 < piVar7 + 0x806);
      }
      puVar1 = (uint *)piVar7[2];
      piVar2 = (int *)piVar7[4];
      for (puVar8 = (uint *)(piVar7 + 6); puVar8 < puVar1; puVar8 = puVar8 + 2) {
        if (((int)param_1 <= (int)*puVar8) && (param_1 < puVar8[1])) {
          piVar5 = (int *)FUN_1000b3d7(piVar2,*puVar8,param_1);
          if (piVar5 != (int *)0x0) {
LAB_1000b29a:
            PTR_LOOP_10012840 = (undefined *)piVar7;
            *puVar8 = *puVar8 - param_1;
            piVar7[2] = (int)puVar8;
            return piVar5;
          }
          puVar8[1] = param_1;
        }
        piVar2 = piVar2 + 0x400;
      }
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)PTR_LOOP_10012840) {
      ppuVar9 = &PTR_LOOP_10010820;
      while ((ppuVar9[4] == (undefined *)0xffffffff || (ppuVar9[3] == (undefined *)0x0))) {
        ppuVar9 = (undefined **)*ppuVar9;
        if (ppuVar9 == &PTR_LOOP_10010820) {
          ppuVar9 = FUN_1000aed7();
          if (ppuVar9 == (undefined **)0x0) {
            return (int *)0x0;
          }
          piVar7 = (int *)ppuVar9[4];
          *(char *)(piVar7 + 2) = (char)param_1;
          PTR_LOOP_10012840 = (undefined *)ppuVar9;
          *piVar7 = (int)piVar7 + param_1 + 8;
          piVar7[1] = 0xf0 - param_1;
          ppuVar9[6] = ppuVar9[6] + -(param_1 & 0xff);
          return piVar7 + 0x40;
        }
      }
      ppuVar3 = (undefined **)ppuVar9[3];
      local_8 = (int *)0x0;
      piVar7 = (int *)(ppuVar9[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar9) >> 3) * 0x1000);
      puVar4 = *ppuVar3;
      ppuVar6 = ppuVar3;
      for (; (puVar4 == (undefined *)0xffffffff && ((int)local_8 < 0x10));
          local_8 = (int *)((int)local_8 + 1)) {
        ppuVar6 = ppuVar6 + 2;
        puVar4 = *ppuVar6;
      }
      piVar5 = VirtualAlloc(piVar7,(int)local_8 << 0xc,0x1000,4);
      if (piVar5 != piVar7) {
        return (int *)0x0;
      }
      _memset(piVar7,(int)local_8 << 0xc,0);
      ppuVar6 = ppuVar3;
      if (0 < (int)local_8) {
        piVar5 = piVar7 + 1;
        do {
          *(undefined1 *)(piVar5 + 0x3d) = 0xff;
          piVar5[-1] = (int)(piVar5 + 1);
          *piVar5 = 0xf0;
          *ppuVar6 = (undefined *)0xf0;
          ppuVar6[1] = (undefined *)0xf1;
          piVar5 = piVar5 + 0x400;
          ppuVar6 = ppuVar6 + 2;
          local_8 = (int *)((int)local_8 + -1);
        } while (local_8 != (int *)0x0);
      }
      for (; (ppuVar6 < ppuVar9 + 0x806 && (*ppuVar6 != (undefined *)0xffffffff));
          ppuVar6 = ppuVar6 + 2) {
      }
      PTR_LOOP_10012840 = (undefined *)ppuVar9;
      ppuVar9[3] = (undefined *)(-(uint)(ppuVar6 < ppuVar9 + 0x806) & (uint)ppuVar6);
      *(char *)(piVar7 + 2) = (char)param_1;
      ppuVar9[2] = (undefined *)ppuVar3;
      *ppuVar3 = *ppuVar3 + -param_1;
      piVar7[1] = piVar7[1] - param_1;
      *piVar7 = (int)piVar7 + param_1 + 8;
      return piVar7 + 0x40;
    }
  } while( true );
}


// FUN_1000b3d7 @ 1000b3d7

int __cdecl FUN_1000b3d7(int *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  
  pbVar2 = (byte *)*param_1;
  pbVar1 = (byte *)(param_1 + 0x3e);
  bVar4 = (byte)param_3;
  if ((uint)param_1[1] < param_3) {
    pbVar7 = pbVar2;
    if (pbVar2[param_1[1]] != 0) {
      pbVar7 = pbVar2 + param_1[1];
    }
    do {
      while( true ) {
        while( true ) {
          if (pbVar1 <= pbVar7 + param_3) {
            pbVar7 = (byte *)(param_1 + 2);
            goto LAB_1000b472;
          }
          if (*pbVar7 == 0) break;
          pbVar7 = pbVar7 + *pbVar7;
        }
        uVar6 = 1;
        pbVar5 = pbVar7;
        while (pbVar5 = pbVar5 + 1, *pbVar5 == 0) {
          uVar6 = uVar6 + 1;
        }
        if (param_3 <= uVar6) {
          if (pbVar7 + param_3 < pbVar1) {
            *param_1 = (int)(pbVar7 + param_3);
            param_1[1] = uVar6 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar7 = bVar4;
          pbVar2 = pbVar7 + 8;
          goto LAB_1000b4ea;
        }
        if (pbVar7 != pbVar2) break;
        param_1[1] = uVar6;
        pbVar7 = pbVar5;
      }
      param_2 = param_2 - uVar6;
      pbVar7 = pbVar5;
    } while (param_3 <= param_2);
LAB_1000b4f4:
    iVar3 = 0;
  }
  else {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < pbVar1) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    pbVar2 = pbVar2 + 8;
LAB_1000b4ea:
    iVar3 = (int)pbVar2 * 0x10 + (int)param_1 * -0xf;
  }
  return iVar3;
LAB_1000b472:
  if ((pbVar2 <= pbVar7) || (pbVar1 <= pbVar7 + param_3)) goto LAB_1000b4f4;
  if (*pbVar7 == 0) {
    uVar6 = 1;
    pbVar5 = pbVar7;
    while (pbVar5 = pbVar5 + 1, *pbVar5 == 0) {
      uVar6 = uVar6 + 1;
    }
    if (param_3 <= uVar6) {
      if (pbVar7 + param_3 < pbVar1) {
        *param_1 = (int)(pbVar7 + param_3);
        param_1[1] = uVar6 - param_3;
      }
      else {
        param_1[1] = 0;
        *param_1 = (int)(param_1 + 2);
      }
      *pbVar7 = bVar4;
      pbVar2 = pbVar7 + 8;
      goto LAB_1000b4ea;
    }
    param_2 = param_2 - uVar6;
    if (param_2 < param_3) goto LAB_1000b4f4;
    pbVar7 = pbVar5;
  }
  else {
    pbVar7 = pbVar7 + *pbVar7;
  }
  goto LAB_1000b472;
}


// FUN_1000b4fb @ 1000b4fb

undefined4 __cdecl FUN_1000b4fb(int param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (uint)*param_3;
  piVar2 = (int *)(param_1 + 0x18 + ((int)param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  if (param_4 < uVar6) {
    *param_3 = (byte)param_4;
    *piVar2 = *piVar2 + (uVar6 - param_4);
    piVar2[1] = 0xf1;
  }
  else {
    if (param_4 <= uVar6) {
      return 0;
    }
    pbVar1 = param_3 + param_4;
    if (param_2 + 0x3e < pbVar1) {
      return 0;
    }
    for (pbVar4 = param_3 + uVar6; (pbVar4 < pbVar1 && (*pbVar4 == 0)); pbVar4 = pbVar4 + 1) {
    }
    if (pbVar4 != pbVar1) {
      return 0;
    }
    *param_3 = (byte)param_4;
    if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar1)) {
      if (pbVar1 < param_2 + 0x3e) {
        iVar5 = 0;
        *param_2 = (int)pbVar1;
        bVar3 = *pbVar1;
        while (bVar3 == 0) {
          iVar5 = iVar5 + 1;
          bVar3 = pbVar1[iVar5];
        }
        param_2[1] = iVar5;
      }
      else {
        param_2[1] = 0;
        *param_2 = (int)(param_2 + 2);
      }
    }
    *piVar2 = *piVar2 + (uVar6 - param_4);
  }
  return 1;
}


// FUN_1000b5a4 @ 1000b5a4

undefined4 __cdecl FUN_1000b5a4(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10012c58 != (code *)0x0) {
    iVar1 = (*DAT_10012c58)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


// FUN_1000b5c0 @ 1000b5c0

undefined4 * __cdecl FUN_1000b5c0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_1000b777_caseD_2;
        case 3:
          goto switchD_1000b777_caseD_3;
        }
        goto switchD_1000b777_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_1000b777_caseD_0;
      case 1:
        goto switchD_1000b777_caseD_1;
      case 2:
        goto switchD_1000b777_caseD_2;
      case 3:
        goto switchD_1000b777_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_1000b777_caseD_2;
            case 3:
              goto switchD_1000b777_caseD_3;
            }
            goto switchD_1000b777_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_1000b777_caseD_2;
            case 3:
              goto switchD_1000b777_caseD_3;
            }
            goto switchD_1000b777_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_1000b777_caseD_2;
            case 3:
              goto switchD_1000b777_caseD_3;
            }
            goto switchD_1000b777_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_1000b777_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_1000b777_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_1000b777_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_1000b777_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_1000b5f5_caseD_2;
      case 3:
        goto switchD_1000b5f5_caseD_3;
      }
      goto switchD_1000b5f5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_1000b5f5_caseD_0;
    case 1:
      goto switchD_1000b5f5_caseD_1;
    case 2:
      goto switchD_1000b5f5_caseD_2;
    case 3:
      goto switchD_1000b5f5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_1000b5f5_caseD_2;
          case 3:
            goto switchD_1000b5f5_caseD_3;
          }
          goto switchD_1000b5f5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_1000b5f5_caseD_2;
          case 3:
            goto switchD_1000b5f5_caseD_3;
          }
          goto switchD_1000b5f5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_1000b5f5_caseD_2;
          case 3:
            goto switchD_1000b5f5_caseD_3;
          }
          goto switchD_1000b5f5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_1000b5f5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_1000b5f5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_1000b5f5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_1000b5f5_caseD_0:
  return param_1;
}


// FUN_1000b8f5 @ 1000b8f5

int FUN_1000b8f5(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_1000982c();
    return iVar3;
  }
  if ((DAT_10012c60 == (FARPROC)0x0) ||
     (bVar2 = FUN_1000b991(DAT_10012c60), CONCAT31(extraout_var,bVar2) == 0)) {
    return 0;
  }
  iVar3 = (*DAT_10012c60)(param_1);
  return iVar3;
}


// FUN_1000b959 @ 1000b959

bool __cdecl FUN_1000b959(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


// FUN_1000b975 @ 1000b975

bool __cdecl FUN_1000b975(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


// FUN_1000b991 @ 1000b991

bool __cdecl FUN_1000b991(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


// _strcmp @ 1000b9b0

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar3 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar4 = bVar3 < (byte)*_Str2;
      if (bVar3 != *_Str2) goto LAB_1000b9f4;
      _Str2 = _Str2 + 1;
      if (bVar3 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1000b9c0;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar3 = (byte)uVar1;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) goto LAB_1000b9f4;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((ushort)uVar1 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) goto LAB_1000b9f4;
    if (bVar3 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1000b9c0:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar3 = (byte)uVar2;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x10);
    bVar4 = bVar3 < (byte)_Str2[2];
    if (bVar3 != _Str2[2]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    bVar4 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1000b9f4:
  return (uint)bVar4 * -2 + 1;
}


// FUN_1000baf9 @ 1000baf9

void FUN_1000baf9(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}


// FUN_1000bb14 @ 1000bb14

void FUN_1000bb14(void)

{
  FUN_1000a23d(10);
  FUN_1000c768(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


// FUN_1000bb2b @ 1000bb2b

BOOL __cdecl
FUN_1000bb2b(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  WCHAR *pWVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 unaff_DI;
  undefined1 uStack00000000;
  WCHAR aWStack_2a [5];
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1000e478;
  puStack_10 = &LAB_1000ba3c;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)(aWStack_2a + -7);
  ExceptionList = &local_14;
  pWVar1 = aWStack_2a + -7;
  if (DAT_10012c64 == 0) {
    iVar3 = 1;
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
    }
    DAT_10012c64 = iVar3;
    pWVar1 = (WCHAR *)local_1c;
  }
  local_1c = (undefined1 *)pWVar1;
  if (DAT_10012c64 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_10012c94;
    }
    BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    ExceptionList = local_14;
    return BVar2;
  }
  if (DAT_10012c64 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_10012ca4;
    }
    iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar3 != 0) {
      local_8 = 0;
      FUN_100085d0(unaff_DI);
      local_1c = (undefined1 *)(aWStack_2a + -7);
      _memset(aWStack_2a + -7,0,iVar3 * 2);
      local_8 = 0xffffffff;
      if ((&uStack00000000 != (undefined1 *)0x38) &&
         (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,aWStack_2a + -7,iVar3), iVar3 != 0))
      {
        BVar2 = GetStringTypeW(param_1,aWStack_2a + -7,iVar3,param_4);
        ExceptionList = local_14;
        return BVar2;
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}


// FUN_1000bc74 @ 1000bc74

void __thiscall FUN_1000bc74(void *this,byte *param_1,int *param_2,void *param_3)

{
  FUN_1000bc8b(this,param_1,param_2,param_3,0);
  return;
}


// FUN_1000bc8b @ 1000bc8b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __thiscall FUN_1000bc8b(void *this,byte *param_1,int *param_2,void *param_3,uint param_4)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  void *this_00;
  byte bVar6;
  undefined *puVar7;
  void *local_c;
  byte *local_8;
  
  local_c = (void *)0x0;
  bVar6 = *param_1;
  pbVar1 = param_1;
  while( true ) {
    local_8 = pbVar1 + 1;
    if (DAT_10010774 < 2) {
      uVar3 = (byte)PTR_DAT_10010568[(uint)bVar6 * 2] & 8;
      this = PTR_DAT_10010568;
    }
    else {
      puVar7 = (undefined *)0x8;
      uVar3 = FUN_100098d8(this,(uint)bVar6,8);
      this = puVar7;
    }
    if (uVar3 == 0) break;
    bVar6 = *local_8;
    pbVar1 = local_8;
  }
  if (bVar6 == 0x2d) {
    param_4 = param_4 | 2;
LAB_1000bce6:
    bVar6 = *local_8;
    local_8 = pbVar1 + 2;
  }
  else if (bVar6 == 0x2b) goto LAB_1000bce6;
  if ((((int)param_3 < 0) || (param_3 == (void *)0x1)) || (0x24 < (int)param_3)) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)param_1;
    }
    return (void *)0x0;
  }
  this_00 = (void *)0x10;
  if (param_3 == (void *)0x0) {
    if (bVar6 != 0x30) {
      param_3 = (void *)0xa;
      goto LAB_1000bd50;
    }
    if ((*local_8 != 0x78) && (*local_8 != 0x58)) {
      param_3 = (void *)0x8;
      goto LAB_1000bd50;
    }
    param_3 = (void *)0x10;
  }
  if (((param_3 == (void *)0x10) && (bVar6 == 0x30)) && ((*local_8 == 0x78 || (*local_8 == 0x58))))
  {
    bVar6 = local_8[1];
    local_8 = local_8 + 2;
  }
LAB_1000bd50:
  pvVar4 = (void *)(0xffffffff / ZEXT48(param_3));
  do {
    uVar3 = (uint)bVar6;
    if (DAT_10010774 < 2) {
      uVar5 = (byte)PTR_DAT_10010568[uVar3 * 2] & 4;
    }
    else {
      pvVar2 = (void *)0x4;
      uVar5 = FUN_100098d8(this_00,uVar3,4);
      this_00 = pvVar2;
    }
    if (uVar5 == 0) {
      if (DAT_10010774 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_10010568 + uVar3 * 2) & 0x103;
      }
      else {
        pvVar2 = (void *)0x103;
        uVar3 = FUN_100098d8(this_00,uVar3,0x103);
        this_00 = pvVar2;
      }
      if (uVar3 == 0) {
LAB_1000bdfc:
        local_8 = local_8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (int *)0x0) {
            local_8 = param_1;
          }
          local_c = (void *)0x0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && ((void *)0x80000000 < local_c)) ||
                  (((param_4 & 2) == 0 && ((void *)0x7fffffff < local_c)))))))) {
          _DAT_10012aec = 0x22;
          if ((param_4 & 1) == 0) {
            local_c = (void *)(((param_4 & 2) != 0) + 0x7fffffff);
          }
          else {
            local_c = (void *)0xffffffff;
          }
        }
        if (param_2 != (int *)0x0) {
          *param_2 = (int)local_8;
        }
        if ((param_4 & 2) != 0) {
          local_c = (void *)-(int)local_c;
        }
        return local_c;
      }
      uVar3 = FUN_1000c8da(this_00,(int)(char)bVar6);
      this_00 = (void *)(uVar3 - 0x37);
    }
    else {
      this_00 = (void *)((char)bVar6 + -0x30);
    }
    if (param_3 <= this_00) goto LAB_1000bdfc;
    if ((local_c < pvVar4) ||
       ((local_c == pvVar4 && (this_00 <= (void *)(0xffffffff % ZEXT48(param_3)))))) {
      local_c = (void *)((int)local_c * (int)param_3 + (int)this_00);
      param_4 = param_4 | 8;
    }
    else {
      param_4 = param_4 | 0xc;
    }
    bVar6 = *local_8;
    local_8 = local_8 + 1;
  } while( true );
}


// _strchr @ 1000beb0

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}


// _strstr @ 1000bf70

/* Library Function - Single Match
    _strstr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strstr(char *_Str,char *_SubStr)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  char *pcVar10;
  
  cVar3 = *_SubStr;
  if (cVar3 == '\0') {
    return _Str;
  }
  if (_SubStr[1] == '\0') {
    while (((uint)_Str & 3) != 0) {
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      _Str = (char *)((int)_Str + 1);
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)_Str;
        uVar7 = uVar4 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar6 = uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff;
        puVar9 = (uint *)((int)_Str + 4);
        if (((uVar7 ^ 0xffffffff ^ uVar7 + 0x7efefeff) & 0x81010100) != 0) break;
        _Str = (char *)puVar9;
        if ((uVar6 & 0x81010100) != 0) {
          if ((uVar6 & 0x1010100) != 0) {
            return (char *)0x0;
          }
          if ((uVar4 + 0x7efefeff & 0x80000000) == 0) {
            return (char *)0x0;
          }
        }
      }
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 8);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 1);
      }
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 0x10);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 2);
      }
      if (cVar5 == '\0') break;
      cVar5 = (char)(uVar4 >> 0x18);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 3);
      }
      _Str = (char *)puVar9;
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
    }
    return (char *)0x0;
  }
  do {
    cVar5 = *_Str;
    do {
      while (_Str = _Str + 1, cVar5 != cVar3) {
        if (cVar5 == '\0') {
          return (char *)0x0;
        }
        cVar5 = *_Str;
      }
      cVar5 = *_Str;
      pcVar10 = _Str + 1;
      pcVar8 = _SubStr;
    } while (cVar5 != _SubStr[1]);
    do {
      if (pcVar8[2] == '\0') {
LAB_1000bfe3:
        return _Str + -1;
      }
      if (*pcVar10 != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') goto LAB_1000bfe3;
      pcVar2 = pcVar10 + 1;
      pcVar8 = pcVar8 + 2;
      pcVar10 = pcVar10 + 2;
    } while (*pcVar1 == *pcVar2);
  } while( true );
}


// _strncmp @ 1000bff0

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  if (_MaxCount != 0) {
    sVar3 = _MaxCount;
    pcVar6 = _Str1;
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}


// FUN_1000c030 @ 1000c030

uint * __cdecl FUN_1000c030(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_1000c118;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000c118:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}


// FUN_1000c040 @ 1000c040

uint * __cdecl FUN_1000c040(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000c05c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000c08f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000c0ab;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000c05c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000c0ab;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000c0ab;
    }
  }
LAB_1000c08f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000c0ab:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000c118:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_1000c118;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


// _strlen @ 1000c120

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_1000c140;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000c173:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000c140:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_1000c173;
}


// FUN_1000c19b @ 1000c19b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000c19b(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_1000c334(param_1);
  if (CodePage == DAT_10012cb8) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_10012858;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_10012de0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x10012868);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_10012850)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_10012de0 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        _DAT_10012ccc = 1;
        DAT_10012cb8 = CodePage;
        DAT_10012ee4 = FUN_1000c37e(CodePage);
        DAT_10012cc0 = *(undefined4 *)(iVar11 + 0x1001285c);
        DAT_10012cc4 = *(undefined4 *)(iVar11 + 0x10012860);
        DAT_10012cc8 = *(undefined4 *)(iVar11 + 0x10012864);
        goto LAB_1000c323;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x10012948);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_10012de0;
      DAT_10012cb8 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_10012ee4 = 0;
      if (local_1c.MaxCharSize < 2) {
        _DAT_10012ccc = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_10012de0 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_10012de0 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_10012ee4 = FUN_1000c37e(CodePage);
        _DAT_10012ccc = 1;
      }
      DAT_10012cc0 = 0;
      DAT_10012cc4 = 0;
      DAT_10012cc8 = 0;
      goto LAB_1000c323;
    }
    if (DAT_10012c68 == 0) {
      return 0xffffffff;
    }
  }
  FUN_1000c3b1();
LAB_1000c323:
  FUN_1000c3da();
  return 0;
}


// FUN_1000c334 @ 1000c334

int __cdecl FUN_1000c334(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10012c68 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000c34e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10012c68 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000c363. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10012ca4;
  }
  DAT_10012c68 = (uint)bVar2;
  return param_1;
}


// FUN_1000c37e @ 1000c37e

undefined4 __cdecl FUN_1000c37e(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 == 0x3b6) {
    return 0x404;
  }
  return 0;
}


// FUN_1000c3b1 @ 1000c3b1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000c3b1(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10012de0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10012cb8 = 0;
  _DAT_10012ccc = 0;
  DAT_10012ee4 = 0;
  DAT_10012cc0 = 0;
  DAT_10012cc4 = 0;
  DAT_10012cc8 = 0;
  return;
}


// FUN_1000c3da @ 1000c3da

void FUN_1000c3da(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_10012cb8,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_1000bb2b(1,local_118,0x100,local_518,DAT_10012cb8,DAT_10012ee4,0);
    FUN_1000c9a6(DAT_10012ee4,0x100,local_118,0x100,local_218,0x100,DAT_10012cb8,0);
    FUN_1000c9a6(DAT_10012ee4,0x200,local_118,0x100,local_318,0x100,DAT_10012cb8,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_10012de0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_1000c4e6;
        }
        (&DAT_10012ce0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_10012de0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_1000c4e6:
        (&DAT_10012ce0)[uVar3] = uVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_10012de0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_1000c530;
        }
        (&DAT_10012ce0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_10012de0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_1000c530:
        (&DAT_10012ce0)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}


// FUN_1000c55f @ 1000c55f

void FUN_1000c55f(void)

{
  if (DAT_10013030 == 0) {
    FUN_1000c19b(-3);
    DAT_10013030 = 1;
  }
  return;
}


// FUN_1000c57b @ 1000c57b

int __cdecl FUN_1000c57b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10012c6c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_10012c6c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_10012c6c != (FARPROC)0x0) {
        DAT_10012c70 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_10012c74 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_1000c5ca;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_1000c5ca:
    if (DAT_10012c70 != (FARPROC)0x0) {
      iVar1 = (*DAT_10012c70)();
      if ((iVar1 != 0) && (DAT_10012c74 != (FARPROC)0x0)) {
        iVar1 = (*DAT_10012c74)(iVar1);
      }
    }
    iVar1 = (*DAT_10012c6c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


// _strncpy @ 1000c610

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000c64e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000c68b;
        goto LAB_1000c6f9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x1000c6f5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000c6f9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000c68b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000c6f5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000c6f5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000c6f5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000c64e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000c68b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}


// _memset @ 1000c710

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}


// FUN_1000c768 @ 1000c768

undefined4 __cdecl FUN_1000c768(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar1 = param_1;
  if (param_1 == 2) {
    puVar2 = &DAT_10012c78;
    pcVar6 = DAT_10012c78;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_1000c895(param_1);
    pcVar6 = *(code **)(puVar3 + 8);
    puVar2 = (undefined4 *)(puVar3 + 8);
  }
  else if (param_1 == 0xf) {
    puVar2 = &DAT_10012c84;
    pcVar6 = DAT_10012c84;
  }
  else if (param_1 == 0x15) {
    puVar2 = &DAT_10012c7c;
    pcVar6 = DAT_10012c7c;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar2 = &DAT_10012c80;
    pcVar6 = DAT_10012c80;
  }
  iVar5 = DAT_10012cb0;
  iVar4 = DAT_100129d4;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (param_1 == 4)) {
    DAT_10012cb0 = 0;
    if (param_1 == 8) {
      DAT_100129d4 = 0x8c;
      param_1 = iVar4;
      goto LAB_1000c82c;
    }
LAB_1000c858:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar6)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_1000c87b;
    }
  }
  else {
    iVar5 = param_1;
LAB_1000c82c:
    if (iVar1 != 8) goto LAB_1000c858;
    if (DAT_100129c8 < DAT_100129cc + DAT_100129c8) {
      iVar4 = (DAT_100129cc + DAT_100129c8) - DAT_100129c8;
      puVar2 = (undefined4 *)(DAT_100129c8 * 0xc + 0x10012958);
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_100129d4);
LAB_1000c87b:
  if (iVar1 == 8) {
    DAT_100129d4 = param_1;
  }
  DAT_10012cb0 = iVar5;
  return 0;
}


// FUN_1000c895 @ 1000c895

undefined * __cdecl FUN_1000c895(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar2 = &DAT_10012950;
  if (DAT_10012954 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 0xc;
      if (&DAT_10012950 + DAT_100129d0 * 0xc <= puVar2) break;
      piVar1 = (int *)(puVar3 + 0x10);
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_10012950 + DAT_100129d0 * 0xc <= puVar2) || (*(int *)(puVar2 + 4) != param_1)) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


// FUN_1000c8da @ 1000c8da

uint __thiscall FUN_1000c8da(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_10012c94 == 0) {
    if ((int)param_1 < 0x61) {
      return param_1;
    }
    if ((int)param_1 < 0x7b) {
      return param_1 - 0x20;
    }
    return param_1;
  }
  local_8 = this;
  if ((int)param_1 < 0x100) {
    if (DAT_10010774 < 2) {
      uVar2 = (byte)PTR_DAT_10010568[param_1 * 2] & 2;
    }
    else {
      uVar2 = FUN_100098d8(this,param_1,2);
    }
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  if ((PTR_DAT_10010568[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
    iVar3 = 1;
  }
  else {
    uVar2 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
    param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
    iVar3 = 2;
  }
  iVar3 = FUN_1000c9a6(DAT_10012c94,0x200,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
  if (iVar3 == 0) {
    return uVar1;
  }
  if (iVar3 == 1) {
    return (uint)local_8 & 0xff;
  }
  return (uint)local_8 & 0xffff;
}


// FUN_1000c9a6 @ 1000c9a6

int __cdecl
FUN_1000c9a6(LCID param_1,DWORD param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined1 unaff_DI;
  undefined1 uStack00000000;
  WCHAR aWStack_2e [13];
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1000e4c0;
  puStack_10 = &LAB_1000ba3c;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_10012cac == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_10012cac = 2;
    }
    else {
      DAT_10012cac = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1000cbca(param_3,param_4);
  }
  if (DAT_10012cac == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    ExceptionList = local_14;
    return iVar1;
  }
  if (DAT_10012cac == 1) {
    if (param_7 == 0) {
      param_7 = DAT_10012ca4;
    }
    iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,
                                0);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    local_8 = 0;
    FUN_100085d0(unaff_DI);
    local_8 = 0xffffffff;
    if (&uStack00000000 == (undefined1 *)0x3c) {
      ExceptionList = local_14;
      return 0;
    }
    iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,aWStack_2e + -7,iVar1);
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar1,(LPWSTR)0x0,0);
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    if ((param_2 & 0x400) == 0) {
      local_8 = 1;
      FUN_100085d0(unaff_DI);
      local_8 = 0xffffffff;
      if (&uStack00000000 == (undefined1 *)0x3c) {
        ExceptionList = local_14;
        return 0;
      }
      iVar1 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar1,aWStack_2e + -7,iVar2);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      if (param_6 == 0) {
        param_6 = 0;
        param_5 = (LPWSTR)0x0;
      }
      iVar2 = WideCharToMultiByte(param_7,0x220,aWStack_2e + -7,iVar2,(LPSTR)param_5,param_6,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      iVar1 = iVar2;
    }
    else {
      if (param_6 == 0) {
        ExceptionList = local_14;
        return iVar2;
      }
      if (param_6 < iVar2) {
        ExceptionList = local_14;
        return 0;
      }
      iVar1 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
      ExceptionList = local_14;
      return iVar2;
    }
  }
  ExceptionList = local_14;
  return 0;
}


// FUN_1000cbca @ 1000cbca

int __cdecl FUN_1000cbca(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 == '\0') {
    return (int)pcVar1 - (int)param_1;
  }
  return param_2;
}


// FUN_1000cc00 @ 1000cc00

void FUN_1000cc00(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_1000d0e0();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_100065d0((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("string too long");
  FUN_100071a0((void *)(unaff_EBP + -0x20),(undefined4 *)"string too long",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_1000cc5a();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_LAB_1000e4dc;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_1000eaf8);
}


// FUN_1000cc5a @ 1000cc5a

undefined4 * FUN_1000cc5a(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_1000d0e0();
  *(undefined4 **)(unaff_EBP + -0x14) = this_00;
  *(undefined1 **)(unaff_EBP + -0x10) = &DAT_10012ad4;
  FUN_1000d003(this_00,(undefined4 *)(unaff_EBP + -0x10));
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = *puVar1;
  FUN_100065d0(this,'\0');
  FUN_100063d0(this,puVar1,0,DAT_1000e508);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_1000e4fc;
  return this_00;
}


// FUN_1000cccb @ 1000cccb

void FUN_1000cccb(void)

{
  undefined1 local_20 [28];
  
  FUN_1000cd41();
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_20,&DAT_1000eb68);
}


// FUN_1000cce8 @ 1000cce8

void FUN_1000cce8(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_1000d0e0();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_1000e4fc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_100065d0(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


// FUN_1000cd25 @ 1000cd25

undefined * __thiscall FUN_1000cd25(void *this,byte param_1)

{
  FUN_1000cce8();
  if ((param_1 & 1) != 0) {
    FUN_1000813e(this);
  }
  return this;
}


// FUN_1000cd41 @ 1000cd41

undefined4 * FUN_1000cd41(void)

{
  undefined4 *this;
  undefined1 uVar1;
  int iVar2;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_1000d0e0();
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + -0x10) = this_00;
  FUN_1000d040(this_00,iVar2);
  uVar1 = *(undefined1 *)(iVar2 + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = uVar1;
  FUN_100065d0(this,'\0');
  FUN_100063d0(this,(void *)(iVar2 + 0xc),0,DAT_1000e508);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_1000e4fc;
  return this_00;
}


// FUN_1000cd9e @ 1000cd9e

void FUN_1000cd9e(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_1000d0e0();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_1000e4fc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_100065d0(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


// FUN_1000cddb @ 1000cddb

void FUN_1000cddb(void)

{
  undefined4 local_20 [7];
  
  FUN_1000ce14(local_20);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_20,&DAT_1000eaf8);
}


// FUN_1000ce14 @ 1000ce14

undefined4 * __fastcall FUN_1000ce14(undefined4 *param_1)

{
  FUN_1000cd41();
  *param_1 = &PTR_LAB_1000e4dc;
  return param_1;
}


// FUN_1000ce2c @ 1000ce2c

void FUN_1000ce2c(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_1000d0e0();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_100065d0((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("invalid string position");
  FUN_100071a0((void *)(unaff_EBP + -0x20),(undefined4 *)"invalid string position",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_1000cc5a();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_LAB_1000e510;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_1000ec20);
}


// FUN_1000ce86 @ 1000ce86

void FUN_1000ce86(void)

{
  exception *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d0e0();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_1000e4fc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_100065d0(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


// FUN_1000cec3 @ 1000cec3

void FUN_1000cec3(void)

{
  undefined4 local_20 [7];
  
  FUN_1000cefc(local_20);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_20,&DAT_1000ec20);
}


// FUN_1000cefc @ 1000cefc

undefined4 * __fastcall FUN_1000cefc(undefined4 *param_1)

{
  FUN_1000cd41();
  *param_1 = &PTR_LAB_1000e510;
  return param_1;
}


// FUN_1000cf3e @ 1000cf3e

void FUN_1000cf3e(void)

{
  FUN_100080fd(0x100010e0);
  return;
}


// FUN_1000cf4a @ 1000cf4a

void FUN_1000cf4a(void)

{
  FUN_100080fd(0x1000cf56);
  return;
}


// RtlUnwind @ 1000cf58

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000cf58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


// FUN_1000cf5e @ 1000cf5e

char * __cdecl FUN_1000cf5e(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_1000cf8b(param_1,param_2,param_3,iVar1);
  return param_2;
}


// FUN_1000cf8b @ 1000cf8b

void __cdecl FUN_1000cf8b(uint param_1,char *param_2,uint param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  
  pcVar1 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar1 = param_2;
  }
  do {
    pcVar2 = pcVar1;
    uVar3 = param_1 % param_3;
    param_1 = param_1 / param_3;
    cVar4 = (char)uVar3;
    if (uVar3 < 10) {
      cVar4 = cVar4 + '0';
    }
    else {
      cVar4 = cVar4 + 'W';
    }
    *pcVar2 = cVar4;
    pcVar1 = pcVar2 + 1;
  } while (param_1 != 0);
  pcVar2[1] = '\0';
  do {
    cVar4 = *pcVar2;
    *pcVar2 = *param_2;
    *param_2 = cVar4;
    pcVar2 = pcVar2 + -1;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar2);
  return;
}


// FUN_1000cfe7 @ 1000cfe7

exception * __thiscall FUN_1000cfe7(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_1000813e(this);
  }
  return this;
}


// FUN_1000d003 @ 1000d003

undefined4 * __thiscall FUN_1000d003(void *this,undefined4 *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  *(undefined ***)this = &PTR_FUN_1000e538;
  sVar1 = _strlen((char *)*param_1);
  puVar2 = operator_new(sVar1 + 1);
  *(uint **)((int)this + 4) = puVar2;
  if (puVar2 != (uint *)0x0) {
    FUN_1000c030(puVar2,(uint *)*param_1);
  }
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}


// FUN_1000d040 @ 1000d040

undefined4 * __thiscall FUN_1000d040(void *this,int param_1)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  
  *(undefined ***)this = &PTR_FUN_1000e538;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)((int)this + 8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  }
  else {
    sVar2 = _strlen(*(char **)(param_1 + 4));
    puVar3 = operator_new(sVar2 + 1);
    *(uint **)((int)this + 4) = puVar3;
    if (puVar3 != (uint *)0x0) {
      FUN_1000c030(puVar3,*(uint **)(param_1 + 4));
    }
  }
  return this;
}


// ~exception @ 1000d08a

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_1000e538;
  if (*(int *)(this + 8) != 0) {
    FUN_1000813e(*(undefined **)(this + 4));
  }
  return;
}


// FUN_1000d0ad @ 1000d0ad

void __fastcall FUN_1000d0ad(undefined4 *param_1)

{
  *param_1 = &type_info::vftable;
  if ((undefined *)param_1[1] != (undefined *)0x0) {
    FUN_10008f70((undefined *)param_1[1]);
  }
  return;
}


// FUN_1000d0c2 @ 1000d0c2

undefined4 * __thiscall FUN_1000d0c2(void *this,byte param_1)

{
  FUN_1000d0ad(this);
  if ((param_1 & 1) != 0) {
    FUN_1000813e(this);
  }
  return this;
}


// FUN_1000d0e0 @ 1000d0e0

void FUN_1000d0e0(void)

{
  undefined1 auStack_c [12];
  
  ExceptionList = auStack_c;
  return;
}


// __CxxThrowException@8 @ 1000d0ff

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 2003 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_24 [4];
  DWORD local_14;
  ULONG_PTR local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pDVar2 = &DAT_1000e560;
  pDVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_c = param_1;
  local_8 = param_2;
  RaiseException(local_24[0],local_24[1],local_14,&local_10);
  return;
}


// Unwind@1000d230 @ 1000d230

void Unwind_1000d230(void)

{
  int unaff_EBP;
  
  FUN_100063b0(*(int *)(unaff_EBP + -0x10));
  return;
}


// Unwind@1000d250 @ 1000d250

void Unwind_1000d250(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d270 @ 1000d270

void Unwind_1000d270(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d290 @ 1000d290

void Unwind_1000d290(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x30);
  return;
}


// Unwind@1000d2b0 @ 1000d2b0

void Unwind_1000d2b0(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d2d0 @ 1000d2d0

void Unwind_1000d2d0(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x30);
  return;
}


// Unwind@1000d2f0 @ 1000d2f0

void Unwind_1000d2f0(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d310 @ 1000d310

void Unwind_1000d310(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x272c);
  return;
}


// Unwind@1000d31b @ 1000d31b

void Unwind_1000d31b(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2748);
  return;
}


// Unwind@1000d330 @ 1000d330

void Unwind_1000d330(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d350 @ 1000d350

void Unwind_1000d350(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x30);
  return;
}


// Unwind@1000d370 @ 1000d370

void Unwind_1000d370(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d390 @ 1000d390

void Unwind_1000d390(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2760);
  return;
}


// Unwind@1000d39b @ 1000d39b

void Unwind_1000d39b(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2750);
  return;
}


// Unwind@1000d3a6 @ 1000d3a6

void Unwind_1000d3a6(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x272c);
  return;
}


// Unwind@1000d3b1 @ 1000d3b1

void Unwind_1000d3b1(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2750);
  return;
}


// Unwind@1000d3bc @ 1000d3bc

void Unwind_1000d3bc(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2750);
  return;
}


// Unwind@1000d3c7 @ 1000d3c7

void Unwind_1000d3c7(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2750);
  return;
}


// Unwind@1000d3e0 @ 1000d3e0

void Unwind_1000d3e0(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2c);
  return;
}


// Unwind@1000d3e8 @ 1000d3e8

void Unwind_1000d3e8(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d400 @ 1000d400

void Unwind_1000d400(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d420 @ 1000d420

void Unwind_1000d420(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2c);
  return;
}


// Unwind@1000d428 @ 1000d428

void Unwind_1000d428(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d430 @ 1000d430

void Unwind_1000d430(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x3c);
  return;
}


// Unwind@1000d438 @ 1000d438

void Unwind_1000d438(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d440 @ 1000d440

void Unwind_1000d440(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x3c);
  return;
}


// Unwind@1000d460 @ 1000d460

void Unwind_1000d460(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d480 @ 1000d480

void Unwind_1000d480(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d4a0 @ 1000d4a0

void Unwind_1000d4a0(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x2c);
  return;
}


// Unwind@1000d4a8 @ 1000d4a8

void Unwind_1000d4a8(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d4b0 @ 1000d4b0

void Unwind_1000d4b0(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x3c);
  return;
}


// Unwind@1000d4e0 @ 1000d4e0

void Unwind_1000d4e0(void)

{
  FUN_100010e0();
  return;
}


// Unwind@1000d500 @ 1000d500

void Unwind_1000d500(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x1c);
  return;
}


// Unwind@1000d514 @ 1000d514

void Unwind_1000d514(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x20);
  return;
}


// Unwind@1000d528 @ 1000d528

void Unwind_1000d528(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x14));
  return;
}


// Unwind@1000d53c @ 1000d53c

void Unwind_1000d53c(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}


// Unwind@1000d550 @ 1000d550

void Unwind_1000d550(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}


// Unwind@1000d564 @ 1000d564

void Unwind_1000d564(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}


// Unwind@1000d578 @ 1000d578

void Unwind_1000d578(void)

{
  int unaff_EBP;
  
  FUN_10006370(unaff_EBP + -0x20);
  return;
}


// Unwind@1000d58c @ 1000d58c

void Unwind_1000d58c(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}


