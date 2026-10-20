// RVA 0x20203b0


bool MoreMountains_Tools_MMSoundManagerAudioPool_<AutoDisableAudioSource>d__2__MoveNext
               (MoreMountains_Tools_MMSoundManagerAudioPool__AutoDisableAudioSource_d__2_o *__this,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_AudioSource_o *pUVar2;
  UnityEngine_Component_o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_AudioClip_o *x;
  UnityEngine_AudioClip_o *pUVar6;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar7;
  Il2CppObject *pIVar8;
  float fVar9;
  
  iVar1 = this->__1__state;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    pUVar2 = this->source;
    this->__1__state = -1;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      fVar9 = UnityEngine_AudioSource__get_time(pUVar2);
      if (fVar9 == 0.0) {
        pUVar2 = this->source;
        if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001820205f3;
        bVar4 = UnityEngine_AudioSource__get_isPlaying(pUVar2);
        if (bVar4) {
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          return true;
        }
      }
      lVar7 = 0x2c;
      if (0.0 < this->playbackDuration) {
        lVar7 = 0x28;
      }
      pIVar8 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitForUnscaled
                         (*(float *)((longlong)&__this->klass + lVar7));
      this->__2__current = pIVar8;
      func_0x00018044ee10(&this->__2__current,pIVar8);
      this->__1__state = 2;
      return true;
    }
    goto code_r0x0001820205f3;
  }
  if (iVar1 == 2) {
    pUVar2 = this->source;
    this->__1__state = -1;
    if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001820205f3;
    x = UnityEngine_AudioSource__get_clip(pUVar2);
    pUVar6 = this->clip;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar6);
    if (bVar4) {
      return false;
    }
    if (this->doNotAutoRecycleIfNotDonePlaying != bVar4) {
      if (this->playbackDuration <= 0.0) {
        pUVar2 = this->source;
        if ((pUVar2 == (UnityEngine_AudioSource_o *)0x0) ||
           (pUVar6 = UnityEngine_AudioSource__get_clip(pUVar2),
           pUVar6 == (UnityEngine_AudioClip_o *)0x0)) goto code_r0x0001820205f3;
        fVar9 = UnityEngine_AudioClip__get_length(pUVar6);
      }
      else {
        fVar9 = this->playbackTime + this->playbackDuration;
      }
      this->_maxTime_5__2 = fVar9;
      goto code_r0x0001820204b7;
    }
  }
  else {
    if (iVar1 != 3) {
      return false;
    }
    this->__1__state = -1;
code_r0x0001820204b7:
    pUVar2 = this->source;
    if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001820205f3;
    fVar9 = UnityEngine_AudioSource__get_time(pUVar2);
    if (fVar9 != 0.0) {
      pUVar2 = this->source;
      if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001820205f3;
      fVar9 = UnityEngine_AudioSource__get_time(pUVar2);
      if (fVar9 <= this->_maxTime_5__2) {
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 3;
        return true;
      }
    }
  }
  __this_00 = (UnityEngine_Component_o *)this->source;
  if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject(__this_00),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_01,false);
    return false;
  }
code_r0x0001820205f3:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2020600


void MoreMountains_Tools_MMSoundManagerAudioPool_<AutoDisableAudioSource>d__2__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMSoundManagerAudioPool__AutoDisableAudioSource_d__2_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMSoundManagerAudioPool_<AutoDisableAudioSource>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


