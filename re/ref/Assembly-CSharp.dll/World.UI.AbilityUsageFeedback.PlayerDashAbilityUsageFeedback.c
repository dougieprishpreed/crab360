// RVA 0x8543f0


void World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback__Start
               (World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *pHVar2;
  longlong lVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *pWVar5;
  System_Action_o *pSVar6;
  UnityEngine_GameObject_o *obj;
  
  if (cRam0000000184bdf55c == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<PlayerDashManager>__);
    il2cpp_init_metadata(&
                  Method_World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback_OnDashStarted__
                 );
    cRam0000000184bdf55c = '\x01';
  }
  __this_00 = this->super._playerCharacter;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar5 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<PlayerDashManager>__
                       );
    this->_playerDashManager = pWVar5;
    func_0x00018044ee10(&this->_playerDashManager,pWVar5);
    pWVar5 = this->_playerDashManager;
    if (pWVar5 != (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0) {
      pHVar1 = this->super._eventBinder;
      pHVar2 = (pWVar5->fields).super.OnDashStarted;
      pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar6,false,1000);
        pWVar5 = this->_playerDashManager;
        if (pWVar5 != (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0) {
          pHVar1 = this->super._eventBinder;
          pHVar2 = (pWVar5->fields).super.OnDashCooldownRefreshed;
          pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar6,false,1000);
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
                lVar3 = (obj->fields).super.m_CachedPtr;
                if (lVar3 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)obj);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar3,0);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8543a0


void World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback__OnDashStarted
               (World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  this->super._NormalizedCooldownTime_k__BackingField = 0.0;
  __this_00 = this->super._imageFill;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(__this_00,0.0);
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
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
                                                (*_DAT_184bf3140)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x854570


void World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback__Update
               (World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_02;
  float value;
  
  __this_00 = this->_playerDashManager;
  if (__this_00 != (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0) {
    value = World_Evolutions_Abilities_Dashes_CharacterDashManager__get_NormalizedCooldownProgress
                      ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)__this_00);
    __this_01 = this->super._imageFill;
    this->super._NormalizedCooldownTime_k__BackingField = value;
    if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(__this_01,value);
      if (1.0 <= value) {
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808545da;
        UnityEngine_GameObject__SetActive(__this_02,false);
      }
      return;
    }
  }
code_r0x0001808545da:
  /*NullRef*/ THROW();
  return;
}


