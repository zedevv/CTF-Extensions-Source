// FUN_10001000 @ 10001000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001000(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    _DAT_10006c80 = param_1;
  }
  return 1;
}


// GetInfos @ 10001016

undefined4 GetInfos(int param_1)

{
  undefined4 uVar1;
  
                    /* 0x1016  2  GetInfos */
  if (param_1 == 0) {
    uVar1 = 0x300;
  }
  else if (param_1 == 6) {
    uVar1 = 2;
  }
  else if (param_1 == 7) {
    uVar1 = 0xe4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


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


// FUN_100010c8 @ 100010c8

void __cdecl FUN_100010c8(int param_1)

{
  if (*(int *)(param_1 + 0x2d8) < 1) {
    *(undefined4 *)(param_1 + 0x2d8) = 1;
  }
  if (*(int *)(param_1 + 0x2dc) < 1) {
    *(int *)(param_1 + 0x2dc) = 1;
  }
  if (*(int *)(param_1 + 0x2c4) < 1) {
    *(undefined4 *)(param_1 + 0x2c4) = 1;
  }
  if (*(int *)(param_1 + 0x2c8) < 1) {
    *(int *)(param_1 + 0x2c8) = 1;
  }
  if (*(int *)(param_1 + 0x2d8) < *(int *)(param_1 + 0x2c4)) {
    *(int *)(param_1 + 0x2c4) = *(int *)(param_1 + 0x2d8);
  }
  if (*(int *)(param_1 + 0x2e0) < 0) {
    *(int *)(param_1 + 0x2e0) = 0;
  }
  if (*(int *)(param_1 + 0x2e4) < 0) {
    *(int *)(param_1 + 0x2e4) = 0;
  }
  FUN_10002a73(param_1);
  *(undefined1 *)(param_1 + 0x2a2) = 0;
  return;
}


// FUN_10001195 @ 10001195

uint FUN_10001195(int param_1,char *param_2)

{
  size_t sVar1;
  char *_Dest;
  uint uVar2;
  
  if (*(void **)(param_1 + 0x2ac) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2ac));
  }
  sVar1 = strlen(param_2);
  _Dest = operator_new(sVar1 + 1);
  *(char **)(param_1 + 0x2ac) = _Dest;
  strcpy(_Dest,param_2);
  *(undefined1 *)(sVar1 + *(int *)(param_1 + 0x2ac)) = 0;
  *(size_t *)(param_1 + 0x2b0) = sVar1;
  uVar2 = FUN_100010c8(param_1);
  return uVar2 & 0xffff0000;
}


// FUN_100012a3 @ 100012a3

uint FUN_100012a3(int param_1,char *param_2)

{
  uint uVar1;
  
  strncpy(*(char **)(param_1 + 0x2ec),param_2,0x100);
  uVar1 = FUN_100010c8(param_1);
  return uVar1 & 0xffff0000;
}


// FUN_100012cf @ 100012cf

undefined2 FUN_100012cf(int param_1,undefined4 param_2)

{
  Ordinal_445(param_2);
  *(undefined4 *)(param_1 + 0x410) = 1;
  return 0;
}


// FUN_100012f5 @ 100012f5

uint FUN_100012f5(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0,0);
  uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0,0);
  uVar4 = Ordinal_745(uVar1,uVar2,uVar3);
  *(undefined4 *)(param_1 + 0x410) = 1;
  return uVar4 & 0xffff0000;
}


// FUN_1000134a @ 1000134a

uint FUN_1000134a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar6 = Ordinal_679(iVar1,iVar2,iVar3 + iVar1,iVar4 + iVar2,uVar5,0,uVar5,1);
  *(undefined4 *)(param_1 + 0x410) = 1;
  return uVar6 & 0xffff0000;
}


// FUN_100013d9 @ 100013d9

uint FUN_100013d9(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar6 = Ordinal_414(iVar1,iVar2,iVar3 + iVar1,iVar4 + iVar2,uVar5,0,uVar5,1);
  *(undefined4 *)(param_1 + 0x410) = 1;
  return uVar6 & 0xffff0000;
}


// FUN_10001465 @ 10001465

uint FUN_10001465(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar5 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar4 = Ordinal_611(uVar1,uVar2,uVar1,uVar2,uVar5,uVar3);
  *(undefined4 *)(param_1 + 0x410) = 1;
  return uVar4 & 0xffff0000;
}


// FUN_100014ed @ 100014ed

undefined4 __cdecl FUN_100014ed(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_134 [260];
  undefined1 local_30 [40];
  undefined4 local_8;
  
  iVar4 = param_1;
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 8);
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    strcpy(local_134,param_3);
    iVar2 = (**(code **)(*(int *)(iVar1 + 0x4f4) + 0x140))(local_134,&param_1,0);
    if (iVar2 != -1) {
      param_3 = (char *)Ordinal_423(iVar2);
      Ordinal_245();
      iVar3 = Ordinal_363(iVar2,param_3,param_1);
      if (iVar3 == 0) {
        iVar4 = Ordinal_137(*(undefined4 *)(*(int *)(iVar1 + 0x4f4) + 0x28),local_30,param_2,
                            iVar4 + 0x40c,param_4);
        if (iVar4 != 0) {
          local_8 = 1;
        }
      }
      Ordinal_274();
      (**(code **)(*(int *)(iVar1 + 0x4f4) + 0x144))(iVar2);
    }
  }
  return local_8;
}


// FUN_100015b5 @ 100015b5

uint FUN_100015b5(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = param_1;
  strcpy(*(char **)(param_1 + 0x2b4),param_2);
  Ordinal_401();
  param_1 = 0;
  iVar2 = Ordinal_172(&param_1,0x10,0,0);
  if (iVar2 != 0) {
    Ordinal_372(*(undefined4 *)(iVar1 + 0x2d8),*(undefined4 *)(iVar1 + 0x2dc),param_1);
  }
  FUN_100014ed(iVar1,*(undefined4 *)(iVar1 + 0x2fc),*(char **)(iVar1 + 0x2b4),3);
  *(undefined4 *)(iVar1 + 0x410) = 1;
  uVar3 = Ordinal_585();
  *(undefined4 *)(iVar1 + 0x2d8) = uVar3;
  uVar3 = Ordinal_520();
  *(undefined4 *)(iVar1 + 0x2dc) = uVar3;
  uVar4 = FUN_100010c8(iVar1);
  return uVar4 & 0xffff0000;
}


// FUN_10001662 @ 10001662

uint FUN_10001662(int param_1,char *param_2)

{
  uint uVar1;
  
  strcpy(*(char **)(param_1 + 0x2b4),param_2);
  uVar1 = Ordinal_140(*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x4f4) + 0x28),
                      *(undefined4 *)(param_1 + 0x2b4),*(undefined4 *)(param_1 + 0x2fc),
                      *(undefined4 *)(param_1 + 0x40c));
  return uVar1 & 0xffff0000;
}


// FUN_10001898 @ 10001898

uint FUN_10001898(int param_1,LPCSTR param_2)

