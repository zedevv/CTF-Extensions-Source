// FUN_10001240 @ 10001240

undefined4 FUN_10001240(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    DAT_100030a0 = param_1;
  }
  return 1;
}


// ftol @ 10001840

void __cdecl ftol(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ftol();
  return;
}


// FUN_10001846 @ 10001846

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001846(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *_Memory;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    if (0 < DAT_100030a4) {
      DAT_100030a4 = DAT_100030a4 + -1;
      goto LAB_1000185c;
    }
LAB_10001884:
    uVar1 = 0;
  }
  else {
LAB_1000185c:
    _DAT_100030a8 = *(undefined4 *)_adjust_fdiv_exref;
    if (param_2 == 1) {
      DAT_100030b0 = malloc(0x80);
      if (DAT_100030b0 == (undefined4 *)0x0) goto LAB_10001884;
      *DAT_100030b0 = 0;
      DAT_100030ac = DAT_100030b0;
      initterm(&DAT_10003000,&DAT_10003004);
      DAT_100030a4 = DAT_100030a4 + 1;
    }
    else if ((param_2 == 0) && (DAT_100030b0 != (undefined4 *)0x0)) {
      _Memory = DAT_100030b0;
      puVar2 = DAT_100030ac;
      while (puVar2 = puVar2 + -1, _Memory <= puVar2) {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          _Memory = DAT_100030b0;
        }
      }
      free(_Memory);
      DAT_100030b0 = (undefined4 *)0x0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


// entry @ 100018f1

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = DAT_100030a4;
  }
  else {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_10001939;
    if ((DAT_100030b4 != (code *)0x0) &&
       (iVar2 = (*DAT_100030b4)(param_1,param_2,param_3), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_10001846(param_1,param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_10001939:
  iVar2 = FUN_10001240(param_1,param_2);
  if (param_2 == 1) {
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_10001846(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar3 = FUN_10001846(param_1,param_2);
    param_2 = iVar2;
    if (iVar3 == 0) {
      param_2 = 0;
    }
    iVar2 = param_2;
    if ((param_2 != 0) && (DAT_100030b4 != (code *)0x0)) {
      iVar2 = (*DAT_100030b4)(param_1,iVar1,param_3);
    }
  }
  param_2 = iVar2;
  return param_2;
}


// initterm @ 1000198e

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000198e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}


