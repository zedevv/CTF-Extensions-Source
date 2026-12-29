// FUN_12001f76 @ 12001f76

void __cdecl FUN_12001f76(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  DWORD dwStyle;
  int iVar7;
  HMONITOR hMonitor;
  int iVar8;
  int iVar9;
  int iVar10;
  BOOL BVar11;
  int local_7c;
  int local_6c;
  int local_64;
  tagMONITORINFO local_60;
  tagRECT local_38;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  puVar1 = *(undefined4 **)(param_1 + 8);
  iVar7 = puVar1[6];
  piVar2 = (int *)puVar1[7];
  if (((iVar7 == 0) || (piVar2 == (int *)0x0)) || ((*(byte *)(iVar7 + 0x14) & 0x10) != 0))
  goto LAB_120023d6;
  GetClientRect((HWND)puVar1[3],&local_28);
  iVar3 = local_28.right - local_28.left;
  iVar4 = local_28.bottom - local_28.top;
  iVar10 = param_2;
  if (((param_2 != -1) && (param_4 == 0)) && (*piVar2 < param_2)) {
    iVar10 = *piVar2;
  }
  iVar8 = param_3;
  if (((param_3 != -1) && (param_4 == 0)) && (piVar2[1] < param_3)) {
    iVar8 = piVar2[1];
  }
  local_64 = puVar1[100];
  local_6c = puVar1[0x65];
  if (param_2 != -1) {
    iVar9 = puVar1[0x2a];
    if ((param_4 != 0) && (*piVar2 == piVar2[0xf])) {
      iVar9 = iVar10;
    }
    if (iVar9 < local_64 + iVar10) {
      local_64 = iVar9 - iVar10;
      if (local_64 < 0) {
        local_64 = 0;
        iVar10 = iVar9;
      }
    }
  }
  if (param_3 != -1) {
    iVar9 = puVar1[0x2b];
    if ((param_4 != 0) && (piVar2[1] == piVar2[0x10])) {
      iVar9 = iVar8;
    }
    if (iVar9 < local_6c + iVar8) {
      local_6c = iVar9 - iVar8;
      if (local_6c < 0) {
        local_6c = 0;
        iVar8 = iVar9;
      }
    }
  }
  iVar9 = iVar3;
  if (iVar10 != -1) {
    iVar9 = iVar10;
  }
  iVar10 = iVar4;
  if (iVar8 != -1) {
    iVar10 = iVar8;
  }
  if (iVar9 == iVar3) {
    if (iVar10 == iVar4) goto LAB_120023d6;
  }
  else {
    piVar2[0x256] = iVar9;
    puVar1[0x67] = iVar9;
    puVar1[100] = local_64;
    if ((param_4 != 0) && (iVar8 = *piVar2, *piVar2 = iVar9, iVar8 == piVar2[0xf])) {
      puVar1[0x2a] = iVar9;
      piVar2[0xf] = iVar9;
    }
  }
  if (iVar10 != iVar4) {
    piVar2[599] = iVar10;
    puVar1[0x68] = iVar10;
    puVar1[0x65] = local_6c;
    if ((param_4 != 0) && (iVar8 = piVar2[1], piVar2[1] = iVar10, iVar8 == piVar2[0x10])) {
      puVar1[0x2b] = iVar10;
      piVar2[0x10] = iVar10;
    }
  }
  if ((piVar2[3] & 0x800U) == 0) {
    iVar8 = piVar2[6];
    local_6c = iVar8;
    if (iVar8 == 0) {
      local_6c = *(int *)(iVar7 + 0x1cc);
    }
    Ordinal_63(*puVar1,0);
    iVar5 = Ordinal_173();
    Ordinal_372(iVar9,iVar10,local_6c);
    iVar6 = Ordinal_610();
    if (iVar6 != 0) {
      piVar2[6] = iVar5;
      Ordinal_982(*(undefined4 *)(iVar7 + 0x3f4),iVar7);
      if (iVar8 == 0) {
        iVar6 = *(int *)(iVar7 + 0x23c);
        if (iVar6 != 0) goto LAB_12002199;
      }
      else {
        Ordinal_1000();
        iVar6 = iVar8;
LAB_12002199:
        Ordinal_361(iVar6);
      }
      iVar6 = Ordinal_493();
      if ((iVar6 != 7) && (Ordinal_445(piVar2[2]), iVar8 != 0)) {
        Ordinal_342(iVar5);
      }
      Ordinal_32(*puVar1,iVar5);
      iVar6 = Ordinal_493();
      if (iVar6 == 7) {
        Ordinal_341(1,piVar2[2]);
        if (iVar8 != 0) {
          Ordinal_342(iVar5);
        }
        Ordinal_417();
      }
      if (iVar8 != 0) {
        Ordinal_174(iVar8);
      }
    }
    Ordinal_63(*puVar1,1);
  }
  if (*(int *)(param_1 + 0x16c) == 0) {
    GetWindowRect((HWND)puVar1[3],&local_38);
    ScreenToClient((HWND)puVar1[4],(LPPOINT)&local_38);
    if ((*(byte *)(iVar7 + 0x16) & 0x80) == 0) {
      GetClientRect((HWND)puVar1[4],&local_18);
      iVar7 = GetSystemMetrics(0);
      local_7c = GetSystemMetrics(1);
      if ((puVar1[4] != 0) &&
         (hMonitor = MonitorFromWindow((HWND)puVar1[4],2), hMonitor != (HMONITOR)0x0)) {
        local_60.cbSize = 0x28;
        BVar11 = GetMonitorInfoW(hMonitor,&local_60);
        if (BVar11 != 0) {
          iVar7 = local_60.rcMonitor.right - local_60.rcMonitor.left;
          local_7c = local_60.rcMonitor.bottom - local_60.rcMonitor.top;
        }
      }
      if (local_18.right - local_18.left < iVar7) {
        iVar7 = local_18.right - local_18.left;
      }
      iVar3 = (iVar7 - iVar9) / 2;
      if (local_18.bottom - local_18.top < local_7c) {
        local_7c = local_18.bottom - local_18.top;
      }
      iVar7 = (local_7c - iVar10) / 2;
      local_38.left = iVar3;
      local_38.top = iVar7;
    }
    else {
      iVar7 = 0;
      iVar3 = 0;
    }
    SetWindowPos((HWND)puVar1[3],(HWND)0x0,iVar3,iVar7,iVar9,iVar10,4);
    InvalidateRect((HWND)puVar1[3],(RECT *)0x0,1);
  }
  else {
    BVar11 = 0;
    local_18.top = 0;
    local_18.left = 0;
    local_18.right = iVar9;
    local_18.bottom = iVar10;
    dwStyle = GetWindowLongW((HWND)puVar1[3],-0x10);
    AdjustWindowRect(&local_18,dwStyle,BVar11);
    if (iVar9 != iVar3) {
      *(LONG *)(param_1 + 0x60) = local_18.right - local_18.left;
      *(undefined4 *)(param_1 + 0x178) = 1;
    }
    if (iVar10 != iVar4) {
      *(LONG *)(param_1 + 100) = local_18.bottom - local_18.top;
      *(undefined4 *)(param_1 + 0x17c) = 1;
    }
    (**(code **)(*(int *)(param_1 + 8) + 0x38c))(param_1,0,0);
  }
  if (piVar2[600] != 0) {
    Ordinal_103(*puVar1);
    if ((*(byte *)(piVar2 + 3) & 0x20) == 0) {
      Ordinal_101(*puVar1,0x40,0x10,piVar2[600]);
    }
    else {
      Ordinal_102(*puVar1,0xffffffc0,0xfffffff0,*piVar2 + 0x40,piVar2[1] + 0x10);
    }
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x380))(param_1,0,0);
LAB_120023d6:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// FUN_120023e5 @ 120023e5

