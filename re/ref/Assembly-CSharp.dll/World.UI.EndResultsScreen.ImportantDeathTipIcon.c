// RVA 0x86a7e0


void World_UI_EndResultsScreen_ImportantDeathTipIcon__OnEnable
               (World_UI_EndResultsScreen_ImportantDeathTipIcon_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_animator;
  if (*(int *)&(World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->static_fields->
            DEFAULT_STATE_ANIM_HASH;
    if (cRam0000000184bf093a == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0);
      cRam0000000184bf093a = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf0b08 == (code *)0x0) {
        pcRam0000000184bf0b08 = (code *)FUN_18044fe30(&UNK_183ab8f80);
      }
                                              (*pcRam0000000184bf0b08)(lVar2,iVar1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86a850


void World_UI_EndResultsScreen_ImportantDeathTipIcon__OnPointerEnter
               (World_UI_EndResultsScreen_ImportantDeathTipIcon_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_animator;
  if (*(int *)&(World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->static_fields->LIT_ANIM_HASH;
    if (cRam0000000184bf093a == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0);
      cRam0000000184bf093a = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf0b08 == (code *)0x0) {
        pcRam0000000184bf0b08 = (code *)FUN_18044fe30(&UNK_183ab8f80);
      }
                                              (*pcRam0000000184bf0b08)(lVar2,iVar1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86a8c0


void World_UI_EndResultsScreen_ImportantDeathTipIcon__OnPointerExit
               (World_UI_EndResultsScreen_ImportantDeathTipIcon_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_animator;
  if (*(int *)&(World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->static_fields->UNLIT_ANIM_HASH
    ;
    if (cRam0000000184bf093a == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0);
      cRam0000000184bf093a = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf0b08 == (code *)0x0) {
        pcRam0000000184bf0b08 = (code *)FUN_18044fe30(&UNK_183ab8f80);
      }
                                              (*pcRam0000000184bf0b08)(lVar2,iVar1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86a930


void World_UI_EndResultsScreen_ImportantDeathTipIcon___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_DefaultState);
  World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->static_fields->DEFAULT_STATE_ANIM_HASH =
       iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Lit);
  World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->static_fields->LIT_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Unlit);
  World_UI_EndResultsScreen_ImportantDeathTipIcon_TypeInfo->static_fields->UNLIT_ANIM_HASH = iVar1;
  return;
}


