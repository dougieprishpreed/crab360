// RVA 0x844ea0


void World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__OnDestroy
               (World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppWVar1 = &this->_playerCharacter;
  this->_playerCharacter = (World_Characters_PlayerCharacter_o *)0x0;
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


// RVA 0x844ee0


void World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__SetEnabled
               (World_UI_Codex_ACodexPageUI_o *__this,bool isShowing,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  isShowing,0);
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
                                            (*_DAT_184bf3140)(lVar1,isShowing);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x844f10


void World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__UpdateNormalizedCooldownTime
               (World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback_o *__this,float amount,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  this->_NormalizedCooldownTime_k__BackingField = amount;
  __this_00 = this->_imageFill;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(__this_00,amount);
    if (1.0 <= amount) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180844f67;
      UnityEngine_GameObject__SetActive(__this_01,false);
    }
    return;
  }
code_r0x000180844f67:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x844f70


void World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback___ctor
               (World_UI_AbilityUsageFeedback_PlayerDashAbilityUsageFeedback_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  return;
}


