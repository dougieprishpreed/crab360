// RVA 0x5a3290


void AttackAudioDriver__OnDisable(AttackAudioDriver_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  char cVar2;
  
  if (this->_attackAudioStarted != false) {
    if (this->_finishAttackEvent != (AK_Wwise_Event_o *)0x0) {
      cVar2 = (*((this->_finishAttackEvent)->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar2 != '\0') {
        AttackAudioDriver__InitAudioState(__this);
        __this_00 = this->_finishAttackEvent;
        if (__this_00 == (AK_Wwise_Event_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        AK_Wwise_Event__Post(__this_00,this->_owningGameObject);
      }
    }
    this->_attackAudioStarted = false;
    this->_hasTriggeredAttackConnectedSfx = false;
  }
  return;
}


// RVA 0x5a34e0


void AttackAudioDriver__StartAttackAnimationSfx(AttackAudioDriver_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_GameObject_o *in_gameObjectID;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  
  AttackAudioDriver__InitAudioState(__this);
  pAVar1 = this->_startAttackAnimationEvent;
  this->_hasTriggeredAttackConnectedSfx = false;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      return;
    }
    pAVar1 = this->_startAttackAnimationEvent;
    this->_attackAudioStarted = true;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      in_gameObjectID = this->_owningGameObject;
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 != '\0') {
        cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
        if (cVar3 == '\0') {
          uVar4 = 0;
        }
        else {
          lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                            (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
          if (lVar5 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          uVar4 = *(uint32_t *)(lVar5 + 0x20);
        }
        uVar4 = AkSoundEngine__PostEvent(uVar4,in_gameObjectID);
        (pAVar1->fields).m_playingId = uVar4;
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3540


void AttackAudioDriver__StartAttackDamageAreaEnabledSfx
               (AttackAudioDriver_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_GameObject_o *in_gameObjectID;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  
  pAVar1 = this->_startAttackDamageAreaEnabledEvent;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 == '\0') {
      return;
    }
    AttackAudioDriver__InitAudioState(__this);
    pAVar1 = this->_startAttackDamageAreaEnabledEvent;
    this->_attackAudioStarted = true;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      in_gameObjectID = this->_owningGameObject;
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 != '\0') {
        cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
        if (cVar3 == '\0') {
          uVar4 = 0;
        }
        else {
          lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                            (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
          if (lVar5 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          uVar4 = *(uint32_t *)(lVar5 + 0x20);
        }
        uVar4 = AkSoundEngine__PostEvent(uVar4,in_gameObjectID);
        (pAVar1->fields).m_playingId = uVar4;
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a30e0


void AttackAudioDriver__FinishAttackSfx(AttackAudioDriver_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  char cVar2;
  
  if (this->_finishAttackEvent != (AK_Wwise_Event_o *)0x0) {
    cVar2 = (*((this->_finishAttackEvent)->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar2 != '\0') {
      AttackAudioDriver__InitAudioState(__this);
      __this_00 = this->_finishAttackEvent;
      if (__this_00 == (AK_Wwise_Event_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      AK_Wwise_Event__Post(__this_00,this->_owningGameObject);
    }
  }
  this->_attackAudioStarted = false;
  this->_hasTriggeredAttackConnectedSfx = false;
  return;
}


// RVA 0x5a3230


void AttackAudioDriver__OnAttackConnected(AttackAudioDriver_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_GameObject_o *in_gameObjectID;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  
  if (this->_hasTriggeredAttackConnectedSfx != false) {
    return;
  }
  pAVar1 = this->_attackConnectedEvent;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 == '\0') {
      return;
    }
    AttackAudioDriver__InitAudioState(__this);
    pAVar1 = this->_attackConnectedEvent;
    this->_hasTriggeredAttackConnectedSfx = true;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      in_gameObjectID = this->_owningGameObject;
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        return;
      }
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        uVar4 = 0;
      }
      else {
        lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
        if (lVar5 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        uVar4 = *(uint32_t *)(lVar5 + 0x20);
      }
      uVar4 = AkSoundEngine__PostEvent(uVar4,in_gameObjectID);
      (pAVar1->fields).m_playingId = uVar4;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a3410


void AttackAudioDriver__SetOwner
               (AttackAudioDriver_o *__this,World_Characters_IStatCharacter_o *characterOwner,
               UnityEngine_GameObject_o *ownerToPlayAudioOn,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)ownerToPlayAudioOn,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (characterOwner == (World_Characters_IStatCharacter_o *)0x0) {
      ownerToPlayAudioOn =
           UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
    }
    else {
      ownerToPlayAudioOn = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
    }
    if (__this == (AttackAudioDriver_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
  }
  this->_owningGameObject = ownerToPlayAudioOn;
  func_0x00018044ee10(&this->_owningGameObject,ownerToPlayAudioOn);
  AttackAudioDriver__SetIsAlphaState(__this,characterOwner);
  this->_hasDeterminedAudioState = true;
  return;
}


// RVA 0x5a3140


void AttackAudioDriver__InitAudioState(AttackAudioDriver_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  Il2CppObject *ownerCharacter;
  UnityEngine_GameObject_o *pUVar2;
  
  if (this->_hasDeterminedAudioState == false) {
    x = (UnityEngine_Object_o *)this->_owningGameObject;
    ownerCharacter = (Il2CppObject *)0x0;
    this->_hasDeterminedAudioState = true;
    bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar1) {
      ownerCharacter =
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
      if (ownerCharacter == (Il2CppObject *)0x0) {
        pUVar2 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
      }
      else {
        pUVar2 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      }
      this->_owningGameObject = pUVar2;
      func_0x00018044ee10(&this->_owningGameObject,pUVar2);
    }
    AttackAudioDriver__SetIsAlphaState
              (__this,(World_Characters_IStatCharacter_o *)ownerCharacter);
  }
  return;
}


// RVA 0x5a32f0


void AttackAudioDriver__SetIsAlphaState
               (AttackAudioDriver_o *__this,World_Characters_IStatCharacter_o *ownerCharacter,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *pUVar7;
  World_AI_AIDetectionController_o *__this_00;
  Il2CppObject *pIVar8;
  uint32_t in_rtpcID;
  float in_value;
  
  if (ownerCharacter == (World_Characters_IStatCharacter_o *)0x0) {
    pUVar7 = this->_owningGameObject;
  }
  else {
    pUVar7 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
  }
  bVar5 = false;
  __this_00 = (World_AI_AIDetectionController_o *)
              NonAllocExtensions__GetComponentNonAlloc<object>
                        (pUVar7,
                         _Method_NonAllocExtensions_GetComponentNonAlloc<AIDetectionController>__);
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar4) {
    if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001805a33fb;
    bVar5 = World_AI_AIDetectionController__get_IsAlpha(__this_00);
  }
  pIVar8 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if (pIVar8 != (Il2CppObject *)0x0) {
    if (bVar5 == false) {
      in_value = 0.0;
    }
    else {
      in_value = 1.0;
    }
    plVar1 = (longlong *)pIVar8[0xd].monitor;
    if (plVar1 != (longlong *)0x0) {
      pUVar7 = this->_owningGameObject;
      cVar3 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
      if (cVar3 != '\0') {
        cVar3 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
        if (cVar3 == '\0') {
          in_rtpcID = 0;
        }
        else {
          lVar6 = (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
          if (lVar6 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          in_rtpcID = *(uint32_t *)(lVar6 + 0x20);
        }
        AkSoundEngine__SetRTPCValue(in_rtpcID,in_value,pUVar7);
      }
      return;
    }
  }
code_r0x0001805a33fb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x58e9e0


void AttackAudioDriver__OverrideHitDamageSfx
               (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,
               Unity_Services_Core_Configuration_ExternalUserId_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Configuration_ExternalUserId_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_ExternalUserId_k__BackingField = value;
  ppUVar3 = &this->_ExternalUserId_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