{
  DWORD nNumberOfBytesToRead;
  void *pvVar1;
  DWORD local_c;
  HANDLE local_8;
  
  local_8 = CreateFileA(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (local_8 != (HANDLE)0xffffffff) {
    strcpy(*(char **)(param_1 + 0x2b8),param_2);
    nNumberOfBytesToRead = GetFileSize(local_8,(LPDWORD)0x0);
    operator_delete(*(void **)(param_1 + 0x2ac));
    pvVar1 = operator_new(nNumberOfBytesToRead + 1);
    *(void **)(param_1 + 0x2ac) = pvVar1;
    *(undefined1 *)((int)pvVar1 + nNumberOfBytesToRead) = 0;
    local_c = 0;
    ReadFile(local_8,*(LPVOID *)(param_1 + 0x2ac),nNumberOfBytesToRead,&local_c,(LPOVERLAPPED)0x0);
    CloseHandle(local_8);
    *(undefined1 *)(nNumberOfBytesToRead + *(int *)(param_1 + 0x2ac)) = 0;
    local_8 = (HANDLE)FUN_100010c8(param_1);
  }
  return (uint)local_8 & 0xffff0000;
}


// FUN_1000193e @ 1000193e

uint FUN_1000193e(int param_1)

{
  char *_Dest;
  HLOCAL pvVar1;
  char *pcVar2;
  BOOL BVar3;
  tagOFNA local_70;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  local_18 = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_10 = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_70.pvReserved = (void *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_70.dwReserved = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_14 = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_70.FlagsEx = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  _Dest = LocalAlloc(0x40,0x104);
  pvVar1 = (HLOCAL)0x0;
  if (_Dest != (char *)0x0) {
    local_c = LocalAlloc(0x40,0x104);
    if (local_c == (char *)0x0) {
      pvVar1 = LocalFree(_Dest);
    }
    else {
      local_8 = LocalAlloc(0x40,0x104);
      if (local_8 == (char *)0x0) {
        LocalFree(local_c);
        pvVar1 = LocalFree(_Dest);
      }
      else {
        strcpy(_Dest,local_10);
        strcpy(local_8,s_Select_a_File_10006a8c);
        strcpy(local_c,local_14);
        for (pcVar2 = _Dest; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
          if (*pcVar2 == '|') {
            *pcVar2 = '\0';
          }
        }
        strcpy(local_8,local_18);
        memset(&local_70,0,0x4c);
        local_70.hwndOwner = (HWND)local_70.FlagsEx;
        local_70.nFilterIndex = local_70.dwReserved;
        local_70.lpstrFile = local_c;
        local_70.lpstrFileTitle = local_8;
        local_70.lpstrTitle = local_8;
        local_70.lStructSize = 0x4c;
        local_70.nMaxFile = 0x104;
        local_70.nMaxFileTitle = 0x104;
        local_70.lpstrInitialDir = (LPCSTR)0x0;
        local_70.Flags = (DWORD)local_70.pvReserved;
        local_70.lpstrFilter = _Dest;
        BVar3 = GetOpenFileNameA(&local_70);
        if (BVar3 != 0) {
          FUN_10001898(param_1,local_70.lpstrFile);
        }
        LocalFree(local_8);
        LocalFree(local_c);
        LocalFree(_Dest);
        pvVar1 = (HLOCAL)FUN_100010c8(param_1);
      }
    }
  }
  return (uint)pvVar1 & 0xffff0000;
}


// FUN_10001ac7 @ 10001ac7

uint FUN_10001ac7(int param_1,LPCSTR param_2)

{
  HANDLE hFile;
  size_t nNumberOfBytesToWrite;
  DWORD local_8;
  
  hFile = CreateFileA(param_2,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    strcpy(*(char **)(param_1 + 0x2b8),param_2);
    local_8 = 0;
    nNumberOfBytesToWrite = strlen(*(char **)(param_1 + 0x2ac));
    WriteFile(hFile,*(LPCVOID *)(param_1 + 0x2ac),nNumberOfBytesToWrite,&local_8,(LPOVERLAPPED)0x0);
    hFile = (HANDLE)CloseHandle(hFile);
  }
  return (uint)hFile & 0xffff0000;
}


// FUN_10001b34 @ 10001b34

uint FUN_10001b34(int param_1)

{
  char *_Dest;
  HLOCAL pvVar1;
  char *pcVar2;
  BOOL BVar3;
  code *pcVar4;
  tagOFNA local_70;
  char *local_18;
  char *local_14;
  char *local_10;
  LPCSTR local_c;
  char *local_8;
  
  local_18 = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_10 = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_70.pvReserved = (void *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_70.dwReserved = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_14 = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  local_70.FlagsEx = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  _Dest = LocalAlloc(0x40,0x104);
  pvVar1 = (HLOCAL)0x0;
  if (_Dest != (char *)0x0) {
    local_c = LocalAlloc(0x40,0x104);
    if (local_c == (LPCSTR)0x0) {
      pvVar1 = LocalFree(_Dest);
    }
    else {
      local_8 = LocalAlloc(0x40,0x104);
      if (local_8 == (char *)0x0) {
        pcVar4 = LocalFree_exref;
      }
      else {
        strcpy(_Dest,local_10);
        strcpy(local_8,s_Select_a_File_10006a8c);
        strcpy(local_c,local_14);
        for (pcVar2 = _Dest; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
          if (*pcVar2 == '|') {
            *pcVar2 = '\0';
          }
        }
        strcpy(local_8,local_18);
        memset(&local_70,0,0x4c);
        local_70.hwndOwner = (HWND)local_70.FlagsEx;
        local_70.nFilterIndex = local_70.dwReserved;
        local_70.lpstrFile = local_c;
        local_70.lpstrFileTitle = local_8;
        local_70.lpstrTitle = local_8;
        local_70.lStructSize = 0x4c;
        local_70.nMaxFile = 0x104;
        local_70.nMaxFileTitle = 0x104;
        local_70.lpstrInitialDir = (LPCSTR)0x0;
        local_70.Flags = (DWORD)local_70.pvReserved;
        local_70.lpstrFilter = _Dest;
        BVar3 = GetSaveFileNameA(&local_70);
        if (BVar3 != 0) {
          FUN_10001ac7(param_1,local_70.lpstrFile);
        }
        pcVar4 = LocalFree_exref;
        LocalFree(local_8);
      }
      (*pcVar4)(local_c);
      pvVar1 = (HLOCAL)(*pcVar4)(_Dest);
    }
  }
  return (uint)pvVar1 & 0xffff0000;
}


// FUN_10001e63 @ 10001e63

uint FUN_10001e63(int param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *_Dest;
  uint uVar3;
  int iVar4;
  
  sVar1 = strlen(*(char **)(param_1 + 0x2ac));
  sVar2 = strlen(param_2);
  iVar4 = sVar2 + sVar1;
  _Dest = operator_new(iVar4 + 1);
  strcpy(_Dest,*(char **)(param_1 + 0x2ac));
  strcat(_Dest,param_2);
  _Dest[iVar4] = '\0';
  *(int *)(param_1 + 0x2b0) = iVar4;
  if (*(void **)(param_1 + 0x2ac) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2ac));
  }
  *(char **)(param_1 + 0x2ac) = _Dest;
  uVar3 = FUN_100010c8(param_1);
  return uVar3 & 0xffff0000;
}


// FUN_10001f71 @ 10001f71

undefined2 FUN_10001f71(int param_1,undefined4 param_2)

{
  Ordinal_753(param_2);
  *(undefined4 *)(param_1 + 0x2c0) = param_2;
  *(undefined4 *)(param_1 + 0x410) = 1;
  return 0;
}


// FUN_10001fa0 @ 10001fa0

undefined2 FUN_10001fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  Ordinal_691(param_3,param_2);
  *(undefined4 *)(param_1 + 0x410) = 1;
  return 0;
}


// FUN_10002149 @ 10002149

uint FUN_10002149(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  uVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  *(undefined4 *)(param_1 + 0x3ec) = uVar2;
  *(undefined4 *)(param_1 + 1000) = uVar1;
  *(int *)(param_1 + 0x408) = iVar3;
  if ((0xc < iVar3) || (iVar3 < 0)) {
    *(int *)(param_1 + 0x408) = 0;
  }
  *(byte *)(param_1 + 0x2ea) = *(byte *)(param_1 + 0x2ea) & 0xfb;
  if ((uVar4 & 1) != 0) {
    *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x2e8) | 0x40000;
  }
  *(byte *)(param_1 + 0x2ea) = *(byte *)(param_1 + 0x2ea) | 2;
  uVar4 = FUN_100010c8(param_1);
  return uVar4 & 0xffff0000;
}


// FUN_10002201 @ 10002201

uint FUN_10002201(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  *(undefined4 *)(param_1 + 0x3f8) = uVar1;
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  *(undefined4 *)(param_1 + 0x3fc) = uVar1;
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  *(undefined4 *)(param_1 + 0x400) = uVar1;
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x3a0))(param_1,0xffffffff,0);
  *(uint *)(param_1 + 0x404) = uVar2;
  return uVar2 & 0xffff0000;
}


// FUN_10002353 @ 10002353

char * FUN_10002353(int param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = strlen(*(char **)(param_1 + 0x2ac));
  _Dest = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x394))(param_1,sVar1,0);
  *(ushort *)(param_1 + 0x7c) = *(ushort *)(param_1 + 0x7c) | 0x8000;
  strcpy(_Dest,*(char **)(param_1 + 0x2ac));
  return _Dest;
}


// FUN_100023f6 @ 100023f6

int FUN_100023f6(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x36c))(param_1,0,param_2);
  uVar3 = (**(code **)(*(int *)(iVar1 + 8) + 0x370))(iVar1,0,param_2);
  Ordinal_554(uVar2,uVar3,&param_1);
  return param_1;
}


// FUN_10002669 @ 10002669

char * FUN_10002669(int param_1,undefined4 param_2)

{
  int iVar1;
  uint _Count;
  char *_Dest;
  
  *(ushort *)(param_1 + 0x7c) = *(ushort *)(param_1 + 0x7c) | 0x8000;
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x36c))(param_1,0,param_2);
  _Count = (**(code **)(*(int *)(param_1 + 8) + 0x370))(param_1,0,param_2);
  _Dest = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x394))(param_1,(_Count & 0xffff) + 1,0);
  *(ushort *)(param_1 + 0x7c) = *(ushort *)(param_1 + 0x7c) | 0x8000;
  strlen(*(char **)(param_1 + 0x2ac));
  strncpy(_Dest,(char *)(*(int *)(param_1 + 0x2ac) + iVar1),_Count);
  return _Dest;
}


// FUN_100026ff @ 100026ff

char * FUN_100026ff(int param_1,undefined4 param_2)

{
  int iVar1;
  char *_Dest;
  undefined4 *puVar2;
  
  *(ushort *)(param_1 + 0x7c) = *(ushort *)(param_1 + 0x7c) | 0x8000;
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x36c))(param_1,0,param_2);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x2a4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return &DAT_10006c84;
    }
    if (puVar2[3] == iVar1 + 1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  _Dest = (char *)(**(code **)(*(int *)(param_1 + 8) + 0x394))
                            (param_1,*(ushort *)(puVar2 + 2) + 1,0);
  *(ushort *)(param_1 + 0x7c) = *(ushort *)(param_1 + 0x7c) | 0x8000;
  strncpy(_Dest,(char *)puVar2[1],puVar2[2]);
  _Dest[puVar2[2]] = '\0';
  return _Dest;
}


// FUN_100027a7 @ 100027a7

undefined4 FUN_100027a7(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x36c))(param_1,0,param_2);
  if ((iVar1 < 0) || (0x10 < iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x338 + iVar1 * 4);
  }
  return uVar2;
}


// FUN_10002801 @ 10002801

undefined * FUN_10002801(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x36c))(param_1,0,param_2);
  puVar3 = (undefined *)(**(code **)(*(int *)(param_1 + 8) + 0x394))(param_1,2,0);
  *(ushort *)(param_1 + 0x7c) = *(ushort *)(param_1 + 0x7c) | 0x8000;
  if ((iVar2 < 0) || (0x100 < iVar2)) {
    iVar2 = 0;
  }
  if (*(int *)(param_1 + 0x2ec) == 0) {
    puVar3 = &DAT_10006c84;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x2ec) + iVar2);
    puVar3[1] = 0;
    *puVar3 = uVar1;
  }
  return puVar3;
}


// UnloadObject @ 100029c0

void UnloadObject(void)

{
                    /* 0x29c0  7  UnloadObject
                       0x29c0  22  PrepareToWriteObject
                       0x29c0  31  CreateFromFile
                       0x29c0  39  SetTextAlignment */
  return;
}


// GetObjInfos @ 100029c3

void GetObjInfos(void)

