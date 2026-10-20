// RVA 0x7c82e0


void GameSettings_Settings___cctor(MethodInfo *method)

{
  Helpers_Events_Event_uint__o *pHVar1;
  Helpers_Events_Event_bool__o *pHVar2;
  Helpers_Events_Event_float__o *__this;
  bool bVar3;
  int32_t iVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  float fVar6;
  
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EShimmerAndHallucinogenicIntensity>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<EShimmerAndHallucinogenicIntensity>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnShimmerAndHallucinogenicIntensityChanged =
       (Helpers_Events_Event_EShimmerAndHallucinogenicIntensity__o *)pHVar5;
  func_0x00018044ee10(GameSettings_Settings_TypeInfo->static_fields,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<bool>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnScreenshakeChanged =
       (Helpers_Events_Event_bool__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->OnScreenshakeChanged,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<bool>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnShowFullEvolutionRevealsChanged =
       (Helpers_Events_Event_bool__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->
                       OnShowFullEvolutionRevealsChanged,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<FullScreenMode>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<FullScreenMode>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnWindowSizeOrFullScreenModeChanged =
       (Helpers_Events_Event_FullScreenMode__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->
                       OnWindowSizeOrFullScreenModeChanged,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EPopupTextLevel>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<EPopupTextLevel>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnPopupTextLevelChanged =
       (Helpers_Events_Event_EPopupTextLevel__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->OnPopupTextLevelChanged,pHVar5
                     );
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<bool>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnPreventCursornisationChanged =
       (Helpers_Events_Event_bool__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->OnPreventCursornisationChanged
                      ,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<bool>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnFlashingFeedbackChanged =
       (Helpers_Events_Event_bool__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->OnFlashingFeedbackChanged,
                      pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<float>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnAdditionalNightBrightnessChanged =
       (Helpers_Events_Event_float__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->
                       OnAdditionalNightBrightnessChanged,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EControlMode>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<EControlMode>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnEvolutionTwitchControlModeChanged =
       (Helpers_Events_Event_EControlMode__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->
                       OnEvolutionTwitchControlModeChanged,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EControlMode>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<EControlMode>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnSpecialisationsTwitchControlModeChanged =
       (Helpers_Events_Event_EControlMode__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->
                       OnSpecialisationsTwitchControlModeChanged,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EControlMode>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<EControlMode>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnPOIsTwitchControlModeChanged =
       (Helpers_Events_Event_EControlMode__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->OnPOIsTwitchControlModeChanged
                      ,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<int>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<int>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnPollDurationChanged =
       (Helpers_Events_Event_int__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->OnPollDurationChanged,pHVar5);
  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar5,_Method_Helpers_Events_Event<bool>__ctor__);
  GameSettings_Settings_TypeInfo->static_fields->OnNamedViewersChanged =
       (Helpers_Events_Event_bool__o *)pHVar5;
  func_0x00018044ee10(&GameSettings_Settings_TypeInfo->static_fields->OnNamedViewersChanged,pHVar5);
  iVar4 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsShimmerAndHallucinogenicIntensity,2,true,
                     _Method_BetterPrefs_GetEnum<EShimmerAndHallucinogenicIntensity>__);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity = iVar4;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsShimmerAndHallucinogenicIntensity,iVar4,true,
             _Method_BetterPrefs_SetEnum<EShimmerAndHallucinogenicIntensity>__);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnShimmerAndHallucinogenicIntensityChanged
  ;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->
                      __shimmerAndHallucinogenicIntensity,
               _Method_Helpers_Events_Event<EShimmerAndHallucinogenicIntensity>_Invoke__);
  }
  bVar3 = BetterPrefs__GetBool(_Str_EIC_PrefsScreenshake,true,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__screenshake = bVar3;
  BetterPrefs__SetBool(_Str_EIC_PrefsScreenshake,bVar3,true);
  pHVar2 = GameSettings_Settings_TypeInfo->static_fields->OnScreenshakeChanged;
  if (pHVar2 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<bool>__Invoke
              (pHVar2,GameSettings_Settings_TypeInfo->static_fields->__screenshake,
               _Method_Helpers_Events_Event<bool>_Invoke__);
  }
  bVar3 = BetterPrefs__GetBool(_Str_EIC_PrefsShowFullEvolutionReveals,true,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals = bVar3;
  BetterPrefs__SetBool(_Str_EIC_PrefsShowFullEvolutionReveals,bVar3,true);
  pHVar2 = GameSettings_Settings_TypeInfo->static_fields->OnShowFullEvolutionRevealsChanged;
  if (pHVar2 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<bool>__Invoke
              (pHVar2,GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals,
               _Method_Helpers_Events_Event<bool>_Invoke__);
  }
  iVar4 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsPopupTextLevel,3,true,
                     _Method_BetterPrefs_GetEnum<EPopupTextLevel>__);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel = iVar4;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsPopupTextLevel,iVar4,true,_Method_BetterPrefs_SetEnum<EPopupTextLevel>__)
  ;
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnPopupTextLevelChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel,
               _Method_Helpers_Events_Event<EPopupTextLevel>_Invoke__);
  }
  bVar3 = BetterPrefs__GetBool(_Str_EIC_PrefsPreventCursornisation,true,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation = bVar3;
  BetterPrefs__SetBool(_Str_EIC_PrefsPreventCursornisation,bVar3,true);
  pHVar2 = GameSettings_Settings_TypeInfo->static_fields->OnPreventCursornisationChanged;
  if (pHVar2 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<bool>__Invoke
              (pHVar2,GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation,
               _Method_Helpers_Events_Event<bool>_Invoke__);
  }
  bVar3 = BetterPrefs__GetBool(_Str_EIC_PrefsFlashingFeedback,true,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback = bVar3;
  bVar3 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  BetterPrefs__SetBool(_Str_EIC_PrefsFlashingFeedback,bVar3,true);
  bVar3 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
  }
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->FeedbackTypeAuthorized =
       bVar3;
  pHVar2 = GameSettings_Settings_TypeInfo->static_fields->OnFlashingFeedbackChanged;
  if (pHVar2 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<bool>__Invoke
              (pHVar2,GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback,
               _Method_Helpers_Events_Event<bool>_Invoke__);
  }
  fVar6 = BetterPrefs__GetFloat(_Str_EIC_PrefsAdditionalNightBrightness,0.0,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness = fVar6;
  fVar6 = GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness;
  BetterPrefs__SetFloat(_Str_EIC_PrefsAdditionalNightBrightness,fVar6,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnAdditionalNightBrightnessChanged;
  if (__this != (Helpers_Events_Event_float__o *)0x0) {
    Helpers_Events_Event<float>__Invoke
              (__this,GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness,
               _Method_Helpers_Events_Event<float>_Invoke__);
  }
  iVar4 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsTwitch_ControlMode_Evolutions,1,true,
                     _Method_BetterPrefs_GetEnum<EControlMode>__);
  GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode = iVar4;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_Evolutions,iVar4,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnEvolutionTwitchControlModeChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode,
               _Method_Helpers_Events_Event<EControlMode>_Invoke__);
  }
  iVar4 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsTwitch_ControlMode_Specialisations,1,true,
                     _Method_BetterPrefs_GetEnum<EControlMode>__);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode = iVar4;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_Specialisations,iVar4,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnSpecialisationsTwitchControlModeChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->
                      __specialisationsTwitchControlMode,
               _Method_Helpers_Events_Event<EControlMode>_Invoke__);
  }
  iVar4 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsTwitch_ControlMode_POIs,1,true,
                     _Method_BetterPrefs_GetEnum<EControlMode>__);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode = iVar4;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_POIs,iVar4,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnPOIsTwitchControlModeChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode,
               _Method_Helpers_Events_Event<EControlMode>_Invoke__);
  }
  iVar4 = BetterPrefs__GetInt(_Str_EIC_PrefsTwitch_PollDuration,0x14,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__pollDuration = iVar4;
  BetterPrefs__SetInt(_Str_EIC_PrefsTwitch_PollDuration,iVar4,true);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnPollDurationChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->__pollDuration,
               _Method_Helpers_Events_Event<int>_Invoke__);
  }
  bVar3 = BetterPrefs__GetBool(_Str_EIC_PrefsTwitch_NamedViewers,true,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled = bVar3;
  BetterPrefs__SetBool(_Str_EIC_PrefsTwitch_NamedViewers,bVar3,true);
  pHVar2 = GameSettings_Settings_TypeInfo->static_fields->OnNamedViewersChanged;
  if (pHVar2 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (pHVar2->fields)._arg0 = GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)pHVar2);
    (pHVar2->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x7c7020


void GameSettings_Settings__DoRefreshFullscreenMode(int32_t mode,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this;
  int32_t width;
  int32_t height;
  UnityEngine_Resolution_o *pUVar1;
  undefined1 auStack_28 [32];
  
  auStack_28._0_4_ = 0;
  auStack_28._4_4_ = 0.0;
  auStack_28._8_4_ = 0.0;
  auStack_28._12_4_ = 0.0;
  pUVar1 = UnityEngine_Screen__get_currentResolution
                     ((UnityEngine_Resolution_o *)(auStack_28 + 0x10));
  auStack_28._0_4_ = (pUVar1->fields).m_Width;
  auStack_28._4_4_ = (pUVar1->fields).m_Height;
  auStack_28._8_8_ = (pUVar1->fields).m_RefreshRate.fields;
  width = UnityEngine_UIElements_BackgroundSize__get_sizeType
                    ((UnityEngine_Touch_o *)auStack_28);
  height = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                     ((UnityEngine_U2D_SpriteShapeSegment_o *)auStack_28);
  UnityEngine_Screen__SetResolution(width,height,mode);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  __this = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnWindowSizeOrFullScreenModeChanged;
  if (__this != (Helpers_Events_Event_uint__o *)0x0) {
    Helpers_Events_Event<int>__Invoke
              (__this,mode,_Method_Helpers_Events_Event<FullScreenMode>_Invoke__);
  }
  return;
}


// RVA 0x7c8260


void GameSettings_Settings__SaveCurrentWindowDimensions(MethodInfo *method)

{
  Helpers_Events_Event_FullScreenMode__o *__this;
  int32_t iVar1;
  
  iVar1 = UnityEngine_Screen__get_fullScreenMode();
  __this = GameSettings_Settings_TypeInfo->static_fields->OnWindowSizeOrFullScreenModeChanged;
  if (__this != (Helpers_Events_Event_FullScreenMode__o *)0x0) {
    this->_arg0 = iVar1;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = 0;
    return;
  }
  return;
}


// RVA 0x7c70f0


Newtonsoft_Json_Linq_JObject_o *
GameSettings_Settings__GenerateSettingsForBugReport(MethodInfo *method)

{
  code *pcVar1;
  int32_t number;
  System_String_o *pSVar2;
  Newtonsoft_Json_Linq_JObject_o *pNVar3;
  Newtonsoft_Json_Linq_JToken_o *pNVar4;
  undefined1 auStackX_10 [24];
  System_Enum_o SStack_a0;
  int32_t iStack_90;
  System_Enum_o SStack_88;
  int32_t iStack_78;
  System_Enum_o SStack_70;
  int32_t iStack_60;
  System_Enum_o SStack_58;
  int32_t iStack_48;
  System_Enum_o SStack_40;
  int32_t iStack_30;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  auStackX_10[0] = 0;
  iStack_90 = UnityEngine_Application__get_systemLanguage();
  SStack_a0.klass = (System_Enum_c *)UnityEngine_SystemLanguage_TypeInfo;
  SStack_a0.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_a0);
  pNVar3 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar3);
  pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
  if (pNVar3 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_SystemLanguage,pNVar4);
    iStack_78 = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
    SStack_88.klass = (System_Enum_c *)ODD_Localization_ESupportedLocales_TypeInfo;
    SStack_88.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&SStack_88);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_CurrentLocale,pNVar4);
    iStack_60 = General_FpsManager_TypeInfo->static_fields->__fps;
    SStack_70.klass = (System_Enum_c *)General_EFps_TypeInfo;
    SStack_70.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&SStack_70);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_FPS,pNVar4);
    if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(General_FpsManager_TypeInfo);
    }
    auStackX_10[0] = General_FpsManager_TypeInfo->static_fields->__vsync;
    if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_VSync,pNVar4);
    iStack_48 = GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
    SStack_58.klass = (System_Enum_c *)GameSettings_EShimmerAndHallucinogenicIntensity_TypeInfo;
    SStack_58.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&SStack_58);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add
              (pNVar3,_Str_ShimmerAndHallucinogenicIntensity,pNVar4);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    auStackX_10[0] = GameSettings_Settings_TypeInfo->static_fields->__screenshake;
    pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_Screenshake,pNVar4);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    auStackX_10[0] = GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals;
    pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_ShowFullEvolutionReveals,pNVar4)
    ;
    iStack_30 = UnityEngine_Screen__get_fullScreenMode();
    SStack_40.klass = (System_Enum_c *)UnityEngine_FullScreenMode_TypeInfo;
    SStack_40.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&SStack_40);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_FullScreenMode,pNVar4);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iStack_18 = GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel;
    SStack_28.klass = (System_Enum_c *)GameSettings_EPopupTextLevel_TypeInfo;
    SStack_28.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&SStack_28);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_PopupTextLevel,pNVar4);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    auStackX_10[0] = GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation;
    pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_PreventCursornisation,pNVar4);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    auStackX_10[0] = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
    pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_FlashingFeedback,pNVar4);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    number = FUN_1805db360(GameSettings_Settings_TypeInfo->static_fields->
                           __additionalNightBrightness * 100.0);
    pSVar2 = StringExtensions__ToStringFast(number);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add
              (pNVar3,_Str_AdditionalNightBrightness,pNVar4);
    return pNVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pNVar3 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar1)();
  return pNVar3;
}


