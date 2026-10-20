// RVA 0x89f520


void BehaviorDesigner_Runtime_SharedGenericVariable___ctor
               (BehaviorDesigner_Runtime_SharedGenericVariable_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_GenericVariable_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_GenericVariable_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this,
             _Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>__ctor__);
  __this_00 = (BehaviorDesigner_Runtime_GenericVariable_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_GenericVariable_TypeInfo);
  BehaviorDesigner_Runtime_GenericVariable___ctor(__this_00);
  ppBVar1 = &this->super.mValue;
  this->super.mValue = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x89f5a0


BehaviorDesigner_Runtime_SharedGenericVariable_o *
BehaviorDesigner_Runtime_SharedGenericVariable__op_Implicit
          (BehaviorDesigner_Runtime_GenericVariable_o *value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGenericVariable_o *__this;
  BehaviorDesigner_Runtime_GenericVariable_o *__this_00;
  
  __this = (BehaviorDesigner_Runtime_SharedGenericVariable_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this,
             _Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>__ctor__);
  __this_00 = (BehaviorDesigner_Runtime_GenericVariable_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_GenericVariable_TypeInfo);
  BehaviorDesigner_Runtime_GenericVariable___ctor(__this_00);
  this->super.mValue = __this_00;
  func_0x00018044ee10(&this->super.mValue,__this_00);
  this->super.mValue = value;
  func_0x00018044ee10(&this->super.mValue,value);
  return __this;
}


