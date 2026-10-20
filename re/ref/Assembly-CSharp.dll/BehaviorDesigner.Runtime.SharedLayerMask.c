// RVA 0x769e60


BehaviorDesigner_Runtime_SharedLayerMask_o *
BehaviorDesigner_Runtime_SharedLayerMask__op_Implicit
          (UnityEngine_LayerMask_o value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedLayerMask_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedLayerMask_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedLayerMask_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedLayerMask_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,(uint32_t)value.fields.m_Mask,
               _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>_set_Value__);
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedLayerMask_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x769e20


void BehaviorDesigner_Runtime_SharedLayerMask___ctor
               (BehaviorDesigner_Runtime_SharedLayerMask_o *__this,MethodInfo *method)

{
  return;
}


