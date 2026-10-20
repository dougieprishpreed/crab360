// RVA 0x76a990


BehaviorDesigner_Runtime_SharedVector3_o *
BehaviorDesigner_Runtime_SharedVector3__op_Implicit(UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar4;
  
  pBVar4 = (BehaviorDesigner_Runtime_SharedVector3_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector3_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar4,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>__ctor__);
  if (pBVar4 != (BehaviorDesigner_Runtime_SharedVector3_o *)0x0) {
    fVar1 = (value->fields).z;
    fVar3 = (value->fields).y;
    (pBVar4->fields).super.mValue.fields.x = (value->fields).x;
    (pBVar4->fields).super.mValue.fields.y = fVar3;
    (pBVar4->fields).super.mValue.fields.z = fVar1;
    return pBVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pBVar4 = (BehaviorDesigner_Runtime_SharedVector3_o *)(*pcVar2)();
  return pBVar4;
}


// RVA 0x76a950


void BehaviorDesigner_Runtime_SharedVector3___ctor
               (BehaviorDesigner_Runtime_SharedVector3_o *__this,MethodInfo *method)

{
  return;
}


