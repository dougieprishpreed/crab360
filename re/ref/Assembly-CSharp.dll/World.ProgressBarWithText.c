// RVA 0x819370


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_ProgressBarWithText__get_CurrentLevelText
          (UnityEngine_InputSystem_DualShock_DualShockGamepad_o *__this,MethodInfo *method)

{
  return this->super._rightStickButton_k__BackingField;
}


// RVA 0x819360


void World_ProgressBarWithText___ctor
               (MoreMountains_TopDownEngine_AmmoDisplay_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_AnimationCurve_o *pUVar5;
  UnityEngine_Keyframe_array *pUVar6;
  float fStack_158;
  float fStack_154;
  UnityEngine_Keyframe_Fields UStack_138;
  UnityEngine_Keyframe_Fields UStack_118;
  UnityEngine_Keyframe_Fields UStack_f8;
  UnityEngine_Keyframe_Fields UStack_d8;
  UnityEngine_Keyframe_Fields UStack_b8;
  UnityEngine_Keyframe_Fields UStack_98;
  UnityEngine_Keyframe_Fields UStack_78;
  UnityEngine_Keyframe_Fields aUStack_58 [2];
  
  this->super.MaximumBarFillValue = 1.0;
  this->super.LerpForegroundBar = true;
  this->super.LerpForegroundBarSpeedDecreasing = 15.0;
  this->super.LerpForegroundBarSpeedIncreasing = 15.0;
  this->super.LerpForegroundBarDurationDecreasing = 0.2;
  this->super.LerpForegroundBarDurationIncreasing = 0.2;
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->super.LerpForegroundBarCurveDecreasing = pUVar5;
  func_0x00018044ee10(&this->super.LerpForegroundBarCurveDecreasing,pUVar5);
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->super.LerpForegroundBarCurveIncreasing = pUVar5;
  func_0x00018044ee10(&this->super.LerpForegroundBarCurveIncreasing,pUVar5);
  this->super.DecreasingDelay = 1.0;
  this->super.LerpDecreasingDelayedBar = true;
  this->super.LerpDecreasingDelayedBarSpeed = 15.0;
  this->super.LerpDecreasingDelayedBarDuration = 0.2;
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->super.LerpDecreasingDelayedBarCurve = pUVar5;
  func_0x00018044ee10(&this->super.LerpDecreasingDelayedBarCurve,pUVar5);
  this->super.IncreasingDelay = 1.0;
  this->super.LerpIncreasingDelayedBar = true;
  this->super.LerpIncreasingDelayedBarSpeed = 15.0;
  this->super.LerpIncreasingDelayedBarDuration = 0.2;
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->super.LerpIncreasingDelayedBarCurve = pUVar5;
  func_0x00018044ee10(&this->super.LerpIncreasingDelayedBarCurve,pUVar5);
  this->super.BumpScaleOnChange = true;
  this->super.BumpDuration = 0.2;
  this->super.ChangeColorWhenBumping = true;
  this->super.StoreBarColorOnPlay = true;
  this->super.BumpColor.fields.r = 1.0;
  this->super.BumpColor.fields.g = 1.0;
  this->super.BumpColor.fields.b = 1.0;
  this->super.BumpColor.fields.a = 1.0;
  pUVar6 = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
  UStack_138.m_Time = 0.0;
  UStack_138.m_Value = 0.0;
  UStack_138.m_InTangent = 0.0;
  UStack_138.m_OutTangent = 0.0;
  UStack_138.m_WeightedMode = 0;
  UStack_138.m_InWeight = 0.0;
  UStack_138.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_138,1.0,1.0);
  if (pUVar6 != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)pUVar6->max_length != 0) {
      pUVar6->m_Items[0].fields.m_Time = UStack_138.m_Time;
      pUVar6->m_Items[0].fields.m_Value = UStack_138.m_Value;
      pUVar6->m_Items[0].fields.m_InTangent = UStack_138.m_InTangent;
      pUVar6->m_Items[0].fields.m_OutTangent = UStack_138.m_OutTangent;
      pUVar6->m_Items[0].fields.m_OutTangent = UStack_138.m_OutTangent;
      pUVar6->m_Items[0].fields.m_WeightedMode = UStack_138.m_WeightedMode;
      pUVar6->m_Items[0].fields.m_InWeight = UStack_138.m_InWeight;
      pUVar6->m_Items[0].fields.m_OutWeight = UStack_138.m_OutWeight;
      UStack_118.m_Time = 0.0;
      UStack_118.m_Value = 0.0;
      UStack_118.m_InTangent = 0.0;
      UStack_118.m_OutTangent = 0.0;
      UStack_118.m_WeightedMode = 0;
      UStack_118.m_InWeight = 0.0;
      UStack_118.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_118,0.3,1.05);
      if (1 < (uint)pUVar6->max_length) {
        pUVar6->m_Items[1].fields.m_Time = UStack_118.m_Time;
        pUVar6->m_Items[1].fields.m_Value = UStack_118.m_Value;
        pUVar6->m_Items[1].fields.m_InTangent = UStack_118.m_InTangent;
        pUVar6->m_Items[1].fields.m_OutTangent = UStack_118.m_OutTangent;
        pUVar6->m_Items[1].fields.m_OutTangent = UStack_118.m_OutTangent;
        pUVar6->m_Items[1].fields.m_WeightedMode = UStack_118.m_WeightedMode;
        pUVar6->m_Items[1].fields.m_InWeight = UStack_118.m_InWeight;
        pUVar6->m_Items[1].fields.m_OutWeight = UStack_118.m_OutWeight;
        UStack_f8.m_Time = 0.0;
        UStack_f8.m_Value = 0.0;
        UStack_f8.m_InTangent = 0.0;
        UStack_f8.m_OutTangent = 0.0;
        UStack_f8.m_WeightedMode = 0;
        UStack_f8.m_InWeight = 0.0;
        UStack_f8.m_OutWeight = 0.0;
        UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_f8,1.0,1.0);
        if (2 < (uint)pUVar6->max_length) {
          fStack_158 = UStack_f8.m_Time;
          fStack_154 = UStack_f8.m_Value;
          pUVar6->m_Items[2].fields.m_Time = fStack_158;
          pUVar6->m_Items[2].fields.m_Value = fStack_154;
          pUVar6->m_Items[2].fields.m_InTangent = UStack_f8.m_InTangent;
          pUVar6->m_Items[2].fields.m_OutTangent = UStack_f8.m_OutTangent;
          pUVar6->m_Items[2].fields.m_OutTangent = UStack_f8.m_OutTangent;
          pUVar6->m_Items[2].fields.m_WeightedMode = UStack_f8.m_WeightedMode;
          pUVar6->m_Items[2].fields.m_InWeight = UStack_f8.m_InWeight;
          pUVar6->m_Items[2].fields.m_OutWeight = UStack_f8.m_OutWeight;
          pUVar5 = (UnityEngine_AnimationCurve_o *)
                   func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
          UnityEngine_AnimationCurve___ctor(pUVar5,pUVar6);
          this->super.BumpScaleAnimationCurve = pUVar5;
          func_0x00018044ee10(&this->super.BumpScaleAnimationCurve,pUVar5);
          pUVar6 = (UnityEngine_Keyframe_array *)
                   func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
          UStack_d8.m_Time = 0.0;
          UStack_d8.m_Value = 0.0;
          UStack_d8.m_InTangent = 0.0;
          UStack_d8.m_OutTangent = 0.0;
          UStack_d8.m_WeightedMode = 0;
          UStack_d8.m_InWeight = 0.0;
          UStack_d8.m_OutWeight = 0.0;
          UnityEngine_Keyframe___ctor
                    ((UnityEngine_Keyframe_o *)&UStack_d8,0.0,0.0);
          if (pUVar6 == (UnityEngine_Keyframe_array *)0x0) goto LAB_1820345ea;
          if ((int)pUVar6->max_length != 0) {
            pUVar6->m_Items[0].fields.m_Time = UStack_d8.m_Time;
            pUVar6->m_Items[0].fields.m_Value = UStack_d8.m_Value;
            pUVar6->m_Items[0].fields.m_InTangent = UStack_d8.m_InTangent;
            pUVar6->m_Items[0].fields.m_OutTangent = UStack_d8.m_OutTangent;
            pUVar6->m_Items[0].fields.m_OutTangent = UStack_d8.m_OutTangent;
            pUVar6->m_Items[0].fields.m_WeightedMode = UStack_d8.m_WeightedMode;
            pUVar6->m_Items[0].fields.m_InWeight = UStack_d8.m_InWeight;
            pUVar6->m_Items[0].fields.m_OutWeight = UStack_d8.m_OutWeight;
            UStack_b8.m_Time = 0.0;
            UStack_b8.m_Value = 0.0;
            UStack_b8.m_InTangent = 0.0;
            UStack_b8.m_OutTangent = 0.0;
            UStack_b8.m_WeightedMode = 0;
            UStack_b8.m_InWeight = 0.0;
            UStack_b8.m_OutWeight = 0.0;
            UnityEngine_Keyframe___ctor
                      ((UnityEngine_Keyframe_o *)&UStack_b8,0.3,1.0);
            if (1 < (uint)pUVar6->max_length) {
              pUVar6->m_Items[1].fields.m_Time = UStack_b8.m_Time;
              pUVar6->m_Items[1].fields.m_Value = UStack_b8.m_Value;
              pUVar6->m_Items[1].fields.m_InTangent = UStack_b8.m_InTangent;
              pUVar6->m_Items[1].fields.m_OutTangent = UStack_b8.m_OutTangent;
              pUVar6->m_Items[1].fields.m_OutTangent = UStack_b8.m_OutTangent;
              pUVar6->m_Items[1].fields.m_WeightedMode = UStack_b8.m_WeightedMode;
              pUVar6->m_Items[1].fields.m_InWeight = UStack_b8.m_InWeight;
              pUVar6->m_Items[1].fields.m_OutWeight = UStack_b8.m_OutWeight;
              UStack_98.m_Time = 0.0;
              UStack_98.m_Value = 0.0;
              UStack_98.m_InTangent = 0.0;
              UStack_98.m_OutTangent = 0.0;
              UStack_98.m_WeightedMode = 0;
              UStack_98.m_InWeight = 0.0;
              UStack_98.m_OutWeight = 0.0;
              UnityEngine_Keyframe___ctor
                        ((UnityEngine_Keyframe_o *)&UStack_98,1.0,0.0);
              if (2 < (uint)pUVar6->max_length) {
                fStack_158 = UStack_98.m_Time;
                fStack_154 = UStack_98.m_Value;
                pUVar6->m_Items[2].fields.m_Time = fStack_158;
                pUVar6->m_Items[2].fields.m_Value = fStack_154;
                pUVar6->m_Items[2].fields.m_InTangent = UStack_98.m_InTangent;
                pUVar6->m_Items[2].fields.m_OutTangent = UStack_98.m_OutTangent;
                pUVar6->m_Items[2].fields.m_OutTangent = UStack_98.m_OutTangent;
                pUVar6->m_Items[2].fields.m_WeightedMode = UStack_98.m_WeightedMode;
                pUVar6->m_Items[2].fields.m_InWeight = UStack_98.m_InWeight;
                pUVar6->m_Items[2].fields.m_OutWeight = UStack_98.m_OutWeight;
                pUVar5 = (UnityEngine_AnimationCurve_o *)
                         func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
                UnityEngine_AnimationCurve___ctor(pUVar5,pUVar6);
                this->super.BumpColorAnimationCurve = pUVar5;
                func_0x00018044ee10(&this->super.BumpColorAnimationCurve,pUVar5);
                pUVar6 = (UnityEngine_Keyframe_array *)
                         func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
                UStack_78.m_Time = 0.0;
                UStack_78.m_Value = 0.0;
                UStack_78.m_InTangent = 0.0;
                UStack_78.m_OutTangent = 0.0;
                UStack_78.m_WeightedMode = 0;
                UStack_78.m_InWeight = 0.0;
                UStack_78.m_OutWeight = 0.0;
                UnityEngine_Keyframe___ctor
                          ((UnityEngine_Keyframe_o *)&UStack_78,-1.0,1.0);
                if (pUVar6 == (UnityEngine_Keyframe_array *)0x0) goto LAB_1820345ea;
                if ((int)pUVar6->max_length != 0) {
                  pUVar6->m_Items[0].fields.m_Time = UStack_78.m_Time;
                  pUVar6->m_Items[0].fields.m_Value = UStack_78.m_Value;
                  pUVar6->m_Items[0].fields.m_InTangent = UStack_78.m_InTangent;
                  pUVar6->m_Items[0].fields.m_OutTangent = UStack_78.m_OutTangent;
                  pUVar6->m_Items[0].fields.m_OutTangent = UStack_78.m_OutTangent;
                  pUVar6->m_Items[0].fields.m_WeightedMode = UStack_78.m_WeightedMode;
                  pUVar6->m_Items[0].fields.m_InWeight = UStack_78.m_InWeight;
                  pUVar6->m_Items[0].fields.m_OutWeight = UStack_78.m_OutWeight;
                  aUStack_58[0].m_Time = 0.0;
                  aUStack_58[0].m_Value = 0.0;
                  aUStack_58[0].m_InTangent = 0.0;
                  aUStack_58[0].m_OutTangent = 0.0;
                  aUStack_58[0].m_WeightedMode = 0;
                  aUStack_58[0].m_InWeight = 0.0;
                  aUStack_58[0].m_OutWeight = 0.0;
                  UnityEngine_Keyframe___ctor
                            ((UnityEngine_Keyframe_o *)aUStack_58,1.0,1.0);
                  if (1 < (uint)pUVar6->max_length) {
                    fStack_158 = (float)aUStack_58[0]._0_8_;
                    fStack_154 = SUB84(aUStack_58[0]._0_8_,4);
                    pUVar6->m_Items[1].fields.m_Time = fStack_158;
                    pUVar6->m_Items[1].fields.m_Value = fStack_154;
                    pUVar6->m_Items[1].fields.m_InTangent = aUStack_58[0].m_InTangent;
                    pUVar6->m_Items[1].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                    pUVar6->m_Items[1].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                    pUVar6->m_Items[1].fields.m_WeightedMode = aUStack_58[0].m_WeightedMode;
                    pUVar6->m_Items[1].fields.m_InWeight = aUStack_58[0].m_InWeight;
                    pUVar6->m_Items[1].fields.m_OutWeight = aUStack_58[0].m_OutWeight;
                    pUVar5 = (UnityEngine_AnimationCurve_o *)
                             func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
                    UnityEngine_AnimationCurve___ctor(pUVar5,pUVar6);
                    this->super.BumpIntensityMultiplier = pUVar5;
                    func_0x00018044ee10(&this->super.BumpIntensityMultiplier,pUVar5);
                    this->super.TextValueMultiplier = 1.0;
                    this->super.TextFormat = _Str__000_;
                    func_0x00018044ee10(&this->super.TextFormat,_Str__000_);
                    this->super.TotalSeparator = _Str____;
                    func_0x00018044ee10(&this->super.TotalSeparator);
                    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
                    fVar4 = (pUVar2->oneVector).fields.y;
                    fVar1 = (pUVar2->oneVector).fields.z;
                    this->super._targetLocalScale.fields.x = (pUVar2->oneVector).fields.x
                    ;
                    this->super._targetLocalScale.fields.y = fVar4;
                    this->super._targetLocalScale.fields.z = fVar1;
                    ExampleSceneManagerController___ctor
                              ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
LAB_1820345ea:
  /*NullRef*/ THROW();
  return;
}


