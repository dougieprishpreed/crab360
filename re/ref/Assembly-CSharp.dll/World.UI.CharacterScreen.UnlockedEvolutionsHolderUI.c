// RVA 0x5f1f30


int32_t World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__get_NumEvolutionsPerPage
                  (UnityEngine_Splines_SplineData_CinemachineSplineDollyLookAtTargets_Item__o
                   *__this,MethodInfo_5F1F30 *method)

{
  System_Collections_Generic_List_DataPoint_T___o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->m_DataPoints;
  if (pSVar1 != (System_Collections_Generic_List_DataPoint_T___o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x5f0950


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__Awake
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,MethodInfo *method)

{
  World_UI_AbilityMiniCardUI_array **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_UI_AbilityMiniCardUI_array *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pWVar4 = (World_UI_AbilityMiniCardUI_array *)
           func_0x00018044ee90(World_UI_AbilityMiniCardUI___TypeInfo,
                               this->_maxEvolutionsToShow);
  ppWVar1 = &this->_abilityMiniCards;
  this->_abilityMiniCards = pWVar4;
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


// RVA 0x5f1990


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__OnEnable
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *pEVar2;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar3;
  Helpers_Events_Event_T0__T1__T2__o *pHVar4;
  Helpers_Events_EventBinder_o *pHVar5;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar6;
  code *pcVar7;
  il2cpp_array_size_t iVar8;
  bool bVar9;
  int iVar10;
  int32_t specializationAbilityId;
  int32_t abilityId;
  SpawningPoolManager_o *pSVar11;
  World_UI_AbilityMiniCardUI_o *__this_00;
  longlong lVar12;
  System_Action_T0__T1__T2__T3__o *pSVar13;
  UnityEngine_GameObject_o *__this_01;
  System_Action_T0__T1__T2__o *pSVar14;
  undefined8 uVar15;
  System_Action_o *listener;
  World_UI_AbilityMiniCardUI_array *pWVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  
  if (cRam0000000184bddd35 == '\0') {
    uStack_40 = &UNK_1805f19ae;
    il2cpp_init_metadata(&System_Action_TypeInfo);
    uStack_40 = &UNK_1805f19ba;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    uStack_40 = &UNK_1805f19c6;
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    uStack_40 = &UNK_1805f19d2;
    il2cpp_init_metadata(&Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_InitializeData__);
    uStack_40 = &UNK_1805f19de;
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddd35 = '\x01';
  }
  uStack_40 = &UNK_1805f19ef;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__HideTooltip(__this);
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    uStack_40 = &UNK_1805f1a04;
    func_0x00018044fe60();
  }
  uStack_40 = &UNK_1805f1a0b;
  bVar9 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar9) {
    pHVar5 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      uStack_40 = &UNK_1805f1a3e;
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
    uStack_40 = &UNK_1805f1a5c;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    uStack_40 = &UNK_1805f1a74;
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) {
      uStack_40 = &UNK_1805f1ac7;
      /*NullRef*/ THROW();
      return;
    }
    uStack_40 = &UNK_1805f1a9e;
    Helpers_Events_EventBinder__Bind<int>
              (pHVar5,pHVar6,listener,true,1000,
               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    return;
  }
  if (DAT_184bddd36 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
    il2cpp_init_metadata(&Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_OnAbilityHoverEnded__)
    ;
    il2cpp_init_metadata(&
                  Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_OnAbilityHoverStarted__
                 );
    DAT_184bddd36 = '\x01';
  }
  pHVar5 = this->_eventBinder;
  auStack_48[0] = false;
  auStack_48._1_3_ = 0;
  auStack_48._4_4_ = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar5);
    pWVar16 = this->_abilityMiniCards;
    if (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0) {
      iVar8 = pWVar16->max_length;
      iVar19 = this->_currentPage;
      pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (pEVar2 = (pWVar1->fields)._evolutionHandler, pEVar2 != (EvolutionHandler_o *)0x0)) &&
         (pSVar3 = (pEVar2->fields)._unlockedAbilities,
         pSVar3 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
        iVar10 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                              );
        pWVar16 = this->_abilityMiniCards;
        if (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0) {
          iVar19 = (int)iVar8 * iVar19;
          iVar17 = (int)pWVar16->max_length + iVar19;
          if (iVar17 < iVar10) {
            iVar10 = iVar17;
          }
          uVar18 = 0;
          do {
            if ((int)pWVar16->max_length <= (int)uVar18) {
              return;
            }
            pWVar16 = this->_abilityMiniCards;
            if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
            if ((uint)pWVar16->max_length <= uVar18) {
LAB_1805f1191:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            __this_00 = pWVar16->m_Items[(int)uVar18];
            if (iVar10 + -1 < (int)(uVar18 + iVar19)) {
              bVar9 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
              if (bVar9) {
                if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
                pHVar5 = this->_eventBinder;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__o *)
                         (__this_00->fields).OnHoverStartedEvent;
                pSVar14 = (System_Action_T0__T1__T2__o *)
                          func_0x00018044fd60(
                                             System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                             );
                System_Action<object__long>___ctor();
                if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) break;
                Helpers_Events_EventBinder__UnBind<Int32Enum>
                          (pHVar5,pHVar4,pSVar14,
                           _Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__
                          );
                pHVar5 = this->_eventBinder;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__o *)(__this_00->fields).OnHoverEndedEvent
                ;
                pSVar14 = (System_Action_T0__T1__T2__o *)
                          func_0x00018044fd60(
                                             System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                             );
                System_Action<object__long>___ctor();
                if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) break;
                Helpers_Events_EventBinder__UnBind<Int32Enum>
                          (pHVar5,pHVar4,pSVar14,
                           _Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__
                          );
                pSVar11 = (SpawningPoolManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                       );
                if (pSVar11 == (SpawningPoolManager_o *)0x0) break;
                SpawningPoolManager__ReturnToPool<object>
                          (pSVar11,(Il2CppObject *)__this_00,
                           _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
                pWVar16 = this->_abilityMiniCards;
                if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
                if ((uint)pWVar16->max_length <= uVar18) goto LAB_1805f1191;
                pWVar16->m_Items[(int)uVar18] = (World_UI_AbilityMiniCardUI_o *)0x0;
                func_0x00018044ee10(pWVar16->m_Items + (int)uVar18,0);
              }
            }
            else {
              bVar9 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
              if (bVar9) {
                pSVar11 = (SpawningPoolManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                       );
                if (pSVar11 == (SpawningPoolManager_o *)0x0) break;
                auStack_48[0] = false;
                auStack_48._1_3_ = 0;
                auStack_48._4_4_ = 0.0;
                uStack_40._0_4_ = 0.0;
                uStack_40._4_4_ = 0.0;
                __this_00 = (World_UI_AbilityMiniCardUI_o *)
                            SpawningPoolManager__GetInstance<object>
                                      (pSVar11,(Il2CppObject *)
                                               this->_abilityMiniCardPrefab,
                                       this->_abilityParentRoot,
                                       (System_Nullable_Vector3__o *)auStack_48,
                                       _Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__)
                ;
                pWVar16 = this->_abilityMiniCards;
                if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
                if ((__this_00 != (World_UI_AbilityMiniCardUI_o *)0x0) &&
                   (lVar12 = func_0x00018044ee30(__this_00,
                                                 (((pWVar16->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar15 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar15,0);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                if ((uint)pWVar16->max_length <= uVar18) goto LAB_1805f1191;
                pWVar16->m_Items[(int)uVar18] = __this_00;
                func_0x00018044ee10(pWVar16->m_Items + (int)uVar18,__this_00);
              }
              if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
              pHVar5 = this->_eventBinder;
              pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       (__this_00->fields).OnHoverStartedEvent;
              pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                           );
              System_Action<object__long>___ctor();
              if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) break;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar5,pHVar6,pSVar13,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              pHVar5 = this->_eventBinder;
              pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       (__this_00->fields).OnHoverEndedEvent;
              pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                           );
              System_Action<object__long>___ctor();
              if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) break;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar5,pHVar6,pSVar13,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              lVar12 = FUN_180004190(0,
                                     System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                     ,pSVar3);
              if (lVar12 == 0) break;
              specializationAbilityId =
                   FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo,lVar12);
              abilityId = FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar12);
              World_UI_AbilityMiniCardUI__SetAbility
                        (__this_00,abilityId,specializationAbilityId,false,true,true);
              __this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00);
              if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
              UnityEngine_GameObject__SetActive(__this_01,true);
            }
            pWVar16 = this->_abilityMiniCards;
            uVar18 = uVar18 + 1;
          } while (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0);
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f1820


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__OnDisable
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_AbilityMiniCardUI_array *pWVar1;
  World_UI_AbilityMiniCardUI_o *x;
  code *pcVar2;
  bool bVar3;
  SpawningPoolManager_o *__this_01;
  uint uVar4;
  
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__HideTooltip(__this);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_IsSpawned__);
    if (!bVar3) {
      return;
    }
    uVar4 = 0;
    pWVar1 = this->_abilityMiniCards;
    while (pWVar1 != (World_UI_AbilityMiniCardUI_array *)0x0) {
      if ((int)pWVar1->max_length <= (int)uVar4) {
        return;
      }
      pWVar1 = this->_abilityMiniCards;
      if (pWVar1 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar4) {
code_r0x0001805f1984:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pWVar1->m_Items[(int)uVar4];
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        __this_01 = (SpawningPoolManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                 );
        if (__this_01 == (SpawningPoolManager_o *)0x0) break;
        SpawningPoolManager__ReturnToPool<object>
                  (__this_01,(Il2CppObject *)x,
                   _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
        pWVar1 = this->_abilityMiniCards;
        if (pWVar1 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
        if ((uint)pWVar1->max_length <= uVar4) goto code_r0x0001805f1984;
        pWVar1->m_Items[(int)uVar4] = (World_UI_AbilityMiniCardUI_o *)0x0;
        func_0x00018044ee10(pWVar1->m_Items + (int)uVar4);
      }
      uVar4 = uVar4 + 1;
      pWVar1 = this->_abilityMiniCards;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f0c00


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__InitializeData
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  EvolutionHandler_o *pEVar3;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  Helpers_Events_Event_T0__T1__T2__o *pHVar6;
  code *pcVar7;
  il2cpp_array_size_t iVar8;
  bool bVar9;
  int iVar10;
  int32_t specializationAbilityId;
  int32_t abilityId;
  SpawningPoolManager_o *pSVar11;
  World_UI_AbilityMiniCardUI_o *__this_00;
  longlong lVar12;
  System_Action_T0__T1__T2__T3__o *pSVar13;
  UnityEngine_GameObject_o *__this_01;
  System_Action_T0__T1__T2__o *pSVar14;
  undefined8 uVar15;
  World_UI_AbilityMiniCardUI_array *pWVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  System_Nullable_Vector3__Fields SStack_48;
  
  if (DAT_184bddd36 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
    il2cpp_init_metadata(&Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_OnAbilityHoverEnded__)
    ;
    il2cpp_init_metadata(&
                  Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_OnAbilityHoverStarted__
                 );
    DAT_184bddd36 = '\x01';
  }
  pHVar1 = this->_eventBinder;
  SStack_48.hasValue = false;
  SStack_48._1_3_ = 0;
  SStack_48.value.fields.x = 0.0;
  SStack_48.value.fields.y = 0.0;
  SStack_48.value.fields.z = 0.0;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pWVar16 = this->_abilityMiniCards;
    if (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0) {
      iVar8 = pWVar16->max_length;
      iVar19 = this->_currentPage;
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (pEVar3 = (pWVar2->fields)._evolutionHandler, pEVar3 != (EvolutionHandler_o *)0x0)) &&
         (pSVar4 = (pEVar3->fields)._unlockedAbilities,
         pSVar4 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
        iVar10 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                              );
        pWVar16 = this->_abilityMiniCards;
        if (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0) {
          iVar19 = (int)iVar8 * iVar19;
          iVar17 = (int)pWVar16->max_length + iVar19;
          if (iVar17 < iVar10) {
            iVar10 = iVar17;
          }
          uVar18 = 0;
          do {
            if ((int)pWVar16->max_length <= (int)uVar18) {
              return;
            }
            pWVar16 = this->_abilityMiniCards;
            if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
            if ((uint)pWVar16->max_length <= uVar18) {
LAB_1805f1191:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            __this_00 = pWVar16->m_Items[(int)uVar18];
            if (iVar10 + -1 < (int)(uVar18 + iVar19)) {
              bVar9 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
              if (bVar9) {
                if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
                pHVar1 = this->_eventBinder;
                pHVar6 = (Helpers_Events_Event_T0__T1__T2__o *)
                         (__this_00->fields).OnHoverStartedEvent;
                pSVar14 = (System_Action_T0__T1__T2__o *)
                          func_0x00018044fd60(
                                             System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                             );
                System_Action<object__long>___ctor();
                if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
                Helpers_Events_EventBinder__UnBind<Int32Enum>
                          (pHVar1,pHVar6,pSVar14,
                           _Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__
                          );
                pHVar1 = this->_eventBinder;
                pHVar6 = (Helpers_Events_Event_T0__T1__T2__o *)(__this_00->fields).OnHoverEndedEvent
                ;
                pSVar14 = (System_Action_T0__T1__T2__o *)
                          func_0x00018044fd60(
                                             System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                             );
                System_Action<object__long>___ctor();
                if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
                Helpers_Events_EventBinder__UnBind<Int32Enum>
                          (pHVar1,pHVar6,pSVar14,
                           _Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__
                          );
                pSVar11 = (SpawningPoolManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                       );
                if (pSVar11 == (SpawningPoolManager_o *)0x0) break;
                SpawningPoolManager__ReturnToPool<object>
                          (pSVar11,(Il2CppObject *)__this_00,
                           _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
                pWVar16 = this->_abilityMiniCards;
                if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
                if ((uint)pWVar16->max_length <= uVar18) goto LAB_1805f1191;
                pWVar16->m_Items[(int)uVar18] = (World_UI_AbilityMiniCardUI_o *)0x0;
                func_0x00018044ee10(pWVar16->m_Items + (int)uVar18,0);
              }
            }
            else {
              bVar9 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
              if (bVar9) {
                pSVar11 = (SpawningPoolManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                       );
                if (pSVar11 == (SpawningPoolManager_o *)0x0) break;
                SStack_48.hasValue = false;
                SStack_48._1_3_ = 0;
                SStack_48.value.fields.x = 0.0;
                SStack_48.value.fields.y = 0.0;
                SStack_48.value.fields.z = 0.0;
                __this_00 = (World_UI_AbilityMiniCardUI_o *)
                            SpawningPoolManager__GetInstance<object>
                                      (pSVar11,(Il2CppObject *)
                                               this->_abilityMiniCardPrefab,
                                       this->_abilityParentRoot,
                                       (System_Nullable_Vector3__o *)&SStack_48,
                                       _Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__)
                ;
                pWVar16 = this->_abilityMiniCards;
                if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
                if ((__this_00 != (World_UI_AbilityMiniCardUI_o *)0x0) &&
                   (lVar12 = func_0x00018044ee30(__this_00,
                                                 (((pWVar16->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar15 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar15,0);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                if ((uint)pWVar16->max_length <= uVar18) goto LAB_1805f1191;
                pWVar16->m_Items[(int)uVar18] = __this_00;
                func_0x00018044ee10(pWVar16->m_Items + (int)uVar18,__this_00);
              }
              if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
              pHVar1 = this->_eventBinder;
              pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       (__this_00->fields).OnHoverStartedEvent;
              pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                           );
              System_Action<object__long>___ctor();
              if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar1,pHVar5,pSVar13,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              pHVar1 = this->_eventBinder;
              pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       (__this_00->fields).OnHoverEndedEvent;
              pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                           );
              System_Action<object__long>___ctor();
              if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar1,pHVar5,pSVar13,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              lVar12 = FUN_180004190(0,
                                     System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                     ,pSVar4);
              if (lVar12 == 0) break;
              specializationAbilityId =
                   FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo,lVar12);
              abilityId = FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar12);
              World_UI_AbilityMiniCardUI__SetAbility
                        (__this_00,abilityId,specializationAbilityId,false,true,true);
              __this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00);
              if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
              UnityEngine_GameObject__SetActive(__this_01,true);
            }
            pWVar16 = this->_abilityMiniCards;
            uVar18 = uVar18 + 1;
          } while (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0);
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f09a0


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__CleanupData
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_AbilityMiniCardUI_array *pWVar1;
  World_UI_AbilityMiniCardUI_o *x;
  code *pcVar2;
  bool bVar3;
  SpawningPoolManager_o *__this_01;
  uint uVar4;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_IsSpawned__);
    if (!bVar3) {
      return;
    }
    uVar4 = 0;
    pWVar1 = this->_abilityMiniCards;
    while (pWVar1 != (World_UI_AbilityMiniCardUI_array *)0x0) {
      if ((int)pWVar1->max_length <= (int)uVar4) {
        return;
      }
      pWVar1 = this->_abilityMiniCards;
      if (pWVar1 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar4) {
code_r0x0001805f0af7:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pWVar1->m_Items[(int)uVar4];
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        __this_01 = (SpawningPoolManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                 );
        if (__this_01 == (SpawningPoolManager_o *)0x0) break;
        SpawningPoolManager__ReturnToPool<object>
                  (__this_01,(Il2CppObject *)x,
                   _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
        pWVar1 = this->_abilityMiniCards;
        if (pWVar1 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
        if ((uint)pWVar1->max_length <= uVar4) goto code_r0x0001805f0af7;
        pWVar1->m_Items[(int)uVar4] = (World_UI_AbilityMiniCardUI_o *)0x0;
        func_0x00018044ee10(pWVar1->m_Items + (int)uVar4);
      }
      uVar4 = uVar4 + 1;
      pWVar1 = this->_abilityMiniCards;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f1210


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__OnAbilityHoverStarted
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCard,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  float fVar1;
  ushort uVar2;
  int32_t evolutionAbilityId;
  EvolutionHandler_o *__this_00;
  World_Evolutions_IEvolutionAbility_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_UI_GenericTooltip_o *pWVar5;
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_01;
  code *pcVar6;
  UnityEngine_Vector2_o padding;
  World_Evolutions_IEvolutionAbility_o *pWVar7;
  bool bVar8;
  int iVar9;
  int32_t specializationAbilityId;
  uint uVar10;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  longlong lVar11;
  VirtualInvokeData *pVVar12;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  World_UI_TooltipManager_o *pWVar13;
  UnityEngine_RectTransform_o *pUVar14;
  UnityEngine_Rect_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  World_Evolutions_SpecializationAbilitiesData_o *__this_03;
  System_String_o *descriptionRawText;
  World_Evolutions_ASpecialTooltipProvider_o *specialTooltipProvider;
  UnityEngine_Transform_o *pUVar17;
  World_UI_ATooltip_o *pWVar18;
  ushort uVar19;
  World_UI_GenericTooltip_o *pWVar21;
  uint tooltipPosition;
  float fVar22;
  float fVar23;
  float fVar24;
  uint auStackX_10 [2];
  UnityEngine_EventSystems_PointerEventData_o *pUStackX_18;
  World_Evolutions_IEvolutionAbility_o *pWStack_88;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_80;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *pWStack_78;
  World_UI_TooltipManager_o *pWStack_70;
  System_String_o *pSStack_68;
  UnityEngine_Rect_o aUStack_60 [2];
  ulonglong uVar20;
  
  pUStackX_18 = eventData;
  uVar20 = 0;
  pWStack_80 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStack_88 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  auStackX_10[0] = 0;
  pWStack_78 = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  if (abilityMiniCard == (World_UI_AbilityMiniCardUI_o *)0x0) goto code_r0x0001805f1816;
  evolutionAbilityId = (abilityMiniCard->fields)._AbilityId_k__BackingField;
  if (evolutionAbilityId == 0) {
code_r0x0001805f180a:
    World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__HideTooltip(__this);
    return;
  }
  bVar8 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar8) goto code_r0x0001805f180a;
  __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_02 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x0001805f1816;
  bVar8 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                    (__this_02,evolutionAbilityId,&pWStack_80);
  if (!bVar8) goto code_r0x0001805f180a;
  lVar11 = FUN_1805a2f60(0);
  if ((lVar11 == 0) ||
     (__this_00 = *(EvolutionHandler_o **)(lVar11 + 0x288), __this_00 == (EvolutionHandler_o *)0x0))
  goto code_r0x0001805f1816;
  bVar8 = EvolutionHandler__TryGetEvolutionAbility
                    (__this_00,evolutionAbilityId,&pWStack_88);
  if ((!bVar8) ||
     (bVar8 = EvolutionHandler__TryGetRarityForAbility
                        (__this_00,evolutionAbilityId,(int32_t *)auStackX_10),
     pWVar7 = pWStack_88, !bVar8)) goto code_r0x0001805f180a;
  if (pWStack_88 == (World_Evolutions_IEvolutionAbility_o *)0x0) goto code_r0x0001805f1816;
  pWVar3 = pWStack_88->klass;
  uVar2._0_1_ = (pWVar3->_2).rank;
  uVar2._1_1_ = (pWVar3->_2).minimumAlignment;
  if (uVar2 != 0) {
    pIVar4 = (pWVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar20].interfaceType == (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo
         ) {
        pVVar12 = pWVar3->vtable + (pIVar4[uVar20].offset + 4);
        goto code_r0x0001805f13f9;
      }
      uVar19 = (short)uVar20 + 1;
      uVar20 = (ulonglong)uVar19;
    } while (uVar19 < uVar2);
  }
  pVVar12 = (VirtualInvokeData *)
            FUN_18044cf50(pWStack_88,World_Evolutions_IEvolutionAbility_TypeInfo,4);
code_r0x0001805f13f9:
  abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                (*pVVar12->methodPtr)(pWVar7,pVVar12->method);
  if (pWStack_80 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
  goto code_r0x0001805f1816;
  pSStack_68 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                         ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_80,
                          (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,
                          evolutionAbilityId,auStackX_10[0],
                          (System_Collections_Generic_List_string__o *)0x0,true,0)
  ;
  pWVar13 = (World_UI_TooltipManager_o *)
            Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
  pWStack_70 = pWVar13;
  pUVar14 = (UnityEngine_RectTransform_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)abilityMiniCard,
                       _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  lVar11 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
  if ((lVar11 == 0) || (*(UnityEngine_Canvas_o **)(lVar11 + 0x30) == (UnityEngine_Canvas_o *)0x0))
  goto code_r0x0001805f1816;
  pUVar15 = UnityEngine_Canvas__get_pixelRect
                      (aUStack_60,*(UnityEngine_Canvas_o **)(lVar11 + 0x30));
  fVar24 = (pUVar15->fields).m_Width * 0.5 + (pUVar15->fields).m_XMin;
  if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x0001805f1816;
  pUVar16 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)aUStack_60,(UnityEngine_Transform_o *)pUVar14);
  fVar22 = (abilityMiniCard->fields)._evolutionTooltipPadding.fields.x;
  fVar23 = (abilityMiniCard->fields)._evolutionTooltipPadding.fields.y;
  fVar1 = (pUVar16->fields).x;
  if (fVar24 < fVar1) {
    fVar22 = fVar22 * -1.0;
    fVar23 = fVar23 * -1.0;
  }
  if (pWVar13 == (World_UI_TooltipManager_o *)0x0) goto code_r0x0001805f1816;
  tooltipPosition = fVar1 <= fVar24 | 2;
  padding.fields.y = fVar23;
  padding.fields.x = fVar22;
  World_UI_TooltipManager__SetTooltipAtBestPosition
            (pWVar13,(World_UI_ATooltip_o *)this->_evolutionAbilityTooltip,pUVar14,
             tooltipPosition,padding);
  if (((pWStack_80 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
      (pWVar21 = this->_evolutionAbilityTooltip,
      pWVar21 == (World_UI_GenericTooltip_o *)0x0)) ||
     (World_UI_GenericTooltip__Show
                (pWVar21,(pWStack_80->fields).super._titleLocKey,pSStack_68),
     pWStack_88 == (World_Evolutions_IEvolutionAbility_o *)0x0)) goto code_r0x0001805f1816;
  pWVar21 = this->_evolutionAbilityTooltip;
  iVar9 = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
  if (iVar9 == 0) {
code_r0x0001805f16af:
    pWVar5 = this->_specializationAbilityTooltip;
    if (pWVar5 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x0001805f1816;
    (*(pWVar5->klass->vtable)._12_Hide.methodPtr)(pWVar5,(pWVar5->klass->vtable)._12_Hide.method);
  }
  else {
    __this_03 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
    if ((pWStack_88 == (World_Evolutions_IEvolutionAbility_o *)0x0) ||
       (specializationAbilityId = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo),
       __this_03 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0))
    goto code_r0x0001805f1816;
    bVar8 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                      (__this_03,specializationAbilityId,&pWStack_78);
    if (!bVar8) goto code_r0x0001805f16af;
    pWVar21 = this->_evolutionAbilityTooltip;
    if ((pWVar21 == (World_UI_GenericTooltip_o *)0x0) ||
       (pUVar14 = (UnityEngine_RectTransform_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)pWVar21,
                             _Method_UnityEngine_Component_GetComponent<RectTransform>__),
       pWStack_78 ==
       (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0))
    goto code_r0x0001805f1816;
    descriptionRawText =
         World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                   ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_78,
                    (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,evolutionAbilityId
                    ,auStackX_10[0],(System_Collections_Generic_List_string__o *)0x0,true,0);
    World_UI_TooltipManager__SetTooltipAtBestPosition
              (pWStack_70,(World_UI_ATooltip_o *)this->_specializationAbilityTooltip,
               pUVar14,tooltipPosition,
               (UnityEngine_Vector2_o)(abilityMiniCard->fields)._specializationTooltipPadding.fields
               );
    if ((pWStack_78 ==
         (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) ||
       (pWVar21 = this->_specializationAbilityTooltip,
       pWVar21 == (World_UI_GenericTooltip_o *)0x0)) goto code_r0x0001805f1816;
    World_UI_GenericTooltip__Show
              (pWVar21,(pWStack_78->fields).super._titleLocKey,descriptionRawText)
    ;
    pWVar21 = this->_specializationAbilityTooltip;
  }
  uVar10 = EvolutionHandler__GetCurrentEvolutionAbilityLevel
                     (__this_00,evolutionAbilityId);
  if (abilityData != (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0) {
    specialTooltipProvider =
         (World_Evolutions_ASpecialTooltipProvider_o *)
         (*(abilityData->klass->vtable)._4_GenerateSpecialTooltipProvider.methodPtr)
                   (abilityData,(ulonglong)auStackX_10[0],(ulonglong)uVar10,0,
                    (abilityData->klass->vtable)._4_GenerateSpecialTooltipProvider.method);
    if (specialTooltipProvider == (World_Evolutions_ASpecialTooltipProvider_o *)0x0) {
code_r0x0001805f17ae:
      __this_01 = this->OnHoverStartedEvent;
      if (__this_01 == (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
        return;
      }
      Helpers_Events_Event<object__object>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_01,(Il2CppObject *)abilityMiniCard,
                 (Il2CppObject *)pUStackX_18,
                 _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
      return;
    }
    pWVar5 = this->_evolutionAbilityTooltip;
    if ((pWVar5 != (World_UI_GenericTooltip_o *)0x0) &&
       (pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pWVar5),
       pUVar17 != (UnityEngine_Transform_o *)0x0)) {
      pUVar17 = UnityEngine_Transform__get_parent(pUVar17);
      pWVar13 = pWStack_70;
      pWVar18 = World_UI_TooltipManager__RentAndGenerateSpecialTooltip
                          (pWStack_70,specialTooltipProvider,pUVar17);
      this->_specialTooltip = pWVar18;
      func_0x00018044ee10(&this->_specialTooltip,pWVar18);
      if (pWVar21 != (World_UI_GenericTooltip_o *)0x0) {
        pUVar14 = (UnityEngine_RectTransform_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)pWVar21,
                             _Method_UnityEngine_Component_GetComponent<RectTransform>__);
        World_UI_TooltipManager__SetTooltipAtBestPosition
                  (pWVar13,this->_specialTooltip,pUVar14,tooltipPosition,
                   (UnityEngine_Vector2_o)
                   (abilityMiniCard->fields)._specializationTooltipPadding.fields)
        ;
        goto code_r0x0001805f17ae;
      }
    }
  }
code_r0x0001805f1816:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f11a0


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__OnAbilityHoverEnded
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityInfo,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_00;
  
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__HideTooltip(__this);
  __this_00 = this->OnHoverEndedEvent;
  if (__this_00 != (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)abilityInfo,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x5f0b00


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__HideTooltip
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,MethodInfo *method)

{
  World_UI_ATooltip_o **ppWVar1;
  World_UI_GenericTooltip_o *pWVar2;
  World_UI_ATooltip_o *pWVar3;
  World_UI_ATooltip_c *pWVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  
  pWVar2 = this->_evolutionAbilityTooltip;
  if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
    pWVar2 = this->_specializationAbilityTooltip;
    if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar2->klass->vtable)._12_Hide.methodPtr)();
      pWVar3 = this->_specialTooltip;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      if ((!bVar6) ||
         (bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                            (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__),
         !bVar6)) {
        return;
      }
      lVar7 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (lVar7 != 0) {
        ppWVar1 = &this->_specialTooltip;
        pWVar3 = *ppWVar1;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
        if (!bVar6) {
          return;
        }
        if (*ppWVar1 != (World_UI_ATooltip_o *)0x0) {
          pWVar4 = (*ppWVar1)->klass;
          (*(pWVar4->vtable)._12_Hide.methodPtr)(*ppWVar1,(pWVar4->vtable)._12_Hide.method);
          if (*(System_Collections_Generic_Queue_T__o **)(lVar7 + 0x30) !=
              (System_Collections_Generic_Queue_T__o *)0x0) {
            System_Collections_Generic_Queue<object>__Enqueue
                      (*(System_Collections_Generic_Queue_T__o **)(lVar7 + 0x30),
                       (Il2CppObject *)*ppWVar1,
                       _Method_System_Collections_Generic_Queue<ATooltip>_Enqueue__);
            *ppWVar1 = (World_UI_ATooltip_o *)0x0;
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f1ad0


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__RefreshGreyOut
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,int32_t affinity,
               bool shouldShowAll,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *pEVar2;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar3;
  World_UI_AbilityMiniCardUI_o *__this_00;
  code *pcVar4;
  il2cpp_array_size_t iVar5;
  bool bVar6;
  int iVar7;
  int32_t evolutionAbilityId;
  longlong lVar8;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  System_Type_o *arg0;
  undefined8 uVar9;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar10;
  System_NotImplementedException_o *__this_02;
  World_UI_AbilityMiniCardUI_array *pWVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 auStackX_8 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  
  pWVar11 = this->_abilityMiniCards;
  apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (pWVar11 != (World_UI_AbilityMiniCardUI_array *)0x0) {
    iVar5 = pWVar11->max_length;
    iVar14 = this->_currentPage;
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
        (pEVar2 = (pWVar1->fields)._evolutionHandler, pEVar2 != (EvolutionHandler_o *)0x0)) &&
       (pSVar3 = (pEVar2->fields)._unlockedAbilities,
       pSVar3 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
      iVar7 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                            ,pSVar3);
      pWVar11 = this->_abilityMiniCards;
      if (pWVar11 != (World_UI_AbilityMiniCardUI_array *)0x0) {
        iVar14 = (int)iVar5 * iVar14;
        iVar12 = (int)pWVar11->max_length + iVar14;
        if (iVar7 <= iVar12) {
          iVar12 = iVar7;
        }
        uVar13 = 0;
        do {
          if (((int)pWVar11->max_length <= (int)uVar13) || (iVar12 + -1 < (int)(uVar13 + iVar14))) {
            return;
          }
          lVar8 = FUN_180004190(0,
                                System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                ,pSVar3);
          __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
          if ((lVar8 == 0) ||
             (evolutionAbilityId =
                   FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar8),
             __this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) break;
          bVar6 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                            (__this_01,evolutionAbilityId,apWStack_48);
          if (!bVar6) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            FUN_1800020b0(lVar8);
            uVar9 = func_0x00018044faf0(&World_Evolutions_IEvolutionAbility_TypeInfo);
            auStackX_8[0] = FUN_180003600(0,uVar9,lVar8);
            uVar9 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
            arg2 = (Il2CppObject *)func_0x00018044ede0(uVar9,auStackX_8);
            arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
            pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
            pSVar10 = System_String__Format
                                (pSVar10,(Il2CppObject *)arg0,arg1,arg2);
            uVar9 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
            __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar9);
            System_NotImplementedException___ctor(__this_02,pSVar10);
            uVar9 = func_0x00018044faf0(&
                                        Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_RefreshGreyOut__
                                       );
            FUN_18044fd80(__this_02,uVar9);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pWVar11 = this->_abilityMiniCards;
          if (pWVar11 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
          if ((uint)pWVar11->max_length <= uVar13) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_00 = pWVar11->m_Items[(int)uVar13];
          bVar6 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
          if (!bVar6) {
            if (shouldShowAll == bVar6) {
              if (apWStack_48[0] == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
              break;
              if (affinity == (apWStack_48[0]->fields)._primaryLinkedAffinity1) {
                bVar6 = false;
              }
              else {
                bVar6 = affinity != (apWStack_48[0]->fields)._primaryLinkedAffinity2;
              }
              if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
            }
            else {
              if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
              bVar6 = false;
            }
            World_UI_AbilityMiniCardUI__GreyOutAbility(__this_00,bVar6);
          }
          pWVar11 = this->_abilityMiniCards;
          uVar13 = uVar13 + 1;
        } while (pWVar11 != (World_UI_AbilityMiniCardUI_array *)0x0);
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f1e30


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__RefreshPage
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,int32_t page,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  EvolutionHandler_o *pEVar3;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  Helpers_Events_Event_T0__T1__T2__o *pHVar6;
  code *pcVar7;
  il2cpp_array_size_t iVar8;
  bool bVar9;
  int iVar10;
  int32_t specializationAbilityId;
  int32_t abilityId;
  SpawningPoolManager_o *pSVar11;
  World_UI_AbilityMiniCardUI_o *__this_00;
  longlong lVar12;
  System_Action_T0__T1__T2__T3__o *pSVar13;
  UnityEngine_GameObject_o *__this_01;
  System_Action_T0__T1__T2__o *pSVar14;
  undefined8 uVar15;
  World_UI_AbilityMiniCardUI_array *pWVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  System_Nullable_Vector3__Fields SStack_48;
  
  this->_currentPage = page;
  if (DAT_184bddd36 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
    il2cpp_init_metadata(&Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_OnAbilityHoverEnded__)
    ;
    il2cpp_init_metadata(&
                  Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_OnAbilityHoverStarted__
                 );
    DAT_184bddd36 = '\x01';
  }
  pHVar1 = this->_eventBinder;
  SStack_48.hasValue = false;
  SStack_48._1_3_ = 0;
  SStack_48.value.fields.x = 0.0;
  SStack_48.value.fields.y = 0.0;
  SStack_48.value.fields.z = 0.0;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pWVar16 = this->_abilityMiniCards;
    if (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0) {
      iVar8 = pWVar16->max_length;
      iVar19 = this->_currentPage;
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (pEVar3 = (pWVar2->fields)._evolutionHandler, pEVar3 != (EvolutionHandler_o *)0x0)) &&
         (pSVar4 = (pEVar3->fields)._unlockedAbilities,
         pSVar4 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
        iVar10 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                              );
        pWVar16 = this->_abilityMiniCards;
        if (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0) {
          iVar19 = (int)iVar8 * iVar19;
          iVar17 = (int)pWVar16->max_length + iVar19;
          if (iVar17 < iVar10) {
            iVar10 = iVar17;
          }
          uVar18 = 0;
          do {
            if ((int)pWVar16->max_length <= (int)uVar18) {
              return;
            }
            pWVar16 = this->_abilityMiniCards;
            if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
            if ((uint)pWVar16->max_length <= uVar18) {
LAB_1805f1191:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            __this_00 = pWVar16->m_Items[(int)uVar18];
            if (iVar10 + -1 < (int)(uVar18 + iVar19)) {
              bVar9 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
              if (bVar9) {
                if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
                pHVar1 = this->_eventBinder;
                pHVar6 = (Helpers_Events_Event_T0__T1__T2__o *)
                         (__this_00->fields).OnHoverStartedEvent;
                pSVar14 = (System_Action_T0__T1__T2__o *)
                          func_0x00018044fd60(
                                             System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                             );
                System_Action<object__long>___ctor();
                if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
                Helpers_Events_EventBinder__UnBind<Int32Enum>
                          (pHVar1,pHVar6,pSVar14,
                           _Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__
                          );
                pHVar1 = this->_eventBinder;
                pHVar6 = (Helpers_Events_Event_T0__T1__T2__o *)(__this_00->fields).OnHoverEndedEvent
                ;
                pSVar14 = (System_Action_T0__T1__T2__o *)
                          func_0x00018044fd60(
                                             System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                             );
                System_Action<object__long>___ctor();
                if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
                Helpers_Events_EventBinder__UnBind<Int32Enum>
                          (pHVar1,pHVar6,pSVar14,
                           _Method_Helpers_Events_EventBinder_UnBind<AbilityMiniCardUI__PointerEventData>__
                          );
                pSVar11 = (SpawningPoolManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                       );
                if (pSVar11 == (SpawningPoolManager_o *)0x0) break;
                SpawningPoolManager__ReturnToPool<object>
                          (pSVar11,(Il2CppObject *)__this_00,
                           _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
                pWVar16 = this->_abilityMiniCards;
                if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
                if ((uint)pWVar16->max_length <= uVar18) goto LAB_1805f1191;
                pWVar16->m_Items[(int)uVar18] = (World_UI_AbilityMiniCardUI_o *)0x0;
                func_0x00018044ee10(pWVar16->m_Items + (int)uVar18,0);
              }
            }
            else {
              bVar9 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
              if (bVar9) {
                pSVar11 = (SpawningPoolManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                       );
                if (pSVar11 == (SpawningPoolManager_o *)0x0) break;
                SStack_48.hasValue = false;
                SStack_48._1_3_ = 0;
                SStack_48.value.fields.x = 0.0;
                SStack_48.value.fields.y = 0.0;
                SStack_48.value.fields.z = 0.0;
                __this_00 = (World_UI_AbilityMiniCardUI_o *)
                            SpawningPoolManager__GetInstance<object>
                                      (pSVar11,(Il2CppObject *)
                                               this->_abilityMiniCardPrefab,
                                       this->_abilityParentRoot,
                                       (System_Nullable_Vector3__o *)&SStack_48,
                                       _Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__)
                ;
                pWVar16 = this->_abilityMiniCards;
                if (pWVar16 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
                if ((__this_00 != (World_UI_AbilityMiniCardUI_o *)0x0) &&
                   (lVar12 = func_0x00018044ee30(__this_00,
                                                 (((pWVar16->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar15 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar15,0);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                if ((uint)pWVar16->max_length <= uVar18) goto LAB_1805f1191;
                pWVar16->m_Items[(int)uVar18] = __this_00;
                func_0x00018044ee10(pWVar16->m_Items + (int)uVar18,__this_00);
              }
              if (__this_00 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
              pHVar1 = this->_eventBinder;
              pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       (__this_00->fields).OnHoverStartedEvent;
              pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                           );
              System_Action<object__long>___ctor();
              if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar1,pHVar5,pSVar13,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              pHVar1 = this->_eventBinder;
              pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       (__this_00->fields).OnHoverEndedEvent;
              pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                           );
              System_Action<object__long>___ctor();
              if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar1,pHVar5,pSVar13,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              lVar12 = FUN_180004190(0,
                                     System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                     ,pSVar4);
              if (lVar12 == 0) break;
              specializationAbilityId =
                   FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo,lVar12);
              abilityId = FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar12);
              World_UI_AbilityMiniCardUI__SetAbility
                        (__this_00,abilityId,specializationAbilityId,false,true,true);
              __this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00);
              if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
              UnityEngine_GameObject__SetActive(__this_01,true);
            }
            pWVar16 = this->_abilityMiniCards;
            uVar18 = uVar18 + 1;
          } while (pWVar16 != (World_UI_AbilityMiniCardUI_array *)0x0);
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f1e40


void World_UI_CharacterScreen_UnlockedEvolutionsHolderUI___ctor
               (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxEvolutionsToShow = 0xf;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>__ctor__);
  this->OnHoverStartedEvent =
       (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStartedEvent,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>__ctor__);
  this->OnHoverEndedEvent =
       (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverEndedEvent,pHVar1);
  return;
}


