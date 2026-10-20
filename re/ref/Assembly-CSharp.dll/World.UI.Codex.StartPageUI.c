// RVA 0x872e50


void World_UI_Codex_StartPageUI__SetDescription
               (World_UI_Codex_StartPageUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = this->_sectionDescriptionLocHandler;
  if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    (*(__this_00->klass->vtable)._8_ClearChangeHandler.methodPtr)
              (__this_00,(__this_00->klass->vtable)._8_ClearChangeHandler.method,0);
    (__this_00->fields).m_StringReference = descriptionLocKey;
    func_0x00018044ee10(&(__this_00->fields).m_StringReference);
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (bVar2) {
      (*(__this_00->klass->vtable)._7_RegisterChangeHandler.methodPtr)
                (__this_00,(__this_00->klass->vtable)._7_RegisterChangeHandler.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


