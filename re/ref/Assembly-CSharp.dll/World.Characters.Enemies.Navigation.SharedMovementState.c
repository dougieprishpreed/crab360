// RVA 0x730480


World_Characters_Enemies_Navigation_SharedMovementState_o *
World_Characters_Enemies_Navigation_SharedMovementState__op_Implicit
          (int32_t value,MethodInfo *method)

{
  code *pcVar1;
  World_Characters_Enemies_Navigation_SharedMovementState_o *pWVar2;
  
  pWVar2 = (World_Characters_Enemies_Navigation_SharedMovementState_o *)
           func_0x00018044fd60(World_Characters_Enemies_Navigation_SharedMovementState_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pWVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>__ctor__);
  if (pWVar2 != (World_Characters_Enemies_Navigation_SharedMovementState_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pWVar2,value,
               _Method_BehaviorDesigner_Runtime_SharedVariable<EMovementState>_set_Value__);
    return pWVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Characters_Enemies_Navigation_SharedMovementState_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x730440


void World_Characters_Enemies_Navigation_SharedMovementState___ctor
               (World_Characters_Enemies_Navigation_SharedMovementState_o *__this,MethodInfo *method
               )

{
  return;
}


