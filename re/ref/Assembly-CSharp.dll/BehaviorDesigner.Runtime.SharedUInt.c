// RVA 0x76a660


BehaviorDesigner_Runtime_SharedUInt_o *
BehaviorDesigner_Runtime_SharedUInt__op_Implicit(uint32_t value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedUInt_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedUInt_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedUInt_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<uint>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedUInt_o *)0x0) {
    (pBVar2->fields).super.mValue = value;
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedUInt_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x76a620


void BehaviorDesigner_Runtime_SharedUInt___ctor
               (BehaviorDesigner_Runtime_SharedUInt_o *__this,MethodInfo *method)

{
  return;
}