{
                    /* 0x29c3  36  GetObjInfos */
  return;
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


// Initialize @ 100029d5

undefined4 Initialize(void)

{
                    /* 0x29d5  25  Initialize
                       0x29d5  30  UsesFile
                       0x29d5  37  GetTextCaps
                       0x29d5  38  GetTextAlignment
                       0x29d5  75  GetConditionInfos
                       0x29d5  76  GetActionInfos
                       0x29d5  77  GetExpressionInfos
                       0x29d5  78  UpdateEditStructure */
  return 0;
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


// LoadObject @ 100029fb

undefined4 LoadObject(void)

{
                    /* 0x29fb  6  LoadObject
                       0x29fb  18  EditObject
                       0x29fb  99  SetEditSize */
  return 0;
}


// MakeIcon @ 10002a00

undefined4 MakeIcon(void)

{
                    /* 0x2a00  10  MakeIcon
                       0x2a00  21  IsTransparent */
  return 0;
}


// Free @ 10002a05

undefined4 Free(void)

{
                    /* 0x2a05  26  Free */
  return 0;
}


// GetHelpFileName @ 10002a0a

undefined4 GetHelpFileName(void)

{
                    /* 0x2a0a  16  GetHelpFileName */
  return 0;
}


// FUN_10002a0d @ 10002a0d

void __cdecl
FUN_10002a0d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x18);
  *puVar1 = 0;
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  puVar1[4] = param_4;
  puVar1[5] = param_5;
  return;
}


// FUN_10002a3b @ 10002a3b

void __cdecl
FUN_10002a3b(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_10002a0d(param_2,param_3,0,param_4,param_5);
  }
  else {
    uVar1 = FUN_10002a0d(param_2,param_3,param_1[3] + 1,param_4,param_5);
    *param_1 = uVar1;
  }
  return;
}


// FUN_10002a73 @ 10002a73

void __cdecl FUN_10002a73(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *_Str;
  char *pcVar10;
  byte local_138 [256];
  char *local_38;
  uint local_34;
  size_t local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  char *local_10;
  int local_c;
  undefined4 *local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 0x2a4);
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    operator_delete(puVar3);
    puVar3 = puVar2;
  }
  _Str = *(char **)(param_1 + 0x2ac);
  iVar4 = (*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x314)) - *(int *)(param_1 + 0x30c);
  local_38 = _Str;
  strlen(_Str);
  local_c = *(int *)(param_1 + 0x2cc) + *(int *)(param_1 + 0x2c4);
  local_2c = iVar4 / local_c;
  local_34 = *(uint *)(param_1 + 0x2e8);
  if (((local_34 & 0x20000) != 0) && (0 < *(int *)(param_1 + 0x400))) {
    local_2c = (*(int *)(param_1 + 0x400) * *(int *)(param_1 + 0x2c4)) / local_c + -2;
  }
  local_14 = (uint)(*(int *)(param_1 + 0x31c) == 1);
  local_1c = (uint)(*(int *)(param_1 + 0x31c) == 2);
  local_24 = local_34 & 0x40;
  local_28 = local_34 & 0x20;
  local_34 = local_34 & 2;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  local_10 = _Str;
  strcpy((char *)local_138,*(char **)(param_1 + 0x2ec));
  local_20 = *(int *)(param_1 + 0x2d8) / *(int *)(param_1 + 0x2c4);
  memset(*(void **)(param_1 + 0x2f0),0,0x1000);
  local_30 = strlen((char *)local_138);
  local_18 = 0;
  if (-1 < (int)local_30) {
    do {
      local_8 = (undefined4 *)(local_18 / local_20);
      *(int *)((uint)local_138[local_18] * 0x10 + *(int *)(param_1 + 0x2f0)) =
           *(int *)(param_1 + 0x2c4) * (local_18 % local_20);
      *(int *)((uint)local_138[local_18] * 0x10 + 4 + *(int *)(param_1 + 0x2f0)) =
           *(int *)(param_1 + 0x2c8) * (local_18 / local_20);
      local_18 = local_18 + 1;
    } while (local_18 <= (int)local_30);
    _Str = local_38;
  }
  cVar1 = *(char *)(param_1 + 0x32c);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x01')) {
    if (local_14 != 0) {
      iVar5 = iVar4 / 2;
    }
    if (local_1c != 0) {
      iVar5 = iVar4;
    }
  }
  local_8 = (undefined4 *)FUN_10002a3b((undefined4 *)0x0,&DAT_10006c84,1,iVar5,0);
  local_18 = 0;
  *(undefined4 **)(param_1 + 0x2a4) = local_8;
  iVar5 = 0;
  do {
    cVar1 = *_Str;
    if ((cVar1 == '\0') || (*(int *)(param_1 + 0x2b0) <= local_18)) {
      cVar1 = *(char *)(param_1 + 0x32c);
      iVar7 = 0;
      if ((cVar1 == '\0') || ((cVar1 == '\x02' || (cVar1 == '\x01')))) {
        if (local_14 != 0) {
          iVar7 = (iVar4 - local_c * iVar5) / 2;
        }
        if (local_1c != 0) {
          iVar7 = iVar4 - local_c * iVar5;
        }
      }
      uVar8 = FUN_10002a3b(local_8,local_10,iVar5,iVar7,0);
      *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
      if (*(int *)(param_1 + 0x37c) < iVar5) {
        *(int *)(param_1 + 0x37c) = iVar5;
      }
      *(undefined4 *)(param_1 + 0x2a8) = uVar8;
      return;
    }
    pcVar10 = _Str;
    iVar7 = iVar5;
    if (cVar1 == '\t') goto LAB_10002cea;
    if (cVar1 == '\n') {
      pcVar10 = _Str + 1;
      if (local_24 != 0) goto LAB_10002cec;
LAB_10002ceb:
      iVar7 = iVar5 + 1;
      goto LAB_10002cec;
    }
    if (cVar1 == '\r') {
      pcVar10 = _Str + 1;
      if (local_24 == 0) {
        iVar7 = iVar5 + 1;
        if (*pcVar10 == '\n') {
          iVar5 = iVar5 + 2;
          goto LAB_10002ed7;
        }
      }
      else {
LAB_10002ed7:
        iVar7 = iVar5;
        if (*pcVar10 == '\n') {
          pcVar10 = _Str + 2;
        }
      }
      iVar5 = iVar7;
      iVar7 = iVar5;
      if (local_24 != 0) {
        cVar1 = *(char *)(param_1 + 0x32c);
        if ((cVar1 == '\0') || (cVar1 == '\x02')) {
LAB_10002da5:
          iVar7 = 0;
          if (local_14 != 0) {
            iVar7 = (iVar4 - local_c * iVar5) / 2;
          }
          if (local_1c != 0) {
            iVar7 = iVar4 - local_c * iVar5;
          }
        }
        else {
joined_r0x10002ef8:
          iVar7 = 0;
          if (cVar1 == '\x01') goto LAB_10002da5;
        }
        local_8 = (undefined4 *)FUN_10002a3b(local_8,local_10,iVar5,iVar7,0);
        *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
        if (*(int *)(param_1 + 0x37c) < iVar5) {
          *(int *)(param_1 + 0x37c) = iVar5;
        }
        if ((local_28 != 0) && (*pcVar10 == ' ')) {
          pcVar10 = pcVar10 + 1;
        }
        iVar7 = 0;
        local_10 = pcVar10;
      }
    }
    else {
      if (cVar1 == ' ') {
        pcVar10 = _Str + 1;
        iVar7 = iVar5 + 1;
        if (local_28 != 0) {
          local_20 = iVar7 - (int)pcVar10;
          for (pcVar9 = pcVar10; (int)(pcVar9 + local_20) <= local_2c; pcVar9 = pcVar9 + 1) {
            cVar1 = *pcVar9;
            if ((((cVar1 == '\r') || (cVar1 == '\n')) || (cVar1 == ' ')) || (cVar1 == '\0'))
            goto LAB_10002cec;
          }
          cVar1 = *(char *)(param_1 + 0x32c);
          iVar5 = 0;
          if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x01')) {
            if (local_14 != 0) {
              iVar5 = (iVar4 - local_c * iVar7) / 2;
            }
            if (local_1c != 0) {
              iVar5 = iVar4 - local_c * iVar7;
            }
          }
          local_8 = (undefined4 *)FUN_10002a3b(local_8,local_10,iVar7,iVar5,0);
          *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
          if (*(int *)(param_1 + 0x37c) < iVar7) {
            *(int *)(param_1 + 0x37c) = iVar7;
          }
          if (*pcVar10 == ' ') {
            pcVar10 = _Str + 2;
          }
          iVar7 = 0;
          local_10 = pcVar10;
        }
        goto LAB_10002cec;
      }
      if (cVar1 != '\\') {
        iVar6 = 0;
        if ((local_28 != 0) && (local_2c < iVar5 + 1)) {
          cVar1 = *(char *)(param_1 + 0x32c);
          if ((cVar1 == '\0') || ((cVar1 == '\x02' || (cVar1 == '\x01')))) {
            if (local_14 != 0) {
              iVar6 = (iVar4 - local_c * iVar5) / 2;
            }
            if (local_1c != 0) {
              iVar6 = iVar4 - local_c * iVar5;
            }
          }
          local_8 = (undefined4 *)FUN_10002a3b(local_8,local_10,iVar5,iVar6,0);
          *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
          if (*(int *)(param_1 + 0x37c) < iVar5) {
            *(int *)(param_1 + 0x37c) = iVar5;
          }
          if (*_Str == ' ') {
            _Str = _Str + 1;
          }
          iVar7 = 0;
          pcVar10 = _Str;
          local_10 = _Str;
        }
LAB_10002cea:
        pcVar10 = pcVar10 + 1;
        iVar5 = iVar7;
        goto LAB_10002ceb;
      }
      pcVar10 = _Str + 1;
      iVar7 = iVar5 + 1;
      if (local_34 == 0) goto LAB_10002cec;
      if (*pcVar10 == '\\') goto LAB_10002cea;
      if (*pcVar10 == 'n') {
        pcVar10 = _Str + 2;
        if (local_24 == 0) {
          iVar7 = iVar5 + 2;
          goto LAB_10002cec;
        }
        cVar1 = *(char *)(param_1 + 0x32c);
        if ((cVar1 != '\0') && (cVar1 != '\x02')) goto joined_r0x10002ef8;
        goto LAB_10002da5;
      }
    }
