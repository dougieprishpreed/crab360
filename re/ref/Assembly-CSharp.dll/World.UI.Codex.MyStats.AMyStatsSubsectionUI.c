// RVA 0x85d050


void World_UI_Codex_MyStats_AMyStatsSubsectionUI__SetupSubsection
               (World_UI_Codex_MyStats_AMyStatsSubsectionUI_o *__this,bool isShowing,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,isShowing);
    if (isShowing) {
      (*(__this->klass->vtable)._5_ContinueSetupSubsection.methodPtr)
                (__this,(__this->klass->vtable)._5_ContinueSetupSubsection.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


