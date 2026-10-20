// RVA 0x1ffb560


void MoreMountains_Tools_MMAudioAnalyzer__FindPeaks
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  UnityEngine_AudioClip_o *__this_00;
  float fVar3;
  float value;
  
  pUVar1 = this->TargetAudioSource;
  value = 0.0;
  while ((pUVar1 != (UnityEngine_AudioSource_o *)0x0 &&
         (__this_00 = UnityEngine_AudioSource__get_clip(pUVar1),
         __this_00 != (UnityEngine_AudioClip_o *)0x0))) {
    fVar3 = UnityEngine_AudioClip__get_length(__this_00);
    if (fVar3 <= value) {
      return;
    }
    pUVar1 = this->TargetAudioSource;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) break;
    UnityEngine_AudioSource__set_time(pUVar1,value);
    pUVar1 = this->TargetAudioSource;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) break;
    UnityEngine_AudioSource__GetSpectrumData
              (pUVar1,this->RawSpectrum,0,this->Window);
    value = value + this->SampleInterval;
    (*(__this->klass->vtable)._12_ComputeBandLevels.methodPtr)
              (__this,(__this->klass->vtable)._12_ComputeBandLevels.method);
    MoreMountains_Tools_PeaksSaver_TypeInfo->static_fields->Peaks = this->BandPeaks;
    func_0x00018044ee10(MoreMountains_Tools_PeaksSaver_TypeInfo->static_fields);
    pUVar1 = this->TargetAudioSource;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffbf30


void MoreMountains_Tools_MMAudioAnalyzer__PastePeaks
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  this->BandPeaks = MoreMountains_Tools_PeaksSaver_TypeInfo->static_fields->Peaks;
  func_0x00018044ee10(&this->BandPeaks);
  MoreMountains_Tools_PeaksSaver_TypeInfo->static_fields->Peaks = (System_Single_array *)0x0;
  func_0x00018044ee10(MoreMountains_Tools_PeaksSaver_TypeInfo->static_fields,0);
  this->PeaksPasted = true;
  return;
}


// RVA 0x1ffb1b0


void MoreMountains_Tools_MMAudioAnalyzer__ClearPeaks
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  this->BandPeaks = (System_Single_array *)0x0;
  func_0x00018044ee10(&this->BandPeaks,0);
  MoreMountains_Tools_PeaksSaver_TypeInfo->static_fields->Peaks = (System_Single_array *)0x0;
  func_0x00018044ee10(MoreMountains_Tools_PeaksSaver_TypeInfo->static_fields,0);
  this->PeaksPasted = false;
  return;
}


// RVA 0x1fcab60


System_String_o *
System_Type__InternalGetNameIfAvailable
          (UnityEngine_Networking_DownloadHandler_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
                                          pSVar1 = (System_String_o *)
           (*(__this->klass->vtable)._8_GetText.methodPtr)
                     (__this,(__this->klass->vtable)._8_GetText.method);
  return pSVar1;
}


// RVA 0x1ffb9f0