LAB_10002cec:
    local_18 = local_18 + 1;
    _Str = pcVar10;
    iVar5 = iVar7;
  } while( true );
}


// GetRunObjectDataSize @ 10002f16

undefined2 GetRunObjectDataSize(void)

{
                    /* 0x2f16  80  GetRunObjectDataSize */
  return 0x418;
}


// CreateRunObject @ 10002f1d

short CreateRunObject(RUNDATA *rd,void *editData,void *createInfo)

{
  char cVar1;
  undefined4 *puVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 local_18 [16];
  undefined4 local_8;
  
                    /* 0x2f1d  50  CreateRunObject */
  puVar2 = *(undefined4 **)&rd->field_0x8;
  *(int *)&rd->field_0x60 = (int)*(short *)((int)editData + 0x18);
  *(int *)&rd->field_0x64 = (int)*(short *)((int)editData + 0x1a);
  iVar6 = *(int *)&rd->field_0x4c;
  iVar8 = puVar2[0x2c];
  iVar10 = *(int *)&rd->field_0x54;
  iVar12 = puVar2[0x2d];
  *(undefined4 *)&rd->field_0x2a4 = 0;
  rd->field_0x2a2 = 1;
  sVar3 = strlen((char *)((int)editData + 0xa0));
  *(size_t *)&rd->field_0x2b0 = sVar3;
  pvVar4 = operator_new(sVar3 + 1);
  *(void **)&rd->field_0x2ac = pvVar4;
  pvVar4 = operator_new(0x400);
  *(void **)&rd->field_0x2b4 = pvVar4;
  pvVar4 = operator_new(0x400);
  *(void **)&rd->field_0x2b8 = pvVar4;
  pvVar4 = operator_new(0x1000);
  *(void **)&rd->field_0x304 = pvVar4;
  pvVar4 = operator_new(0x100);
  *(void **)&rd->field_0x2ec = pvVar4;
  pvVar4 = operator_new(0x1000);
  *(void **)&rd->field_0x2f0 = pvVar4;
  **(undefined1 **)&rd->field_0x2ac = 0;
  **(undefined1 **)&rd->field_0x2b4 = 0;
  **(undefined1 **)&rd->field_0x2b8 = 0;
  strncpy(*(char **)&rd->field_0x2ac,(char *)((int)editData + 0xa0),*(size_t *)&rd->field_0x2b0);
  *(undefined1 *)(*(int *)&rd->field_0x2b0 + *(int *)&rd->field_0x2ac) = 0;
  strcpy(*(char **)&rd->field_0x2ec,(char *)((int)editData + 0x5d2));
  *(undefined4 *)&rd->field_0x2e8 = *(undefined4 *)((int)editData + 0x5c8);
  *(undefined4 *)&rd->field_0x2c0 = *(undefined4 *)((int)editData + 0x5a0);
  *(int *)&rd->field_0x2d4 = *(int *)((int)editData + 0x5b4) % 0xff;
  *(undefined4 *)&rd->field_0x2cc = *(undefined4 *)((int)editData + 0x5ac);
  *(undefined4 *)&rd->field_0x2d0 = *(undefined4 *)((int)editData + 0x5b0);
  *(undefined4 *)&rd->field_0x2c4 = *(undefined4 *)((int)editData + 0x5a4);
  *(undefined4 *)&rd->field_0x2c8 = *(undefined4 *)((int)editData + 0x5a8);
  *(undefined4 *)&rd->field_0x2d8 = *(undefined4 *)((int)editData + 0x5b8);
  *(undefined4 *)&rd->field_0x2dc = *(undefined4 *)((int)editData + 0x5bc);
  *(undefined4 *)&rd->field_0x2e0 = *(undefined4 *)((int)editData + 0x5c0);
  *(undefined4 *)&rd->field_0x2e4 = *(undefined4 *)((int)editData + 0x5c4);
  puVar9 = (undefined4 *)((int)editData + 0x1bf0);
  puVar11 = (undefined4 *)&rd->field_0x32c;
  for (iVar7 = 0x13; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)&rd->field_0x30c = *(undefined4 *)((int)editData + 0x1bd4);
  *(undefined4 *)&rd->field_0x310 = *(undefined4 *)((int)editData + 0x1bd8);
  *(undefined4 *)&rd->field_0x314 = *(undefined4 *)((int)editData + 0x1bdc);
  *(undefined4 *)&rd->field_0x318 = *(undefined4 *)((int)editData + 0x1be0);
  *(undefined4 *)&rd->field_0x31c = *(undefined4 *)((int)editData + 0x1be4);
  uVar5 = *(undefined4 *)((int)editData + 0x1be8);
  *(undefined4 *)&rd->field_0x324 = 0;
  *(undefined4 *)&rd->field_0x328 = 0;
  *(undefined4 *)&rd->field_0x320 = uVar5;
  *(undefined4 *)&rd->field_0x2bc = *(undefined4 *)((int)editData + 0x5cc);
  *(undefined4 *)&rd->field_0x3cc = *(undefined4 *)((int)editData + 0x1c44);
  *(undefined4 *)&rd->field_0x3d0 = *(undefined4 *)((int)editData + 0x1c48);
  *(undefined4 *)&rd->field_0x3d4 = *(undefined4 *)((int)editData + 0x1c4c);
  *(undefined4 *)&rd->field_0x3d8 = *(undefined4 *)((int)editData + 0x1c50);
  *(undefined4 *)&rd->field_0x3dc = *(undefined4 *)((int)editData + 0x1c54);
  *(undefined4 *)&rd->field_0x3e0 = *(undefined4 *)((int)editData + 0x1c58);
  *(undefined4 *)&rd->field_0x3f8 = *(undefined4 *)((int)editData + 0x1c5c);
  *(undefined4 *)&rd->field_0x3fc = *(undefined4 *)((int)editData + 0x1c60);
  *(undefined4 *)&rd->field_0x400 = *(undefined4 *)((int)editData + 0x1c64);
  *(undefined4 *)&rd->field_0x404 = *(undefined4 *)((int)editData + 0x1c68);
  *(int *)&rd->field_0x3e8 = iVar6 - iVar8;
  *(int *)&rd->field_0x3ec = iVar10 - iVar12;
  if (*(int *)&rd->field_0x2d8 < *(int *)&rd->field_0x2c4) {
    *(int *)&rd->field_0x2c4 = *(int *)&rd->field_0x2d8;
  }
  *(int *)&rd->field_0x60 = (int)*(short *)((int)editData + 0x18);
  *(int *)&rd->field_0x64 = (int)*(short *)((int)editData + 0x1a);
  Ordinal_264();
  Ordinal_169(puVar2[2],*(undefined2 *)((int)editData + 0x5d0),local_18,0);
  local_8 = 0;
  uVar5 = Ordinal_487(0,0);
  iVar6 = Ordinal_172(&local_8,uVar5);
  if (iVar6 != 0) {
    pvVar4 = operator_new(0x10);
    if (pvVar4 == (void *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = Ordinal_264();
    }
    *(int *)&rd->field_0x2fc = iVar6;
    if (iVar6 != 0) {
      Ordinal_372(*(undefined4 *)&rd->field_0x2d8,*(undefined4 *)&rd->field_0x2dc,local_8);
      Ordinal_344(*(undefined4 *)&rd->field_0x2fc,0,0,0,0,0,2);
    }
  }
  Ordinal_170(local_18);
  iVar6 = Ordinal_34(*puVar2,0);
  if (iVar6 != 0) {
    iVar6 = Ordinal_493();
    if (4 < iVar6) {
      uVar5 = Ordinal_487(7,iVar6);
      Ordinal_172(&rd->field_0x414,uVar5);
    }
  }
  if (*(int *)&rd->field_0x2c0 != 0) {
    Ordinal_753(*(int *)&rd->field_0x2c0);
  }
  FUN_10002a73((int)rd);
  iVar6 = *(int *)&rd->field_0x2cc + *(int *)&rd->field_0x2c4;
  cVar1 = rd->field_0x32c;
  iVar12 = *(int *)&rd->field_0x2d0 + *(int *)&rd->field_0x2c8;
  iVar10 = (*(int *)&rd->field_0x64 - *(int *)&rd->field_0x318) - *(int *)&rd->field_0x310;
  iVar8 = (*(int *)&rd->field_0x60 - *(int *)&rd->field_0x314) - *(int *)&rd->field_0x30c;
  if (cVar1 != '\x01') goto LAB_1000336b;
  iVar7 = *(int *)&rd->field_0x31c;
  if (iVar7 == 0) {
    *(undefined4 *)&rd->field_0x344 = 0;
  }
  else {
    if (iVar7 == 1) {
      iVar7 = (iVar8 - *(int *)&rd->field_0x37c * iVar6) / 2;
    }
    else {
      if (iVar7 != 2) goto LAB_10003321;
      iVar7 = iVar8 - *(int *)&rd->field_0x37c * iVar6;
    }
    *(int *)&rd->field_0x344 = iVar7;
  }
LAB_10003321:
  iVar7 = *(int *)&rd->field_0x320;
  if (iVar7 == 0) {
    *(undefined4 *)&rd->field_0x348 = 0;
  }
  else if (iVar7 == 1) {
    *(int *)&rd->field_0x348 = (iVar10 - *(int *)&rd->field_0x308 * iVar12) / 2;
  }
  else if (iVar7 == 2) {
    *(int *)&rd->field_0x348 = iVar10 - *(int *)&rd->field_0x308 * iVar12;
  }
LAB_1000336b:
  if ((((cVar1 == '\x03') || (cVar1 == '\x04')) || (cVar1 == '\x05')) || (cVar1 == '\x02')) {
    iVar10 = *(int *)&rd->field_0x31c;
    if (iVar10 == 0) {
      *(undefined4 *)&rd->field_0x34c = 0;
    }
    else if (iVar10 == 1) {
      *(int *)&rd->field_0x34c = (iVar8 - *(int *)&rd->field_0x37c * iVar6) / 2;
    }
    else if (iVar10 == 2) {
      *(int *)&rd->field_0x34c = iVar8 - *(int *)&rd->field_0x37c * iVar6;
    }
  }
  Ordinal_286();
  return 0;
}


// DestroyRunObject @ 100033dc

short DestroyRunObject(RUNDATA *rd,int fast)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
                    /* 0x33dc  51  DestroyRunObject */
  puVar3 = *(undefined4 **)&rd->field_0x2a4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    operator_delete(puVar3);
    puVar3 = puVar1;
  }
  pvVar2 = *(void **)&rd->field_0x300;
  if (pvVar2 != (void *)0x0) {
    Ordinal_286();
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)&rd->field_0x2fc;
  if (pvVar2 != (void *)0x0) {
    Ordinal_286();
    operator_delete(pvVar2);
  }
  if (*(void **)&rd->field_0x2ac != (void *)0x0) {
    operator_delete(*(void **)&rd->field_0x2ac);
  }
  if (*(void **)&rd->field_0x2b4 != (void *)0x0) {
    operator_delete(*(void **)&rd->field_0x2b4);
  }
  if (*(void **)&rd->field_0x2b8 != (void *)0x0) {
    operator_delete(*(void **)&rd->field_0x2b8);
  }
  if (*(void **)&rd->field_0x304 != (void *)0x0) {
    operator_delete(*(void **)&rd->field_0x304);
  }
  if (*(void **)&rd->field_0x2ec != (void *)0x0) {
    operator_delete(*(void **)&rd->field_0x2ec);
  }
  if (*(void **)&rd->field_0x2f0 != (void *)0x0) {
    operator_delete(*(void **)&rd->field_0x2f0);
  }
  return 0;
}


