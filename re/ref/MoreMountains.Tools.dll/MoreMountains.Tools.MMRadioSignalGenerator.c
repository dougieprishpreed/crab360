// RVA 0x2068770


void MoreMountains_Tools_MMRadioSignalGenerator__Reset
               (MoreMountains_Tools_MMRadioSignalGenerator_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  MoreMountains_Tools_MMReorderableArray_T__o *__this_00;
  longlong lVar7;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_01;
  ulonglong uVar8;
  bool bVar9;
  UnityEngine_Keyframe_Fields UStack_88;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  
  __this_00 = (MoreMountains_Tools_MMReorderableArray_T__o *)
              func_0x00018044fd60(MoreMountains_Tools_MMRadioSignalGeneratorItemList_TypeInfo);
  if (cRam0000000184be6ffc == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>__ctor__
                 );
    cRam0000000184be6ffc = '\x01';
  }
  MoreMountains_Tools_MMReorderableArray<object>___ctor
            (__this_00,
             _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>__ctor__);
  lVar7 = func_0x00018044fd60(MoreMountains_Tools_MMRadioSignalGeneratorItem_TypeInfo);
  *(undefined1 *)(lVar7 + 0x10) = 1;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_88.m_Time = 0.0;
  UStack_88.m_Value = 0.0;
  UStack_88.m_InTangent = 0.0;
  UStack_88.m_OutTangent = 0.0;
  UStack_88.m_WeightedMode = 0;
  UStack_88.m_InWeight = 0.0;
  UStack_88.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_88,0.0,0.0);
  if (keys == (UnityEngine_Keyframe_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((int)keys->max_length != 0) {
    UStack_48.m_Time = UStack_88.m_Time;
    UStack_48.m_Value = UStack_88.m_Value;
    UStack_48.m_InTangent = UStack_88.m_InTangent;
    UStack_48.m_OutTangent = UStack_88.m_OutTangent;
    UStack_48.m_WeightedMode = UStack_88.m_WeightedMode;
    UStack_48.m_InWeight = UStack_88.m_InWeight;
    UStack_48.m_OutWeight = UStack_88.m_OutWeight;
    keys->m_Items[0].fields.m_Time = UStack_88.m_Time;
    keys->m_Items[0].fields.m_Value = UStack_88.m_Value;
    keys->m_Items[0].fields.m_InTangent = UStack_88.m_InTangent;
    keys->m_Items[0].fields.m_OutTangent = UStack_88.m_OutTangent;
    keys->m_Items[0].fields.m_OutTangent = UStack_88.m_OutTangent;
    keys->m_Items[0].fields.m_WeightedMode = UStack_88.m_WeightedMode;
    keys->m_Items[0].fields.m_InWeight = UStack_88.m_InWeight;
    keys->m_Items[0].fields.m_OutWeight = UStack_88.m_OutWeight;
    UStack_68.m_Time = 0.0;
    UStack_68.m_Value = 0.0;
    UStack_68.m_InTangent = 0.0;
    UStack_68.m_OutTangent = 0.0;
    UStack_68.m_WeightedMode = 0;
    UStack_68.m_InWeight = 0.0;
    UStack_68.m_OutWeight = 0.0;
    UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,1.0,1.0);
    if (1 < (uint)keys->max_length) {
      fVar4 = UStack_68.m_InWeight;
      fVar5 = UStack_68.m_OutWeight;
      UStack_48.m_Time = UStack_68.m_Time;
      UStack_48.m_Value = UStack_68.m_Value;
      uVar6 = UStack_48._0_8_;
      UStack_48.m_InTangent = UStack_68.m_InTangent;
      UStack_48.m_OutTangent = UStack_68.m_OutTangent;
      UStack_48.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_48.m_InWeight = UStack_68.m_InWeight;
      UStack_48.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = UStack_68.m_Time;
      UStack_48.m_Value = UStack_68.m_Value;
      keys->m_Items[1].fields.m_Time = UStack_48.m_Time;
      keys->m_Items[1].fields.m_Value = UStack_48.m_Value;
      keys->m_Items[1].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[1].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[1].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[1].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[1].fields.m_InWeight = fVar4;
      keys->m_Items[1].fields.m_OutWeight = fVar5;
      UStack_48._0_8_ = uVar6;
      __this_01 = (UnityEngine_AnimationCurve_o *)
                  func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
      UnityEngine_AnimationCurve___ctor(__this_01,keys);
      *(UnityEngine_AnimationCurve_o **)(lVar7 + 0x18) = __this_01;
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


// RVA 0x20682d0


float MoreMountains_Tools_MMRadioSignalGenerator__Evaluate
                (MoreMountains_Tools_MMRadioSignalGenerator_o *__this,float time,MethodInfo *method)

{
  float amplitude;
  float frequency;
  float offset;
  float clampMin;
  float clampMax;
  float backAndForthTippingPoint;
  bool Invert;
  bool backAndForth;
  int32_t tweenCurve;
  UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *pUVar1;
  MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *pMVar2;
  UnityEngine_AnimationCurve_o *curve;
  code *pcVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  int index;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (cRam0000000184be6ffa == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMSignal_TypeInfo);
    cRam0000000184be6ffa = '\x01';
  }
  pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
           this->SignalList;
  if (pUVar1 != (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)0x0) {
    iVar4 = System_LocalDataStoreMgr__GetSlotTableLength
                      (pUVar1,
                       _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Count__
                      );
    if (iVar4 < 1) {
      return 1.0;
    }
    fVar8 = 1.0;
    fVar6 = (float)(*(__this->klass->vtable)._23_ApplyBias.methodPtr)
                             (__this,time,this->Bias,
                              (__this->klass->vtable)._23_ApplyBias.method);
    index = 0;
    pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
             this->SignalList;
    while (pUVar1 != (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)0x0) {
      iVar4 = System_LocalDataStoreMgr__GetSlotTableLength
                        (pUVar1,
                         _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Count__
                        );
      if (iVar4 <= index) {
        fVar7 = this->super.CurrentLevel * this->super.GlobalMultiplier;
        fVar6 = this->Clamps.fields.x;
        if ((fVar6 <= fVar7) && (fVar6 = this->Clamps.fields.y, fVar7 <= fVar6)) {
          fVar6 = fVar7;
        }
        this->super.CurrentLevel = fVar6;
        return fVar8;
      }
      pMVar2 = this->SignalList;
      if ((pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0) ||
         (pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                             ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                              _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) break;
      if (*(char *)&pIVar5[1].klass != '\0') {
        pMVar2 = this->SignalList;
        if (((pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0) ||
            (pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                                ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                                 _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                                ), pIVar5 == (Il2CppObject *)0x0)) ||
           (pMVar2 = this->SignalList,
           pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0)) break;
        iVar4 = *(int32_t *)((longlong)&pIVar5[1].klass + 4);
        pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                           ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                            _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                           );
        if ((pIVar5 == (Il2CppObject *)0x0) ||
           (pMVar2 = this->SignalList,
           pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0)) break;
        fVar7 = *(float *)&pIVar5[2].monitor;
        pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                           ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                            _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                           );
        if ((pIVar5 == (Il2CppObject *)0x0) ||
           (pMVar2 = this->SignalList,
           pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0)) break;
        amplitude = *(float *)&pIVar5[3].klass;
        pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                           ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                            _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                           );
        if ((pIVar5 == (Il2CppObject *)0x0) ||
           (pMVar2 = this->SignalList,
           pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0)) break;
        frequency = *(float *)((longlong)&pIVar5[2].monitor + 4);
        pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                           ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                            _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                           );
        if ((pIVar5 == (Il2CppObject *)0x0) ||
           (pMVar2 = this->SignalList,
           pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0)) break;
        offset = *(float *)((longlong)&pIVar5[3].klass + 4);
        pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                           ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                            _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                           );
        if ((pIVar5 == (Il2CppObject *)0x0) ||
           (pMVar2 = this->SignalList,
           pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0)) break;
        Invert = *(bool *)&pIVar5[3].monitor;
        pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                           ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                            _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                           );
        if ((pIVar5 == (Il2CppObject *)0x0) ||
           (pMVar2 = this->SignalList,
           pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0)) break;
        curve = (UnityEngine_AnimationCurve_o *)pIVar5[1].monitor;
        pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                           ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                            _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                           );
        if (pIVar5 == (Il2CppObject *)0x0) break;
        tweenCurve = *(int32_t *)&pIVar5[2].klass;
        clampMin = this->Clamps.fields.x;
        clampMax = this->Clamps.fields.y;
        backAndForth = this->BackAndForth;
        backAndForthTippingPoint = this->BackAndForthMirrorPoint;
        fVar7 = MoreMountains_Tools_MMSignal__GetValueNormalized
                          (fVar6,iVar4,fVar7,amplitude,frequency,offset,Invert,curve,tweenCurve,true
                           ,clampMin,clampMax,backAndForth,backAndForthTippingPoint);
        pMVar2 = this->SignalList;
        if ((pMVar2 == (MoreMountains_Tools_MMRadioSignalGeneratorItemList_o *)0x0) ||
           (pIVar5 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                               ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                                _Method_MoreMountains_Tools_MMReorderableArray<MMRadioSignalGeneratorItem>_get_Item__
                               ), pIVar5 == (Il2CppObject *)0x0)) break;
        if (*(int *)((longlong)&pIVar5[2].klass + 4) == 0) {
          fVar8 = fVar7 * fVar8;
        }
        else {
          fVar8 = fVar7 + fVar8;
        }
      }
      index = index + 1;
      pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
               this->SignalList;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar8 = (float)(*pcVar3)();
  return fVar8;
}


