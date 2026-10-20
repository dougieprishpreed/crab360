// RVA 0x205c620


void MoreMountains_Tools_DictionaryStringSceneData___ctor
               (MoreMountains_Tools_DictionaryStringSceneData_o *__this,MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  System_Collections_Generic_List_TKey__o *__this_00;
  longlong lVar2;
  System_Collections_Generic_List_TValue__o *__this_01;
  longlong lVar3;
  MethodInfo *method_00;
  
  if (cRam0000000184be6ffd == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
                 );
    cRam0000000184be6ffd = '\x01';
  }
  lVar3 = 
  _Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__;
  method_00 = *(MethodInfo **)
               (*(longlong *)
                 (
                 _Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
                 + 0x20) + 0xc0);
  pIVar1 = method_00->methodPointer;
  if (((byte)pIVar1[0x135] & 1) == 0) {
    pIVar1 = (Il2CppMethodPointer)FUN_18044d630(pIVar1);
  }
  __this_00 = (System_Collections_Generic_List_TKey__o *)func_0x00018044fd60(pIVar1);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             *(MethodInfo_DE3320 **)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 8));
  this->super._keys = __this_00;
  func_0x00018044ee10(&this->super._keys,__this_00);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x18);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_01 = (System_Collections_Generic_List_TValue__o *)func_0x00018044fd60(lVar2);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             *(MethodInfo_DE3320 **)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x20));
  this->super._values = __this_01;
  func_0x00018044ee10(&this->super._values,__this_01);
  lVar3 = **(longlong **)
            (*(longlong *)
              (*(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x28) + 0x20) +
            0xc0);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  lVar3 = FUN_180028170(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x18));
  if (lVar3 != 0) {
    this->super.super._comparer =
         (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0;
    func_0x00018044ee10(&this->super.super._comparer,0);
  }
  return;
}


// RVA 0x205c5b0


void MoreMountains_Tools_DictionaryStringSceneData___ctor
               (MoreMountains_Tools_DictionaryStringSceneData_o *__this,
               System_Runtime_Serialization_SerializationInfo_o *info,
               System_Runtime_Serialization_StreamingContext_o *context,MethodInfo *method)

{
  System_Runtime_Serialization_StreamingContext_o SStack_18;
  
  if (cRam0000000184be6ffe == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
                 );
    cRam0000000184be6ffe = '\x01';
  }
  SStack_18.fields.m_additionalContext = (context->fields).m_additionalContext;
  SStack_18.fields.m_state = (context->fields).m_state;
  SStack_18.fields._12_4_ = *(undefined4 *)&(context->fields).field_0xc;
  MoreMountains_Tools_MMSerializableDictionary<object__object>___ctor
            ((MoreMountains_Tools_MMSerializableDictionary_TKey__TValue__o *)__this,info,&SStack_18,
             _Method_MoreMountains_Tools_MMSerializableDictionary<string__MMPersistenceSceneData>__ctor__
            );
  return;
}


