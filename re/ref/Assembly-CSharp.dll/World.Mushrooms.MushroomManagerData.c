// RVA 0x6055d0


World_Mushrooms_Effects_AMushroomEffect_Data_o *
World_Mushrooms_MushroomManagerData__GetEffect
          (World_Mushrooms_MushroomManagerData_o *__this,int32_t effect,MethodInfo *method)

{
  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  Il2CppObject *key;
  World_Mushrooms_Effects_AMushroomEffect_Data_o *pWVar5;
  
  if (cRam0000000184bdde2b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                 );
    cRam0000000184bdde2b = '\x01';
  }
  lVar3 = 
  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__;
  __this_00 = this->_mushroomEffectToDataMapping;
  if (__this_00 == (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pWVar5 = (World_Mushrooms_Effects_AMushroomEffect_Data_o *)(*pcVar2)();
    return pWVar5;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    key = (Il2CppObject *)
          func_0x00018044ede0(*(undefined8 *)
                               (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x70));
    System_ThrowHelper__ThrowKeyNotFoundException(key);
    return (World_Mushrooms_Effects_AMushroomEffect_Data_o *)0x0;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      return (World_Mushrooms_Effects_AMushroomEffect_Data_o *)
             pSVar1->m_Items[(int)uVar4].fields.value;
    }
    FUN_18044fdb0();
    pcVar2 = (code *)swi(3);
    pWVar5 = (World_Mushrooms_Effects_AMushroomEffect_Data_o *)(*pcVar2)();
    return pWVar5;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar5 = (World_Mushrooms_Effects_AMushroomEffect_Data_o *)(*pcVar2)();
  return pWVar5;
}


// RVA 0x605710


bool World_Mushrooms_MushroomManagerData__get_ShouldApplyVegetationMultiplierToDynamicXp
               (UnityEngine_Networking_UnityWebRequest_o *__this,MethodInfo *method)

{
  return this->_disposeDownloadHandlerOnDispose_k__BackingField;
}


// RVA 0x6056f0


bool World_Mushrooms_MushroomManagerData__get_ShouldApplyDiminishingReturnsToDynamicXp
               (UnityEngine_Networking_UnityWebRequest_o *__this,MethodInfo *method)

{
  return this->_disposeUploadHandlerOnDispose_k__BackingField;
}


// RVA 0x605700


bool World_Mushrooms_MushroomManagerData__get_ShouldApplyGlobalFoodMultiplierToDynamicXp
               (UnityEngine_Rendering_SupportedRenderingFeatures_o *__this,MethodInfo *method)

{
  return this->_overridesLightProbeSystem_k__BackingField;
}


// RVA 0x6056e0


int32_t World_Mushrooms_MushroomManagerData__get_NumNonRareOccurrencesToAdd
                  (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *__this,
                  MethodInfo *method)

{
  return this->_TimescaleMode_k__BackingField;
}


// RVA 0x605630


void World_Mushrooms_MushroomManagerData___ctor
               (World_Mushrooms_MushroomManagerData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_num0EffectMushrooms.fields = (UnityEngine_Vector2Int_Fields)0x200000001;
  this->_num1EffectMushrooms.fields = (UnityEngine_Vector2Int_Fields)0x700000005;
  this->_num2EffectMushrooms.fields = (UnityEngine_Vector2Int_Fields)0x300000002;
  this->_delayBeforeEffectStarts.fields.x = 0.1;
  this->_delayBeforeEffectStarts.fields.y = 0.2;
  this->_mushroomStaticXpPerBite = 5;
  this->_mushroomDynamicXpPerBite = 0.1;
  this->_shouldApplyFoodMultiplierToDynamicXp = true;
  this->_shouldApplyVegetationMultiplierToDynamicXp = true;
  this->_shouldApplyDiminishingReturnsToDynamicXp = true;
  this->_shouldApplyGlobalFoodMultiplierToDynamicXp = true;
  this->_mushroomConsumptionTimePerBite = 0.8;
  this->_mushroomNumBitesRequired = 4;
  this->_maxNumOfRareNegativeEffects = 2;
  this->_maxNumOfRarePositivePlusNeutralEffects = 2;
  this->_numNonRareOccurrencesToAdd = 3;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


