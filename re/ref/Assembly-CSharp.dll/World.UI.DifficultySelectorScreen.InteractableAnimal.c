// RVA 0x86a9e0


void World_UI_DifficultySelectorScreen_InteractableAnimal__OnPointerClick
               (World_UI_DifficultySelectorScreen_InteractableAnimal_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_animator;
  if (*(int *)&(World_UI_DifficultySelectorScreen_InteractableAnimal_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60(World_UI_DifficultySelectorScreen_InteractableAnimal_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_UI_DifficultySelectorScreen_InteractableAnimal_TypeInfo->static_fields->
               CLICK_ANIM_HASH);
    pAVar1 = this->_onClickedSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar3 != '\0') {
        pAVar1 = this->_onClickedSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086aa8e;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      return;
    }
  }
code_r0x00018086aa8e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86aaa0


void World_UI_DifficultySelectorScreen_InteractableAnimal___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Interact);
  World_UI_DifficultySelectorScreen_InteractableAnimal_TypeInfo->static_fields->CLICK_ANIM_HASH =
       iVar1;
  return;
}


