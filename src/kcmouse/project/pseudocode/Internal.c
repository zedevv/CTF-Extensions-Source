// FUN_10001400 @ 10001400

void __cdecl FUN_10001400(HMENU param_1,HMENU param_2)

{
  int iVar1;
  LPSTR lpString;
  UINT uIDNewItem;
  UINT uFlags;
  HMENU uIDNewItem_00;
  HMENU pHVar2;
  UINT uIDItem;
  LPSTR lpNewItem;
  
  iVar1 = GetMenuItemCount(param_2);
  lpString = LocalAlloc(0x40,0x50);
  uIDItem = 0;
  if (0 < iVar1) {
    do {
      uIDNewItem = GetMenuItemID(param_2,uIDItem);
      if (uIDNewItem == 0) {
        AppendMenuA(param_1,0x800,0,(LPCSTR)0x0);
      }
      else {
        GetMenuStringA(param_2,uIDItem,lpString,0x50,0x400);
        if (uIDNewItem == 0xffffffff) {
          uIDNewItem_00 = CreatePopupMenu();
          AppendMenuA(param_1,0x10,(UINT_PTR)uIDNewItem_00,lpString);
          pHVar2 = GetSubMenu(param_2,uIDItem);
          FUN_10001400(uIDNewItem_00,pHVar2);
        }
        else {
          lpNewItem = lpString;
          uFlags = GetMenuState(param_2,uIDItem,0x400);
          AppendMenuA(param_1,uFlags,uIDNewItem,lpNewItem);
        }
      }
      uIDItem = uIDItem + 1;
    } while ((int)uIDItem < iVar1);
  }
  LocalFree(lpString);
  return;
}


// FUN_100014d0 @ 100014d0

HMENU __cdecl FUN_100014d0(uint param_1)

{
  HMENU hMenu;
  HMENU pHVar1;
  HMENU pHVar2;
  
  pHVar2 = (HMENU)0x0;
  hMenu = LoadMenuA(DAT_100030a0,(LPCSTR)(param_1 & 0xffff));
  if (hMenu != (HMENU)0x0) {
    pHVar1 = GetSubMenu(hMenu,0);
    if (pHVar1 != (HMENU)0x0) {
      pHVar2 = CreatePopupMenu();
      if (pHVar2 != (HMENU)0x0) {
        FUN_10001400(pHVar2,pHVar1);
      }
    }
    DestroyMenu(hMenu);
  }
  return pHVar2;
}


// FUN_10001560 @ 10001560

void __cdecl FUN_10001560(ushort param_1,uint param_2,short param_3,LPSTR param_4,uint param_5)

{
  HMENU hMenu;
  
  if (param_1 != 0) {
    LoadStringA(DAT_100030a0,(uint)param_1,param_4,param_5 & 0xffff);
    return;
  }
  hMenu = LoadMenuA(DAT_100030a0,(LPCSTR)(param_2 & 0xffff));
  if (hMenu != (HMENU)0x0) {
    GetMenuStringA(hMenu,(int)param_3,param_4,param_5 & 0xffff,0);
    DestroyMenu(hMenu);
  }
  return;
}


