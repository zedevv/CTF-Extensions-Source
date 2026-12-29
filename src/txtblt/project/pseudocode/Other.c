// FUN_10001000 @ 10001000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001000(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    _DAT_10006c80 = param_1;
  }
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


