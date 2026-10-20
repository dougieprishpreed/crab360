// RVA 0x769740


BehaviorDesigner_Runtime_SharedBool_o *
BehaviorDesigner_Runtime_SharedBool__op_Implicit(bool value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedBool_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedBool_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<bool>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    (pBVar2->fields).super.mValue = value;
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedBool_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x769700


void BehaviorDesigner_Runtime_SharedBool___ctor
               (BehaviorDesigner_Runtime_SharedBool_o *__this,MethodInfo *method)

{
  return;
}


