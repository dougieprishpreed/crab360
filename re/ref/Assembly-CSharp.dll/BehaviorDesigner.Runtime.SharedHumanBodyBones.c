// RVA 0x769cc0


BehaviorDesigner_Runtime_SharedHumanBodyBones_o *
BehaviorDesigner_Runtime_SharedHumanBodyBones__op_Implicit(int32_t value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedHumanBodyBones_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedHumanBodyBones_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,value,
               _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>_set_Value__);
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x769c80


void BehaviorDesigner_Runtime_SharedHumanBodyBones___ctor
               (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *__this,MethodInfo *method)

{
  return;
}


