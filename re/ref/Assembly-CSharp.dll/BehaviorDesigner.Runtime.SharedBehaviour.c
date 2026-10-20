// RVA 0x769670


BehaviorDesigner_Runtime_SharedBehaviour_o *
BehaviorDesigner_Runtime_SharedBehaviour__op_Explicit
          (UnityEngine_Behaviour_o *value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedBehaviour_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedBehaviour_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedBehaviour_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Behaviour>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedBehaviour_o *)0x0) {
    (pBVar2->fields).super.mValue = value;
    func_0x00018044ee10(&(pBVar2->fields).super.mValue,value);
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedBehaviour_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x769630


void BehaviorDesigner_Runtime_SharedBehaviour___ctor
               (BehaviorDesigner_Runtime_SharedBehaviour_o *__this,MethodInfo *method)

{
  return;
}


