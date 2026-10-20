// RVA 0x79cb70


BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *
BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode__op_Implicit
          (uint32_t value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_TypeInfo)
  ;
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,value,
               _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_set_Value__);
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x79cb30


void BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *__this,
               MethodInfo *method)

{
  return;
}


