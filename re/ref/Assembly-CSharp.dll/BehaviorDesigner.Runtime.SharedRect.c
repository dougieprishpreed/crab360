// RVA 0x76a280


BehaviorDesigner_Runtime_SharedRect_o *
BehaviorDesigner_Runtime_SharedRect__op_Implicit(UnityEngine_Rect_o *value,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  BehaviorDesigner_Runtime_SharedRect_o *pBVar5;
  
  pBVar5 = (BehaviorDesigner_Runtime_SharedRect_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedRect_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar5,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Rect>__ctor__);
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedRect_o *)0x0) {
    fVar2 = (value->fields).m_YMin;
    fVar3 = (value->fields).m_Width;
    fVar4 = (value->fields).m_Height;
    (pBVar5->fields).super.mValue.fields.m_XMin = (value->fields).m_XMin;
    (pBVar5->fields).super.mValue.fields.m_YMin = fVar2;
    (pBVar5->fields).super.mValue.fields.m_Width = fVar3;
    (pBVar5->fields).super.mValue.fields.m_Height = fVar4;
    return pBVar5;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar5 = (BehaviorDesigner_Runtime_SharedRect_o *)(*pcVar1)();
  return pBVar5;
}


// RVA 0x76a240


void BehaviorDesigner_Runtime_SharedRect___ctor
               (BehaviorDesigner_Runtime_SharedRect_o *__this,MethodInfo *method)

{
  return;
}


