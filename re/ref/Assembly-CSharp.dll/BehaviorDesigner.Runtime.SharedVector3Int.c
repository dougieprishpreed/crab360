// RVA 0x76a8c0


BehaviorDesigner_Runtime_SharedVector3Int_o *
BehaviorDesigner_Runtime_SharedVector3Int__op_Implicit
          (UnityEngine_Vector3Int_o *value,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  int32_t iVar3;
  BehaviorDesigner_Runtime_SharedVector3Int_o *pBVar4;
  
  pBVar4 = (BehaviorDesigner_Runtime_SharedVector3Int_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector3Int_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar4,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3Int>__ctor__);
  if (pBVar4 != (BehaviorDesigner_Runtime_SharedVector3Int_o *)0x0) {
    iVar1 = (value->fields).m_Z;
    iVar3 = (value->fields).m_Y;
    (pBVar4->fields).super.mValue.fields.m_X = (value->fields).m_X;
    (pBVar4->fields).super.mValue.fields.m_Y = iVar3;
    (pBVar4->fields).super.mValue.fields.m_Z = iVar1;
    return pBVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pBVar4 = (BehaviorDesigner_Runtime_SharedVector3Int_o *)(*pcVar2)();
  return pBVar4;
}


// RVA 0x76a880


void BehaviorDesigner_Runtime_SharedVector3Int___ctor
               (BehaviorDesigner_Runtime_SharedVector3Int_o *__this,MethodInfo *method)

{
  return;
}


