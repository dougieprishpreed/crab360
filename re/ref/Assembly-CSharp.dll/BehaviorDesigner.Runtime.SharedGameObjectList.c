// RVA 0x769a40


void BehaviorDesigner_Runtime_SharedGameObjectList___ctor
               (BehaviorDesigner_Runtime_SharedGameObjectList_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_GameObject__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this,
             _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>__ctor__);
  __this_00 = (System_Collections_Generic_List_GameObject__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GameObject>__ctor__);
  ppSVar1 = &this->super.mValue;
  this->super.mValue = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x769ad0


BehaviorDesigner_Runtime_SharedGameObjectList_o *
BehaviorDesigner_Runtime_SharedGameObjectList__op_Implicit
          (System_Collections_Generic_List_GameObject__o *value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this;
  System_Collections_Generic_List_GameObject__o *__this_00;
  
  __this = (BehaviorDesigner_Runtime_SharedGameObjectList_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_SharedGameObjectList_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this,
             _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>__ctor__);
  __this_00 = (System_Collections_Generic_List_GameObject__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GameObject>__ctor__);
  this->super.mValue = __this_00;
  func_0x00018044ee10(&this->super.mValue,__this_00);
  this->super.mValue = value;
  func_0x00018044ee10(&this->super.mValue,value);
  return __this;
}


