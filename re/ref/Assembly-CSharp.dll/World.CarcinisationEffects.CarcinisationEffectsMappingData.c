// RVA 0x615320


UnityEngine_Localization_LocalizedString_o *
World_CarcinisationEffects_CarcinisationEffectsMappingData__GetEffectNameLocKey
          (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *__this,int32_t effect,
          MethodInfo *method)

{
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
  *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Localization_LocalizedString_o *pUVar3;
  
  if (cRam0000000184bddf58 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                 );
    cRam0000000184bddf58 = '\x01';
  }
  __this_00 = this->_carcinisationEffectToDataMapping;
  if (__this_00 !=
      (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
       *)0x0) {
    pIVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                        _Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (UnityEngine_Localization_LocalizedString_o *)pIVar2[1].monitor;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x615260


UnityEngine_Localization_LocalizedString_o *
World_CarcinisationEffects_CarcinisationEffectsMappingData__GetEffectDescriptionLocKey
          (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *__this,int32_t effect,
          MethodInfo *method)

{
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
  *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Localization_LocalizedString_o *pUVar3;
  
  if (cRam0000000184bddf59 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                 );
    cRam0000000184bddf59 = '\x01';
  }
  __this_00 = this->_carcinisationEffectToDataMapping;
  if (__this_00 !=
      (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
       *)0x0) {
    pIVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                        _Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (UnityEngine_Localization_LocalizedString_o *)pIVar2[2].klass;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x6152c0


World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o *
World_CarcinisationEffects_CarcinisationEffectsMappingData__GetEffectMappingData
          (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *__this,int32_t effect,
          MethodInfo *method)

{
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
  *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  Il2CppObject *key;
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o *pWVar5;
  
  if (cRam0000000184bddf5a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                 );
    cRam0000000184bddf5a = '\x01';
  }
  lVar3 = 
  _Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
  ;
  __this_00 = this->_carcinisationEffectToDataMapping;
  if (__this_00 ==
      (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
       *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pWVar5 = (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o
              *)(*pcVar2)();
    return pWVar5;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    key = (Il2CppObject *)
          func_0x00018044ede0(*(undefined8 *)
                               (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x70));
    System_ThrowHelper__ThrowKeyNotFoundException(key);
    return (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o
            *)0x0;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      return (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o
              *)pSVar1->m_Items[(int)uVar4].fields.value;
    }
    FUN_18044fdb0();
    pcVar2 = (code *)swi(3);
    pWVar5 = (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o
              *)(*pcVar2)();
    return pWVar5;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar5 = (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o
            *)(*pcVar2)();
  return pWVar5;
}


// RVA 0x615200


World_CarcinisationEffects_Effects_ACarcinisationEffect_Data_o *
World_CarcinisationEffects_CarcinisationEffectsMappingData__GetEffectData
          (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *__this,int32_t effect,
          MethodInfo *method)

{
  World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
  *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  World_CarcinisationEffects_Effects_ACarcinisationEffect_Data_o *pWVar3;
  
  if (cRam0000000184bddf5b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                 );
    cRam0000000184bddf5b = '\x01';
  }
  __this_00 = this->_carcinisationEffectToDataMapping;
  if (__this_00 !=
      (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectToDataMapping_o
       *)0x0) {
    pIVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                        _Method_System_Collections_Generic_Dictionary<ECarcinisationEffect__CarcinisationEffectsMappingData_CarcinisationEffectMapping>_get_Item__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (World_CarcinisationEffects_Effects_ACarcinisationEffect_Data_o *)pIVar2[1].klass;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_CarcinisationEffects_Effects_ACarcinisationEffect_Data_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x615380


void World_CarcinisationEffects_CarcinisationEffectsMappingData___ctor
               (World_CarcinisationEffects_CarcinisationEffectsMappingData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_initialLevelToGainEffect = 4;
  this->_secondaryLevelToGainEffect = 7;
  this->_finalLevelToGainUltimateEffect = 10;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