void __cdecl FUN_120023e5(int param_1)

{
  BOOL BVar1;
  int X;
  int iVar2;
  HWND hWndTo;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (((*(HWND *)(param_1 + 0x168) != (HWND)0x0) &&
      (BVar1 = IsZoomed(*(HWND *)(param_1 + 0x168)), BVar1 == 0)) &&
     (BVar1 = IsIconic(*(HWND *)(param_1 + 0x168)), BVar1 == 0)) {
    hWndTo = (HWND)0x0;
    GetWindowRect(*(HWND *)(param_1 + 0x168),&local_18);
    if ((*(int *)(param_1 + 0x16c) == 0) || (*(int *)(param_1 + 0x170) != 0)) {
      if (*(int *)(param_1 + 0x180) == 0) {
        *(LONG *)(param_1 + 0x4c) = local_18.left;
        X = local_18.left;
      }
      else {
        X = *(int *)(param_1 + 0x4c);
      }
      if (*(int *)(param_1 + 0x184) == 0) {
        *(LONG *)(param_1 + 0x54) = local_18.top;
        iVar2 = local_18.top;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x54);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      hWndTo = GetParent(*(HWND *)(param_1 + 0x168));
      MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)&local_18,2);
      if (*(int *)(param_1 + 0x180) == 0) {
        *(int *)(param_1 + 0x4c) = *(int *)(iVar2 + 0xb0) + local_18.left;
        X = local_18.left;
      }
      else {
        X = *(int *)(param_1 + 0x4c) - *(int *)(iVar2 + 0xb0);
      }
      if (*(int *)(param_1 + 0x184) == 0) {
        *(int *)(param_1 + 0x54) = *(int *)(iVar2 + 0xb4) + local_18.top;
        iVar2 = local_18.top;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x54) - *(int *)(iVar2 + 0xb4);
      }
    }
    if (((local_18.left != X) || (local_18.top != iVar2)) &&
       (SetWindowPos(*(HWND *)(param_1 + 0x168),(HWND)0x0,X,iVar2,0,0,5), hWndTo != (HWND)0x0)) {
      InvalidateRect(hWndTo,&local_18,1);
    }
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// FUN_12002539 @ 12002539

