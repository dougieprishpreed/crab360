// RVA 0x6d5fc0


bool Twitch_FunFacts_FactGenerators_Genetics_Genetics_ChosenSpecificNumTimes_FunFactGenerator__MeetsCriteria
               (Twitch_FunFacts_FactGenerators_Genetics_Genetics_ChosenSpecificNumTimes_FunFactGenerator_o
                *__this,int32_t genetic,Unlockables_Genetics_GeneticUnlockableInfoEntry_o *data,
               int32_t *value,MethodInfo *method)

{
  System_Nullable_EGenetic__Fields SVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  uint32_t uVar4;
  SaveSystem_SaveManager_o *pSVar5;
  
  SVar1 = this->super._lastChosenGenetic.fields;
  if ((SVar1.hasValue & SVar1.value == genetic) == 0) {
    pSVar5 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
       (__this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField,
       __this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
      uVar4 = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                        (__this_00,genetic);
      *value = uVar4;
      return 0 < (int)uVar4;
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  *value = 0;
  return false;
}


// RVA 0x6d5ed0


bool Twitch_FunFacts_FactGenerators_Genetics_Genetics_ChosenSpecificNumTimes_FunFactGenerator__DoTryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Genetics_Genetics_ChosenSpecificNumTimes_FunFactGenerator_o
                *__this,int32_t chosenGenetic,int32_t numTimes,
               Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  System_String_o *itemLocKey;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *pTVar5;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1d8))(plVar1,chosenGenetic,*(undefined8 *)(*plVar1 + 0x1e0));
    if (lVar4 != 0) {
      itemLocKey = LocalizedStringExt__GetLocKeyId
                             (*(UnityEngine_Localization_LocalizedString_o **)(lVar4 + 0x10));
      pTVar5 = Twitch_FunFacts_AFunFactGenerator__GenerateNumTimesChosenFunFact
                         ((Twitch_FunFacts_AFunFactGenerator_o *)__this,
                          _Str_TXT_FUNFACT_GENETICS_TITLE,10,itemLocKey,numTimes);
      *funFactDataBlob = pTVar5;
      func_0x00018044ee10(funFactDataBlob,pTVar5);
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6d6070


void Twitch_FunFacts_FactGenerators_Genetics_Genetics_ChosenSpecificNumTimes_FunFactGenerator___ctor
               (Twitch_FunFacts_FactGenerators_Genetics_Genetics_NeverTriedSpecific_FunFactGenerator_o
                *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EGenetic__int>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<EGenetic__int>>__ctor__);
  this->super.super._weightedData = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


