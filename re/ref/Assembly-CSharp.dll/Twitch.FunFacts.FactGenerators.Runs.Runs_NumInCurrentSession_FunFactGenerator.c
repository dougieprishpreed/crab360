// RVA 0x6dedc0


bool Twitch_FunFacts_FactGenerators_Runs_Runs_NumInCurrentSession_FunFactGenerator__TryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Runs_Runs_NumInCurrentSession_FunFactGenerator_o
                *__this,Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,
               MethodInfo *method)

{
  int32_t number;
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *__this_00;
  System_String_o *pSVar4;
  Twitch_LocalizationSupport_LocalisedVariableData_o *pTVar5;
  
  number = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
  if (1 < number) {
    __this_00 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
                func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
    Twitch_LocalizationSupport_LocalizedDataBlob___ctor
              (__this_00,_Str_TXT_FUNFACT_NUM_RUNS_TITLE,
               _Str_TXT_FUNFACT_NUM_RUNS_SESSION_DESCRIPTION,0x11,0x11);
    *funFactDataBlob = __this_00;
    func_0x00018044ee10(funFactDataBlob);
    if (*funFactDataBlob != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0) {
      pSVar1 = ((*funFactDataBlob)->fields).SubtitleVariables;
      pSVar4 = Twitch_FunFacts_AFunFactGenerator__get_StreamerName
                         ((Twitch_FunFacts_AFunFactGenerator_o *)__this);
      Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                (_Str_StreamerName,pSVar4);
      if (pSVar1 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
        FUN_1800036f0(pSVar1);
        if (*funFactDataBlob != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0) {
          pSVar1 = ((*funFactDataBlob)->fields).SubtitleVariables;
          pSVar4 = StringExtensions__ToStringFast(number);
          pTVar5 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                             (_Str_NumTimes,pSVar4);
          if (pSVar1 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
            FUN_1800036f0(pSVar1,pTVar5,
                          _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__);
            return true;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  *funFactDataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
  func_0x00018044ee10(funFactDataBlob,0);
  return false;
}