// HandleRunObject @ 1000349b

short HandleRunObject(RUNDATA *rd)

{
                    /* 0x349b  52  HandleRunObject */
  if (rd->field_0x2a2 != '\0') {
    FUN_10002a73((int)rd);
    rd->field_0x2a2 = 0;
  }
  return 2;
}


// DisplayRunObject @ 100034c7

short DisplayRunObject(RUNDATA *rd)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  RUNDATA *pRVar7;
  RUNDATA *pRVar8;
  void *pvVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  int *piVar15;
  char *pcVar16;
  int *piVar17;
  int *local_a8;
  int local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  int local_94;
  uint local_90;
  undefined4 *local_8c;
  int local_88;
  char *local_84;
  int local_80;
  int local_7c;
  uint local_78;
  undefined4 local_74;
  uint local_70;
  int local_6c;
  RUNDATA *local_68;
  int local_64;
  int local_60;
  char *local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  int *local_3c;
  int *local_38;
  RUNDATA *local_34;
  int local_30;
  int *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  void *local_1c;
  char *local_18;
  char *local_14;
  int *local_10;
  RUNDATA *local_c;
  int *local_8;
  
                    /* 0x34c7  53  DisplayRunObject */
  pRVar7 = rd;
  local_8c = *(undefined4 **)&rd->field_0x8;
  local_30 = Ordinal_34(*local_8c,0);
  if (rd->field_0x2a2 != '\0') {
    FUN_10002a73((int)rd);
    rd->field_0x2a2 = 0;
  }
  if (local_30 == 0) {
    return 0;
  }
  iVar3 = *(int *)&rd->field_0x2c4;
  local_20 = *(int *)&rd->field_0x2c8;
  local_4c = *(int *)&rd->field_0x2cc + iVar3;
  local_58 = *(int *)&rd->field_0x2d0 + local_20;
  piVar17 = (int *)(*(int *)&rd->field_0x4c - local_8c[0x2c]);
  local_64 = *(int *)&rd->field_0x54 - local_8c[0x2d];
  local_68 = (RUNDATA *)(*(int *)&rd->field_0x30c + (int)piVar17);
  local_50 = (int *)(local_64 + *(int *)&rd->field_0x310);
  local_2c = *(int **)&rd->field_0x60;
  local_34 = *(RUNDATA **)&rd->field_0x64;
  local_5c = (char *)((int)local_2c + (-*(int *)&rd->field_0x30c - *(int *)&rd->field_0x314));
  local_28 = (char *)((int)local_34 + (-*(int *)&rd->field_0x318 - *(int *)&rd->field_0x310));
  local_84 = local_28 + (int)local_50;
  local_60 = *(int *)&rd->field_0x2e0;
  local_6c = *(int *)&rd->field_0x2e4;
  local_44 = 0;
  local_74 = *(undefined4 *)&rd->field_0x2d4;
  if ((rd->field_0x32c != '\x01') || (local_94 = 1, (rd->field_0x338 & 1) == 0)) {
    local_94 = 0;
  }
  local_78 = *(uint *)&rd->field_0x2e8;
  if (((local_78 & 2) == 0) || (local_7c = 1, *(int *)&rd->field_0x2bc < 1)) {
    local_7c = 0;
  }
  local_48 = local_78 & 1;
  local_90 = *(uint *)&rd->field_0x338 & 1;
  if (local_90 == 0) {
    local_40 = *(uint *)&rd->field_0x1e6 & 0xffff;
  }
  else {
    local_40 = 1;
  }
  local_24 = (char *)(*(int *)&rd->field_0x37c * local_4c);
  iVar14 = *(int *)&rd->field_0x308 * local_58;
  local_70 = local_78 & 0x800;
  local_78 = local_78 & 0x1f800;
  local_3c = piVar17;
  local_38 = local_50;
  if (*(int *)&rd->field_0x414 == 0) {
LAB_1000375d:
    local_1c = *(void **)&rd->field_0x2fc;
  }
  else {
    local_1c = *(void **)&rd->field_0x300;
    if (*(int *)&rd->field_0x410 != 0) {
      if (local_1c != (void *)0x0) {
        Ordinal_286();
        operator_delete(local_1c);
        *(undefined4 *)&rd->field_0x300 = 0;
        local_1c = (void *)0x0;
        *(undefined4 *)&rd->field_0x410 = 0;
        goto LAB_100036a0;
      }
LAB_100036a9:
      pvVar9 = operator_new(0x10);
      if (pvVar9 == (void *)0x0) {
        local_1c = (void *)0x0;
      }
      else {
        local_1c = (void *)Ordinal_264();
      }
      *(void **)&rd->field_0x300 = local_1c;
      if (local_1c != (void *)0x0) {
        uVar10 = Ordinal_520(*(undefined4 *)&rd->field_0x414);
        uVar10 = Ordinal_585(uVar10);
        Ordinal_372(uVar10);
        iVar11 = Ordinal_610();
        if (iVar11 == 0) {
          Ordinal_286();
          operator_delete(local_1c);
          local_1c = (void *)0x0;
        }
        else {
          if (*(int *)&rd->field_0x2c0 != 0) {
            Ordinal_753(*(int *)&rd->field_0x2c0);
          }
          if ((rd->field_0x2e8 & 1) == 0) {
            Ordinal_753(0xffffffff);
          }
          Ordinal_342(local_1c);
        }
        if (local_1c != (void *)0x0) goto LAB_10003766;
      }
      goto LAB_1000375d;
    }
LAB_100036a0:
    if (local_1c == (void *)0x0) goto LAB_100036a9;
  }
LAB_10003766:
  local_a0 = (char *)((int)local_2c + (int)piVar17);
  local_9c = &local_34->field_0x0 + local_64;
  local_a4 = local_64;
  if (rd->field_0x32c != '\x01') {
    iVar11 = *(int *)&rd->field_0x320;
    if (iVar11 == 0) {
      local_38 = local_50;
    }
    else {
      if (iVar11 == 1) {
        iVar11 = (*(int *)&rd->field_0x308 * local_58) / 2;
        pcVar16 = (char *)((int)local_28 / 2);
      }
      else {
        if (iVar11 != 2) goto LAB_100037dd;
        iVar11 = *(int *)&rd->field_0x308 * local_58;
        pcVar16 = local_28;
      }
      local_38 = (int *)(((int)pcVar16 - iVar11) + (int)local_50);
    }
  }
LAB_100037dd:
  local_a8 = piVar17;
  Ordinal_724(local_68,local_50,local_5c,local_28);
  if (local_90 != 0) {
    Ordinal_724(piVar17,local_64);
  }
  local_80 = 0;
  if (*(int *)&rd->field_0x414 == 0) {
    local_80 = Ordinal_620();
  }
  puVar1 = &rd->field_0x378;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  if (*(int *)&rd->field_0x330 <= *(int *)puVar1) {
    *(undefined4 *)puVar1 = 0;
    cVar2 = rd->field_0x32c;
    if (cVar2 == '\x01') {
      *(int *)&rd->field_0x344 = *(int *)&rd->field_0x344 + *(int *)&rd->field_0x33c;
      if ((int)local_5c < *(int *)&rd->field_0x344) {
        *(int *)&rd->field_0x344 = -(int)local_24;
      }
      else if (*(int *)&rd->field_0x344 <= -(int)local_24) {
        *(char **)&rd->field_0x344 = local_5c;
      }
      *(int *)&rd->field_0x348 = *(int *)&rd->field_0x348 + *(int *)&rd->field_0x340;
      if ((rd->field_0x338 & 1) == 0) {
        if (*(int *)&rd->field_0x348 <= (int)local_28) {
          if (*(int *)&rd->field_0x348 <= -iVar14) {
            *(char **)&rd->field_0x348 = local_28;
          }
          goto LAB_1000394e;
        }
        iVar11 = -iVar14;
      }
      else {
        iVar11 = (int)local_34 - *(int *)&rd->field_0x310;
        if (iVar11 < *(int *)&rd->field_0x348) {
          iVar11 = (local_64 - iVar14) - (int)local_50;
        }
        else if ((local_64 - iVar14) - (int)local_50 < *(int *)&rd->field_0x348) goto LAB_1000394e;
      }
      *(int *)&rd->field_0x348 = iVar11;
    }
    else if (cVar2 == '\x02') {
      *(int *)&rd->field_0x34c = *(int *)&rd->field_0x34c + 1;
    }
    else if (('\x02' < cVar2) && (cVar2 < '\x06')) {
      *(int *)&rd->field_0x34c = *(int *)&rd->field_0x34c + *(int *)&rd->field_0x33c;
      if ((int)local_5c < *(int *)&rd->field_0x34c) {
        *(int *)&rd->field_0x34c = -(*(int *)&rd->field_0x37c * local_4c);
      }
      else if (*(int *)&rd->field_0x34c <= -(int)local_24) {
        *(char **)&rd->field_0x34c = local_5c;
      }
    }
  }
