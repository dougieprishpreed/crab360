// RVA 0x74c110


World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *
World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility__op_Implicit
          (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *value,MethodInfo *method)

{
  code *pcVar1;
  World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *pWVar2;
  
  if (cRam0000000184bdea56 == '\0') {
    il2cpp_init_metadata(&World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_set_Value__
                 );
    cRam0000000184bdea56 = '\x01';
  }
  pWVar2 = (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *)
           func_0x00018044fd60(
                              World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_TypeInfo
                              );
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pWVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>__ctor__);
  if (pWVar2 != (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pWVar2,(Il2CppObject *)value,
               _Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_set_Value__);
    return pWVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x74c0d0


void World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility___ctor
               (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *__this,
               MethodInfo *method)

{
  return;
}


