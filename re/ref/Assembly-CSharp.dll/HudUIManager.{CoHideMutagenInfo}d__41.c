// RVA 0x85b180


bool World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41__MoveNext
               (World_UI_HUD_HudUIManager__CoHideMutagenInfo_d__41_o *__this,MethodInfo *method)

{
  int iVar1;
  World_UI_HUD_HudUIManager_o *pWVar2;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar3;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar4;
  undefined1 uVar5;
  float fVar6;
  
  iVar1 = this->__1__state;
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return false;
    }
    pWVar2 = this->__4__this;
    this->__1__state = -1;
    fVar6 = UnityEngine_Time__get_unscaledTime();
    if (pWVar2 != (World_UI_HUD_HudUIManager_o *)0x0) {
      if (fVar6 < (pWVar2->fields)._timeWhenToHide) goto code_r0x00018085b1ce;
      pMVar3 = (pWVar2->fields)._hideMutagenFeedback;
      if (pMVar3 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        (*(pMVar3->klass->vtable)._14_PlayFeedbacks.methodPtr)();
        __this_00 = (pWVar2->fields)._cataclysmRoot;
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_00,false);
          (pWVar2->fields)._currentHideCoroutine = (UnityEngine_Coroutine_o *)0x0;
          func_0x00018044ee10(&(pWVar2->fields)._currentHideCoroutine,0);
          return false;
        }
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  this->__1__state = -1;
code_r0x00018085b1ce:
  this->__2__current = (Il2CppObject *)0x0;
  func_0x00018044ee10(&this->__2__current,0);
  this->__1__state = 1;
  return true;
}


// RVA 0x85b250


void World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41__System_Collections_IEnumerator_Reset
               (World_UI_HUD_HudUIManager__CoHideMutagenInfo_d__41_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


