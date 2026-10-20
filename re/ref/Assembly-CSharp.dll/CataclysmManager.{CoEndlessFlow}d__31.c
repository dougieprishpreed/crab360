// RVA 0x719460


bool World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_<CoEndlessFlow>d__31__MoveNext
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__CoEndlessFlow_d__31_o
                *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *cloaker;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_Localization_LocalizedString_o *locKey;
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  UnityEngine_Canvas_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  undefined8 *puVar11;
  World_TimeManagement_TimeManager_o *__this_01;
  World_WorldGuiManager_o *__this_02;
  AudioManager_o *pAVar12;
  longlong lVar13;
  UnityEngine_WaitForSeconds_o *pUVar14;
  UnityEngine_Vector3_Fields UStack_28;
  float fStack_1c;
  
  uVar2 = this->__1__state;
  if (5 < uVar2) {
    return false;
  }
  cloaker = this->__4__this;
  switch(uVar2) {
  case 0:
    this->__1__state = -1;
    if ((cloaker != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) &&
       (pUVar6 = (cloaker->fields)._faderImage, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
      puVar11 = (undefined8 *)
                (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                          (&UStack_28,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
      pUVar6 = (cloaker->fields)._faderImage;
      uVar8 = *puVar11;
      uVar9 = puVar11[1];
      (cloaker->fields)._faderOriginalColour.fields.r = (float)(int)uVar8;
      (cloaker->fields)._faderOriginalColour.fields.g = (float)(int)((ulonglong)uVar8 >> 0x20);
      (cloaker->fields)._faderOriginalColour.fields.b = (float)(int)uVar9;
      (cloaker->fields)._faderOriginalColour.fields.a = (float)(int)((ulonglong)uVar9 >> 0x20);
      if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
        UStack_28.x = (cloaker->fields)._faderColour.fields.r;
        UStack_28.y = (cloaker->fields)._faderColour.fields.g;
        UStack_28.z = (cloaker->fields)._faderColour.fields.b;
        fStack_1c = (cloaker->fields)._faderColour.fields.a;
        (*(pUVar6->klass->vtable)._23_set_color.methodPtr)();
        __this_01 = (World_TimeManagement_TimeManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
        if (__this_01 != (World_TimeManagement_TimeManager_o *)0x0) {
          World_TimeManagement_TimeManager__StartNextEndlessRun(__this_01);
          UStack_28.x = 0.0;
          UStack_28.y = 0.0;
          UStack_28.z = 0.0;
          MoreMountains_Tools_MMFadeInEvent__Trigger
                    ((cloaker->fields)._fadeInDuration,(cloaker->fields)._fadeCurve,0,true,
                     (UnityEngine_Vector3_o *)&UStack_28);
          pAVar12 = (AudioManager_o *)
                    MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                              (
                              _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                              );
          if (pAVar12 != (AudioManager_o *)0x0) {
            AudioManager__StopMusicEndless(pAVar12);
            fVar1 = (cloaker->fields)._fadeInDuration;
            pUVar14 = (UnityEngine_WaitForSeconds_o *)
                      func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
            World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                      (pUVar14,fVar1 * 0.5);
            this->__2__current = (Il2CppObject *)pUVar14;
            func_0x00018044ee10(&this->__2__current,pUVar14);
            this->__1__state = 1;
            return true;
          }
        }
      }
    }
    break;
  case 1:
    this->__1__state = -1;
    lVar13 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
    if (((lVar13 != 0) &&
        (*(UnityEngine_GameObject_o **)(lVar13 + 0x48) != (UnityEngine_GameObject_o *)0x0)) &&
       (UnityEngine_GameObject__SetActive
                  (*(UnityEngine_GameObject_o **)(lVar13 + 0x48),false),
       cloaker != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0)) {
      fVar1 = (cloaker->fields)._fadeInDuration;
      pUVar14 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (pUVar14,fVar1 * 0.5);
      this->__2__current = (Il2CppObject *)pUVar14;
      func_0x00018044ee10(&this->__2__current,pUVar14);
      this->__1__state = 2;
      return true;
    }
    break;
  case 2:
    this->__1__state = -1;
    if (cloaker != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) {
      (cloaker->fields)._isEndlessStart = false;
      if ((cloaker->fields)._isEndlessStart == false) {
        (cloaker->fields)._isCataclysmActive = false;
        (cloaker->fields)._timePassedSinceStartingCataclysm = 0.0;
      }
      __this_02 = (World_WorldGuiManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
      if (__this_02 != (World_WorldGuiManager_o *)0x0) {
        World_WorldGuiManager__StartEndless(__this_02);
        lVar13 = FUN_1805a2f60(0);
        if ((lVar13 != 0) &&
           (*(World_MapGeneration_WorldMapGridCellTrackable_o **)(lVar13 + 0x180) !=
            (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
          World_MapGeneration_WorldMapGridCellTrackable__RefreshPosition
                    (*(World_MapGeneration_WorldMapGridCellTrackable_o **)(lVar13 + 0x180),true);
          fVar1 = (cloaker->fields)._exctinctionHeaderDelay;
          pUVar14 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar14,fVar1);
          this->__2__current = (Il2CppObject *)pUVar14;
          func_0x00018044ee10(&this->__2__current,pUVar14);
          this->__1__state = 3;
          return true;
        }
      }
    }
    break;
  case 3:
    this->__1__state = -1;
    if ((cloaker != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) &&
       (pUVar3 = (cloaker->fields)._extinctionTitleLocHandler,
       pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
      locKey = (pUVar3->fields).m_StringReference;
      lVar13 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (lVar13 != 0) {
        LocalizedStringExt__SetVariable
                  (locKey,_Str_ExtinctionLevel,*(int32_t *)(lVar13 + 0x7c));
        pUVar5 = (cloaker->fields)._extinctionTitle;
        if (pUVar5 != (UnityEngine_Canvas_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar5,true);
          MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                    (2,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
          UStack_28.x = 0.0;
          UStack_28.y = 0.0;
          UStack_28.z = 0.0;
          MoreMountains_Tools_MMFadeOutEvent__Trigger
                    ((cloaker->fields)._fadeOutDuration,(cloaker->fields)._fadeCurve,0,true,
                     (UnityEngine_Vector3_o *)&UStack_28);
          pAVar12 = (AudioManager_o *)
                    MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                              (
                              _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                              );
          if (pAVar12 != (AudioManager_o *)0x0) {
            AudioManager__StartMusicEndless(pAVar12);
            fVar1 = (cloaker->fields)._fadeOutDuration;
            pUVar14 = (UnityEngine_WaitForSeconds_o *)
                      func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
            World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                      (pUVar14,fVar1 * 0.5);
            this->__2__current = (Il2CppObject *)pUVar14;
            func_0x00018044ee10(&this->__2__current,pUVar14);
            this->__1__state = 4;
            return true;
          }
        }
      }
    }
    break;
  case 4:
    this->__1__state = -1;
    lVar13 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
    if (((lVar13 != 0) &&
        (*(UnityEngine_GameObject_o **)(lVar13 + 0x48) != (UnityEngine_GameObject_o *)0x0)) &&
       (UnityEngine_GameObject__SetActive
                  (*(UnityEngine_GameObject_o **)(lVar13 + 0x48),true),
       cloaker != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0)) {
      fVar1 = (cloaker->fields)._fadeOutDuration;
      pUVar14 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (pUVar14,fVar1 * 0.5);
      this->__2__current = (Il2CppObject *)pUVar14;
      func_0x00018044ee10(&this->__2__current,pUVar14);
      this->__1__state = 5;
      return true;
    }
    break;
  case 5:
    this->__1__state = -1;
    if (cloaker != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) {
      if (cRam0000000184bde8a7 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__
                     );
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        cRam0000000184bde8a7 = '\x01';
      }
      __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (pMVar4 = (__this_00->fields).super.super.CharacterHealth,
         pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
        (pMVar4->fields).Invulnerable = false;
        World_Characters_AStatCharacter<object>__UnregisterVisibilityCloaker
                  ((World_Characters_AStatCharacter_TStats__o *)__this_00,
                   (World_Characters_IVisibilityCloaker_o *)cloaker,
                   _Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__
                  );
        World_Characters_PlayerCharacter__ReenablePlayerOnEndless(__this_00);
        pUVar5 = (cloaker->fields)._extinctionTitle;
        if (pUVar5 != (UnityEngine_Canvas_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar5,false);
          pUVar6 = (cloaker->fields)._faderImage;
          if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
            UStack_28.x = (cloaker->fields)._faderOriginalColour.fields.r;
            UStack_28.y = (cloaker->fields)._faderOriginalColour.fields.g;
            UStack_28.z = (cloaker->fields)._faderOriginalColour.fields.b;
            fStack_1c = (cloaker->fields)._faderOriginalColour.fields.a;
            (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                      (pUVar6,&UStack_28,(pUVar6->klass->vtable)._23_set_color.method);
            (cloaker->fields)._endlessFlowCoroutine = (UnityEngine_Coroutine_o *)0x0;
            func_0x00018044ee10(&(cloaker->fields)._endlessFlowCoroutine,0);
            return false;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x719a70


void World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_<CoEndlessFlow>d__31__System_Collections_IEnumerator_Reset
               (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__CoEndlessFlow_d__31_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_<CoEndlessFlow>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


