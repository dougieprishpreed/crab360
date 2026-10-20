// RVA 0x20777c0


MoreMountains_Tools_MMTweenType_o *
MoreMountains_Tools_MMTweenType__get_DefaultEaseInCubic(MethodInfo *method)

{
  if (*(int *)&(MoreMountains_Tools_MMTweenType_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMTweenType_TypeInfo);
  }
  return MoreMountains_Tools_MMTweenType_TypeInfo->static_fields->
         _DefaultEaseInCubic_k__BackingField;
}


// RVA 0x20774d0


void MoreMountains_Tools_MMTweenType___ctor
               (MoreMountains_Tools_MMTweenType_o *__this,int32_t newCurve,MethodInfo *method)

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
  
  this->MMTweenCurve = 4;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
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
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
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
        this->Curve = __this_00;
        func_0x00018044ee10(&this->Curve);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
                   (System_Type_o *)0x0,method_00);
        this->MMTweenCurve = newCurve;
        this->MMTweenDefinitionType = 0;
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2077640


void MoreMountains_Tools_MMTweenType___ctor
               (MoreMountains_Tools_MMTweenType_o *__this,UnityEngine_AnimationCurve_o *newCurve,
               MethodInfo *method)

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
  
  this->MMTweenCurve = 4;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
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
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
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
        this->Curve = __this_00;
        func_0x00018044ee10(&this->Curve);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
                   (System_Type_o *)0x0,method_00);
        this->Curve = newCurve;
        func_0x00018044ee10(&this->Curve,newCurve);
        this->MMTweenDefinitionType = 1;
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20772b0


float MoreMountains_Tools_MMTweenType__Evaluate
                (MoreMountains_Tools_MMTweenType_o *__this,float t,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_AnimationCurve_o *obj;
  MoreMountains_Tools_MMTween_TweenDelegate_array *pMVar2;
  MoreMountains_Tools_MMTween_TweenDelegate_o *pMVar3;
  longlong lVar4;
  code *pcVar5;
  float fVar6;
  
  if (__this != (MoreMountains_Tools_MMTweenType_o *)0x0) {
    if (this->MMTweenDefinitionType == 0) {
      uVar1 = this->MMTweenCurve;
      pMVar2 = MoreMountains_Tools_MMTween_TypeInfo->static_fields->TweenDelegateArray;
      if (pMVar2 != (MoreMountains_Tools_MMTween_TweenDelegate_array *)0x0) {
        if ((uint)pMVar2->max_length <= uVar1) {
          FUN_18044fdb0();
          pcVar5 = (code *)swi(3);
          fVar6 = (float)(*pcVar5)();
          return fVar6;
        }
        pMVar3 = pMVar2->m_Items[(int)uVar1];
        if (pMVar3 != (MoreMountains_Tools_MMTween_TweenDelegate_o *)0x0) {
                                                  fVar6 = (float)(*(code *)(pMVar3->fields).super.super.invoke_impl)
                                   ((pMVar3->fields).super.super.method_code,t,
                                    (pMVar3->fields).super.super.method);
          return fVar6;
        }
      }
    }
    else {
      if (this->MMTweenDefinitionType != 1) {
        return 0.0;
      }
      obj = this->Curve;
      if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
        if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
          lVar4 = (obj->fields).m_Ptr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf1478 == (code *)0x0) {
            _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
          }
                                                  fVar6 = (float)(*_DAT_184bf1478)(lVar4,t);
          return fVar6;
        }
        FUN_18044fdc0(0,t,0);
        pcVar5 = (code *)swi(3);
        fVar6 = (float)(*pcVar5)();
        return fVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  fVar6 = (float)(*pcVar5)();
  return fVar6;
}


// RVA 0x2077310


void MoreMountains_Tools_MMTweenType___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  longlong lVar7;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this;
  ulonglong uVar8;
  bool bVar9;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  lVar7 = func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  *(undefined4 *)(lVar7 + 0x14) = 4;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
  if (keys == (UnityEngine_Keyframe_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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
    UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
    if (1 < (uint)keys->max_length) {
      fVar4 = UStack_48.m_InWeight;
      fVar5 = UStack_48.m_OutWeight;
      UStack_28.m_Time = UStack_48.m_Time;
      UStack_28.m_Value = UStack_48.m_Value;
      uVar6 = UStack_28._0_8_;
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
      keys->m_Items[1].fields.m_InWeight = fVar4;
      keys->m_Items[1].fields.m_OutWeight = fVar5;
      UStack_28._0_8_ = uVar6;
      __this = (UnityEngine_AnimationCurve_o *)
               func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
      UnityEngine_AnimationCurve___ctor(__this,keys);
      *(UnityEngine_AnimationCurve_o **)(lVar7 + 0x18) = __this;
      if (_DAT_184bfa5b8 != 0) {
        uVar8 = (ulonglong)((uint)(lVar7 + 0x18U >> 0x12) & 0x7fff);
        do {
          uVar2 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
          LOCK();
          bVar9 = uVar2 == *puVar1;
          if (bVar9) {
            *puVar1 = uVar2 | 1L << ((uint)(lVar7 + 0x18U >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar9);
      }
      return;
    }
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


