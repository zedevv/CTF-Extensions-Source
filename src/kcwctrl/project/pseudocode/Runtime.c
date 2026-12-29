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


// GetDebugItem @ 12001f08

void GetDebugItem(void)

{
                    /* 0x1f08  111  GetDebugItem */
  return;
}


// GetRunObjectDataSize @ 12001f0f

undefined4 GetRunObjectDataSize(void)

{
                    /* 0x1f0f  80  GetRunObjectDataSize */
  return 0x1a8;
}


// HandleRunObject @ 12001f70

short HandleRunObject(RUNDATA *rd)

{
                    /* 0x1f70  52  HandleRunObject */
  return 3;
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


