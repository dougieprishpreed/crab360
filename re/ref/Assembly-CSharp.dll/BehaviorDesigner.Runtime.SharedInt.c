// RVA 0x769da0


BehaviorDesigner_Runtime_SharedInt_o *
BehaviorDesigner_Runtime_SharedInt__op_Implicit(int32_t value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedInt_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedInt_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<int>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    (pBVar2->fields).super.mValue = value;
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedInt_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x769d60


void BehaviorDesigner_Runtime_SharedInt___ctor
               (BehaviorDesigner_Runtime_SharedInt_o *__this,MethodInfo *method)

{
  return;
}


