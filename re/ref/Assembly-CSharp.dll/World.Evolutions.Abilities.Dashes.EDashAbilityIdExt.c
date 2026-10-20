// RVA 0x68a930


void World_Evolutions_Abilities_Dashes_EDashAbilityIdExt___cctor(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  Il2CppClass *pIVar2;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  World_Evolutions_Abilities_Dashes_EDashAbilityId_array *pWVar4;
  longlong lVar5;
  
  handle = World_Evolutions_Abilities_Dashes_EDashAbilityId_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar3 = System_Enum__GetValues(enumType);
  pIVar2 = World_Evolutions_Abilities_Dashes_EDashAbilityId___TypeInfo;
  if (pSVar3 == (System_Array_o *)0x0) {
    lVar5 = 0;
    World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo->static_fields->AllDashEvolutionIds
         = (World_Evolutions_Abilities_Dashes_EDashAbilityId_array *)0x0;
  }
  else {
    pWVar4 = (World_Evolutions_Abilities_Dashes_EDashAbilityId_array *)
             func_0x00018044ee30(pSVar3,World_Evolutions_Abilities_Dashes_EDashAbilityId___TypeInfo)
    ;
    if (pWVar4 == (World_Evolutions_Abilities_Dashes_EDashAbilityId_array *)0x0) {
      FUN_18044ee50(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo->static_fields->AllDashEvolutionIds
         = pWVar4;
    pIVar2 = World_Evolutions_Abilities_Dashes_EDashAbilityId___TypeInfo;
    lVar5 = func_0x00018044ee30(pSVar3,World_Evolutions_Abilities_Dashes_EDashAbilityId___TypeInfo);
    if (lVar5 == 0) {
      FUN_18044ee50(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo->static_fields,
                      lVar5);
  pWVar4 = World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo->static_fields->
           AllDashEvolutionIds;
  if (pWVar4 != (World_Evolutions_Abilities_Dashes_EDashAbilityId_array *)0x0) {
    World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo->static_fields->NumEvolutionIds =
         (int)pWVar4->max_length + -1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