void __cdecl FUN_12002539(int param_1)

{
  BOOL BVar1;
  int cy;
  int X;
  int iVar2;
  HWND local_20;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (((*(HWND *)(param_1 + 0x168) != (HWND)0x0) &&
      (BVar1 = IsZoomed(*(HWND *)(param_1 + 0x168)), BVar1 == 0)) &&
     (BVar1 = IsIconic(*(HWND *)(param_1 + 0x168)), BVar1 == 0)) {
    local_20 = (HWND)0x0;
    GetWindowRect(*(HWND *)(param_1 + 0x168),&local_18);
    if ((*(int *)(param_1 + 0x16c) == 0) || (*(int *)(param_1 + 0x170) != 0)) {
      if (*(int *)(param_1 + 0x180) == 0) {
        *(LONG *)(param_1 + 0x4c) = local_18.left;
        X = local_18.left;
      }
      else {
        X = *(int *)(param_1 + 0x4c);
      }
      if (*(int *)(param_1 + 0x184) == 0) {
        *(LONG *)(param_1 + 0x54) = local_18.top;
        iVar2 = local_18.top;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x54);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      local_20 = GetParent(*(HWND *)(param_1 + 0x168));
      MapWindowPoints((HWND)0x0,local_20,(LPPOINT)&local_18,2);
      if (*(int *)(param_1 + 0x180) == 0) {
        *(int *)(param_1 + 0x4c) = *(int *)(iVar2 + 0xb0) + local_18.left;
        X = local_18.left;
      }
      else {
        X = *(int *)(param_1 + 0x4c) - *(int *)(iVar2 + 0xb0);
      }
      if (*(int *)(param_1 + 0x184) == 0) {
        *(int *)(param_1 + 0x54) = *(int *)(iVar2 + 0xb4) + local_18.top;
        iVar2 = local_18.top;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x54) - *(int *)(iVar2 + 0xb4);
      }
    }
    if (((local_18.left != X) || (local_18.top != iVar2)) ||
       ((local_18.right - local_18.left != *(int *)(param_1 + 0x60) ||
        (local_18.bottom - local_18.top != *(int *)(param_1 + 100))))) {
      if (*(int *)(param_1 + 0x178) == 0) {
        *(int *)(param_1 + 0x60) = (int)(short)((short)local_18.right - (short)local_18.left);
      }
      if (*(int *)(param_1 + 0x17c) == 0) {
        cy = (int)(short)((short)local_18.bottom - (short)local_18.top);
        *(int *)(param_1 + 100) = cy;
      }
      else {
        cy = *(int *)(param_1 + 100);
      }
      SetWindowPos(*(HWND *)(param_1 + 0x168),(HWND)0x0,X,iVar2,*(int *)(param_1 + 0x60),cy,4);
      if (local_20 != (HWND)0x0) {
        InvalidateRect(local_20,&local_18,1);
      }
    }
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0;
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