// RVA 0x7c9080


bool GameSettings_Settings__get_HasSetInitialState(MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_SaveManager_o *pSVar4;
  
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    return (pSVar1->fields).CanCollectTelemetry.fields.hasValue;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7c92e0


bool GameSettings_Settings__get_SendingTelemetry(MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_SaveManager_o *pSVar4;
  
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields).CanCollectTelemetry.fields.hasValue != false) {
      return (pSVar1->fields).CanCollectTelemetry.fields.value;
    }
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7c9eb0


void GameSettings_Settings__set_SendingTelemetry(bool value,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  SaveSystem_SaveManager_o *pSVar4;
  undefined8 uVar5;
  System_Nullable_bool__Fields aSStackX_18 [8];
  
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if (pSVar4 != (SaveSystem_SaveManager_o *)0x0) {
    pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField;
    aSStackX_18[0].hasValue = false;
    aSStackX_18[0].value = false;
    System_Nullable<bool>___ctor
              ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_18,0),value,
               _Method_System_Nullable<bool>__ctor__);
    if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      (pSVar1->fields).CanCollectTelemetry.fields = aSStackX_18[0];
      BetterPrefs__SetBool(_Str_EIC_PrefsAnalytics_DataCollection,value,true);
      if (value) {
        EIC_Analytics_UgsAnalytics__GiveConsent();
        uVar5 = _Str_Consent_has_been_restored__The_SDK_is_collecting_data_;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          uVar5 = _Str_Consent_has_been_restored__The_SDK_is_collecting_data_;
        }
      }
      else {
        EIC_Analytics_UgsAnalytics__OptOut();
        uVar5 = _Str_Consent_has_been_revoked__The_SDK_is_not_collecting_data_;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          uVar5 = _Str_Consent_has_been_revoked__The_SDK_is_not_collecting_data_;
        }
      }
      pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar2 == (UnityEngine_ILogger_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,3,uVar5);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c9340