void MoreMountains_Tools_MMAudioAnalyzer__Initialization
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  System_Single_array *pSVar1;
  UnityEngine_Object_o *x;
  UnityEngine_ILogger_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  UnityEngine_SceneManagement_Scene_o scene;
  System_Single_array *pSVar7;
  System_String_o *pSVar8;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  UnityEngine_AudioSource_o *pUVar10;
  UnityEngine_WaitForSeconds_o *__this_02;
  longlong lVar11;
  System_NullReferenceException_o *__this_03;
  undefined8 uVar12;
  System_ArgumentException_o *__this_04;
  float fVar13;
  
  this->_cachedNumberOfBands = this->NumberOfBands;
  pSVar7 = (System_Single_array *)
           func_0x00018044ee90(float___TypeInfo,this->SpectrumSamples);
  this->RawSpectrum = pSVar7;
  func_0x00018044ee10(&this->RawSpectrum,pSVar7);
  pSVar7 = (System_Single_array *)
           func_0x00018044ee90(float___TypeInfo,this->_cachedNumberOfBands);
  this->BandLevels = pSVar7;
  func_0x00018044ee10(&this->BandLevels,pSVar7);
  pSVar7 = (System_Single_array *)
           func_0x00018044ee90(float___TypeInfo,this->_cachedNumberOfBands);
  this->BufferedBandLevels = pSVar7;
  func_0x00018044ee10(&this->BufferedBandLevels,pSVar7);
  if ((this->BandPeaks == (System_Single_array *)0x0) ||
     ((this->BandPeaks)->max_length == 0)) {
    pSVar7 = (System_Single_array *)
             func_0x00018044ee90(float___TypeInfo,this->_cachedNumberOfBands);
    this->BandPeaks = pSVar7;
    func_0x00018044ee10(&this->BandPeaks,pSVar7);
    this->PeaksPasted = false;
  }
  pSVar7 = this->BandPeaks;
  if ((pSVar7 != (System_Single_array *)0x0) &&
     (pSVar1 = this->BandLevels, pSVar1 != (System_Single_array *)0x0)) {
    if ((int)pSVar7->max_length != (int)pSVar1->max_length) {
      pSVar7 = (System_Single_array *)
               func_0x00018044ee90(float___TypeInfo,this->_cachedNumberOfBands);
      this->BandPeaks = pSVar7;
      func_0x00018044ee10(&this->BandPeaks,pSVar7);
      this->PeaksPasted = false;
    }
    pSVar7 = (System_Single_array *)
             func_0x00018044ee90(float___TypeInfo,this->_cachedNumberOfBands);
    this->LastPeaksAt = pSVar7;
    func_0x00018044ee10(&this->LastPeaksAt,pSVar7);
    pSVar7 = (System_Single_array *)
             func_0x00018044ee90(float___TypeInfo,this->_cachedNumberOfBands);
    this->NormalizedBandLevels = pSVar7;
    func_0x00018044ee10(&this->NormalizedBandLevels,pSVar7);
    pSVar7 = (System_Single_array *)
             func_0x00018044ee90(float___TypeInfo,this->_cachedNumberOfBands);
    this->NormalizedBufferedBandLevels = pSVar7;
    func_0x00018044ee10(&this->NormalizedBufferedBandLevels);
    if (this->Mode == 1) {
      x = (UnityEngine_Object_o *)this->TargetAudioSource;
      bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pSVar8 = (System_String_o *)func_0x00018347d990(__this,0);
        pSVar8 = System_String__Concat
                           (pSVar8,_Str____this_MMAudioAnalyzer_needs_a_target_audio_source_to_opera
                            );
        pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
        if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
          FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,0,pSVar8);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
    if (this->Mode != 2) {
code_r0x000181ffbd3e:
      this->Active = true;
      fVar13 = this->SampleInterval;
      __this_02 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_02,fVar13)
      ;
      this->_sampleIntervalWaitForSeconds = __this_02;
      func_0x00018044ee10(&this->_sampleIntervalWaitForSeconds,__this_02);
      lVar11 = (*(__this->klass->vtable)._10_Analyze.methodPtr)
                         (__this,(__this->klass->vtable)._10_Analyze.method);
      if (lVar11 == 0) {
        uVar12 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_03 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar12);
        pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_03,pSVar8);
        uVar12 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_03,uVar12);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (__this != (MoreMountains_Tools_MMAudioAnalyzer_o *)0x0) {
        lVar3 = this->super.super.super.super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)__this,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        cVar6 = (*_DAT_184bf3238)(lVar3);
        if (cVar6 != '\0') {
          if (DAT_184bf31d7 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          lVar3 = this->super.super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)__this);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  (*_DAT_184bf3248)(lVar3,lVar11);
          return;
        }
        uVar12 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_04 = (System_ArgumentException_o *)func_0x00018044fd60(uVar12);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_04,pSVar8);
        uVar12 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_04,uVar12);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      /*NullRef*/ THROW();
      return;
    }
    __this_00 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this_00,_Str_Microphone);
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      scene = UnityEngine_GameObject__get_scene(pUVar9);
      UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                (__this_00,scene);
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        __this_01 = UnityEngine_GameObject__get_transform(__this_00);
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
          p = UnityEngine_GameObject__get_transform(pUVar9);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__set_parentInternal(__this_01,p);
            pUVar10 = (UnityEngine_AudioSource_o *)
                      UnityEngine_GameObject__AddComponent<object>
                                (__this_00,
                                 _Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
            this->TargetAudioSource = pUVar10;
            func_0x00018044ee10(&this->TargetAudioSource,pUVar10);
            fVar13 = UnityEngine_Time__get_time();
            this->_microphoneStartedAt = fVar13;
            goto code_r0x000181ffbd3e;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffc020


void MoreMountains_Tools_MMAudioAnalyzer__Update
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._11_HandleBuffer.methodPtr)
            (__this,(__this->klass->vtable)._11_HandleBuffer.method);
  (*(__this->klass->vtable)._13_ComputeAmplitudes.methodPtr)
            (__this,(__this->klass->vtable)._13_ComputeAmplitudes.method);
                                          (*(__this->klass->vtable)._14_HandleBeats.methodPtr)
            (__this,(__this->klass->vtable)._14_HandleBeats.method);
  return;
}


