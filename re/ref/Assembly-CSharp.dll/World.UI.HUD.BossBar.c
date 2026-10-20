// RVA 0x846d40


void World_UI_HUD_BossBar__OnDestroy(World_UI_HUD_BossBar_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  World_UI_HUD_BossBar__ClearBossEntity(__this);
  pHVar3 = this->_eventBinder;
  if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar2 = (pHVar3->fields).m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (pHVar3->fields).m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar2 = (pHVar3->fields).m_Listeners;
    if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846d70


void World_UI_HUD_BossBar__SetBoss
               (World_UI_HUD_BossBar_o *__this,World_Characters_Bosses_BossEntity_o *bossEntity,
               bool showSurrenderFlag,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  World_Characters_Bosses_BossEntity_o *pWVar3;
  UnityEngine_UI_Image_o *__this_00;
  MoreMountains_Tools_MMProgressBar_o *pMVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  World_Characters_Bosses_BossData_o *pWVar5;
  System_Collections_Generic_List_EnragementData__o *__this_02;
  UnityEngine_RectTransform_o *pUVar6;
  Helpers_Events_EventBinder_o *__this_03;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar7;
  bool bVar8;
  int index;
  UnityEngine_GameObject_o *pUVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  System_Delegate_o *pSVar12;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_04;
  UnityEngine_RectTransform_o *__this_05;
  UnityEngine_Rect_o *pUVar13;
  System_Action_T0__T1__T2__T3__o *listener;
  System_ArgumentNullException_o *__this_06;
  System_Type_o *pSVar14;
  undefined8 uVar15;
  MoreMountains_MMInterface_MMSwitch_o *__this_07;
  Il2CppObject *arg2;
  System_String_o *pSVar16;
  System_Exception_o *__this_08;
  System_Delegate_o *pSVar17;
  System_Delegate_o *pSVar18;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Vector2_o value_00;
  int32_t archetype;
  System_Delegate_o *pSVar19;
  int32_t aiStack_58 [2];
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_50;
  UnityEngine_Rect_o aUStack_48 [3];
  
  pSVar19 = (System_Delegate_o *)0x0;
  pWStack_50 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)bossEntity,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    pSVar16 = (System_String_o *)func_0x00018044faf0(&Str___0___SetBoss___must_not_be_null);
    pSVar16 = System_String__Format(pSVar16,(Il2CppObject *)pSVar14);
    uVar15 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_06 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar15);
    System_ArgumentNullException___ctor(__this_06,pSVar16);
    uVar15 = func_0x00018044faf0(&Method_World_UI_HUD_BossBar_SetBoss__);
    FUN_18044fd80(__this_06,uVar15);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  pWVar3 = this->_CurrentBossEntity_k__BackingField;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    FUN_1800020b0(bossEntity);
    World_WorldStats__get_CarcinisationLevel
              ((MoreMountains_MMInterface_MMSwitch_o *)bossEntity);
    uVar15 = func_0x00018044faf0(&World_Characters_Bosses_EBoss_TypeInfo);
    pIVar10 = (Il2CppObject *)func_0x00018044ede0(uVar15);
    __this_07 = (MoreMountains_MMInterface_MMSwitch_o *)
                SerializableDictionaryExample__get_StringStringDictionary
                          ((Unity_Services_Core_Configuration_ProjectConfiguration_o *)__this);
    FUN_1800020b0(__this_07);
    aiStack_58[0] = World_WorldStats__get_CarcinisationLevel(__this_07);
    uVar15 = func_0x00018044faf0(&World_Characters_Bosses_EBoss_TypeInfo);
    arg2 = (Il2CppObject *)func_0x00018044ede0(uVar15,aiStack_58);
    pSVar16 = (System_String_o *)
              func_0x00018044faf0(&Str___0___Unable_to_SetBoss__1___when_it_s_still_set_to__2_);
    pSVar16 = System_String__Format(pSVar16,(Il2CppObject *)pSVar14,pIVar10,arg2);
    uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_08 = (System_Exception_o *)func_0x00018044fd60(uVar15);
    System_Exception___ctor(__this_08,pSVar16);
    uVar15 = func_0x00018044faf0(&Method_World_UI_HUD_BossBar_SetBoss__);
    FUN_18044fd80(__this_08,uVar15);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  this->_CurrentBossEntity_k__BackingField = bossEntity;
  func_0x00018044ee10(&this->_CurrentBossEntity_k__BackingField);
  __this_00 = this->_surrenderFlag;
  if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
     (pUVar9 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00),
     pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar9,showSurrenderFlag);
    pIVar10 = NonAllocExtensions__GetComponentNonAlloc<object>
                        ((UnityEngine_Component_o *)
                         this->_CurrentBossEntity_k__BackingField,
                         _Method_NonAllocExtensions_GetComponentNonAlloc<MMHealthBar>__);
    if (pIVar10 != (Il2CppObject *)0x0) {
      this->_cachedHealthBarDisplayDurationOnHit = *(float *)&pIVar10[0xc].monitor;
      *(undefined4 *)&pIVar10[0xc].monitor = 0;
      pIVar10 = NonAllocExtensions__GetComponentNonAlloc<object>
                          ((UnityEngine_Component_o *)
                           this->_CurrentBossEntity_k__BackingField,
                           _Method_NonAllocExtensions_GetComponentNonAlloc<EICPlatingBar>__);
      if (pIVar10 != (Il2CppObject *)0x0) {
        this->_cachedPlatingBarDisplayDurationOnHit = *(float *)&pIVar10[0xc].monitor;
        *(undefined4 *)&pIVar10[0xc].monitor = 0;
        pWVar3 = this->_CurrentBossEntity_k__BackingField;
        if (((pWVar3 != (World_Characters_Bosses_BossEntity_o *)0x0) &&
            ((pWVar3->fields)._StatCharacter_k__BackingField !=
             (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
           (lVar11 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar11 != 0)) {
          pSVar18 = *(System_Delegate_o **)(lVar11 + 0x170);
          pSVar12 = (System_Delegate_o *)
                    func_0x00018044fd60(
                                       MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo
                                       );
          System_Threading_ParameterizedThreadStart___ctor();
          pSVar12 = System_Delegate__Combine(pSVar18,pSVar12);
          pSVar18 = pSVar19;
          if (pSVar12 == (System_Delegate_o *)0x0) {
            *(undefined8 *)(lVar11 + 0x170) = 0;
          }
          else {
            pSVar17 = pSVar19;
            if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
              pSVar17 = pSVar12;
            }
            if (pSVar17 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar12);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            *(System_Delegate_o **)(lVar11 + 0x170) = pSVar17;
            if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
              pSVar18 = pSVar12;
            }
            if (pSVar18 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar12,
                            MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          func_0x00018044ee10(lVar11 + 0x170,pSVar18);
          pSVar18 = *(System_Delegate_o **)(lVar11 + 0x150);
          pSVar12 = (System_Delegate_o *)
                    func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          pSVar12 = System_Delegate__Combine(pSVar18,pSVar12);
          pSVar18 = pSVar19;
          if (pSVar12 == (System_Delegate_o *)0x0) {
            *(undefined8 *)(lVar11 + 0x150) = 0;
          }
          else {
            pSVar17 = pSVar19;
            if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pSVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
              pSVar17 = pSVar12;
            }
            if (pSVar17 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar12);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            *(System_Delegate_o **)(lVar11 + 0x150) = pSVar17;
            if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pSVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
              pSVar18 = pSVar12;
            }
            if (pSVar18 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar12,MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          func_0x00018044ee10(lVar11 + 0x150,pSVar18);
          pMVar4 = this->_bossHealthBar;
          if (pMVar4 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
            uVar1 = *(undefined4 *)(lVar11 + 0x48);
            (*(pMVar4->klass->vtable)._7_UpdateBar.methodPtr)
                      (pMVar4,*(undefined4 *)(lVar11 + 0x30),0,uVar1,
                       (pMVar4->klass->vtable)._7_UpdateBar.method);
            pMVar4 = this->_bossPlatingBar;
            if ((pMVar4 != (MoreMountains_Tools_MMProgressBar_o *)0x0) &&
               ((*(pMVar4->klass->vtable)._7_UpdateBar.methodPtr)
                          (pMVar4,*(undefined4 *)(lVar11 + 0x3c),0,uVar1,
                           (pMVar4->klass->vtable)._7_UpdateBar.method),
               bossEntity != (World_Characters_Bosses_BossEntity_o *)0x0)) {
              archetype = (bossEntity->fields)._BossArchetype_k__BackingField;
              if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c ==
                  0) {
                func_0x00018044fe60();
              }
              bVar8 = World_Characters_Enemies_EEnemyArchetypeExt__IsBabyBoss
                                (archetype);
              if (!bVar8) {
                archetype = (archetype / 10) * 10;
              }
              __this_04 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                    ();
              if (__this_04 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
                bVar8 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                  (__this_04,archetype,&pWStack_50);
                __this_01 = this->_bossBarNameLocHandler;
                if (bVar8) {
                  if ((pWStack_50 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) ||
                     (__this_01 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
                     ) goto code_r0x000180847435;
                  value = (pWStack_50->fields)._playerFacingNameLocKey;
                }
                else {
                  if (__this_01 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
                  goto code_r0x000180847435;
                  value = this->_unknownBossNameLocKey;
                }
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (__this_01,value);
                if (this->_showEnrageTimerBar != false) {
                  if (cRam0000000184bdf584 == '\0') {
                    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    il2cpp_init_metadata(&
                                  Method_System_Collections_Generic_List<EnragementData>_get_Count__
                                 );
                    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EnragementData>_get_Item__
                                 );
                    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<GameObject>__);
                    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                    cRam0000000184bdf584 = '\x01';
                  }
                  pWVar3 = this->_CurrentBossEntity_k__BackingField;
                  if (((pWVar3 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
                      (pWVar5 = (pWVar3->fields)._bossData,
                      pWVar5 == (World_Characters_Bosses_BossData_o *)0x0)) ||
                     (__this_02 = (pWVar5->fields)._enragementData,
                     __this_02 == (System_Collections_Generic_List_EnragementData__o *)0x0))
                  goto code_r0x000180847435;
                  while (index = (int)pSVar19, index < (__this_02->fields)._size) {
                    pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)__this_02,
                                         index,
                                         _Method_System_Collections_Generic_List<EnragementData>_get_Item__
                                        );
                    if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x000180847435;
                    fVar2 = *(float *)&pIVar10[1].klass;
                    pUVar9 = this->_enrageTimerTickPrefab;
                    pUVar6 = this->_enrageTimerTickIconsRoot;
                    pUVar9 = (UnityEngine_GameObject_o *)
                             UnityEngine_Object__Instantiate<object>
                                       ((Il2CppObject *)pUVar9,(UnityEngine_Transform_o *)pUVar6,
                                        _Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180847435;
                    __this_05 = (UnityEngine_RectTransform_o *)
                                UnityEngine_GameObject__GetComponent<object>
                                          (pUVar9,
                                           _Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                          );
                    pUVar6 = this->_enrageTimerTickIconsRoot;
                    if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000180847435;
                    pUVar13 = UnityEngine_RectTransform__get_rect
                                        (aUStack_48,pUVar6);
                    if (__this_05 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000180847435;
                    value_00.fields.y = 0.0;
                    value_00.fields.x = fVar2 * (pUVar13->fields).m_Width;
                    UnityEngine_RectTransform__set_anchoredPosition
                              (__this_05,value_00);
                    pSVar19 = (System_Delegate_o *)(ulonglong)(index + 1);
                  }
                  __this_03 = this->_eventBinder;
                  lVar11 = Singleton_get_Instance(
                                        _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                        );
                  if (lVar11 == 0) goto code_r0x000180847435;
                  source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar11 + 0x198);
                  listener = (System_Action_T0__T1__T2__T3__o *)
                             func_0x00018044fd60(System_Action<float>_TypeInfo);
                  System_Action<double>___ctor();
                  if (__this_03 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180847435;
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (__this_03,source,listener,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<float>__);
                }
                pUVar9 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar9,true);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000180847435:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846ae0


void World_UI_HUD_BossBar__CreateEnrageChangeIndicators
               (World_UI_HUD_BossBar_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Characters_Bosses_BossEntity_o *pWVar2;
  World_Characters_Bosses_BossData_o *pWVar3;
  System_Collections_Generic_List_EnragementData__o *__this_00;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_Rect_o *pUVar8;
  UnityEngine_Vector2_o value;
  int index;
  UnityEngine_Rect_o aUStack_38 [3];
  
  pWVar2 = this->_CurrentBossEntity_k__BackingField;
  if ((pWVar2 != (World_Characters_Bosses_BossEntity_o *)0x0) &&
     (pWVar3 = (pWVar2->fields)._bossData, pWVar3 != (World_Characters_Bosses_BossData_o *)0x0)) {
    __this_00 = (pWVar3->fields)._enragementData;
    index = 0;
    if (__this_00 != (System_Collections_Generic_List_EnragementData__o *)0x0) {
      while( true ) {
        if ((__this_00->fields)._size <= index) {
          return;
        }
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<EnragementData>_get_Item__);
        if (pIVar6 == (Il2CppObject *)0x0) break;
        fVar1 = *(float *)&pIVar6[1].klass;
        pUVar7 = this->_enrageTimerTickPrefab;
        pUVar4 = this->_enrageTimerTickIconsRoot;
        pUVar7 = (UnityEngine_GameObject_o *)
                 UnityEngine_Object__Instantiate<object>
                           ((Il2CppObject *)pUVar7,(UnityEngine_Transform_o *)pUVar4,
                            _Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) break;
        __this_01 = (UnityEngine_RectTransform_o *)
                    UnityEngine_GameObject__GetComponent<object>
                              (pUVar7,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        pUVar4 = this->_enrageTimerTickIconsRoot;
        if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) break;
        pUVar8 = UnityEngine_RectTransform__get_rect(aUStack_38,pUVar4);
        if (__this_01 == (UnityEngine_RectTransform_o *)0x0) break;
        value.fields.y = 0.0;
        value.fields.x = fVar1 * (pUVar8->fields).m_Width;
        UnityEngine_RectTransform__set_anchoredPosition(__this_01,value);
        index = index + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8467e0


void World_UI_HUD_BossBar__ClearBossEntity(World_UI_HUD_BossBar_o *__this,MethodInfo *method)

{
  World_Characters_Bosses_BossEntity_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Object_o *x;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  UnityEngine_Object_c *pUVar8;
  UnityEngine_GameObject_o *obj;
  UnityEngine_Object_c *pUVar9;
  
  pWVar1 = this->_CurrentBossEntity_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    __this_00 = this->_eventBinder;
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180846aa8;
    Helpers_Events_EventBinder__UnBind(__this_00);
    pIVar5 = NonAllocExtensions__GetComponentNonAlloc<object>
                       ((UnityEngine_Component_o *)
                        this->_CurrentBossEntity_k__BackingField,
                        _Method_NonAllocExtensions_GetComponentNonAlloc<MMHealthBar>__);
    if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x000180846aa8;
    *(float *)&pIVar5[0xc].monitor = this->_cachedHealthBarDisplayDurationOnHit;
    pIVar5 = NonAllocExtensions__GetComponentNonAlloc<object>
                       ((UnityEngine_Component_o *)
                        this->_CurrentBossEntity_k__BackingField,
                        _Method_NonAllocExtensions_GetComponentNonAlloc<EICPlatingBar>__);
    if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x000180846aa8;
    *(float *)&pIVar5[0xc].monitor = this->_cachedPlatingBarDisplayDurationOnHit;
    pWVar1 = this->_CurrentBossEntity_k__BackingField;
    if ((pWVar1 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
       ((pWVar1->fields)._StatCharacter_k__BackingField ==
        (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) goto code_r0x000180846aa8;
    x = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180846aa8;
      pSVar7 = (System_Delegate_o *)x[0xf].monitor;
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(
                                  MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo
                                  );
      System_Threading_ParameterizedThreadStart___ctor();
      pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
      if (pSVar7 == (System_Delegate_o *)0x0) {
        x[0xf].monitor = (void *)0x0;
        pSVar6 = (System_Delegate_o *)0x0;
      }
      else {
        pSVar6 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
          pSVar6 = pSVar7;
        }
        if (pSVar6 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar7);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        x[0xf].monitor = pSVar6;
        pSVar6 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
          pSVar6 = pSVar7;
        }
        if (pSVar6 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(&x[0xf].monitor,pSVar6);
      pUVar8 = x[0xe].klass;
      pSVar7 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pUVar8 = (UnityEngine_Object_c *)
               System_Delegate__Remove((System_Delegate_o *)pUVar8,pSVar7);
      if (pUVar8 == (UnityEngine_Object_c *)0x0) {
        x[0xe].klass = (UnityEngine_Object_c *)0x0;
      }
      else {
        pUVar9 = (UnityEngine_Object_c *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)(pUVar8->_1).image ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pUVar9 = pUVar8;
        }
        if (pUVar9 == (UnityEngine_Object_c *)0x0) {
          FUN_18044ee50(pUVar8);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        x[0xe].klass = pUVar9;
        pUVar9 = (UnityEngine_Object_c *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)(pUVar8->_1).image ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pUVar9 = pUVar8;
        }
        if (pUVar9 == (UnityEngine_Object_c *)0x0) {
          FUN_18044ee50(pUVar8,MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(x + 0xe);
    }
    this->_CurrentBossEntity_k__BackingField =
         (World_Characters_Bosses_BossEntity_o *)0x0;
    func_0x00018044ee10(&this->_CurrentBossEntity_k__BackingField);
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar2 = (obj->fields).super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar2,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x000180846aa8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846c60


void World_UI_HUD_BossBar__OnBossHealthChanged
               (World_UI_HUD_BossBar_o *__this,MoreMountains_TopDownEngine_Health_o *affectedHealth,
               MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  code *pcVar2;
  
  if ((affectedHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) &&
     (pMVar1 = this->_bossHealthBar, pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0
     )) {
    (*(pMVar1->klass->vtable)._7_UpdateBar.methodPtr)
              (pMVar1,(affectedHealth->fields).CurrentHealth,0,
               (affectedHealth->fields).MaximumHealth,(pMVar1->klass->vtable)._7_UpdateBar.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846cb0


void World_UI_HUD_BossBar__OnBossHit(World_UI_HUD_BossBar_o *__this,MethodInfo *method)

{
  World_Characters_Bosses_BossEntity_o *pWVar1;
  MoreMountains_Tools_MMProgressBar_o *pMVar2;
  code *pcVar3;
  longlong lVar4;
  
  pWVar1 = this->_CurrentBossEntity_k__BackingField;
  if ((pWVar1 != (World_Characters_Bosses_BossEntity_o *)0x0) &&
     ((pWVar1->fields)._StatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if ((lVar4 != 0) &&
       (pMVar2 = this->_bossPlatingBar,
       pMVar2 != (MoreMountains_Tools_MMProgressBar_o *)0x0)) {
      (*(pMVar2->klass->vtable)._7_UpdateBar.methodPtr)
                (pMVar2,*(undefined4 *)(lVar4 + 0x3c),0,*(undefined4 *)(lVar4 + 0x48),
                 (pMVar2->klass->vtable)._7_UpdateBar.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x847530


void World_UI_HUD_BossBar__UpdateEnrageTimer
               (Mono_CSharp_Using_VariableDeclaration_o *__this,Mono_CSharp_EmitContext_o *ec,
               MethodInfo *method)

{
  Mono_CSharp_Statement_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->dispose_call;
  if (pMVar1 != (Mono_CSharp_Statement_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._6_Emit.methodPtr)(pMVar1,ec,(pMVar1->klass->vtable)._6_Emit.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x847560


void World_UI_HUD_BossBar___ctor(World_UI_HUD_BossBar_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