LAB_1000394e:
  cVar2 = rd->field_0x32c;
  if (((cVar2 == '\x03') || (cVar2 == '\x04')) || (local_88 = 0, cVar2 == '\x05')) {
    local_88 = 1;
  }
  *(undefined4 *)&rd->field_0x38c = *(undefined4 *)&rd->field_0x308;
  *(undefined4 *)&rd->field_0x380 = 0;
  *(undefined4 *)&rd->field_0x384 = 0;
  local_c = (RUNDATA *)0x0;
  local_10 = (int *)0x0;
  if ((*(uint *)&rd->field_0x2e8 & 0x20000) == 0) goto LAB_10003f65;
  uVar12 = *(uint *)&rd->field_0x2e8 >> 0x12;
  local_24 = *(char **)&rd->field_0x3dc;
  local_18 = *(char **)&rd->field_0x3e0;
  puVar4 = (undefined4 *)**(undefined4 **)&rd->field_0x2a4;
  local_8 = (int *)0x0;
  for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if ((int)local_8 < puVar4[2] * local_4c) {
      local_8 = (int *)(puVar4[2] * local_4c);
    }
  }
  local_14 = (char *)((((*(int *)(*(int *)&rd->field_0x2a8 + 0xc) + 2) * local_58) / local_20 +
                       *(int *)&rd->field_0x3d4 + *(int *)&rd->field_0x3cc) * local_20);
  local_8 = (int *)((((int)local_8 + local_4c * 2) / iVar3 + *(int *)&rd->field_0x3d8 +
                    *(int *)&rd->field_0x3d0) * iVar3);
  if (0 < *(int *)&rd->field_0x3f8) {
    pcVar16 = (char *)(*(int *)&rd->field_0x3f8 * iVar3);
    if ((int)local_8 < (int)pcVar16) {
      local_8 = (int *)pcVar16;
    }
  }
  if (0 < *(int *)&rd->field_0x3fc) {
    pcVar16 = (char *)(*(int *)&rd->field_0x3fc * local_20);
    if ((int)local_14 < (int)pcVar16) {
      local_14 = pcVar16;
    }
  }
  if (0 < *(int *)&rd->field_0x400) {
    pcVar16 = (char *)(*(int *)&rd->field_0x400 * iVar3);
    if ((int)pcVar16 < (int)local_8) {
      local_8 = (int *)pcVar16;
    }
  }
  if (0 < *(int *)&rd->field_0x404) {
    pcVar16 = (char *)(*(int *)&rd->field_0x404 * local_20);
    if ((int)pcVar16 < (int)local_14) {
      local_14 = pcVar16;
    }
  }
  if ((int)local_5c < (int)local_8) {
    local_8 = (int *)local_5c;
  }
  if ((int)local_28 < (int)local_14) {
    local_14 = local_28;
  }
  Ordinal_724(local_3c,local_64);
  local_38 = *(int **)&rd->field_0x408;
  local_34 = *(RUNDATA **)&rd->field_0x3e8;
  local_2c = *(int **)&rd->field_0x3ec;
  if ((uVar12 & 1) != 0) {
    local_38 = *(int **)(&DAT_10006c4c + (int)local_38 * 4);
  }
  local_10 = local_2c;
  local_c = local_34;
  iVar14 = iVar3;
  switch(local_38) {
  case (int *)0x1:
    local_c = (RUNDATA *)((int)local_34 - iVar3);
    break;
  case (int *)0x2:
    local_c = (RUNDATA *)((int)local_34 + (iVar3 - (int)local_8 / 2));
    break;
  case (int *)0x3:
    local_c = (RUNDATA *)((int)local_34 + (iVar3 - (int)local_8));
    break;
  case (int *)0x4:
    local_10 = (int *)((int)local_2c - iVar3);
    goto LAB_10003b49;
  case (int *)0x5:
    local_10 = (int *)((int)local_2c + (local_20 - (int)local_14 / 2));
    goto LAB_10003b49;
  case (int *)0x6:
    local_10 = (int *)((int)local_2c + (local_20 - (int)local_14));
LAB_10003b49:
    local_c = (RUNDATA *)(&local_34->field_0x0 + iVar3);
    goto switchD_10003aff_default;
  case (int *)0x7:
    local_10 = (int *)((int)local_2c - iVar3);
    goto LAB_10003b6e;
  case (int *)0x8:
    local_10 = (int *)((int)local_2c + (local_20 - (int)local_14 / 2));
    goto LAB_10003b6e;
  case (int *)0x9:
    local_10 = (int *)((int)local_2c + (local_20 - (int)local_14));
LAB_10003b6e:
    local_c = (RUNDATA *)((int)local_34 - (int)((int)local_8 + iVar3));
    goto switchD_10003aff_default;
  case (int *)0xa:
    iVar11 = -iVar3;
    goto LAB_10003ba3;
  case (int *)0xb:
    iVar11 = iVar3 - (int)local_8 / 2;
    iVar14 = local_20;
    goto LAB_10003ba3;
  case (int *)0xc:
    iVar11 = iVar3 - (int)local_8;
LAB_10003ba3:
    local_c = (RUNDATA *)(&local_34->field_0x0 + iVar11);
    local_10 = (int *)((int)local_2c - (int)(local_14 + iVar14));
  default:
    goto switchD_10003aff_default;
  }
  local_10 = (int *)((int)local_2c + iVar3);
switchD_10003aff_default:
  if ((uVar12 & 1) != 0) {
    local_c = (RUNDATA *)(&local_c->field_0x0 + *(int *)(&DAT_10006ae0 + (int)local_38 * 8) * iVar3)
    ;
    local_10 = (int *)((int)local_10 + *(int *)(&DAT_10006ae4 + (int)local_38 * 8) * local_20);
  }
  pRVar8 = local_c;
  piVar17 = local_10;
  if ((rd->field_0x2ea & 8) != 0) {
    local_3c = local_10;
    if ((int)(&local_68->field_0x0 + (int)local_5c) < (int)(&local_c->field_0x0 + (int)local_8)) {
      local_c = (RUNDATA *)(((int)local_5c - (int)local_8) + (int)local_68);
    }
    if ((int)local_c < (int)local_68) {
      local_c = local_68;
    }
    if ((int)local_84 < (int)(local_14 + (int)local_10)) {
      local_10 = (int *)(((int)local_28 - (int)local_14) + (int)local_50);
    }
    if ((int)local_10 < (int)local_50) {
      local_10 = local_50;
    }
    local_34 = (RUNDATA *)((int)local_34 + ((int)local_c - (int)pRVar8));
    local_2c = (int *)((int)local_2c + ((int)local_10 - (int)piVar17));
  }
  Ordinal_343(local_30,local_c,local_10,local_24,local_18,iVar3,local_20,local_48,local_40,
              *(undefined4 *)&rd->field_0x1ea,0);
  rd = (RUNDATA *)(&local_c->field_0x0 + iVar3);
  local_28 = (char *)(((int)local_8 - iVar3) + (int)local_c);
  if ((int)rd < (int)local_28) {
    do {
      if (((local_38 == (int *)0x0) ||
          (rd != (RUNDATA *)
                 (&local_34->field_0x0 + *(int *)(&DAT_10006bb0 + (int)local_38 * 8) * iVar3))) ||
         (local_10 != (int *)(*(int *)(&DAT_10006bb4 + (int)local_38 * 8) * iVar3 + (int)local_2c)))
      {
        Ordinal_343(local_30,rd,local_10,local_24 + iVar3,local_18,iVar3,local_20,local_48,local_40,
                    *(undefined4 *)&pRVar7->field_0x1ea,0);
      }
      rd = (RUNDATA *)(&rd->field_0x0 + iVar3);
    } while ((int)rd < (int)local_28);
  }
  Ordinal_343(local_30,rd,local_10,local_24 + iVar3 * 2,local_18,iVar3,local_20,local_48,local_40,
              *(undefined4 *)&pRVar7->field_0x1ea,0);
  local_8 = (int *)((int)local_10 + local_20);
  local_14 = (char *)(((int)local_14 - local_20) + (int)local_10);
  if ((int)local_8 < (int)local_14) {
    local_3c = (int *)(local_24 + iVar3 * 3);
    local_54 = (int *)(local_24 + iVar3 * 5);
    do {
      Ordinal_343(local_30,local_c,local_8,local_3c,local_18,iVar3,local_20,local_48,local_40,
                  *(undefined4 *)&pRVar7->field_0x1ea,0);
      rd = local_c;
      while (rd = (RUNDATA *)(&rd->field_0x0 + iVar3), (int)rd < (int)local_28) {
        if (((local_38 == (int *)0x0) ||
            (rd != (RUNDATA *)
                   (&local_34->field_0x0 + *(int *)(&DAT_10006bb0 + (int)local_38 * 8) * iVar3))) ||
           (local_8 != (int *)(*(int *)(&DAT_10006bb4 + (int)local_38 * 8) * iVar3 + (int)local_2c))
           ) {
          Ordinal_343(local_30,rd,local_8,local_24 + iVar3 * 4,local_18,iVar3,local_20,local_48,
                      local_40,*(undefined4 *)&pRVar7->field_0x1ea,0);
        }
      }
      Ordinal_343(local_30,rd,local_8,local_54,local_18,iVar3,local_20,local_48,local_40,
                  *(undefined4 *)&pRVar7->field_0x1ea,0);
      local_8 = (int *)((int)local_8 + local_20);
    } while ((int)local_8 < (int)local_14);
  }
  Ordinal_343(local_30,local_c,local_8,local_24 + iVar3 * 6,local_18,iVar3,local_20,local_48,
              local_40,*(undefined4 *)&pRVar7->field_0x1ea,0);
  rd = local_c;
  while (rd = (RUNDATA *)(&rd->field_0x0 + iVar3), (int)rd < (int)local_28) {
    if (((local_38 == (int *)0x0) ||
        (rd != (RUNDATA *)
               (&local_34->field_0x0 + *(int *)(&DAT_10006bb0 + (int)local_38 * 8) * iVar3))) ||
       (local_8 != (int *)(*(int *)(&DAT_10006bb4 + (int)local_38 * 8) * iVar3 + (int)local_2c))) {
      Ordinal_343(local_30,rd,local_8,local_24 + iVar3 * 7,local_18,iVar3,local_20,local_48,local_40
                  ,*(undefined4 *)&pRVar7->field_0x1ea,0);
    }
  }
  Ordinal_343(local_30,rd,local_8,local_24 + iVar3 * 8,local_18,iVar3,local_20,local_48,local_40,
              *(undefined4 *)&pRVar7->field_0x1ea,0);
  if (local_38 != (int *)0x0) {
    iVar14 = (int)local_38 * 8;
    Ordinal_343(local_30,&local_34->field_0x0 + *(int *)(&DAT_10006b48 + iVar14) * iVar3,
                (int *)(*(int *)(&DAT_10006b4c + iVar14) * iVar3 + (int)local_2c),
                local_24 + ((int)local_38 + 0xc) * iVar3,local_18,iVar3,local_20,local_48,local_40);
    Ordinal_343(local_30,&local_34->field_0x0 + *(int *)(&DAT_10006bb0 + iVar14) * iVar3,
                (int *)(*(int *)(&DAT_10006bb4 + iVar14) * iVar3 + (int)local_2c),
                local_24 + *(int *)(&DAT_10006c18 + (int)local_38 * 4) * iVar3,local_18,iVar3,
                local_20,local_48,local_40,*(undefined4 *)&pRVar7->field_0x1ea,0);
  }
  local_38 = (int *)0x0;
