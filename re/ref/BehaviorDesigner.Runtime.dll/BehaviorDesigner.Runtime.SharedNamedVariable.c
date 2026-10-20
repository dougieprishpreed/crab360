// RVA 0x89f660


void BehaviorDesigner_Runtime_SharedNamedVariable___ctor
               (BehaviorDesigner_Runtime_SharedNamedVariable_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this,
             _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>__ctor__);
  lVar3 = func_0x00018044fd60(BehaviorDesigner_Runtime_NamedVariable_TypeInfo);
  *(undefined8 *)(lVar3 + 0x20) = **(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)(lVar3 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar3 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x89f700


BehaviorDesigner_Runtime_SharedNamedVariable_o *
BehaviorDesigner_Runtime_SharedNamedVariable__op_Implicit
          (BehaviorDesigner_Runtime_NamedVariable_o *value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedNamedVariable_o *__this;
  BehaviorDesigner_Runtime_NamedVariable_o *__this_00;
  
  __this = (BehaviorDesigner_Runtime_SharedNamedVariable_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this,
             _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>__ctor__);
  __this_00 = (BehaviorDesigner_Runtime_NamedVariable_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_NamedVariable_TypeInfo);
  (__this_00->fields).name = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&(__this_00->fields).name);
  BehaviorDesigner_Runtime_GenericVariable___ctor
            ((BehaviorDesigner_Runtime_GenericVariable_o *)__this_00);
  this->super.mValue = __this_00;
  func_0x00018044ee10(&this->super.mValue,__this_00);
  this->super.mValue = value;
  func_0x00018044ee10(&this->super.mValue,value);
  return __this;
}


