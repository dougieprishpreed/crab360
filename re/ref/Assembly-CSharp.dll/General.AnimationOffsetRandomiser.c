// RVA 0x7d1c30


void General_AnimationOffsetRandomiser__Start
               (General_AnimationOffsetRandomiser_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Animator_o *pUVar2;
  System_Collections_Generic_List_AnimatorClipInfo__o *pSVar3;
  code *pcVar4;
  int32_t stateNameHash;
  UnityEngine_AnimatorStateInfo_o *pUVar5;
  float normalizedTime;
  undefined1 auStack_68 [96];
  
  if (this->_triggerOnEachEnable != false) {
    return;
  }
  pUVar2 = this->_animator;
  auStack_68._32_4_ = 0;
  auStack_68._0_4_ = 0;
  auStack_68._4_4_ = 0.0;
  auStack_68._8_4_ = 0.0;
  auStack_68._12_4_ = 0.0;
  auStack_68._16_4_ = 0.0;
  auStack_68._20_4_ = 0.0;
  auStack_68._24_4_ = 0.0;
  auStack_68._28_4_ = 0.0;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    pUVar5 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       ((UnityEngine_AnimatorStateInfo_o *)(auStack_68 + 0x28),pUVar2,0);
    auStack_68._0_4_ = (pUVar5->fields).m_Name;
    auStack_68._4_4_ = (pUVar5->fields).m_Path;
    auStack_68._8_4_ = (pUVar5->fields).m_FullPath;
    auStack_68._12_4_ = (pUVar5->fields).m_NormalizedTime;
    auStack_68._16_4_ = (pUVar5->fields).m_Length;
    auStack_68._20_4_ = (pUVar5->fields).m_Speed;
    auStack_68._24_4_ = (pUVar5->fields).m_SpeedMultiplier;
    auStack_68._28_4_ = (pUVar5->fields).m_Tag;
    auStack_68._32_4_ = (pUVar5->fields).m_Loop;
    normalizedTime =
         UnityEngine_Random__Range
                   (this->_animationOffsetRange.fields.x,
                    this->_animationOffsetRange.fields.y);
    pUVar2 = this->_animator;
    stateNameHash =
         UnityEngine_UIElements_BackgroundSize__get_sizeType
                   ((UnityEngine_Touch_o *)auStack_68);
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar2,stateNameHash,-1,normalizedTime);
      if (*(int *)&(General_AnimationOffsetRandomiser_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(General_AnimationOffsetRandomiser_TypeInfo);
      }
      pSVar3 = General_AnimationOffsetRandomiser_TypeInfo->static_fields->_reusableClips;
      if (pSVar3 != (System_Collections_Generic_List_AnimatorClipInfo__o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d1b00


void General_AnimationOffsetRandomiser__OnEnable
               (General_AnimationOffsetRandomiser_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Animator_o *pUVar2;
  System_Collections_Generic_List_AnimatorClipInfo__o *pSVar3;
  code *pcVar4;
  int32_t stateNameHash;
  UnityEngine_AnimatorStateInfo_o *pUVar5;
  float normalizedTime;
  undefined1 auStack_68 [96];
  
  if (this->_triggerOnEachEnable == false) {
    return;
  }
  pUVar2 = this->_animator;
  auStack_68._32_4_ = 0;
  auStack_68._0_4_ = 0;
  auStack_68._4_4_ = 0.0;
  auStack_68._8_4_ = 0.0;
  auStack_68._12_4_ = 0.0;
  auStack_68._16_4_ = 0.0;
  auStack_68._20_4_ = 0.0;
  auStack_68._24_4_ = 0.0;
  auStack_68._28_4_ = 0.0;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    pUVar5 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       ((UnityEngine_AnimatorStateInfo_o *)(auStack_68 + 0x28),pUVar2,0);
    auStack_68._0_4_ = (pUVar5->fields).m_Name;
    auStack_68._4_4_ = (pUVar5->fields).m_Path;
    auStack_68._8_4_ = (pUVar5->fields).m_FullPath;
    auStack_68._12_4_ = (pUVar5->fields).m_NormalizedTime;
    auStack_68._16_4_ = (pUVar5->fields).m_Length;
    auStack_68._20_4_ = (pUVar5->fields).m_Speed;
    auStack_68._24_4_ = (pUVar5->fields).m_SpeedMultiplier;
    auStack_68._28_4_ = (pUVar5->fields).m_Tag;
    auStack_68._32_4_ = (pUVar5->fields).m_Loop;
    normalizedTime =
         UnityEngine_Random__Range
                   (this->_animationOffsetRange.fields.x,
                    this->_animationOffsetRange.fields.y);
    pUVar2 = this->_animator;
    stateNameHash =
         UnityEngine_UIElements_BackgroundSize__get_sizeType
                   ((UnityEngine_Touch_o *)auStack_68);
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar2,stateNameHash,-1,normalizedTime);
      if (*(int *)&(General_AnimationOffsetRandomiser_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(General_AnimationOffsetRandomiser_TypeInfo);
      }
      pSVar3 = General_AnimationOffsetRandomiser_TypeInfo->static_fields->_reusableClips;
      if (pSVar3 != (System_Collections_Generic_List_AnimatorClipInfo__o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d1b10


void General_AnimationOffsetRandomiser__RandomiseOffset
               (General_AnimationOffsetRandomiser_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Animator_o *pUVar2;
  System_Collections_Generic_List_AnimatorClipInfo__o *pSVar3;
  code *pcVar4;
  int32_t stateNameHash;
  UnityEngine_AnimatorStateInfo_o *pUVar5;
  float normalizedTime;
  undefined1 auStack_68 [96];
  
  pUVar2 = this->_animator;
  auStack_68._32_4_ = 0;
  auStack_68._0_4_ = 0;
  auStack_68._4_4_ = 0.0;
  auStack_68._8_4_ = 0.0;
  auStack_68._12_4_ = 0.0;
  auStack_68._16_4_ = 0.0;
  auStack_68._20_4_ = 0.0;
  auStack_68._24_4_ = 0.0;
  auStack_68._28_4_ = 0.0;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    pUVar5 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       ((UnityEngine_AnimatorStateInfo_o *)(auStack_68 + 0x28),pUVar2,0);
    auStack_68._0_4_ = (pUVar5->fields).m_Name;
    auStack_68._4_4_ = (pUVar5->fields).m_Path;
    auStack_68._8_4_ = (pUVar5->fields).m_FullPath;
    auStack_68._12_4_ = (pUVar5->fields).m_NormalizedTime;
    auStack_68._16_4_ = (pUVar5->fields).m_Length;
    auStack_68._20_4_ = (pUVar5->fields).m_Speed;
    auStack_68._24_4_ = (pUVar5->fields).m_SpeedMultiplier;
    auStack_68._28_4_ = (pUVar5->fields).m_Tag;
    auStack_68._32_4_ = (pUVar5->fields).m_Loop;
    normalizedTime =
         UnityEngine_Random__Range
                   (this->_animationOffsetRange.fields.x,
                    this->_animationOffsetRange.fields.y);
    pUVar2 = this->_animator;
    stateNameHash =
         UnityEngine_UIElements_BackgroundSize__get_sizeType
                   ((UnityEngine_Touch_o *)auStack_68);
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar2,stateNameHash,-1,normalizedTime);
      if (*(int *)&(General_AnimationOffsetRandomiser_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(General_AnimationOffsetRandomiser_TypeInfo);
      }
      pSVar3 = General_AnimationOffsetRandomiser_TypeInfo->static_fields->_reusableClips;
      if (pSVar3 != (System_Collections_Generic_List_AnimatorClipInfo__o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d1cd0


void General_AnimationOffsetRandomiser___ctor
               (General_AnimationOffsetRandomiser_o *__this,MethodInfo *method)

{
  this->_animationOffsetRange.fields.x = 0.0;
  this->_animationOffsetRange.fields.y = 1.0;
  this->_triggerOnEachEnable = true;
  return;
}


// RVA 0x7d1c40


void General_AnimationOffsetRandomiser___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  General_AnimationOffsetRandomiser_StaticFields *pGVar3;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<AnimatorClipInfo>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this,1,_Method_System_Collections_Generic_List<AnimatorClipInfo>__ctor__);
  General_AnimationOffsetRandomiser_TypeInfo->static_fields->_reusableClips =
       (System_Collections_Generic_List_AnimatorClipInfo__o *)__this;
  pGVar3 = General_AnimationOffsetRandomiser_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pGVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pGVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


