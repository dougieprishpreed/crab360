// RVA 0x6e9d50


System_String_o *
World_Evolutions_Abilities_Attacks_Unique_Krabaroo_EKrabarooMultiAttackExt__ToAnimationStateName
          (int32_t attack,MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *pSVar1;
  int32_t aiStackX_8 [8];
  
  if (cRam0000000184bde788 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Krabaroo_EKrabarooMultiAttack_TypeInfo)
    ;
    il2cpp_init_metadata(&Str__0__Intro);
    cRam0000000184bde788 = '\x01';
  }
  aiStackX_8[0] = attack;
  arg0 = (Il2CppObject *)
         func_0x00018044ede0(World_Evolutions_Abilities_Attacks_Unique_Krabaroo_EKrabarooMultiAttack_TypeInfo
                             ,aiStackX_8);
  pSVar1 = System_String__Format(_Str__0__Intro,arg0);
  return pSVar1;
}


