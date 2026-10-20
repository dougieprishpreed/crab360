// RVA 0x205e400


void MoreMountains_Tools_MMAnimationCurveGenerator__GenerateAnimationCurvesAsset
               (MoreMountains_Tools_MMAnimationCurveGenerator_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_IEnumerator_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  char cVar5;
  ushort uVar6;
  System_Type_o *pSVar7;
  System_Reflection_MethodInfo_o *pSVar8;
  UnityEngine_ScriptableObject_o *pUVar9;
  System_Array_o *__this_00;
  System_Collections_IEnumerator_o *pSVar10;
  VirtualInvokeData *pVVar11;
  longlong *plVar12;
  uint *puVar13;
  longlong lVar14;
  
  if (cRam0000000184be7080 == '\0') {
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMAnimationCurveGenerator_GenerateAnimationCurvesAsset__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMTween_MMTweenCurve_var);
    il2cpp_init_metadata(&MoreMountains_Tools_MMTween_MMTweenCurve_TypeInfo);
    il2cpp_init_metadata(&Method_System_Type_GetType__);
    il2cpp_init_metadata(&Str_Add);
    il2cpp_init_metadata(&Str_UnityEditor_CurvePresetLibrary__UnityEditor);
    cRam0000000184be7080 = '\x01';
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar7 = (System_Type_o *)
           FUN_18044f8e0(_Str_UnityEditor_CurvePresetLibrary__UnityEditor,
                         _Method_System_Type_GetType__);
  this->_scriptableObjectType = pSVar7;
  func_0x00018044ee10(&this->_scriptableObjectType,pSVar7);
  pSVar7 = this->_scriptableObjectType;
  if (pSVar7 != (System_Type_o *)0x0) {
    pSVar8 = System_Type__GetMethod(pSVar7,_Str_Add);
    this->_addMethodInfo = pSVar8;
    func_0x00018044ee10(&this->_addMethodInfo);
    pUVar9 = UnityEngine_ScriptableObject__CreateInstance
                       (this->_scriptableObjectType);
    pSVar7 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)MoreMountains_Tools_MMTween_MMTweenCurve_var);
    if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    __this_00 = System_Enum__GetValues(pSVar7);
    if (__this_00 != (System_Array_o *)0x0) {
      pSVar10 = System_Array__GetEnumerator(__this_00);
      do {
        if (pSVar10 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x00018205e6df:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar5 == '\0') {
          lVar14 = func_0x00018044ee30(pSVar10,System_IDisposable_TypeInfo);
          if (lVar14 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lVar14);
          }
          return;
        }
        if (pSVar10 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x00018205e6da:
          FUN_18044fdc0();
          goto code_r0x00018205e6df;
        }
        pSVar2 = pSVar10->klass;
        uVar1._0_1_ = (pSVar2->_2).rank;
        uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
        uVar6 = 0;
        if (uVar1 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar6].interfaceType ==
                (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
              pVVar11 = pSVar2->vtable + (pIVar3[uVar6].offset + 1);
              goto code_r0x00018205e5f7;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar10,System_Collections_IEnumerator_TypeInfo,1);
code_r0x00018205e5f7:
        plVar12 = (longlong *)(*pVVar11->methodPtr)(pSVar10,pVVar11->method);
        if (plVar12 == (longlong *)0x0) {
code_r0x00018205e6d5:
          FUN_18044fdc0();
          goto code_r0x00018205e6da;
        }
        if (*(Il2CppClass **)(*plVar12 + 0x40) !=
            (MoreMountains_Tools_MMTween_MMTweenCurve_TypeInfo->_1).element_class) {
          FUN_18044ee50(plVar12,MoreMountains_Tools_MMTween_MMTweenCurve_TypeInfo);
          goto code_r0x00018205e6d5;
        }
        puVar13 = (uint *)func_0x00018044eff0();
        (*(__this->klass->vtable)._5_CreateAnimationCurve.methodPtr)
                  (__this,pUVar9,(ulonglong)*puVar13,(ulonglong)(uint)this->Resolution,
                   this->GenerateAntiCurves,
                   (__this->klass->vtable)._5_CreateAnimationCurve.method);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205e0f0


void MoreMountains_Tools_MMAnimationCurveGenerator__CreateAnimationCurve
               (MoreMountains_Tools_MMAnimationCurveGenerator_o *__this,
               UnityEngine_ScriptableObject_o *asset,int32_t curveType,int32_t curveResolution,
               bool anti,MethodInfo *method)

{
  System_Reflection_MethodInfo_o *__this_00;
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int iVar9;
  float fVar10;
  float endValue;
  float startValue;
  UnityEngine_Keyframe_o aUStack_78 [2];
  
  __this_01 = (UnityEngine_AnimationCurve_o *)
              func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
  UnityEngine_AnimationCurve___ctor(__this_01);
  iVar9 = 0;
  if (0 < curveResolution) {
    do {
      UnityEngine_UIElements_PostProcessingMargins__set_left
                ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)&this->_keyframe
                 ,(float)iVar9 / ((float)curveResolution - 1.0));
      fVar10 = UnityEngine_Keyframe__get_time
                         ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)
                          &this->_keyframe);
      if (anti) {
        startValue = 1.0;
        endValue = 0.0;
      }
      else {
        startValue = 0.0;
        endValue = 1.0;
      }
      fVar10 = MoreMountains_Tools_MMTween__Tween
                         (fVar10,0.0,1.0,startValue,endValue,curveType);
      UnityEngine_UIElements_PostProcessingMargins__set_top
                ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)&this->_keyframe
                 ,fVar10);
      if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      aUStack_78[0].fields._0_8_ = *(undefined8 *)&this->_keyframe.fields;
      uVar2 = this->_keyframe.fields.m_InTangent;
      uVar3 = this->_keyframe.fields.m_OutTangent;
      uVar4 = this->_keyframe.fields.m_WeightedMode;
      aUStack_78[0].fields.m_InWeight = this->_keyframe.fields.m_InWeight;
      aUStack_78[0].fields.m_OutWeight = this->_keyframe.fields.m_OutWeight;
      aUStack_78[0].fields.m_InTangent = (float)uVar2;
      aUStack_78[0].fields.m_OutTangent = (float)uVar3;
      aUStack_78[0].fields.m_WeightedMode = uVar4;
      UnityEngine_AnimationCurve__AddKey(__this_01,aUStack_78);
      iVar9 = iVar9 + 1;
    } while (iVar9 < curveResolution);
    iVar9 = 0;
    do {
      UnityEngine_AnimationCurve__SmoothTangents(__this_01,iVar9,0.0);
      iVar9 = iVar9 + 1;
    } while (iVar9 < curveResolution);
  }
  pSVar5 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,2);
  if (pSVar5 == (System_Object_array *)0x0) {
code_r0x00018205e3c4:
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) &&
     (lVar6 = func_0x00018044ee30(__this_01,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0))
  {
    uVar8 = func_0x00018044f6f0();
    FUN_18044fd80(uVar8,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((int)pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = (Il2CppObject *)__this_01;
    func_0x00018044ee10(pSVar5->m_Items);
    aUStack_78[0].fields._0_8_ = MoreMountains_Tools_MMTween_MMTweenCurve_TypeInfo;
    aUStack_78[0].fields.m_InTangent = -NAN;
    aUStack_78[0].fields.m_OutTangent = -NAN;
    aUStack_78[0].fields.m_WeightedMode = curveType;
    pSVar7 = System_Enum__ToString((System_Enum_o *)aUStack_78);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar6 = func_0x00018044ee30(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar8 = func_0x00018044f6f0();
      FUN_18044fd80(uVar8,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (1 < (uint)pSVar5->max_length) {
      pSVar5->m_Items[1] = (Il2CppObject *)pSVar7;
      func_0x00018044ee10(pSVar5->m_Items + 1,pSVar7);
      this->_parameters = pSVar5;
      func_0x00018044ee10(&this->_parameters,pSVar5);
      __this_00 = this->_addMethodInfo;
      if (__this_00 != (System_Reflection_MethodInfo_o *)0x0) {
        System_Reflection_MethodBase__Invoke
                  ((System_Reflection_MethodBase_o *)__this_00,(Il2CppObject *)asset,
                   this->_parameters);
        return;
      }
      goto code_r0x00018205e3c4;
    }
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x205e700


void MoreMountains_Tools_MMAnimationCurveGenerator___ctor
               (MoreMountains_Tools_MMAnimationCurveGenerator_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AnimationCurveFilePath = _Str_Assets_MMTools_MMTween_Editor_;
  func_0x00018044ee10(&this->AnimationCurveFilePath,_Str_Assets_MMTools_MMTween_Editor_);
  this->AnimationCurveFileName = _Str_MMCurves_curves;
  func_0x00018044ee10(&this->AnimationCurveFileName,_Str_MMCurves_curves);
  this->Resolution = 0x32;
  return;
}