LAB_10003f65:
  if ((local_70 != 0) && ((local_78 & 0x1000) != 0)) {
    (**(code **)(*(int *)&pRVar7->field_0x8 + 0x360))(pRVar7);
  }
  local_34 = (RUNDATA *)**(undefined4 **)&pRVar7->field_0x2a4;
  do {
    while( true ) {
      if (local_34 == (RUNDATA *)0x0) {
        if ((local_70 != 0) && ((local_78 & 0x2000) != 0)) {
          (**(code **)(*(int *)&pRVar7->field_0x8 + 0x360))(pRVar7,5,0);
        }
        if (local_80 != 0) {
          Ordinal_762();
        }
        Ordinal_354();
        Ordinal_50(*local_8c,&local_a8);
        return 0;
      }
      local_14 = (char *)0x0;
      local_24 = *(char **)((int)local_34 + 4);
      piVar17 = *(int **)((int)local_34 + 8);
      if ((pRVar7->field_0x2ea & 2) == 0) {
        local_18 = &local_68->field_0x0 +
                   *(int *)((int)local_34 + 0x10) + *(int *)&pRVar7->field_0x324;
        local_8 = (int *)(*(int *)((int)local_34 + 0x14) + *(int *)&pRVar7->field_0x328);
      }
      else {
        local_18 = &local_c->field_0x0 + (*(int *)&pRVar7->field_0x3cc + 1) * iVar3;
        local_8 = (int *)((*(int *)&pRVar7->field_0x3d0 + 1) * local_20 + (int)local_10);
      }
      local_8 = (int *)((int)local_8 + (int)local_38);
      if (pRVar7->field_0x32c == '\x01') {
        if (*(int *)&pRVar7->field_0x31c == 1) {
          local_18 = local_18 + ((int)local_5c - *(int *)&pRVar7->field_0x37c * local_4c) / -2;
        }
        if (*(int *)&pRVar7->field_0x31c == 2) {
          local_18 = local_18 + (*(int *)&pRVar7->field_0x37c * local_4c - (int)local_5c);
        }
        local_18 = local_18 + *(int *)&pRVar7->field_0x344;
        local_8 = (int *)((int)local_8 + *(int *)&pRVar7->field_0x348);
      }
      if (local_88 != 0) {
        local_18 = local_18 + *(int *)&pRVar7->field_0x34c;
      }
      local_2c = local_8;
      if (local_94 != 0) {
        local_44 = 0;
        if ((int)local_8 < (int)local_50) {
          local_3c = (int *)((int)local_8 - local_64);
          local_44 = ftol();
          if (local_44 < 0) {
            local_44 = 0;
          }
          if (0x80 < local_44) {
            local_44 = 0x80;
          }
          local_44 = 0x80 - local_44;
        }
        else if ((int)local_84 < (int)((int)local_8 + local_58)) {
          local_3c = (int *)((int)local_8 + (local_58 - (int)local_84));
          local_44 = ftol();
          if (local_44 < 0) {
            local_44 = 0;
          }
          if (0x80 < local_44) {
            local_44 = 0x80;
          }
        }
        if ((*(uint *)&pRVar7->field_0x1e6 & 0xffff) == 1) {
          local_44 = local_44 + *(int *)&pRVar7->field_0x1ea;
          if (local_44 < 0) {
            local_44 = 0;
          }
          if (0x80 < local_44) {
            local_44 = 0x80;
          }
        }
      }
      if (local_90 == 0) {
        local_44 = *(int *)&pRVar7->field_0x1ea;
      }
      *(undefined4 *)&pRVar7->field_0x380 = 0;
      uVar10 = *(undefined4 *)((int)local_34 + 8);
      *(int *)&pRVar7->field_0x3c4 = local_60;
      *(undefined4 *)&pRVar7->field_0x388 = uVar10;
      *(int *)&pRVar7->field_0x3c8 = local_6c;
      *(char **)&pRVar7->field_0x3b8 = local_18;
      *(int *)&pRVar7->field_0x3c0 = local_44;
      *(int **)&pRVar7->field_0x3bc = local_8;
      if ((local_70 != 0) && ((local_78 & 0x4000) != 0)) {
        (**(code **)(*(int *)&pRVar7->field_0x8 + 0x360))(pRVar7);
      }
      if ((local_a4 - local_58 < (int)local_8) && ((int)local_8 < (int)local_9c)) break;
      local_38 = (int *)((int)local_38 + local_58);
      local_34 = *(RUNDATA **)local_34;
    }
    pcVar16 = *(char **)&pRVar7->field_0x2f0;
    if (pRVar7->field_0x32c == '\0') {
      local_28 = pcVar16;
      if (local_70 == 0) {
        if (0 < (int)piVar17) {
          local_2c = piVar17;
          do {
            if ((local_7c == 0) || (*local_24 != '\t')) {
              Ordinal_343(local_30,local_18,local_8,
                          *(int *)(local_28 + (uint)(byte)(*local_24 - (char)local_74) * 0x10) +
                          local_60,*(int *)((int)(local_28 +
                                                 (uint)(byte)(*local_24 - (char)local_74) * 0x10) +
                                           4) + local_6c,iVar3,local_20,local_48,local_40);
              local_18 = local_18 + local_4c;
              local_14 = local_14 + 1;
            }
            else {
              local_54 = (int *)0x0;
              piVar17 = (int *)(local_28 + (uint)(byte)(0x20 - (char)local_74) * 0x10);
              piVar15 = (int *)(*(int *)&pRVar7->field_0x2bc -
                               (int)local_14 % *(int *)&pRVar7->field_0x2bc);
              if (0 < (int)piVar15) {
                local_54 = piVar15;
                local_3c = piVar15;
                do {
                  Ordinal_343(local_30,local_18,local_8,*piVar17 + local_60,piVar17[1] + local_6c,
                              iVar3,local_20,local_48,local_40);
                  local_18 = local_18 + local_4c;
                  local_3c = (int *)((int)local_3c + -1);
                } while (local_3c != (int *)0x0);
              }
              local_14 = local_14 + (int)local_54;
            }
            local_24 = local_24 + 1;
            local_2c = (int *)((int)local_2c + -1);
          } while (local_2c != (int *)0x0);
          local_2c = (int *)0x0;
        }
      }
      else if (0 < (int)piVar17) {
        local_3c = piVar17;
        do {
          if ((local_7c == 0) || (*local_24 != '\t')) {
            cVar2 = *local_24;
            *(undefined4 *)&pRVar7->field_0x390 = *(undefined4 *)&pRVar7->field_0x3b8;
            bVar13 = cVar2 - (char)local_74;
            *(undefined4 *)&pRVar7->field_0x394 = *(undefined4 *)&pRVar7->field_0x3bc;
            pcVar16 = local_28 + (uint)bVar13 * 0x10;
            *(undefined4 *)&pRVar7->field_0x3a4 = *(undefined4 *)&pRVar7->field_0x3c4;
            *(undefined4 *)&pRVar7->field_0x3a8 = *(undefined4 *)&pRVar7->field_0x3c8;
            cVar2 = pcVar16[1];
            cVar5 = pcVar16[2];
            cVar6 = pcVar16[3];
            pRVar7->field_0x398 = pcVar16[0];
            pRVar7->field_0x399 = cVar2;
            pRVar7->field_0x39a = cVar5;
            pRVar7->field_0x39b = cVar6;
            cVar2 = pcVar16[5];
            cVar5 = pcVar16[6];
            cVar6 = pcVar16[7];
            pRVar7->field_0x39c = pcVar16[4];
            pRVar7->field_0x39d = cVar2;
            pRVar7->field_0x39e = cVar5;
            pRVar7->field_0x39f = cVar6;
            *(int *)&pRVar7->field_0x3b4 = local_20;
            *(undefined4 *)&pRVar7->field_0x3a0 = *(undefined4 *)&pRVar7->field_0x3c0;
            *(int *)&pRVar7->field_0x3b0 = iVar3;
            pRVar7->field_0x3ac = bVar13;
            (**(code **)(*(int *)&pRVar7->field_0x8 + 0x360))(pRVar7);
            if (pRVar7->field_0x3ac != bVar13) {
              pcVar16 = local_28 + (uint)(byte)pRVar7->field_0x3ac * 0x10;
              cVar2 = pcVar16[1];
              cVar5 = pcVar16[2];
              cVar6 = pcVar16[3];
              pRVar7->field_0x398 = pcVar16[0];
              pRVar7->field_0x399 = cVar2;
              pRVar7->field_0x39a = cVar5;
              pRVar7->field_0x39b = cVar6;
              cVar2 = pcVar16[5];
              cVar5 = pcVar16[6];
              cVar6 = pcVar16[7];
              pRVar7->field_0x39c = pcVar16[4];
              pRVar7->field_0x39d = cVar2;
              pRVar7->field_0x39e = cVar5;
              pRVar7->field_0x39f = cVar6;
            }
            iVar14 = *(int *)&pRVar7->field_0x3a0;
            if (iVar14 < 0) {
              iVar14 = 0;
            }
            *(int *)&pRVar7->field_0x3a0 = iVar14;
            if (0x80 < iVar14) {
              iVar14 = 0x80;
            }
            *(int *)&pRVar7->field_0x3a0 = iVar14;
            if (iVar14 < 1) {
              uVar12 = local_40;
            }
            else {
              uVar12 = 1;
            }
            Ordinal_343(local_30,*(undefined4 *)&pRVar7->field_0x390,
                        *(undefined4 *)&pRVar7->field_0x394,
                        *(int *)&pRVar7->field_0x398 + *(int *)&pRVar7->field_0x3a4,
                        *(int *)&pRVar7->field_0x39c + *(int *)&pRVar7->field_0x3a8,
                        *(undefined4 *)&pRVar7->field_0x3b0,*(undefined4 *)&pRVar7->field_0x3b4,
                        local_48,uVar12,iVar14,0);
            local_18 = local_18 + *(int *)&pRVar7->field_0x3b0;
            *(int *)&pRVar7->field_0x3b8 = *(int *)&pRVar7->field_0x3b8 + local_4c;
            local_14 = local_14 + 1;
          }
          else {
            local_54 = (int *)0x0;
            piVar17 = (int *)(local_28 + (uint)(byte)(0x20 - (char)local_74) * 0x10);
            piVar15 = (int *)(*(int *)&pRVar7->field_0x2bc -
                             (int)local_14 % *(int *)&pRVar7->field_0x2bc);
            if (0 < (int)piVar15) {
              local_54 = piVar15;
              local_2c = piVar15;
              do {
                Ordinal_343(local_30,local_18,local_8,*piVar17 + local_60,piVar17[1] + local_6c,
                            iVar3,local_20,local_48,local_40);
                local_18 = local_18 + local_4c;
                *(int *)&pRVar7->field_0x3b8 = *(int *)&pRVar7->field_0x3b8 + local_4c;
                local_2c = (int *)((int)local_2c + -1);
              } while (local_2c != (int *)0x0);
            }
            local_14 = local_14 + (int)local_54;
          }
          local_24 = local_24 + 1;
          *(int *)&pRVar7->field_0x380 = *(int *)&pRVar7->field_0x380 + 1;
          local_3c = (int *)((int)local_3c + -1);
        } while (local_3c != (int *)0x0);
        local_3c = (int *)0x0;
      }
    }
    else {
      local_98 = pcVar16;
      if (0 < (int)piVar17) {
        local_28 = (char *)0x0;
        local_54 = piVar17;
        do {
          local_8 = local_2c;
          cVar2 = pRVar7->field_0x32c;
          if (cVar2 == '\x02') {
            sin((double)(int)(local_28 + *(int *)&pRVar7->field_0x34c) /
                (double)*(int *)&pRVar7->field_0x33c);
LAB_1000453a:
            iVar14 = ftol();
            local_8 = (int *)(iVar14 + (int)local_2c);
          }
          else {
            if (cVar2 == '\x03') {
              sin((double)(int)(local_28 + *(int *)&pRVar7->field_0x34c) /
                  (double)*(int *)&pRVar7->field_0x340);
              goto LAB_1000453a;
            }
            if (cVar2 == '\x04') {
              cos((double)(int)(local_28 + *(int *)&pRVar7->field_0x34c) /
                  (double)*(int *)&pRVar7->field_0x340);
              goto LAB_1000453a;
            }
            if (cVar2 == '\x05') {
              tan((double)(int)(local_28 + *(int *)&pRVar7->field_0x34c) /
                  (double)*(int *)&pRVar7->field_0x340);
              goto LAB_1000453a;
            }
          }
          local_3c = (int *)(local_98 + (uint)(byte)(*local_24 - (char)local_74) * 0x10);
          if ((local_7c == 0) || (*local_24 != '\t')) {
            Ordinal_343(local_30,local_18,local_8,*local_3c + local_60,local_3c[1] + local_6c,iVar3,
                        local_20,local_48,local_40);
            local_18 = local_18 + local_4c;
            *(int *)&pRVar7->field_0x3b8 = *(int *)&pRVar7->field_0x3b8 + local_4c;
            local_14 = local_14 + 1;
          }
          else {
            rd = (RUNDATA *)0x0;
            if (0 < *(int *)&pRVar7->field_0x2bc - (int)local_14 % *(int *)&pRVar7->field_0x2bc) {
              do {
                Ordinal_343(local_30,local_18,local_8,*local_3c + local_60,local_3c[1] + local_6c,
                            iVar3,local_20,local_48,local_40);
                local_18 = local_18 + local_4c;
                rd = (RUNDATA *)&rd->field_0x1;
              } while ((int)rd < *(int *)&pRVar7->field_0x2bc -
                                 (int)local_14 % *(int *)&pRVar7->field_0x2bc);
            }
            local_14 = local_14 + (int)rd;
          }
          local_24 = local_24 + 1;
          local_28 = local_28 + local_4c;
          local_54 = (int *)((int)local_54 + -1);
        } while (local_54 != (int *)0x0);
      }
    }
    local_34 = *(RUNDATA **)local_34;
    local_38 = (int *)((int)local_38 + local_58);
    *(int *)&pRVar7->field_0x384 = *(int *)&pRVar7->field_0x384 + 1;
    *(int *)&pRVar7->field_0x3bc = *(int *)&pRVar7->field_0x3bc + local_58;
    if ((local_70 != 0) && ((local_78 & 0x8000) != 0)) {
      (**(code **)(*(int *)&pRVar7->field_0x8 + 0x360))(pRVar7);
    }
  } while( true );
}


