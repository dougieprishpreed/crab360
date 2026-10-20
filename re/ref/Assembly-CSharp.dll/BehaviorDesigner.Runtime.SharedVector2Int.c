// RVA 0x76a720


BehaviorDesigner_Runtime_SharedVector2Int_o *
BehaviorDesigner_Runtime_SharedVector2Int__op_Implicit
          (UnityEngine_Vector2Int_o value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedVector2Int_o *pBVar2;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedVector2Int_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector2Int_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2Int>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedVector2Int_o *)0x0) {
    (pBVar2->fields).super.mValue.fields = value.fields;
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedVector2Int_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x76a6e0


void BehaviorDesigner_Runtime_SharedVector2Int___ctor
               (BehaviorDesigner_Runtime_SharedVector2Int_o *__this,MethodInfo *method)

{
  return;
}


