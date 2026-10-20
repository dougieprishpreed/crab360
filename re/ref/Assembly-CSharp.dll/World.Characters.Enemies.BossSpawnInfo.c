// RVA 0x6fea60


System_String_o *
World_Characters_Enemies_BossSpawnInfo__ToString
          (World_Characters_Enemies_BossSpawnInfo_o __this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar1;
  undefined4 auStackX_8 [2];
  undefined4 auStackX_18 [4];
  
  auStackX_8[0] = *(undefined4 *)((longlong)__this.fields + 4);
  arg0 = (Il2CppObject *)
         func_0x00018044ede0(World_Characters_Enemies_EEnemyShinyState_TypeInfo,auStackX_8);
  auStackX_18[0] = *(undefined4 *)__this.fields;
  arg1 = (Il2CppObject *)func_0x00018044ede0(World_Characters_Bosses_EBoss_TypeInfo,auStackX_18);
  pSVar1 = System_String__Format(_Str__0___1_,arg0,arg1);
  return pSVar1;
}


