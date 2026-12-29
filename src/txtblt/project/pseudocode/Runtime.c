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


