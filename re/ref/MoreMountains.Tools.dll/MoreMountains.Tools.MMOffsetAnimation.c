// RVA 0x1ffd170


void MoreMountains_Tools_MMOffsetAnimation__Awake
               (MoreMountains_Tools_MMOffsetAnimation_o *__this,MethodInfo *method)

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


// RVA 0x1ffd2b0


void MoreMountains_Tools_MMOffsetAnimation__Start
               (MoreMountains_Tools_MMOffsetAnimation_o *__this,MethodInfo *method)

{
  if (this->OffsetOnStart != false) {
                                            (*(__this->klass->vtable)._7_OffsetCurrentAnimation.methodPtr)
              (__this,(__this->klass->vtable)._7_OffsetCurrentAnimation.method);
    return;
  }
  return;
}


// RVA 0x1ffd290


void MoreMountains_Tools_MMOffsetAnimation__OnEnable
               (MoreMountains_Tools_MMOffsetAnimation_o *__this,MethodInfo *method)

{
  if (this->OffsetOnEnable != false) {
                                            (*(__this->klass->vtable)._7_OffsetCurrentAnimation.methodPtr)
              (__this,(__this->klass->vtable)._7_OffsetCurrentAnimation.method);
    return;
  }
  return;
}


// RVA 0x1ffd1d0


void MoreMountains_Tools_MMOffsetAnimation__OffsetCurrentAnimation
               (MoreMountains_Tools_MMOffsetAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int32_t iVar8;
  int32_t iVar9;
  UnityEngine_AnimatorStateInfo_o *pUVar10;
  float fVar11;
  UnityEngine_AnimatorStateInfo_o UStack_38;
  
  pUVar1 = this->_animator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    pUVar10 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                        (&UStack_38,pUVar1,this->AnimationLayerID);
    pUVar1 = this->_animator;
    iVar9 = (pUVar10->fields).m_Loop;
    iVar3 = (pUVar10->fields).m_Path;
    iVar4 = (pUVar10->fields).m_FullPath;
    fVar11 = (pUVar10->fields).m_NormalizedTime;
    fVar5 = (pUVar10->fields).m_Length;
    fVar6 = (pUVar10->fields).m_Speed;
    fVar7 = (pUVar10->fields).m_SpeedMultiplier;
    iVar8 = (pUVar10->fields).m_Tag;
    this->_stateInfo.fields.m_Name = (pUVar10->fields).m_Name;
    this->_stateInfo.fields.m_Path = iVar3;
    this->_stateInfo.fields.m_FullPath = iVar4;
    this->_stateInfo.fields.m_NormalizedTime = fVar11;
    this->_stateInfo.fields.m_Length = fVar5;
    this->_stateInfo.fields.m_Speed = fVar6;
    this->_stateInfo.fields.m_SpeedMultiplier = fVar7;
    this->_stateInfo.fields.m_Tag = iVar8;
    this->_stateInfo.fields.m_Loop = iVar9;
    iVar9 = UnityEngine_UIElements_StyleBackgroundRepeat__get_keyword
                      ((UnityEngine_U2D_SpriteShapeSegment_o *)&this->_stateInfo);
    fVar11 = UnityEngine_Random__Range
                       (this->MinimumRandomRange,this->MaximumRandomRange);
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,iVar9,-1,fVar11);
      if (this->DisableAfterOffset != false) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this,false);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffd2d0


void MoreMountains_Tools_MMOffsetAnimation___ctor
               (MoreMountains_Tools_MMOffsetAnimation_o *__this,MethodInfo *method)

{
  this->MaximumRandomRange = 1.0;
  this->OffsetOnStart = true;
  this->DisableAfterOffset = true;
  return;
}