// PauseRunObject @ 100046ee

short PauseRunObject(RUNDATA *rd)

{
                    /* 0x46ee  57  PauseRunObject
                       0x46ee  58  ContinueRunObject */
  return 0;
}


// strcpy @ 100046f4

char * __cdecl strcpy(char *_Dest,char *_Source)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100046f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strcpy(_Dest,_Source);
  return pcVar1;
}


// operator_new @ 100046fa

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100046fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = operator_new(param_1);
  return pvVar1;
}


// strlen @ 10004700

size_t __cdecl strlen(char *_Str)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = strlen(_Str);
  return sVar1;
}


// operator_delete @ 10004706

void __cdecl operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10004706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(param_1);
  return;
}


// memset @ 1000470c

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000470c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}


// strcat @ 10004712

char * __cdecl strcat(char *_Dest,char *_Source)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004712. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strcat(_Dest,_Source);
  return pcVar1;
}


// sin @ 10004718

double __cdecl sin(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = sin(_X);
  return dVar1;
}


// cos @ 1000471e

double __cdecl cos(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000471e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = cos(_X);
  return dVar1;
}


// tan @ 10004724

double __cdecl tan(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = tan(_X);
  return dVar1;
}


// ftol @ 10004730

void __cdecl ftol(void)

{
                    /* WARNING: Could not recover jumptable at 0x10004730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ftol();
  return;
}


// FUN_10004736 @ 10004736

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004736(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *_Memory;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    if (0 < DAT_10006c88) {
      DAT_10006c88 = DAT_10006c88 + -1;
      goto LAB_1000474c;
    }
LAB_10004774:
    uVar1 = 0;
  }
  else {
LAB_1000474c:
    _DAT_10006c8c = *(undefined4 *)_adjust_fdiv_exref;
    if (param_2 == 1) {
      DAT_10006c94 = malloc(0x80);
      if (DAT_10006c94 == (undefined4 *)0x0) goto LAB_10004774;
      *DAT_10006c94 = 0;
      DAT_10006c90 = DAT_10006c94;
      initterm(&DAT_10006000,&DAT_10006004);
      DAT_10006c88 = DAT_10006c88 + 1;
    }
    else if ((param_2 == 0) && (DAT_10006c94 != (undefined4 *)0x0)) {
      _Memory = DAT_10006c94;
      puVar2 = DAT_10006c90;
      while (puVar2 = puVar2 + -1, _Memory <= puVar2) {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          _Memory = DAT_10006c94;
        }
      }
      free(_Memory);
      DAT_10006c94 = (undefined4 *)0x0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


// entry @ 100047e1

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = DAT_10006c88;
  }
  else {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_10004829;
    if ((DAT_10006c98 != (code *)0x0) &&
       (iVar2 = (*DAT_10006c98)(param_1,param_2,param_3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_10004736(param_1,param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_10004829:
  iVar2 = FUN_10001000(param_1,param_2);
  if (param_2 == 1) {
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_10004736(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar3 = FUN_10004736(param_1,param_2);
    param_2 = iVar2;
    if (iVar3 == 0) {
      param_2 = 0;
    }
    iVar2 = param_2;
    if ((param_2 != 0) && (DAT_10006c98 != (code *)0x0)) {
      iVar2 = (*DAT_10006c98)(param_1,iVar1,param_3);
    }
  }
  param_2 = iVar2;
  return param_2;
}


// initterm @ 1000487e

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000487e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}


