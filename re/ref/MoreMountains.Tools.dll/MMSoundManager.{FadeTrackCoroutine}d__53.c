// RVA 0x2020a30


bool MoreMountains_Tools_MMSoundManager_<FadeTrackCoroutine>d__53__MoveNext
               (MoreMountains_Tools_MMSoundManager__FadeTrackCoroutine_d__53_o *__this,
               MethodInfo *method)

{
  float endTime;
  float startValue;
  float endValue;
  int iVar1;
  MoreMountains_Tools_MMSoundManager_o *pMVar2;
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  MoreMountains_Tools_MMTweenType_o *pMVar6;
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
    if ((pMVar2 != (MoreMountains_Tools_MMSoundManager_o *)0x0) &&
       (pMVar3 = (pMVar2->fields).settingsSo,
       pMVar3 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0)) {
      (*(pMVar3->klass->vtable)._7_SetTrackVolume.methodPtr)
                (pMVar3,(ulonglong)(uint)this->track,fVar7,
                 (pMVar3->klass->vtable)._7_SetTrackVolume.method);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
  }
  else if ((pMVar2 != (MoreMountains_Tools_MMSoundManager_o *)0x0) &&
          (pMVar3 = (pMVar2->fields).settingsSo,
          pMVar3 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0)) {
    (*(pMVar3->klass->vtable)._7_SetTrackVolume.methodPtr)
              (pMVar3,(ulonglong)(uint)this->track,this->finalVolume,
               (pMVar3->klass->vtable)._7_SetTrackVolume.method);
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2020c20


void MoreMountains_Tools_MMSoundManager_<FadeTrackCoroutine>d__53__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMSoundManager__FadeTrackCoroutine_d__53_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMSoundManager_<FadeTrackCoroutine>d__53_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