// RVA 0x1ffb140


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAudioAnalyzer__Analyze
          (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMAudioAnalyzer_<Analyze>d__36_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x1ffb840


void MoreMountains_Tools_MMAudioAnalyzer__HandleBuffer
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Single_array *pSVar2;
  System_Single_array *pSVar3;
  System_Single_array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  
  uVar9 = 0;
  pSVar2 = this->BandLevels;
  while (pSVar2 != (System_Single_array *)0x0) {
    if ((int)pSVar2->max_length <= (int)uVar9) {
      return;
    }
    pSVar2 = this->BufferedBandLevels;
    if (pSVar2 == (System_Single_array *)0x0) break;
    if ((uint)pSVar2->max_length <= uVar9) {
code_r0x000181ffb9e6:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    fVar11 = this->BufferSpeed;
    fVar1 = pSVar2->m_Items[(int)uVar9];
    fVar10 = UnityEngine_Time__get_deltaTime();
    fVar11 = (float)FUN_1804e6a60(fVar10 * -fVar11);
    pSVar3 = this->BandLevels;
    if (pSVar3 == (System_Single_array *)0x0) break;
    if ((uint)pSVar3->max_length <= uVar9) goto code_r0x000181ffb9e6;
    fVar11 = fVar11 * fVar1;
    if (fVar11 <= pSVar3->m_Items[(int)uVar9]) {
      fVar11 = pSVar3->m_Items[(int)uVar9];
    }
    if ((uint)pSVar2->max_length <= uVar9) goto code_r0x000181ffb9e6;
    pSVar2->m_Items[(int)uVar9] = fVar11;
    pSVar2 = this->BandLevels;
    if (pSVar2 == (System_Single_array *)0x0) break;
    if ((uint)pSVar2->max_length <= uVar9) goto code_r0x000181ffb9e6;
    pSVar3 = this->BandPeaks;
    if (pSVar3 == (System_Single_array *)0x0) break;
    if ((uint)pSVar3->max_length <= uVar9) goto code_r0x000181ffb9e6;
    pSVar4 = this->NormalizedBandLevels;
    if (pSVar4 == (System_Single_array *)0x0) break;
    if ((uint)pSVar4->max_length <= uVar9) goto code_r0x000181ffb9e6;
    pSVar4->m_Items[(int)uVar9] = pSVar2->m_Items[(int)uVar9] / pSVar3->m_Items[(int)uVar9];
    pSVar2 = this->BufferedBandLevels;
    if (pSVar2 == (System_Single_array *)0x0) break;
    if ((uint)pSVar2->max_length <= uVar9) goto code_r0x000181ffb9e6;
    pSVar3 = this->BandPeaks;
    if (pSVar3 == (System_Single_array *)0x0) break;
    if ((uint)pSVar3->max_length <= uVar9) goto code_r0x000181ffb9e6;
    pSVar4 = this->NormalizedBufferedBandLevels;
    if (pSVar4 == (System_Single_array *)0x0) break;
    if ((uint)pSVar4->max_length <= uVar9) goto code_r0x000181ffb9e6;
    lVar6 = (longlong)(int)uVar9;
    lVar8 = (longlong)(int)uVar9;
    lVar7 = (longlong)(int)uVar9;
    uVar9 = uVar9 + 1;
    pSVar4->m_Items[lVar7] = pSVar2->m_Items[lVar6] / pSVar3->m_Items[lVar8];
    pSVar2 = this->BandLevels;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffb3b0


void MoreMountains_Tools_MMAudioAnalyzer__ComputeBandLevels
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  System_Single_array *pSVar1;
  code *pcVar2;
  System_Single_array *pSVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  
  if (this->RawSpectrum != (System_Single_array *)0x0) {
    auVar8._0_8_ = FUN_1804e6d80();
    pSVar3 = this->BandLevels;
    auVar8._8_4_ = (undefined4)extraout_XMM0_Qb;
    auVar8._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
    if (pSVar3 != (System_Single_array *)0x0) {
      uVar5 = 0;
      uVar6 = 0;
      do {
        if ((int)pSVar3->max_length <= (int)uVar6) {
          return;
        }
        pSVar3 = this->BandLevels;
        if (pSVar3 == (System_Single_array *)0x0) break;
        auVar9._4_12_ = auVar8._4_12_;
        auVar9._0_4_ = ((float)auVar8._0_8_ / (float)(int)pSVar3->max_length) *
                       (float)(int)(uVar6 + 1);
        fVar7 = (float)FUN_1804e6a60(auVar9._0_8_);
        fVar10 = (float)(int)uVar5;
        if (fVar7 <= (float)(int)uVar5) {
          fVar11 = 0.0;
        }
        else {
          pSVar3 = this->RawSpectrum;
          if (pSVar3 == (System_Single_array *)0x0) break;
          fVar11 = 0.0;
          do {
            if ((uint)pSVar3->max_length <= uVar5) goto code_r0x000181ffb54f;
            lVar4 = (longlong)(int)uVar5;
            uVar5 = uVar5 + 1;
            fVar11 = fVar11 + pSVar3->m_Items[lVar4];
          } while ((float)(int)uVar5 < fVar7);
        }
        pSVar3 = this->BandLevels;
        if ((uint)pSVar3->max_length <= uVar6) {
code_r0x000181ffb54f:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        fVar11 = (1.0 / (fVar7 - fVar10)) * fVar11;
        if (fVar11 < 0.0) {
          fVar11 = (float)FUN_1804e4b20();
        }
        else {
          fVar11 = SQRT(fVar11);
        }
        pSVar3->m_Items[(int)uVar6] = fVar11;
        if (pSVar3 == (System_Single_array *)0x0) break;
        if ((uint)pSVar3->max_length <= uVar6) goto code_r0x000181ffb54f;
        pSVar1 = this->BandPeaks;
        if (pSVar1 == (System_Single_array *)0x0) break;
        if ((uint)pSVar1->max_length <= uVar6) goto code_r0x000181ffb54f;
        if (pSVar1->m_Items[(int)uVar6] <= pSVar3->m_Items[(int)uVar6] &&
            pSVar3->m_Items[(int)uVar6] != pSVar1->m_Items[(int)uVar6]) {
          pSVar1 = this->LastPeaksAt;
          (this->BandPeaks)->m_Items[(int)uVar6] = pSVar3->m_Items[(int)uVar6];
          fVar7 = UnityEngine_Time__get_time();
          if (pSVar1 == (System_Single_array *)0x0) break;
          if ((uint)pSVar1->max_length <= uVar6) goto code_r0x000181ffb54f;
          pSVar1->m_Items[(int)uVar6] = fVar7;
        }
        pSVar3 = this->BandLevels;
        uVar6 = uVar6 + 1;
      } while (pSVar3 != (System_Single_array *)0x0);
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffb220


void MoreMountains_Tools_MMAudioAnalyzer__ComputeAmplitudes
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  uint uVar6;
  
  uVar6 = 0;
  this->Amplitude = 0.0;
  this->NormalizedAmplitude = 0.0;
  this->BufferedAmplitude = 0.0;
  this->NormalizedBufferedAmplitude = 0.0;
  if (0 < this->_cachedNumberOfBands) {
    pSVar1 = this->BandLevels;
    if (pSVar1 == (System_Single_array *)0x0) {
code_r0x000181ffb399:
      /*NullRef*/ THROW();
      return;
    }
    do {
      if ((uint)pSVar1->max_length <= uVar6) {
code_r0x000181ffb39f:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pSVar2 = this->BufferedBandLevels;
      this->Amplitude = pSVar1->m_Items[(int)uVar6] + this->Amplitude;
      if (pSVar2 == (System_Single_array *)0x0) goto code_r0x000181ffb399;
      if ((uint)pSVar2->max_length <= uVar6) goto code_r0x000181ffb39f;
      pSVar3 = this->NormalizedBandLevels;
      this->BufferedAmplitude =
           pSVar2->m_Items[(int)uVar6] + this->BufferedAmplitude;
      if (pSVar3 == (System_Single_array *)0x0) goto code_r0x000181ffb399;
      if ((uint)pSVar3->max_length <= uVar6) goto code_r0x000181ffb39f;
      pSVar2 = this->NormalizedBufferedBandLevels;
      this->NormalizedAmplitude =
           pSVar3->m_Items[(int)uVar6] + this->NormalizedAmplitude;
      if (pSVar2 == (System_Single_array *)0x0) goto code_r0x000181ffb399;
      if ((uint)pSVar2->max_length <= uVar6) goto code_r0x000181ffb39f;
      lVar5 = (longlong)(int)uVar6;
      uVar6 = uVar6 + 1;
      this->NormalizedBufferedAmplitude =
           pSVar2->m_Items[lVar5] + this->NormalizedBufferedAmplitude;
    } while ((int)uVar6 < this->_cachedNumberOfBands);
  }
  this->Amplitude =
       this->Amplitude / (float)this->_cachedNumberOfBands;
  this->BufferedAmplitude =
       this->BufferedAmplitude / (float)this->_cachedNumberOfBands;
  this->NormalizedAmplitude =
       this->NormalizedAmplitude / (float)this->_cachedNumberOfBands;
  this->NormalizedBufferedAmplitude =
       this->NormalizedBufferedAmplitude / (float)this->_cachedNumberOfBands;
  return;
}


// RVA 0x1ffb680


void MoreMountains_Tools_MMAudioAnalyzer__HandleBeats
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  uint uVar1;
  MoreMountains_Tools_Beat_array *pMVar2;
  MoreMountains_Tools_Beat_o *pMVar3;
  code *pcVar4;
  float *pfVar5;
  System_Single_array *pSVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  pMVar2 = this->Beats;
  if (pMVar2 == (MoreMountains_Tools_Beat_array *)0x0) {
code_r0x000181ffb814:
    /*NullRef*/ THROW();
    return;
  }
  if (pMVar2->max_length != 0) {
    uVar7 = 0;
    while ((int)uVar7 < (int)pMVar2->max_length) {
      if ((uint)pMVar2->max_length <= uVar7) goto code_r0x000181ffb80e;
      pMVar3 = pMVar2->m_Items[(int)uVar7];
      if (pMVar3 == (MoreMountains_Tools_Beat_o *)0x0) goto code_r0x000181ffb814;
      fVar9 = 0.0;
      (pMVar3->fields).BeatThisFrame = false;
      switch((pMVar3->fields).Mode) {
      case 0:
        pSVar6 = this->BandLevels;
        goto code_r0x000181ffb704;
      case 1:
        pSVar6 = this->NormalizedBandLevels;
        goto code_r0x000181ffb704;
      case 2:
        pSVar6 = this->BufferedBandLevels;
        goto code_r0x000181ffb704;
      case 3:
        pSVar6 = this->NormalizedBufferedBandLevels;
code_r0x000181ffb704:
        if (pSVar6 == (System_Single_array *)0x0) goto code_r0x000181ffb814;
        uVar1 = (pMVar3->fields).BandID;
        if ((uint)pSVar6->max_length <= uVar1) {
code_r0x000181ffb80e:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        fVar9 = pSVar6->m_Items[(int)uVar1];
        break;
      case 4:
        fVar9 = this->Amplitude;
        break;
      case 5:
        fVar9 = this->NormalizedAmplitude;
        break;
      case 6:
        fVar9 = this->BufferedAmplitude;
        break;
      case 7:
        fVar9 = this->NormalizedBufferedAmplitude;
      }
      if ((pMVar3->fields).BeatValueMode == 1) {
        (pMVar3->fields).CurrentValue = fVar9;
        uVar7 = uVar7 + 1;
      }
      else {
        fVar8 = (pMVar3->fields)._previousValue;
        pfVar5 = &(pMVar3->fields).Threshold;
        if (((*pfVar5 <= fVar8 && fVar8 != *pfVar5) && (fVar9 <= (pMVar3->fields).Threshold)) &&
           (fVar8 = UnityEngine_Time__get_time(),
           fVar8 = fVar8 - (pMVar3->fields)._lastBeatAt,
           pfVar5 = &(pMVar3->fields).MinimumTimeBetweenBeats, *pfVar5 <= fVar8 && fVar8 != *pfVar5)
           ) {
          (*(__this->klass->vtable)._15_OnBeat.methodPtr)
                    (__this,pMVar3,fVar9,(__this->klass->vtable)._15_OnBeat.method);
        }
        fVar8 = (pMVar3->fields).Threshold;
        if ((((pMVar3->fields)._previousValue <= fVar8) && (fVar8 < fVar9)) &&
           (fVar8 = UnityEngine_Time__get_time(),
           fVar8 = fVar8 - (pMVar3->fields)._lastBeatAt,
           pfVar5 = &(pMVar3->fields).MinimumTimeBetweenBeats, *pfVar5 <= fVar8 && fVar8 != *pfVar5)
           ) {
          (*(__this->klass->vtable)._15_OnBeat.methodPtr)
                    (__this,pMVar3,fVar9,(__this->klass->vtable)._15_OnBeat.method);
        }
        uVar7 = uVar7 + 1;
        (pMVar3->fields)._previousValue = fVar9;
      }
    }
  }
  return;
}


// RVA 0x1ffbdc0


void MoreMountains_Tools_MMAudioAnalyzer__OnBeat
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MoreMountains_Tools_Beat_o *beat,
               float rawValue,MethodInfo *method)

{
  MoreMountains_Tools_MMBeatEvent_Delegate_o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  float fVar8;
  
  fVar8 = UnityEngine_Time__get_time();
  if (beat == (MoreMountains_Tools_Beat_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (beat->fields)._lastBeatAt = fVar8;
  (beat->fields).BeatThisFrame = true;
  if ((beat->fields).OnBeat != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke((beat->fields).OnBeat);
  }
  pSVar7 = (beat->fields).Name;
  fVar8 = (beat->fields).CurrentValue;
  pMVar1 = MoreMountains_Tools_MMBeatEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar1 != (MoreMountains_Tools_MMBeatEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,pSVar7,fVar8,
               (pMVar1->fields).super.super.method);
  }
  lVar5 = (*(__this->klass->vtable)._16_RemapBeat.methodPtr)(__this,beat);
  if (lVar5 == 0) {
    uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (__this == (MoreMountains_Tools_MMAudioAnalyzer_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar2 = this->super.super.super.super.m_CachedPtr;
  if (lVar2 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar4 = (*_DAT_184bf3238)(lVar2);
  if (cVar4 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar2 = this->super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(lVar2,lVar5);
    return;
  }
  uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
  pSVar7 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_01,pSVar7);
  uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x1ffbfb0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAudioAnalyzer__RemapBeat
          (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MoreMountains_Tools_Beat_o *beat,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMAudioAnalyzer_<RemapBeat>d__42_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)beat;
  func_0x00018044ee10(__this_00 + 2,beat);
  return __this_00;
}


// RVA 0x1ffbe90


void MoreMountains_Tools_MMAudioAnalyzer__OnValidate
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  MoreMountains_Tools_Beat_array *pMVar3;
  uint id;
  int bandID;
  
  if ((this->Beats == (MoreMountains_Tools_Beat_array *)0x0) ||
     ((this->Beats)->max_length == 0)) {
    return;
  }
  pMVar3 = this->Beats;
  iVar2 = 0;
  id = 0;
  do {
    if ((int)pMVar3->max_length <= (int)id) {
      return;
    }
    pMVar3 = this->Beats;
    bandID = 0;
    if (iVar2 < this->_cachedNumberOfBands) {
      bandID = iVar2;
    }
    if (pMVar3 == (MoreMountains_Tools_Beat_array *)0x0) break;
    if ((uint)pMVar3->max_length <= id) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pMVar3->m_Items[(int)id] == (MoreMountains_Tools_Beat_o *)0x0) break;
    MoreMountains_Tools_Beat__InitializeIfNeeded
              (pMVar3->m_Items[(int)id],id,bandID);
    pMVar3 = this->Beats;
    iVar2 = bandID + 1;
    id = id + 1;
  } while (pMVar3 != (MoreMountains_Tools_Beat_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffc070


void MoreMountains_Tools_MMAudioAnalyzer___ctor
               (MoreMountains_Tools_MMAudioAnalyzer_o *__this,MethodInfo *method)

{
  this->SampleInterval = 0.02;
  this->SpectrumSamples = 0x400;
  this->NumberOfBands = 8;
  this->BufferSpeed = 2.0;
  return;
}