int32_t GameSettings_Settings__get_ShimmerAndHallucinogenicIntensity(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
}


// RVA 0x7ca030


void GameSettings_Settings__set_ShimmerAndHallucinogenicIntensity(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_EShimmerAndHallucinogenicIntensity__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity = value;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsShimmerAndHallucinogenicIntensity,value,true,
             _Method_BetterPrefs_SetEnum<EShimmerAndHallucinogenicIntensity>__);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnShimmerAndHallucinogenicIntensityChanged
  ;
  if (__this != (Helpers_Events_Event_EShimmerAndHallucinogenicIntensity__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = 0;
    return;
  }
  return;
}


// RVA 0x7c9290


bool GameSettings_Settings__get_Screenshake(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__screenshake;
}


// RVA 0x7c9dc0


void GameSettings_Settings__set_Screenshake(bool value,MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__screenshake = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsScreenshake,value,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnScreenshakeChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__screenshake;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


// RVA 0x7c9390


bool GameSettings_Settings__get_ShowFullEvolutionReveals(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals;
}


// RVA 0x7ca130


void GameSettings_Settings__set_ShowFullEvolutionReveals(bool value,MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsShowFullEvolutionReveals,value,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnShowFullEvolutionRevealsChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


// RVA 0x7c9070


int32_t GameSettings_Settings__get_FullScreenMode(MethodInfo *method)

{
  int32_t iVar1;
  
  if (_DAT_184bf1cd0 == (code *)0x0) {
    _DAT_184bf1cd0 = (code *)FUN_18044fe30(&UNK_183ac3ac0);
  }
                                          iVar1 = (*_DAT_184bf1cd0)();
  return iVar1;
}


// RVA 0x7c97b0


void GameSettings_Settings__set_FullScreenMode(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this;
  bool bVar1;
  int32_t width;
  int32_t height;
  UnityEngine_Resolution_o *pUVar2;
  undefined1 auStack_28 [32];
  
  bVar1 = PlatformUtils__get_IsRunningOnSteamdeck();
  if (!bVar1) {
    auStack_28._0_4_ = 0;
    auStack_28._4_4_ = 0.0;
    auStack_28._8_4_ = 0.0;
    auStack_28._12_4_ = 0.0;
    pUVar2 = UnityEngine_Screen__get_currentResolution
                       ((UnityEngine_Resolution_o *)(auStack_28 + 0x10));
    auStack_28._0_4_ = (pUVar2->fields).m_Width;
    auStack_28._4_4_ = (pUVar2->fields).m_Height;
    auStack_28._8_8_ = (pUVar2->fields).m_RefreshRate.fields;
    width = UnityEngine_UIElements_BackgroundSize__get_sizeType
                      ((UnityEngine_Touch_o *)auStack_28);
    height = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                       ((UnityEngine_U2D_SpriteShapeSegment_o *)auStack_28);
    UnityEngine_Screen__SetResolution(width,height,value);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    __this = (Helpers_Events_Event_uint__o *)
             GameSettings_Settings_TypeInfo->static_fields->OnWindowSizeOrFullScreenModeChanged;
    if (__this != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this,value,_Method_Helpers_Events_Event<FullScreenMode>_Invoke__);
    }
  }
  return;
}


// RVA 0x7c91f0


int32_t GameSettings_Settings__get_PopupTextLevel(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel;
}


// RVA 0x7c9bd0


void GameSettings_Settings__set_PopupTextLevel(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_EPopupTextLevel__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel = value;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsPopupTextLevel,value,true,_Method_BetterPrefs_SetEnum<EPopupTextLevel>__)
  ;
  __this = GameSettings_Settings_TypeInfo->static_fields->OnPopupTextLevelChanged;
  if (__this != (Helpers_Events_Event_EPopupTextLevel__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = 0;
    return;
  }
  return;
}


// RVA 0x7c9240


bool GameSettings_Settings__get_PreventCursornisation(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation;
}


// RVA 0x7c9cd0


void GameSettings_Settings__set_PreventCursornisation(bool value,MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsPreventCursornisation,value,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnPreventCursornisationChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__preventCursornisation;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


// RVA 0x7c9020


bool GameSettings_Settings__get_FlashingFeedback(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
}


// RVA 0x7c9660


void GameSettings_Settings__set_FlashingFeedback(bool value,MethodInfo *method)

{
  bool bVar1;
  Helpers_Events_Event_bool__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback = value;
  bVar1 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  BetterPrefs__SetBool(_Str_EIC_PrefsFlashingFeedback,bVar1,true);
  bVar1 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
  if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
  }
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->FeedbackTypeAuthorized =
       bVar1;
  __this = GameSettings_Settings_TypeInfo->static_fields->OnFlashingFeedbackChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__flashingFeedback;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


// RVA 0x7c8f70


float GameSettings_Settings__get_AdditionalNightBrightness(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness;
}


// RVA 0x7c9440


void GameSettings_Settings__set_AdditionalNightBrightness(float value,MethodInfo *method)

{
  float value_00;
  Helpers_Events_Event_float__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness = value;
  value_00 = GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness;
  BetterPrefs__SetFloat(_Str_EIC_PrefsAdditionalNightBrightness,value_00,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnAdditionalNightBrightnessChanged;
  if (__this != (Helpers_Events_Event_float__o *)0x0) {
    Helpers_Events_Event<float>__Invoke
              (__this,GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness,
               _Method_Helpers_Events_Event<float>_Invoke__);
  }
  return;
}


// RVA 0x7c7c90


void GameSettings_Settings__InitTwitchSettings(MethodInfo *method)

{
  Helpers_Events_Event_uint__o *pHVar1;
  Helpers_Events_Event_bool__o *__this;
  bool value;
  int32_t iVar2;
  
  iVar2 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsTwitch_ControlMode_Evolutions,1,true,
                     _Method_BetterPrefs_GetEnum<EControlMode>__);
  GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode = iVar2;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_Evolutions,iVar2,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnEvolutionTwitchControlModeChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode,
               _Method_Helpers_Events_Event<EControlMode>_Invoke__);
  }
  iVar2 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsTwitch_ControlMode_Specialisations,1,true,
                     _Method_BetterPrefs_GetEnum<EControlMode>__);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode = iVar2;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_Specialisations,iVar2,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnSpecialisationsTwitchControlModeChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->
                      __specialisationsTwitchControlMode,
               _Method_Helpers_Events_Event<EControlMode>_Invoke__);
  }
  iVar2 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsTwitch_ControlMode_POIs,1,true,
                     _Method_BetterPrefs_GetEnum<EControlMode>__);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode = iVar2;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_POIs,iVar2,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnPOIsTwitchControlModeChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode,
               _Method_Helpers_Events_Event<EControlMode>_Invoke__);
  }
  iVar2 = BetterPrefs__GetInt(_Str_EIC_PrefsTwitch_PollDuration,0x14,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__pollDuration = iVar2;
  BetterPrefs__SetInt(_Str_EIC_PrefsTwitch_PollDuration,iVar2,true);
  pHVar1 = (Helpers_Events_Event_uint__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnPollDurationChanged;
  if (pHVar1 != (Helpers_Events_Event_uint__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    Helpers_Events_Event<int>__Invoke
              (pHVar1,GameSettings_Settings_TypeInfo->static_fields->__pollDuration,
               _Method_Helpers_Events_Event<int>_Invoke__);
  }
  value = BetterPrefs__GetBool(_Str_EIC_PrefsTwitch_NamedViewers,true,true);
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsTwitch_NamedViewers,value,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnNamedViewersChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


// RVA 0x7c78e0


Newtonsoft_Json_Linq_JToken_o *
GameSettings_Settings__GenerateTwitchSettingsForBugReport(MethodInfo *method)

{
  code *pcVar1;
  Newtonsoft_Json_Linq_JObject_o *__this;
  System_String_o *pSVar2;
  Newtonsoft_Json_Linq_JToken_o *pNVar3;
  undefined1 auStackX_10 [8];
  int32_t aiStackX_18 [4];
  System_Enum_o SStack_58;
  int32_t iStack_48;
  System_Enum_o SStack_40;
  int32_t iStack_30;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  aiStackX_18[0] = 0;
  auStackX_10[0] = 0;
  __this = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(__this);
  iStack_48 = GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
  SStack_58.klass = (System_Enum_c *)Twitch_EControlMode_TypeInfo;
  SStack_58.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_58);
  pNVar3 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
  if (__this != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    Newtonsoft_Json_Linq_JObject__Add
              (__this,_Str_EvolutionsTwitchControlMode,pNVar3);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iStack_30 = GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
    SStack_40.klass = (System_Enum_c *)Twitch_EControlMode_TypeInfo;
    SStack_40.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&SStack_40);
    pNVar3 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add
              (__this,_Str_SpecialisationsTwitchControlMode,pNVar3);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iStack_18 = GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
    SStack_28.klass = (System_Enum_c *)Twitch_EControlMode_TypeInfo;
    SStack_28.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&SStack_28);
    pNVar3 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(__this,_Str_POIsTwitchControlMode,pNVar3);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    aiStackX_18[0] = GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
    pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
    pNVar3 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(__this,_Str_PollDuration,pNVar3);
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    auStackX_10[0] = GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled;
    if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
    pNVar3 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar2);
    Newtonsoft_Json_Linq_JObject__Add(__this,_Str_IsNamedViewersEnabled,pNVar3);
    return (Newtonsoft_Json_Linq_JToken_o *)__this;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pNVar3 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar1)();
  return pNVar3;
}


