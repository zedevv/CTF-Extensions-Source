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


