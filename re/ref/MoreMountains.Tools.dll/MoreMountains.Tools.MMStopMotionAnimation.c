// RVA 0x200a520


void MoreMountains_Tools_MMStopMotionAnimation__Awake
               (MoreMountains_Tools_MMStopMotionAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Animator_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Animator_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Animator>__);
  ppUVar1 = &this->_animator;
  this->_animator = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x200a6e0


void MoreMountains_Tools_MMStopMotionAnimation__Update
               (MoreMountains_Tools_MMStopMotionAnimation_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  (*(__this->klass->vtable)._6_StopMotion.methodPtr)
            (__this,(__this->klass->vtable)._6_StopMotion.method);
  fVar2 = UnityEngine_Time__get_time();
  fVar2 = fVar2 - this->_lastPollAt;
  pfVar1 = &this->PollFrequency;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
                                            (*(__this->klass->vtable)._7_Poll.methodPtr)(__this,(__this->klass->vtable)._7_Poll.method);
    return;
  }
  return;
}


// RVA 0x200a610


void MoreMountains_Tools_MMStopMotionAnimation__StopMotion
               (MoreMountains_Tools_MMStopMotionAnimation_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_Animator_o *__this_00;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (this->StopMotionEnabled != false) {
    iVar2 = this->FramerateMode;
    if (iVar2 == 0) {
      fVar6 = this->ManualTimeBetweenFrames;
      fVar5 = this->ManualAnimatorSpeed;
    }
    else if (iVar2 == 1) {
      fVar6 = 1.0 / this->FramesPerSecond;
      fVar5 = 1.0 / (this->FramesPerSecond - 1.0);
      fVar5 = (fVar5 + fVar5) * this->_currentClipFPS;
    }
    else {
      fVar5 = 0.0;
      fVar6 = 0.0;
    }
    fVar1 = this->timet;
    fVar4 = UnityEngine_Time__get_deltaTime();
    __this_00 = this->_animator;
    fVar4 = fVar4 + fVar1;
    this->timet = fVar4;
    if (fVar6 < fVar4) {
      this->timet = fVar4 - fVar6;
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018200a6d9;
    }
    else {
      if (__this_00 == (UnityEngine_Animator_o *)0x0) {
code_r0x00018200a6d9:
        /*NullRef*/ THROW();
        return;
      }
      fVar5 = 0.0;
    }
    UnityEngine_Animator__set_speed(__this_00,fVar5);
  }
  return;
}


// RVA 0x200a580


void MoreMountains_Tools_MMStopMotionAnimation__Poll
               (MoreMountains_Tools_MMStopMotionAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  UnityEngine_AnimatorClipInfo_array *pUVar2;
  UnityEngine_AnimationClip_o *pUVar3;
  float fVar4;
  
  __this_00 = this->_animator;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pUVar2 = UnityEngine_Animator__GetCurrentAnimatorClipInfo
                       (__this_00,this->AnimationLayerID);
    if (pUVar2 != (UnityEngine_AnimatorClipInfo_array *)0x0) {
      if ((int)pUVar2->max_length == 0) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pUVar3 = UnityEngine_AnimatorClipInfo__get_clip
                         ((UnityEngine_AnimatorClipInfo_o)pUVar2->m_Items);
      this->_currentClip = pUVar3;
      func_0x00018044ee10(&this->_currentClip);
      pUVar3 = this->_currentClip;
      if (pUVar3 != (UnityEngine_AnimationClip_o *)0x0) {
        fVar4 = UnityEngine_AnimationClip__get_length(pUVar3);
        pUVar3 = this->_currentClip;
        this->_currentClipLength = fVar4;
        if (pUVar3 != (UnityEngine_AnimationClip_o *)0x0) {
          fVar4 = UnityEngine_AnimationClip__get_frameRate(pUVar3);
          this->_currentClipFPS = fVar4;
          fVar4 = UnityEngine_Time__get_time();
          this->_lastPollAt = fVar4;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200a730


void MoreMountains_Tools_MMStopMotionAnimation___ctor
               (MoreMountains_Tools_MMStopMotionAnimation_o *__this,MethodInfo *method)

{
  this->StopMotionEnabled = true;
  this->FramerateMode = 1;
  this->FramesPerSecond = 4.0;
  this->PollFrequency = 1.0;
  this->ManualTimeBetweenFrames = 0.125;
  this->ManualAnimatorSpeed = 2.0;
  this->_lastPollAt = -10.0;
  return;
}


