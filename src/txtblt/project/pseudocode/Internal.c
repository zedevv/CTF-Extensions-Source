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


