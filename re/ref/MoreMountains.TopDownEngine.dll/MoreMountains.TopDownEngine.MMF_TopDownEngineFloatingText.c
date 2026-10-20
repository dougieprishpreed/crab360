// RVA 0x2102b30


void MoreMountains_TopDownEngine_MMF_TopDownEngineFloatingText__CustomPlayFeedback
               (MoreMountains_TopDownEngine_MMF_TopDownEngineFloatingText_o *__this,
               UnityEngine_Vector3_o *position,float attenuation,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *pMVar2;
  MoreMountains_Feedbacks_MMF_Player_o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_String_o *pSVar5;
  undefined8 *puVar6;
  float *pfVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  MoreMountains_Feedbacks_MMChannelData_o *channelData;
  undefined8 uVar9;
  Il2CppObject *arg0;
  System_NotImplementedException_o *__this_02;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int aiStack_48 [4];
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  if (this->super.super.Active != false) {
    if (this->ValueToShowType == 2) {
      pMVar2 = this->FloatingTextInfo;
      if (pMVar2 == (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)
      goto DAT_182102ebd;
      pSVar5 = (pMVar2->fields)._Text_k__BackingField;
    }
    else {
      pSVar5 = (System_String_o *)0x0;
      pMVar1 = this->TargetHealth;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        aiStack_48[0] = this->ValueToShowType;
        if (aiStack_48[0] == 0) {
          pMVar1 = this->TargetHealth;
          if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_182102ebd;
          uVar10 = (*(pMVar1->klass->vtable)._5_get_LastDamage.methodPtr)
                             (pMVar1,(pMVar1->klass->vtable)._5_get_LastDamage.method);
        }
        else {
          if (aiStack_48[0] != 1) {
            uVar9 = func_0x00018044faf0(&
                                        MoreMountains_TopDownEngine_MMF_TopDownEngineFloatingText_EValueType_TypeInfo
                                       );
            arg0 = (Il2CppObject *)func_0x00018044ede0(uVar9,aiStack_48);
            pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_The_value__0__is_not_implemented_);
            pSVar5 = System_String__Format(pSVar5,arg0);
            uVar9 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
            __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar9);
            System_NotImplementedException___ctor(__this_02,pSVar5);
            uVar9 = func_0x00018044faf0(&
                                        Method_MoreMountains_TopDownEngine_MMF_TopDownEngineFloatingText_CustomPlayFeedback__
                                       );
            FUN_18044fd80(__this_02,uVar9);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          pMVar1 = this->TargetHealth;
          if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_182102ebd;
          uVar10 = (*(pMVar1->klass->vtable)._4_get_LastHealed.methodPtr)
                             (pMVar1,(pMVar1->klass->vtable)._4_get_LastHealed.method);
        }
        fVar11 = (float)(*(__this->klass->vtable)._93_ApplyRounding.methodPtr)(__this,uVar10);
        pSVar5 = System_Single__ToString(fVar11,this->Formatting);
        this->super.Value = pSVar5;
        func_0x00018044ee10(&this->super.Value);
        if (this->DamageDirectionImpactsTextDirection != false) {
          pMVar1 = this->TargetHealth;
          if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_182102ebd;
          puVar6 = (undefined8 *)
                   (*(pMVar1->klass->vtable)._7_get_LastDamageDirection.methodPtr)(aUStack_28);
          UStack_38._0_8_ = *puVar6;
          UStack_38.z = *(float *)(puVar6 + 1);
          pfVar7 = (float *)FUN_18063e580(aUStack_28);
          fVar11 = this->DamageDirectionMultiplier;
          fVar13 = pfVar7[1];
          fVar12 = pfVar7[2];
          this->super.Direction.fields.x = fVar11 * *pfVar7;
          this->super.Direction.fields.y = fVar11 * fVar13;
          this->super.Direction.fields.z = fVar11 * fVar12;
        }
      }
    }
    fVar11 = ABS(attenuation);
    if (ABS(attenuation) <= 1.0) {
      fVar11 = 1.0;
    }
    fVar12 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
    fVar13 = fVar11 * 1e-06;
    if (fVar11 * 1e-06 <= fVar12) {
      fVar13 = fVar12;
    }
    if (ABS(1.0 - attenuation) < fVar13) {
      attenuation = this->super.Intensity;
    }
    this->super.Intensity = attenuation;
    if (this->super.PositionMode == 1) {
      __this_00 = this->super.super.Owner;
      if (__this_00 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) goto DAT_182102ebd;
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
    }
    else {
      __this_01 = this->super.TargetTransform;
    }
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
DAT_182102ebd:
      /*NullRef*/ THROW();
      return;
    }
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_28,__this_01);
    fVar11 = (pUVar8->fields).z;
    fVar13 = (pUVar8->fields).y;
    this->super._playPosition.fields.x = (pUVar8->fields).x;
    this->super._playPosition.fields.y = fVar13;
    this->super._playPosition.fields.z = fVar11;
    channelData = (MoreMountains_Feedbacks_MMChannelData_o *)
                  (*(__this->klass->vtable)._47_get_ChannelData.methodPtr)
                            (__this,(__this->klass->vtable)._47_get_ChannelData.method);
    UStack_38.z = this->super.Direction.fields.z;
    UStack_38.x = this->super.Direction.fields.x;
    UStack_38.y = this->super.Direction.fields.y;
    aUStack_28[0].z = this->super._playPosition.fields.z;
    aUStack_28[0].x = this->super._playPosition.fields.x;
    aUStack_28[0].y = this->super._playPosition.fields.y;
    MoreMountains_Feedbacks_MMFloatingTextSpawnEvent__Trigger
              (channelData,(UnityEngine_Vector3_o *)aUStack_28,pSVar5,
               (UnityEngine_Vector3_o *)&UStack_38,this->super.Intensity,
               this->super.ForceLifetime,this->super.Lifetime,
               this->super.ForceColor,this->super.AnimateColorGradient,false);
  }
  return;
}


