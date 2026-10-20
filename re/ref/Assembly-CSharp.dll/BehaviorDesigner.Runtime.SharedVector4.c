// RVA 0x76aa60


BehaviorDesigner_Runtime_SharedVector4_o *
BehaviorDesigner_Runtime_SharedVector4__op_Implicit(UnityEngine_Vector4_o *value,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  BehaviorDesigner_Runtime_SharedVector4_o *pBVar5;
  
  pBVar5 = (BehaviorDesigner_Runtime_SharedVector4_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector4_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar5,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector4>__ctor__);
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedVector4_o *)0x0) {
    fVar2 = (value->fields).y;
    fVar3 = (value->fields).z;
    fVar4 = (value->fields).w;
    (pBVar5->fields).super.mValue.fields.x = (value->fields).x;
    (pBVar5->fields).super.mValue.fields.y = fVar2;
    (pBVar5->fields).super.mValue.fields.z = fVar3;
    (pBVar5->fields).super.mValue.fields.w = fVar4;
    return pBVar5;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar5 = (BehaviorDesigner_Runtime_SharedVector4_o *)(*pcVar1)();
  return pBVar5;
}


// RVA 0x76aa20


void BehaviorDesigner_Runtime_SharedVector4___ctor
               (BehaviorDesigner_Runtime_SharedVector4_o *__this,MethodInfo *method)

{
  return;
}


