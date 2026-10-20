// RVA 0x20207b0


bool MoreMountains_Tools_MMSoundManager_<FadeCoroutine>d__54__MoveNext
               (MoreMountains_Tools_MMSoundManager__FadeCoroutine_d__54_o *__this,MethodInfo *method
               )

{
  float endTime;
  float startValue;
  float endValue;
  int iVar1;
  MoreMountains_Tools_MMSoundManager_o *pMVar2;
  UnityEngine_AudioSource_o *pUVar3;
  code *pcVar4;
  undefined1 uVar5;
  MoreMountains_Tools_MMTweenType_o *pMVar6;
  System_Collections_Generic_Dictionary_AudioSource__Coroutine__o *__this_00;
  float fVar7;
  float fVar8;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    fVar7 = UnityEngine_Time__get_unscaledTime();
    this->_startedAt_5__2 = fVar7;
    if (this->tweenType == (MoreMountains_Tools_MMTweenType_o *)0x0) {
      pMVar6 = (MoreMountains_Tools_MMTweenType_o *)
               func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
      MoreMountains_Tools_MMTweenType___ctor(pMVar6,9);
      this->tweenType = pMVar6;
      func_0x00018044ee10(&this->tweenType,pMVar6);
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_unscaledTime();
  if (fVar7 - this->_startedAt_5__2 <= this->duration) {
    fVar8 = UnityEngine_Time__get_unscaledTime();
    fVar7 = this->_startedAt_5__2;
    endTime = this->duration;
    startValue = this->initialVolume;
    endValue = this->finalVolume;
    pMVar6 = this->tweenType;
    fVar7 = MoreMountains_Tools_MMTween__Tween
                      (fVar8 - fVar7,0.0,endTime,startValue,endValue,pMVar6);
    pUVar3 = this->source;
    if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__set_volume(pUVar3,fVar7);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    pUVar3 = this->source;
    if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__set_volume(pUVar3,this->finalVolume);
      if (this->freeAfterFade == false) {
        if (pMVar2 == (MoreMountains_Tools_MMSoundManager_o *)0x0) goto code_r0x0001820209e2;
      }
      else {
        if (pMVar2 == (MoreMountains_Tools_MMSoundManager_o *)0x0) goto code_r0x0001820209e2;
        (*(pMVar2->klass->vtable)._20_FreeSound.methodPtr)(pMVar2,this->source);
      }
      if (this->initialVolume < this->finalVolume) {
        __this_00 = (pMVar2->fields)._fadeInSoundCoroutines;
      }
      else {
        __this_00 = (pMVar2->fields)._fadeOutSoundCoroutines;
      }
      if (__this_00 != (System_Collections_Generic_Dictionary_AudioSource__Coroutine__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__set_Item
                  ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                   (Il2CppObject *)this->source,(Il2CppObject *)0x0,
                   _Method_System_Collections_Generic_Dictionary<AudioSource__Coroutine>_set_Item__)
        ;
        return false;
      }
    }
  }
code_r0x0001820209e2:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x20209f0


void MoreMountains_Tools_MMSoundManager_<FadeCoroutine>d__54__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMSoundManager__FadeCoroutine_d__54_o *__this,MethodInfo *method
               )

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMSoundManager_<FadeCoroutine>d__54_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


