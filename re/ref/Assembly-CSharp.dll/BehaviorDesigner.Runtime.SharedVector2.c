// RVA 0x76a7e0


BehaviorDesigner_Runtime_SharedVector2_o *
BehaviorDesigner_Runtime_SharedVector2__op_Implicit(UnityEngine_Vector2_o value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar2;
  float fStackX_1c;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedVector2_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector2_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar2,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>__ctor__);
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedVector2_o *)0x0) {
    fStackX_1c = value.fields.y;
    (pBVar2->fields).super.mValue.fields.x = value.fields.x;
    (pBVar2->fields).super.mValue.fields.y = fStackX_1c;
    return pBVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedVector2_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x76a7a0


void BehaviorDesigner_Runtime_SharedVector2___ctor
               (BehaviorDesigner_Runtime_SharedVector2_o *__this,MethodInfo *method)

{
  return;
}


