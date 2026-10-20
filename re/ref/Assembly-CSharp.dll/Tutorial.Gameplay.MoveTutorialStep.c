// RVA 0x60a3a0


int32_t Tutorial_Gameplay_MoveTutorialStep__get_TutorialStep(MethodInfo_60A3A0 *method)

{
  return 0x28;
}


// RVA 0x7c4e30


void Tutorial_Gameplay_MoveTutorialStep__DoStart
               (Tutorial_Gameplay_MoveTutorialStep_o *__this,MethodInfo *method)

{
  float fVar1;
  Tutorial_TutorialManager_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  Tutorial_Gameplay_MoveTutorialStep_c *pTVar2;
  code *pcVar3;
  int32_t tutorialStep;
  longlong lVar4;
  System_Type_o *pSVar5;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar6;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  pSVar5 = System_Object__GetType((Il2CppObject *)__this);
  if (pSVar5 != (System_Type_o *)0x0) {
    stepName = (System_String_o *)
               (*(pSVar5->klass->vtable)._8_unknown.methodPtr)
                         (pSVar5,(pSVar5->klass->vtable)._8_unknown.method);
    if (__this_00 != (Tutorial_TutorialManager_o *)0x0) {
      pTVar6 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                         (__this_00,stepName);
      this->super.super._tutorialTextOnMapTerrain = pTVar6;
      func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain);
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (__this_01 != (World_Characters_PlayerCharacter_o *)0x0) {
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01);
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_02);
          fVar1 = (pUVar7->fields).y;
          pTVar2 = __this->klass;
          pTVar6 = this->super.super._tutorialTextOnMapTerrain;
          this->_startingPlayerPosition.fields.x = (pUVar7->fields).x;
          this->_startingPlayerPosition.fields.y = fVar1;
          tutorialStep = (*(pTVar2->vtable)._4_get_TutorialStep.methodPtr)
                                   (__this,(pTVar2->vtable)._4_get_TutorialStep.method);
          if (pTVar6 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
            Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                      (pTVar6,tutorialStep,__this_02,true,true);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c4fe0


void Tutorial_Gameplay_MoveTutorialStep__Update
               (Tutorial_Gameplay_MoveTutorialStep_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  char cVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar9;
  undefined *puVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  Tutorial_ATutorialStep__Update((Tutorial_ATutorialStep_o *)__this);
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar6) {
    return;
  }
  if (this->_hasDetectedMovement != false) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00),
     __this_02 != (UnityEngine_Transform_o *)0x0)) {
    pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
    fVar1 = (pUVar8->fields).x;
    fVar2 = (pUVar8->fields).y;
    fVar13 = this->_startingPlayerPosition.fields.x;
    fVar12 = this->_startingPlayerPosition.fields.y;
    fVar13 = fVar13 - fVar1;
    fVar12 = fVar12 - fVar2;
    dVar11 = (double)(fVar12 * fVar12 + fVar13 * fVar13);
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_1804e2a60(dVar11);
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    if (3.0 <= (float)dVar11) {
      __this_01 = this->super.super._tutorialTextOnMapTerrain;
      this->_hasDetectedMovement = true;
      if (__this_01 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)
      goto code_r0x0001807c5260;
      Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(__this_01);
      pTVar9 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
               func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
      lVar5 = _Method_Tutorial_Gameplay_MoveTutorialStep_FadeOut__;
      (pTVar9->fields).super.super.method_ptr =
           *(intptr_t *)(_Method_Tutorial_Gameplay_MoveTutorialStep_FadeOut__ + 8);
      (pTVar9->fields).super.super.method = lVar5;
      (pTVar9->fields).super.super.m_target = (Il2CppObject *)__this;
      func_0x00018044ee10(&(pTVar9->fields).super.super.m_target,__this);
      cVar3 = *(char *)(lVar5 + 0x52);
      (pTVar9->fields).super.super.method_code = (intptr_t)pTVar9;
      cVar7 = FUN_18044ee40(lVar5);
      if ((cVar7 == '\0') || (cVar3 != '\0')) {
        (pTVar9->fields).super.super.method_code = (intptr_t)(pTVar9->fields).super.super.m_target;
        puVar10 = (undefined *)(pTVar9->fields).super.super.method_ptr;
      }
      else {
        puVar10 = &UNK_180001fe0;
      }
      (pTVar9->fields).super.super.invoke_impl = (intptr_t)puVar10;
      (pTVar9->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
      this->super.super._onFinishedCountdown = pTVar9;
      func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar9);
      this->super.super._timeRemainingToRunCompletionMethod = 1.0;
    }
    return;
  }
code_r0x0001807c5260:
  /*NullRef*/ THROW();
  return;
}


