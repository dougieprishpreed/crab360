// RVA 0x5ea030


void World_Statuses_FlickerFullShieldOnHit__Start
               (World_Statuses_FlickerFullShieldOnHit_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  ppWVar1 = &this->_statCharacter;
  this->_statCharacter = (World_Characters_IStatCharacter_o *)pIVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5e9dc0


void World_Statuses_FlickerFullShieldOnHit__OnDestroy
               (World_Statuses_FlickerFullShieldOnHit_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  code *pcVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar7;
  ulonglong uVar8;
  bool bVar9;
  
  pMVar4 = this->_characterHealth;
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (pMVar4->fields).OnTookHit;
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
  System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
  pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
           System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
  if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
    (pMVar4->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
  }
  else {
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pMVar4->fields).OnTookHit = pMVar7;
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pMVar4->fields).OnTookHit;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x5e9ed0


void World_Statuses_FlickerFullShieldOnHit__OnTookHit
               (World_Statuses_FlickerFullShieldOnHit_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *gameObject;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                     (UnityEngine_Object_o *)0x0);
  if ((!bVar2) && ((hitResponseInfo->fields).ActualDamageTaken <= 0.0)) {
    if ((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
       (lVar3 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo), lVar3 != 0)) {
      if ((*(byte *)(lVar3 + 0x70) & 2) == 0) {
        return;
      }
      if ((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
         (lVar3 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo), lVar3 != 0)) {
        __this_00 = *(UnityEngine_Animator_o **)(lVar3 + 0x30);
        if (*(int *)&(World_Statuses_FlickerFullShieldOnHit_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Statuses_FlickerFullShieldOnHit_TypeInfo);
        }
        if (__this_00 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetTrigger
                    (__this_00,
                     World_Statuses_FlickerFullShieldOnHit_TypeInfo->static_fields->
                     FLICKER_STATUS_EFFECT_ANIM_PARAM);
          __this_01 = this->_triggerSfx;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
          if (__this_01 != (AK_Wwise_Event_o *)0x0) {
            AK_Wwise_Event__Post(__this_01,gameObject);
            return;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x5e9cf0


void World_Statuses_FlickerFullShieldOnHit__FlickerStatusEffect
               (World_Statuses_FlickerFullShieldOnHit_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *in_gameObjectID;
  
  if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
    lVar5 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
    if (lVar5 != 0) {
      __this_00 = *(UnityEngine_Animator_o **)(lVar5 + 0x30);
      if (*(int *)&(World_Statuses_FlickerFullShieldOnHit_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Statuses_FlickerFullShieldOnHit_TypeInfo);
      }
      if (__this_00 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetTrigger
                  (__this_00,
                   World_Statuses_FlickerFullShieldOnHit_TypeInfo->static_fields->
                   FLICKER_STATUS_EFFECT_ANIM_PARAM);
        pAVar1 = this->_triggerSfx;
        in_gameObjectID =
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
        if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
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
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ea160


void World_Statuses_FlickerFullShieldOnHit___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_FlickerStatusEffect);
  World_Statuses_FlickerFullShieldOnHit_TypeInfo->static_fields->FLICKER_STATUS_EFFECT_ANIM_PARAM =
       iVar1;
  return;
}


