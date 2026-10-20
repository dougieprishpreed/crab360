// RVA 0x7699a0


BehaviorDesigner_Runtime_SharedFloat_o *
BehaviorDesigner_Runtime_SharedFloat__op_Implicit(float value,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  
  __this = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedFloat_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this,
             _Method_BehaviorDesigner_Runtime_SharedVariable<float>__ctor__);
  if (__this != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
              (__this,value,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    return (BehaviorDesigner_Runtime_SharedFloat_o *)__this;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BehaviorDesigner_Runtime_SharedFloat_o *)(*pcVar1)();
  return pBVar2;
}


// RVA 0x769960


void BehaviorDesigner_Runtime_SharedFloat___ctor
               (BehaviorDesigner_Runtime_SharedFloat_o *__this,MethodInfo *method)

{
  return;
}


