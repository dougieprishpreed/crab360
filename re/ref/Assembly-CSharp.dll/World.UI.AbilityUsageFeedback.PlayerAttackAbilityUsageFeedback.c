// RVA 0x854210


void World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback__Start
               (World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  longlong lVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *pWVar3;
  System_Action_T0__T1__T2__T3__o *listener;
  UnityEngine_GameObject_o *obj;
  
  if (cRam0000000184bdf55b == '\0') {
    il2cpp_init_metadata(&System_Action<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<PlayerAttackManager>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EAttackSlot__CharacterAttackManager_AttackCooldownData>__
                 );
    il2cpp_init_metadata(&
                  Method_World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback_OnAttackCooldownSlotTimeChanged__
                 );
    cRam0000000184bdf55b = '\x01';
  }
  __this_00 = this->super._playerCharacter;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar3 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<PlayerAttackManager>__
                       );
    this->_playerAttackManager = pWVar3;
    func_0x00018044ee10(&this->_playerAttackManager,pWVar3);
    pWVar3 = this->_playerAttackManager;
    if (pWVar3 != (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *)0x0) {
      __this_01 = this->super._eventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               (pWVar3->fields).super.OnAttackCooldownSlotTimeChanged;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(
                                    System_Action<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                                    );
      System_Action<Int32Enum__CharacterAttackManager_AttackCooldownData>___ctor();
      if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_01,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EAttackSlot__CharacterAttackManager_AttackCooldownData>__
                  );
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            lVar1 = (obj->fields).super.m_CachedPtr;
            if (lVar1 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar1,0);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8541c0


void World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback__OnDestroy
               (World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->super._eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppWVar1 = &this->super._playerCharacter;
  this->super._playerCharacter = (World_Characters_PlayerCharacter_o *)0x0;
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


// RVA 0x854130


void World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback__OnAttackCooldownSlotTimeChanged
               (World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback_o *__this,
               int32_t attackSlot,
               World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
               *attackCooldownData,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  undefined2 uVar7;
  float fVar8;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar9;
  
  if (attackSlot != this->_matchedAttackSlot) {
    return;
  }
  if ((attackCooldownData->fields).IsGlobalCooldown == false) {
    fVar3 = (attackCooldownData->fields).LastUsedTime;
    fVar4 = (attackCooldownData->fields).TimeWhenWeCanNextUse;
    bVar5 = (attackCooldownData->fields).IsGlobalCooldown;
    bVar6 = (attackCooldownData->fields).IsPaused;
    uVar7 = *(undefined2 *)&(attackCooldownData->fields).field_0xa;
    fVar8 = (attackCooldownData->fields)._frozenNormalizedTime;
    this->super._NormalizedCooldownTime_k__BackingField = 0.0;
    this->_currentAttackCooldownData.fields.LastUsedTime = fVar3;
    this->_currentAttackCooldownData.fields.TimeWhenWeCanNextUse = fVar4;
    this->_currentAttackCooldownData.fields.IsGlobalCooldown = bVar5;
    this->_currentAttackCooldownData.fields.IsPaused = bVar6;
    *(undefined2 *)&this->_currentAttackCooldownData.fields.field_0xa = uVar7;
    this->_currentAttackCooldownData.fields._frozenNormalizedTime = fVar8;
    __this_00 = this->super._imageFill;
    if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(__this_00,0.0);
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        uVar9 = 1;
        goto UnityEngine_GameObject__SetActive;
      }
    }
  }
  else {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      uVar9 = 0;
UnityEngine_GameObject__SetActive:
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      uVar9,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,uVar9);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x854330


void World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback__Update
               (World_UI_AbilityUsageFeedback_PlayerAttackAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  float value;
  
  value = World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData__get_NormalizedCooldownTime
                    (&this->_currentAttackCooldownData);
  __this_00 = this->super._imageFill;
  this->super._NormalizedCooldownTime_k__BackingField = value;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(__this_00,value);
    if (1.0 <= value) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180854395;
      UnityEngine_GameObject__SetActive(__this_01,false);
    }
    return;
  }
code_r0x000180854395:
  /*NullRef*/ THROW();
  return;
}


