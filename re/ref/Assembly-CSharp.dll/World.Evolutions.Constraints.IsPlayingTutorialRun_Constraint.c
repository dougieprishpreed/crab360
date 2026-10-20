// RVA 0x67c260


int32_t World_Evolutions_Constraints_IsPlayingTutorialRun_Constraint__get_ConstraintType
                  (UnityEngine_Rendering_Universal_DebugDisplaySettingsCommon_SettingsPanel_o
                   *__this,MethodInfo *method)

{
  return 0x10;
}


// RVA 0x67c190


bool World_Evolutions_Constraints_IsPlayingTutorialRun_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsPlayingTutorialRun_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial == false) {
    return false;
  }
  if (this->_requiresTutorialActive == false) {
    return true;
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    if (*(longlong *)(lVar3 + 0x48) != 0) {
      return true;
    }
    if (*(int *)(lVar3 + 0x60) != 0) {
      return false;
    }
    return (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