// RVA 0x20689d0


void MoreMountains_Tools_MMRadioSignalGenerator__Shake
               (MoreMountains_Tools_MMRadioSignalGenerator_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMRadioSignalGenerator_c *pMVar1;
  float fVar2;
  
  if (this->super.Playing != false) {
    pMVar1 = __this->klass;
    if (this->super.SignalMode == 0) {
      fVar2 = (float)(*(pMVar1->vtable)._5_get_TimescaleTime.methodPtr)
                               (__this,(pMVar1->vtable)._5_get_TimescaleTime.method);
      fVar2 = MoreMountains_Tools_MMMaths__Remap
                        (fVar2 - this->super._shakeStartedTimestamp,0.0,
                         this->super.Duration,0.0,1.0);
      pMVar1 = __this->klass;
    }
    else {
      fVar2 = this->super.DriverTime;
    }
    fVar2 = (float)(*(pMVar1->vtable)._24_Evaluate.methodPtr)
                             (__this,fVar2,(pMVar1->vtable)._24_Evaluate.method);
    this->super.CurrentLevel = fVar2;
  }
  return;
}


// RVA 0x2068990


void MoreMountains_Tools_MMRadioSignalGenerator__ShakeComplete
               (MoreMountains_Tools_MMRadioSignalGenerator_o *__this,MethodInfo *method)

