// RVA 0x7698d0


BehaviorDesigner_Runtime_SharedColor_o *
BehaviorDesigner_Runtime_SharedColor__op_Implicit(UnityEngine_Color_o *value,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  BehaviorDesigner_Runtime_SharedColor_o *pBVar5;
  
  pBVar5 = (BehaviorDesigner_Runtime_SharedColor_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedColor_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)pBVar5,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Color>__ctor__);
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedColor_o *)0x0) {
    fVar2 = (value->fields).g;
    fVar3 = (value->fields).b;
    fVar4 = (value->fields).a;
    (pBVar5->fields).super.mValue.fields.r = (value->fields).r;
    (pBVar5->fields).super.mValue.fields.g = fVar2;
    (pBVar5->fields).super.mValue.fields.b = fVar3;
    (pBVar5->fields).super.mValue.fields.a = fVar4;
    return pBVar5;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar5 = (BehaviorDesigner_Runtime_SharedColor_o *)(*pcVar1)();
  return pBVar5;
}


// RVA 0x769890


void BehaviorDesigner_Runtime_SharedColor___ctor
               (BehaviorDesigner_Runtime_SharedColor_o *__this,MethodInfo *method)

{
  return;
}


