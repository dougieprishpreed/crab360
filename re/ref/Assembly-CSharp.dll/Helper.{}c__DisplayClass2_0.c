// RVA 0x7b0010


bool GifMotion_Helper_<>c__DisplayClass2_0__<CheckExtension>b__0
               (GifMotion_Helper___c__DisplayClass2_0_o *__this,System_String_o *x,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Globalization_CompareInfo_o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  
  pSVar1 = this->ext;
  if (pSVar1 == (System_String_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (pSVar1 == x) {
    return true;
  }
  if (x == (System_String_o *)0x0) {
    return false;
  }
  if (*(int *)&(System_Globalization_CompareInfo_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_Globalization_CompareInfo_TypeInfo);
  }
  pSVar2 = System_Globalization_CompareInfo_TypeInfo->static_fields->Invariant;
  if (pSVar2 != (System_Globalization_CompareInfo_o *)0x0) {
    iVar5 = FUN_180340830(7,pSVar2,pSVar1,x,1);
    return iVar5 == 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