{
  float fVar1;
  
  this->super.Playing = false;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false);
  fVar1 = (float)(*(__this->klass->vtable)._24_Evaluate.methodPtr)
                           (__this,0x3f800000,(__this->klass->vtable)._24_Evaluate.method);
  this->super.CurrentLevel = fVar1;
  return;
}


// RVA 0x2068730


float MoreMountains_Tools_MMRadioSignalGenerator__GraphValue
                (MoreMountains_Tools_MMRadioSignalGenerator_o *__this,float time,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = (*(__this->klass->vtable)._23_ApplyBias.methodPtr)
                    (__this,time,this->Bias,(__this->klass->vtable)._23_ApplyBias.method)
  ;
                                          fVar2 = (float)(*(__this->klass->vtable)._24_Evaluate.methodPtr)
                           (__this,uVar1,(__this->klass->vtable)._24_Evaluate.method);
  return fVar2;
}


// RVA 0x2068a50


void MoreMountains_Tools_MMRadioSignalGenerator___ctor
               (MoreMountains_Tools_MMRadioSignalGenerator_o *__this,MethodInfo *method)

{
  this->BackAndForthMirrorPoint = 0.5;
  this->Clamps.fields.x = 0.0;
  this->Clamps.fields.y = 1.0;
  this->Bias = 0.5;
  this->super.SignalMode = 1;
  this->super.Duration = 2.0;
  this->super.GlobalMultiplier = 1.0;
  this->super.PlayOnStart = true;
  return;
}


