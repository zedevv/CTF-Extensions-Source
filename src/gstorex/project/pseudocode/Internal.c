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


// FUN_100070d0 @ 100070d0

void FUN_100070d0(void)

{
  return;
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


// FUN_1000813e @ 1000813e

void __cdecl FUN_1000813e(undefined *param_1)

{
  FUN_10008f70(param_1);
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


// FUN_1000d0e0 @ 1000d0e0

void FUN_1000d0e0(void)

{
  undefined1 auStack_c [12];
  
  ExceptionList = auStack_c;
  return;
}


