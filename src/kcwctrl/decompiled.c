// Exp10 @ 12001000

int Exp10(RUNDATA *rd,int param1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)&rd->field_0x8 + 0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x70);
  }
  return iVar1;
}


// Exp11 @ 1200101b

int Exp11(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (*(int *)&rd->field_0x16c == 0) {
    iVar1 = *(int *)&rd->field_0x8;
    GetWindowRect(*(HWND *)(iVar1 + 0xc),&local_18);
    ScreenToClient(*(HWND *)(iVar1 + 0x10),(LPPOINT)&local_18);
  }
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp12 @ 1200106b

int Exp12(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (*(int *)&rd->field_0x16c == 0) {
    iVar1 = *(int *)&rd->field_0x8;
    GetWindowRect(*(HWND *)(iVar1 + 0xc),&local_18);
    ScreenToClient(*(HWND *)(iVar1 + 0x10),(LPPOINT)&local_18);
  }
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp13 @ 120010bb

int Exp13(RUNDATA *rd,int param1)

{
  HWND hWnd;
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  hWnd = *(HWND *)(*(int *)&rd->field_0x8 + 0xc);
  if (*(int *)&rd->field_0x16c == 0) {
    GetWindowRect(hWnd,&local_18);
  }
  else {
    GetClientRect(hWnd,&local_18);
  }
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp14 @ 12001104

int Exp14(RUNDATA *rd,int param1)

{
  HWND hWnd;
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  hWnd = *(HWND *)(*(int *)&rd->field_0x8 + 0xc);
  if (*(int *)&rd->field_0x16c == 0) {
    GetWindowRect(hWnd,&local_18);
  }
  else {
    GetClientRect(hWnd,&local_18);
  }
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Cnd0 @ 1200114d

int Cnd0(RUNDATA *rd,int param1,int param2)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(*(HWND *)&rd->field_0x168);
  return BVar1;
}


// Cnd1 @ 12001163

int Cnd1(RUNDATA *rd,int param1,int param2)

{
  BOOL BVar1;
  
  BVar1 = IsZoomed(*(HWND *)&rd->field_0x168);
  return BVar1;
}


// Cnd2 @ 12001179

int Cnd2(RUNDATA *rd,int param1,int param2)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)&rd->field_0x168);
  return BVar1;
}


// Cnd3 @ 1200118f

int Cnd3(RUNDATA *rd,int param1,int param2)

{
  HWND pHVar1;
  
  pHVar1 = GetActiveWindow();
  return (uint)(pHVar1 != (HWND)0x0);
}


// Cnd4 @ 120011a6

int Cnd4(RUNDATA *rd,int param1,int param2)

{
  int iVar1;
  HWND hWnd;
  
  iVar1 = *(int *)&rd->field_0x8;
  if (*(int *)&rd->field_0x1a0 != *(int *)(iVar1 + 0xd0)) {
    hWnd = GetFocus();
    *(undefined4 *)&rd->field_0x1a4 = 0;
    *(undefined4 *)&rd->field_0x1a0 = *(undefined4 *)(iVar1 + 0xd0);
    for (; hWnd != (HWND)0x0; hWnd = GetParent(hWnd)) {
      if (hWnd == *(HWND *)&rd->field_0x168) {
        *(undefined4 *)&rd->field_0x1a4 = 1;
        break;
      }
    }
  }
  return *(int *)&rd->field_0x1a4;
}


// Cnd5 @ 12001205

int Cnd5(RUNDATA *rd,int param1,int param2)

{
  int iVar1;
  
  if (*(int *)&rd->field_0x16c == 0) {
    iVar1 = *(int *)&rd->field_0x18c;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


// Act0 @ 12001222

short Act0(RUNDATA *rd,int param1,int param2)

{
  HWND hWndTo;
  int iVar1;
  int in_ECX;
  tagPOINT local_c;
  
  if ((*(int *)&rd->field_0x16c == 0) || (*(int *)&rd->field_0x170 != 0)) {
    iVar1 = (int)(short)param1;
    local_c.x = in_ECX;
    local_c.y = in_ECX;
  }
  else {
    iVar1 = *(int *)&rd->field_0x8;
    local_c.x = param1;
    local_c.y = 0;
    hWndTo = GetParent(*(HWND *)&rd->field_0x168);
    MapWindowPoints((HWND)0x0,hWndTo,&local_c,1);
    iVar1 = *(int *)(iVar1 + 0xb0) + local_c.x;
  }
  *(int *)&rd->field_0x4c = iVar1;
  *(undefined4 *)&rd->field_0x180 = 1;
  (**(code **)(*(int *)&rd->field_0x8 + 0x38c))(rd,0,0);
  return 0;
}


// Act1 @ 12001296

short Act1(RUNDATA *rd,int param1,int param2)

{
  HWND hWndTo;
  int iVar1;
  int in_ECX;
  tagPOINT local_c;
  
  if ((*(int *)&rd->field_0x16c == 0) || (*(int *)&rd->field_0x170 != 0)) {
    iVar1 = (int)(short)param1;
    local_c.x = in_ECX;
    local_c.y = in_ECX;
  }
  else {
    iVar1 = *(int *)&rd->field_0x8;
    local_c.x = 0;
    local_c.y = param1;
    hWndTo = GetParent(*(HWND *)&rd->field_0x168);
    MapWindowPoints((HWND)0x0,hWndTo,&local_c,1);
    iVar1 = *(int *)(iVar1 + 0xb4) + local_c.y;
  }
  *(int *)&rd->field_0x54 = iVar1;
  *(undefined4 *)&rd->field_0x184 = 1;
  (**(code **)(*(int *)&rd->field_0x8 + 0x38c))(rd,0,0);
  return 0;
}


// Act17 @ 1200130a

short Act17(RUNDATA *rd,int param1,int param2)

{
  HWND hWndTo;
  int iVar1;
  int in_ECX;
  tagPOINT local_c;
  
  if ((*(int *)&rd->field_0x16c == 0) || (*(int *)&rd->field_0x170 != 0)) {
    *(int *)&rd->field_0x4c = (int)(short)param1;
    iVar1 = (int)(short)param2;
    local_c.x = in_ECX;
    local_c.y = in_ECX;
  }
  else {
    iVar1 = *(int *)&rd->field_0x8;
    local_c.x = param1;
    local_c.y = param2;
    hWndTo = GetParent(*(HWND *)&rd->field_0x168);
    MapWindowPoints((HWND)0x0,hWndTo,&local_c,1);
    *(int *)&rd->field_0x4c = *(int *)(iVar1 + 0xb0) + local_c.x;
    iVar1 = *(int *)(iVar1 + 0xb4) + local_c.y;
  }
  *(int *)&rd->field_0x54 = iVar1;
  *(undefined4 *)&rd->field_0x180 = 1;
  *(undefined4 *)&rd->field_0x184 = 1;
  FUN_120023e5((int)rd);
  return 0;
}


// Act18 @ 12001398

short Act18(RUNDATA *rd,int param1,int param2)

{
  if (param1 != 0) {
    SetWindowTextW(*(HWND *)&rd->field_0x168,(LPCWSTR)param1);
  }
  return 0;
}


// Act19 @ 120013b9

short Act19(RUNDATA *rd,int param1,int param2)

{
  HWND pHVar1;
  
  pHVar1 = GetFocus();
  *(HWND *)&rd->field_0x188 = pHVar1;
  return 0;
}


// Act20 @ 120013d1

short Act20(RUNDATA *rd,int param1,int param2)

{
  BOOL BVar1;
  
  if (*(HWND *)&rd->field_0x188 != (HWND)0x0) {
    BVar1 = IsWindow(*(HWND *)&rd->field_0x188);
    if (BVar1 != 0) {
      SetFocus(*(HWND *)&rd->field_0x188);
    }
  }
  return 0;
}


// Act3 @ 12001400

short Act3(RUNDATA *rd,int param1,int param2)

{
  *(int *)&rd->field_0x60 = (int)(short)param1;
  *(undefined4 *)&rd->field_0x178 = 1;
  (**(code **)(*(int *)&rd->field_0x8 + 0x38c))(rd,0,0);
  return 0;
}


// Act30 @ 1200142b

short Act30(RUNDATA *rd,int param1,int param2)

{
  if (*(int *)&rd->field_0x16c == 0) {
    *(int *)&rd->field_0x190 = param1;
  }
  return 0;
}


// Act31 @ 12001449

short Act31(RUNDATA *rd,int param1,int param2)

{
  if (*(int *)&rd->field_0x16c == 0) {
    *(int *)&rd->field_0x194 = param1;
  }
  return 0;
}


// Act32 @ 12001467

short Act32(RUNDATA *rd,int param1,int param2)

{
  if (*(int *)&rd->field_0x16c == 0) {
    *(int *)&rd->field_0x198 = param1;
  }
  return 0;
}


// Act33 @ 12001485

short Act33(RUNDATA *rd,int param1,int param2)

{
  if (*(int *)&rd->field_0x16c == 0) {
    *(int *)&rd->field_0x19c = param1;
  }
  return 0;
}


// Act4 @ 120014a3

short Act4(RUNDATA *rd,int param1,int param2)

{
  *(int *)&rd->field_0x64 = (int)(short)param1;
  *(undefined4 *)&rd->field_0x17c = 1;
  (**(code **)(*(int *)&rd->field_0x8 + 0x38c))(rd,0,0);
  return 0;
}


// Act5 @ 120014ce

short Act5(RUNDATA *rd,int param1,int param2)

{
  if (*(int *)&rd->field_0x16c == 0) {
    SetWindowPos(*(HWND *)&rd->field_0x168,(HWND)0xffffffff,0,0,0,0,3);
  }
  SetWindowPos(*(HWND *)&rd->field_0x168,(HWND)0x0,0,0,0,0,3);
  if (*(int *)&rd->field_0x16c == 0) {
    SetWindowPos(*(HWND *)&rd->field_0x168,(HWND)0xfffffffe,0,0,0,0,3);
  }
  return 0;
}


// Act6 @ 12001527

short Act6(RUNDATA *rd,int param1,int param2)

{
  SetWindowPos(*(HWND *)&rd->field_0x168,(HWND)0x1,0,0,0,0,3);
  return 0;
}


// Act7 @ 12001549

short Act7(RUNDATA *rd,int param1,int param2)

{
  SetWindowPos(*(HWND *)&rd->field_0x168,(HWND)0xffffffff,0,0,0,0,3);
  return 0;
}


// Act8 @ 1200156b

short Act8(RUNDATA *rd,int param1,int param2)

{
  SetWindowPos(*(HWND *)&rd->field_0x168,(HWND)0xfffffffe,0,0,0,0,3);
  return 0;
}


// Act9 @ 1200158d

short Act9(RUNDATA *rd,int param1,int param2)

{
  ShowWindow(*(HWND *)&rd->field_0x168,5);
  return 0;
}


// Act10 @ 120015a7

short Act10(RUNDATA *rd,int param1,int param2)

{
  ShowWindow(*(HWND *)&rd->field_0x168,0);
  return 0;
}


// Act11 @ 120015c1

short Act11(RUNDATA *rd,int param1,int param2)

{
  int iVar1;
  BOOL BVar2;
  
  if ((*(int *)&rd->field_0x16c == 0) || (*(int *)&rd->field_0x174 != 0)) {
    if (*(int *)&rd->field_0x174 == 0) {
      iVar1 = *(int *)&rd->field_0x8;
      BVar2 = IsIconic(*(HWND *)&rd->field_0x168);
      if (((BVar2 == 0) && (iVar1 = *(int *)(iVar1 + 0x18), iVar1 != 0)) &&
         ((*(ushort *)(iVar1 + 0x16) & 0x2000) == 0)) {
        (**(code **)(*(int *)&rd->field_0x8 + 0x378))(rd,0,0);
      }
    }
    ShowWindow(*(HWND *)&rd->field_0x168,2);
  }
  return 0;
}


// Act13 @ 1200162c

short Act13(RUNDATA *rd,int param1,int param2)

{
  BOOL BVar1;
  HWND hWnd;
  
  if (*(int *)&rd->field_0x174 == 0) {
    ShowWindow(*(HWND *)&rd->field_0x168,1);
  }
  else {
    BVar1 = IsZoomed(*(HWND *)&rd->field_0x168);
    if ((BVar1 == 0) && (BVar1 = IsIconic(*(HWND *)&rd->field_0x168), BVar1 == 0)) {
      return 0;
    }
    hWnd = (HWND)Ordinal_19(*(undefined4 *)(*(int *)&rd->field_0x8 + 4));
    if (hWnd != (HWND)0x0) {
      SendMessageW(hWnd,0x223,*(WPARAM *)&rd->field_0x168,0);
    }
  }
  return 0;
}


// Act12 @ 12001693

short Act12(RUNDATA *rd,int param1,int param2)

{
  HWND hWnd;
  
  if ((*(int *)&rd->field_0x16c == 0) || (*(int *)&rd->field_0x174 != 0)) {
    if (*(int *)&rd->field_0x174 == 0) {
      ShowWindow(*(HWND *)&rd->field_0x168,3);
    }
    else {
      hWnd = (HWND)Ordinal_19(*(undefined4 *)(*(int *)&rd->field_0x8 + 4));
      if (hWnd != (HWND)0x0) {
        SendMessageW(hWnd,0x225,*(WPARAM *)&rd->field_0x168,0);
      }
    }
  }
  return 0;
}


// Act2 @ 120016f0

short Act2(RUNDATA *rd,int param1,int param2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  HMONITOR hMonitor;
  BOOL BVar6;
  HWND hWnd;
  int iVar7;
  int local_5c;
  int local_58;
  int local_54;
  tagMONITORINFO local_50;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  iVar7 = 0;
  local_5c = 0;
  iVar1 = *(int *)&rd->field_0x8;
  local_54 = GetSystemMetrics(0);
  local_58 = GetSystemMetrics(1);
  if ((*(int *)(iVar1 + 0x10) != 0) &&
     (hMonitor = MonitorFromWindow(*(HWND *)(iVar1 + 0x10),2), hMonitor != (HMONITOR)0x0)) {
    local_50.cbSize = 0x28;
    BVar6 = GetMonitorInfoW(hMonitor,&local_50);
    if (BVar6 != 0) {
      local_54 = local_50.rcMonitor.right - local_50.rcMonitor.left;
      local_58 = local_50.rcMonitor.bottom - local_50.rcMonitor.top;
    }
  }
  if ((*(int *)&rd->field_0x16c != 0) && (*(int *)&rd->field_0x170 == 0)) {
    hWnd = GetParent(*(HWND *)&rd->field_0x168);
    GetWindowRect(hWnd,&local_28);
    local_54 = local_28.right - local_28.left;
    iVar7 = *(int *)(iVar1 + 0xb0);
    local_5c = *(int *)(iVar1 + 0xb4);
    local_58 = local_28.bottom - local_28.top;
  }
  GetWindowRect(*(HWND *)&rd->field_0x168,&local_18);
  *(undefined4 *)&rd->field_0x180 = 1;
  *(undefined4 *)&rd->field_0x184 = 1;
  sVar3 = (short)iVar7;
  sVar5 = (short)local_18.left;
  sVar2 = (short)local_54;
  sVar4 = (short)local_18.right;
  switch(param1) {
  case 0:
    *(int *)&rd->field_0x4c = iVar7;
    goto LAB_120017e2;
  case 1:
    iVar7 = ((local_18.left - local_18.right) + local_54) / 2 + iVar7;
    break;
  case 2:
    iVar7 = (int)(short)((sVar3 - sVar4) + sVar2 + sVar5);
    break;
  case 3:
    *(int *)&rd->field_0x4c = iVar7;
    goto LAB_12001810;
  case 4:
    iVar7 = ((local_18.left - local_18.right) + local_54) / 2 + iVar7;
    goto LAB_12001832;
  case 5:
    iVar7 = (int)(short)((sVar3 - sVar4) + sVar2 + sVar5);
LAB_12001832:
    *(int *)&rd->field_0x4c = iVar7;
LAB_12001810:
    local_5c = ((local_18.top - local_18.bottom) + local_58) / 2 + local_5c;
LAB_12001877:
    *(int *)&rd->field_0x54 = local_5c;
    goto LAB_1200187a;
  case 6:
    *(int *)&rd->field_0x4c = iVar7;
    goto LAB_1200186b;
  case 7:
    iVar7 = ((local_18.left - local_18.right) + local_54) / 2 + iVar7;
    goto LAB_12001868;
  case 8:
    iVar7 = (int)(short)((sVar3 - sVar4) + sVar2 + sVar5);
LAB_12001868:
    *(int *)&rd->field_0x4c = iVar7;
LAB_1200186b:
    local_5c = (int)(short)(((short)local_5c - (short)local_18.bottom) + (short)local_58 +
                           (short)local_18.top);
    goto LAB_12001877;
  default:
    goto switchD_120017d8_default;
  }
  *(int *)&rd->field_0x4c = iVar7;
LAB_120017e2:
  *(int *)&rd->field_0x54 = local_5c;
LAB_1200187a:
  (**(code **)(*(int *)&rd->field_0x8 + 0x38c))(rd,0,0);
switchD_120017d8_default:
  sVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return sVar5;
}


// Act16 @ 120018c0

short Act16(RUNDATA *rd,int param1,int param2)

{
                    /* 0x18c0  14  CreateObject
                       0x18c0  60  GetConditionMenu
                       0x18c0  61  GetActionMenu
                       0x18c0  62  GetExpressionMenu */
  return 0;
}


// Act21 @ 120018c5

short Act21(RUNDATA *rd,int param1,int param2)

{
  HWND hWnd;
  
  hWnd = GetFocus();
  while( true ) {
    if (hWnd == (HWND)0x0) {
      SetFocus(*(HWND *)&rd->field_0x168);
      return 0;
    }
    if (hWnd == *(HWND *)&rd->field_0x168) break;
    hWnd = GetParent(hWnd);
  }
  return 0;
}


// Act22 @ 120018fa

short Act22(RUNDATA *rd,int param1,int param2)

{
  FlashWindow(*(HWND *)(*(int *)&rd->field_0x8 + 0x10),1);
  return 0;
}


// Act23 @ 12001914

short Act23(RUNDATA *rd,int param1,int param2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)&rd->field_0x8 + 0x18);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x70) = param1;
    if (*(HWND *)&rd->field_0x168 != (HWND)0x0) {
      InvalidateRect(*(HWND *)&rd->field_0x168,(RECT *)0x0,1);
    }
  }
  return 0;
}


// Act24 @ 12001945

short Act24(RUNDATA *rd,int param1,int param2)

{
  HWND hWndNewParent;
  
  if (*(int *)&rd->field_0x16c == 0) {
    hWndNewParent = FindWindowW(L"Progman",L"Program Manager");
    if ((hWndNewParent != (HWND)0x0) && (*(int *)&rd->field_0x18c == 0)) {
      *(undefined4 *)&rd->field_0x18c = 1;
      SetParent(*(HWND *)&rd->field_0x168,hWndNewParent);
    }
  }
  return 0;
}


// Act25 @ 12001990

short Act25(RUNDATA *rd,int param1,int param2)

{
  if ((*(int *)&rd->field_0x16c == 0) && (*(int *)&rd->field_0x18c != 0)) {
    *(undefined4 *)&rd->field_0x18c = 0;
    SetParent(*(HWND *)&rd->field_0x168,(HWND)0x0);
  }
  return 0;
}


// Act26 @ 120019c1

short Act26(RUNDATA *rd,int param1,int param2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (*(int *)&rd->field_0x16c == 0) {
    iVar2 = *(int *)&rd->field_0x8;
    iVar3 = *(int *)(iVar2 + 0x18);
    if ((*(byte *)(iVar3 + 0x14) & 0x10) == 0) {
      GetWindowRect(*(HWND *)(iVar2 + 0xc),&local_18);
      ScreenToClient(*(HWND *)(iVar2 + 0x10),(LPPOINT)&local_18);
      puVar1 = (ushort *)(iVar3 + 0x16);
      *puVar1 = *puVar1 | 0x80;
      SetWindowPos(*(HWND *)(iVar2 + 0xc),(HWND)0x0,param1,local_18.top,0,0,5);
    }
  }
  sVar4 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return sVar4;
}


// Act27 @ 12001a37

short Act27(RUNDATA *rd,int param1,int param2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (*(int *)&rd->field_0x16c == 0) {
    iVar2 = *(int *)&rd->field_0x8;
    iVar3 = *(int *)(iVar2 + 0x18);
    if ((*(byte *)(iVar3 + 0x14) & 0x10) == 0) {
      GetWindowRect(*(HWND *)(iVar2 + 0xc),&local_18);
      ScreenToClient(*(HWND *)(iVar2 + 0x10),(LPPOINT)&local_18);
      puVar1 = (ushort *)(iVar3 + 0x16);
      *puVar1 = *puVar1 | 0x80;
      SetWindowPos(*(HWND *)(iVar2 + 0xc),(HWND)0x0,local_18.left,param1,0,0,5);
    }
  }
  sVar4 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return sVar4;
}


// Act28 @ 12001aad

short Act28(RUNDATA *rd,int param1,int param2)

{
  FUN_12001f76((int)rd,param1,-1,param2);
  return 0;
}


// Act29 @ 12001ac9

short Act29(RUNDATA *rd,int param1,int param2)

{
  FUN_12001f76((int)rd,-1,param1,param2);
  return 0;
}


// Exp0 @ 12001ae5

int Exp0(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetWindowRect(*(HWND *)&rd->field_0x168,&local_18);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp1 @ 12001b19

int Exp1(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetWindowRect(*(HWND *)&rd->field_0x168,&local_18);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp2 @ 12001b4d

int Exp2(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetWindowRect(*(HWND *)&rd->field_0x168,&local_18);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp7 @ 12001b84

int Exp7(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetClientRect(*(HWND *)&rd->field_0x168,&local_18);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp3 @ 12001bbb

int Exp3(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetWindowRect(*(HWND *)&rd->field_0x168,&local_18);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp8 @ 12001bf2

int Exp8(RUNDATA *rd,int param1)

{
  int iVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetClientRect(*(HWND *)&rd->field_0x168,&local_18);
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp4 @ 12001c29

int Exp4(RUNDATA *rd,int param1)

{
  HMONITOR hMonitor;
  int iVar1;
  tagMONITORINFO local_30;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetSystemMetrics(0);
  if ((*(int *)(*(int *)&rd->field_0x8 + 0x10) != 0) &&
     (hMonitor = MonitorFromWindow(*(HWND *)(*(int *)&rd->field_0x8 + 0x10),2),
     hMonitor != (HMONITOR)0x0)) {
    local_30.cbSize = 0x28;
    GetMonitorInfoW(hMonitor,&local_30);
  }
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp5 @ 12001c8e

int Exp5(RUNDATA *rd,int param1)

{
  HMONITOR hMonitor;
  int iVar1;
  tagMONITORINFO local_30;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  GetSystemMetrics(1);
  if ((*(int *)(*(int *)&rd->field_0x8 + 0x10) != 0) &&
     (hMonitor = MonitorFromWindow(*(HWND *)(*(int *)&rd->field_0x8 + 0x10),2),
     hMonitor != (HMONITOR)0x0)) {
    local_30.cbSize = 0x28;
    GetMonitorInfoW(hMonitor,&local_30);
  }
  iVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar1;
}


// Exp6 @ 12001cf3

int Exp6(RUNDATA *rd,int param1)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  hdc = GetDC((HWND)0x0);
  if (hdc != (HDC)0x0) {
    iVar2 = GetDeviceCaps(hdc,0xe);
    iVar1 = GetDeviceCaps(hdc,0xc);
    iVar2 = iVar2 * iVar1;
    ReleaseDC((HWND)0x0,hdc);
  }
  return iVar2;
}


// Exp9 @ 12001d2b

int Exp9(RUNDATA *rd,int param1)

{
  int iVar1;
  LPWSTR lpString;
  
  iVar1 = GetWindowTextLengthW(*(HWND *)&rd->field_0x168);
  lpString = L"";
  if (iVar1 != 0) {
    lpString = (LPWSTR)(**(code **)(*(int *)&rd->field_0x8 + 0x394))(rd,(iVar1 + 2) * 2,0);
    if (lpString == (LPWSTR)0x0) {
      lpString = L"";
    }
    else {
      GetWindowTextW(*(HWND *)&rd->field_0x168,lpString,iVar1 + 2);
      lpString[iVar1] = L'\0';
    }
  }
  *(ushort *)&rd->field_0x7c = *(ushort *)&rd->field_0x7c | 0x8000;
  return (int)lpString;
}


// ReInitRunObject @ 12001d94

undefined4 ReInitRunObject(void)

{
                    /* 0x1d94  56  ReInitRunObject
                       0x1d94  57  PauseRunObject
                       0x1d94  58  ContinueRunObject
                       0x1d94  110  GetDebugTree */
  return 0;
}


// CreateRunObject @ 12001d99

short CreateRunObject(RUNDATA *rd,void *editData,void *createInfo)

{
  undefined4 *puVar1;
  short sVar2;
  uint uVar3;
  HWND pHVar4;
  int iVar5;
  tagRECT local_18;
  undefined4 local_8;
  
                    /* 0x1d99  50  CreateRunObject */
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  puVar1 = *(undefined4 **)&rd->field_0x8;
  pHVar4 = (HWND)puVar1[4];
  *(undefined4 *)&rd->field_0x1a0 = 0xffffffff;
  *(HWND *)&rd->field_0x168 = pHVar4;
  *(undefined4 *)&rd->field_0x16c = 0;
  *(undefined4 *)&rd->field_0x170 = 0;
  *(undefined4 *)&rd->field_0x174 = 0;
  *(undefined4 *)&rd->field_0x18c = 0;
  *(undefined4 *)&rd->field_0x190 = 0;
  *(undefined4 *)&rd->field_0x194 = 0;
  *(undefined4 *)&rd->field_0x198 = 0;
  *(undefined4 *)&rd->field_0x19c = 0;
  *(undefined4 *)&rd->field_0x1a4 = 0;
  iVar5 = puVar1[6];
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x1a8) != 0)) {
    *(undefined4 *)&rd->field_0x16c = 1;
    pHVar4 = (HWND)puVar1[3];
    *(HWND *)&rd->field_0x168 = pHVar4;
    if ((*(byte *)(iVar5 + 0x1b0) & 0x20) == 0) {
      uVar3 = Ordinal_16(*puVar1);
      *(uint *)&rd->field_0x174 = uVar3 >> 0xb & 1;
      pHVar4 = *(HWND *)&rd->field_0x168;
    }
    else {
      *(undefined4 *)&rd->field_0x170 = 1;
    }
  }
  GetWindowRect(pHVar4,&local_18);
  if ((*(int *)&rd->field_0x16c == 0) || (*(int *)&rd->field_0x170 != 0)) {
    *(int *)&rd->field_0x4c = (int)(short)local_18.left;
    iVar5 = (int)(short)local_18.top;
  }
  else {
    pHVar4 = GetParent(*(HWND *)&rd->field_0x168);
    MapWindowPoints((HWND)0x0,pHVar4,(LPPOINT)&local_18,2);
    *(LONG *)&rd->field_0x4c = puVar1[0x2c] + local_18.left;
    iVar5 = puVar1[0x2d] + local_18.top;
  }
  *(int *)&rd->field_0x54 = iVar5;
  *(undefined4 *)&rd->field_0x180 = 0;
  *(int *)&rd->field_0x60 = (int)(short)((short)local_18.right - (short)local_18.left);
  *(undefined4 *)&rd->field_0x184 = 0;
  *(int *)&rd->field_0x64 = (int)(short)((short)local_18.bottom - (short)local_18.top);
  *(undefined4 *)&rd->field_0x178 = 0;
  *(undefined4 *)&rd->field_0x17c = 0;
  sVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return sVar2;
}


// DestroyRunObject @ 12001ee5

short DestroyRunObject(RUNDATA *rd,int fast)

{
                    /* 0x1ee5  51  DestroyRunObject
                       0x1ee5  75  GetConditionInfos
                       0x1ee5  76  GetActionInfos
                       0x1ee5  77  GetExpressionInfos */
  return 0;
}


// DisplayRunObject @ 12001eea

short DisplayRunObject(RUNDATA *rd)

{
                    /* 0x1eea  53  DisplayRunObject */
  FUN_12002539((int)rd);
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


// GetDebugItem @ 12001f08

void GetDebugItem(void)

{
                    /* 0x1f08  111  GetDebugItem */
  return;
}


// GetHelpFileName @ 12001f0b

undefined4 GetHelpFileName(void)

{
                    /* 0x1f0b  16  GetHelpFileName */
  return 0;
}


// guard_check_icall @ 12001f0e

/* guard_check_icall */

void __cdecl guard_check_icall(void)

{
                    /* 0x1f0e  36  GetObjInfos */
  return;
}


// GetRunObjectDataSize @ 12001f0f

undefined4 GetRunObjectDataSize(void)

{
                    /* 0x1f0f  80  GetRunObjectDataSize */
  return 0x1a8;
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


// HandleRunObject @ 12001f70

short HandleRunObject(RUNDATA *rd)

{
                    /* 0x1f70  52  HandleRunObject */
  return 3;
}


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


// WindowProc @ 120026e3

void WindowProc(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  HMONITOR hMonitor;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int local_34;
  tagMONITORINFO local_30;
  undefined4 local_8;
  
                    /* 0x26e3  84  WindowProc */
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if ((param_2 == *(int *)(param_1 + 0x10)) && (param_3 == 0x24)) {
    iVar5 = 0;
    piVar2 = *(int **)(param_1 + 0x1278);
    if (0 < *(int *)(param_1 + 0x3c)) {
      do {
        for (; iVar1 = *piVar2, iVar1 == 0; piVar2 = piVar2 + 2) {
        }
        if (((0x1f < *(short *)(iVar1 + 0x18)) && (*(int *)(iVar1 + 0xb4) == 0x5743544c)) &&
           ((iVar4 = *(int *)(iVar1 + 400), iVar4 != 0 ||
            (((*(int *)(iVar1 + 0x194) != 0 || (*(int *)(iVar1 + 0x198) != 0)) ||
             (*(int *)(iVar1 + 0x19c) != 0)))))) {
          if ((*(int *)(iVar1 + 0x198) != 0) || (*(int *)(iVar1 + 0x19c) != 0)) {
            local_34 = GetSystemMetrics(0);
            iVar5 = GetSystemMetrics(1);
            if ((*(int *)(param_1 + 0x10) != 0) &&
               (hMonitor = MonitorFromWindow(*(HWND *)(param_1 + 0x10),2), hMonitor != (HMONITOR)0x0
               )) {
              local_30.cbSize = 0x28;
              BVar3 = GetMonitorInfoW(hMonitor,&local_30);
              if (BVar3 != 0) {
                local_34 = local_30.rcMonitor.right - local_30.rcMonitor.left;
                iVar5 = local_30.rcMonitor.bottom - local_30.rcMonitor.top;
              }
            }
            iVar4 = *(int *)(iVar1 + 0x198);
            if (*(int *)(iVar1 + 0x198) == 0) {
              iVar4 = local_34;
            }
            *(undefined4 *)(param_5 + 0x10) = 0;
            *(int *)(param_5 + 8) = iVar4;
            *(int *)(param_5 + 0x20) = iVar4;
            iVar4 = *(int *)(iVar1 + 0x19c);
            if (*(int *)(iVar1 + 0x19c) == 0) {
              iVar4 = iVar5;
            }
            *(undefined4 *)(param_5 + 0x14) = 0;
            *(int *)(param_5 + 0xc) = iVar4;
            *(int *)(param_5 + 0x24) = iVar4;
            iVar4 = *(int *)(iVar1 + 400);
          }
          if (iVar4 != 0) {
            *(int *)(param_5 + 0x18) = iVar4;
          }
          if (*(int *)(iVar1 + 0x194) != 0) {
            *(int *)(param_5 + 0x1c) = *(int *)(iVar1 + 0x194);
          }
          break;
        }
        piVar2 = piVar2 + 2;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x3c));
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// FUN_12002829 @ 12002829

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_12002829(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    _DAT_12014c00 = param_1;
  }
  return 1;
}


// GetInfos @ 12002841

undefined4 GetInfos(int param_1)

{
                    /* 0x2841  2  GetInfos */
  if (param_1 == 0) {
    return 0x200;
  }
  if (param_1 != 6) {
    if (param_1 == 7) {
      return 0x124;
    }
    if (param_1 != 8) {
      return 0;
    }
  }
  return 1;
}


// __security_check_cookie @ 12002874

/* Library Function - Single Match
    @__security_check_cookie@4
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release
   __fastcall __security_check_cookie,4 */

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 != DAT_12014494) {
                    /* WARNING: Subroutine does not return */
    ___report_gsfailure();
  }
  return;
}


// dllmain_crt_dispatch @ 12002885

/* Library Function - Single Match
    int __stdcall dllmain_crt_dispatch(struct HINSTANCE__ * const,unsigned long,void * const)
   
   Library: Visual Studio 2017 Release */

int dllmain_crt_dispatch(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  if (param_2 == 0) {
    bVar2 = FUN_120029e2(param_3 != (void *)0x0);
    uVar3 = CONCAT31(extraout_var,bVar2);
  }
  else if (param_2 == 1) {
    uVar3 = FUN_120028d8(param_1,param_3);
  }
  else {
    if (param_2 == 2) {
      bVar1 = ___scrt_dllmain_crt_thread_attach();
    }
    else {
      if (param_2 != 3) {
        return 1;
      }
      bVar1 = ___scrt_dllmain_crt_thread_detach();
    }
    uVar3 = (uint)bVar1;
  }
  return uVar3;
}


// FUN_120028d8 @ 120028d8

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 __cdecl FUN_120028d8(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  void *local_14;
  
  uVar4 = ___scrt_initialize_crt(0);
  if ((char)uVar4 != '\0') {
    ___scrt_acquire_startup_lock();
    bVar2 = true;
    if (DAT_12014f40 != 0) {
                    /* WARNING: Subroutine does not return */
      ___scrt_fastfail();
    }
    DAT_12014f40 = 1;
    bVar3 = FUN_12002e63();
    if (bVar3) {
      FUN_120031e2();
      FUN_12002d81();
      FUN_12002da5();
      iVar5 = __initterm_e((undefined4 *)&DAT_1200d1e0,(undefined4 *)&DAT_1200d1f0);
      if ((iVar5 == 0) && (uVar4 = ___scrt_dllmain_after_initialize_c(), (char)uVar4 != '\0')) {
        __initterm((undefined4 *)&DAT_1200d1d8,(undefined4 *)&DAT_1200d1dc);
        DAT_12014f40 = 2;
        bVar2 = false;
      }
    }
    FUN_120029d0();
    if (!bVar2) {
      piVar6 = (int *)FUN_120030ba();
      if ((*piVar6 != 0) &&
         (uVar4 = ___scrt_is_nonwritable_in_current_image((int)piVar6), (char)uVar4 != '\0')) {
        pcVar1 = (code *)*piVar6;
        (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,2,param_2);
        (*pcVar1)();
      }
      DAT_12014c04 = DAT_12014c04 + 1;
      ExceptionList = local_14;
      return 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}


// FUN_120029d0 @ 120029d0

void FUN_120029d0(void)

{
  int unaff_EBP;
  
  ___scrt_release_startup_lock((char)*(undefined4 *)(unaff_EBP + -0x1d));
  return;
}


// FUN_120029e2 @ 120029e2

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

bool __cdecl FUN_120029e2(char param_1)

{
  undefined4 uVar1;
  bool bVar2;
  void *local_14;
  
  if (DAT_12014c04 < 1) {
    bVar2 = false;
  }
  else {
    DAT_12014c04 = DAT_12014c04 + -1;
    ___scrt_acquire_startup_lock();
    if (DAT_12014f40 != 2) {
                    /* WARNING: Subroutine does not return */
      ___scrt_fastfail();
    }
    FUN_12002ed1();
    __scrt_uninitialize_type_info();
    FUN_1200320e();
    DAT_12014f40 = 0;
    FUN_12002a5d();
    uVar1 = ___scrt_uninitialize_crt(param_1,'\0');
    bVar2 = (char)uVar1 != '\0';
  }
  ExceptionList = local_14;
  return bVar2;
}


// FUN_12002a5d @ 12002a5d

void FUN_12002a5d(void)

{
  int unaff_EBP;
  
  FUN_12002ef4();
  ___scrt_release_startup_lock((char)*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}


// dllmain_dispatch @ 12002a74

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    int __cdecl dllmain_dispatch(struct HINSTANCE__ * const,unsigned long,void * const)
   
   Library: Visual Studio 2017 Release */

int __cdecl dllmain_dispatch(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  void *local_14;
  
  if ((param_2 == 0) && (DAT_12014c04 < 1)) {
    ExceptionList = local_14;
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = dllmain_raw(param_1,param_2,param_3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    iVar1 = dllmain_crt_dispatch(param_1,param_2,param_3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return 0;
    }
  }
  iVar1 = FUN_12002829(param_1,param_2);
  if ((param_2 == 1) && (iVar1 == 0)) {
    FUN_12002829(param_1,0);
    dllmain_crt_dispatch(param_1,0,param_3);
    dllmain_raw(param_1,0,param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = dllmain_crt_dispatch(param_1,param_2,param_3);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = dllmain_raw(param_1,param_2,param_3);
    }
  }
  ExceptionList = local_14;
  return iVar1;
}


// dllmain_raw @ 12002b7a

/* Library Function - Single Match
    int __stdcall dllmain_raw(struct HINSTANCE__ * const,unsigned long,void * const)
   
   Library: Visual Studio 2017 Release */

int dllmain_raw(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_1200d244;
  if (DAT_1200d244 == (code *)0x0) {
    iVar2 = 1;
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,param_2,param_3);
    iVar2 = (*pcVar1)();
  }
  return iVar2;
}


// entry @ 12002ba5

void entry(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  if (param_2 == 1) {
    ___security_init_cookie();
  }
  dllmain_dispatch(param_1,param_2,param_3);
  return;
}


// ___raise_securityfailure @ 12002bc8

/* Library Function - Single Match
    ___raise_securityfailure
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}


// ___report_gsfailure @ 12002bf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___report_gsfailure
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___report_gsfailure(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  uint extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  longlong lVar9;
  undefined4 unaff_retaddr;
  undefined1 uStack00000004;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  lVar9 = (ulonglong)extraout_EDX << 0x20;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    lVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_12014d00 = (undefined4)((ulonglong)lVar9 >> 0x20);
  _DAT_12014d08 = (undefined4)lVar9;
  _DAT_12014d18 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_12014d1c = &uStack00000004;
  _DAT_12014c58 = 0x10001;
  _DAT_12014c08 = 0xc0000409;
  _DAT_12014c0c = 1;
  _DAT_12014c18 = 1;
  DAT_12014c1c = 2;
  _DAT_12014c14 = unaff_retaddr;
  _DAT_12014ce4 = in_GS;
  _DAT_12014ce8 = in_FS;
  _DAT_12014cec = in_ES;
  _DAT_12014cf0 = in_DS;
  _DAT_12014cf4 = unaff_EDI;
  _DAT_12014cf8 = unaff_ESI;
  _DAT_12014cfc = unaff_EBX;
  _DAT_12014d04 = uVar3;
  _DAT_12014d0c = unaff_EBP;
  DAT_12014d10 = unaff_retaddr;
  _DAT_12014d14 = in_CS;
  _DAT_12014d20 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_1200d248);
  return;
}


// ___get_entropy @ 12002ce9

/* Library Function - Single Match
    ___get_entropy
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uint ___get_entropy(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_18;
  _FILETIME local_10;
  uint local_8;
  
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_10);
  local_8 = local_10.dwHighDateTime ^ local_10.dwLowDateTime;
  DVar1 = GetCurrentThreadId();
  local_8 = local_8 ^ DVar1;
  DVar1 = GetCurrentProcessId();
  local_8 = local_8 ^ DVar1;
  QueryPerformanceCounter(&local_18);
  return local_18.s.HighPart ^ local_18.s.LowPart ^ local_8 ^ (uint)&local_8;
}


// ___security_init_cookie @ 12002d36

/* Library Function - Single Match
    ___security_init_cookie
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___security_init_cookie(void)

{
  if ((DAT_12014494 == 0xbb40e64e) || ((DAT_12014494 & 0xffff0000) == 0)) {
    DAT_12014494 = ___get_entropy();
    if (DAT_12014494 == 0xbb40e64e) {
      DAT_12014494 = 0xbb40e64f;
    }
    else if ((DAT_12014494 & 0xffff0000) == 0) {
      DAT_12014494 = DAT_12014494 | (DAT_12014494 | 0x4711) << 0x10;
    }
  }
  DAT_12014490 = ~DAT_12014494;
  return;
}


// FUN_12002d81 @ 12002d81

void FUN_12002d81(void)

{
  InitializeSListHead((PSLIST_HEADER)&DAT_12014f28);
  return;
}


// __scrt_uninitialize_type_info @ 12002d8d

/* Library Function - Single Match
    void __cdecl __scrt_uninitialize_type_info(void)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl __scrt_uninitialize_type_info(void)

{
  ___std_type_info_destroy_list((PSLIST_HEADER)&DAT_12014f28);
  return;
}


// FUN_12002d99 @ 12002d99

undefined * FUN_12002d99(void)

{
  return &DAT_12014f30;
}


// FUN_12002d9f @ 12002d9f

undefined * FUN_12002d9f(void)

{
  return &DAT_12014f38;
}


// FUN_12002da5 @ 12002da5

void FUN_12002da5(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_12002d99();
  *puVar1 = *puVar1 | 4;
  puVar1[1] = puVar1[1];
  puVar1 = (uint *)FUN_12002d9f();
  *puVar1 = *puVar1 | 2;
  puVar1[1] = puVar1[1];
  return;
}


// find_pe_section @ 12002dc2

/* Library Function - Single Match
    struct _IMAGE_SECTION_HEADER * __cdecl find_pe_section(unsigned char * const,unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

_IMAGE_SECTION_HEADER * __cdecl find_pe_section(uchar *param_1,uint param_2)

{
  int iVar1;
  _IMAGE_SECTION_HEADER *p_Var2;
  _IMAGE_SECTION_HEADER *p_Var3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  p_Var2 = (_IMAGE_SECTION_HEADER *)
           (param_1 + (uint)*(ushort *)(param_1 + iVar1 + 0x14) + iVar1 + 0x18);
  p_Var3 = p_Var2 + *(ushort *)(param_1 + iVar1 + 6);
  while( true ) {
    if (p_Var2 == p_Var3) {
      return (_IMAGE_SECTION_HEADER *)0x0;
    }
    if ((p_Var2->VirtualAddress <= param_2) &&
       (param_2 < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) break;
    p_Var2 = p_Var2 + 1;
  }
  return p_Var2;
}


// ___scrt_acquire_startup_lock @ 12002e06

/* Library Function - Single Match
    ___scrt_acquire_startup_lock
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    while( true ) {
      iVar2 = 0;
      LOCK();
      if (DAT_12014f44 == 0) {
        DAT_12014f44 = *(int *)((int)Self + 4);
      }
      else {
        iVar2 = DAT_12014f44;
      }
      UNLOCK();
      if (iVar2 == 0) break;
      if (*(int *)((int)Self + 4) == iVar2) {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
  }
  return 0;
}


// ___scrt_dllmain_after_initialize_c @ 12002e38

/* Library Function - Single Match
    ___scrt_dllmain_after_initialize_c
   
   Library: Visual Studio 2017 Release */

undefined4 ___scrt_dllmain_after_initialize_c(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  _crt_argv_mode _Var3;
  uint uVar4;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    _Var3 = FUN_12003432();
    uVar4 = FUN_120052cb(_Var3);
    if (uVar4 != 0) {
      return uVar4 & 0xffffff00;
    }
    iVar2 = common_initialize_environment_nolock<char>();
  }
  else {
    iVar2 = ___isa_available_init();
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


// FUN_12002e63 @ 12002e63

bool FUN_12002e63(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_12002f3a(0);
  return (char)uVar1 != '\0';
}


// ___scrt_dllmain_crt_thread_attach @ 12002e71

/* Library Function - Single Match
    ___scrt_dllmain_crt_thread_attach
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined1 ___scrt_dllmain_crt_thread_attach(void)

{
  bool bVar1;
  
  bVar1 = ___vcrt_thread_attach();
  if (bVar1) {
    bVar1 = ___acrt_thread_attach();
    if (bVar1) {
      return 1;
    }
    ___vcrt_thread_detach();
  }
  return 0;
}


// ___scrt_dllmain_crt_thread_detach @ 12002e90

/* Library Function - Single Match
    ___scrt_dllmain_crt_thread_detach
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined1 ___scrt_dllmain_crt_thread_detach(void)

{
  FUN_12005816();
  ___vcrt_thread_detach();
  return 1;
}


// ___scrt_dllmain_exception_filter @ 12002e9d

/* Library Function - Single Match
    ___scrt_dllmain_exception_filter
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl
___scrt_dllmain_exception_filter
          (undefined4 param_1,int param_2,undefined4 param_3,undefined *param_4,int param_5,
          undefined4 param_6)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar1) == 0) && (param_2 == 1)) {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,0,param_3);
    (*(code *)param_4)();
  }
  __seh_filter_dll(param_5,param_6);
  return;
}


// FUN_12002ed1 @ 12002ed1

void FUN_12002ed1(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    __execute_onexit_table(0x4c);
    return;
  }
  iVar2 = FUN_12004fd7();
  if (iVar2 == 0) {
    common_exit(0,0,1);
    return;
  }
  return;
}


// FUN_12002ef4 @ 12002ef4

void FUN_12002ef4(void)

{
  ___acrt_uninitialize_critical();
  FUN_12003668();
  return;
}


// ___scrt_initialize_crt @ 12002f01

/* Library Function - Single Match
    ___scrt_initialize_crt
   
   Library: Visual Studio 2017 Release */

uint __cdecl ___scrt_initialize_crt(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    DAT_12014f48 = 1;
  }
  ___isa_available_init();
  uVar1 = ___vcrt_initialize();
  if ((char)uVar1 != '\0') {
    uVar2 = ___acrt_initialize();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize('\0');
  }
  return uVar1 & 0xffffff00;
}


// FUN_12002f3a @ 12002f3a

undefined4 __cdecl FUN_12002f3a(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  
  if (DAT_12014f49 != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
                    /* WARNING: Subroutine does not return */
    ___scrt_fastfail();
  }
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar2) == 0) || (param_1 != 0)) {
    bVar1 = 0x20 - ((byte)DAT_12014494 & 0x1f) & 0x1f;
    uVar4 = (0xffffffffU >> bVar1 | -1 << 0x20 - bVar1) ^ DAT_12014494;
    DAT_12014f4c = uVar4;
    DAT_12014f50 = uVar4;
    DAT_12014f54 = uVar4;
    DAT_12014f58 = uVar4;
    DAT_12014f5c = uVar4;
    DAT_12014f60 = uVar4;
LAB_12002fcb:
    DAT_12014f49 = '\x01';
    uVar3 = CONCAT31((int3)(uVar4 >> 8),1);
  }
  else {
    uVar3 = __initialize_onexit_table(&DAT_12014f4c);
    if (uVar3 == 0) {
      uVar3 = __initialize_onexit_table(&DAT_12014f58);
      uVar4 = 0;
      if (uVar3 == 0) goto LAB_12002fcb;
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


// ___scrt_is_nonwritable_in_current_image @ 12002fe1

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    ___scrt_is_nonwritable_in_current_image
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl ___scrt_is_nonwritable_in_current_image(int param_1)

{
  _IMAGE_SECTION_HEADER *p_Var1;
  void *local_14;
  
  p_Var1 = (_IMAGE_SECTION_HEADER *)0x5a4d;
  if ((((IMAGE_DOS_HEADER_12000000.e_magic == (char  [2])0x5a4d) &&
       (p_Var1 = (_IMAGE_SECTION_HEADER *)IMAGE_DOS_HEADER_12000000.e_lfanew,
       *(int *)(IMAGE_DOS_HEADER_12000000.e_magic + IMAGE_DOS_HEADER_12000000.e_lfanew) == 0x4550))
      && (*(short *)((int)IMAGE_DOS_HEADER_12000000.e_res_4_ +
                    (IMAGE_DOS_HEADER_12000000.e_lfanew - 4)) == 0x10b)) &&
     ((p_Var1 = find_pe_section((uchar *)&IMAGE_DOS_HEADER_12000000,param_1 + 0xee000000),
      p_Var1 != (_IMAGE_SECTION_HEADER *)0x0 && (-1 < (int)p_Var1->Characteristics)))) {
    ExceptionList = local_14;
    return CONCAT31((int3)((uint)p_Var1 >> 8),1);
  }
  ExceptionList = local_14;
  return (uint)p_Var1 & 0xffffff00;
}


// ___scrt_release_startup_lock @ 12003075

/* Library Function - Single Match
    ___scrt_release_startup_lock
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

int __cdecl ___scrt_release_startup_lock(char param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  iVar1 = DAT_12014f44;
  iVar3 = CONCAT31(extraout_var,bVar2);
  if ((iVar3 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_12014f44 = 0;
    UNLOCK();
    iVar3 = iVar1;
  }
  return iVar3;
}


// ___scrt_uninitialize_crt @ 12003092

/* Library Function - Single Match
    ___scrt_uninitialize_crt
   
   Library: Visual Studio 2015 Release */

undefined4 __cdecl ___scrt_uninitialize_crt(char param_1,char param_2)

{
  undefined4 in_EAX;
  
  if ((DAT_12014f48 == '\0') || (param_2 == '\0')) {
    ___acrt_uninitialize();
    in_EAX = ___vcrt_uninitialize(param_1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// FUN_120030ba @ 120030ba

undefined * FUN_120030ba(void)

{
  return &DAT_12015600;
}


// ___scrt_fastfail @ 120030c0

/* Library Function - Single Match
    ___scrt_fastfail
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___scrt_fastfail(void)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  undefined4 local_328 [39];
  EXCEPTION_RECORD local_5c;
  _EXCEPTION_POINTERS local_c;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  FUN_120031da();
  _memset(local_328,0,0x2cc);
  local_328[0] = 0x10001;
  _memset(&local_5c,0,0x50);
  local_5c.ExceptionCode = 0x40000015;
  local_5c.ExceptionFlags = 1;
  BVar2 = IsDebuggerPresent();
  local_c.ExceptionRecord = &local_5c;
  local_c.ContextRecord = (PCONTEXT)local_328;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_c);
  if ((LVar3 == 0) && (BVar2 != 1)) {
    FUN_120031da();
  }
  return;
}


// FUN_120031da @ 120031da

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_120031da(void)

{
  _DAT_12014f64 = 0;
  return;
}


// FUN_120031e2 @ 120031e2

/* WARNING: Removing unreachable block (ram,0x120031f2) */
/* WARNING: Removing unreachable block (ram,0x120031f3) */
/* WARNING: Removing unreachable block (ram,0x120031f9) */
/* WARNING: Removing unreachable block (ram,0x12003203) */
/* WARNING: Removing unreachable block (ram,0x1200320a) */

void FUN_120031e2(void)

{
  return;
}


// FUN_1200320e @ 1200320e

/* WARNING: Removing unreachable block (ram,0x1200321e) */
/* WARNING: Removing unreachable block (ram,0x1200321f) */
/* WARNING: Removing unreachable block (ram,0x12003225) */
/* WARNING: Removing unreachable block (ram,0x1200322f) */
/* WARNING: Removing unreachable block (ram,0x12003236) */

void FUN_1200320e(void)

{
  return;
}


// __SEH_prolog4 @ 12003240

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */
/* Library Function - Single Match
    __SEH_prolog4
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

void __cdecl __SEH_prolog4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_12014494 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}


// __SEH_epilog4 @ 12003286

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __SEH_epilog4
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}


// ___isa_available_init @ 1200329b

/* WARNING: Removing unreachable block (ram,0x12003317) */
/* WARNING: Removing unreachable block (ram,0x120032dc) */
/* WARNING: Removing unreachable block (ram,0x1200338f) */
/* Library Function - Single Match
    ___isa_available_init
   
   Library: Visual Studio 2017 Release */

undefined4 ___isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  uint in_XCR0;
  
  DAT_12014f68 = 0;
  DAT_120144a0 = DAT_120144a0 | 1;
  BVar6 = IsProcessorFeaturePresent(10);
  uVar5 = DAT_120144a0;
  if (BVar6 != 0) {
    DAT_120144a0 = DAT_120144a0 | 2;
    DAT_12014f68 = 1;
    piVar1 = (int *)cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar8 = puVar2[3];
    if (((piVar1[3] == 0x6c65746e && piVar1[2] == 0x49656e69) && piVar1[1] == 0x756e6547) &&
       (((((uVar7 = *puVar2 & 0xfff3ff0, uVar7 == 0x106c0 || (uVar7 == 0x20660)) ||
          (uVar7 == 0x20670)) || ((uVar7 == 0x30650 || (uVar7 == 0x30660)))) || (uVar7 == 0x30670)))
       ) {
      DAT_12014f6c = DAT_12014f6c | 1;
    }
    if (*piVar1 < 7) {
      uVar7 = 0;
    }
    else {
      iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar7 = *(uint *)(iVar3 + 4);
      if ((uVar7 & 0x200) != 0) {
        DAT_12014f6c = DAT_12014f6c | 2;
      }
    }
    if ((uVar8 & 0x100000) != 0) {
      DAT_120144a0 = uVar5 | 6;
      DAT_12014f68 = 2;
      if ((((uVar8 & 0x8000000) != 0) && ((uVar8 & 0x10000000) != 0)) &&
         (uVar4 = xinuse(0), (in_XCR0 & (uint)uVar4 & 6) == 6)) {
        DAT_120144a0 = uVar5 | 0xe;
        DAT_12014f68 = 3;
        if ((uVar7 & 0x20) != 0) {
          DAT_120144a0 = uVar5 | 0x2e;
          DAT_12014f68 = 5;
        }
      }
    }
  }
  return 0;
}


// FUN_12003432 @ 12003432

undefined4 FUN_12003432(void)

{
  return 1;
}


// ___scrt_is_ucrt_dll_in_use @ 12003436

/* Library Function - Single Match
    ___scrt_is_ucrt_dll_in_use
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool ___scrt_is_ucrt_dll_in_use(void)

{
  return DAT_120155fc != 0;
}


// _ValidateLocalCookies @ 12003450

/* Library Function - Single Match
    _ValidateLocalCookies
   
   Library: Visual Studio 2017 Release */

void __cdecl _ValidateLocalCookies(int *param_1,int param_2)

{
  if (*param_1 != -2) {
    __security_check_cookie(param_1[1] + param_2 ^ *(uint *)(*param_1 + param_2));
  }
  __security_check_cookie(param_1[3] + param_2 ^ *(uint *)(param_1[2] + param_2));
  return;
}


// __except_handler4 @ 12003490

/* Library Function - Single Match
    __except_handler4
   
   Library: Visual Studio 2017 Release */

undefined4 __cdecl __except_handler4(PEXCEPTION_RECORD param_1,PVOID param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined *puVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  PEXCEPTION_RECORD local_20;
  int local_1c;
  int *local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  char local_5;
  
  local_5 = '\0';
  iVar7 = (int)param_2 + 0x10;
  local_c = (int *)(*(uint *)((int)param_2 + 8) ^ DAT_12014494);
  local_10 = 1;
  local_14 = iVar7;
  _ValidateLocalCookies(local_c,iVar7);
  ___except_validate_context_record(param_3);
  uVar8 = *(uint *)((int)param_2 + 0xc);
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    local_20 = param_1;
    local_1c = param_3;
    *(PEXCEPTION_RECORD **)((int)param_2 + -4) = &local_20;
    if (uVar8 == 0xfffffffe) {
      return local_10;
    }
    do {
      iVar4 = uVar8 * 3 + 4;
      uVar1 = local_c[iVar4];
      local_18 = local_c + iVar4;
      if ((undefined *)local_18[1] != (undefined *)0x0) {
        iVar4 = _EH4_CallFilterFunc((undefined *)local_18[1]);
        local_5 = '\x01';
        if (iVar4 < 0) {
          local_10 = 0;
          goto LAB_1200354d;
        }
        if (0 < iVar4) {
          if (((param_1->ExceptionCode == 0xe06d7363) &&
              (PTR____DestructExceptionObject_1200db10 != (undefined *)0x0)) &&
             (BVar5 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_1200db10)
             , puVar3 = PTR____DestructExceptionObject_1200db10, BVar5 != 0)) {
            (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,1);
            (*(code *)puVar3)();
            iVar7 = local_14;
          }
          _EH4_GlobalUnwind2(param_2,param_1);
          if (*(uint *)((int)param_2 + 0xc) != uVar8) {
            _EH4_LocalUnwind((int)param_2,uVar8,iVar7,&DAT_12014494);
          }
          *(uint *)((int)param_2 + 0xc) = uVar1;
          _ValidateLocalCookies(local_c,iVar7);
          _EH4_TransferToHandler((undefined *)local_18[2]);
          pcVar2 = (code *)swi(3);
          uVar6 = (*pcVar2)();
          return uVar6;
        }
      }
      uVar8 = uVar1;
    } while (uVar1 != 0xfffffffe);
    if (local_5 == '\0') {
      return local_10;
    }
  }
  else {
    if (uVar8 == 0xfffffffe) {
      return local_10;
    }
    _EH4_LocalUnwind((int)param_2,0xfffffffe,iVar7,&DAT_12014494);
  }
LAB_1200354d:
  _ValidateLocalCookies(local_c,iVar7);
  return local_10;
}


// ___std_type_info_destroy_list @ 120035e7

/* Library Function - Single Match
    ___std_type_info_destroy_list
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___std_type_info_destroy_list(PSLIST_HEADER param_1)

{
  _SINGLE_LIST_ENTRY *p_Var1;
  PSINGLE_LIST_ENTRY _Memory;
  
  _Memory = InterlockedFlushSList(param_1);
  while (_Memory != (PSINGLE_LIST_ENTRY)0x0) {
    p_Var1 = _Memory->Next;
    FID_conflict__free(_Memory);
    _Memory = p_Var1;
  }
  return;
}


// ___vcrt_initialize @ 1200360a

/* Library Function - Single Match
    ___vcrt_initialize
   
   Library: Visual Studio 2017 Release */

uint ___vcrt_initialize(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_12003e12();
  ___vcrt_initialize_winapi_thunks();
  uVar1 = ___vcrt_initialize_locks();
  if ((char)uVar1 != '\0') {
    uVar2 = ___vcrt_initialize_ptd();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize_locks();
  }
  return uVar1 & 0xffffff00;
}


// ___vcrt_thread_attach @ 12003633

/* Library Function - Single Match
    ___vcrt_thread_attach
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

bool ___vcrt_thread_attach(void)

{
  LPVOID pvVar1;
  
  pvVar1 = ___vcrt_getptd_noexit();
  return pvVar1 != (LPVOID)0x0;
}


// ___vcrt_thread_detach @ 1200363e

/* Library Function - Single Match
    ___vcrt_thread_detach
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined1 ___vcrt_thread_detach(void)

{
  ___vcrt_freeptd((undefined *)0x0);
  return 1;
}


// ___vcrt_uninitialize @ 12003649

/* Library Function - Single Match
    ___vcrt_uninitialize
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

undefined4 __cdecl ___vcrt_uninitialize(char param_1)

{
  undefined4 in_EAX;
  
  if (param_1 == '\0') {
    ___vcrt_uninitialize_ptd();
    ___vcrt_uninitialize_locks();
    in_EAX = ___vcrt_uninitialize_winapi_thunks('\0');
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// FUN_12003668 @ 12003668

undefined4 FUN_12003668(void)

{
  undefined4 uVar1;
  
  uVar1 = ___vcrt_uninitialize_ptd();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


// _memset @ 12003670

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  
  if (_Size == 0) {
    return _Dst;
  }
  iVar1 = (_Val & 0xffU) * 0x1010101;
  piVar3 = _Dst;
  if (0x20 < _Size) {
    if (0x7f < _Size) {
      puVar2 = _Dst;
      if ((DAT_12014f6c >> 1 & 1) != 0) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar2 = (char)iVar1;
          puVar2 = puVar2 + 1;
        }
        return _Dst;
      }
      if ((DAT_120144a0 >> 1 & 1) == 0) goto joined_r0x1200377b;
      *(int *)_Dst = iVar1;
      *(int *)((int)_Dst + 4) = iVar1;
      *(int *)((int)_Dst + 8) = iVar1;
      *(int *)((int)_Dst + 0xc) = iVar1;
      piVar3 = (int *)((int)_Dst + 0x10U & 0xfffffff0);
      _Size = (int)_Dst + (_Size - (int)piVar3);
      if (0x80 < _Size) {
        do {
          *piVar3 = iVar1;
          piVar3[1] = iVar1;
          piVar3[2] = iVar1;
          piVar3[3] = iVar1;
          piVar3[4] = iVar1;
          piVar3[5] = iVar1;
          piVar3[6] = iVar1;
          piVar3[7] = iVar1;
          piVar3[8] = iVar1;
          piVar3[9] = iVar1;
          piVar3[10] = iVar1;
          piVar3[0xb] = iVar1;
          piVar3[0xc] = iVar1;
          piVar3[0xd] = iVar1;
          piVar3[0xe] = iVar1;
          piVar3[0xf] = iVar1;
          piVar3[0x10] = iVar1;
          piVar3[0x11] = iVar1;
          piVar3[0x12] = iVar1;
          piVar3[0x13] = iVar1;
          piVar3[0x14] = iVar1;
          piVar3[0x15] = iVar1;
          piVar3[0x16] = iVar1;
          piVar3[0x17] = iVar1;
          piVar3[0x18] = iVar1;
          piVar3[0x19] = iVar1;
          piVar3[0x1a] = iVar1;
          piVar3[0x1b] = iVar1;
          piVar3[0x1c] = iVar1;
          piVar3[0x1d] = iVar1;
          piVar3[0x1e] = iVar1;
          piVar3[0x1f] = iVar1;
          piVar3 = piVar3 + 0x20;
          _Size = _Size - 0x80;
        } while ((_Size & 0xffffff00) != 0);
        goto LAB_12003740;
      }
    }
    if ((DAT_120144a0 >> 1 & 1) != 0) {
LAB_12003740:
      if (0x1f < _Size) {
        do {
          *piVar3 = iVar1;
          piVar3[1] = iVar1;
          piVar3[2] = iVar1;
          piVar3[3] = iVar1;
          piVar3[4] = iVar1;
          piVar3[5] = iVar1;
          piVar3[6] = iVar1;
          piVar3[7] = iVar1;
          piVar3 = piVar3 + 8;
          _Size = _Size - 0x20;
        } while (0x1f < _Size);
        if ((_Size & 0x1f) == 0) {
          return _Dst;
        }
      }
      piVar3 = (int *)((int)piVar3 + (_Size - 0x20));
      *piVar3 = iVar1;
      piVar3[1] = iVar1;
      piVar3[2] = iVar1;
      piVar3[3] = iVar1;
      piVar3[4] = iVar1;
      piVar3[5] = iVar1;
      piVar3[6] = iVar1;
      piVar3[7] = iVar1;
      return _Dst;
    }
  }
joined_r0x1200377b:
  for (; (_Size & 3) != 0; _Size = _Size - 1) {
    *(char *)piVar3 = (char)iVar1;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  if ((_Size & 4) != 0) {
    *piVar3 = iVar1;
    piVar3 = piVar3 + 1;
    _Size = _Size - 4;
  }
  for (; (_Size & 0xfffffff8) != 0; _Size = _Size - 8) {
    *piVar3 = iVar1;
    piVar3[1] = iVar1;
    piVar3 = piVar3 + 2;
  }
  return _Dst;
}


// __local_unwind4 @ 120037d0

/* Library Function - Single Match
    __local_unwind4
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __cdecl __local_unwind4(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_28;
  undefined1 *puStack_24;
  uint local_20;
  uint uStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  puStack_14 = param_1;
  iStack_18 = param_2;
  uStack_1c = param_3;
  puStack_24 = &LAB_12003860;
  pvStack_28 = ExceptionList;
  local_20 = DAT_12014494 ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_12003f5b();
    }
  }
  ExceptionList = pvStack_28;
  return;
}


// _EH4_CallFilterFunc @ 120038d0

/* Library Function - Single Match
    @_EH4_CallFilterFunc@8
   
   Library: Visual Studio 2017 Release
   __fastcall _EH4_CallFilterFunc,8 */

void __fastcall _EH4_CallFilterFunc(undefined *param_1)

{
  (*(code *)param_1)();
  return;
}


// _EH4_TransferToHandler @ 120038e8

/* Library Function - Single Match
    @_EH4_TransferToHandler@8
   
   Library: Visual Studio 2017 Release
   __fastcall _EH4_TransferToHandler,8 */

void __fastcall _EH4_TransferToHandler(undefined *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    /* WARNING: Could not recover jumptable at 0x120038ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


// _EH4_GlobalUnwind2 @ 12003904

/* Library Function - Single Match
    @_EH4_GlobalUnwind2@8
   
   Library: Visual Studio 2017 Release
   __fastcall _EH4_GlobalUnwind2,8 */

void __fastcall _EH4_GlobalUnwind2(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  RtlUnwind(param_1,(PVOID)0x12003919,param_2,(PVOID)0x0);
  return;
}


// _EH4_LocalUnwind @ 12003920

/* Library Function - Single Match
    @_EH4_LocalUnwind@16
   
   Library: Visual Studio 2017 Release
   __fastcall _EH4_LocalUnwind,16 */

void __fastcall _EH4_LocalUnwind(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}


// ___except_validate_context_record @ 12003937

/* Library Function - Single Match
    ___except_validate_context_record
   
   Library: Visual Studio 2017 Release */

void __cdecl ___except_validate_context_record(int param_1)

{
  code *pcVar1;
  
  if ((code *)PTR_guard_check_icall_1200d1d4 != guard_check_icall) {
    if ((*(uint *)(param_1 + 0xc4) < *(uint *)((int)Self + 8)) ||
       (*(uint *)((int)Self + 4) < *(uint *)(param_1 + 0xc4))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
  }
  return;
}


// ___except_validate_jump_buffer @ 12003967

/* Library Function - Single Match
    ___except_validate_jump_buffer
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___except_validate_jump_buffer(int param_1)

{
  code *pcVar1;
  
  if ((code *)PTR_guard_check_icall_1200d1d4 != guard_check_icall) {
    if ((*(uint *)(param_1 + 0x10) < *(uint *)((int)Self + 8)) ||
       (*(uint *)((int)Self + 4) < *(uint *)(param_1 + 0x10))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
  }
  return;
}


// ___vcrt_freefls@4 @ 12003994

/* Library Function - Single Match
    ___vcrt_freefls@4
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___vcrt_freefls_4(undefined *param_1)

{
  if ((param_1 != (undefined *)0x0) && (param_1 != &DAT_12014fac)) {
    FID_conflict__free(param_1);
  }
  return;
}


// ___vcrt_freeptd @ 120039b0

/* Library Function - Single Match
    ___vcrt_freeptd
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___vcrt_freeptd(undefined *param_1)

{
  if (DAT_120144b0 != 0xffffffff) {
    if (param_1 == (undefined *)0x0) {
      param_1 = (undefined *)___vcrt_FlsGetValue(DAT_120144b0);
    }
    ___vcrt_FlsSetValue(DAT_120144b0,(LPVOID)0x0);
    ___vcrt_freefls_4(param_1);
  }
  return;
}


// ___vcrt_getptd_noexit @ 120039e6

/* Library Function - Single Match
    ___vcrt_getptd_noexit
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

LPVOID ___vcrt_getptd_noexit(void)

{
  DWORD dwErrCode;
  LPVOID pvVar1;
  int iVar2;
  LPVOID pvVar3;
  LPVOID _Memory;
  
  if (DAT_120144b0 == 0xffffffff) {
    return (LPVOID)0x0;
  }
  dwErrCode = GetLastError();
  pvVar1 = (LPVOID)___vcrt_FlsGetValue(DAT_120144b0);
  if (pvVar1 == (LPVOID)0xffffffff) {
LAB_12003a26:
    pvVar1 = (LPVOID)0x0;
    goto LAB_12003a6c;
  }
  if (pvVar1 != (LPVOID)0x0) goto LAB_12003a6c;
  iVar2 = ___vcrt_FlsSetValue(DAT_120144b0,(LPVOID)0xffffffff);
  if (iVar2 == 0) goto LAB_12003a26;
  pvVar3 = (LPVOID)FUN_12005a1b(1,0x28);
  if (pvVar3 == (LPVOID)0x0) {
LAB_12003a4e:
    ___vcrt_FlsSetValue(DAT_120144b0,(LPVOID)0x0);
    pvVar1 = (LPVOID)0x0;
    _Memory = pvVar3;
  }
  else {
    iVar2 = ___vcrt_FlsSetValue(DAT_120144b0,pvVar3);
    if (iVar2 == 0) goto LAB_12003a4e;
    _Memory = (void *)0x0;
    pvVar1 = pvVar3;
  }
  FID_conflict__free(_Memory);
LAB_12003a6c:
  SetLastError(dwErrCode);
  return pvVar1;
}


// ___vcrt_initialize_ptd @ 12003a78

/* Library Function - Single Match
    ___vcrt_initialize_ptd
   
   Library: Visual Studio 2017 Release */

uint ___vcrt_initialize_ptd(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ___vcrt_FlsAlloc(___vcrt_freefls_4);
  DAT_120144b0 = uVar1;
  if (uVar1 != 0xffffffff) {
    iVar2 = ___vcrt_FlsSetValue(uVar1,&DAT_12014fac);
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize_ptd();
  }
  return uVar1 & 0xffffff00;
}


// ___vcrt_uninitialize_ptd @ 12003aab

/* Library Function - Single Match
    ___vcrt_uninitialize_ptd
   
   Library: Visual Studio 2017 Release */

undefined4 ___vcrt_uninitialize_ptd(void)

{
  DWORD DVar1;
  
  DVar1 = DAT_120144b0;
  if (DAT_120144b0 != 0xffffffff) {
    DVar1 = ___vcrt_FlsFree(DAT_120144b0);
    DAT_120144b0 = 0xffffffff;
  }
  return CONCAT31((int3)(DVar1 >> 8),1);
}


// ___vcrt_initialize_locks @ 12003ac6

/* Library Function - Single Match
    ___vcrt_initialize_locks
   
   Library: Visual Studio 2017 Release */

undefined4 ___vcrt_initialize_locks(void)

{
  int iVar1;
  uint uVar2;
  LPCRITICAL_SECTION p_Var3;
  
  p_Var3 = (LPCRITICAL_SECTION)&DAT_12014fd4;
  uVar2 = 0;
  do {
    iVar1 = ___vcrt_InitializeCriticalSectionEx(p_Var3,4000,0);
    if (iVar1 == 0) {
      uVar2 = ___vcrt_uninitialize_locks();
      return uVar2 & 0xffffff00;
    }
    DAT_12014fec = DAT_12014fec + 1;
    uVar2 = uVar2 + 0x18;
    p_Var3 = p_Var3 + 1;
  } while (uVar2 < 0x18);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


// ___vcrt_uninitialize_locks @ 12003b02

/* Library Function - Single Match
    ___vcrt_uninitialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

undefined4 ___vcrt_uninitialize_locks(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_12014fec != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_12014fbc + DAT_12014fec * 0x18);
    iVar1 = DAT_12014fec;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_12014fec = DAT_12014fec + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
      in_EAX = extraout_EAX;
    } while (iVar1 != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// __crt_fast_encode_pointer<void*> @ 12003b31

/* Library Function - Single Match
    void * __cdecl __crt_fast_encode_pointer<void *>(void * const)
   
   Library: Visual Studio 2015 Release */

void * __cdecl __crt_fast_encode_pointer<void*>(void *param_1)

{
  byte bVar1;
  
  bVar1 = 0x20 - ((byte)DAT_12014494 & 0x1f) & 0x1f;
  return (void *)(((uint)param_1 >> bVar1 | (int)param_1 << 0x20 - bVar1) ^ DAT_12014494);
}


// try_get_first_available_module @ 12003b4e

/* Library Function - Single Match
    struct HINSTANCE__ * __cdecl try_get_first_available_module(enum `anonymous
   namespace'::module_id const * const,enum `anonymous namespace'::module_id const * const)
   
   Library: Visual Studio 2017 Release */

HINSTANCE__ * __cdecl try_get_first_available_module(module_id *param_1,module_id *param_2)

{
  int *piVar1;
  LPCWSTR lpLibFileName;
  HINSTANCE__ *hLibModule;
  DWORD DVar2;
  int iVar3;
  
  do {
    if (param_1 == param_2) {
      return (HINSTANCE__ *)0x0;
    }
    piVar1 = &DAT_12014ff0 + *param_1;
    hLibModule = (HINSTANCE__ *)*piVar1;
    if (hLibModule == (HINSTANCE__ *)0x0) {
      lpLibFileName = (LPCWSTR)(&PTR_u_api_ms_win_core_fibers_l1_1_1_1200d9e8)[*param_1];
      hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
      if (hLibModule == (HMODULE)0x0) {
        DVar2 = GetLastError();
        if (((DVar2 == 0x57) && (iVar3 = _wcsncmp(lpLibFileName,L"api-ms-",7), iVar3 != 0)) &&
           (iVar3 = _wcsncmp(lpLibFileName,L"ext-ms-",7), iVar3 != 0)) {
          hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
        }
        else {
          hLibModule = (HMODULE)0x0;
        }
        if (hLibModule == (HMODULE)0x0) {
          LOCK();
          *piVar1 = -1;
          UNLOCK();
          goto LAB_12003bfb;
        }
      }
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = (int)hLibModule;
      UNLOCK();
      if (iVar3 != 0) {
        FreeLibrary(hLibModule);
      }
LAB_12003bf7:
      if (hLibModule != (HINSTANCE__ *)0x0) {
        return hLibModule;
      }
    }
    else if (hLibModule != (HINSTANCE__ *)0xffffffff) goto LAB_12003bf7;
LAB_12003bfb:
    param_1 = param_1 + 1;
  } while( true );
}


// try_get_function @ 12003c12

/* Library Function - Single Match
    void * __cdecl try_get_function(enum `anonymous namespace'::function_id,char const * const,enum
   A0x5c520fe1::module_id const * const,enum A0x5c520fe1::module_id const * const)
   
   Library: Visual Studio 2017 Release */

void * __cdecl
try_get_function(function_id param_1,char *param_2,module_id *param_3,module_id *param_4)

{
  uint *puVar1;
  HINSTANCE__ *hModule;
  void *pvVar2;
  byte bVar3;
  FARPROC pFVar4;
  
  puVar1 = &DAT_12014ffc + param_1;
  bVar3 = (byte)DAT_12014494 & 0x1f;
  pFVar4 = (FARPROC)((DAT_12014494 ^ *puVar1) >> bVar3 | (DAT_12014494 ^ *puVar1) << 0x20 - bVar3);
  if (pFVar4 == (FARPROC)0xffffffff) {
    pFVar4 = (FARPROC)0x0;
  }
  else if (pFVar4 == (FARPROC)0x0) {
    hModule = try_get_first_available_module(param_3,param_4);
    if ((hModule == (HINSTANCE__ *)0x0) ||
       (pFVar4 = GetProcAddress(hModule,param_2), pFVar4 == (FARPROC)0x0)) {
      pvVar2 = __crt_fast_encode_pointer<void*>((void *)0xffffffff);
      LOCK();
      *puVar1 = (uint)pvVar2;
      UNLOCK();
      pFVar4 = (FARPROC)0x0;
    }
    else {
      pvVar2 = __crt_fast_encode_pointer<void*>(pFVar4);
      LOCK();
      *puVar1 = (uint)pvVar2;
      UNLOCK();
    }
  }
  return pFVar4;
}


// ___vcrt_FlsAlloc @ 12003c81

/* Library Function - Single Match
    ___vcrt_FlsAlloc
   
   Library: Visual Studio 2017 Release */

void __cdecl ___vcrt_FlsAlloc(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = try_get_function(0,"FlsAlloc",(module_id *)&DAT_1200daa0,(module_id *)"FlsAlloc");
  if (pcVar1 == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x12003cb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    TlsAlloc();
    return;
  }
  (*(code *)PTR_guard_check_icall_1200d1d4)(param_1);
  (*pcVar1)();
  return;
}


// ___vcrt_FlsFree @ 12003cbc

/* Library Function - Single Match
    ___vcrt_FlsFree
   
   Library: Visual Studio 2017 Release */

void __cdecl ___vcrt_FlsFree(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = try_get_function(1,"FlsFree",(module_id *)&DAT_1200dab4,(module_id *)"FlsFree");
  if (pcVar1 == (code *)0x0) {
    TlsFree(param_1);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    (*pcVar1)();
  }
  return;
}


// ___vcrt_FlsGetValue @ 12003cf7

/* Library Function - Single Match
    ___vcrt_FlsGetValue
   
   Library: Visual Studio 2017 Release */

void __cdecl ___vcrt_FlsGetValue(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = try_get_function(2,"FlsGetValue",(module_id *)&DAT_1200dac4,(module_id *)"FlsGetValue");
  if (pcVar1 == (code *)0x0) {
    TlsGetValue(param_1);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    (*pcVar1)();
  }
  return;
}


// ___vcrt_FlsSetValue @ 12003d32

/* Library Function - Single Match
    ___vcrt_FlsSetValue
   
   Library: Visual Studio 2017 Release */

void __cdecl ___vcrt_FlsSetValue(DWORD param_1,LPVOID param_2)

{
  code *pcVar1;
  
  pcVar1 = try_get_function(3,"FlsSetValue",(module_id *)&DAT_1200dad8,(module_id *)"FlsSetValue");
  if (pcVar1 == (code *)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    (*pcVar1)();
  }
  return;
}


// ___vcrt_InitializeCriticalSectionEx @ 12003d70

/* Library Function - Single Match
    ___vcrt_InitializeCriticalSectionEx
   
   Library: Visual Studio 2017 Release */

void __cdecl
___vcrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = try_get_function(4,"InitializeCriticalSectionEx",(module_id *)&DAT_1200daec,
                            (module_id *)"InitializeCriticalSectionEx");
  if (pcVar1 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,param_2,param_3);
    (*pcVar1)();
  }
  return;
}


// ___vcrt_initialize_winapi_thunks @ 12003db7

/* Library Function - Single Match
    ___vcrt_initialize_winapi_thunks
   
   Library: Visual Studio 2017 Release */

void ___vcrt_initialize_winapi_thunks(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = DAT_12014494;
  puVar2 = &DAT_12014ffc;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 5);
  return;
}


// ___vcrt_uninitialize_winapi_thunks @ 12003de0

/* Library Function - Single Match
    ___vcrt_uninitialize_winapi_thunks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void __cdecl ___vcrt_uninitialize_winapi_thunks(char param_1)

{
  int *piVar1;
  
  if (param_1 == '\0') {
    piVar1 = &DAT_12014ff0;
    do {
      if (*piVar1 != 0) {
        if (*piVar1 != -1) {
          FreeLibrary((HMODULE)*piVar1);
        }
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != &DAT_12014ffc);
  }
  return;
}


// FUN_12003e12 @ 12003e12

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_12003e12(void)

{
  _DAT_12015010 = DAT_12014494;
  return;
}


// __global_unwind2 @ 12003e20

/* Library Function - Single Match
    __global_unwind2
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x12003e39,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}


// __local_unwind2 @ 12003e86

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __cdecl __local_unwind2(int param_1,uint param_2)

{
  uint uVar1;
  void *local_20;
  undefined1 *puStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iStack_14 = param_1;
  puStack_1c = &LAB_12003e41;
  local_20 = ExceptionList;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_12003f5b();
    }
  }
  ExceptionList = local_20;
  return;
}


// __NLG_Notify1 @ 12003f30

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

undefined4 __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_120144c8 = param_1;
  DAT_120144c4 = in_EAX;
  DAT_120144cc = unaff_EBP;
  return in_EAX;
}


// __NLG_Notify @ 12003f3c

/* Library Function - Single Match
    __NLG_Notify
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __NLG_Notify(ulong param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_120144c8 = param_1;
  DAT_120144c4 = in_EAX;
  DAT_120144cc = unaff_EBP;
  return;
}


// FUN_12003f5b @ 12003f5b

void FUN_12003f5b(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}


// FUN_12003f60 @ 12003f60

ulonglong __cdecl FUN_12003f60(uint *param_1,uint *param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint *puVar49;
  undefined4 *puVar50;
  undefined4 *puVar51;
  undefined4 *puVar52;
  undefined4 *puVar53;
  uint *puVar54;
  uint uVar55;
  ulonglong uVar56;
  
  if ((param_2 < param_1) && (param_1 < (uint *)(param_3 + (int)param_2))) {
    puVar50 = (undefined4 *)((int)param_2 + param_3);
    puVar52 = (undefined4 *)((int)param_1 + param_3);
    uVar47 = param_3;
    uVar48 = param_3;
    if (0x1f < param_3) {
      if ((DAT_120144a0 >> 1 & 1) == 0) {
        if (((uint)puVar52 & 3) != 0) {
          uVar47 = (uint)puVar52 & 3;
          param_3 = param_3 - uVar47;
          do {
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar50 + -1);
            puVar50 = (undefined4 *)((int)puVar50 + -1);
            puVar52 = (undefined4 *)((int)puVar52 - 1);
            uVar47 = uVar47 - 1;
            uVar48 = 0;
          } while (uVar47 != 0);
        }
        uVar47 = param_3;
        if (0x1f < param_3) {
          uVar47 = param_3 >> 2;
          while( true ) {
            if (uVar47 == 0) break;
            uVar47 = uVar47 - 1;
            puVar52[-1] = puVar50[-1];
            puVar50 = puVar50 + -1;
            puVar52 = puVar52 + -1;
          }
          switch(param_3 & 3) {
          case 0:
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 1:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar50 + -1);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 2:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar50 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar50 + -2);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 3:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar50 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar50 + -2);
            *(undefined1 *)((int)puVar52 - 3) = *(undefined1 *)((int)puVar50 + -3);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          }
        }
      }
      else {
        while( true ) {
          puVar51 = puVar50;
          puVar53 = puVar52;
          if (((uint)puVar52 & 0xf) == 0) break;
          puVar50 = (undefined4 *)((int)puVar50 + -1);
          puVar52 = (undefined4 *)((int)puVar52 + -1);
          *(undefined1 *)puVar52 = *(undefined1 *)puVar50;
          uVar47 = uVar47 - 1;
        }
        do {
          puVar50 = puVar51;
          puVar52 = puVar53;
          if (uVar47 < 0x80) break;
          puVar50 = puVar51 + -0x20;
          puVar52 = puVar53 + -0x20;
          uVar3 = puVar51[-0x1f];
          uVar4 = puVar51[-0x1e];
          uVar5 = puVar51[-0x1d];
          uVar6 = puVar51[-0x1c];
          uVar7 = puVar51[-0x1b];
          uVar8 = puVar51[-0x1a];
          uVar9 = puVar51[-0x19];
          uVar10 = puVar51[-0x18];
          uVar11 = puVar51[-0x17];
          uVar12 = puVar51[-0x16];
          uVar13 = puVar51[-0x15];
          uVar14 = puVar51[-0x14];
          uVar15 = puVar51[-0x13];
          uVar16 = puVar51[-0x12];
          uVar17 = puVar51[-0x11];
          uVar18 = puVar51[-0x10];
          uVar19 = puVar51[-0xf];
          uVar20 = puVar51[-0xe];
          uVar21 = puVar51[-0xd];
          uVar22 = puVar51[-0xc];
          uVar23 = puVar51[-0xb];
          uVar24 = puVar51[-10];
          uVar25 = puVar51[-9];
          uVar26 = puVar51[-8];
          uVar27 = puVar51[-7];
          uVar28 = puVar51[-6];
          uVar29 = puVar51[-5];
          uVar30 = puVar51[-4];
          uVar31 = puVar51[-3];
          uVar32 = puVar51[-2];
          uVar33 = puVar51[-1];
          *puVar52 = *puVar50;
          puVar53[-0x1f] = uVar3;
          puVar53[-0x1e] = uVar4;
          puVar53[-0x1d] = uVar5;
          puVar53[-0x1c] = uVar6;
          puVar53[-0x1b] = uVar7;
          puVar53[-0x1a] = uVar8;
          puVar53[-0x19] = uVar9;
          puVar53[-0x18] = uVar10;
          puVar53[-0x17] = uVar11;
          puVar53[-0x16] = uVar12;
          puVar53[-0x15] = uVar13;
          puVar53[-0x14] = uVar14;
          puVar53[-0x13] = uVar15;
          puVar53[-0x12] = uVar16;
          puVar53[-0x11] = uVar17;
          puVar53[-0x10] = uVar18;
          puVar53[-0xf] = uVar19;
          puVar53[-0xe] = uVar20;
          puVar53[-0xd] = uVar21;
          puVar53[-0xc] = uVar22;
          puVar53[-0xb] = uVar23;
          puVar53[-10] = uVar24;
          puVar53[-9] = uVar25;
          puVar53[-8] = uVar26;
          puVar53[-7] = uVar27;
          puVar53[-6] = uVar28;
          puVar53[-5] = uVar29;
          puVar53[-4] = uVar30;
          puVar53[-3] = uVar31;
          puVar53[-2] = uVar32;
          puVar53[-1] = uVar33;
          uVar47 = uVar47 - 0x80;
          puVar51 = puVar50;
          puVar53 = puVar52;
        } while ((uVar47 & 0xffffff80) != 0);
        puVar51 = puVar50;
        puVar53 = puVar52;
        if (0x1f < uVar47) {
          do {
            puVar50 = puVar51 + -8;
            puVar52 = puVar53 + -8;
            uVar3 = puVar51[-7];
            uVar4 = puVar51[-6];
            uVar5 = puVar51[-5];
            uVar6 = puVar51[-4];
            uVar7 = puVar51[-3];
            uVar8 = puVar51[-2];
            uVar9 = puVar51[-1];
            *puVar52 = *puVar50;
            puVar53[-7] = uVar3;
            puVar53[-6] = uVar4;
            puVar53[-5] = uVar5;
            puVar53[-4] = uVar6;
            puVar53[-3] = uVar7;
            puVar53[-2] = uVar8;
            puVar53[-1] = uVar9;
            uVar47 = uVar47 - 0x20;
            puVar51 = puVar50;
            puVar53 = puVar52;
          } while ((uVar47 & 0xffffffe0) != 0);
        }
      }
    }
    for (; (uVar47 & 0xfffffffc) != 0; uVar47 = uVar47 - 4) {
      puVar52 = puVar52 + -1;
      puVar50 = puVar50 + -1;
      *puVar52 = *puVar50;
    }
    for (; uVar47 != 0; uVar47 = uVar47 - 1) {
      puVar52 = (undefined4 *)((int)puVar52 - 1);
      puVar50 = (undefined4 *)((int)puVar50 + -1);
      *(undefined1 *)puVar52 = *(undefined1 *)puVar50;
    }
    return CONCAT44(uVar48,param_1);
  }
  uVar47 = param_3;
  puVar54 = param_1;
  if (0x1f < param_3) {
    if (param_3 < 0x80) {
      if ((DAT_120144a0 >> 1 & 1) != 0) goto LAB_1200442d;
joined_r0x1200418d:
      for (; ((uint)puVar54 & 3) != 0; puVar54 = (uint *)((int)puVar54 + 1)) {
        *(char *)puVar54 = (char)*param_2;
        param_3 = param_3 - 1;
        param_2 = (uint *)((int)param_2 + 1);
      }
    }
    else {
      if ((DAT_12014f6c >> 1 & 1) != 0) {
        for (; uVar47 != 0; uVar47 = uVar47 - 1) {
          *(char *)puVar54 = (char)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
          puVar54 = (uint *)((int)puVar54 + 1);
        }
        return CONCAT44(param_3,param_1);
      }
      if (((((uint)param_1 ^ (uint)param_2) & 0xf) == 0) && ((DAT_120144a0 >> 1 & 1) != 0)) {
        if (((uint)param_2 & 0xf) != 0) {
          uVar48 = 0x10 - ((uint)param_2 & 0xf);
          param_3 = param_3 - uVar48;
          for (uVar47 = uVar48 & 3; uVar47 != 0; uVar47 = uVar47 - 1) {
            *(char *)puVar54 = (char)*param_2;
            param_2 = (uint *)((int)param_2 + 1);
            puVar54 = (uint *)((int)puVar54 + 1);
          }
          for (uVar48 = uVar48 >> 2; uVar48 != 0; uVar48 = uVar48 - 1) {
            *puVar54 = *param_2;
            param_2 = param_2 + 1;
            puVar54 = puVar54 + 1;
          }
        }
        uVar47 = param_3 & 0x7f;
        uVar48 = param_3 >> 7;
        param_3 = 0;
        if (uVar48 != 0) {
          do {
            uVar55 = param_2[1];
            uVar2 = param_2[2];
            uVar34 = param_2[3];
            uVar35 = param_2[4];
            uVar36 = param_2[5];
            uVar37 = param_2[6];
            uVar38 = param_2[7];
            uVar39 = param_2[8];
            uVar40 = param_2[9];
            uVar41 = param_2[10];
            uVar42 = param_2[0xb];
            uVar43 = param_2[0xc];
            uVar44 = param_2[0xd];
            uVar45 = param_2[0xe];
            uVar46 = param_2[0xf];
            *puVar54 = *param_2;
            puVar54[1] = uVar55;
            puVar54[2] = uVar2;
            puVar54[3] = uVar34;
            puVar54[4] = uVar35;
            puVar54[5] = uVar36;
            puVar54[6] = uVar37;
            puVar54[7] = uVar38;
            puVar54[8] = uVar39;
            puVar54[9] = uVar40;
            puVar54[10] = uVar41;
            puVar54[0xb] = uVar42;
            puVar54[0xc] = uVar43;
            puVar54[0xd] = uVar44;
            puVar54[0xe] = uVar45;
            puVar54[0xf] = uVar46;
            uVar55 = param_2[0x11];
            uVar2 = param_2[0x12];
            uVar34 = param_2[0x13];
            uVar35 = param_2[0x14];
            uVar36 = param_2[0x15];
            uVar37 = param_2[0x16];
            uVar38 = param_2[0x17];
            uVar39 = param_2[0x18];
            uVar40 = param_2[0x19];
            uVar41 = param_2[0x1a];
            uVar42 = param_2[0x1b];
            uVar43 = param_2[0x1c];
            uVar44 = param_2[0x1d];
            uVar45 = param_2[0x1e];
            uVar46 = param_2[0x1f];
            puVar54[0x10] = param_2[0x10];
            puVar54[0x11] = uVar55;
            puVar54[0x12] = uVar2;
            puVar54[0x13] = uVar34;
            puVar54[0x14] = uVar35;
            puVar54[0x15] = uVar36;
            puVar54[0x16] = uVar37;
            puVar54[0x17] = uVar38;
            puVar54[0x18] = uVar39;
            puVar54[0x19] = uVar40;
            puVar54[0x1a] = uVar41;
            puVar54[0x1b] = uVar42;
            puVar54[0x1c] = uVar43;
            puVar54[0x1d] = uVar44;
            puVar54[0x1e] = uVar45;
            puVar54[0x1f] = uVar46;
            param_2 = param_2 + 0x20;
            puVar54 = puVar54 + 0x20;
            uVar48 = uVar48 - 1;
            param_3 = 0;
          } while (uVar48 != 0);
        }
LAB_1200442d:
        if (uVar47 == 0) goto LAB_12004490;
        for (uVar48 = uVar47 >> 5; param_3 = 0, uVar48 != 0; uVar48 = uVar48 - 1) {
          uVar55 = param_2[1];
          uVar2 = param_2[2];
          uVar34 = param_2[3];
          uVar35 = param_2[4];
          uVar36 = param_2[5];
          uVar37 = param_2[6];
          uVar38 = param_2[7];
          *puVar54 = *param_2;
          puVar54[1] = uVar55;
          puVar54[2] = uVar2;
          puVar54[3] = uVar34;
          puVar54[4] = uVar35;
          puVar54[5] = uVar36;
          puVar54[6] = uVar37;
          puVar54[7] = uVar38;
          param_2 = param_2 + 8;
          puVar54 = puVar54 + 8;
        }
        goto LAB_1200445b;
      }
      if (((DAT_12014f6c & 1) == 0) || (((uint)param_1 & 3) != 0)) goto joined_r0x1200418d;
      if (((uint)param_2 & 3) == 0) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          uVar47 = *param_2;
          param_3 = param_3 - 4;
          param_2 = param_2 + 1;
          *param_1 = uVar47;
          param_1 = param_1 + 1;
        }
        if (((uint)param_1 >> 3 & 1) != 0) {
          uVar1 = *(undefined8 *)param_2;
          param_3 = param_3 - 8;
          param_2 = param_2 + 2;
          *(undefined8 *)param_1 = uVar1;
          param_1 = param_1 + 2;
        }
        if (((uint)param_2 & 7) == 0) {
          puVar54 = param_2 + -2;
          uVar47 = *param_2;
          uVar48 = param_2[1];
          do {
            puVar49 = puVar54;
            uVar34 = puVar49[4];
            uVar35 = puVar49[5];
            param_3 = param_3 - 0x30;
            uVar36 = puVar49[6];
            uVar37 = puVar49[7];
            uVar38 = puVar49[8];
            uVar39 = puVar49[9];
            uVar55 = puVar49[0xe];
            uVar2 = puVar49[0xf];
            uVar40 = puVar49[10];
            uVar41 = puVar49[0xb];
            uVar42 = puVar49[0xc];
            uVar43 = puVar49[0xd];
            *param_1 = uVar47;
            param_1[1] = uVar48;
            param_1[2] = uVar34;
            param_1[3] = uVar35;
            param_1[4] = uVar36;
            param_1[5] = uVar37;
            param_1[6] = uVar38;
            param_1[7] = uVar39;
            param_1[8] = uVar40;
            param_1[9] = uVar41;
            param_1[10] = uVar42;
            param_1[0xb] = uVar43;
            param_1 = param_1 + 0xc;
            puVar54 = puVar49 + 0xc;
            uVar47 = uVar55;
            uVar48 = uVar2;
          } while (0x2f < param_3);
          puVar49 = puVar49 + 0xe;
        }
        else if (((uint)param_2 >> 3 & 1) == 0) {
          puVar54 = param_2 + -1;
          uVar47 = *param_2;
          uVar48 = param_2[1];
          uVar55 = param_2[2];
          do {
            puVar49 = puVar54;
            uVar36 = puVar49[4];
            param_3 = param_3 - 0x30;
            uVar37 = puVar49[5];
            uVar38 = puVar49[6];
            uVar39 = puVar49[7];
            uVar40 = puVar49[8];
            uVar2 = puVar49[0xd];
            uVar34 = puVar49[0xe];
            uVar35 = puVar49[0xf];
            uVar41 = puVar49[9];
            uVar42 = puVar49[10];
            uVar43 = puVar49[0xb];
            uVar44 = puVar49[0xc];
            *param_1 = uVar47;
            param_1[1] = uVar48;
            param_1[2] = uVar55;
            param_1[3] = uVar36;
            param_1[4] = uVar37;
            param_1[5] = uVar38;
            param_1[6] = uVar39;
            param_1[7] = uVar40;
            param_1[8] = uVar41;
            param_1[9] = uVar42;
            param_1[10] = uVar43;
            param_1[0xb] = uVar44;
            param_1 = param_1 + 0xc;
            puVar54 = puVar49 + 0xc;
            uVar47 = uVar2;
            uVar48 = uVar34;
            uVar55 = uVar35;
          } while (0x2f < param_3);
          puVar49 = puVar49 + 0xd;
        }
        else {
          puVar54 = param_2 + -3;
          uVar47 = *param_2;
          do {
            puVar49 = puVar54;
            uVar55 = puVar49[4];
            uVar2 = puVar49[5];
            uVar34 = puVar49[6];
            param_3 = param_3 - 0x30;
            uVar35 = puVar49[7];
            uVar36 = puVar49[8];
            uVar37 = puVar49[9];
            uVar38 = puVar49[10];
            uVar48 = puVar49[0xf];
            uVar39 = puVar49[0xb];
            uVar40 = puVar49[0xc];
            uVar41 = puVar49[0xd];
            uVar42 = puVar49[0xe];
            *param_1 = uVar47;
            param_1[1] = uVar55;
            param_1[2] = uVar2;
            param_1[3] = uVar34;
            param_1[4] = uVar35;
            param_1[5] = uVar36;
            param_1[6] = uVar37;
            param_1[7] = uVar38;
            param_1[8] = uVar39;
            param_1[9] = uVar40;
            param_1[10] = uVar41;
            param_1[0xb] = uVar42;
            param_1 = param_1 + 0xc;
            puVar54 = puVar49 + 0xc;
            uVar47 = uVar48;
          } while (0x2f < param_3);
          puVar49 = puVar49 + 0xf;
        }
        for (; 0xf < param_3; param_3 = param_3 - 0x10) {
          uVar47 = *puVar49;
          uVar48 = puVar49[1];
          uVar55 = puVar49[2];
          uVar2 = puVar49[3];
          puVar49 = puVar49 + 4;
          *param_1 = uVar47;
          param_1[1] = uVar48;
          param_1[2] = uVar55;
          param_1[3] = uVar2;
          param_1 = param_1 + 4;
        }
        if ((param_3 >> 2 & 1) != 0) {
          uVar47 = *puVar49;
          param_3 = param_3 - 4;
          puVar49 = puVar49 + 1;
          *param_1 = uVar47;
          param_1 = param_1 + 1;
        }
        if ((param_3 >> 3 & 1) != 0) {
          param_3 = param_3 - 8;
          *(undefined8 *)param_1 = *(undefined8 *)puVar49;
        }
                    /* WARNING: Could not recover jumptable at 0x12004185. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar56 = (*(code *)(&switchD_120041b5::switchdataD_120041c4)[param_3])();
        return uVar56;
      }
    }
    uVar47 = param_3;
    if (0x1f < param_3) {
      for (uVar47 = param_3 >> 2; uVar47 != 0; uVar47 = uVar47 - 1) {
        *puVar54 = *param_2;
        param_2 = param_2 + 1;
        puVar54 = puVar54 + 1;
      }
      switch(param_3 & 3) {
      case 0:
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 1:
        *(char *)puVar54 = (char)*param_2;
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 2:
        *(char *)puVar54 = (char)*param_2;
        *(undefined1 *)((int)puVar54 + 1) = *(undefined1 *)((int)param_2 + 1);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 3:
        *(char *)puVar54 = (char)*param_2;
        *(undefined1 *)((int)puVar54 + 1) = *(undefined1 *)((int)param_2 + 1);
        *(undefined1 *)((int)puVar54 + 2) = *(undefined1 *)((int)param_2 + 2);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      }
    }
  }
LAB_1200445b:
  if ((uVar47 & 0x1f) != 0) {
    for (uVar48 = (uVar47 & 0x1f) >> 2; uVar48 != 0; uVar48 = uVar48 - 1) {
      param_3 = *param_2;
      *puVar54 = param_3;
      puVar54 = puVar54 + 1;
      param_2 = param_2 + 1;
    }
    uVar47 = uVar47 & 3;
    if (uVar47 != 0) {
      do {
        *(char *)puVar54 = (char)*param_2;
        param_2 = (uint *)((int)param_2 + 1);
        puVar54 = (uint *)((int)puVar54 + 1);
        uVar47 = uVar47 - 1;
      } while (uVar47 != 0);
    }
  }
LAB_12004490:
  return CONCAT44(param_3,param_1);
}


// __CallSettingFrame@12 @ 120044e0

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


// ___DestructExceptionObject @ 1200452c

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    ___DestructExceptionObject
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___DestructExceptionObject(int *param_1)

{
  byte *pbVar1;
  int *piVar2;
  code *pcVar3;
  void *local_14;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[4] == 3)) &&
     ((((param_1[5] == 0x19930520 || (param_1[5] == 0x19930521)) || (param_1[5] == 0x19930522)) &&
      (pbVar1 = (byte *)param_1[7], pbVar1 != (byte *)0x0)))) {
    if (*(void **)(pbVar1 + 4) == (void *)0x0) {
      if (((*pbVar1 & 0x10) != 0) && (piVar2 = *(int **)param_1[6], piVar2 != (int *)0x0)) {
        pcVar3 = *(code **)(*piVar2 + 8);
        (*(code *)PTR_guard_check_icall_1200d1d4)(piVar2);
        (*pcVar3)();
      }
    }
    else {
      _CallMemberFunction0((void *)param_1[6],*(void **)(pbVar1 + 4));
    }
  }
  ExceptionList = local_14;
  return;
}


// _CallMemberFunction0 @ 120045cc

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void * const,void * const)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  (*param_2)();
  return;
}


// __initterm @ 12004b54

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 2015 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_c [8];
  
  uVar2 = DAT_12014494 ^ (uint)(local_c + 8);
  uVar4 = 0;
  uVar3 = ~-(uint)(param_2 < param_1) & (uint)((int)param_2 + (3 - (int)param_1)) >> 2;
  if (uVar3 != 0) {
    do {
      pcVar1 = (code *)*param_1;
      if (pcVar1 != (code *)0x0) {
        (*(code *)PTR_guard_check_icall_1200d1d4)();
        (*pcVar1)();
      }
      param_1 = param_1 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar3);
  }
  __security_check_cookie(uVar2 ^ (uint)(local_c + 8));
  return;
}


// __initterm_e @ 12004bb0

/* Library Function - Single Match
    __initterm_e
   
   Library: Visual Studio 2015 Release */

void __cdecl __initterm_e(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_8 [4];
  
  uVar2 = DAT_12014494 ^ (uint)(local_8 + 4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    pcVar1 = (code *)*param_1;
    if (pcVar1 != (code *)0x0) {
      (*(code *)PTR_guard_check_icall_1200d1d4)();
      iVar3 = (*pcVar1)();
      if (iVar3 != 0) break;
    }
  }
  __security_check_cookie(uVar2 ^ (uint)(local_8 + 4));
  return;
}


// __seh_filter_dll @ 12004bf5

/* Library Function - Single Match
    __seh_filter_dll
   
   Library: Visual Studio 2015 Release */

undefined4 __cdecl __seh_filter_dll(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == -0x1f928c9d) {
    uVar1 = __seh_filter_exe(0xe06d7363,param_2);
    return uVar1;
  }
  return 0;
}


// __seh_filter_exe @ 12004c15

/* Library Function - Single Match
    __seh_filter_exe
   
   Library: Visual Studio 2015 Release */

void __cdecl __seh_filter_exe(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  __acrt_ptd *p_Var6;
  uint *puVar7;
  uint *puVar8;
  undefined1 local_c [8];
  
  uVar5 = DAT_12014494 ^ (uint)(local_c + 8);
  p_Var6 = ___acrt_getptd_noexit();
  if (p_Var6 != (__acrt_ptd *)0x0) {
    puVar1 = *(uint **)p_Var6;
    for (puVar8 = puVar1; puVar8 != puVar1 + 0x24; puVar8 = puVar8 + 3) {
      if (*puVar8 == param_1) goto LAB_12004c58;
    }
    puVar8 = (uint *)0x0;
LAB_12004c58:
    if ((puVar8 != (uint *)0x0) && (pcVar2 = (code *)puVar8[2], pcVar2 != (code *)0x0)) {
      if (pcVar2 == (code *)0x5) {
        puVar8[2] = 0;
      }
      else if (pcVar2 != (code *)0x1) {
        uVar3 = *(undefined4 *)(p_Var6 + 4);
        *(undefined4 *)(p_Var6 + 4) = param_2;
        if (puVar8[1] == 8) {
          for (puVar7 = puVar1 + 9; puVar7 != puVar1 + 0x24; puVar7 = puVar7 + 3) {
            puVar7[2] = 0;
          }
          uVar4 = *(undefined4 *)(p_Var6 + 8);
          if (*puVar8 < 0xc0000092) {
            if (*puVar8 == 0xc0000091) {
              *(undefined4 *)(p_Var6 + 8) = 0x84;
            }
            else if (*puVar8 == 0xc000008d) {
              *(undefined4 *)(p_Var6 + 8) = 0x82;
            }
            else if (*puVar8 == 0xc000008e) {
              *(undefined4 *)(p_Var6 + 8) = 0x83;
            }
            else if (*puVar8 == 0xc000008f) {
              *(undefined4 *)(p_Var6 + 8) = 0x86;
            }
            else if (*puVar8 == 0xc0000090) {
              *(undefined4 *)(p_Var6 + 8) = 0x81;
            }
          }
          else if (*puVar8 == 0xc0000092) {
            *(undefined4 *)(p_Var6 + 8) = 0x8a;
          }
          else if (*puVar8 == 0xc0000093) {
            *(undefined4 *)(p_Var6 + 8) = 0x85;
          }
          else if (*puVar8 == 0xc00002b4) {
            *(undefined4 *)(p_Var6 + 8) = 0x8e;
          }
          else if (*puVar8 == 0xc00002b5) {
            *(undefined4 *)(p_Var6 + 8) = 0x8d;
          }
          (*(code *)PTR_guard_check_icall_1200d1d4)(8,*(undefined4 *)(p_Var6 + 8));
          (*pcVar2)();
          *(undefined4 *)(p_Var6 + 8) = uVar4;
        }
        else {
          puVar8[2] = 0;
          (*(code *)PTR_guard_check_icall_1200d1d4)(puVar8[1]);
          (*pcVar2)();
        }
        *(undefined4 *)(p_Var6 + 4) = uVar3;
      }
    }
  }
  __security_check_cookie(uVar5 ^ (uint)(local_c + 8));
  return;
}


// atexit_exception_filter @ 12004d88

/* Library Function - Single Match
    int __cdecl atexit_exception_filter(unsigned long)
   
   Library: Visual Studio 2015 Release */

int __cdecl atexit_exception_filter(ulong param_1)

{
  return (uint)(param_1 == 0xe06d7363);
}


// common_exit @ 12004d9b

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    void __cdecl common_exit(int,enum _crt_exit_cleanup_mode,enum _crt_exit_return_mode)
   
   Library: Visual Studio 2015 Release */

void __cdecl common_exit(int param_1,_crt_exit_cleanup_mode param_2,_crt_exit_return_mode param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 *local_18;
  
  if (param_3 == 0) {
    bVar3 = is_managed_app();
    if (bVar3) {
      try_cor_exit_process(param_1);
    }
  }
  ___acrt_lock(2);
  if (DAT_12015020 != '\0') goto LAB_12004e72;
  LOCK();
  DAT_12015018 = 1;
  UNLOCK();
  if (param_2 == 0) {
    bVar2 = (byte)DAT_12014494 & 0x1f;
    bVar1 = 0x20 - bVar2 & 0x1f;
    if (DAT_1201501c != ((0U >> bVar1 | 0 << 0x20 - bVar1) ^ DAT_12014494)) {
      uVar4 = DAT_12014494 ^ DAT_1201501c;
      (*(code *)PTR_guard_check_icall_1200d1d4)(0,0,0);
      (*(code *)(uVar4 >> bVar2 | uVar4 << 0x20 - bVar2))();
    }
    uVar5 = 0x40;
LAB_12004e37:
    __execute_onexit_table(uVar5);
  }
  else if (param_2 == 1) {
    uVar5 = 0x4c;
    goto LAB_12004e37;
  }
  if (param_2 == 0) {
    __initterm((undefined4 *)&DAT_1200d1f4,(undefined4 *)&DAT_1200d204);
  }
  __initterm((undefined4 *)&DAT_1200d208,(undefined4 *)&DAT_1200d20c);
  if (param_3 == 0) {
    DAT_12015020 = '\x01';
  }
LAB_12004e72:
  FUN_12004ea5();
  if (param_3 == 0) {
    exit_or_terminate_process(param_1);
    atexit_exception_filter(*(ulong *)*local_18);
    return;
  }
  FUN_1200c2a9();
  return;
}


// FUN_12004ea5 @ 12004ea5

void FUN_12004ea5(void)

{
  ___acrt_unlock(2);
  return;
}


// exit_or_terminate_process @ 12004eb4

/* Library Function - Single Match
    void __cdecl exit_or_terminate_process(unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl exit_or_terminate_process(uint param_1)

{
  char cVar1;
  HANDLE hProcess;
  undefined4 in_ECX;
  uint uExitCode;
  
  cVar1 = ___acrt_is_packaged_app(in_ECX);
  if ((cVar1 != '\0') && ((*(uint *)((int)ProcessEnvironmentBlock + 0x68) >> 8 & 1) == 0)) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  try_cor_exit_process(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


// is_managed_app @ 12004ef5

/* Library Function - Single Match
    bool __cdecl is_managed_app(void)
   
   Library: Visual Studio 2015 Release */

bool __cdecl is_managed_app(void)

{
  HMODULE pHVar1;
  int *piVar2;
  
  pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
  if ((((pHVar1 == (HMODULE)0x0) || ((short)pHVar1->unused != 0x5a4d)) ||
      (piVar2 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar2 != 0x4550)) ||
     (((short)piVar2[6] != 0x10b || ((uint)piVar2[0x1d] < 0xf)))) {
    return false;
  }
  return piVar2[0x3a] != 0;
}


// try_cor_exit_process @ 12004f39

/* Library Function - Single Match
    void __cdecl try_cor_exit_process(unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl try_cor_exit_process(uint param_1)

{
  BOOL BVar1;
  FARPROC pFVar2;
  HMODULE local_c;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  local_c = (HMODULE)0x0;
  BVar1 = GetModuleHandleExW(0,L"mscoree.dll",&local_c);
  if ((BVar1 != 0) && (pFVar2 = GetProcAddress(local_c,"CorExitProcess"), pFVar2 != (FARPROC)0x0)) {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1);
    (*pFVar2)();
  }
  if (local_c != (HMODULE)0x0) {
    FreeLibrary(local_c);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// FUN_12004fa3 @ 12004fa3

void __cdecl FUN_12004fa3(undefined4 param_1)

{
  DAT_1201501c = param_1;
  return;
}


// __exit @ 12004fc1

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2015 Release */

void __cdecl __exit(int _Code)

{
  common_exit(_Code,2,0);
  return;
}


// FUN_12004fd7 @ 12004fd7

undefined4 FUN_12004fd7(void)

{
  return DAT_12015018;
}


// common_configure_argv<char> @ 12004fdd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl common_configure_argv<char>(enum _crt_argv_mode)
   
   Library: Visual Studio 2015 Release */

int __cdecl common_configure_argv<char>(_crt_argv_mode param_1)

{
  int *piVar1;
  char **_Memory;
  char *pcVar2;
  char **ppcVar3;
  int iVar4;
  uint local_10;
  char **local_c;
  uint local_8;
  
  if ((param_1 != 2) && (param_1 != 1)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_12006652();
    return 0x16;
  }
  ___acrt_initialize_multibyte();
  iVar4 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_12015028,0x104);
  _DAT_120153a4 = &DAT_12015028;
  if ((DAT_1201539c == (char *)0x0) || (pcVar2 = DAT_1201539c, *DAT_1201539c == '\0')) {
    pcVar2 = &DAT_12015028;
  }
  local_8 = 0;
  local_10 = 0;
  parse_command_line<char>(pcVar2,(char **)0x0,(char *)0x0,&local_8,&local_10);
  _Memory = ___acrt_allocate_buffer_for_argv(local_8,local_10,1);
  if (_Memory == (char **)0x0) {
    piVar1 = __errno();
    iVar4 = 0xc;
    *piVar1 = 0xc;
    ppcVar3 = _Memory;
  }
  else {
    parse_command_line<char>(pcVar2,_Memory,(char *)(_Memory + local_8),&local_8,&local_10);
    if (param_1 != 1) {
      local_c = (char **)0x0;
      iVar4 = FUN_12006c5b((int *)_Memory,&local_c);
      ppcVar3 = local_c;
      if (iVar4 == 0) {
        _DAT_12015390 = 0;
        pcVar2 = *local_c;
        while (pcVar2 != (char *)0x0) {
          local_c = local_c + 1;
          _DAT_12015390 = _DAT_12015390 + 1;
          pcVar2 = *local_c;
        }
        local_c = (char **)0x0;
        iVar4 = 0;
        DAT_12015394 = ppcVar3;
      }
      FID_conflict__free(local_c);
      local_c = (char **)0x0;
      goto LAB_120050f1;
    }
    _DAT_12015390 = local_8 - 1;
    ppcVar3 = (char **)0x0;
    DAT_12015394 = _Memory;
  }
  _Memory = ppcVar3;
LAB_120050f1:
  FID_conflict__free(_Memory);
  return iVar4;
}


// parse_command_line<char> @ 12005101

/* Library Function - Single Match
    void __cdecl parse_command_line<char>(char *,char * *,char *,unsigned int *,unsigned int *)
   
   Library: Visual Studio 2015 Release */

void __cdecl
parse_command_line<char>(char *param_1,char **param_2,char *param_3,uint *param_4,uint *param_5)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (char **)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar5 = false;
  do {
    if (*param_1 == '\"') {
      bVar5 = !bVar5;
      cVar2 = '\"';
      pcVar6 = param_1 + 1;
    }
    else {
      *param_5 = *param_5 + 1;
      if (param_3 != (char *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      cVar2 = *param_1;
      pcVar6 = param_1 + 1;
      iVar4 = __ismbblead((int)cVar2);
      if (iVar4 != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (char *)0x0) {
          *param_3 = *pcVar6;
          param_3 = param_3 + 1;
        }
        pcVar6 = param_1 + 2;
      }
      if (cVar2 == '\0') {
        pcVar6 = pcVar6 + -1;
        goto LAB_12005191;
      }
    }
    param_1 = pcVar6;
  } while ((bVar5) || ((cVar2 != ' ' && (cVar2 != '\t'))));
  if (param_3 != (char *)0x0) {
    param_3[-1] = '\0';
  }
LAB_12005191:
  bVar5 = false;
  while (*pcVar6 != '\0') {
    for (; (*pcVar6 == ' ' || (*pcVar6 == '\t')); pcVar6 = pcVar6 + 1) {
    }
    if (*pcVar6 == '\0') break;
    if (param_2 != (char **)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar1 = true;
      uVar3 = 0;
      for (; *pcVar6 == '\\'; pcVar6 = pcVar6 + 1) {
        uVar3 = uVar3 + 1;
      }
      if (*pcVar6 == '\"') {
        if ((uVar3 & 1) == 0) {
          if ((!bVar5) || (pcVar6[1] != '\"')) {
            bVar1 = false;
            bVar5 = !bVar5;
          }
          else {
            pcVar6 = pcVar6 + 1;
          }
        }
        uVar3 = uVar3 >> 1;
      }
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        if (param_3 != (char *)0x0) {
          *param_3 = '\\';
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      cVar2 = *pcVar6;
      if ((cVar2 == '\0') || ((!bVar5 && ((cVar2 == ' ' || (cVar2 == '\t')))))) break;
      if (bVar1) {
        if (param_3 != (char *)0x0) {
          *param_3 = cVar2;
          param_3 = param_3 + 1;
        }
        iVar4 = __ismbblead((int)*pcVar6);
        if (iVar4 != 0) {
          pcVar6 = pcVar6 + 1;
          *param_5 = *param_5 + 1;
          if (param_3 != (char *)0x0) {
            *param_3 = *pcVar6;
            param_3 = param_3 + 1;
          }
        }
        *param_5 = *param_5 + 1;
      }
      pcVar6 = pcVar6 + 1;
    }
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (char **)0x0) {
    *param_2 = (char *)0x0;
  }
  *param_4 = *param_4 + 1;
  return;
}


// ___acrt_allocate_buffer_for_argv @ 12005276

/* Library Function - Single Match
    ___acrt_allocate_buffer_for_argv
   
   Library: Visual Studio 2015 Release */

LPVOID __cdecl ___acrt_allocate_buffer_for_argv(uint param_1,uint param_2,uint param_3)

{
  LPVOID pvVar1;
  
  if ((param_1 < 0x3fffffff) && (param_2 < (uint)(0xffffffff / (ulonglong)param_3))) {
    if (param_2 * param_3 < param_1 * -4 - 1) {
      pvVar1 = __calloc_base(param_2 * param_3 + param_1 * 4,1);
      FID_conflict__free((void *)0x0);
      return pvVar1;
    }
  }
  return (LPVOID)0x0;
}


// FUN_120052cb @ 120052cb

void __cdecl FUN_120052cb(_crt_argv_mode param_1)

{
  common_configure_argv<char>(param_1);
  return;
}


// common_initialize_environment_nolock<char> @ 120052d6

/* Library Function - Single Match
    int __cdecl common_initialize_environment_nolock<char>(void)
   
   Library: Visual Studio 2015 Release */

int __cdecl common_initialize_environment_nolock<char>(void)

{
  LPSTR _Memory;
  char **ppcVar1;
  int iVar2;
  
  if (DAT_12015130 != 0) {
    return 0;
  }
  ___acrt_initialize_multibyte();
  _Memory = ___dcrt_get_narrow_environment_from_os();
  if (_Memory == (LPSTR)0x0) {
    iVar2 = -1;
  }
  else {
    ppcVar1 = (char **)FUN_1200532f(_Memory);
    if (ppcVar1 == (char **)0x0) {
      iVar2 = -1;
    }
    else {
      DAT_1201513c = ppcVar1;
      __crt_state_management::dual_state_global<char**>::initialize
                ((dual_state_global<char**> *)&DAT_12015130,ppcVar1);
      iVar2 = 0;
    }
    FID_conflict__free((void *)0x0);
  }
  FID_conflict__free(_Memory);
  return iVar2;
}


// FUN_1200532f @ 1200532f

undefined4 * __cdecl FUN_1200532f(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *_Dst;
  errno_t eVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *local_8;
  
  iVar5 = 0;
  cVar1 = *param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if (cVar1 != '=') {
      iVar5 = iVar5 + 1;
    }
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    cVar1 = *pcVar4;
  }
  puVar2 = __calloc_base(iVar5 + 1,4);
  if (puVar2 == (undefined4 *)0x0) {
LAB_120053e0:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    local_8 = puVar2;
    for (; *param_1 != '\0'; param_1 = param_1 + (int)pcVar4) {
      pcVar4 = param_1;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = pcVar4 + (1 - (int)(param_1 + 1));
      if (*param_1 != '=') {
        _Dst = __calloc_base((uint)pcVar4,1);
        if (_Dst == (char *)0x0) {
          free_environment<>(puVar2);
          FID_conflict__free((void *)0x0);
          goto LAB_120053e0;
        }
        eVar3 = _strcpy_s(_Dst,(rsize_t)pcVar4,param_1);
        if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *local_8 = _Dst;
        local_8 = local_8 + 1;
        FID_conflict__free((void *)0x0);
      }
    }
  }
  FID_conflict__free((void *)0x0);
  return puVar2;
}


// free_environment<> @ 12005400

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl free_environment<char>(char * * const)
    void __cdecl free_environment<wchar_t>(wchar_t * * const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl free_environment<>(undefined4 *param_1)

{
  void *_Memory;
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    _Memory = (void *)*param_1;
    puVar1 = param_1;
    while (_Memory != (void *)0x0) {
      FID_conflict__free(_Memory);
      puVar1 = puVar1 + 1;
      _Memory = (void *)*puVar1;
    }
    FID_conflict__free(param_1);
  }
  return;
}


// uninitialize<> @ 1200542f

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall __crt_state_management::dual_state_global<char * *>::uninitialize<void
   (__cdecl&)(char * * &)>(void (__cdecl&)(char * * &))
    public: void __thiscall __crt_state_management::dual_state_global<wchar_t *
   *>::uninitialize<void (__cdecl&)(wchar_t * * &)>(void (__cdecl&)(wchar_t * * &))
   
   Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release */

void __thiscall uninitialize<>(void *this,undefined *param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined1 local_8 [4];
  
  uVar2 = DAT_12014494 ^ (uint)(local_8 + 4);
  pvVar1 = (void *)((int)this + 4);
  for (; this != pvVar1; this = (void *)((int)this + 4)) {
    (*(code *)PTR_guard_check_icall_1200d1d4)(this);
    (*(code *)param_1)();
  }
  __security_check_cookie(uVar2 ^ (uint)(local_8 + 4));
  return;
}


// uninitialize_environment_internal<> @ 1200546f

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl uninitialize_environment_internal<char>(char * * &)
    void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * * &)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl uninitialize_environment_internal<>(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != DAT_1201513c) {
    free_environment<>((undefined4 *)*param_1);
  }
  return;
}


// uninitialize_environment_internal<> @ 1200548a

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl uninitialize_environment_internal<char>(char * * &)
    void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * * &)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl uninitialize_environment_internal<>(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != DAT_12015138) {
    free_environment<>((undefined4 *)*param_1);
  }
  return;
}


// initialize @ 120054a5

/* Library Function - Single Match
    public: void __thiscall __crt_state_management::dual_state_global<char * *>::initialize(char * *
   const)
   
   Library: Visual Studio 2015 Release */

void __thiscall
__crt_state_management::dual_state_global<char**>::initialize
          (dual_state_global<char**> *this,char **param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = ~-(uint)(this + 4 < this) & (uint)(this + 4 + (3 - (int)this)) >> 2;
  if (uVar1 != 0) {
    do {
      uVar2 = uVar2 + 1;
      *(char ***)this = param_1;
      this = this + 4;
    } while (uVar2 != uVar1);
  }
  return;
}


// FUN_120054d6 @ 120054d6

void FUN_120054d6(void)

{
  uninitialize<>(&DAT_12015130,uninitialize_environment_internal<>);
  uninitialize<>(&DAT_12015134,uninitialize_environment_internal<>);
  free_environment<>(DAT_1201513c);
  free_environment<>(DAT_12015138);
  return;
}


// common_initialize_environment_nolock<char> @ 1200550d

int __cdecl common_initialize_environment_nolock<char>(void)

{
  LPSTR _Memory;
  char **ppcVar1;
  int iVar2;
  
  if (DAT_12015130 != 0) {
    return 0;
  }
  ___acrt_initialize_multibyte();
  _Memory = ___dcrt_get_narrow_environment_from_os();
  if (_Memory == (LPSTR)0x0) {
    iVar2 = -1;
  }
  else {
    ppcVar1 = (char **)FUN_1200532f(_Memory);
    if (ppcVar1 == (char **)0x0) {
      iVar2 = -1;
    }
    else {
      DAT_1201513c = ppcVar1;
      __crt_state_management::dual_state_global<char**>::initialize
                ((dual_state_global<char**> *)&DAT_12015130,ppcVar1);
      iVar2 = 0;
    }
    FID_conflict__free((void *)0x0);
  }
  FID_conflict__free(_Memory);
  return iVar2;
}


// operator()<<lambda_995298e7d72eb4c2aab26c0585b3abe5>,<lambda_275893d493268fdec8709772e3fcec0e>&,<lambda_293819299cbf9a7022e18b56a874bb5c>_> @ 12005512

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
   <lambda_995298e7d72eb4c2aab26c0585b3abe5>,class <lambda_275893d493268fdec8709772e3fcec0e> &,class
   <lambda_293819299cbf9a7022e18b56a874bb5c> >(class <lambda_995298e7d72eb4c2aab26c0585b3abe5>
   &&,class <lambda_275893d493268fdec8709772e3fcec0e> &,class
   <lambda_293819299cbf9a7022e18b56a874bb5c> &&)
   
   Library: Visual Studio 2015 Release */

int __thiscall
__crt_seh_guarded_call<int>::
operator()<<lambda_995298e7d72eb4c2aab26c0585b3abe5>,<lambda_275893d493268fdec8709772e3fcec0e>&,<lambda_293819299cbf9a7022e18b56a874bb5c>_>
          (__crt_seh_guarded_call<int> *this,<lambda_995298e7d72eb4c2aab26c0585b3abe5> *param_1,
          <lambda_275893d493268fdec8709772e3fcec0e> *param_2,
          <lambda_293819299cbf9a7022e18b56a874bb5c> *param_3)

{
  int iVar1;
  
  ___acrt_lock(*(int *)param_1);
  iVar1 = <lambda_275893d493268fdec8709772e3fcec0e>::operator()(param_2);
  FUN_12005557();
  return iVar1;
}


// FUN_12005557 @ 12005557

void FUN_12005557(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}


// __acrt_lock_and_call<<lambda_275893d493268fdec8709772e3fcec0e>_> @ 12005563

/* Library Function - Single Match
    int __cdecl __acrt_lock_and_call<class <lambda_275893d493268fdec8709772e3fcec0e> >(enum
   __acrt_lock_id,class <lambda_275893d493268fdec8709772e3fcec0e> &&)
   
   Library: Visual Studio 2015 Release */

int __cdecl
__acrt_lock_and_call<<lambda_275893d493268fdec8709772e3fcec0e>_>
          (__acrt_lock_id param_1,<lambda_275893d493268fdec8709772e3fcec0e> *param_2)

{
  int iVar1;
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::
          operator()<<lambda_995298e7d72eb4c2aab26c0585b3abe5>,<lambda_275893d493268fdec8709772e3fcec0e>&,<lambda_293819299cbf9a7022e18b56a874bb5c>_>
                    (&local_5,(<lambda_995298e7d72eb4c2aab26c0585b3abe5> *)&local_10,param_2,
                     (<lambda_293819299cbf9a7022e18b56a874bb5c> *)&local_c);
  return iVar1;
}


// operator() @ 1200558b

/* Library Function - Single Match
    public: int __thiscall <lambda_275893d493268fdec8709772e3fcec0e>::operator()(void)const 
   
   Library: Visual Studio 2015 Release */

int __thiscall
<lambda_275893d493268fdec8709772e3fcec0e>::operator()
          (<lambda_275893d493268fdec8709772e3fcec0e> *this)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  sbyte sVar7;
  uint *puVar8;
  uint uVar9;
  uint local_18;
  uint *local_14;
  uint *local_10;
  undefined1 local_c [8];
  
  uVar3 = DAT_12014494 ^ (uint)(local_c + 8);
  puVar8 = (uint *)**(int **)this;
  if (puVar8 != (uint *)0x0) {
    local_18 = DAT_12014494 & 0x1f;
    sVar7 = (sbyte)local_18;
    local_10 = (uint *)((*puVar8 ^ DAT_12014494) >> sVar7 | (*puVar8 ^ DAT_12014494) << 0x20 - sVar7
                       );
    puVar8 = (uint *)((puVar8[1] ^ DAT_12014494) >> sVar7 |
                     (puVar8[1] ^ DAT_12014494) << 0x20 - sVar7);
    if ((local_10 != (uint *)0x0) && (local_14 = puVar8, local_10 != (uint *)0xffffffff)) {
      do {
        sVar7 = (sbyte)local_18;
        bVar2 = 0x20U - sVar7 & 0x1f;
        uVar4 = (0U >> bVar2 | 0 << 0x20 - bVar2) ^ DAT_12014494;
        do {
          puVar8 = puVar8 + -1;
          if (puVar8 < local_10) {
            if (local_10 != (uint *)0xffffffff) {
              FID_conflict__free(local_10);
            }
            bVar2 = 0x20 - ((byte)DAT_12014494 & 0x1f) & 0x1f;
            uVar4 = (0U >> bVar2 | 0 << 0x20 - bVar2) ^ DAT_12014494;
            *(uint *)**(undefined4 **)this = uVar4;
            *(uint *)(**(int **)this + 4) = uVar4;
            *(uint *)(**(int **)this + 8) = uVar4;
            goto LAB_1200569c;
          }
        } while (*puVar8 == uVar4);
        uVar9 = *puVar8 ^ DAT_12014494;
        *puVar8 = uVar4;
        (*(code *)PTR_guard_check_icall_1200d1d4)();
        (*(code *)(uVar9 >> sVar7 | uVar9 << 0x20 - sVar7))();
        local_18 = DAT_12014494 & 0x1f;
        uVar9 = *(uint *)**(int **)this ^ DAT_12014494;
        uVar4 = ((uint *)**(int **)this)[1] ^ DAT_12014494;
        sVar7 = (sbyte)local_18;
        puVar1 = (uint *)(uVar9 >> sVar7 | uVar9 << 0x20 - sVar7);
        puVar5 = (uint *)(uVar4 >> sVar7 | uVar4 << 0x20 - sVar7);
        if ((puVar1 != local_10) || (puVar5 != local_14)) {
          puVar8 = puVar5;
          local_10 = puVar1;
          local_14 = puVar5;
        }
      } while( true );
    }
  }
LAB_1200569c:
  iVar6 = __security_check_cookie(uVar3 ^ (uint)(local_c + 8));
  return iVar6;
}


// __execute_onexit_table @ 120056ab

/* Library Function - Single Match
    __execute_onexit_table
   
   Library: Visual Studio 2015 Release */

void __cdecl __execute_onexit_table(undefined1 param_1)

{
  undefined1 *local_8;
  
  local_8 = &param_1;
  __acrt_lock_and_call<<lambda_275893d493268fdec8709772e3fcec0e>_>
            (2,(<lambda_275893d493268fdec8709772e3fcec0e> *)&local_8);
  return;
}


// __initialize_onexit_table @ 120056c8

/* Library Function - Single Match
    __initialize_onexit_table
   
   Library: Visual Studio 2015 Release */

undefined4 __cdecl __initialize_onexit_table(uint *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == (uint *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*param_1 == param_1[2]) {
      bVar1 = 0x20 - ((byte)DAT_12014494 & 0x1f) & 0x1f;
      uVar3 = (0U >> bVar1 | 0 << 0x20 - bVar1) ^ DAT_12014494;
      *param_1 = uVar3;
      param_1[1] = uVar3;
      param_1[2] = uVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}


// ___acrt_initialize @ 120057f9

/* Library Function - Single Match
    ___acrt_initialize
   
   Library: Visual Studio 2015 Release */

void ___acrt_initialize(void)

{
  ___acrt_execute_initializers(&PTR_LAB_1200dbe0,&PTR_u_api_ms_win_appmodel_runtime_l1_1_1200dc58);
  return;
}


// ___acrt_thread_attach @ 1200580b

/* Library Function - Single Match
    ___acrt_thread_attach
   
   Library: Visual Studio 2015 Release */

bool ___acrt_thread_attach(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = ___acrt_getptd_noexit();
  return p_Var1 != (__acrt_ptd *)0x0;
}


// FUN_12005816 @ 12005816

undefined1 FUN_12005816(void)

{
  ___acrt_freeptd();
  return 1;
}


// ___acrt_uninitialize @ 1200581e

/* Library Function - Single Match
    ___acrt_uninitialize
   
   Library: Visual Studio 2015 Release */

void ___acrt_uninitialize(void)

{
  ___acrt_execute_uninitializers(&PTR_LAB_1200dbe0,&PTR_u_api_ms_win_appmodel_runtime_l1_1_1200dc58)
  ;
  return;
}


// ___acrt_uninitialize_critical @ 12005830

/* Library Function - Single Match
    ___acrt_uninitialize_critical
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___acrt_uninitialize_critical(void)

{
  undefined4 uVar1;
  
  uVar1 = ___acrt_uninitialize_ptd();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


// FUN_12005842 @ 12005842

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

void FUN_12005842(void)

{
  code *pcVar1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = ___acrt_getptd();
  pcVar1 = *(code **)(p_Var2 + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}


// FID_conflict:_free @ 1200587e

void __cdecl FID_conflict__free(void *_Memory)

{
  BOOL BVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  
  if (_Memory != (void *)0x0) {
    BVar1 = HeapFree(DAT_120153a8,0,_Memory);
    if (BVar1 == 0) {
      piVar2 = __errno();
      DVar3 = GetLastError();
      iVar4 = FID_conflict____acrt_errno_from_os_error(DVar3);
      *piVar2 = iVar4;
    }
  }
  return;
}


// _strcpy_s @ 12005883

/* Library Function - Single Match
    _strcpy_s
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

errno_t __cdecl _strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar3 = _Dst;
      do {
        cVar1 = pcVar3[(int)_Src - (int)_Dst];
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      piVar2 = __errno();
      iVar4 = 0x22;
      goto LAB_120058a8;
    }
    *_Dst = '\0';
  }
  piVar2 = __errno();
  iVar4 = 0x16;
LAB_120058a8:
  *piVar2 = iVar4;
  FUN_12006652();
  return iVar4;
}


// _LocaleUpdate @ 120058dd

/* Library Function - Single Match
    public: __thiscall _LocaleUpdate::_LocaleUpdate(struct __crt_locale_pointers * const)
   
   Library: Visual Studio 2015 Release */

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,__crt_locale_pointers *param_1)

{
  uint uVar1;
  undefined *puVar2;
  __acrt_ptd *p_Var3;
  
  this[0xc] = (_LocaleUpdate)0x0;
  if (param_1 == (__crt_locale_pointers *)0x0) {
    if (DAT_120155e0 != 0) {
      p_Var3 = ___acrt_getptd();
      *(__acrt_ptd **)this = p_Var3;
      *(int *)(this + 4) = *(int *)(p_Var3 + 0x4c);
      *(int *)(this + 8) = *(int *)(p_Var3 + 0x48);
      ___acrt_update_locale_info((int)p_Var3,(int *)(this + 4));
      ___acrt_update_multibyte_info(*(int *)this,(int *)(this + 8));
      uVar1 = *(uint *)(*(int *)this + 0x350);
      if ((uVar1 & 2) == 0) {
        *(uint *)(*(int *)this + 0x350) = uVar1 | 2;
        this[0xc] = (_LocaleUpdate)0x1;
        return this;
      }
      return this;
    }
    *(undefined **)(this + 4) = PTR_PTR_12014ac0;
    puVar2 = PTR_DAT_12014ac4;
  }
  else {
    *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
    puVar2 = *(undefined **)(param_1 + 4);
  }
  *(undefined **)(this + 8) = puVar2;
  return this;
}


// _abort @ 120059d8

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 2015 Release */

void __cdecl _abort(void)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  
  iVar2 = ___acrt_get_sigabrt_handler();
  if (iVar2 != 0) {
    _raise(0x16);
  }
  if ((DAT_120144d0 & 2) != 0) {
    BVar3 = IsProcessorFeaturePresent(0x17);
    if (BVar3 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
    ___acrt_call_reportfault(3,0x40000015,1);
  }
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


// FUN_12005a1b @ 12005a1b

void FUN_12005a1b(uint param_1,uint param_2)

{
  __calloc_base(param_1,param_2);
  return;
}


// _wcsncmp @ 12005a26

/* Library Function - Single Match
    _wcsncmp
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl _wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount == 0) {
    return 0;
  }
  for (; ((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2));
      _Str1 = _Str1 + 1) {
    _Str2 = _Str2 + 1;
  }
  return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
}


// operator()<> @ 12005a60

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_3518db117f0e7cdb002338c5d3c47b6c>,class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> &,class
   <lambda_abdedf541bb04549bc734292b4a045d4> >(class <lambda_3518db117f0e7cdb002338c5d3c47b6c>
   &&,class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> &,class
   <lambda_abdedf541bb04549bc734292b4a045d4> &&)
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_a7e850c220f1c8d1e6efeecdedd162c6>,class <lambda_46720907175c18b6c9d2717bc0d2d362> &,class
   <lambda_9048902d66e8d99359bc9897bbb930a8> >(class <lambda_a7e850c220f1c8d1e6efeecdedd162c6>
   &&,class <lambda_46720907175c18b6c9d2717bc0d2d362> &,class
   <lambda_9048902d66e8d99359bc9897bbb930a8> &&)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void operator()<>(int *param_1,undefined4 *param_2)

{
  ___acrt_lock(*param_1);
  replace_current_thread_locale_nolock
            (*(__acrt_ptd **)*param_2,(__crt_locale_data *)**(undefined4 **)param_2[1]);
  FUN_12005aa4();
  return;
}


// FUN_12005aa4 @ 12005aa4

void FUN_12005aa4(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}


// operator()<> @ 12005ab0

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_38edbb1296d33220d7e4dd0ed76b244a>,class <lambda_5ce1d447e08cb34b2473517608e21441> &,class
   <lambda_fb385d3da700c9147fc39e65dd577a8c> >(class <lambda_38edbb1296d33220d7e4dd0ed76b244a>
   &&,class <lambda_5ce1d447e08cb34b2473517608e21441> &,class
   <lambda_fb385d3da700c9147fc39e65dd577a8c> &&)
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_51b6e8b1eb166f2a3faf91f424b38130>,class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> &,class
   <lambda_0b5a4a3e68152e1d9b943535f5f47bed> >(class <lambda_51b6e8b1eb166f2a3faf91f424b38130>
   &&,class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> &,class
   <lambda_0b5a4a3e68152e1d9b943535f5f47bed> &&)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void operator()<>(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *_Memory;
  
  ___acrt_lock(*param_1);
  _Memory = *(int **)(*(int *)*param_2 + 0x48);
  if (_Memory != (int *)0x0) {
    LOCK();
    iVar1 = *_Memory;
    *_Memory = iVar1 + -1;
    UNLOCK();
    if ((iVar1 + -1 == 0) && (_Memory != &DAT_120147e0)) {
      FID_conflict__free(_Memory);
    }
  }
  FUN_12005b05();
  return;
}


// FUN_12005b05 @ 12005b05

void FUN_12005b05(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}


// operator()<> @ 12005b11

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_5b71d36f03204c0beab531769a5b5694>,class <lambda_be2b3da3f62db62e9dad5dc70221a656> &,class
   <lambda_8f9ce462984622f9bf76b59e2aaaf805> >(class <lambda_5b71d36f03204c0beab531769a5b5694>
   &&,class <lambda_be2b3da3f62db62e9dad5dc70221a656> &,class
   <lambda_8f9ce462984622f9bf76b59e2aaaf805> &&)
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_6affb1475c98b40b75cdec977db92e3c>,class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> &,class
   <lambda_608742c3c92a14382c1684fc64f96c88> >(class <lambda_6affb1475c98b40b75cdec977db92e3c>
   &&,class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> &,class
   <lambda_608742c3c92a14382c1684fc64f96c88> &&)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void operator()<>(int *param_1,undefined4 *param_2)

{
  ___acrt_lock(*param_1);
  replace_current_thread_locale_nolock(*(__acrt_ptd **)*param_2,(__crt_locale_data *)0x0);
  FUN_12005b50();
  return;
}


// FUN_12005b50 @ 12005b50

void FUN_12005b50(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}


// operator()<> @ 12005b5c

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_15ade71b0218206bbe3333a0c9b79046>,class <lambda_da44e0f8b0f19ba52fefafb335991732> &,class
   <lambda_207f2d024fc103971653565357d6cd41> >(class <lambda_15ade71b0218206bbe3333a0c9b79046>
   &&,class <lambda_da44e0f8b0f19ba52fefafb335991732> &,class
   <lambda_207f2d024fc103971653565357d6cd41> &&)
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_9df27f884b057bc3edfc946cb5b7cf47>,class <lambda_e69574bed617af4e071282c136b37893> &,class
   <lambda_cc0d902bcbbeb830f749456577db4721> >(class <lambda_9df27f884b057bc3edfc946cb5b7cf47>
   &&,class <lambda_e69574bed617af4e071282c136b37893> &,class
   <lambda_cc0d902bcbbeb830f749456577db4721> &&)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void operator()<>(int *param_1,undefined4 *param_2)

{
  ___acrt_lock(*param_1);
  LOCK();
  **(int **)(*(int *)*param_2 + 0x48) = **(int **)(*(int *)*param_2 + 0x48) + 1;
  UNLOCK();
  FUN_12005b98();
  return;
}


// FUN_12005b98 @ 12005b98

void FUN_12005b98(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}


// __acrt_lock_and_call<<lambda_6250bd4b2a391816dd638c3bf72b0bcb>_> @ 12005ba4

/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> >(enum
   __acrt_lock_id,class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> &&)
   
   Library: Visual Studio 2015 Release */

void __cdecl
__acrt_lock_and_call<<lambda_6250bd4b2a391816dd638c3bf72b0bcb>_>
          (__acrt_lock_id param_1,<lambda_6250bd4b2a391816dd638c3bf72b0bcb> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}


// __acrt_lock_and_call<<lambda_b2ea41f6bbb362cd97d94c6828d90b61>_> @ 12005bcc

/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> >(enum
   __acrt_lock_id,class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> &&)
   
   Library: Visual Studio 2015 Release */

void __cdecl
__acrt_lock_and_call<<lambda_b2ea41f6bbb362cd97d94c6828d90b61>_>
          (__acrt_lock_id param_1,<lambda_b2ea41f6bbb362cd97d94c6828d90b61> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}


// __acrt_lock_and_call<<lambda_be2b3da3f62db62e9dad5dc70221a656>_> @ 12005bf4

/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_be2b3da3f62db62e9dad5dc70221a656> >(enum
   __acrt_lock_id,class <lambda_be2b3da3f62db62e9dad5dc70221a656> &&)
   
   Library: Visual Studio 2015 Release */

void __cdecl
__acrt_lock_and_call<<lambda_be2b3da3f62db62e9dad5dc70221a656>_>
          (__acrt_lock_id param_1,<lambda_be2b3da3f62db62e9dad5dc70221a656> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}


// __acrt_lock_and_call<<lambda_e69574bed617af4e071282c136b37893>_> @ 12005c1c

/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_e69574bed617af4e071282c136b37893> >(enum
   __acrt_lock_id,class <lambda_e69574bed617af4e071282c136b37893> &&)
   
   Library: Visual Studio 2015 Release */

void __cdecl
__acrt_lock_and_call<<lambda_e69574bed617af4e071282c136b37893>_>
          (__acrt_lock_id param_1,<lambda_e69574bed617af4e071282c136b37893> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}


// construct_ptd @ 12005c44

/* Library Function - Single Match
    void __cdecl construct_ptd(struct __acrt_ptd * const,struct __crt_locale_data * * const)
   
   Library: Visual Studio 2015 Release */

void __cdecl construct_ptd(__acrt_ptd *param_1,__crt_locale_data **param_2)

{
  __acrt_ptd **local_c;
  __acrt_ptd **local_8;
  
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined **)param_1 = &DAT_1200db18;
  *(undefined4 *)(param_1 + 0x350) = 1;
  *(undefined4 **)(param_1 + 0x48) = &DAT_120147e0;
  *(undefined2 *)(param_1 + 0x6c) = 0x43;
  *(undefined2 *)(param_1 + 0x172) = 0x43;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  local_8 = &param_1;
  __acrt_lock_and_call<<lambda_e69574bed617af4e071282c136b37893>_>
            (5,(<lambda_e69574bed617af4e071282c136b37893> *)&local_8);
  local_c = &param_1;
  local_8 = (__acrt_ptd **)&param_2;
  __acrt_lock_and_call<<lambda_b2ea41f6bbb362cd97d94c6828d90b61>_>
            (4,(<lambda_b2ea41f6bbb362cd97d94c6828d90b61> *)&local_c);
  return;
}


// destroy_fls @ 12005cbd

/* Library Function - Single Match
    void __stdcall destroy_fls(void *)
   
   Library: Visual Studio 2015 Release */

void destroy_fls(void *param_1)

{
  if (param_1 != (void *)0x0) {
    destroy_ptd(param_1);
    FID_conflict__free(param_1);
  }
  return;
}


// destroy_ptd @ 12005cde

/* Library Function - Single Match
    void __cdecl destroy_ptd(struct __acrt_ptd * const)
   
   Library: Visual Studio 2015 Release */

void __cdecl destroy_ptd(__acrt_ptd *param_1)

{
  __acrt_ptd **local_8;
  
  if (*(undefined **)param_1 != &DAT_1200db18) {
    FID_conflict__free(*(undefined **)param_1);
  }
  FID_conflict__free(*(void **)(param_1 + 0x3c));
  FID_conflict__free(*(void **)(param_1 + 0x30));
  FID_conflict__free(*(void **)(param_1 + 0x34));
  FID_conflict__free(*(void **)(param_1 + 0x38));
  FID_conflict__free(*(void **)(param_1 + 0x28));
  FID_conflict__free(*(void **)(param_1 + 0x2c));
  FID_conflict__free(*(void **)(param_1 + 0x40));
  FID_conflict__free(*(void **)(param_1 + 0x44));
  FID_conflict__free(*(void **)(param_1 + 0x360));
  local_8 = &param_1;
  __acrt_lock_and_call<<lambda_6250bd4b2a391816dd638c3bf72b0bcb>_>
            (5,(<lambda_6250bd4b2a391816dd638c3bf72b0bcb> *)&local_8);
  local_8 = &param_1;
  __acrt_lock_and_call<<lambda_be2b3da3f62db62e9dad5dc70221a656>_>
            (4,(<lambda_be2b3da3f62db62e9dad5dc70221a656> *)&local_8);
  return;
}


// replace_current_thread_locale_nolock @ 12005d87

/* Library Function - Single Match
    void __cdecl replace_current_thread_locale_nolock(struct __acrt_ptd * const,struct
   __crt_locale_data * const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2)

{
  undefined **ppuVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    ___acrt_release_locale_ref(*(int *)(param_1 + 0x4c));
    ppuVar1 = *(undefined ***)(param_1 + 0x4c);
    if (((ppuVar1 != DAT_120155cc) && (ppuVar1 != &PTR_DAT_12014a08)) &&
       (ppuVar1[3] == (undefined *)0x0)) {
      ___acrt_free_locale(ppuVar1);
    }
  }
  *(__crt_locale_data **)(param_1 + 0x4c) = param_2;
  if (param_2 != (__crt_locale_data *)0x0) {
    ___acrt_add_locale_ref((int)param_2);
  }
  return;
}


// ___acrt_freeptd @ 12005dd2

/* Library Function - Single Match
    ___acrt_freeptd
   
   Library: Visual Studio 2015 Release */

void ___acrt_freeptd(void)

{
  void *pvVar1;
  
  if ((DAT_120144d4 != 0xffffffff) &&
     (pvVar1 = (void *)___acrt_FlsGetValue_4(DAT_120144d4), pvVar1 != (void *)0x0)) {
    ___acrt_FlsSetValue_8(DAT_120144d4,(LPVOID)0x0);
    destroy_fls(pvVar1);
  }
  return;
}


// ___acrt_getptd @ 12005dfe

/* Library Function - Single Match
    ___acrt_getptd
   
   Library: Visual Studio 2015 Release */

__acrt_ptd * ___acrt_getptd(void)

{
  DWORD dwErrCode;
  __acrt_ptd *_Memory;
  int iVar1;
  
  dwErrCode = GetLastError();
  if ((DAT_120144d4 != 0xffffffff) &&
     (_Memory = (__acrt_ptd *)___acrt_FlsGetValue_4(DAT_120144d4), _Memory != (__acrt_ptd *)0x0)) {
LAB_12005e69:
    SetLastError(dwErrCode);
    return _Memory;
  }
  _Memory = __calloc_base(1,0x364);
  if ((_Memory == (__acrt_ptd *)0x0) ||
     (iVar1 = ___acrt_FlsSetValue_8(DAT_120144d4,_Memory), iVar1 == 0)) {
    FID_conflict__free(_Memory);
  }
  else {
    construct_ptd(_Memory,(__crt_locale_data **)&DAT_120155cc);
    FID_conflict__free((void *)0x0);
    if (_Memory != (__acrt_ptd *)0x0) goto LAB_12005e69;
  }
  SetLastError(dwErrCode);
                    /* WARNING: Subroutine does not return */
  _abort();
}


// ___acrt_getptd_noexit @ 12005e82

/* Library Function - Single Match
    ___acrt_getptd_noexit
   
   Library: Visual Studio 2015 Release */

__acrt_ptd * ___acrt_getptd_noexit(void)

{
  DWORD dwErrCode;
  __acrt_ptd *_Memory;
  int iVar1;
  
  dwErrCode = GetLastError();
  if ((DAT_120144d4 != 0xffffffff) &&
     (_Memory = (__acrt_ptd *)___acrt_FlsGetValue_4(DAT_120144d4), _Memory != (__acrt_ptd *)0x0)) {
LAB_12005ef8:
    SetLastError(dwErrCode);
    return _Memory;
  }
  _Memory = __calloc_base(1,0x364);
  if (_Memory == (__acrt_ptd *)0x0) {
    _Memory = (__acrt_ptd *)0x0;
  }
  else {
    iVar1 = ___acrt_FlsSetValue_8(DAT_120144d4,_Memory);
    if (iVar1 != 0) {
      construct_ptd(_Memory,(__crt_locale_data **)&DAT_120155cc);
      FID_conflict__free((void *)0x0);
      if (_Memory != (__acrt_ptd *)0x0) goto LAB_12005ef8;
      goto LAB_12005eef;
    }
  }
  FID_conflict__free(_Memory);
LAB_12005eef:
  SetLastError(dwErrCode);
  return (__acrt_ptd *)0x0;
}


// ___acrt_uninitialize_ptd @ 12005f33

/* Library Function - Single Match
    ___acrt_uninitialize_ptd
   
   Library: Visual Studio 2015 Release */

undefined4 ___acrt_uninitialize_ptd(void)

{
  DWORD DVar1;
  
  DVar1 = DAT_120144d4;
  if (DAT_120144d4 != 0xffffffff) {
    DVar1 = ___acrt_FlsFree_4(DAT_120144d4);
    DAT_120144d4 = 0xffffffff;
  }
  return CONCAT31((int3)(DVar1 >> 8),1);
}


// ___acrt_lock @ 12005f8e

/* Library Function - Single Match
    ___acrt_lock
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_lock(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_12015158 + param_1 * 0x18));
  return;
}


// FUN_12005fa5 @ 12005fa5

undefined4 FUN_12005fa5(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_12015290 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_12015140 + DAT_12015290 * 0x18);
    iVar1 = DAT_12015290;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_12015290 = DAT_12015290 + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
      in_EAX = extraout_EAX;
    } while (iVar1 != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// ___acrt_unlock @ 12005fd6

/* Library Function - Single Match
    ___acrt_unlock
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_unlock(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_12015158 + param_1 * 0x18));
  return;
}


// try_get_function @ 12005fed

/* Library Function - Single Match
    void * __cdecl try_get_function(enum `anonymous namespace'::function_id,char const * const,enum
   A0x9b56aee1::module_id const * const,enum A0x9b56aee1::module_id const * const)
   
   Library: Visual Studio 2015 Release */

void * __cdecl
try_get_function(function_id param_1,char *param_2,module_id *param_3,module_id *param_4)

{
  uint *puVar1;
  HMODULE hModule;
  void *pvVar2;
  byte bVar3;
  FARPROC pFVar4;
  
  puVar1 = &DAT_120152e8 + param_1;
  bVar3 = (byte)DAT_12014494 & 0x1f;
  pFVar4 = (FARPROC)((DAT_12014494 ^ *puVar1) >> bVar3 | (DAT_12014494 ^ *puVar1) << 0x20 - bVar3);
  if (pFVar4 != (FARPROC)0xffffffff) {
    if (pFVar4 != (FARPROC)0x0) goto LAB_12006084;
    for (; param_3 != param_4; param_3 = param_3 + 1) {
      hModule = try_get_module(*param_3);
      if (hModule != (HMODULE)0x0) goto LAB_12006045;
    }
    hModule = (HMODULE)0x0;
LAB_12006045:
    if ((hModule != (HMODULE)0x0) &&
       (pFVar4 = GetProcAddress(hModule,param_2), pFVar4 != (FARPROC)0x0)) {
      pvVar2 = __crt_fast_encode_pointer<void*>(pFVar4);
      LOCK();
      *puVar1 = (uint)pvVar2;
      UNLOCK();
      goto LAB_12006084;
    }
    bVar3 = 0x20 - ((byte)DAT_12014494 & 0x1f) & 0x1f;
    LOCK();
    *puVar1 = (0xffffffffU >> bVar3 | -1 << 0x20 - bVar3) ^ DAT_12014494;
    UNLOCK();
  }
  pFVar4 = (FARPROC)0x0;
LAB_12006084:
  return pFVar4;
}


// try_get_module @ 12006089

/* Library Function - Multiple Matches With Same Base Name
    struct HINSTANCE__ * __cdecl try_get_module(enum `anonymous namespace'::module_id)
    struct HINSTANCE__ * __cdecl try_get_module(enum `anonymous namespace'::module_id)
   
   Library: Visual Studio 2015 Release */

HMODULE __cdecl try_get_module(int param_1)

{
  uint *puVar1;
  uint uVar2;
  LPCWSTR lpLibFileName;
  HMODULE hLibModule;
  DWORD DVar3;
  
  puVar1 = &DAT_12015298 + param_1;
  uVar2 = *puVar1;
  if (uVar2 == 0) {
    lpLibFileName = (LPCWSTR)(&PTR_u_api_ms_win_appmodel_runtime_l1_1_1200dc58)[param_1];
    hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
    if (hLibModule == (HMODULE)0x0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x57) {
        hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
      }
      else {
        hLibModule = (HMODULE)0x0;
      }
      if (hLibModule == (HMODULE)0x0) {
        LOCK();
        *puVar1 = 0xffffffff;
        UNLOCK();
        return (HMODULE)0x0;
      }
    }
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = (uint)hLibModule;
    UNLOCK();
    if (uVar2 != 0) {
      FreeLibrary(hLibModule);
    }
  }
  else {
    hLibModule = (HMODULE)(-(uint)(uVar2 != 0xffffffff) & uVar2);
  }
  return hLibModule;
}


// ___acrt_FlsAlloc@4 @ 12006104

/* Library Function - Single Match
    ___acrt_FlsAlloc@4
   
   Library: Visual Studio 2015 Release */

void ___acrt_FlsAlloc_4(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = try_get_function(3,"FlsAlloc",(module_id *)&DAT_1200e1a0,(module_id *)"FlsAlloc");
  if (pcVar2 == (code *)0x0) {
    TlsAlloc();
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1);
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_FlsFree@4 @ 1200615a

/* Library Function - Single Match
    ___acrt_FlsFree@4
   
   Library: Visual Studio 2015 Release */

void ___acrt_FlsFree_4(DWORD param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = try_get_function(4,"FlsFree",(module_id *)&DAT_1200e1b4,(module_id *)"FlsFree");
  if (pcVar2 == (code *)0x0) {
    TlsFree(param_1);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_FlsGetValue@4 @ 120061b0

/* Library Function - Single Match
    ___acrt_FlsGetValue@4
   
   Library: Visual Studio 2015 Release */

void ___acrt_FlsGetValue_4(DWORD param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = try_get_function(5,"FlsGetValue",(module_id *)&DAT_1200e1c4,(module_id *)"FlsGetValue");
  if (pcVar2 == (code *)0x0) {
    TlsGetValue(param_1);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_FlsSetValue@8 @ 12006206

/* Library Function - Single Match
    ___acrt_FlsSetValue@8
   
   Library: Visual Studio 2015 Release */

void ___acrt_FlsSetValue_8(DWORD param_1,LPVOID param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = try_get_function(6,"FlsSetValue",(module_id *)&DAT_1200e1d8,(module_id *)"FlsSetValue");
  if (pcVar2 == (code *)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_InitializeCriticalSectionEx@12 @ 1200625f

/* Library Function - Single Match
    ___acrt_InitializeCriticalSectionEx@12
   
   Library: Visual Studio 2015 Release */

void ___acrt_InitializeCriticalSectionEx_12
               (LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = try_get_function(0x14,"InitializeCriticalSectionEx",(module_id *)&DAT_1200e208,
                            (module_id *)"InitializeCriticalSectionEx");
  if (pcVar2 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,param_2,param_3);
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_LCMapStringEx@36 @ 120062c1

/* Library Function - Single Match
    ___acrt_LCMapStringEx@36
   
   Library: Visual Studio 2015 Release */

void ___acrt_LCMapStringEx_36
               (wchar_t *param_1,DWORD param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,
               int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  code *pcVar2;
  LCID Locale;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = try_get_function(0x16,"LCMapStringEx",(module_id *)&DAT_1200e22c,
                            (module_id *)"LCMapStringEx");
  if (pcVar2 == (code *)0x0) {
    Locale = ___acrt_LocaleNameToLCID_8(param_1,0);
    LCMapStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_LocaleNameToLCID@8 @ 12006349

/* Library Function - Single Match
    ___acrt_LocaleNameToLCID@8
   
   Library: Visual Studio 2015 Release */

void ___acrt_LocaleNameToLCID_8(wchar_t *param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = try_get_function(0x18,"LocaleNameToLCID",(module_id *)&DAT_1200e244,
                            (module_id *)"LocaleNameToLCID");
  if (pcVar2 == (code *)0x0) {
    ___acrt_DownlevelLocaleNameToLCID(param_1);
  }
  else {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,param_2);
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_is_packaged_app @ 120063cb

/* Library Function - Single Match
    ___acrt_is_packaged_app
   
   Library: Visual Studio 2015 Release */

void __fastcall ___acrt_is_packaged_app(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  local_c = param_1;
  if (DAT_12015368 == 0) {
    pcVar1 = try_get_function(8,"GetCurrentPackageId",(module_id *)&DAT_1200e1ec,
                              (module_id *)"GetCurrentPackageId");
    if (pcVar1 != (code *)0x0) {
      local_c = 0;
      (*(code *)PTR_guard_check_icall_1200d1d4)(&local_c,0);
      iVar2 = (*pcVar1)();
      if (iVar2 == 0x7a) {
        LOCK();
        DAT_12015368 = 1;
        UNLOCK();
        goto LAB_12006444;
      }
    }
    LOCK();
    DAT_12015368 = 2;
    UNLOCK();
  }
LAB_12006444:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// ___acrt_uninitialize_winapi_thunks @ 12006452

/* Library Function - Single Match
    ___acrt_uninitialize_winapi_thunks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined1 __cdecl ___acrt_uninitialize_winapi_thunks(char param_1)

{
  int *piVar1;
  
  if (param_1 == '\0') {
    piVar1 = &DAT_12015298;
    do {
      if (*piVar1 != 0) {
        if (*piVar1 != -1) {
          FreeLibrary((HMODULE)*piVar1);
        }
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != &DAT_120152e8);
  }
  return 1;
}


// ___acrt_call_reportfault @ 12006488

/* Library Function - Single Match
    ___acrt_call_reportfault
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_call_reportfault(int param_1,DWORD param_2,DWORD param_3)

{
  uint uVar1;
  BOOL BVar2;
  LONG LVar3;
  _EXCEPTION_POINTERS local_32c;
  EXCEPTION_RECORD local_324;
  undefined4 local_2d4 [39];
  
  uVar1 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (param_1 != -1) {
    FUN_120031da();
  }
  _memset(&local_324,0,0x50);
  _memset(local_2d4,0,0x2cc);
  local_32c.ExceptionRecord = &local_324;
  local_32c.ContextRecord = (PCONTEXT)local_2d4;
  local_2d4[0] = 0x10001;
  local_324.ExceptionCode = param_2;
  local_324.ExceptionFlags = param_3;
  BVar2 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_32c);
  if (((LVar3 == 0) && (BVar2 == 0)) && (param_1 != -1)) {
    FUN_120031da();
  }
  __security_check_cookie(uVar1 ^ (int)register0x00000010 - 4U);
  return;
}


// FUN_120065c3 @ 120065c3

void __cdecl FUN_120065c3(char **param_1)

{
  __crt_state_management::dual_state_global<char**>::initialize
            ((dual_state_global<char**> *)&DAT_1201536c,param_1);
  return;
}


// FUN_120065d7 @ 120065d7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_120065d7(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  byte bVar3;
  code *pcVar4;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  p_Var2 = ___acrt_getptd_noexit();
  if (((p_Var2 == (__acrt_ptd *)0x0) || (pcVar4 = *(code **)(p_Var2 + 0x35c), pcVar4 == (code *)0x0)
      ) && (bVar3 = (byte)DAT_12014494 & 0x1f,
           pcVar4 = (code *)((DAT_12014494 ^ _DAT_1201536c) >> bVar3 |
                            (DAT_12014494 ^ _DAT_1201536c) << 0x20 - bVar3), pcVar4 == (code *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    __invoke_watson(param_1,param_2,param_3,param_4,param_5);
  }
  (*(code *)PTR_guard_check_icall_1200d1d4)(param_1,param_2,param_3,param_4,param_5);
  (*pcVar4)();
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// FUN_12006652 @ 12006652

void FUN_12006652(void)

{
  FUN_120065d7((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return;
}


// __invoke_watson @ 12006662

/* Library Function - Single Match
    __invoke_watson
   
   Library: Visual Studio 2015 Release */

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *pcVar1;
  BOOL BVar2;
  HANDLE hProcess;
  UINT uExitCode;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  ___acrt_call_reportfault(2,0xc0000417,1);
  uExitCode = 0xc0000417;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}


// FID_conflict:___acrt_errno_from_os_error @ 12006695

/* Library Function - Multiple Matches With Different Base Names
    ___acrt_errno_from_os_error
    __get_errno_from_oserr
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

int __cdecl FID_conflict____acrt_errno_from_os_error(ulong param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_1200e260)[uVar1 * 2]) {
      return *(int *)(&UNK_1200e264 + uVar1 * 8);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
}


// ___acrt_errno_map_os_error @ 120066d8

/* Library Function - Single Match
    ___acrt_errno_map_os_error
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_errno_map_os_error(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = ___doserrno();
  *puVar1 = param_1;
  iVar2 = FID_conflict____acrt_errno_from_os_error(param_1);
  piVar3 = __errno();
  *piVar3 = iVar2;
  return;
}


// ___doserrno @ 120066fb

/* Library Function - Single Match
    ___doserrno
   
   Library: Visual Studio 2015 Release */

ulong * __cdecl ___doserrno(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = ___acrt_getptd_noexit();
  if (p_Var1 == (__acrt_ptd *)0x0) {
    return (ulong *)&DAT_120144dc;
  }
  return (ulong *)(p_Var1 + 0x14);
}


// __errno @ 1200670e

/* Library Function - Single Match
    __errno
   
   Library: Visual Studio 2015 Release */

int * __cdecl __errno(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = ___acrt_getptd_noexit();
  if (p_Var1 == (__acrt_ptd *)0x0) {
    return (int *)&DAT_120144d8;
  }
  return (int *)(p_Var1 + 0x10);
}


// __calloc_base @ 12006721

/* Library Function - Single Match
    __calloc_base
   
   Library: Visual Studio 2015 Release */

LPVOID __cdecl __calloc_base(uint param_1,uint param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  size_t dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_120153a8,8,dwBytes);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_12008590();
    } while ((iVar1 != 0) && (iVar1 = __callnewh(dwBytes), iVar1 != 0));
  }
  piVar3 = __errno();
  *piVar3 = 0xc;
  return (LPVOID)0x0;
}


// FID_conflict:_free @ 1200677e

/* Library Function - Multiple Matches With Different Base Names
    __free_base
    _free
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

void __cdecl FID_conflict__free(void *_Memory)

{
  BOOL BVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  
  if (_Memory != (void *)0x0) {
    BVar1 = HeapFree(DAT_120153a8,0,_Memory);
    if (BVar1 == 0) {
      piVar2 = __errno();
      DVar3 = GetLastError();
      iVar4 = FID_conflict____acrt_errno_from_os_error(DVar3);
      *piVar2 = iVar4;
    }
  }
  return;
}


// FUN_120067b8 @ 120067b8

uint __cdecl FUN_120067b8(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (uint)(param_2 < param_1);
}


// FUN_120067d0 @ 120067d0

int __cdecl FUN_120067d0(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uchar *puVar6;
  int iVar7;
  LPVOID pvVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined4 local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    piVar5 = __errno();
    iVar7 = 0x16;
    *piVar5 = 0x16;
    FUN_12006652();
  }
  else {
    *param_2 = 0;
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    local_1c = 0;
    iVar7 = *param_1;
    puVar12 = local_24;
    puVar3 = local_20;
    while( true ) {
      local_24 = puVar12;
      local_20 = puVar3;
      if (iVar7 == 0) break;
      uVar4 = (uint)local_8 >> 0x18;
      local_8 = (char *)CONCAT13((char)uVar4,0x3f2a);
      puVar6 = (uchar *)_strpbrk((char *)*param_1,(char *)&local_8);
      if (puVar6 == (uchar *)0x0) {
        iVar7 = FUN_12006960((char *)*param_1,(char *)0x0,0,&local_24);
      }
      else {
        iVar7 = expand_argument_wildcards<>((uchar *)*param_1,puVar6,(int *)&local_24);
      }
      if (iVar7 != 0) goto LAB_12006942;
      param_1 = param_1 + 1;
      iVar7 = *param_1;
      puVar12 = local_24;
      puVar3 = local_20;
    }
    local_c = (char *)0x0;
    local_8 = (char *)0x0;
    local_10 = (char *)(((int)puVar3 - (int)puVar12 >> 2) + 1);
    pcVar11 = (char *)(~-(uint)(puVar3 < puVar12) & ((int)puVar3 - (int)puVar12) + 3U >> 2);
    if (pcVar11 != (char *)0x0) {
      local_8 = (char *)0x0;
      puVar10 = puVar12;
      do {
        pcVar9 = (char *)*puVar10;
        pcVar1 = pcVar9 + 1;
        do {
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
        local_8 = pcVar9 + (int)(local_8 + (1 - (int)pcVar1));
        puVar10 = puVar10 + 1;
        local_c = local_c + 1;
      } while (local_c != pcVar11);
    }
    pvVar8 = ___acrt_allocate_buffer_for_argv((uint)local_10,(uint)local_8,1);
    if (pvVar8 == (LPVOID)0x0) {
      iVar7 = -1;
    }
    else {
      local_14 = (char *)((int)pvVar8 + (int)local_10 * 4);
      local_10 = local_14;
      if (puVar12 != puVar3) {
        local_18 = (int)pvVar8 - (int)puVar12;
        do {
          local_c = (char *)*puVar12;
          pcVar11 = local_c + 1;
          do {
            cVar2 = *local_c;
            local_c = local_c + 1;
          } while (cVar2 != '\0');
          local_c = local_c + (1 - (int)pcVar11);
          iVar7 = FUN_12008acb(local_10,(uint)(local_14 + ((int)local_8 - (int)local_10)),
                               (char *)*puVar12,(uint)local_c);
          if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(char **)(local_18 + (int)puVar12) = local_10;
          puVar12 = puVar12 + 1;
          local_10 = local_10 + (int)local_c;
        } while (puVar12 != puVar3);
      }
      iVar7 = 0;
      *param_2 = pvVar8;
    }
    FID_conflict__free((void *)0x0);
LAB_12006942:
    ~argument_list<>(&local_24);
  }
  return iVar7;
}


// FUN_12006960 @ 12006960

int __cdecl FUN_12006960(char *param_1,char *param_2,uint param_3,void *param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = pcVar4 + (1 - (int)(param_1 + 1));
  if ((char *)(-1 - param_3) < pcVar4) {
    iVar3 = 0xc;
  }
  else {
    pcVar5 = pcVar4 + param_3 + 1;
    pcVar2 = __calloc_base((uint)pcVar5,1);
    if (param_3 != 0) {
      iVar3 = FUN_12008acb(pcVar2,(uint)pcVar5,param_2,param_3);
      if (iVar3 != 0) goto LAB_120069e9;
    }
    iVar3 = FUN_12008acb(pcVar2 + param_3,(int)pcVar5 - param_3,param_1,(uint)pcVar4);
    if (iVar3 != 0) {
LAB_120069e9:
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar3 = append(param_4,pcVar2);
    FID_conflict__free((void *)0x0);
  }
  return iVar3;
}


// expand_argument_wildcards<> @ 120069f6

/* WARNING: Type propagation algorithm not settling */
/* Library Function - Multiple Matches With Same Base Name
    int __cdecl expand_argument_wildcards<char>(char * const,char * const,class `anonymous
   namespace'::argument_list<char> &)
    int __cdecl expand_argument_wildcards<char>(char * const,char * const,class `anonymous
   namespace'::argument_list<char> &)
   
   Library: Visual Studio 2015 Release */

void __cdecl expand_argument_wildcards<>(uchar *param_1,uchar *param_2,int *param_3)

{
  uchar uVar1;
  byte bVar2;
  HANDLE hFindFile;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  _WIN32_FIND_DATAA local_148;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)&local_148 + 0x144U;
  for (; (((param_2 != param_1 && (uVar1 = *param_2, uVar1 != '/')) && (uVar1 != '\\')) &&
         (uVar1 != ':')); param_2 = __mbsdec(param_1,param_2)) {
  }
  uVar1 = *param_2;
  if ((uVar1 == ':') && (param_2 != param_1 + 1)) {
    FUN_12006960((char *)param_1,(char *)0x0,0,param_3);
  }
  else {
    if ((uVar1 == '/') || ((uVar1 == '\\' || (uVar1 == ':')))) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
    }
    _memset(&local_148,0,0x140);
    hFindFile = FindFirstFileExA((LPCSTR)param_1,FindExInfoStandard,&local_148,FindExSearchNameMatch
                                 ,(LPVOID)0x0,0);
    if (hFindFile == (HANDLE)0xffffffff) {
      FUN_12006960((char *)param_1,(char *)0x0,0,param_3);
    }
    else {
      iVar5 = param_3[1] - *param_3 >> 2;
      do {
        if (((local_148.cFileName[0] != '.') ||
            ((local_148.cFileName[1] != '\0' &&
             ((local_148.cFileName[1] != '.' || (local_148.cFileName[2] != '\0')))))) &&
           (iVar3 = FUN_12006960((char *)((int)&local_148 + 0x2c),(char *)param_1,
                                 -(uint)bVar2 & (uint)(param_2 + (1 - (int)param_1)),param_3),
           iVar3 != 0)) goto LAB_12006ac6;
        BVar4 = FindNextFileA(hFindFile,&local_148);
      } while (BVar4 != 0);
      iVar3 = param_3[1] - *param_3 >> 2;
      if (iVar5 != iVar3) {
        _qsort((void *)(*param_3 + iVar5 * 4),iVar3 - iVar5,4,FUN_120067b8);
      }
    }
LAB_12006ac6:
    if (hFindFile != (HANDLE)0xffffffff) {
      FindClose(hFindFile);
    }
  }
  __security_check_cookie(local_8 ^ (int)&local_148 + 0x144U);
  return;
}


// ~argument_list<> @ 12006b7a

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall `anonymous namespace'::argument_list<char>::~argument_list<char>(void)
    public: __thiscall `anonymous namespace'::argument_list<char>::~argument_list<char>(void)
    public: __thiscall `anonymous namespace'::argument_list<wchar_t>::~argument_list<wchar_t>(void)
    public: __thiscall `anonymous namespace'::argument_list<wchar_t>::~argument_list<wchar_t>(void)
   
   Library: Visual Studio 2015 Release */

void __fastcall ~argument_list<>(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)param_1[1]; puVar1 = puVar1 + 1) {
    FID_conflict__free((void *)*puVar1);
  }
  FID_conflict__free((void *)*param_1);
  return;
}


// append @ 12006b9f

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall `anonymous namespace'::argument_list<char>::append(char * const)
    public: int __thiscall `anonymous namespace'::argument_list<char>::append(char * const)
    public: int __thiscall `anonymous namespace'::argument_list<wchar_t>::append(wchar_t * const)
    public: int __thiscall `anonymous namespace'::argument_list<wchar_t>::append(wchar_t * const)
   
   Library: Visual Studio 2015 Release */

int __thiscall append(void *this,void *param_1)

{
  int iVar1;
  
  iVar1 = expand_if_necessary(this);
  if (iVar1 == 0) {
    **(undefined4 **)((int)this + 4) = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    iVar1 = 0;
  }
  else {
    FID_conflict__free(param_1);
  }
  return iVar1;
}


// expand_if_necessary @ 12006bd4

/* Library Function - Multiple Matches With Same Base Name
    private: int __thiscall `anonymous namespace'::argument_list<char>::expand_if_necessary(void)
    private: int __thiscall `anonymous namespace'::argument_list<char>::expand_if_necessary(void)
    private: int __thiscall `anonymous namespace'::argument_list<wchar_t>::expand_if_necessary(void)
    private: int __thiscall `anonymous namespace'::argument_list<wchar_t>::expand_if_necessary(void)
   
   Library: Visual Studio 2015 Release */

undefined4 __fastcall expand_if_necessary(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  
  if (param_1[1] == param_1[2]) {
    if (*param_1 == 0) {
      pvVar3 = __calloc_base(4,4);
      *param_1 = (int)pvVar3;
      FID_conflict__free((void *)0x0);
      iVar1 = *param_1;
      if (iVar1 != 0) {
        param_1[1] = iVar1;
        param_1[2] = iVar1 + 0x10;
        goto LAB_12006be2;
      }
    }
    else {
      uVar4 = param_1[2] - *param_1 >> 2;
      if (uVar4 < 0x80000000) {
        pvVar3 = FUN_120075b6((LPCVOID)*param_1,uVar4 * 2,4);
        if (pvVar3 == (LPVOID)0x0) {
          uVar2 = 0xc;
        }
        else {
          *param_1 = (int)pvVar3;
          param_1[1] = (int)((int)pvVar3 + uVar4 * 4);
          param_1[2] = (int)((int)pvVar3 + uVar4 * 8);
          uVar2 = 0;
        }
        FID_conflict__free((void *)0x0);
        return uVar2;
      }
    }
    uVar2 = 0xc;
  }
  else {
LAB_12006be2:
    uVar2 = 0;
  }
  return uVar2;
}


// FUN_12006c5b @ 12006c5b

void __cdecl FUN_12006c5b(int *param_1,undefined4 *param_2)

{
  FUN_120067d0(param_1,param_2);
  return;
}


// operator()<<lambda_978dc153c237d78434369da87b74ff60>,<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>&,<lambda_4a8533e2866a575feecb8298ce776b0d>_> @ 12006c66

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_978dc153c237d78434369da87b74ff60>,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &,class
   <lambda_4a8533e2866a575feecb8298ce776b0d> >(class <lambda_978dc153c237d78434369da87b74ff60>
   &&,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &,class
   <lambda_4a8533e2866a575feecb8298ce776b0d> &&)
   
   Library: Visual Studio 2015 Release */

void __thiscall
__crt_seh_guarded_call<void>::
operator()<<lambda_978dc153c237d78434369da87b74ff60>,<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>&,<lambda_4a8533e2866a575feecb8298ce776b0d>_>
          (__crt_seh_guarded_call<void> *this,<lambda_978dc153c237d78434369da87b74ff60> *param_1,
          <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> *param_2,
          <lambda_4a8533e2866a575feecb8298ce776b0d> *param_3)

{
  ___acrt_lock(*(int *)param_1);
  <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>::operator()(param_2);
  FUN_12006c9d();
  return;
}


// FUN_12006c9d @ 12006c9d

void FUN_12006c9d(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}


// __acrt_lock_and_call<<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>_> @ 12006ca9

/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> >(enum
   __acrt_lock_id,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &&)
   
   Library: Visual Studio 2015 Release */

void __cdecl
__acrt_lock_and_call<<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>_>
          (__acrt_lock_id param_1,<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_978dc153c237d78434369da87b74ff60>,<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>&,<lambda_4a8533e2866a575feecb8298ce776b0d>_>
            (&local_5,(<lambda_978dc153c237d78434369da87b74ff60> *)&local_10,param_2,
             (<lambda_4a8533e2866a575feecb8298ce776b0d> *)&local_c);
  return;
}


// operator() @ 12006cd1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>::operator()(void)const 
   
   Library: Visual Studio 2015 Release */

void __thiscall
<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>::operator()
          (<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> *this)

{
  int iVar1;
  
  _DAT_12015374 = *(undefined4 *)(*(int *)(**(int **)this + 0x48) + 4);
  _DAT_12015378 = *(undefined4 *)(*(int *)(**(int **)this + 0x48) + 8);
  _DAT_12015370 = *(undefined4 *)(*(int *)(**(int **)this + 0x48) + 0x21c);
  _memcpy_s(&DAT_1201537c,0xc,(void *)(*(int *)(**(int **)this + 0x48) + 0xc),0xc);
  _memcpy_s(&DAT_120145d8,0x101,(void *)(*(int *)(**(int **)this + 0x48) + 0x18),0x101);
  _memcpy_s(&DAT_120146e0,0x100,(void *)(*(int *)(**(int **)this + 0x48) + 0x119),0x100);
  LOCK();
  iVar1 = *(int *)PTR_DAT_12014a00;
  *(int *)PTR_DAT_12014a00 = iVar1 + -1;
  UNLOCK();
  if ((iVar1 + -1 == 0) && ((undefined4 *)PTR_DAT_12014a00 != &DAT_120147e0)) {
    FID_conflict__free(PTR_DAT_12014a00);
  }
  PTR_DAT_12014a00 = *(undefined **)(**(int **)this + 0x48);
  LOCK();
  **(int **)(**(int **)this + 0x48) = **(int **)(**(int **)this + 0x48) + 1;
  UNLOCK();
  return;
}


// CPtoLocaleName @ 12006d95

/* Library Function - Single Match
    wchar_t const * __cdecl CPtoLocaleName(int)
   
   Library: Visual Studio 2015 Release */

wchar_t * __cdecl CPtoLocaleName(int param_1)

{
  if (param_1 == 0x3a4) {
    return (wchar_t *)PTR_u_ja_JP_1200e3c8;
  }
  if (param_1 == 0x3a8) {
    return (wchar_t *)PTR_u_zh_CN_1200e3cc;
  }
  if (param_1 == 0x3b5) {
    return (wchar_t *)PTR_u_ko_KR_1200e3d0;
  }
  if (param_1 == 0x3b6) {
    return (wchar_t *)PTR_u_zh_TW_1200e3d4;
  }
  return (wchar_t *)0x0;
}


// getSystemCP @ 12006dd3

/* Library Function - Single Match
    int __cdecl getSystemCP(int)
   
   Library: Visual Studio 2015 Release */

int __cdecl getSystemCP(int param_1)

{
  int local_14;
  int local_10;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)0x0);
  DAT_12015388 = 0;
  if (param_1 == -2) {
    DAT_12015388 = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_12015388 = 1;
    param_1 = GetACP();
  }
  else if (param_1 == -4) {
    DAT_12015388 = 1;
    param_1 = *(UINT *)(local_10 + 8);
  }
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return param_1;
}


// setSBCS @ 12006e46

/* Library Function - Single Match
    void __cdecl setSBCS(struct __crt_multibyte_data *)
   
   Library: Visual Studio 2015 Release */

void __cdecl setSBCS(__crt_multibyte_data *param_1)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  
  p_Var2 = param_1 + 0x18;
  _memset(p_Var2,0,0x101);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  iVar1 = 0x101;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  do {
    *p_Var2 = p_Var2[(int)&DAT_120147e0 - (int)param_1];
    p_Var2 = p_Var2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  p_Var2 = param_1 + 0x119;
  iVar1 = 0x100;
  do {
    *p_Var2 = p_Var2[(int)&DAT_120147e0 - (int)param_1];
    p_Var2 = p_Var2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


// setSBUpLow @ 12006eab

/* Library Function - Single Match
    void __cdecl setSBUpLow(struct __crt_multibyte_data *)
   
   Library: Visual Studio 2015 Release */

void __cdecl setSBUpLow(__crt_multibyte_data *param_1)

{
  byte bVar1;
  __crt_multibyte_data _Var2;
  BOOL BVar3;
  uint uVar4;
  BYTE *pBVar5;
  __crt_multibyte_data *p_Var6;
  _cpinfo local_71c;
  WORD local_708 [512];
  __crt_multibyte_data local_308 [256];
  __crt_multibyte_data local_208 [256];
  CHAR local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (uint)(local_108 + 0x104);
  BVar3 = GetCPInfo(*(UINT *)(param_1 + 4),&local_71c);
  if (BVar3 == 0) {
    uVar4 = 0;
    do {
      p_Var6 = param_1 + uVar4 + 0x119;
      if (p_Var6 + (-0x61 - (int)(param_1 + 0x119)) + 0x20 < (__crt_multibyte_data *)0x1a) {
        param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x10);
        _Var2 = (__crt_multibyte_data)((char)uVar4 + ' ');
LAB_12007017:
        *p_Var6 = _Var2;
      }
      else {
        if (p_Var6 + (-0x61 - (int)(param_1 + 0x119)) < (__crt_multibyte_data *)0x1a) {
          param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x20);
          _Var2 = (__crt_multibyte_data)((char)uVar4 + -0x20);
          goto LAB_12007017;
        }
        *p_Var6 = (__crt_multibyte_data)0x0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    do {
      local_108[uVar4] = (CHAR)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
    pBVar5 = local_71c.LeadByte;
    local_108[0] = ' ';
    while (local_71c.LeadByte[0] != 0) {
      bVar1 = pBVar5[1];
      for (uVar4 = (uint)local_71c.LeadByte[0]; (uVar4 <= bVar1 && (uVar4 < 0x100));
          uVar4 = uVar4 + 1) {
        local_108[uVar4] = ' ';
      }
      pBVar5 = pBVar5 + 2;
      local_71c.LeadByte[0] = *pBVar5;
    }
    ___acrt_GetStringTypeA
              ((__crt_locale_pointers *)0x0,1,local_108,0x100,local_708,*(UINT *)(param_1 + 4),0);
    ___acrt_LCMapStringA
              ((__crt_locale_pointers *)0x0,*(wchar_t **)(param_1 + 0x21c),0x100,local_108,0x100,
               (char *)local_208,0x100,*(int *)(param_1 + 4),0);
    ___acrt_LCMapStringA
              ((__crt_locale_pointers *)0x0,*(wchar_t **)(param_1 + 0x21c),0x200,local_108,0x100,
               (char *)local_308,0x100,*(int *)(param_1 + 4),0);
    uVar4 = 0;
    do {
      if ((local_708[uVar4] & 1) == 0) {
        if ((local_708[uVar4] & 2) != 0) {
          param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x20);
          _Var2 = local_308[uVar4];
          goto LAB_12006fbe;
        }
        param_1[uVar4 + 0x119] = (__crt_multibyte_data)0x0;
      }
      else {
        param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x10);
        _Var2 = local_208[uVar4];
LAB_12006fbe:
        param_1[uVar4 + 0x119] = _Var2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}


// setmbcp_internal @ 1200703f

/* Library Function - Single Match
    int __cdecl setmbcp_internal(int,bool)
   
   Library: Visual Studio 2015 Release */

int __cdecl setmbcp_internal(int param_1,bool param_2)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  __crt_multibyte_data *p_Var6;
  __acrt_ptd **local_10 [2];
  __acrt_ptd *local_8;
  
  local_8 = ___acrt_getptd();
  ___acrt_update_thread_multibyte_data();
  local_10[0] = (__acrt_ptd **)getSystemCP(param_1);
  if (local_10[0] == *(__acrt_ptd ***)(*(int *)(local_8 + 0x48) + 4)) {
    return 0;
  }
  p_Var2 = __malloc_base(0x220);
  if (p_Var2 != (__crt_multibyte_data *)0x0) {
    puVar5 = *(undefined4 **)(local_8 + 0x48);
    p_Var6 = p_Var2;
    for (iVar4 = 0x88; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)p_Var6 = *puVar5;
      puVar5 = puVar5 + 1;
      p_Var6 = p_Var6 + 4;
    }
    *(undefined4 *)p_Var2 = 0;
    iVar4 = __setmbcp_nolock((int)local_10[0],p_Var2);
    if (iVar4 != -1) {
      if (!param_2) {
        ___acrt_set_locale_changed();
      }
      piVar3 = *(int **)(local_8 + 0x48);
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if ((iVar1 == 1) && (*(undefined4 **)(local_8 + 0x48) != &DAT_120147e0)) {
        FID_conflict__free(*(void **)(local_8 + 0x48));
      }
      *(undefined4 *)p_Var2 = 1;
      p_Var6 = (__crt_multibyte_data *)0x0;
      *(__crt_multibyte_data **)(local_8 + 0x48) = p_Var2;
      if ((((byte)local_8[0x350] & 2) == 0) && (((byte)DAT_12014b80 & 1) == 0)) {
        local_10[0] = &local_8;
        __acrt_lock_and_call<<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>_>
                  (5,(<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> *)local_10);
        if (param_2) {
          PTR_DAT_12014ac4 = PTR_DAT_12014a00;
        }
      }
      goto LAB_120070b6;
    }
    piVar3 = __errno();
    *piVar3 = 0x16;
  }
  iVar4 = -1;
  p_Var6 = p_Var2;
LAB_120070b6:
  FID_conflict__free(p_Var6);
  return iVar4;
}


// ___acrt_initialize_multibyte @ 12007140

/* Library Function - Single Match
    ___acrt_initialize_multibyte
   
   Library: Visual Studio 2015 Release */

undefined4 ___acrt_initialize_multibyte(void)

{
  int in_EAX;
  
  if (DAT_1201538c == '\0') {
    in_EAX = setmbcp_internal(-3,true);
    DAT_1201538c = '\x01';
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// ___acrt_update_thread_multibyte_data @ 1200715e

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___acrt_update_thread_multibyte_data
   
   Library: Visual Studio 2015 Release */

int * ___acrt_update_thread_multibyte_data(void)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  int *_Memory;
  
  p_Var2 = ___acrt_getptd();
  if (((*(uint *)(p_Var2 + 0x350) & DAT_12014b80) == 0) || (*(int *)(p_Var2 + 0x4c) == 0)) {
    ___acrt_lock(5);
    _Memory = *(int **)(p_Var2 + 0x48);
    if (_Memory != (int *)PTR_DAT_12014a00) {
      if (_Memory != (int *)0x0) {
        LOCK();
        iVar1 = *_Memory;
        *_Memory = iVar1 + -1;
        UNLOCK();
        if ((iVar1 + -1 == 0) && (_Memory != &DAT_120147e0)) {
          FID_conflict__free(_Memory);
        }
      }
      *(undefined **)(p_Var2 + 0x48) = PTR_DAT_12014a00;
      _Memory = (int *)PTR_DAT_12014a00;
      LOCK();
      *(int *)PTR_DAT_12014a00 = *(int *)PTR_DAT_12014a00 + 1;
      UNLOCK();
    }
    FUN_120071ef();
  }
  else {
    _Memory = *(int **)(p_Var2 + 0x48);
  }
  if (_Memory == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  return _Memory;
}


// FUN_120071ef @ 120071ef

void FUN_120071ef(void)

{
  ___acrt_unlock(5);
  return;
}


// __setmbcp_nolock @ 12007200

/* Library Function - Single Match
    __setmbcp_nolock
   
   Library: Visual Studio 2015 Release */

void __cdecl __setmbcp_nolock(int param_1,__crt_multibyte_data *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  BYTE *pBVar6;
  __crt_multibyte_data *p_Var7;
  wchar_t *pwVar8;
  int iVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  uint uVar12;
  byte *local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (uint)(&local_1c)[1].DefaultChar;
  uVar3 = getSystemCP(param_1);
  if (uVar3 != 0) {
    uVar12 = 0;
    uVar4 = 0;
    local_20 = (byte *)0x0;
LAB_1200723e:
    if (*(uint *)((int)&DAT_120144e8 + uVar4) != uVar3) goto code_r0x1200724a;
    _memset(param_2 + 0x18,0,0x101);
    iVar9 = (int)local_20 * 0x30;
    local_20 = (byte *)(iVar9 + 0x120144f8);
    do {
      bVar1 = *local_20;
      pbVar10 = local_20;
      while ((bVar1 != 0 && (bVar1 = pbVar10[1], bVar1 != 0))) {
        for (uVar4 = (uint)*pbVar10; (uVar4 <= bVar1 && (uVar4 < 0x100)); uVar4 = uVar4 + 1) {
          param_2[uVar4 + 0x19] =
               (__crt_multibyte_data)((byte)param_2[uVar4 + 0x19] | (&DAT_120144e0)[uVar12]);
          bVar1 = pbVar10[1];
        }
        pbVar10 = pbVar10 + 2;
        bVar1 = *pbVar10;
      }
      uVar12 = uVar12 + 1;
      local_20 = local_20 + 8;
    } while (uVar12 < 4);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 8) = 1;
    pwVar8 = CPtoLocaleName(uVar3);
    *(wchar_t **)(param_2 + 0x21c) = pwVar8;
    p_Var7 = param_2 + 0xc;
    puVar11 = (undefined2 *)(iVar9 + 0x120144ec);
    iVar9 = 6;
    do {
      uVar2 = *puVar11;
      puVar11 = puVar11 + 1;
      *(undefined2 *)p_Var7 = uVar2;
      p_Var7 = p_Var7 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    goto LAB_120073d7;
  }
  setSBCS(param_2);
LAB_120073e1:
  __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return;
code_r0x1200724a:
  local_20 = (byte *)((int)local_20 + 1);
  uVar4 = uVar4 + 0x30;
  if (0xef < uVar4) goto code_r0x12007258;
  goto LAB_1200723e;
code_r0x12007258:
  if (((uVar3 != 65000) && (uVar3 != 0xfde9)) &&
     (BVar5 = IsValidCodePage(uVar3 & 0xffff), BVar5 != 0)) {
    BVar5 = GetCPInfo(uVar3,&local_1c);
    if (BVar5 == 0) {
      if (DAT_12015388 != 0) {
        setSBCS(param_2);
      }
    }
    else {
      _memset(param_2 + 0x18,0,0x101);
      *(uint *)(param_2 + 4) = uVar3;
      *(undefined4 *)(param_2 + 0x21c) = 0;
      if (local_1c.MaxCharSize < 2) {
        *(undefined4 *)(param_2 + 8) = 0;
      }
      else {
        pBVar6 = local_1c.LeadByte;
        while ((local_1c.LeadByte[0] != 0 && (bVar1 = pBVar6[1], bVar1 != 0))) {
          for (uVar3 = (uint)*pBVar6; uVar3 <= bVar1; uVar3 = uVar3 + 1) {
            param_2[uVar3 + 0x19] = (__crt_multibyte_data)((byte)param_2[uVar3 + 0x19] | 4);
          }
          pBVar6 = pBVar6 + 2;
          local_1c.LeadByte[0] = *pBVar6;
        }
        p_Var7 = param_2 + 0x1a;
        iVar9 = 0xfe;
        do {
          *p_Var7 = (__crt_multibyte_data)((byte)*p_Var7 | 8);
          p_Var7 = p_Var7 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        pwVar8 = CPtoLocaleName(*(int *)(param_2 + 4));
        *(wchar_t **)(param_2 + 0x21c) = pwVar8;
        *(undefined4 *)(param_2 + 8) = 1;
      }
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
LAB_120073d7:
      setSBUpLow(param_2);
    }
  }
  goto LAB_120073e1;
}


// _memcpy_s @ 120073f1

/* Library Function - Single Match
    _memcpy_s
   
   Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  int *piVar2;
  
  if (_MaxCount == 0) {
    eVar1 = 0;
  }
  else if (_Dst == (void *)0x0) {
    piVar2 = __errno();
    eVar1 = 0x16;
    *piVar2 = 0x16;
    FUN_12006652();
  }
  else if ((_Src == (void *)0x0) || (_DstSize < _MaxCount)) {
    _memset(_Dst,0,_DstSize);
    if (_Src == (void *)0x0) {
      piVar2 = __errno();
      eVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      piVar2 = __errno();
      eVar1 = 0x22;
    }
    *piVar2 = eVar1;
    FUN_12006652();
  }
  else {
    FUN_12003f60(_Dst,_Src,_MaxCount);
    eVar1 = 0;
  }
  return eVar1;
}


// x_ismbbtype_l @ 12007472

/* Library Function - Single Match
    int __cdecl x_ismbbtype_l(struct __crt_locale_pointers *,unsigned int,int,int)
   
   Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release, Visual Studio 2017 Debug, Visual
   Studio 2017 Release */

int __cdecl x_ismbbtype_l(__crt_locale_pointers *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int local_14;
  int *local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  if ((*(byte *)(local_c + 0x19 + (param_2 & 0xff)) & (byte)param_4) == 0) {
    iVar2 = 0;
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(ushort *)(*local_10 + (param_2 & 0xff) * 2) & param_3;
    }
    if (uVar1 == 0) goto LAB_120074b4;
  }
  iVar2 = 1;
LAB_120074b4:
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return iVar2;
}


// __ismbblead @ 120074cb

/* Library Function - Single Match
    __ismbblead
   
   Library: Visual Studio 2015 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((__crt_locale_pointers *)0x0,_C,0,4);
  return iVar1;
}


// find_end_of_double_null_terminated_sequence @ 120074fc

/* Library Function - Single Match
    wchar_t const * __cdecl find_end_of_double_null_terminated_sequence(wchar_t const * const)
   
   Library: Visual Studio 2015 Release */

wchar_t * __cdecl find_end_of_double_null_terminated_sequence(wchar_t *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  wVar1 = *param_1;
  while (wVar1 != L'\0') {
    pwVar2 = param_1;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    param_1 = param_1 + ((int)pwVar2 - (int)(param_1 + 1) >> 1) + 1;
    wVar1 = *param_1;
  }
  return param_1 + 1;
}


// ___dcrt_get_narrow_environment_from_os @ 12007533

/* Library Function - Single Match
    ___dcrt_get_narrow_environment_from_os
   
   Library: Visual Studio 2015 Release */

LPSTR ___dcrt_get_narrow_environment_from_os(void)

{
  LPWCH lpWideCharStr;
  wchar_t *pwVar1;
  size_t cbMultiByte;
  LPSTR lpMultiByteStr;
  int iVar2;
  LPSTR pCVar3;
  
  lpWideCharStr = GetEnvironmentStringsW();
  if (lpWideCharStr != (LPWCH)0x0) {
    pwVar1 = find_end_of_double_null_terminated_sequence(lpWideCharStr);
    iVar2 = (int)pwVar1 - (int)lpWideCharStr >> 1;
    cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte != 0) {
      lpMultiByteStr = __malloc_base(cbMultiByte);
      if (lpMultiByteStr == (LPSTR)0x0) {
LAB_12007595:
        pCVar3 = (LPSTR)0x0;
      }
      else {
        iVar2 = WideCharToMultiByte(0,0,lpWideCharStr,iVar2,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar2 == 0) goto LAB_12007595;
        pCVar3 = lpMultiByteStr;
        lpMultiByteStr = (LPSTR)0x0;
      }
      FID_conflict__free(lpMultiByteStr);
      goto LAB_120075a2;
    }
  }
  pCVar3 = (LPSTR)0x0;
LAB_120075a2:
  if (lpWideCharStr != (LPWCH)0x0) {
    FreeEnvironmentStringsW(lpWideCharStr);
  }
  return pCVar3;
}


// FUN_120075b6 @ 120075b6

LPVOID __cdecl FUN_120075b6(LPCVOID param_1,uint param_2,uint param_3)

{
  int *piVar1;
  LPVOID pvVar2;
  SIZE_T SVar3;
  uint uVar4;
  
  if ((param_2 == 0) || (param_3 <= 0xffffffe0 / param_2)) {
    if (param_1 == (LPCVOID)0x0) {
      SVar3 = 0;
    }
    else {
      SVar3 = FUN_12008f78(param_1);
    }
    uVar4 = param_2 * param_3;
    pvVar2 = __realloc_base(param_1,uVar4);
    if ((pvVar2 != (LPVOID)0x0) && (SVar3 < uVar4)) {
      _memset((void *)((int)pvVar2 + SVar3),0,uVar4 - SVar3);
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0xc;
    pvVar2 = (LPVOID)0x0;
  }
  return pvVar2;
}


// initialize_inherited_file_handles_nolock @ 12007649

/* Library Function - Single Match
    void __cdecl initialize_inherited_file_handles_nolock(void)
   
   Library: Visual Studio 2015 Release */

void __cdecl initialize_inherited_file_handles_nolock(void)

{
  HANDLE hFile;
  DWORD DVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  _STARTUPINFOW local_4c;
  byte *local_8;
  
  GetStartupInfoW(&local_4c);
  if ((local_4c.cbReserved2 != 0) && ((uint *)local_4c.lpReserved2 != (uint *)0x0)) {
    uVar4 = *(uint *)local_4c.lpReserved2;
    puVar3 = (uint *)((int)local_4c.lpReserved2 + 4);
    local_8 = (byte *)((int)puVar3 + uVar4);
    if (0x1fff < (int)uVar4) {
      uVar4 = 0x2000;
    }
    ___acrt_lowio_ensure_fh_exists(uVar4);
    if ((int)DAT_120155b0 < (int)uVar4) {
      uVar4 = DAT_120155b0;
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        hFile = *(HANDLE *)local_8;
        if ((((hFile != (HANDLE)0xffffffff) && (hFile != (HANDLE)0xfffffffe)) &&
            ((*puVar3 & 1) != 0)) &&
           (((*puVar3 & 8) != 0 || (DVar1 = GetFileType(hFile), DVar1 != 0)))) {
          iVar2 = (uVar5 & 0x3f) * 0x30 + (&DAT_120153b0)[(int)uVar5 >> 6];
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)local_8;
          *(byte *)(iVar2 + 0x28) = (byte)*puVar3;
        }
        uVar5 = uVar5 + 1;
        local_8 = local_8 + 4;
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (uVar5 != uVar4);
    }
  }
  return;
}


// FUN_120076ff @ 120076ff

void FUN_120076ff(void)

{
  HANDLE hFile;
  uint uVar1;
  int iVar2;
  uint uVar3;
  DWORD nStdHandle;
  
  uVar3 = 0;
  do {
    iVar2 = (uVar3 & 0x3f) * 0x30 + (&DAT_120153b0)[(int)uVar3 >> 6];
    if ((*(int *)(iVar2 + 0x18) == -1) || (*(int *)(iVar2 + 0x18) == -2)) {
      *(undefined1 *)(iVar2 + 0x28) = 0x81;
      if (uVar3 == 0) {
        nStdHandle = 0xfffffff6;
      }
      else if (uVar3 == 1) {
        nStdHandle = 0xfffffff5;
      }
      else {
        nStdHandle = 0xfffffff4;
      }
      hFile = GetStdHandle(nStdHandle);
      if ((hFile == (HANDLE)0xffffffff) || (hFile == (HANDLE)0x0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = GetFileType(hFile);
      }
      if (uVar1 == 0) {
        *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x40;
        *(undefined4 *)(iVar2 + 0x18) = 0xfffffffe;
        if (DAT_120155dc != 0) {
          *(undefined4 *)(*(int *)(DAT_120155dc + uVar3 * 4) + 0x10) = 0xfffffffe;
        }
      }
      else {
        *(HANDLE *)(iVar2 + 0x18) = hFile;
        if ((uVar1 & 0xff) == 2) {
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x40;
        }
        else if ((uVar1 & 0xff) == 3) {
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 8;
        }
      }
    }
    else {
      *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x80;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 3);
  return;
}


// FUN_12007802 @ 12007802

void FUN_12007802(void)

{
  ___acrt_unlock(7);
  return;
}


// ___acrt_execute_initializers @ 12007837

/* Library Function - Single Match
    ___acrt_execute_initializers
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_execute_initializers(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_8 [4];
  
  uVar4 = DAT_12014494 ^ (uint)(local_8 + 4);
  if (param_1 != param_2) {
    puVar5 = param_1;
    do {
      pcVar2 = (code *)*puVar5;
      if (pcVar2 != (code *)0x0) {
        (*(code *)PTR_guard_check_icall_1200d1d4)();
        cVar3 = (*pcVar2)();
        if (cVar3 == '\0') break;
      }
      puVar5 = puVar5 + 2;
    } while (puVar5 != param_2);
    if ((puVar5 != param_2) && (puVar5 != param_1)) {
      puVar5 = puVar5 + -1;
      do {
        if ((puVar5[-1] != 0) && (pcVar2 = (code *)*puVar5, pcVar2 != (code *)0x0)) {
          (*(code *)PTR_guard_check_icall_1200d1d4)(0);
          (*pcVar2)();
        }
        puVar1 = puVar5 + -1;
        puVar5 = puVar5 + -2;
      } while (puVar1 != param_1);
    }
  }
  __security_check_cookie(uVar4 ^ (uint)(local_8 + 4));
  return;
}


// ___acrt_execute_uninitializers @ 120078ba

/* Library Function - Single Match
    ___acrt_execute_uninitializers
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_execute_uninitializers(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 local_8 [4];
  
  uVar3 = DAT_12014494 ^ (uint)(local_8 + 4);
  if (param_1 != param_2) {
    puVar4 = param_2 + -1;
    do {
      pcVar2 = (code *)*puVar4;
      if (pcVar2 != (code *)0x0) {
        (*(code *)PTR_guard_check_icall_1200d1d4)(0);
        (*pcVar2)();
      }
      puVar1 = puVar4 + -1;
      puVar4 = puVar4 + -2;
    } while (puVar1 != param_1);
  }
  __security_check_cookie(uVar3 ^ (uint)(local_8 + 4));
  return;
}


// FUN_12007907 @ 12007907

void __cdecl FUN_12007907(char **param_1)

{
  __crt_state_management::dual_state_global<char**>::initialize
            ((dual_state_global<char**> *)&DAT_120155b4,param_1);
  return;
}


// __callnewh @ 1200791b

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2015 Release */

int __cdecl __callnewh(size_t _Size)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  pcVar2 = (code *)__query_new_handler();
  if (pcVar2 != (code *)0x0) {
    (*(code *)PTR_guard_check_icall_1200d1d4)(_Size);
    (*pcVar2)();
  }
  iVar3 = __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return iVar3;
}


// __query_new_handler @ 1200795f

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __query_new_handler
   
   Library: Visual Studio 2015 Release */

uint __query_new_handler(void)

{
  byte bVar1;
  uint uVar2;
  
  ___acrt_lock(0);
  bVar1 = (byte)DAT_12014494 & 0x1f;
  uVar2 = DAT_12014494 ^ _DAT_120155b4;
  FUN_120079a8();
  return uVar2 >> bVar1 | uVar2 << 0x20 - bVar1;
}


// FUN_120079a8 @ 120079a8

void FUN_120079a8(void)

{
  ___acrt_unlock(0);
  return;
}


// operator()<> @ 120079b1

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Same Base Name
    public: void (__cdecl*__thiscall __crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<class
   <lambda_a048d3beccc847880fc8490e18b82769>,class <lambda_ec61778202f4f5fc7e7711acc23c3bca> &,class
   <lambda_f7496a158712204296dd6628a163878e> >(class <lambda_a048d3beccc847880fc8490e18b82769>
   &&,class <lambda_ec61778202f4f5fc7e7711acc23c3bca> &,class
   <lambda_f7496a158712204296dd6628a163878e> &&))(int)
    public: void (__cdecl*__thiscall __crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<class
   <lambda_cbab9ec6f41b0180b23cc171c22676b0>,class <lambda_44731a7d0e6d81c3e6aa82d741081786> &,class
   <lambda_4b292cb8dd18144e164572427af410ab> >(class <lambda_cbab9ec6f41b0180b23cc171c22676b0>
   &&,class <lambda_44731a7d0e6d81c3e6aa82d741081786> &,class
   <lambda_4b292cb8dd18144e164572427af410ab> &&))(int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

uint operator()<>(int *param_1)

{
  byte bVar1;
  uint uVar2;
  
  ___acrt_lock(*param_1);
  bVar1 = (byte)DAT_12014494 & 0x1f;
  uVar2 = DAT_12014494 ^ _DAT_120155c0;
  FUN_120079ff();
  return uVar2 >> bVar1 | uVar2 << 0x20 - bVar1;
}


// FUN_120079ff @ 120079ff

void FUN_120079ff(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}


// __acrt_lock_and_call<<lambda_ec61778202f4f5fc7e7711acc23c3bca>_> @ 12007a0b

/* Library Function - Single Match
    void (__cdecl*__cdecl __acrt_lock_and_call<class <lambda_ec61778202f4f5fc7e7711acc23c3bca>
   >(enum __acrt_lock_id,class <lambda_ec61778202f4f5fc7e7711acc23c3bca> &&))(int)
   
   Library: Visual Studio 2015 Release */

_func_void_int * __cdecl
__acrt_lock_and_call<<lambda_ec61778202f4f5fc7e7711acc23c3bca>_>
          (__acrt_lock_id param_1,<lambda_ec61778202f4f5fc7e7711acc23c3bca> *param_2)

{
  _func_void_int *p_Var1;
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  p_Var1 = (_func_void_int *)operator()<>((int *)&local_10);
  return p_Var1;
}


// get_global_action_nolock @ 12007a33

/* Library Function - Single Match
    void (__cdecl** __cdecl get_global_action_nolock(int))(int)
   
   Library: Visual Studio 2015 Release */

_func_void_int ** __cdecl get_global_action_nolock(int param_1)

{
  if (param_1 == 2) {
    return (_func_void_int **)&DAT_120155b8;
  }
  if (param_1 != 6) {
    if (param_1 == 0xf) {
      return (_func_void_int **)&DAT_120155c4;
    }
    if (param_1 == 0x15) {
      return (_func_void_int **)&DAT_120155bc;
    }
    if (param_1 != 0x16) {
      return (_func_void_int **)0x0;
    }
  }
  return (_func_void_int **)&DAT_120155c0;
}


// siglookup @ 12007a75

/* Library Function - Single Match
    struct __crt_signal_action_t * __cdecl siglookup(int,struct __crt_signal_action_t * const)
   
   Library: Visual Studio 2015 Release */

__crt_signal_action_t * __cdecl siglookup(int param_1,__crt_signal_action_t *param_2)

{
  __crt_signal_action_t *p_Var1;
  
  p_Var1 = param_2 + DAT_1200dba8 * 0xc;
  while( true ) {
    if (param_2 == p_Var1) {
      return (__crt_signal_action_t *)0x0;
    }
    if (*(int *)(param_2 + 4) == param_1) break;
    param_2 = param_2 + 0xc;
  }
  return param_2;
}


// ___acrt_get_sigabrt_handler @ 12007a9d

/* Library Function - Single Match
    ___acrt_get_sigabrt_handler
   
   Library: Visual Studio 2015 Release */

void ___acrt_get_sigabrt_handler(void)

{
  <lambda_ec61778202f4f5fc7e7711acc23c3bca> local_5;
  
  __acrt_lock_and_call<<lambda_ec61778202f4f5fc7e7711acc23c3bca>_>(3,&local_5);
  return;
}


// ___acrt_initialize_signal_handlers @ 12007ab4

/* Library Function - Single Match
    ___acrt_initialize_signal_handlers
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_initialize_signal_handlers(char **param_1)

{
  __crt_state_management::dual_state_global<char**>::initialize
            ((dual_state_global<char**> *)&DAT_120155b8,param_1);
  __crt_state_management::dual_state_global<char**>::initialize
            ((dual_state_global<char**> *)&DAT_120155bc,param_1);
  __crt_state_management::dual_state_global<char**>::initialize
            ((dual_state_global<char**> *)&DAT_120155c0,param_1);
  __crt_state_management::dual_state_global<char**>::initialize
            ((dual_state_global<char**> *)&DAT_120155c4,param_1);
  return;
}


// FUN_12007aef @ 12007aef

int FUN_12007aef(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = ___acrt_getptd();
  return (int)(p_Var1 + 8);
}


// _raise @ 12007af8

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2015 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  bool bVar2;
  __crt_signal_action_t *p_Var3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  __acrt_ptd *p_Var7;
  char extraout_CL;
  char cVar8;
  byte bVar9;
  int iVar10;
  _func_void_int *p_Var11;
  __acrt_ptd *p_Var12;
  undefined4 local_38;
  int local_34;
  
  p_Var12 = (__acrt_ptd *)0x0;
  local_38 = 0;
  bVar2 = true;
  if (8 < _SigNum) {
    if (_SigNum == 0xb) goto LAB_12007b52;
    if ((_SigNum == 0xf) || ((0x14 < _SigNum && (_SigNum < 0x17)))) goto LAB_12007b47;
LAB_12007b7d:
    piVar4 = __errno();
    *piVar4 = 0x16;
    FUN_12006652();
    goto LAB_12007cfa;
  }
  if (_SigNum == 8) {
LAB_12007b52:
    p_Var12 = ___acrt_getptd_noexit();
    if (p_Var12 == (__acrt_ptd *)0x0) goto LAB_12007cfa;
    p_Var3 = siglookup(_SigNum,*(__crt_signal_action_t **)p_Var12);
    if (p_Var3 == (__crt_signal_action_t *)0x0) goto LAB_12007b7d;
    p_Var3 = p_Var3 + 8;
    cVar8 = '\0';
    bVar2 = false;
  }
  else {
    if (_SigNum != 2) {
      if (_SigNum == 4) goto LAB_12007b52;
      if (_SigNum != 6) goto LAB_12007b7d;
    }
LAB_12007b47:
    p_Var3 = (__crt_signal_action_t *)get_global_action_nolock(_SigNum);
    cVar8 = extraout_CL;
  }
  local_34 = 0;
  bVar1 = false;
  if (cVar8 != '\0') {
    ___acrt_lock(3);
    bVar1 = bVar2;
  }
  if (bVar1) {
    bVar9 = (byte)DAT_12014494 & 0x1f;
    p_Var11 = (_func_void_int *)
              ((DAT_12014494 ^ (uint)*(_func_void_int **)p_Var3) >> bVar9 |
              (DAT_12014494 ^ (uint)*(_func_void_int **)p_Var3) << 0x20 - bVar9);
  }
  else {
    p_Var11 = *(_func_void_int **)p_Var3;
    bVar2 = false;
  }
  if (p_Var11 != (_func_void_int *)0x1) {
    if (p_Var11 == (_func_void_int *)0x0) {
      if (bVar2) {
        ___acrt_unlock(3);
      }
                    /* WARNING: Subroutine does not return */
      __exit(3);
    }
    if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
      local_34 = *(int *)(p_Var12 + 4);
      *(int *)(p_Var12 + 4) = 0;
      if (_SigNum == 8) {
        puVar5 = (undefined4 *)FUN_12007aef();
        local_38 = *puVar5;
        puVar5 = (undefined4 *)FUN_12007aef();
        *puVar5 = 0x8c;
        goto LAB_12007c39;
      }
    }
    else {
LAB_12007c39:
      if (_SigNum == 8) {
        iVar6 = DAT_1200dbac * 0xc + *(int *)p_Var12;
        iVar10 = DAT_1200dbb0 * 0xc + iVar6;
        for (; iVar6 != iVar10; iVar6 = iVar6 + 0xc) {
          *(undefined4 *)(iVar6 + 8) = 0;
        }
        goto LAB_12007c7b;
      }
    }
    bVar9 = 0x20 - ((byte)DAT_12014494 & 0x1f) & 0x1f;
    *(_func_void_int **)p_Var3 =
         (_func_void_int *)((0U >> bVar9 | 0 << 0x20 - bVar9) ^ DAT_12014494);
  }
LAB_12007c7b:
  FUN_12007cb8();
  if (p_Var11 != (_func_void_int *)0x1) {
    if (_SigNum == 8) {
      p_Var7 = ___acrt_getptd();
      iVar6 = 0x12007ca3;
      (*(code *)PTR_guard_check_icall_1200d1d4)(8,*(undefined4 *)(p_Var7 + 8));
      (*p_Var11)(iVar6);
    }
    else {
      iVar6 = 0x12007cd1;
      (*(code *)PTR_guard_check_icall_1200d1d4)(_SigNum);
      (*p_Var11)(iVar6);
      if ((_SigNum != 0xb) && (_SigNum != 4)) goto LAB_12007cfa;
    }
    *(int *)(p_Var12 + 4) = local_34;
    if (_SigNum == 8) {
      p_Var12 = ___acrt_getptd();
      *(undefined4 *)(p_Var12 + 8) = local_38;
    }
  }
LAB_12007cfa:
  iVar6 = FUN_1200c2a9();
  return iVar6;
}


// FUN_12007cb8 @ 12007cb8

void FUN_12007cb8(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -0x1d) != '\0') {
    ___acrt_unlock(3);
  }
  return;
}


// ___acrt_has_user_matherr @ 12007d00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___acrt_has_user_matherr
   
   Library: Visual Studio 2015 Release */

bool ___acrt_has_user_matherr(void)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_12014494 & 0x1f;
  return (DAT_12014494 ^ _DAT_120155c8) >> bVar1 != 0 ||
         (DAT_12014494 ^ _DAT_120155c8) << 0x20 - bVar1 != 0;
}


// FUN_12007d19 @ 12007d19

void __cdecl FUN_12007d19(char **param_1)

{
  __crt_state_management::dual_state_global<char**>::initialize
            ((dual_state_global<char**> *)&DAT_120155c8,param_1);
  return;
}


// ___acrt_invoke_user_matherr @ 12007d2d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___acrt_invoke_user_matherr
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_invoke_user_matherr(undefined4 param_1)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 local_8 [4];
  
  uVar1 = DAT_12014494 ^ (uint)(local_8 + 4);
  bVar2 = (byte)DAT_12014494 & 0x1f;
  pcVar3 = (code *)((DAT_12014494 ^ _DAT_120155c8) >> bVar2 |
                   (DAT_12014494 ^ _DAT_120155c8) << 0x20 - bVar2);
  if (pcVar3 != (code *)0x0) {
    (*(code *)PTR_guard_check_icall_1200d1d4)(param_1);
    (*pcVar3)();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return;
}


// __malloc_base @ 12007d76

/* Library Function - Single Match
    __malloc_base
   
   Library: Visual Studio 2015 Release */

LPVOID __cdecl __malloc_base(size_t param_1)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_120153a8,0,param_1);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_12008590();
    } while ((iVar1 != 0) && (iVar1 = __callnewh(param_1), iVar1 != 0));
  }
  piVar3 = __errno();
  *piVar3 = 0xc;
  return (LPVOID)0x0;
}


// __mbtowc_l @ 12007dc4

/* Library Function - Single Match
    __mbtowc_l
   
   Library: Visual Studio 2015 Release */

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_14;
  localeinfo_struct local_10;
  char local_8;
  
  if ((_SrcCh == (char *)0x0) || (_SrcSizeInBytes == 0)) {
    return 0;
  }
  if (*_SrcCh == '\0') {
    if (_DstCh == (wchar_t *)0x0) {
      return 0;
    }
    *_DstCh = L'\0';
    return 0;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  if ((local_10.locinfo)->locale_name[2] == (wchar_t *)0x0) {
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = (ushort)(byte)*_SrcCh;
    }
    uVar3 = 1;
    goto LAB_12007ea6;
  }
  iVar1 = __isleadbyte_l((uint)(byte)*_SrcCh,&local_10);
  if (iVar1 == 0) {
    uVar3 = 1;
    iVar1 = MultiByteToWideChar((local_10.locinfo)->lc_collate_cp,9,_SrcCh,1,_DstCh,
                                (uint)(_DstCh != (wchar_t *)0x0));
    if (iVar1 != 0) goto LAB_12007ea6;
LAB_12007e98:
    piVar2 = __errno();
    uVar3 = 0xffffffff;
    *piVar2 = 0x2a;
  }
  else {
    if ((int)(local_10.locinfo)->lc_codepage < 2) {
LAB_12007e65:
      uVar3 = (local_10.locinfo)->lc_codepage;
LAB_12007e68:
      if ((_SrcSizeInBytes < uVar3) || (_SrcCh[1] == '\0')) goto LAB_12007e98;
    }
    else {
      uVar3 = (local_10.locinfo)->lc_codepage;
      if ((int)_SrcSizeInBytes < (int)uVar3) goto LAB_12007e68;
      iVar1 = MultiByteToWideChar((local_10.locinfo)->lc_collate_cp,9,_SrcCh,
                                  (local_10.locinfo)->lc_codepage,_DstCh,
                                  (uint)(_DstCh != (wchar_t *)0x0));
      if (iVar1 == 0) goto LAB_12007e65;
    }
    uVar3 = (local_10.locinfo)->lc_codepage;
  }
LAB_12007ea6:
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return uVar3;
}


// _mbtowc @ 12007ebe

/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 2015 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}


// ___acrt_update_locale_info @ 12007ed8

/* Library Function - Single Match
    ___acrt_update_locale_info
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_update_locale_info(int param_1,int *param_2)

{
  undefined **ppuVar1;
  
  if ((*param_2 != DAT_120155cc) && ((*(uint *)(param_1 + 0x350) & DAT_12014b80) == 0)) {
    ppuVar1 = ___acrt_update_thread_locale_data();
    *param_2 = (int)ppuVar1;
  }
  return;
}


// ___acrt_update_multibyte_info @ 12007f05

/* Library Function - Single Match
    ___acrt_update_multibyte_info
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_update_multibyte_info(int param_1,int *param_2)

{
  int *piVar1;
  
  if (((undefined *)*param_2 != PTR_DAT_12014a00) &&
     ((*(uint *)(param_1 + 0x350) & DAT_12014b80) == 0)) {
    piVar1 = ___acrt_update_thread_multibyte_data();
    *param_2 = (int)piVar1;
  }
  return;
}


// __fileno @ 12007f32

/* Library Function - Single Match
    __fileno
   
   Library: Visual Studio 2015 Release */

int __cdecl __fileno(FILE *_File)

{
  int *piVar1;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_12006652();
    return -1;
  }
  return _File->_file;
}


// __lock_file @ 1200806c

/* Library Function - Single Match
    __lock_file
   
   Library: Visual Studio 2015 Release */

void __cdecl __lock_file(FILE *_File)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


// FUN_12008080 @ 12008080

void __cdecl FUN_12008080(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}


// ___acrt_set_locale_changed @ 12008094

/* Library Function - Single Match
    ___acrt_set_locale_changed
   
   Library: Visual Studio 2015 Release */

undefined4 ___acrt_set_locale_changed(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_120155e0;
  LOCK();
  DAT_120155e0 = 1;
  UNLOCK();
  return uVar1;
}


// FUN_120080e8 @ 120080e8

void FUN_120080e8(void)

{
  ___acrt_unlock(4);
  return;
}


// ___pctype_func @ 120080f1

/* Library Function - Single Match
    ___pctype_func
   
   Library: Visual Studio 2015 Release */

ushort * __cdecl ___pctype_func(void)

{
  __acrt_ptd *p_Var1;
  undefined4 *local_8;
  
  p_Var1 = ___acrt_getptd();
  local_8 = *(undefined4 **)(p_Var1 + 0x4c);
  ___acrt_update_locale_info((int)p_Var1,(int *)&local_8);
  return (ushort *)*local_8;
}


// ___acrt_add_locale_ref @ 12008117

/* Library Function - Single Match
    ___acrt_add_locale_ref
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___acrt_add_locale_ref(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  LOCK();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  UNLOCK();
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x8c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  puVar2 = (undefined4 *)(param_1 + 0x28);
  iVar3 = 6;
  do {
    if (((undefined *)puVar2[-2] != &DAT_12014ac8) &&
       (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ___acrt_locale_add_lc_time_reference(*(undefined ***)(param_1 + 0x9c));
  return;
}


// ___acrt_free_locale @ 12008194

/* Library Function - Single Match
    ___acrt_free_locale
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void __cdecl ___acrt_free_locale(void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  if ((((*(undefined ***)((int)param_1 + 0x88) != (undefined **)0x0) &&
       (*(undefined ***)((int)param_1 + 0x88) != &PTR_DAT_12014b90)) &&
      (*(int **)((int)param_1 + 0x7c) != (int *)0x0)) && (**(int **)((int)param_1 + 0x7c) == 0)) {
    piVar1 = *(int **)((int)param_1 + 0x84);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      ___acrt_locale_free_monetary(*(int *)((int)param_1 + 0x88));
    }
    piVar1 = *(int **)((int)param_1 + 0x80);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      ___acrt_locale_free_numeric(*(undefined4 **)((int)param_1 + 0x88));
    }
    FID_conflict__free(*(void **)((int)param_1 + 0x7c));
    FID_conflict__free(*(void **)((int)param_1 + 0x88));
  }
  if ((*(int **)((int)param_1 + 0x8c) != (int *)0x0) && (**(int **)((int)param_1 + 0x8c) == 0)) {
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x90) + -0xfe));
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x94) + -0x80));
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x98) + -0x80));
    FID_conflict__free(*(void **)((int)param_1 + 0x8c));
  }
  ___acrt_locale_free_lc_time_if_unreferenced(*(undefined ***)((int)param_1 + 0x9c));
  puVar2 = (undefined4 *)((int)param_1 + 0xa0);
  local_8 = 6;
  puVar3 = (undefined4 *)((int)param_1 + 0x28);
  do {
    if ((((undefined *)puVar3[-2] != &DAT_12014ac8) &&
        (piVar1 = (int *)*puVar3, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      FID_conflict__free((void *)*puVar2);
    }
    if (((puVar3[-3] != 0) && (piVar1 = (int *)puVar3[-1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      FID_conflict__free(piVar1);
    }
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 4;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FID_conflict__free(param_1);
  return;
}


// ___acrt_locale_add_lc_time_reference @ 120082de

/* Library Function - Single Match
    ___acrt_locale_add_lc_time_reference
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined * __cdecl ___acrt_locale_add_lc_time_reference(undefined **param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  
  if ((param_1 == (undefined **)0x0) || (param_1 == &PTR_DAT_1200e768)) {
    return (undefined *)0x7fffffff;
  }
  LOCK();
  ppuVar1 = param_1 + 0x2c;
  puVar2 = *ppuVar1;
  *ppuVar1 = *ppuVar1 + 1;
  UNLOCK();
  return puVar2 + 1;
}


// ___acrt_locale_free_lc_time_if_unreferenced @ 12008307

/* Library Function - Single Match
    ___acrt_locale_free_lc_time_if_unreferenced
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void __cdecl ___acrt_locale_free_lc_time_if_unreferenced(undefined **param_1)

{
  if (((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_1200e768)) &&
     (param_1[0x2c] == (undefined *)0x0)) {
    ___acrt_locale_free_time(param_1);
    FID_conflict__free(param_1);
  }
  return;
}


// ___acrt_locale_release_lc_time_reference @ 12008337

/* Library Function - Single Match
    ___acrt_locale_release_lc_time_reference
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined * __cdecl ___acrt_locale_release_lc_time_reference(undefined **param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  
  if ((param_1 == (undefined **)0x0) || (param_1 == &PTR_DAT_1200e768)) {
    return (undefined *)0x7fffffff;
  }
  LOCK();
  ppuVar1 = param_1 + 0x2c;
  puVar2 = *ppuVar1;
  *ppuVar1 = *ppuVar1 + -1;
  UNLOCK();
  return puVar2 + -1;
}


// ___acrt_release_locale_ref @ 12008360

/* Library Function - Single Match
    ___acrt_release_locale_ref
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___acrt_release_locale_ref(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    UNLOCK();
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    puVar2 = (undefined4 *)(param_1 + 0x28);
    iVar3 = 6;
    do {
      if (((undefined *)puVar2[-2] != &DAT_12014ac8) &&
         (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    ___acrt_locale_release_lc_time_reference(*(undefined ***)(param_1 + 0x9c));
  }
  return;
}


// ___acrt_update_thread_locale_data @ 120083e1

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___acrt_update_thread_locale_data
   
   Library: Visual Studio 2015 Release */

undefined ** ___acrt_update_thread_locale_data(void)

{
  __acrt_ptd *p_Var1;
  undefined **ppuVar2;
  
  p_Var1 = ___acrt_getptd();
  if (((*(uint *)(p_Var1 + 0x350) & DAT_12014b80) == 0) ||
     (ppuVar2 = *(undefined ***)(p_Var1 + 0x4c), ppuVar2 == (undefined **)0x0)) {
    ___acrt_lock(4);
    ppuVar2 = __updatetlocinfoEx_nolock((undefined4 *)(p_Var1 + 0x4c),DAT_120155cc);
    FUN_12008447();
    if (ppuVar2 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return ppuVar2;
}


// FUN_12008447 @ 12008447

void FUN_12008447(void)

{
  ___acrt_unlock(4);
  return;
}


// __updatetlocinfoEx_nolock @ 12008458

/* Library Function - Single Match
    __updatetlocinfoEx_nolock
   
   Library: Visual Studio 2015 Release */

undefined ** __cdecl __updatetlocinfoEx_nolock(undefined4 *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  
  if ((param_2 == (undefined **)0x0) || (param_1 == (undefined4 *)0x0)) {
    param_2 = (undefined **)0x0;
  }
  else {
    ppuVar1 = (undefined **)*param_1;
    if (ppuVar1 != param_2) {
      *param_1 = param_2;
      ___acrt_add_locale_ref((int)param_2);
      if (((ppuVar1 != (undefined **)0x0) &&
          (___acrt_release_locale_ref((int)ppuVar1), ppuVar1[3] == (undefined *)0x0)) &&
         (ppuVar1 != &PTR_DAT_12014a08)) {
        ___acrt_free_locale(ppuVar1);
      }
    }
  }
  return param_2;
}


// GetTableIndexFromLocaleName @ 120084a8

/* Library Function - Single Match
    int __cdecl GetTableIndexFromLocaleName(wchar_t const *)
   
   Library: Visual Studio 2015 Release */

int __cdecl GetTableIndexFromLocaleName(wchar_t *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_c = 0xe3;
  while( true ) {
    local_8 = 0x55;
    iVar2 = (local_c + local_10) / 2;
    puVar5 = (ushort *)(&PTR_DAT_1200fff8)[iVar2 * 2];
    iVar3 = (int)param_1 - (int)puVar5;
    do {
      uVar4 = *(ushort *)(iVar3 + (int)puVar5);
      if ((0x40 < uVar4) && (uVar4 < 0x5b)) {
        uVar4 = uVar4 + 0x20;
      }
      uVar1 = *puVar5;
      if ((0x40 < uVar1) && (uVar1 < 0x5b)) {
        uVar1 = uVar1 + 0x20;
      }
      puVar5 = puVar5 + 1;
      local_8 = local_8 + -1;
    } while (((local_8 != 0) && (uVar4 != 0)) && (uVar4 == uVar1));
    if ((uint)uVar4 == (uint)uVar1) break;
    if ((int)((uint)uVar4 - (uint)uVar1) < 0) {
      local_c = iVar2 + -1;
    }
    else {
      local_10 = iVar2 + 1;
    }
    if (local_c < local_10) {
      return -1;
    }
  }
  return *(int *)(&DAT_1200fffc + iVar2 * 8);
}


// ___acrt_DownlevelLocaleNameToLCID @ 12008564

/* Library Function - Single Match
    ___acrt_DownlevelLocaleNameToLCID
   
   Library: Visual Studio 2015 Release */

undefined4 __cdecl ___acrt_DownlevelLocaleNameToLCID(wchar_t *param_1)

{
  uint uVar1;
  
  if (param_1 != (wchar_t *)0x0) {
    uVar1 = GetTableIndexFromLocaleName(param_1);
    if ((-1 < (int)uVar1) && (uVar1 < 0xe4)) {
      return *(undefined4 *)(&DAT_1200eed0 + uVar1 * 8);
    }
  }
  return 0;
}


// FUN_12008590 @ 12008590

undefined4 FUN_12008590(void)

{
  return DAT_120155e4;
}


// shortsort @ 120085a0

/* Library Function - Single Match
    void __cdecl shortsort(char *,char *,unsigned int,int (__cdecl*)(void const *,void const *))
   
   Library: Visual Studio 2015 Release */

void __cdecl
shortsort(char *param_1,char *param_2,uint param_3,_func_int_void_ptr_void_ptr *param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  void *in_stack_ffffffdc;
  void *pvVar8;
  undefined1 local_8 [4];
  
  uVar4 = DAT_12014494 ^ (uint)(local_8 + 4);
  for (; param_1 < param_2; param_2 = param_2 + -param_3) {
    pcVar6 = param_1 + param_3;
    pcVar7 = param_1;
    if (pcVar6 <= param_2) {
      do {
        pvVar8 = (void *)0x120085db;
        (*(code *)PTR_guard_check_icall_1200d1d4)(pcVar6,pcVar7);
        iVar5 = (*param_4)(in_stack_ffffffdc,pvVar8);
        if (0 < iVar5) {
          pcVar7 = pcVar6;
        }
        pcVar6 = pcVar6 + param_3;
      } while (pcVar6 <= param_2);
    }
    uVar3 = param_3;
    pcVar6 = param_2;
    if (pcVar7 != param_2) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        pcVar1 = pcVar6 + 1;
        cVar2 = pcVar1[(int)(pcVar7 + (-1 - (int)param_2))];
        pcVar1[(int)(pcVar7 + (-1 - (int)param_2))] = *pcVar6;
        *pcVar6 = cVar2;
        pcVar6 = pcVar1;
      }
    }
  }
  __security_check_cookie(uVar4 ^ (uint)(local_8 + 4));
  return;
}


// swap @ 12008640

/* Library Function - Single Match
    void __cdecl swap(char *,char *,unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl swap(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = param_2;
  if (param_1 != param_2) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      pcVar1 = pcVar3 + 1;
      cVar2 = pcVar1[(int)(param_1 + (-1 - (int)param_2))];
      pcVar1[(int)(param_1 + (-1 - (int)param_2))] = *pcVar3;
      *pcVar3 = cVar2;
      pcVar3 = pcVar1;
    }
  }
  return;
}


// _qsort @ 12008680

/* Library Function - Single Match
    _qsort
   
   Library: Visual Studio 2015 Release */

void __cdecl
_qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  char *in_stack_fffffec4;
  void *pvVar8;
  char *pcVar9;
  char *local_118;
  char *local_114;
  char *local_110;
  int local_10c;
  char *local_108;
  undefined4 auStack_f8 [30];
  undefined4 auStack_80 [30];
  uint local_8;
  
  local_8 = DAT_12014494 ^ (uint)(auStack_80 + 0x1f);
  local_108 = _Base;
  if ((((_Base == (void *)0x0) && (_NumOfElements != 0)) || (_SizeOfElements == 0)) ||
     (_PtFuncCompare == (_PtFuncCompare *)0x0)) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_12006652();
    __security_check_cookie(local_8 ^ (uint)(auStack_80 + 0x1f));
    return;
  }
  local_10c = 0;
  if (_NumOfElements < 2) {
LAB_12008a0a:
    __security_check_cookie(local_8 ^ (uint)(auStack_80 + 0x1f));
    return;
  }
  pcVar5 = (char *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_12008705:
  while (uVar1 = (uint)((int)pcVar5 - (int)local_108) / _SizeOfElements + 1, 8 < uVar1) {
    local_114 = local_108 + (uVar1 >> 1) * _SizeOfElements;
    pcVar6 = local_108;
    pcVar9 = local_114;
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    pvVar8 = (void *)0x12008744;
    iVar4 = (*_PtFuncCompare)(pcVar6,pcVar9);
    if (0 < iVar4) {
      swap(local_108,local_114,_SizeOfElements);
    }
    pcVar6 = local_108;
    pcVar9 = pcVar5;
    (*(code *)PTR_guard_check_icall_1200d1d4)();
    iVar4 = (*_PtFuncCompare)(pcVar6,pcVar9);
    if (0 < iVar4) {
      swap(local_108,pcVar5,_SizeOfElements);
    }
    (*(code *)PTR_guard_check_icall_1200d1d4)(local_114,pcVar5);
    iVar4 = (*_PtFuncCompare)(in_stack_fffffec4,pvVar8);
    if (0 < iVar4) {
      in_stack_fffffec4 = (char *)0x120087b2;
      swap(local_114,pcVar5,_SizeOfElements);
    }
    pcVar6 = local_114;
    local_110 = local_108;
    local_118 = pcVar5;
LAB_120087d0:
    if (local_110 < pcVar6) {
      do {
        local_110 = local_110 + _SizeOfElements;
        if (pcVar6 <= local_110) goto LAB_12008811;
        pvVar8 = (void *)0x120087ee;
        (*(code *)PTR_guard_check_icall_1200d1d4)(local_110,pcVar6);
        iVar4 = (*_PtFuncCompare)(in_stack_fffffec4,pvVar8);
      } while (iVar4 < 1);
      if (pcVar6 <= local_110) goto LAB_12008811;
    }
    else {
LAB_12008811:
      do {
        local_110 = local_110 + _SizeOfElements;
        if (pcVar5 < local_110) break;
        pvVar8 = (void *)0x12008821;
        (*(code *)PTR_guard_check_icall_1200d1d4)(local_110,pcVar6);
        iVar4 = (*_PtFuncCompare)(in_stack_fffffec4,pvVar8);
      } while (iVar4 < 1);
    }
    do {
      local_118 = local_118 + -_SizeOfElements;
      if (local_118 <= pcVar6) break;
      pvVar8 = (void *)0x12008866;
      (*(code *)PTR_guard_check_icall_1200d1d4)(local_118,pcVar6);
      iVar4 = (*_PtFuncCompare)(in_stack_fffffec4,pvVar8);
    } while (0 < iVar4);
    if (local_110 <= local_118) {
      if (local_110 != local_118) {
        pcVar6 = local_118;
        sVar7 = _SizeOfElements;
        do {
          pcVar9 = pcVar6 + 1;
          cVar2 = pcVar9[(int)(local_110 + (-1 - (int)local_118))];
          pcVar9[(int)(local_110 + (-1 - (int)local_118))] = *pcVar6;
          *pcVar6 = cVar2;
          sVar7 = sVar7 - 1;
          pcVar6 = pcVar9;
        } while (sVar7 != 0);
        pcVar6 = local_114;
      }
      if (pcVar6 == local_118) {
        local_114 = local_110;
        pcVar6 = local_110;
      }
      goto LAB_120087d0;
    }
    local_118 = local_118 + _SizeOfElements;
    if (pcVar6 < local_118) {
      do {
        local_118 = local_118 + -_SizeOfElements;
        if (local_118 <= pcVar6) goto LAB_12008921;
        pvVar8 = (void *)0x12008904;
        (*(code *)PTR_guard_check_icall_1200d1d4)(local_118,pcVar6);
        iVar4 = (*_PtFuncCompare)(in_stack_fffffec4,pvVar8);
      } while (iVar4 == 0);
      if (local_118 <= pcVar6) goto LAB_12008921;
    }
    else {
LAB_12008921:
      do {
        local_118 = local_118 + -_SizeOfElements;
        if (local_118 <= local_108) break;
        pvVar8 = (void *)0x12008935;
        (*(code *)PTR_guard_check_icall_1200d1d4)(local_118,pcVar6);
        iVar4 = (*_PtFuncCompare)(in_stack_fffffec4,pvVar8);
      } while (iVar4 == 0);
    }
    if ((int)local_118 - (int)local_108 < (int)pcVar5 - (int)local_110) goto LAB_1200899b;
    if (local_108 < local_118) {
      auStack_f8[local_10c] = local_108;
      auStack_80[local_10c] = local_118;
      local_10c = local_10c + 1;
    }
    if (pcVar5 <= local_110) goto LAB_120089e2;
    local_108 = local_110;
  }
  shortsort(local_108,pcVar5,_SizeOfElements,(_func_int_void_ptr_void_ptr *)_PtFuncCompare);
  in_stack_fffffec4 = local_108;
  goto LAB_120089e2;
LAB_1200899b:
  if (local_110 < pcVar5) {
    auStack_f8[local_10c] = local_110;
    auStack_80[local_10c] = pcVar5;
    local_10c = local_10c + 1;
  }
  pcVar5 = local_118;
  if (local_118 <= local_108) {
LAB_120089e2:
    local_10c = local_10c + -1;
    if (-1 < local_10c) {
      local_108 = (char *)auStack_f8[local_10c];
      pcVar5 = (char *)auStack_80[local_10c];
      goto LAB_12008705;
    }
    goto LAB_12008a0a;
  }
  goto LAB_12008705;
}


// common_tcsncpy_s<char> @ 12008a1a

/* Library Function - Single Match
    int __cdecl common_tcsncpy_s<char>(char * const,unsigned int,char const * const,unsigned int)
   
   Library: Visual Studio 2015 Release */

int __cdecl common_tcsncpy_s<char>(char *param_1,uint param_2,char *param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  
  if (param_4 == 0) {
    if (param_1 == (char *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
LAB_12008a3c:
      if (param_2 != 0) {
        if (param_4 == 0) {
          *param_1 = '\0';
          return 0;
        }
        if (param_3 != (char *)0x0) {
          uVar3 = param_4;
          uVar4 = param_2;
          pcVar5 = param_1;
          if (param_4 == 0xffffffff) {
            do {
              cVar1 = pcVar5[(int)param_3 - (int)param_1];
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if (cVar1 == '\0') break;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          else {
            do {
              cVar1 = pcVar5[(int)param_3 - (int)param_1];
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if ((cVar1 == '\0') || (uVar4 = uVar4 - 1, uVar4 == 0)) break;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            if (uVar3 == 0) {
              *pcVar5 = '\0';
            }
          }
          if (uVar4 != 0) {
            return 0;
          }
          if (param_4 == 0xffffffff) {
            param_1[param_2 - 1] = '\0';
            return 0x50;
          }
          *param_1 = '\0';
          piVar2 = __errno();
          iVar6 = 0x22;
          goto LAB_12008a5c;
        }
        *param_1 = '\0';
      }
    }
  }
  else if (param_1 != (char *)0x0) goto LAB_12008a3c;
  piVar2 = __errno();
  iVar6 = 0x16;
LAB_12008a5c:
  *piVar2 = iVar6;
  FUN_12006652();
  return iVar6;
}


// FUN_12008acb @ 12008acb

void __cdecl FUN_12008acb(char *param_1,uint param_2,char *param_3,uint param_4)

{
  common_tcsncpy_s<char>(param_1,param_2,param_3,param_4);
  return;
}


// _strpbrk @ 12008ae0

/* Library Function - Single Match
    _strpbrk
   
   Library: Visual Studio */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}


// __mbsdec @ 12008b20

/* Library Function - Single Match
    __mbsdec
   
   Library: Visual Studio 2015 Release */

uchar * __cdecl __mbsdec(uchar *_Start,uchar *_Pos)

{
  uchar *puVar1;
  
  puVar1 = __mbsdec_l(_Start,_Pos,(_locale_t)0x0);
  return puVar1;
}


// __mbsdec_l @ 12008b37

/* Library Function - Single Match
    __mbsdec_l
   
   Library: Visual Studio 2015 Release */

uchar * __cdecl __mbsdec_l(uchar *_Start,uchar *_Pos,_locale_t _Locale)

{
  int *piVar1;
  byte *pbVar2;
  int local_14 [2];
  int local_c;
  char local_8;
  
  if (_Start == (uchar *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_12006652();
  }
  else if (_Pos == (uchar *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_12006652();
  }
  else if (_Start < _Pos) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,(__crt_locale_pointers *)_Locale);
    if (*(int *)(local_c + 8) != 0) {
      pbVar2 = _Pos + -1;
      do {
        pbVar2 = pbVar2 + -1;
        if (pbVar2 < _Start) break;
      } while ((*(byte *)(*pbVar2 + 0x19 + local_c) & 4) != 0);
      _Pos = _Pos + -((int)_Pos - (int)pbVar2 & 1U);
    }
    if (local_8 == '\0') {
      return _Pos + -1;
    }
    *(uint *)(local_14[0] + 0x350) = *(uint *)(local_14[0] + 0x350) & 0xfffffffd;
    return _Pos + -1;
  }
  return (uchar *)0x0;
}


// ___acrt_GetStringTypeA @ 12008bc4

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    ___acrt_GetStringTypeA
   
   Library: Visual Studio 2015 Release */

void __cdecl
___acrt_GetStringTypeA
          (__crt_locale_pointers *param_1,DWORD param_2,LPCSTR param_3,int param_4,LPWORD param_5,
          UINT param_6,int param_7)

{
  uint _Size;
  int *piVar1;
  int cchSrc;
  LPWSTR lpWideCharStr;
  undefined1 uStack00000000;
  undefined4 local_1c;
  int local_18 [2];
  char local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_12014494 ^ (uint)(local_18 + 5);
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_1);
  if (param_6 == 0) {
    param_6 = *(UINT *)(local_18[0] + 8);
  }
  local_c = MultiByteToWideChar(param_6,(uint)(param_7 != 0) * 8 + 1,param_3,param_4,(LPWSTR)0x0,0);
  if (local_c == 0) goto LAB_12008cbb;
  _Size = local_c * 2;
  if ((_Size + 8 & -(uint)(_Size < _Size + 8)) == 0) {
    lpWideCharStr = (LPWSTR)0x0;
LAB_12008c7c:
    if (lpWideCharStr != (LPWSTR)0x0) {
      _memset(lpWideCharStr,0,_Size);
      cchSrc = MultiByteToWideChar(param_6,1,param_3,param_4,lpWideCharStr,local_c);
      if (cchSrc != 0) {
        GetStringTypeW(param_2,lpWideCharStr,cchSrc,param_5);
      }
    }
  }
  else if ((-(uint)(_Size < _Size + 8) & _Size + 8) < 0x401) {
    lpWideCharStr = (LPWSTR)(local_18 + -4);
    piVar1 = local_18 + -4;
    if (&uStack00000000 != (undefined1 *)0x28) {
LAB_12008c75:
      lpWideCharStr = (LPWSTR)(piVar1 + 2);
      goto LAB_12008c7c;
    }
  }
  else {
    piVar1 = __malloc_base(-(uint)(_Size < _Size + 8) & _Size + 8);
    lpWideCharStr = (LPWSTR)0x0;
    if (piVar1 != (undefined4 *)0x0) {
      *piVar1 = 0xdddd;
      goto LAB_12008c75;
    }
  }
  __freea_crt((int)lpWideCharStr);
LAB_12008cbb:
  if (local_10 != '\0') {
    *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
  }
  __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return;
}


// __freea_crt @ 12008ce1

/* Library Function - Single Match
    __freea_crt
   
   Library: Visual Studio 2015 Release */

void __cdecl __freea_crt(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + -8) == 0xdddd)) {
    FID_conflict__free((int *)(param_1 + -8));
  }
  return;
}


// __acrt_LCMapStringA_stat @ 12008d01

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl __acrt_LCMapStringA_stat(struct __crt_locale_pointers *,wchar_t const *,unsigned
   long,char const *,int,char *,int,int,int)
   
   Library: Visual Studio 2015 Release */

int __cdecl
__acrt_LCMapStringA_stat
          (__crt_locale_pointers *param_1,wchar_t *param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  LPWSTR lpWideCharStr;
  LPWSTR lpWideCharStr_00;
  undefined1 uStack00000000;
  WCHAR WStack_a;
  undefined4 local_8;
  
  uVar2 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  iVar4 = param_5;
  if (0 < param_5) {
    iVar3 = ___strncnt(param_4,param_5);
    iVar4 = iVar3 + 1;
    if (param_5 <= iVar3) {
      iVar4 = iVar3;
    }
  }
  if (param_8 == 0) {
    param_8 = *(int *)(*(int *)param_1 + 8);
  }
  iVar3 = MultiByteToWideChar(param_8,(uint)(param_9 != 0) * 8 + 1,param_4,iVar4,(LPWSTR)0x0,0);
  if (iVar3 == 0) goto LAB_12008ef9;
  uVar1 = iVar3 * 2;
  if ((uVar1 + 8 & -(uint)(uVar1 < uVar1 + 8)) == 0) {
    lpWideCharStr = (LPWSTR)0x0;
LAB_12008dce:
    if (((lpWideCharStr != (LPWSTR)0x0) &&
        (iVar4 = MultiByteToWideChar(param_8,1,param_4,iVar4,lpWideCharStr,iVar3), iVar4 != 0)) &&
       (iVar4 = ___acrt_LCMapStringEx_36(param_2,param_3,lpWideCharStr,iVar3,(LPWSTR)0x0,0,0,0,0),
       iVar4 != 0)) {
      if ((param_3 & 0x400) == 0) {
        uVar1 = iVar4 * 2;
        if ((uVar1 + 8 & -(uint)(uVar1 < uVar1 + 8)) == 0) {
          lpWideCharStr_00 = (LPWSTR)0x0;
LAB_12008eab:
          if ((lpWideCharStr_00 != (LPWSTR)0x0) &&
             (iVar3 = ___acrt_LCMapStringEx_36
                                (param_2,param_3,lpWideCharStr,iVar3,lpWideCharStr_00,iVar4,0,0,0),
             iVar3 != 0)) {
            if (param_7 == 0) {
              param_7 = 0;
              param_6 = (LPSTR)0x0;
            }
            iVar4 = WideCharToMultiByte(param_8,0,lpWideCharStr_00,iVar4,param_6,param_7,(LPCSTR)0x0
                                        ,(LPBOOL)0x0);
            if (iVar4 != 0) {
              __freea_crt((int)lpWideCharStr_00);
              goto LAB_12008ef0;
            }
          }
        }
        else if ((-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8) < 0x401) {
          lpWideCharStr_00 = (LPWSTR)((int)register0x00000010 + -0x18);
          puVar5 = (undefined4 *)((int)register0x00000010 + -0x18);
          if (&uStack00000000 != (undefined1 *)0x18) goto LAB_12008ea4;
        }
        else {
          puVar5 = __malloc_base(-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8);
          lpWideCharStr_00 = (LPWSTR)0x0;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xdddd;
LAB_12008ea4:
            lpWideCharStr_00 = (LPWSTR)(puVar5 + 2);
            goto LAB_12008eab;
          }
        }
        __freea_crt((int)lpWideCharStr_00);
      }
      else if ((param_7 != 0) && (iVar4 <= param_7)) {
        ___acrt_LCMapStringEx_36(param_2,param_3,lpWideCharStr,iVar3,(LPWSTR)param_6,param_7,0,0,0);
      }
    }
  }
  else if ((-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8) < 0x401) {
    lpWideCharStr = (LPWSTR)((int)register0x00000010 + -0x18);
    puVar5 = (undefined4 *)((int)register0x00000010 + -0x18);
    if (&uStack00000000 != (undefined1 *)0x18) goto LAB_12008dc7;
  }
  else {
    puVar5 = __malloc_base(-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8);
    lpWideCharStr = (LPWSTR)0x0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0xdddd;
LAB_12008dc7:
      lpWideCharStr = (LPWSTR)(puVar5 + 2);
      goto LAB_12008dce;
    }
  }
LAB_12008ef0:
  __freea_crt((int)lpWideCharStr);
LAB_12008ef9:
  iVar4 = __security_check_cookie(uVar2 ^ (int)register0x00000010 - 4U);
  return iVar4;
}


// ___acrt_LCMapStringA @ 12008f1e

/* Library Function - Single Match
    ___acrt_LCMapStringA
   
   Library: Visual Studio 2015 Release */

void __cdecl
___acrt_LCMapStringA
          (__crt_locale_pointers *param_1,wchar_t *param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  int local_14;
  __crt_locale_pointers local_10 [8];
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  __acrt_LCMapStringA_stat(local_10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
  ;
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return;
}


// FUN_12008f78 @ 12008f78

SIZE_T __cdecl FUN_12008f78(LPCVOID param_1)

{
  int *piVar1;
  SIZE_T SVar2;
  
  if (param_1 == (LPCVOID)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_12006652();
    return 0xffffffff;
  }
  SVar2 = HeapSize(DAT_120153a8,0,param_1);
  return SVar2;
}


// __realloc_base @ 12008fab

/* Library Function - Single Match
    __realloc_base
   
   Library: Visual Studio 2015 Release */

LPVOID __cdecl __realloc_base(void *param_1,size_t param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = __malloc_base(param_2);
  }
  else {
    if (param_2 == 0) {
      FID_conflict__free(param_1);
    }
    else {
      if (param_2 < 0xffffffe1) {
        do {
          pvVar1 = HeapReAlloc(DAT_120153a8,0,param_1,param_2);
          if (pvVar1 != (LPVOID)0x0) {
            return pvVar1;
          }
          iVar3 = FUN_12008590();
        } while ((iVar3 != 0) && (iVar3 = __callnewh(param_2), iVar3 != 0));
      }
      piVar2 = __errno();
      *piVar2 = 0xc;
    }
    pvVar1 = (LPVOID)0x0;
  }
  return pvVar1;
}


// ___acrt_lowio_create_handle_array @ 12009014

/* Library Function - Single Match
    ___acrt_lowio_create_handle_array
   
   Library: Visual Studio 2015 Release */

undefined4 * ___acrt_lowio_create_handle_array(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = __calloc_base(0x40,0x30);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (puVar2 != puVar2 + 0x300) {
    puVar3 = puVar2 + 8;
    do {
      ___acrt_InitializeCriticalSectionEx_12((LPCRITICAL_SECTION)(puVar3 + -8),4000,0);
      puVar3[-2] = 0xffffffff;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar1 = puVar3 + 4;
      puVar3[2] = 0xa0a0000;
      *(undefined1 *)(puVar3 + 3) = 10;
      *(byte *)((int)puVar3 + 0xd) = *(byte *)((int)puVar3 + 0xd) & 0xf8;
      *(undefined1 *)((int)puVar3 + 0xe) = 0;
      puVar3 = puVar3 + 0xc;
    } while (puVar1 != puVar2 + 0x300);
  }
  FID_conflict__free((void *)0x0);
  return puVar2;
}


// ___acrt_lowio_destroy_handle_array @ 1200908e

/* Library Function - Single Match
    ___acrt_lowio_destroy_handle_array
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_lowio_destroy_handle_array(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    for (lpCriticalSection = param_1; lpCriticalSection != param_1 + 0x80;
        lpCriticalSection = lpCriticalSection + 2) {
      DeleteCriticalSection(lpCriticalSection);
    }
    FID_conflict__free(param_1);
  }
  return;
}


// ___acrt_lowio_ensure_fh_exists @ 120090c3

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___acrt_lowio_ensure_fh_exists
   
   Library: Visual Studio 2015 Release */

undefined4 __cdecl ___acrt_lowio_ensure_fh_exists(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 < 0x2000) {
    uVar4 = 0;
    ___acrt_lock(7);
    iVar5 = 0;
    iVar3 = DAT_120155b0;
    while (iVar3 <= (int)param_1) {
      if ((&DAT_120153b0)[iVar5] == 0) {
        puVar2 = ___acrt_lowio_create_handle_array();
        (&DAT_120153b0)[iVar5] = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          uVar4 = 0xc;
          break;
        }
        iVar3 = DAT_120155b0 + 0x40;
        DAT_120155b0 = iVar3;
      }
      iVar5 = iVar5 + 1;
    }
    FUN_12009152();
  }
  else {
    piVar1 = __errno();
    uVar4 = 9;
    *piVar1 = 9;
    FUN_12006652();
  }
  return uVar4;
}


// FUN_12009152 @ 12009152

void FUN_12009152(void)

{
  ___acrt_unlock(7);
  return;
}


// ___acrt_lowio_lock_fh @ 1200915b

/* Library Function - Single Match
    ___acrt_lowio_lock_fh
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_lowio_lock_fh(uint param_1)

{
  EnterCriticalSection
            ((LPCRITICAL_SECTION)((param_1 & 0x3f) * 0x30 + (&DAT_120153b0)[(int)param_1 >> 6]));
  return;
}


// ___acrt_lowio_unlock_fh @ 1200917e

/* Library Function - Single Match
    ___acrt_lowio_unlock_fh
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_lowio_unlock_fh(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)((param_1 & 0x3f) * 0x30 + (&DAT_120153b0)[(int)param_1 >> 6]));
  return;
}


// __free_osfhnd @ 120091a1

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2015 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  int iVar4;
  DWORD nStdHandle;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_120155b0)) {
    iVar4 = (param_1 & 0x3fU) * 0x30;
    if (((*(byte *)(iVar4 + 0x28 + (&DAT_120153b0)[param_1 >> 6]) & 1) != 0) &&
       (*(int *)(iVar4 + 0x18 + (&DAT_120153b0)[param_1 >> 6]) != -1)) {
      iVar1 = FUN_1200983a();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_12009207;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_12009207:
      *(undefined4 *)(iVar4 + 0x18 + (&DAT_120153b0)[param_1 >> 6]) = 0xffffffff;
      return 0;
    }
  }
  piVar2 = __errno();
  *piVar2 = 9;
  puVar3 = ___doserrno();
  *puVar3 = 0;
  return -1;
}


// __get_osfhandle @ 12009232

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2015 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_120155b0)) {
      iVar3 = (_FileHandle & 0x3fU) * 0x30;
      if ((*(byte *)((&DAT_120153b0)[_FileHandle >> 6] + 0x28 + iVar3) & 1) != 0) {
        return *(intptr_t *)((&DAT_120153b0)[_FileHandle >> 6] + 0x18 + iVar3);
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_12006652();
  }
  return -1;
}


// __isatty @ 1200929c

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2015 Release */

int __cdecl __isatty(int _FileHandle)

{
  int *piVar1;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_120155b0)) {
      return *(byte *)((&DAT_120153b0)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) &
             0x40;
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_12006652();
  }
  return 0;
}


// ___acrt_stdio_flush_nolock @ 120092f2

/* Library Function - Single Match
    ___acrt_stdio_flush_nolock
   
   Library: Visual Studio 2015 Release */

undefined4 __cdecl ___acrt_stdio_flush_nolock(FILE *param_1)

{
  int *piVar1;
  int _FileHandle;
  uint uVar2;
  uint uVar3;
  char *_Buf;
  
  piVar1 = &param_1->_flag;
  if ((((byte)*piVar1 & 3) == 2) && ((*piVar1 & 0xc0U) != 0)) {
    _Buf = (char *)param_1->_cnt;
    uVar3 = (int)param_1->_ptr - (int)_Buf;
    param_1->_ptr = _Buf;
    param_1->_base = (char *)0x0;
    if (0 < (int)uVar3) {
      uVar2 = uVar3;
      _FileHandle = __fileno(param_1);
      uVar2 = __write(_FileHandle,_Buf,uVar2);
      if (uVar3 != uVar2) {
        LOCK();
        *piVar1 = *piVar1 | 0x10;
        UNLOCK();
        return 0xffffffff;
      }
      if (((uint)*piVar1 >> 2 & 1) != 0) {
        LOCK();
        *piVar1 = *piVar1 & 0xfffffffd;
        UNLOCK();
      }
    }
  }
  return 0;
}


// __fflush_nolock @ 12009358

/* Library Function - Single Match
    __fflush_nolock
   
   Library: Visual Studio 2015 Release */

int __cdecl __fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = common_flush_all(0);
    return iVar1;
  }
  iVar1 = ___acrt_stdio_flush_nolock(_File);
  if (iVar1 == 0) {
    if (((uint)_File->_flag >> 0xb & 1) != 0) {
      iVar1 = __fileno(_File);
      iVar1 = __commit(iVar1);
      if (iVar1 != 0) goto LAB_12009379;
    }
    iVar1 = 0;
  }
  else {
LAB_12009379:
    iVar1 = -1;
  }
  return iVar1;
}


// FUN_1200939f @ 1200939f

void FUN_1200939f(void)

{
  common_flush_all(1);
  return;
}


// common_flush_all @ 120093a8

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _common_flush_all
   
   Library: Visual Studio 2015 Release */

int __cdecl common_flush_all(int param_1)

{
  undefined4 *puVar1;
  FILE *_File;
  int iVar2;
  undefined4 *puVar3;
  int local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = 0;
  ___acrt_lock(8);
  puVar1 = DAT_120155dc + DAT_120155d8;
  for (puVar3 = DAT_120155dc; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    _File = (FILE *)*puVar3;
    if (_File != (FILE *)0x0) {
      __lock_file(_File);
      if (((uint)_File->_flag >> 0xd & 1) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && (((uint)_File->_flag >> 1 & 1) != 0)) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 == -1) {
            local_28 = -1;
          }
        }
      }
      FUN_1200944d();
    }
  }
  FUN_12009477();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}


// FUN_1200944d @ 1200944d

void FUN_1200944d(void)

{
  int unaff_EBP;
  
  FUN_12008080(*(int *)(unaff_EBP + -0x28));
  return;
}


// FUN_12009477 @ 12009477

void FUN_12009477(void)

{
  ___acrt_unlock(8);
  return;
}


// __isleadbyte_l @ 12009480

/* Library Function - Single Match
    __isleadbyte_l
   
   Library: Visual Studio 2015 Release */

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  int local_14;
  int *local_10;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  uVar1 = *(ushort *)(*local_10 + (_C & 0xffU) * 2);
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}


// FUN_120094b9 @ 120094b9

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_120094b9(void)

{
  int iVar1;
  int iVar2;
  int local_20;
  
  local_20 = 0;
  ___acrt_lock(8);
  for (iVar2 = 3; iVar2 != DAT_120155d8; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(DAT_120155dc + iVar2 * 4);
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 0xc) >> 0xd & 1) != 0) {
        iVar1 = FUN_1200a57c(*(FILE **)(DAT_120155dc + iVar2 * 4));
        if (iVar1 != -1) {
          local_20 = local_20 + 1;
        }
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_120155dc + iVar2 * 4) + 0x20));
      FID_conflict__free(*(void **)(DAT_120155dc + iVar2 * 4));
      *(undefined4 *)(DAT_120155dc + iVar2 * 4) = 0;
    }
  }
  FUN_12009550();
  return local_20;
}


// FUN_12009550 @ 12009550

void FUN_12009550(void)

{
  ___acrt_unlock(8);
  return;
}


// ___acrt_stdio_free_buffer_nolock @ 12009559

/* Library Function - Single Match
    ___acrt_stdio_free_buffer_nolock
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl ___acrt_stdio_free_buffer_nolock(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = param_1 + 3;
  if (((*puVar1 >> 0xd & 1) != 0) && ((*puVar1 >> 6 & 1) != 0)) {
    FID_conflict__free((void *)param_1[1]);
    LOCK();
    *puVar1 = *puVar1 & 0xfffffebf;
    UNLOCK();
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
  }
  return;
}


// ___acrt_locale_free_monetary @ 12009597

/* Library Function - Single Match
    ___acrt_locale_free_monetary
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void __cdecl ___acrt_locale_free_monetary(int param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0xc) != PTR_DAT_12014b9c) {
      FID_conflict__free(*(undefined **)(param_1 + 0xc));
    }
    if (*(undefined **)(param_1 + 0x10) != PTR_DAT_12014ba0) {
      FID_conflict__free(*(undefined **)(param_1 + 0x10));
    }
    if (*(undefined **)(param_1 + 0x14) != PTR_DAT_12014ba4) {
      FID_conflict__free(*(undefined **)(param_1 + 0x14));
    }
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_12014ba8) {
      FID_conflict__free(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x1c) != PTR_DAT_12014bac) {
      FID_conflict__free(*(undefined **)(param_1 + 0x1c));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_12014bb0) {
      FID_conflict__free(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x24) != PTR_DAT_12014bb4) {
      FID_conflict__free(*(undefined **)(param_1 + 0x24));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_12014bc8) {
      FID_conflict__free(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x3c) != PTR_DAT_12014bcc) {
      FID_conflict__free(*(undefined **)(param_1 + 0x3c));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_12014bd0) {
      FID_conflict__free(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x44) != PTR_DAT_12014bd4) {
      FID_conflict__free(*(undefined **)(param_1 + 0x44));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_12014bd8) {
      FID_conflict__free(*(undefined **)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x4c) != PTR_DAT_12014bdc) {
      FID_conflict__free(*(undefined **)(param_1 + 0x4c));
    }
  }
  return;
}


// ___acrt_locale_free_numeric @ 12009695

/* Library Function - Single Match
    ___acrt_locale_free_numeric
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

void __cdecl ___acrt_locale_free_numeric(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_12014b90) {
      FID_conflict__free((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_12014b94) {
      FID_conflict__free((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_12014b98) {
      FID_conflict__free((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_12014bc0) {
      FID_conflict__free((undefined *)param_1[0xc]);
    }
    if ((undefined *)param_1[0xd] != PTR_DAT_12014bc4) {
      FID_conflict__free((undefined *)param_1[0xd]);
    }
  }
  return;
}


// free_crt_array_internal @ 120096fe

/* Library Function - Single Match
    void __cdecl free_crt_array_internal(void const * * const,unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl free_crt_array_internal(void **param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = ~-(uint)(param_1 + param_2 < param_1) &
          (uint)((int)(param_1 + param_2) + (3 - (int)param_1)) >> 2;
  if (uVar1 != 0) {
    do {
      FID_conflict__free(*param_1);
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 != uVar1);
  }
  return;
}


// ___acrt_locale_free_time @ 1200973a

/* Library Function - Single Match
    ___acrt_locale_free_time
   
   Library: Visual Studio 2015 Release */

void __cdecl ___acrt_locale_free_time(void **param_1)

{
  if (param_1 != (void **)0x0) {
    free_crt_array_internal(param_1,7);
    free_crt_array_internal(param_1 + 7,7);
    free_crt_array_internal(param_1 + 0xe,0xc);
    free_crt_array_internal(param_1 + 0x1a,0xc);
    free_crt_array_internal(param_1 + 0x26,2);
    FID_conflict__free(param_1[0x28]);
    FID_conflict__free(param_1[0x29]);
    FID_conflict__free(param_1[0x2a]);
    free_crt_array_internal(param_1 + 0x2d,7);
    free_crt_array_internal(param_1 + 0x34,7);
    free_crt_array_internal(param_1 + 0x3b,0xc);
    free_crt_array_internal(param_1 + 0x47,0xc);
    free_crt_array_internal(param_1 + 0x53,2);
    FID_conflict__free(param_1[0x55]);
    FID_conflict__free(param_1[0x56]);
    FID_conflict__free(param_1[0x57]);
    FID_conflict__free(param_1[0x58]);
  }
  return;
}


// ___strncnt @ 1200981e

/* Library Function - Single Match
    ___strncnt
   
   Library: Visual Studio 2015 Release */

void __cdecl ___strncnt(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (iVar2 != param_2))) {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  return;
}


// FUN_1200983a @ 1200983a

undefined4 FUN_1200983a(void)

{
  return DAT_120155f0;
}


// operator()<<lambda_61cee617f5178ae960314fd4d05640a0>,<lambda_6978c1fb23f02e42e1d9e99668cc68aa>&,<lambda_9cd88cf8ad10232537feb2133f08c833>_> @ 12009840

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
   <lambda_61cee617f5178ae960314fd4d05640a0>,class <lambda_6978c1fb23f02e42e1d9e99668cc68aa> &,class
   <lambda_9cd88cf8ad10232537feb2133f08c833> >(class <lambda_61cee617f5178ae960314fd4d05640a0>
   &&,class <lambda_6978c1fb23f02e42e1d9e99668cc68aa> &,class
   <lambda_9cd88cf8ad10232537feb2133f08c833> &&)
   
   Library: Visual Studio 2015 Release */

int __thiscall
__crt_seh_guarded_call<int>::
operator()<<lambda_61cee617f5178ae960314fd4d05640a0>,<lambda_6978c1fb23f02e42e1d9e99668cc68aa>&,<lambda_9cd88cf8ad10232537feb2133f08c833>_>
          (__crt_seh_guarded_call<int> *this,<lambda_61cee617f5178ae960314fd4d05640a0> *param_1,
          <lambda_6978c1fb23f02e42e1d9e99668cc68aa> *param_2,
          <lambda_9cd88cf8ad10232537feb2133f08c833> *param_3)

{
  uint _FileHandle;
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  DWORD DVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  ___acrt_lowio_lock_fh(*(uint *)param_1);
  _FileHandle = **(uint **)param_2;
  if ((*(byte *)((&DAT_120153b0)[(int)_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3f) * 0x30) & 1)
      != 0) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 != 0) goto LAB_120098b0;
    puVar2 = ___doserrno();
    DVar3 = GetLastError();
    *puVar2 = DVar3;
  }
  piVar4 = __errno();
  *piVar4 = 9;
  iVar5 = -1;
LAB_120098b0:
  FUN_120098cc();
  return iVar5;
}


// FUN_120098cc @ 120098cc

void FUN_120098cc(void)

{
  int unaff_EBP;
  
  ___acrt_lowio_unlock_fh(**(uint **)(unaff_EBP + 0x10));
  return;
}


// __acrt_lowio_lock_fh_and_call<<lambda_6978c1fb23f02e42e1d9e99668cc68aa>_> @ 120098d8

/* Library Function - Single Match
    int __cdecl __acrt_lowio_lock_fh_and_call<class <lambda_6978c1fb23f02e42e1d9e99668cc68aa>
   >(int,class <lambda_6978c1fb23f02e42e1d9e99668cc68aa> &&)
   
   Library: Visual Studio 2015 Release */

int __cdecl
__acrt_lowio_lock_fh_and_call<<lambda_6978c1fb23f02e42e1d9e99668cc68aa>_>
          (int param_1,<lambda_6978c1fb23f02e42e1d9e99668cc68aa> *param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::
          operator()<<lambda_61cee617f5178ae960314fd4d05640a0>,<lambda_6978c1fb23f02e42e1d9e99668cc68aa>&,<lambda_9cd88cf8ad10232537feb2133f08c833>_>
                    (&local_5,(<lambda_61cee617f5178ae960314fd4d05640a0> *)&local_10,param_2,
                     (<lambda_9cd88cf8ad10232537feb2133f08c833> *)&local_c);
  return iVar1;
}


// __commit @ 12009900

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2015 Release */

int __cdecl __commit(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_120155b0)) &&
       ((*(byte *)((&DAT_120153b0)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) & 1) !=
        0)) {
      local_8 = &_FileHandle;
      iVar2 = __acrt_lowio_lock_fh_and_call<<lambda_6978c1fb23f02e42e1d9e99668cc68aa>_>
                        (_FileHandle,(<lambda_6978c1fb23f02e42e1d9e99668cc68aa> *)&local_8);
      return iVar2;
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_12006652();
  }
  return -1;
}


// write_double_translated_ansi_nolock @ 1200996f

/* Library Function - Single Match
    struct `anonymous namespace'::write_result __cdecl write_double_translated_ansi_nolock(int,char
   const * const,unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl write_double_translated_ansi_nolock(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  HANDLE hFile;
  UINT CodePage;
  ushort *puVar2;
  int iVar3;
  DWORD DVar4;
  BOOL BVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int in_stack_00000010;
  byte *_SrcCh;
  size_t _SrcSizeInBytes;
  uint local_24;
  undefined2 local_20;
  wchar_t local_1c [2];
  CHAR local_18 [8];
  byte local_10;
  undefined1 local_f;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (uint)(local_18 + 0x14);
  iVar6 = (int)param_2 >> 6;
  iVar8 = ((uint)param_2 & 0x3f) * 0x30;
  hFile = *(HANDLE *)((&DAT_120153b0)[iVar6] + 0x18 + iVar8);
  CodePage = GetConsoleCP();
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pbVar9 = (byte *)param_3;
joined_r0x120099cc:
  if ((byte *)(in_stack_00000010 + param_3) <= pbVar9) {
LAB_12009b0f:
    __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
    return;
  }
  local_1c[0] = L'\0';
  local_20 = CONCAT11(*pbVar9,(undefined1)local_20);
  iVar3 = (&DAT_120153b0)[iVar6];
  bVar1 = *(byte *)(iVar3 + 0x2d + iVar8);
  if ((bVar1 & 4) == 0) {
    puVar2 = ___pctype_func();
    if ((puVar2[*pbVar9] & 0x8000) == 0) {
      _SrcSizeInBytes = 1;
      _SrcCh = pbVar9;
      goto LAB_12009a43;
    }
    if ((byte *)(in_stack_00000010 + param_3) <= pbVar9) {
      *(byte *)((&DAT_120153b0)[iVar6] + 0x2e + iVar8) = *pbVar9;
      pbVar9 = (byte *)((&DAT_120153b0)[iVar6] + 0x2d + iVar8);
      *pbVar9 = *pbVar9 | 4;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      goto LAB_12009b0f;
    }
    iVar3 = _mbtowc(local_1c,(char *)pbVar9,2);
    if (iVar3 == -1) goto LAB_12009b0f;
    pbVar9 = pbVar9 + 1;
  }
  else {
    local_10 = *(byte *)(iVar3 + 0x2e + iVar8);
    uVar7 = CONCAT11(*pbVar9,bVar1) & 0xfffffffb;
    _SrcSizeInBytes = 2;
    local_f = (undefined1)(uVar7 >> 8);
    *(char *)(iVar3 + 0x2d + iVar8) = (char)uVar7;
    _SrcCh = &local_10;
LAB_12009a43:
    iVar3 = _mbtowc(local_1c,(char *)_SrcCh,_SrcSizeInBytes);
    if (iVar3 == -1) goto LAB_12009b0f;
  }
  pbVar9 = pbVar9 + 1;
  DVar4 = WideCharToMultiByte(CodePage,0,local_1c,1,local_18,5,(LPCSTR)0x0,(LPBOOL)0x0);
  if (DVar4 != 0) {
    BVar5 = WriteFile(hFile,local_18,DVar4,&local_24,(LPOVERLAPPED)0x0);
    if (BVar5 == 0) goto LAB_12009b07;
    *(byte **)(param_1 + 4) = pbVar9 + (*(int *)(param_1 + 8) - param_3);
    if (DVar4 <= local_24) goto code_r0x12009aa9;
  }
  goto LAB_12009b0f;
code_r0x12009aa9:
  if (local_20._1_1_ == '\n') {
    local_20 = 0xd;
    BVar5 = WriteFile(hFile,&local_20,1,&local_24,(LPOVERLAPPED)0x0);
    if (BVar5 == 0) {
LAB_12009b07:
      DVar4 = GetLastError();
      *(DWORD *)param_1 = DVar4;
      goto LAB_12009b0f;
    }
    if (local_24 == 0) goto LAB_12009b0f;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  goto joined_r0x120099cc;
}


// write_double_translated_unicode_nolock @ 12009b22

/* Library Function - Single Match
    struct `anonymous namespace'::write_result __cdecl write_double_translated_unicode_nolock(char
   const * const,unsigned int)
   
   Library: Visual Studio 2015 Release */

char * __cdecl write_double_translated_unicode_nolock(char *param_1,uint param_2)

{
  wchar_t _WCh;
  wchar_t wVar1;
  wint_t wVar2;
  wchar_t *pwVar3;
  DWORD DVar4;
  int in_stack_0000000c;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  pwVar3 = (wchar_t *)(in_stack_0000000c + param_2);
  while( true ) {
    if (pwVar3 <= param_2) {
      return param_1;
    }
    _WCh = *(wchar_t *)param_2;
    wVar1 = __putwch_nolock(_WCh);
    if (wVar1 != _WCh) break;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 2;
    if (_WCh == L'\n') {
      wVar2 = __putwch_nolock(L'\r');
      if (wVar2 != 0xd) break;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    param_2 = param_2 + 2;
  }
  DVar4 = GetLastError();
  *(DWORD *)param_1 = DVar4;
  return param_1;
}


// write_requires_double_translation_nolock @ 12009b8f

/* Library Function - Single Match
    bool __cdecl write_requires_double_translation_nolock(int)
   
   Library: Visual Studio 2015 Release */

bool __cdecl write_requires_double_translation_nolock(int param_1)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  BOOL BVar3;
  int iVar4;
  bool bVar5;
  DWORD local_8;
  
  iVar1 = __isatty(param_1);
  if (iVar1 == 0) {
    bVar5 = false;
  }
  else {
    iVar4 = param_1 >> 6;
    iVar1 = (param_1 & 0x3fU) * 0x30;
    if (((*(byte *)((&DAT_120153b0)[iVar4] + 0x28 + iVar1) & 0x80) == 0) ||
       ((p_Var2 = ___acrt_getptd(), *(int *)(*(int *)(p_Var2 + 0x4c) + 0xa8) == 0 &&
        (*(char *)((&DAT_120153b0)[iVar4] + 0x29 + iVar1) == '\0')))) {
      bVar5 = false;
    }
    else {
      BVar3 = GetConsoleMode(*(HANDLE *)((&DAT_120153b0)[iVar4] + 0x18 + iVar1),&local_8);
      bVar5 = BVar3 != 0;
    }
  }
  return bVar5;
}


// write_text_ansi_nolock @ 12009c05

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    struct `anonymous namespace'::write_result __cdecl write_text_ansi_nolock(int,char const *
   const,unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl write_text_ansi_nolock(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  char *pcVar4;
  int in_stack_00000010;
  uint local_1410;
  char *local_140c;
  char local_1408 [5120];
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (uint)(local_1408 + 0x1404);
  hFile = *(HANDLE *)((&DAT_120153b0)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x30);
  *(undefined4 *)param_1 = 0;
  local_140c = (char *)(in_stack_00000010 + param_3);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    if (local_140c <= param_3) break;
    pcVar4 = local_1408;
    do {
      if (local_140c <= param_3) break;
      cVar1 = *(char *)param_3;
      param_3 = param_3 + 1;
      if (cVar1 == '\n') {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        *pcVar4 = '\r';
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < local_1408 + 0x13ff);
    BVar2 = WriteFile(hFile,local_1408,(int)pcVar4 - (int)local_1408,&local_1410,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *(DWORD *)param_1 = DVar3;
      break;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_1410;
  } while ((uint)((int)pcVar4 - (int)local_1408) <= local_1410);
  __security_check_cookie(local_8 ^ (uint)(local_1408 + 0x1404));
  return;
}


// write_text_utf16le_nolock @ 12009ce4

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    struct `anonymous namespace'::write_result __cdecl write_text_utf16le_nolock(int,char const *
   const,unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl write_text_utf16le_nolock(int param_1,char *param_2,uint param_3)

{
  short sVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  short *psVar4;
  int in_stack_00000010;
  uint local_1410;
  short *local_140c;
  short local_1408 [2560];
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (uint)(local_1408 + 0xa02);
  hFile = *(HANDLE *)((&DAT_120153b0)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x30);
  local_140c = (short *)(in_stack_00000010 + param_3);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    if (local_140c <= param_3) break;
    psVar4 = local_1408;
    do {
      if (local_140c <= param_3) break;
      sVar1 = *(short *)param_3;
      param_3 = param_3 + 2;
      if (sVar1 == 10) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
        *psVar4 = 0xd;
        psVar4 = psVar4 + 1;
      }
      *psVar4 = sVar1;
      psVar4 = psVar4 + 1;
    } while (psVar4 < local_1408 + 0x9ff);
    BVar2 = WriteFile(hFile,local_1408,(int)psVar4 - (int)local_1408,&local_1410,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *(DWORD *)param_1 = DVar3;
      break;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_1410;
  } while ((uint)((int)psVar4 - (int)local_1408) <= local_1410);
  __security_check_cookie(local_8 ^ (uint)(local_1408 + 0xa02));
  return;
}


// write_text_utf8_nolock @ 12009dd2

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    struct `anonymous namespace'::write_result __cdecl write_text_utf8_nolock(int,char const *
   const,unsigned int)
   
   Library: Visual Studio 2015 Release */

void __cdecl write_text_utf8_nolock(int param_1,char *param_2,uint param_3)

{
  WCHAR WVar1;
  HANDLE hFile;
  WCHAR *pWVar2;
  uint uVar3;
  BOOL BVar4;
  DWORD DVar5;
  uint uVar6;
  WCHAR *pWVar7;
  int in_stack_00000010;
  DWORD local_1414;
  WCHAR *local_1410;
  CHAR local_140c [3416];
  WCHAR local_6b4 [854];
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (uint)(local_6b4 + 0x358);
  hFile = *(HANDLE *)((&DAT_120153b0)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x30);
  local_1410 = (WCHAR *)(in_stack_00000010 + param_3);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pWVar7 = (WCHAR *)param_3;
  if (param_3 < local_1410) {
    do {
      uVar6 = 0;
      pWVar2 = local_6b4;
      do {
        if (local_1410 <= pWVar7) break;
        WVar1 = *pWVar7;
        pWVar7 = pWVar7 + 1;
        if (WVar1 == L'\n') {
          *pWVar2 = L'\r';
          pWVar2 = pWVar2 + 1;
        }
        *pWVar2 = WVar1;
        pWVar2 = pWVar2 + 1;
      } while (pWVar2 < local_6b4 + 0x354);
      uVar3 = WideCharToMultiByte(0xfde9,0,local_6b4,(int)pWVar2 - (int)local_6b4 >> 1,local_140c,
                                  0xd55,(LPCSTR)0x0,(LPBOOL)0x0);
      if (uVar3 == 0) {
LAB_12009ee4:
        DVar5 = GetLastError();
        *(DWORD *)param_1 = DVar5;
        break;
      }
      do {
        BVar4 = WriteFile(hFile,local_140c + uVar6,uVar3 - uVar6,&local_1414,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) goto LAB_12009ee4;
        uVar6 = uVar6 + local_1414;
      } while (uVar6 < uVar3);
      *(uint *)(param_1 + 4) = (int)pWVar7 - param_3;
    } while (pWVar7 < local_1410);
  }
  __security_check_cookie(local_8 ^ (uint)(local_6b4 + 0x358));
  return;
}


// __write @ 12009eff

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2015 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_120155b0)) {
      iVar3 = (_FileHandle & 0x3fU) * 0x30;
      if ((*(byte *)((&DAT_120153b0)[_FileHandle >> 6] + 0x28 + iVar3) & 1) != 0) {
        ___acrt_lowio_lock_fh(_FileHandle);
        iVar4 = -1;
        if ((*(byte *)((&DAT_120153b0)[_FileHandle >> 6] + 0x28 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
        }
        else {
          iVar4 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_12009fc1();
        return iVar4;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_12006652();
  }
  return -1;
}


// FUN_12009fc1 @ 12009fc1

void FUN_12009fc1(void)

{
  uint unaff_ESI;
  
  ___acrt_lowio_unlock_fh(unaff_ESI);
  return;
}


// __write_nolock @ 12009fea

/* Library Function - Single Match
    __write_nolock
   
   Library: Visual Studio 2015 Release */

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  ulong *puVar4;
  int *piVar5;
  BOOL BVar6;
  int iVar7;
  int unaff_EBX;
  int iVar8;
  ulong local_18;
  DWORD local_14 [2];
  uint local_c;
  DWORD local_8;
  
  local_8 = DAT_12014494 ^ (uint)(local_14 + 4);
  local_c = _MaxCharCount;
  if (_MaxCharCount == 0) goto LAB_1200a1e6;
  if (_Buf == (void *)0x0) {
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 0x16;
    FUN_12006652();
    goto LAB_1200a1e6;
  }
  iVar8 = _FileHandle >> 6;
  iVar7 = (_FileHandle & 0x3fU) * 0x30;
  cVar2 = *(char *)((&DAT_120153b0)[iVar8] + 0x29 + iVar7);
  if (((cVar2 == '\x02') || (cVar2 == '\x01')) && ((~_MaxCharCount & 1) == 0)) {
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 0x16;
    FUN_12006652();
    goto LAB_1200a1e6;
  }
  if ((*(byte *)((&DAT_120153b0)[iVar8] + 0x28 + iVar7) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EBX);
  }
  bVar3 = write_requires_double_translation_nolock(_FileHandle);
  if (bVar3) {
    if (cVar2 == '\0') {
      puVar4 = (ulong *)write_double_translated_ansi_nolock
                                  ((int)&local_18,(char *)_FileHandle,(uint)_Buf);
      goto LAB_1200a172;
    }
    if ((byte)(cVar2 - 1U) < 2) {
      puVar4 = (ulong *)write_double_translated_unicode_nolock((char *)&local_18,(uint)_Buf);
      goto LAB_1200a172;
    }
  }
  else {
    if ((*(byte *)((&DAT_120153b0)[iVar8] + 0x28 + iVar7) & 0x80) == 0) {
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      BVar6 = WriteFile(*(HANDLE *)((&DAT_120153b0)[iVar8] + 0x18 + iVar7),_Buf,local_c,local_14,
                        (LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
        local_18 = GetLastError();
      }
      puVar4 = &local_18;
    }
    else if (cVar2 == '\0') {
      puVar4 = (ulong *)write_text_ansi_nolock((int)&local_18,(char *)_FileHandle,(uint)_Buf);
    }
    else if (cVar2 == '\x01') {
      puVar4 = (ulong *)write_text_utf8_nolock((int)&local_18,(char *)_FileHandle,(uint)_Buf);
    }
    else {
      if (cVar2 != '\x02') goto LAB_1200a1ad;
      puVar4 = (ulong *)write_text_utf16le_nolock((int)&local_18,(char *)_FileHandle,(uint)_Buf);
    }
LAB_1200a172:
    uVar1 = *puVar4;
    if (puVar4[1] != 0) goto LAB_1200a1e6;
    if (uVar1 != 0) {
      if (uVar1 == 5) {
        piVar5 = __errno();
        *piVar5 = 9;
        puVar4 = ___doserrno();
        *puVar4 = 5;
      }
      else {
        ___acrt_errno_map_os_error(uVar1);
      }
      goto LAB_1200a1e6;
    }
  }
LAB_1200a1ad:
  if (((*(byte *)((&DAT_120153b0)[iVar8] + 0x28 + iVar7) & 0x40) == 0) || (*(char *)_Buf != '\x1a'))
  {
    piVar5 = __errno();
    *piVar5 = 0x1c;
    puVar4 = ___doserrno();
    *puVar4 = 0;
  }
LAB_1200a1e6:
  iVar7 = __security_check_cookie(local_8 ^ (uint)(local_14 + 4));
  return iVar7;
}


// common_lseek_nolock<__int64> @ 1200a46d

/* Library Function - Single Match
    __int64 __cdecl common_lseek_nolock<__int64>(int,__int64,int)
   
   Library: Visual Studio 2015 Release */

__int64 __cdecl common_lseek_nolock<__int64>(int param_1,__int64 param_2,int param_3)

{
  byte *pbVar1;
  LARGE_INTEGER liDistanceToMove;
  HANDLE hFile;
  int *piVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD unaff_EDI;
  uint local_c;
  uint local_8;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    liDistanceToMove.s.HighPart = (LONG)&local_c;
    liDistanceToMove.s.LowPart = (DWORD)param_2;
    BVar3 = SetFilePointerEx(hFile,liDistanceToMove,param_2._4_4_,unaff_EDI);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      ___acrt_errno_map_os_error(DVar4);
    }
    else if ((local_c & local_8) != 0xffffffff) {
      pbVar1 = (byte *)((&DAT_120153b0)[param_1 >> 6] + 0x28 + (param_1 & 0x3fU) * 0x30);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_1200a4e5;
    }
  }
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
LAB_1200a4e5:
  return CONCAT44(local_8,local_c);
}


// __lseeki64_nolock @ 1200a4eb

/* Library Function - Single Match
    __lseeki64_nolock
   
   Library: Visual Studio 2015 Release */

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  int unaff_EBP;
  __int64 _Var1;
  
  _Var1 = common_lseek_nolock<__int64>(_FileHandle,_Offset,unaff_EBP);
  return _Var1;
}


// __fclose_nolock @ 1200a506

/* Library Function - Single Match
    __fclose_nolock
   
   Library: Visual Studio 2015 Release */

int __cdecl __fclose_nolock(FILE *_File)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_12006652();
    iVar2 = -1;
  }
  else {
    iVar2 = -1;
    if (((uint)_File->_flag >> 0xd & 1) != 0) {
      iVar2 = ___acrt_stdio_flush_nolock(_File);
      ___acrt_stdio_free_buffer_nolock(&_File->_ptr);
      iVar3 = __fileno(_File);
      iVar3 = __close(iVar3);
      if (iVar3 < 0) {
        iVar2 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        FID_conflict__free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    __acrt_stdio_free_stream(_File);
  }
  return iVar2;
}


// FUN_1200a57c @ 1200a57c

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int __cdecl FUN_1200a57c(FILE *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_12006652();
  }
  else {
    if (((uint)param_1->_flag >> 0xc & 1) == 0) {
      __lock_file(param_1);
      iVar2 = __fclose_nolock(param_1);
      FUN_1200a5f2();
      return iVar2;
    }
    __acrt_stdio_free_stream();
  }
  return -1;
}


// FUN_1200a5f2 @ 1200a5f2

void FUN_1200a5f2(void)

{
  int unaff_EBP;
  
  FUN_12008080(*(int *)(unaff_EBP + -0x20));
  return;
}


// ___ascii_strnicmp @ 1200a600

/* Library Function - Single Match
    ___ascii_strnicmp
   
   Library: Visual Studio */

int __cdecl ___ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    do {
      bVar2 = *_Str1;
      cVar1 = *_Str2;
      uVar3 = CONCAT11(bVar2,cVar1);
      if (bVar2 == 0) break;
      uVar3 = CONCAT11(bVar2,cVar1);
      uVar4 = (uint)uVar3;
      if (cVar1 == '\0') break;
      _Str1 = _Str1 + 1;
      _Str2 = _Str2 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
      }
      uVar3 = (ushort)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (ushort)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)(uVar3 >> 8);
      bVar6 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) goto LAB_1200a651;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    iVar5 = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar6 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_1200a651:
      iVar5 = -1;
      if (!bVar6) {
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}


// __putwch_nolock @ 1200a661

/* Library Function - Single Match
    __putwch_nolock
   
   Library: Visual Studio 2015 Release */

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  BOOL BVar1;
  DWORD local_8;
  
  if (DAT_12014be0 == (HANDLE)0xfffffffe) {
    ___dcrt_lowio_initialize_console_output();
  }
  if ((DAT_12014be0 == (HANDLE)0xffffffff) ||
     (BVar1 = WriteConsoleW(DAT_12014be0,&_WCh,1,&local_8,(LPVOID)0x0), BVar1 == 0)) {
    return 0xffff;
  }
  return _WCh;
}


// FUN_1200a6c0 @ 1200a6c0

void FUN_1200a6c0(void)

{
  float10 in_ST0;
  
  FUN_1200a6de((double)in_ST0);
  return;
}


// FUN_1200a6de @ 1200a6de

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_1200a6de(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined1 in_XMM0 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double local_c;
  
  iVar4 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(in_XMM0._6_2_ >> 4);
    dVar6 = (double)(in_XMM0._0_8_ & (ulonglong)_DAT_12010fb0 | (ulonglong)DAT_12011020);
    dVar7 = (double)(in_XMM0._0_8_ & _UNK_12010fb8 | _UNK_12011028);
    uVar1 = SUB82(_DAT_12010fd0 + dVar6,0) & 0x7f0;
    dVar10 = (double)(_UNK_12010fe8 & (ulonglong)dVar7);
    dVar9 = (double)(_DAT_12010fe0 & (ulonglong)dVar6) * *(double *)(&DAT_12011600 + uVar1) -
            _DAT_12010fc0;
    dVar6 = (dVar6 - (double)(_DAT_12010fe0 & (ulonglong)dVar6)) *
            *(double *)(&DAT_12011600 + uVar1);
    dVar8 = (dVar7 - dVar10) * *(double *)(&UNK_12011608 + uVar1);
    dVar7 = dVar6 + dVar9;
    in_XMM0._8_8_ = dVar8 + (dVar10 * *(double *)(&UNK_12011608 + uVar1) - _UNK_12010fc8);
    uVar3 = uVar2 - 1;
    if (uVar3 < 0x7fe) {
      iVar4 = (uVar2 - 0x3ff) + iVar4;
      dVar10 = (double)iVar4;
      iVar5 = 0;
      if (uVar1 + iVar4 * 0x400 == 0) {
        iVar5 = 0x10;
      }
      return (float10)(((_UNK_12011078 * in_XMM0._8_8_ + _UNK_12011088) * in_XMM0._8_8_ +
                       _UNK_12011098) * in_XMM0._8_8_ * in_XMM0._8_8_ +
                       ((_DAT_12011070 * dVar7 + _DAT_12011080) * dVar7 + _DAT_12011090) *
                       dVar7 * dVar7 * dVar7 * dVar7 * dVar7 + _DAT_120110a0 * dVar7 +
                       *(double *)(&UNK_120111f8 + uVar1) + dVar10 * _UNK_12010ff8 +
                       (double)((ulonglong)dVar8 & *(ulonglong *)(&UNK_12011008 + iVar5)) +
                      *(double *)(&DAT_120111f0 + uVar1) + dVar9 + dVar10 * _DAT_12010ff0 +
                      (double)((ulonglong)dVar6 & *(ulonglong *)(&DAT_12011000 + iVar5)));
    }
    local_c = (double)-(ulonglong)(_DAT_12011030 == param_1);
    if (SUB82(local_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        if (DAT_12011020 ==
            (double)((ulonglong)param_1 & (ulonglong)_DAT_12010fb0 | (ulonglong)DAT_12011020)) {
          return (float10)_DAT_12011058;
        }
        iVar4 = 0x3e9;
        local_c = _DAT_12010fb0;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        local_c = -NAN;
        iVar4 = 9;
      }
      else {
        iVar4 = 0x3e9;
      }
      goto LAB_1200a8ea;
    }
    in_XMM0._0_8_ = param_1 * DAT_12011040;
    iVar4 = -0x34;
  }
  iVar4 = 8;
  local_c = DAT_12011050;
LAB_1200a8ea:
  ___libm_error_support(&param_1,&param_1,&local_c,iVar4);
  return (float10)local_c;
}


// FUN_1200aee0 @ 1200aee0

float10 __fastcall
FUN_1200aee0(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  uStack_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)dStack_c;
}


// __startOneArgErrorHandling @ 1200aef7

/* Library Function - Single Match
    __startOneArgErrorHandling
   
   Library: Visual Studio 2015 Release */

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,int param_2,ushort param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  float10 in_ST0;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)local_c;
}


// ___libm_error_support @ 1200af34

/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2015 Release */

void __cdecl
___libm_error_support(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_28;
  char *local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_12014494 ^ (int)register0x00000010 - 4U;
  if (DAT_120155f8 == 0) {
    pcVar2 = ___acrt_invoke_user_matherr;
  }
  else {
    pcVar2 = DecodePointer(DAT_12015604);
  }
  if (0x1a < param_4) {
    if (param_4 != 0x1b) {
      if (param_4 == 0x1c) {
        local_24 = "pow";
      }
      else if (param_4 == 0x31) {
        local_24 = "sqrt";
      }
      else if (param_4 == 0x3a) {
        local_24 = "acos";
      }
      else {
        if (param_4 != 0x3d) {
          if ((param_4 != 1000) && (param_4 != 0x3e9)) goto LAB_1200b13c;
          uVar1 = *param_1;
          goto LAB_1200b089;
        }
        local_24 = "asin";
      }
      goto LAB_1200afa8;
    }
    local_28 = 2;
LAB_1200b0fa:
    local_24 = "pow";
    goto LAB_1200b101;
  }
  if (param_4 == 0x1a) {
    uVar1 = 0x3ff0000000000000;
LAB_1200b089:
    *param_3 = uVar1;
    goto LAB_1200b13c;
  }
  if (param_4 < 0xf) {
    if (param_4 == 0xe) {
      local_28 = 3;
      local_24 = "exp";
    }
    else {
      if (param_4 != 2) {
        if (param_4 == 3) {
          local_24 = "log";
        }
        else {
          if (param_4 == 8) {
            local_28 = 2;
            local_24 = "log10";
            goto LAB_1200b101;
          }
          if (param_4 != 9) goto LAB_1200b13c;
          local_24 = "log10";
        }
LAB_1200afa8:
        local_28 = 1;
        local_20 = *param_1;
        local_18 = *param_2;
        local_10 = *param_3;
        (*(code *)PTR_guard_check_icall_1200d1d4)(&local_28);
        iVar3 = (*pcVar2)();
        if (iVar3 == 0) {
          piVar4 = __errno();
          *piVar4 = 0x21;
        }
        goto LAB_1200b137;
      }
      local_28 = 2;
      local_24 = "log";
    }
LAB_1200b101:
    local_20 = *param_1;
    local_18 = *param_2;
    local_10 = *param_3;
    (*(code *)PTR_guard_check_icall_1200d1d4)(&local_28);
    iVar3 = (*pcVar2)();
    if (iVar3 == 0) {
      piVar4 = __errno();
      *piVar4 = 0x22;
    }
  }
  else {
    if (param_4 == 0xf) {
      local_24 = "exp";
    }
    else {
      if (param_4 == 0x18) {
        local_28 = 3;
        goto LAB_1200b0fa;
      }
      if (param_4 != 0x19) goto LAB_1200b13c;
      local_24 = "pow";
    }
    local_28 = 4;
    local_20 = *param_1;
    local_18 = *param_2;
    local_10 = *param_3;
    (*(code *)PTR_guard_check_icall_1200d1d4)(&local_28);
    (*pcVar2)();
  }
LAB_1200b137:
  *param_3 = local_10;
LAB_1200b13c:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// FUN_1200b14c @ 1200b14c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_1200b14c(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  
  uVar2 = __ctrlfp();
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype(SUB84(param_1,0),(uint)((ulonglong)param_1 >> 0x20));
    if (iVar3 - 1U < 3) {
      __ctrlfp();
      return (float10)param_1;
    }
    dVar1 = _DAT_120111c0 + param_1;
    uVar5 = 8;
  }
  else {
    fVar4 = FUN_1200b787(param_1);
    if (((float10)param_1 == fVar4) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp();
      return (float10)(double)fVar4;
    }
    dVar1 = (double)fVar4;
    uVar5 = 0x10;
  }
  fVar4 = (float10)__except1(uVar5,0xc,param_1,dVar1,uVar2);
  return fVar4;
}


// operator()<<lambda_123407a5e2ac06da108355a851863b7a>,<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>&,<lambda_ae55bdf541ad94d75914d381c370e64d>_> @ 1200b205

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
   <lambda_123407a5e2ac06da108355a851863b7a>,class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> &,class
   <lambda_ae55bdf541ad94d75914d381c370e64d> >(class <lambda_123407a5e2ac06da108355a851863b7a>
   &&,class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> &,class
   <lambda_ae55bdf541ad94d75914d381c370e64d> &&)
   
   Library: Visual Studio 2015 Release */

int __thiscall
__crt_seh_guarded_call<int>::
operator()<<lambda_123407a5e2ac06da108355a851863b7a>,<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>&,<lambda_ae55bdf541ad94d75914d381c370e64d>_>
          (__crt_seh_guarded_call<int> *this,<lambda_123407a5e2ac06da108355a851863b7a> *param_1,
          <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> *param_2,
          <lambda_ae55bdf541ad94d75914d381c370e64d> *param_3)

{
  uint _FileHandle;
  int iVar1;
  int *piVar2;
  
  ___acrt_lowio_lock_fh(*(uint *)param_1);
  _FileHandle = **(uint **)param_2;
  if ((*(byte *)((&DAT_120153b0)[(int)_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3f) * 0x30) & 1)
      == 0) {
    piVar2 = __errno();
    *piVar2 = 9;
    iVar1 = -1;
  }
  else {
    iVar1 = __close_nolock(_FileHandle);
  }
  FUN_1200b27b();
  return iVar1;
}


// FUN_1200b27b @ 1200b27b

void FUN_1200b27b(void)

{
  int unaff_EBP;
  
  ___acrt_lowio_unlock_fh(**(uint **)(unaff_EBP + 0x10));
  return;
}


// __acrt_lowio_lock_fh_and_call<<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>_> @ 1200b287

/* Library Function - Single Match
    int __cdecl __acrt_lowio_lock_fh_and_call<class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>
   >(int,class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> &&)
   
   Library: Visual Studio 2015 Release */

int __cdecl
__acrt_lowio_lock_fh_and_call<<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>_>
          (int param_1,<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> *param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::
          operator()<<lambda_123407a5e2ac06da108355a851863b7a>,<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>&,<lambda_ae55bdf541ad94d75914d381c370e64d>_>
                    (&local_5,(<lambda_123407a5e2ac06da108355a851863b7a> *)&local_10,param_2,
                     (<lambda_ae55bdf541ad94d75914d381c370e64d> *)&local_c);
  return iVar1;
}


// __close @ 1200b2af

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2015 Release */

int __cdecl __close(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int *local_8;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_120155b0)) &&
       ((*(byte *)((&DAT_120153b0)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) & 1) !=
        0)) {
      local_8 = &_FileHandle;
      iVar3 = __acrt_lowio_lock_fh_and_call<<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>_>
                        (_FileHandle,(<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> *)&local_8);
      return iVar3;
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_12006652();
  }
  return -1;
}


// __close_nolock @ 1200b32e

/* Library Function - Single Match
    __close_nolock
   
   Library: Visual Studio 2015 Release */

int __cdecl __close_nolock(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  int iVar4;
  DWORD DVar5;
  
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if (((_FileHandle == 1) && ((*(byte *)(DAT_120153b0 + 0x88) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(DAT_120153b0 + 0x58) & 1) != 0)))) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_1200b344;
    }
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar5 = GetLastError();
      goto LAB_1200b396;
    }
  }
LAB_1200b344:
  DVar5 = 0;
LAB_1200b396:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_120153b0)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) = 0;
  if (DVar5 == 0) {
    iVar4 = 0;
  }
  else {
    ___acrt_errno_map_os_error(DVar5);
    iVar4 = -1;
  }
  return iVar4;
}


// __acrt_stdio_free_stream @ 1200b3ca

/* Library Function - Single Match
    void __cdecl __acrt_stdio_free_stream(class __crt_stdio_stream)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl __acrt_stdio_free_stream(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  return;
}


// ___dcrt_lowio_initialize_console_output @ 1200b405

/* Library Function - Single Match
    ___dcrt_lowio_initialize_console_output
   
   Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release */

void ___dcrt_lowio_initialize_console_output(void)

{
  DAT_12014be0 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}


// __clrfp @ 1200b43b

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 2015 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}


// __ctrlfp @ 1200b44e

/* Library Function - Single Match
    __ctrlfp
   
   Library: Visual Studio 2015 Release */

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}


// FUN_1200b47a @ 1200b47a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1200b47a(void)

{
  return;
}


// __statfp @ 1200b4d5

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 2015 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}


// FUN_1200b4e7 @ 1200b4e7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1200b4e7(double param_1)

{
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = FUN_1200b787(param_1);
    if ((float10)param_1 == fVar2) {
      fVar2 = (float10)param_1 * (float10)_DAT_12011a10;
      fVar3 = FUN_1200b787((double)fVar2);
      if ((float10)(double)fVar2 == fVar3) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}


// FUN_1200b551 @ 1200b551

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1200b551(int param_1,int param_2,int param_3,int param_4,undefined8 *param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if (param_4 == 0x7ff00000) {
    if (param_3 == 0) {
      if (dVar1 <= 1.0) {
        dVar2 = 1.0;
        if (dVar1 < 1.0) {
          dVar2 = 0.0;
        }
        goto LAB_1200b676;
      }
    }
    else {
LAB_1200b5e5:
      if (param_2 != 0x7ff00000) {
        if (param_2 != -0x100000) {
          return 0;
        }
        if (param_1 != 0) {
          return 0;
        }
        iVar3 = FUN_1200b4e7((double)CONCAT44(param_4,param_3));
        dVar2 = 0.0;
        if ((double)CONCAT44(param_4,param_3) <= 0.0) {
          if (0.0 <= (double)CONCAT44(param_4,param_3)) {
            dVar2 = 1.0;
          }
          else if (iVar3 == 1) {
            dVar2 = _DAT_12011bb0;
          }
        }
        else {
          dVar2 = _DAT_12011ba0;
          if (iVar3 == 1) {
            dVar2 = -_DAT_12011ba0;
          }
        }
        goto LAB_1200b673;
      }
      if (param_1 != 0) {
        return 0;
      }
      if ((double)CONCAT44(param_4,param_3) <= 0.0) {
        dVar2 = 0.0;
        if (0.0 <= (double)CONCAT44(param_4,param_3)) {
          dVar2 = 1.0;
        }
        goto LAB_1200b676;
      }
    }
    dVar2 = _DAT_12011ba0;
  }
  else {
    if ((param_4 != -0x100000) || (param_3 != 0)) goto LAB_1200b5e5;
    if (dVar1 <= 1.0) {
      dVar2 = 1.0;
      if (dVar1 < 1.0) {
        dVar2 = _DAT_12011ba0;
      }
      goto LAB_1200b676;
    }
    dVar2 = 0.0;
  }
LAB_1200b673:
LAB_1200b676:
  *param_5 = dVar2;
  return 0;
}


// __87except @ 1200b67c

/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 2015 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_94;
  uint local_90 [12];
  undefined8 local_60;
  uint local_50;
  uint local_14;
  
  local_14 = DAT_12014494 ^ (uint)(local_90 + 0x20);
  local_94 = (uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 == 1) {
LAB_1200b6e4:
    uVar3 = 8;
  }
  else if (iVar2 == 2) {
    uVar3 = 4;
  }
  else if (iVar2 == 3) {
    uVar3 = 0x11;
  }
  else if (iVar2 == 4) {
    uVar3 = 0x12;
  }
  else {
    if (iVar2 == 5) goto LAB_1200b6e4;
    if (iVar2 != 8) goto LAB_1200b746;
    uVar3 = 0x10;
  }
  bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_94);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      local_60 = *(undefined8 *)(param_2 + 4);
      local_50 = local_50 & 0xffffffe3 | 3;
    }
    else {
      local_50 = local_50 & 0xfffffffe;
    }
    __raise_exc(local_90,&local_94,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
  }
LAB_1200b746:
  __ctrlfp();
  if (((*param_2 == 8) || (bVar1 = ___acrt_has_user_matherr(), !bVar1)) ||
     (iVar2 = ___acrt_invoke_user_matherr(param_2), iVar2 == 0)) {
    __set_errno_from_matherr(*param_2);
  }
  __security_check_cookie(local_14 ^ (uint)(local_90 + 0x20));
  return;
}


// FUN_1200b787 @ 1200b787

float10 __cdecl FUN_1200b787(double param_1)

{
  return (float10)ROUND(param_1);
}


// __errcode @ 1200b79d

/* Library Function - Single Match
    __errcode
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl __errcode(uint param_1)

{
  int iStack_8;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) != 0) {
      return 1;
    }
    if ((param_1 & 4) == 0) {
      if ((param_1 & 1) == 0) {
        return (param_1 & 2) * 2;
      }
      iStack_8 = 3;
    }
    else {
      iStack_8 = 2;
    }
  }
  else {
    iStack_8 = 5;
  }
  return iStack_8;
}


// __except1 @ 1200b7d1

/* Library Function - Single Match
    __except1
   
   Library: Visual Studio 2015 Release */

void __cdecl __except1(uint param_1,int param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint local_90 [16];
  uint local_50;
  uint local_14;
  
  local_14 = DAT_12014494 ^ (uint)(local_90 + 0x20);
  bVar1 = __handle_exc(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_50 = local_50 & 0xfffffffe;
    __raise_exc_ex(local_90,&param_5,param_1,param_2,(uint *)&param_3,(uint *)&param_4,0);
  }
  iVar2 = __errcode(param_1);
  bVar1 = ___acrt_has_user_matherr();
  if ((bVar1) && (iVar2 != 0)) {
    __umatherr(iVar2,param_2,(int)param_3,(int)((ulonglong)param_3 >> 0x20),0,0,SUB84(param_4,0),
               (int)((ulonglong)param_4 >> 0x20));
  }
  else {
    __set_errno_from_matherr(iVar2);
    __ctrlfp();
  }
  __security_check_cookie(local_14 ^ (uint)(local_90 + 0x20));
  return;
}


// __handle_exc @ 1200b89f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 2015 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float10 fVar6;
  uint local_14;
  byte bStack_10;
  undefined1 uStack_f;
  ushort uStack_e;
  int local_8;
  
  uVar3 = param_1 & 0x1f;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    FUN_1200b47a();
    uVar3 = param_1 & 0x17;
    goto LAB_1200ba5c;
  }
  if ((param_1 & param_3 & 4) != 0) {
    FUN_1200b47a();
    uVar3 = param_1 & 0x1b;
    goto LAB_1200ba5c;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (*param_2 == 0.0) {
        bVar4 = true;
      }
      else {
        fVar5 = (float10)FUN_1200be64(SUB84(*param_2,0),(uint)((ulonglong)*param_2 >> 0x20),&local_8
                                     );
        local_8 = local_8 + -0x600;
        dVar1 = (double)fVar5;
        local_14 = SUB84(dVar1,0);
        bStack_10 = (byte)((ulonglong)dVar1 >> 0x20);
        uStack_f = (undefined1)((ulonglong)dVar1 >> 0x28);
        uStack_e = (ushort)((ulonglong)dVar1 >> 0x30);
        if (local_8 < -0x432) {
          fVar6 = (float10)0 * fVar5;
          bVar4 = true;
        }
        else {
          uStack_e = uStack_e & 0xf | 0x10;
          if (local_8 < -0x3fd) {
            iVar2 = -0x3fd - local_8;
            do {
              if (((local_14 & 1) != 0) && (!bVar4)) {
                bVar4 = true;
              }
              local_14 = local_14 >> 1;
              if ((bStack_10 & 1) != 0) {
                local_14 = local_14 | 0x80000000;
              }
              uVar3 = CONCAT22(uStack_e,CONCAT11(uStack_f,bStack_10)) >> 1;
              bStack_10 = (byte)uVar3;
              uStack_f = (undefined1)(uVar3 >> 8);
              uStack_e = uStack_e >> 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          fVar6 = (float10)(double)CONCAT26(uStack_e,CONCAT15(uStack_f,CONCAT14(bStack_10,local_14))
                                           );
          if (fVar5 < (float10)0) {
            fVar6 = -fVar6;
          }
        }
        *param_2 = (double)fVar6;
      }
      if (bVar4) {
        FUN_1200b47a();
      }
      uVar3 = param_1 & 0x1d;
    }
    goto LAB_1200ba5c;
  }
  FUN_1200b47a();
  uVar3 = param_3 & 0xc00;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
LAB_1200b976:
      dVar1 = _DAT_12011ba0;
      goto LAB_1200b97c;
    }
LAB_1200b96e:
    dVar1 = _DAT_12011ba0;
LAB_1200b97e:
    *param_2 = dVar1;
  }
  else {
    dVar1 = _DAT_12011ba8;
    if (uVar3 == 0x400) {
      if (*param_2 <= 0.0) goto LAB_1200b976;
      goto LAB_1200b97e;
    }
    if (uVar3 == 0x800) {
      if (0.0 < *param_2) goto LAB_1200b96e;
LAB_1200b97c:
      dVar1 = -dVar1;
      goto LAB_1200b97e;
    }
    if (uVar3 == 0xc00) {
      if (0.0 < *param_2) goto LAB_1200b97e;
      goto LAB_1200b97c;
    }
  }
  uVar3 = param_1 & 0x1e;
LAB_1200ba5c:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_1200b47a();
    uVar3 = uVar3 & 0xffffffef;
  }
  return uVar3 == 0;
}


// __raise_exc @ 1200ba7f

/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 2015 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  __raise_exc_ex(param_1,param_2,param_3,param_4,param_5,param_6,0);
  return;
}


// __raise_exc_ex @ 1200baa2

/* Library Function - Single Match
    __raise_exc_ex
   
   Library: Visual Studio 2015 Release */

void __cdecl
__raise_exc_ex(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6,
              int param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  DWORD dwExceptionCode;
  
  puVar1 = param_2;
  param_1[1] = 0;
  dwExceptionCode = 0xc000000d;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    dwExceptionCode = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    dwExceptionCode = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    dwExceptionCode = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    dwExceptionCode = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    dwExceptionCode = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  param_1[2] = param_1[2] ^ (~(*param_2 << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~(*param_2 * 2) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 1) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 3) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 5) ^ param_1[2]) & 1;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xfffffffc;
  }
  else {
    if (uVar3 == 0x400) {
      uVar3 = *param_1 & 0xfffffffd | 1;
    }
    else {
      if (uVar3 != 0x800) {
        if (uVar3 == 0xc00) {
          *param_1 = *param_1 | 3;
        }
        goto LAB_1200bc04;
      }
      uVar3 = *param_1 & 0xfffffffe | 2;
    }
    *param_1 = uVar3;
  }
LAB_1200bc04:
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    uVar3 = *param_1 & 0xffffffeb | 8;
LAB_1200bc3a:
    *param_1 = uVar3;
  }
  else {
    if (uVar3 == 0x200) {
      uVar3 = *param_1 & 0xffffffe7 | 4;
      goto LAB_1200bc3a;
    }
    if (uVar3 == 0x300) {
      *param_1 = *param_1 & 0xffffffe3;
    }
  }
  *param_1 = *param_1 ^ (param_4 << 5 ^ *param_1) & 0x1ffe0;
  param_1[8] = param_1[8] | 1;
  if (param_7 == 0) {
    param_1[8] = param_1[8] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)param_6;
  }
  else {
    param_1[8] = param_1[8] & 0xffffffe1;
    param_1[4] = *param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe1;
    param_1[0x14] = *param_6;
  }
  __clrfp();
  RaiseException(dwExceptionCode,0,1,(ULONG_PTR *)&param_1);
  if ((param_1[2] & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((param_1[2] & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((param_1[2] & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((param_1[2] & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((param_1[2] & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  uVar3 = *param_1 & 3;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  else {
    if (uVar3 == 1) {
      uVar3 = *puVar1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uVar3 != 2) {
        if (uVar3 == 3) {
          *puVar1 = *puVar1 | 0xc00;
        }
        goto LAB_1200bd4b;
      }
      uVar3 = *puVar1 & 0xfffffbff | 0x800;
    }
    *puVar1 = uVar3;
  }
LAB_1200bd4b:
  uVar3 = *param_1 >> 2 & 7;
  if (uVar3 == 0) {
    uVar3 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 == 2) {
        *puVar1 = *puVar1 & 0xfffff3ff;
      }
      goto LAB_1200bd7c;
    }
    uVar3 = *puVar1 & 0xfffff3ff | 0x200;
  }
  *puVar1 = uVar3;
LAB_1200bd7c:
  if (param_7 == 0) {
    *(undefined8 *)puVar2 = *(undefined8 *)(param_1 + 0x14);
  }
  else {
    *puVar2 = param_1[0x14];
  }
  return;
}


// __set_errno_from_matherr @ 1200bd93

/* Library Function - Single Match
    __set_errno_from_matherr
   
   Library: Visual Studio 2015 Release */

void __cdecl __set_errno_from_matherr(int param_1)

{
  int *piVar1;
  
  if (param_1 == 1) {
    piVar1 = __errno();
    *piVar1 = 0x21;
  }
  else if (param_1 - 2U < 2) {
    piVar1 = __errno();
    *piVar1 = 0x22;
    return;
  }
  return;
}


// __umatherr @ 1200bdc2

/* Library Function - Single Match
    __umatherr
   
   Library: Visual Studio 2015 Release */

float10 __cdecl
__umatherr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  double dVar1;
  int iVar2;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_20 = 0;
  iVar2 = 0;
  do {
    if ((&DAT_12011aa8)[iVar2 * 2] == param_2) {
      local_20 = *(int *)(&UNK_12011aac + iVar2 * 8);
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1d);
  if (local_20 == 0) {
    __ctrlfp();
    __set_errno_from_matherr(param_1);
    dVar1 = (double)CONCAT44(param_8,param_7);
  }
  else {
    local_1c = param_3;
    local_18 = param_4;
    local_14 = param_5;
    local_10 = param_6;
    local_c = param_7;
    local_24 = param_1;
    uStack_8 = param_8;
    __ctrlfp();
    iVar2 = ___acrt_invoke_user_matherr(&local_24);
    if (iVar2 == 0) {
      __set_errno_from_matherr(param_1);
    }
    dVar1 = (double)CONCAT44(uStack_8,local_c);
  }
  return (float10)dVar1;
}


// FUN_1200be64 @ 1200be64

void __cdecl FUN_1200be64(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  double dVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  
  dVar2 = (double)CONCAT17(param_2._3_1_,
                           CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1)));
  if (dVar2 == 0.0) {
    iVar5 = 0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    iVar5 = -0x3fd;
    uVar3 = param_2;
    if ((param_2 & 0x100000) == 0) {
      do {
        uVar1 = uVar3 * 2;
        param_2._0_2_ = (undefined2)uVar1;
        uVar3 = uVar1;
        if (param_1 < 0) {
          uVar3 = uVar1 | 1;
          param_2._0_2_ = (undefined2)uVar3;
        }
        param_1 = param_1 * 2;
        iVar5 = iVar5 + -1;
      } while ((uVar1 & 0x100000) == 0);
      param_2 = CONCAT22((short)(uVar1 >> 0x10),(undefined2)param_2);
    }
    uVar4 = (ushort)(param_2 >> 0x10) & 0xffef;
    param_2._3_1_ = (byte)(uVar4 >> 8);
    if (dVar2 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    param_2._2_1_ = (undefined1)uVar4;
    __set_exp(CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1))),
              0);
  }
  else {
    __set_exp(dVar2,0);
    iVar5 = (param_2 >> 0x14 & 0x7ff) - 0x3fe;
  }
  *param_3 = iVar5;
  return;
}


// __set_exp @ 1200bf38

/* Library Function - Single Match
    __set_exp
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

float10 __cdecl __set_exp(undefined8 param_1,short param_2)

{
  undefined8 local_c;
  
  local_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(undefined6)param_1);
  return (float10)local_c;
}


// __sptype @ 1200bf67

/* Library Function - Single Match
    __sptype
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 __cdecl __sptype(int param_1,uint param_2)

{
  undefined4 uStack_8;
  
  if (param_2 == 0x7ff00000) {
    if (param_1 == 0) {
      return 1;
    }
  }
  else if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    uStack_8 = 3;
  }
  else {
    if (((param_2._2_2_ & 0x7ff8) != 0x7ff0) || (((param_2 & 0x7ffff) == 0 && (param_1 == 0)))) {
      return 0;
    }
    uStack_8 = 4;
  }
  return uStack_8;
}


// __fpclass @ 1200bfc5

/* Library Function - Single Match
    __fpclass
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl __fpclass(double _X)

{
  int iVar1;
  
  if ((_X._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar1 = __sptype(_X._0_4_,(uint)((ulonglong)_X >> 0x20));
    if (iVar1 == 1) {
      return 0x200;
    }
    if (iVar1 == 2) {
      iVar1 = 4;
    }
    else {
      if (iVar1 != 3) {
        return 1;
      }
      iVar1 = 2;
    }
    return iVar1;
  }
  if ((((ulonglong)_X & 0x7ff0000000000000) == 0) &&
     ((((ulonglong)_X & 0xfffff00000000) != 0 || (_X._0_4_ != 0)))) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff90) + 0x80;
  }
  if (_X == 0.0) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffffe0) + 0x40;
  }
  return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff08) + 0x100;
}


// IsProcessorFeaturePresent @ 1200c069

BOOL IsProcessorFeaturePresent(DWORD ProcessorFeature)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1200c069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsProcessorFeaturePresent(ProcessorFeature);
  return BVar1;
}


// __FindPESection @ 1200c070

/* Library Function - Single Match
    __FindPESection
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = *(int *)(pImageBase + 0x3c);
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}


// __IsNonwritableInCurrentImage @ 1200c0c0

/* Library Function - Single Match
    __IsNonwritableInCurrentImage
   
   Library: Visual Studio 2017 Release */

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_12014494 ^ 0x12012270;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_12000000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_12000000,(DWORD_PTR)(pTarget + -0x12000000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}


// __ValidateImageBase @ 1200c180

/* Library Function - Single Match
    __ValidateImageBase
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if (((*(short *)pImageBase == 0x5a4d) &&
      (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) &&
     ((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b)) {
    return 1;
  }
  return 0;
}


// __SEH_prolog4_GS @ 1200c260

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */
/* Library Function - Single Match
    __SEH_prolog4_GS
   
   Library: Visual Studio 2015 Release */

void __cdecl __SEH_prolog4_GS(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_12014494 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}


// FUN_1200c2a9 @ 1200c2a9

/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_1200c2a9(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x1c) ^ unaff_EBP);
  return;
}


// __alloca_probe_16 @ 1200c400

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_16
   
   Library: Visual Studio 2015 Release */

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}


// __alloca_probe_8 @ 1200c416

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}


// __alloca_probe @ 1200c510

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __alloca_probe
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_res0;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&local_res0 - (int)in_EAX & ~-(uint)(&local_res0 < in_EAX));
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = _local_res0;
  return;
}


// FUN_1200c670 @ 1200c670

undefined1 (*) [16] __cdecl FUN_1200c670(undefined1 (*param_1) [16],byte param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  byte *pbVar10;
  byte *pbVar9;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  if (DAT_12014f68 != 0) {
    if (DAT_12014f68 < 2) {
      auVar14 = pshuflw(ZEXT216(CONCAT11(param_2,param_2)),ZEXT216(CONCAT11(param_2,param_2)),0);
      uVar3 = -1 << (sbyte)((uint)param_1 & 0xf);
      pcVar8 = (char *)((int)param_1 - ((uint)param_1 & 0xf));
      pauVar7 = (undefined1 (*) [16])0x0;
      while( true ) {
        auVar13[0] = -(*pcVar8 == '\0');
        auVar13[1] = -(pcVar8[1] == '\0');
        auVar13[2] = -(pcVar8[2] == '\0');
        auVar13[3] = -(pcVar8[3] == '\0');
        auVar13[4] = -(pcVar8[4] == '\0');
        auVar13[5] = -(pcVar8[5] == '\0');
        auVar13[6] = -(pcVar8[6] == '\0');
        auVar13[7] = -(pcVar8[7] == '\0');
        auVar13[8] = -(pcVar8[8] == '\0');
        auVar13[9] = -(SUB161((undefined1  [16])0x0,9) == pcVar8[9]);
        auVar13[10] = -(SUB161((undefined1  [16])0x0,10) == pcVar8[10]);
        auVar13[0xb] = -(SUB161((undefined1  [16])0x0,0xb) == pcVar8[0xb]);
        auVar13[0xc] = -(SUB161((undefined1  [16])0x0,0xc) == pcVar8[0xc]);
        auVar13[0xd] = -(SUB161((undefined1  [16])0x0,0xd) == pcVar8[0xd]);
        auVar13[0xe] = -(SUB161((undefined1  [16])0x0,0xe) == pcVar8[0xe]);
        auVar13[0xf] = -(SUB161((undefined1  [16])0x0,0xf) == pcVar8[0xf]);
        auVar12[0] = -(*pcVar8 == auVar14[0]);
        auVar12[1] = -(pcVar8[1] == auVar14[1]);
        auVar12[2] = -(pcVar8[2] == auVar14[2]);
        auVar12[3] = -(pcVar8[3] == auVar14[3]);
        auVar12[4] = -(pcVar8[4] == auVar14[4]);
        auVar12[5] = -(pcVar8[5] == auVar14[5]);
        auVar12[6] = -(pcVar8[6] == auVar14[6]);
        auVar12[7] = -(pcVar8[7] == auVar14[7]);
        auVar12[8] = -(pcVar8[8] == auVar14[0]);
        auVar12[9] = -(pcVar8[9] == auVar14[1]);
        auVar12[10] = -(pcVar8[10] == auVar14[2]);
        auVar12[0xb] = -(pcVar8[0xb] == auVar14[3]);
        auVar12[0xc] = -(pcVar8[0xc] == auVar14[4]);
        auVar12[0xd] = -(pcVar8[0xd] == auVar14[5]);
        auVar12[0xe] = -(pcVar8[0xe] == auVar14[6]);
        auVar12[0xf] = -(pcVar8[0xf] == auVar14[7]);
        uVar5 = (ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar13[0xf] >> 7) << 0xf) & uVar3;
        if (uVar5 != 0) break;
        uVar3 = (ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar12[0xf] >> 7) << 0xf) & uVar3;
        iVar6 = 0x1f;
        if (uVar3 != 0) {
          for (; uVar3 >> iVar6 == 0; iVar6 = iVar6 + -1) {
          }
        }
        if (uVar3 != 0) {
          pauVar7 = (undefined1 (*) [16])(pcVar8 + iVar6);
        }
        uVar3 = 0xffffffff;
        pcVar8 = pcVar8 + 0x10;
      }
      uVar3 = (uVar5 * 2 & uVar5 * -2) - 1 &
              (ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar12[0xf] >> 7) << 0xf) & uVar3;
      iVar6 = 0x1f;
      if (uVar3 != 0) {
        for (; uVar3 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      pauVar4 = (undefined1 (*) [16])(pcVar8 + iVar6);
      if (uVar3 == 0) {
        pauVar4 = pauVar7;
      }
      return pauVar4;
    }
    uVar3 = (uint)param_2;
    if (uVar3 == 0) {
      pcVar8 = (char *)((uint)param_1 & 0xfffffff0);
      auVar14[0] = -(*pcVar8 == '\0');
      auVar14[1] = -(pcVar8[1] == '\0');
      auVar14[2] = -(pcVar8[2] == '\0');
      auVar14[3] = -(pcVar8[3] == '\0');
      auVar14[4] = -(pcVar8[4] == '\0');
      auVar14[5] = -(pcVar8[5] == '\0');
      auVar14[6] = -(pcVar8[6] == '\0');
      auVar14[7] = -(pcVar8[7] == '\0');
      auVar14[8] = -(pcVar8[8] == '\0');
      auVar14[9] = -(SUB161((undefined1  [16])0x0,9) == pcVar8[9]);
      auVar14[10] = -(SUB161((undefined1  [16])0x0,10) == pcVar8[10]);
      auVar14[0xb] = -(SUB161((undefined1  [16])0x0,0xb) == pcVar8[0xb]);
      auVar14[0xc] = -(SUB161((undefined1  [16])0x0,0xc) == pcVar8[0xc]);
      auVar14[0xd] = -(SUB161((undefined1  [16])0x0,0xd) == pcVar8[0xd]);
      auVar14[0xe] = -(SUB161((undefined1  [16])0x0,0xe) == pcVar8[0xe]);
      auVar14[0xf] = -(SUB161((undefined1  [16])0x0,0xf) == pcVar8[0xf]);
      uVar3 = (uint)(ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar14[0xf] >> 7) << 0xf) & -1 << ((byte)param_1 & 0xf);
      while (uVar3 == 0) {
        auVar11[0] = -(pcVar8[0x10] == '\0');
        auVar11[1] = -(pcVar8[0x11] == '\0');
        auVar11[2] = -(pcVar8[0x12] == '\0');
        auVar11[3] = -(pcVar8[0x13] == '\0');
        auVar11[4] = -(pcVar8[0x14] == '\0');
        auVar11[5] = -(pcVar8[0x15] == '\0');
        auVar11[6] = -(pcVar8[0x16] == '\0');
        auVar11[7] = -(pcVar8[0x17] == '\0');
        auVar11[8] = -(pcVar8[0x18] == '\0');
        auVar11[9] = -(SUB161((undefined1  [16])0x0,9) == pcVar8[0x19]);
        auVar11[10] = -(SUB161((undefined1  [16])0x0,10) == pcVar8[0x1a]);
        auVar11[0xb] = -(SUB161((undefined1  [16])0x0,0xb) == pcVar8[0x1b]);
        auVar11[0xc] = -(SUB161((undefined1  [16])0x0,0xc) == pcVar8[0x1c]);
        auVar11[0xd] = -(SUB161((undefined1  [16])0x0,0xd) == pcVar8[0x1d]);
        auVar11[0xe] = -(SUB161((undefined1  [16])0x0,0xe) == pcVar8[0x1e]);
        auVar11[0xf] = -(SUB161((undefined1  [16])0x0,0xf) == pcVar8[0x1f]);
        pcVar8 = pcVar8 + 0x10;
        uVar3 = (uint)(ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar11[0xf] >> 7) << 0xf);
      }
      iVar6 = 0;
      if (uVar3 != 0) {
        for (; (uVar3 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
        }
      }
      pauVar7 = (undefined1 (*) [16])(pcVar8 + iVar6);
    }
    else {
      pauVar7 = (undefined1 (*) [16])0x0;
      for (; ((uint)param_1 & 0xf) != 0; param_1 = (undefined1 (*) [16])(*param_1 + 1)) {
        if ((byte)(*param_1)[0] == uVar3) {
          pauVar7 = param_1;
        }
        if ((byte)(*param_1)[0] == 0) {
          return pauVar7;
        }
      }
      do {
        pauVar4 = param_1 + 1;
        iVar6 = pcmpistri(ZEXT416(uVar3),*param_1,0x40);
        if ((undefined1 (*) [16])0xffffffef < param_1) {
          pauVar7 = (undefined1 (*) [16])(pauVar4[-1] + iVar6);
        }
        param_1 = pauVar4;
      } while (pauVar4 != (undefined1 (*) [16])0x0);
    }
    return pauVar7;
  }
  iVar6 = -1;
  do {
    pauVar7 = param_1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pauVar7 = (undefined1 (*) [16])(*param_1 + 1);
    puVar2 = *param_1;
    param_1 = pauVar7;
  } while (*puVar2 != '\0');
  iVar6 = -(iVar6 + 1);
  pbVar10 = pauVar7[-1] + 0xf;
  do {
    pbVar9 = pbVar10;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pbVar9 = pbVar10 + -1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar9;
  } while (param_2 != bVar1);
  pauVar7 = (undefined1 (*) [16])(pbVar9 + 1);
  if ((*pauVar7)[0] != param_2) {
    pauVar7 = (undefined1 (*) [16])0x0;
  }
  return pauVar7;
}


