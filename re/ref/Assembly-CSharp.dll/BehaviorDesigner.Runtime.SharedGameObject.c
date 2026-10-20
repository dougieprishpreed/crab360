// RVA 0x769bf0


BehaviorDesigner_Runtime_SharedGameObject_o *
BehaviorDesigner_Runtime_SharedGameObject__op_Implicit
          (UnityEngine_GameObject_o *value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedGameObject_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    (pBVar2->fields).super.mValue = value;
    func_0x00018044ee10(&(pBVar2->fields).super.mValue,value);
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedGameObject_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x769bb0


void BehaviorDesigner_Runtime_SharedGameObject___ctor
               (BehaviorDesigner_Runtime_SharedGameObject_o *__this,MethodInfo *method)

{
  return;
}


