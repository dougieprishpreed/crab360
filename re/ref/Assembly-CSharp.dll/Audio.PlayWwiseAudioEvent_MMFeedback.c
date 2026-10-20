// RVA 0x806a10


float Audio_PlayWwiseAudioEvent_MMFeedback__get_FeedbackDuration(MethodInfo *method)

{
  return 0.0;
}


// RVA 0x806870


void Audio_PlayWwiseAudioEvent_MMFeedback__CustomInitialization
               (MoreMountains_Feedbacks_MMFeedbackImageAlpha_o *__this,
               UnityEngine_GameObject_o *owner,MethodInfo *method)

{
  return;
}


// RVA 0x806880


void Audio_PlayWwiseAudioEvent_MMFeedback__CustomPlayFeedback
               (Audio_PlayWwiseAudioEvent_MMFeedback_o *__this,UnityEngine_Vector3_o *position,
               float feedbacksIntensity,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  if (this->super.Active != false) {
    if (*(int *)&(Audio_PlayWwiseAudioEvent_MMFeedback_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Audio_PlayWwiseAudioEvent_MMFeedback_TypeInfo);
    }
    if ((Audio_PlayWwiseAudioEvent_MMFeedback_TypeInfo->static_fields->FeedbackTypeAuthorized !=
         false) && (__this_00 = this->_startEvent, __this_00 != (AK_Wwise_Event_o *)0x0))
    {
      __this_01 = this->super.Owner;
      if (__this_01 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_01);
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
  }
  return;
}


// RVA 0x806920


void Audio_PlayWwiseAudioEvent_MMFeedback__CustomStopFeedback
               (Audio_PlayWwiseAudioEvent_MMFeedback_o *__this,UnityEngine_Vector3_o *position,
               float feedbacksIntensity,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  if (*(int *)&(Audio_PlayWwiseAudioEvent_MMFeedback_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Audio_PlayWwiseAudioEvent_MMFeedback_TypeInfo);
  }
  if ((Audio_PlayWwiseAudioEvent_MMFeedback_TypeInfo->static_fields->FeedbackTypeAuthorized != false
      ) && (__this_00 = this->_stopEvent, __this_00 != (AK_Wwise_Event_o *)0x0)) {
    __this_01 = this->super.Owner;
    if (__this_01 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_01);
    AK_Wwise_Event__Post(__this_00,gameObject);
  }
  return;
}


// RVA 0x806a00


void Audio_PlayWwiseAudioEvent_MMFeedback___ctor
               (MoreMountains_FeedbacksForThirdParty_MMF_NVPreset_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  MethodInfo *method_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->super.Active = true;
  this->super.Label = _Str_MMFeedback;
  func_0x00018044ee10(&this->super.Label,_Str_MMFeedback);
  this->super.Chance = 100.0;
  this->super.DisplayColor.fields.r = 0.0;
  this->super.DisplayColor.fields.g = 0.0;
  this->super.DisplayColor.fields.b = 0.0;
  this->super.DisplayColor.fields.a = 1.0;
  this->super.RandomMultiplier.fields.x = 0.8;
  this->super.RandomMultiplier.fields.y = 1.0;
  this->super.RandomDurationMultiplier.fields.x = 0.5;
  this->super.RandomDurationMultiplier.fields.y = 2.0;
  this->super.RangeDistance = 5.0;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,1.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,0.0);
      if (1 < (uint)keys->max_length) {
        fVar2 = UStack_48.m_InWeight;
        fVar3 = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar4 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = fVar2;
        keys->m_Items[1].fields.m_OutWeight = fVar3;
        UStack_28._0_8_ = uVar4;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        method_00 = (MethodInfo *)0x0;
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->super.RangeFalloff = __this_00;
        func_0x00018044ee10(&this->super.RangeFalloff,__this_00);
        this->super.RemapRangeFalloff.fields.x = 0.0;
        this->super.RemapRangeFalloff.fields.y = 1.0;
        this->super._lastPlayTimestamp = -1.0;
        this->super._requiredTarget = _Str_;
        func_0x00018044ee10(&this->super._requiredTarget,_Str_);
        this->super._randomDurationMultiplier = 1.0;
        this->super._requiredTargetTextCached = _Str__;
        func_0x00018044ee10(&this->super._requiredTargetTextCached);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
                   (System_Type_o *)0x0,method_00);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8069c0


void Audio_PlayWwiseAudioEvent_MMFeedback___cctor(MethodInfo *method)

{
  Audio_PlayWwiseAudioEvent_MMFeedback_TypeInfo->static_fields->FeedbackTypeAuthorized = true;
  return;
}