// RVA 0x2102f40


void MoreMountains_TopDownEngine_MMF_TopDownEngineFloatingText___ctor
               (MoreMountains_TopDownEngine_MMF_TopDownEngineFloatingText_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  MoreMountains_Feedbacks_MMF_FloatingText_Fields *pMVar4;
  float fVar5;
  undefined8 uVar6;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Gradient_o *__this_01;
  MethodInfo *method_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  undefined4 uStack_2c;
  UnityEngine_Keyframe_Fields UStack_28;
  
  if (cRam0000000184be749c == '\0') {
    UStack_48.m_OutWeight = -1.0593043e-37;
    uStack_2c = 1;
    il2cpp_init_metadata(&MoreMountains_Feedbacks_MMF_FloatingText_TypeInfo);
    UStack_48.m_OutWeight = -1.0593056e-37;
    uStack_2c = 1;
    il2cpp_init_metadata(&Str_);
    cRam0000000184be749c = '\x01';
  }
  this->Formatting = _Str_;
  UStack_48.m_OutWeight = -1.0593101e-37;
  uStack_2c = 1;
  func_0x00018044ee10(&this->Formatting,_Str_);
  this->DamageDirectionImpactsTextDirection = true;
  this->DamageDirectionMultiplier = 0.5;
  if (*(int *)&(MoreMountains_Feedbacks_MMF_FloatingText_TypeInfo->_2).field_0x1c == 0) {
    UStack_48.m_OutWeight = -1.0593144e-37;
    uStack_2c = 1;
    func_0x00018044fe60();
  }
  if (cRam0000000184be65b8 == '\0') {
    UStack_48.m_OutWeight = -8.9518903e-38;
    uStack_2c = 1;
    il2cpp_init_metadata(&UnityEngine_Gradient_TypeInfo,0);
    UStack_48.m_OutWeight = -8.951897e-38;
    uStack_2c = 1;
    il2cpp_init_metadata(&Str_100);
    cRam0000000184be65b8 = '\x01';
  }
  this->super.Intensity = 1.0;
  this->super.Value = _Str_100;
  UStack_48.m_OutWeight = -8.951925e-38;
  uStack_2c = 1;
  func_0x00018044ee10(&this->super.Value);
  UStack_48.m_OutWeight = -8.951932e-38;
  uStack_2c = 1;
  __this_01 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
  UStack_48.m_OutWeight = -8.951939e-38;
  uStack_2c = 1;
  UnityEngine_Gradient___ctor(__this_01);
  this->super.AnimateColorGradient = __this_01;
  UStack_48.m_OutWeight = -8.9519514e-38;
  uStack_2c = 1;
  func_0x00018044ee10(&this->super.AnimateColorGradient,__this_01);
  this->super.Lifetime = 0.5;
  this->super.PositionMode = 1;
  if (DAT_184bdd8e6 == '\0') {
    UStack_48.m_OutWeight = -8.9519744e-38;
    uStack_2c = 1;
    il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
    DAT_184bdd8e6 = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super.Direction.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.Direction.fields.y = fVar5;
  this->super.Direction.fields.z = fVar1;
  this->super.super.Active = true;
  this->super.super.Label = _Str_MMFeedback;
  func_0x00018044ee10(&this->super.super.Label,_Str_MMFeedback);
  this->super.super.Chance = 100.0;
  this->super.super.DisplayColor.fields.r = 0.0;
  pMVar4 = &this->super;
  (pMVar4->super).DisplayColor.fields.g = 0.0;
  (pMVar4->super).DisplayColor.fields.b = 0.0;
  this->super.super.DisplayColor.fields.a = 1.0;
  this->super.super.RandomMultiplier.fields.x = 0.8;
  this->super.super.RandomMultiplier.fields.y = 1.0;
  this->super.super.RandomDurationMultiplier.fields.x = 0.5;
  this->super.super.RandomDurationMultiplier.fields.y = 2.0;
  this->super.super.RangeDistance = 5.0;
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
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar6 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = UStack_48.m_InWeight;
        keys->m_Items[1].fields.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28._0_8_ = uVar6;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        method_00 = (MethodInfo *)0x0;
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->super.super.RangeFalloff = __this_00;
        func_0x00018044ee10(&this->super.super.RangeFalloff,__this_00);
        this->super.super.RemapRangeFalloff.fields.x = 0.0;
        this->super.super.RemapRangeFalloff.fields.y = 1.0;
        this->super.super._lastPlayTimestamp = -1.0;
        this->super.super._requiredTarget = _Str_;
        func_0x00018044ee10(&this->super.super._requiredTarget,_Str_);
        this->super.super._randomDurationMultiplier = 1.0;
        this->super.super._requiredTargetTextCached = _Str__;
        func_0x00018044ee10(&this->super.super._requiredTargetTextCached);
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