// RVA 0x7c8fc0


int32_t GameSettings_Settings__get_EvolutionsTwitchControlMode(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
}


// RVA 0x7c9550


void GameSettings_Settings__set_EvolutionsTwitchControlMode(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_EControlMode__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode = value;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_Evolutions,value,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnEvolutionTwitchControlModeChanged;
  if (__this != (Helpers_Events_Event_EControlMode__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = 0;
    return;
  }
  return;
}


// RVA 0x7c93e0


int32_t GameSettings_Settings__get_SpecialisationsTwitchControlMode(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
}


// RVA 0x7ca220


void GameSettings_Settings__set_SpecialisationsTwitchControlMode(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_EControlMode__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode = value;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_Specialisations,value,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnSpecialisationsTwitchControlModeChanged;
  if (__this != (Helpers_Events_Event_EControlMode__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = 0;
    return;
  }
  return;
}


// RVA 0x7c9130


int32_t GameSettings_Settings__get_POIsTwitchControlMode(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
}


// RVA 0x7c99c0


void GameSettings_Settings__set_POIsTwitchControlMode(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_EControlMode__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode = value;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsTwitch_ControlMode_POIs,value,true,
             _Method_BetterPrefs_SetEnum<EControlMode>__);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnPOIsTwitchControlModeChanged;
  if (__this != (Helpers_Events_Event_EControlMode__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = 0;
    return;
  }
  return;
}


// RVA 0x7c9190


int32_t GameSettings_Settings__get_PollDuration(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
}


// RVA 0x7c9ad0


void GameSettings_Settings__set_PollDuration(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_int__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__pollDuration = value;
  BetterPrefs__SetInt(_Str_EIC_PrefsTwitch_PollDuration,value,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnPollDurationChanged;
  if (__this != (Helpers_Events_Event_int__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = 0;
    return;
  }
  return;
}


// RVA 0x7c90d0


bool GameSettings_Settings__get_IsNamedViewersEnabled(MethodInfo *method)

{
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  return GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled;
}


// RVA 0x7c98c0


void GameSettings_Settings__set_IsNamedViewersEnabled(bool value,MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsTwitch_NamedViewers,value,true);
  __this = GameSettings_Settings_TypeInfo->static_fields->OnNamedViewersChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    this->_arg0 = GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


