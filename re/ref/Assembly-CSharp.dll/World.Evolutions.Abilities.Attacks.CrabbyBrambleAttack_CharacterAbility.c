// RVA 0x687fd0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__Awake
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__Awake
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar4 = (World_AI_AIDetectionController_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__);
  ppWVar1 = &this->_aiOwner;
  this->_aiOwner = pWVar4;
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


// RVA 0x688770


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__OnDestroy
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  ppWVar1 = &this->_aiOwner;
  this->_aiOwner = (World_AI_AIDetectionController_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6887d0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__OnEnable
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  World_MapGeneration_GridCellId_Fields WVar5;
  World_MapGeneration_GridCellId_Fields WVar6;
  World_MapGeneration_GridCellId_Fields WVar7;
  World_MapGeneration_GridCellId_Fields WVar8;
  World_MapGeneration_GridCellId_Fields WVar9;
  World_MapGeneration_GridCellId_Fields WVar10;
  bool bVar11;
  char cVar12;
  ushort uVar13;
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *pSVar14;
  UnityEngine_Object_o *x;
  System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__o *pSVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  longlong lVar18;
  System_Action_o *pSVar19;
  int32_t iVar20;
  MethodInfo *in_R8;
  World_MapGeneration_GridCellBounds_o WStackY_108;
  undefined8 uStackY_f8;
  undefined1 *puStackY_f0;
  undefined1 auStackY_88 [72];
  undefined *puStackY_40;
  
  if (cRam0000000184bde412 == '\0') {
    puStackY_40 = &UNK_1806887f2;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__);
    puStackY_40 = &UNK_1806887fe;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    puStackY_40 = &UNK_18068880a;
    il2cpp_init_metadata(&System_Action_TypeInfo);
    puStackY_40 = &UNK_180688816;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_EvaluateSystemEnabled__
                 );
    puStackY_40 = &UNK_180688822;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ECarcinisationEffect>__);
    puStackY_40 = &UNK_18068882e;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<uint>__);
    cRam0000000184bde412 = '\x01';
  }
  puStackY_40 = &UNK_18068883f;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pHVar2 = this->_eventBinder;
  lVar18 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    puStackY_40 = &UNK_180688862;
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    puStackY_40 = &UNK_18068887e;
    lVar18 = FUN_18044d630(lVar18);
  }
  if (**(longlong **)(lVar18 + 0xb8) == 0) {
code_r0x0001806889b2:
    puStackY_40 = &UNK_1806889b7;
    /*NullRef*/ THROW();
    return;
  }
  pHVar3 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar18 + 0xb8) + 0x38);
  puStackY_40 = &UNK_1806888ab;
  pSVar19 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  puStackY_40 = &UNK_1806888c3;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806889b2;
  puStackY_40 = &UNK_1806888f1;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar2,pHVar3,pSVar19,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ECarcinisationEffect>__);
  pHVar2 = this->_eventBinder;
  lVar18 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    puStackY_40 = &UNK_180688914;
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    puStackY_40 = &UNK_180688930;
    lVar18 = FUN_18044d630(lVar18);
  }
  if (**(longlong **)(lVar18 + 0xb8) == 0) goto code_r0x0001806889b2;
  pHVar3 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar18 + 0xb8) + 0x298);
  puStackY_40 = &UNK_180688952;
  pSVar19 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  puStackY_40 = &UNK_18068896a;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806889b2;
  puStackY_40 = &UNK_180688994;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar2,pHVar3,pSVar19,false,1000,_Method_Helpers_Events_EventBinder_Bind<uint>__);
  if (cRam0000000184bde413 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__,0);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<MapGenerator_BrambleAffectedCells>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<MapGenerator_BrambleAffectedCells>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    cRam0000000184bde413 = '\x01';
  }
  lVar18 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  if ((World_CarcinisationEffects_CarcinisationEffectsManager_o *)**(undefined8 **)(lVar18 + 0xb8)
      != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
    bVar11 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                       ((World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                        **(undefined8 **)(lVar18 + 0xb8),1);
    this->_isEnabled = bVar11;
    if (cRam0000000184bde414 == '\0') {
      il2cpp_init_metadata(&
                    Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_WallSpawner>__
                   );
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_Clear__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Count__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Item__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_set_Item__
                   );
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
      cRam0000000184bde414 = '\x01';
    }
    pSVar14 = this->_wallSpawners;
    if (pSVar14 != (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0) {
      if ((pSVar14->fields)._size < 1) {
code_r0x000180688533:
        if (this->_isEnabled == false) {
          return;
        }
        lVar18 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
          lVar18 = FUN_18044d630(lVar18);
        }
        lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
        if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
          lVar18 = FUN_18044d630(lVar18);
        }
        if (((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar18 + 0xb8) !=
             (World_MapGeneration_MapGenerator_o *)0x0) &&
           (pSVar15 = World_MapGeneration_MapGenerator__GetBrambleAffectedCells
                                ((World_MapGeneration_MapGenerator_o *)
                                 **(undefined8 **)(lVar18 + 0xb8)),
           pSVar15 !=
           (System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__o *)0x0)) {
          plVar16 = (longlong *)
                    FUN_180003600(0,
                                  System_Collections_Generic_IEnumerable<MapGenerator_BrambleAffectedCells>_TypeInfo
                                  ,pSVar15);
          uStackY_f8 = 0;
          puStackY_f0 = &stack0x00000018;
          while (plVar16 != (longlong *)0x0) {
            cVar12 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
            if (cVar12 == '\0') {
              if (plVar16 == (longlong *)0x0) {
                return;
              }
              FUN_180002010(0,System_IDisposable_TypeInfo,plVar16);
              return;
            }
            if (plVar16 == (longlong *)0x0) goto code_r0x000180688758;
            lVar18 = *plVar16;
            uVar13 = 0;
            if (*(ushort *)(lVar18 + 0x12e) != 0) {
              do {
                if (*(System_Collections_Generic_IEnumerator_MapGenerator_BrambleAffectedCells__c **
                     )(*(longlong *)(lVar18 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
                    System_Collections_Generic_IEnumerator<MapGenerator_BrambleAffectedCells>_TypeInfo
                   ) {
                  puVar17 = (undefined8 *)
                            ((longlong)
                             *(int *)(*(longlong *)(lVar18 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) *
                             0x10 + 0x138 + lVar18);
                  goto code_r0x000180688656;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < *(ushort *)(lVar18 + 0x12e));
            }
            puVar17 = (undefined8 *)
                      FUN_18044cf50(plVar16,
                                    System_Collections_Generic_IEnumerator<MapGenerator_BrambleAffectedCells>_TypeInfo
                                    ,0);
code_r0x000180688656:
            lVar18 = (*(code *)*puVar17)(auStackY_88,plVar16);
            WVar5 = *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x10);
            WVar6 = *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x18);
            WVar7 = *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x30);
            WVar8 = *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x38);
            WVar9 = *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x40);
            WVar10 = *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x48);
            WStackY_108.fields.BottomLeft.fields =
                 *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x20);
            WStackY_108.fields.TopRight.fields =
                 *(World_MapGeneration_GridCellId_Fields *)(lVar18 + 0x28);
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStackY_108);
            WStackY_108.fields.BottomLeft.fields = WVar5;
            WStackY_108.fields.TopRight.fields = WVar6;
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStackY_108);
            WStackY_108.fields.BottomLeft.fields = WVar7;
            WStackY_108.fields.TopRight.fields = WVar8;
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStackY_108);
            WStackY_108.fields.BottomLeft.fields = WVar9;
            WStackY_108.fields.TopRight.fields = WVar10;
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStackY_108);
          }
          goto code_r0x00018068875e;
        }
      }
      else {
        iVar20 = 0;
        do {
          __this_00 = this->_wallSpawners;
          if ((pSVar14->fields)._size <= iVar20) {
            if (__this_00 !=
                (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0) {
              piVar1 = &(__this_00->fields)._version;
              *piVar1 = *piVar1 + 1;
              iVar20 = (__this_00->fields)._size;
              (__this_00->fields)._size = 0;
              if (0 < iVar20) {
                System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar20);
              }
              goto code_r0x000180688533;
            }
            break;
          }
          if (__this_00 == (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0
             ) break;
          x = (UnityEngine_Object_o *)
              System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)__this_00,iVar20,
                         _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Item__
                        );
          bVar11 = UnityEngine_Object__op_Inequality
                             (x,(UnityEngine_Object_o *)0x0);
          if (bVar11) {
            ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                      ((Il2CppObject *)x,
                       _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_WallSpawner>__
                      );
            pSVar14 = this->_wallSpawners;
            if (pSVar14 == (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0
               ) break;
            System_Collections_Generic_List<object>__set_Item
                      ((System_Collections_Generic_List_object__o *)pSVar14,iVar20,
                       (Il2CppObject *)0x0,
                       _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_set_Item__
                      );
          }
          iVar20 = iVar20 + 1;
          pSVar14 = this->_wallSpawners;
        } while (pSVar14 !=
                 (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0);
      }
    }
  }
  FUN_18044fdc0();
code_r0x000180688758:
  FUN_18044fdc0();
code_r0x00018068875e:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x6887a0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__OnDisable
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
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
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x688310


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__EvaluateSystemEnabled
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *__this_00;
  code *pcVar2;
  World_MapGeneration_GridCellId_Fields WVar3;
  World_MapGeneration_GridCellId_Fields WVar4;
  World_MapGeneration_GridCellId_Fields WVar5;
  World_MapGeneration_GridCellId_Fields WVar6;
  World_MapGeneration_GridCellId_Fields WVar7;
  World_MapGeneration_GridCellId_Fields WVar8;
  longlong *plVar9;
  bool bVar10;
  char cVar11;
  ushort uVar12;
  longlong lVar13;
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *pSVar14;
  UnityEngine_Object_o *x;
  System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__o *pSVar15;
  undefined8 *puVar16;
  int32_t iVar17;
  longlong *aplStackX_18 [2];
  World_MapGeneration_GridCellBounds_o WStack_108;
  undefined8 uStack_f8;
  longlong **pplStack_f0;
  undefined1 auStack_88 [128];
  
  if (cRam0000000184bde413 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<MapGenerator_BrambleAffectedCells>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<MapGenerator_BrambleAffectedCells>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    cRam0000000184bde413 = '\x01';
  }
  aplStackX_18[0] = (longlong *)0x0;
  lVar13 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  if ((World_CarcinisationEffects_CarcinisationEffectsManager_o *)**(undefined8 **)(lVar13 + 0xb8)
      != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
    bVar10 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                       ((World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                        **(undefined8 **)(lVar13 + 0xb8),1);
    this->_isEnabled = bVar10;
    if (cRam0000000184bde414 == '\0') {
      il2cpp_init_metadata(&
                    Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_WallSpawner>__
                   );
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_Clear__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Count__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Item__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_set_Item__
                   );
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
      cRam0000000184bde414 = '\x01';
    }
    pSVar14 = this->_wallSpawners;
    if (pSVar14 != (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0) {
      if ((pSVar14->fields)._size < 1) {
code_r0x000180688533:
        if (this->_isEnabled == false) {
          return;
        }
        lVar13 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = FUN_18044d630(lVar13);
        }
        lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
        if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = FUN_18044d630(lVar13);
        }
        if (((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar13 + 0xb8) !=
             (World_MapGeneration_MapGenerator_o *)0x0) &&
           (pSVar15 = World_MapGeneration_MapGenerator__GetBrambleAffectedCells
                                ((World_MapGeneration_MapGenerator_o *)
                                 **(undefined8 **)(lVar13 + 0xb8)),
           pSVar15 !=
           (System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__o *)0x0)) {
          aplStackX_18[0] =
               (longlong *)
               FUN_180003600(0,
                             System_Collections_Generic_IEnumerable<MapGenerator_BrambleAffectedCells>_TypeInfo
                             ,pSVar15);
          uStack_f8 = 0;
          pplStack_f0 = aplStackX_18;
          while (aplStackX_18[0] != (longlong *)0x0) {
            cVar11 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
            plVar9 = aplStackX_18[0];
            if (cVar11 == '\0') {
              if (aplStackX_18[0] == (longlong *)0x0) {
                return;
              }
              FUN_180002010(0,System_IDisposable_TypeInfo,aplStackX_18[0]);
              return;
            }
            if (aplStackX_18[0] == (longlong *)0x0) goto code_r0x000180688758;
            lVar13 = *aplStackX_18[0];
            uVar12 = 0;
            if (*(ushort *)(lVar13 + 0x12e) != 0) {
              do {
                if (*(System_Collections_Generic_IEnumerator_MapGenerator_BrambleAffectedCells__c **
                     )(*(longlong *)(lVar13 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
                    System_Collections_Generic_IEnumerator<MapGenerator_BrambleAffectedCells>_TypeInfo
                   ) {
                  puVar16 = (undefined8 *)
                            ((longlong)
                             *(int *)(*(longlong *)(lVar13 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10) *
                             0x10 + 0x138 + lVar13);
                  goto code_r0x000180688656;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < *(ushort *)(lVar13 + 0x12e));
            }
            puVar16 = (undefined8 *)
                      FUN_18044cf50(aplStackX_18[0],
                                    System_Collections_Generic_IEnumerator<MapGenerator_BrambleAffectedCells>_TypeInfo
                                    ,0);
code_r0x000180688656:
            lVar13 = (*(code *)*puVar16)(auStack_88,plVar9);
            WVar3 = *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x10);
            WVar4 = *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x18);
            WVar5 = *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x30);
            WVar6 = *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x38);
            WVar7 = *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x40);
            WVar8 = *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x48);
            WStack_108.fields.BottomLeft.fields =
                 *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x20);
            WStack_108.fields.TopRight.fields =
                 *(World_MapGeneration_GridCellId_Fields *)(lVar13 + 0x28);
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStack_108);
            WStack_108.fields.BottomLeft.fields = WVar3;
            WStack_108.fields.TopRight.fields = WVar4;
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStack_108);
            WStack_108.fields.BottomLeft.fields = WVar5;
            WStack_108.fields.TopRight.fields = WVar6;
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStack_108);
            WStack_108.fields.BottomLeft.fields = WVar7;
            WStack_108.fields.TopRight.fields = WVar8;
            World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
                      (__this,&WStack_108);
          }
          goto code_r0x00018068875e;
        }
      }
      else {
        iVar17 = 0;
        do {
          __this_00 = this->_wallSpawners;
          if ((pSVar14->fields)._size <= iVar17) {
            if (__this_00 !=
                (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0) {
              piVar1 = &(__this_00->fields)._version;
              *piVar1 = *piVar1 + 1;
              iVar17 = (__this_00->fields)._size;
              (__this_00->fields)._size = 0;
              if (0 < iVar17) {
                System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar17);
              }
              goto code_r0x000180688533;
            }
            break;
          }
          if (__this_00 == (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0
             ) break;
          x = (UnityEngine_Object_o *)
              System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)__this_00,iVar17,
                         _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Item__
                        );
          bVar10 = UnityEngine_Object__op_Inequality
                             (x,(UnityEngine_Object_o *)0x0);
          if (bVar10) {
            ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                      ((Il2CppObject *)x,
                       _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_WallSpawner>__
                      );
            pSVar14 = this->_wallSpawners;
            if (pSVar14 == (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0
               ) break;
            System_Collections_Generic_List<object>__set_Item
                      ((System_Collections_Generic_List_object__o *)pSVar14,iVar17,
                       (Il2CppObject *)0x0,
                       _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_set_Item__
                      );
          }
          iVar17 = iVar17 + 1;
          pSVar14 = this->_wallSpawners;
        } while (pSVar14 !=
                 (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0);
      }
    }
  }
  FUN_18044fdc0();
code_r0x000180688758:
  FUN_18044fdc0();
code_r0x00018068875e:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x688030


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CleanseWalls
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *pSVar4;
  UnityEngine_Object_o *x;
  int32_t iVar5;
  
  if (cRam0000000184bde414 == '\0') {
    il2cpp_init_metadata(&
                  Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_WallSpawner>__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_set_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde414 = '\x01';
  }
  pSVar4 = this->_wallSpawners;
  if (pSVar4 != (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0) {
    if ((pSVar4->fields)._size < 1) {
      return;
    }
    iVar5 = 0;
    do {
      __this_00 = this->_wallSpawners;
      if ((pSVar4->fields)._size <= iVar5) {
        if (__this_00 != (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0)
        {
          iVar5 = (__this_00->fields)._size;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_00->fields)._size = 0;
          if (iVar5 < 1) {
            return;
          }
          System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar5,(MethodInfo *)0x0
                             );
          return;
        }
        break;
      }
      if (__this_00 == (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0)
      break;
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<DataPoint<int>>__get_Item
                    ((System_Collections_Generic_List_object__o *)__this_00,iVar5,
                     _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_get_Item__
                    );
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                  ((Il2CppObject *)x,
                   _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_WallSpawner>__
                  );
        pSVar4 = this->_wallSpawners;
        if (pSVar4 == (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0)
        break;
        System_Collections_Generic_List<object>__set_Item
                  ((System_Collections_Generic_List_object__o *)pSVar4,iVar5,(Il2CppObject *)0x0,
                   _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_set_Item__
                  );
      }
      pSVar4 = this->_wallSpawners;
      iVar5 = iVar5 + 1;
    } while (pSVar4 != (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x688190


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility__CreateWall
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               World_MapGeneration_GridCellBounds_o *bounds,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *__this_00;
  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_array *pWVar3;
  code *pcVar4;
  longlong lVar5;
  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this_01;
  System_Nullable_Vector3__Fields SStack_28;
  World_MapGeneration_GridCellBounds_o WStack_18;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) != (SpawningPoolManager_o *)0x0) {
    SStack_28.hasValue = false;
    SStack_28._1_3_ = 0;
    SStack_28.value.fields.x = 0.0;
    SStack_28.value.fields.y = 0.0;
    SStack_28.value.fields.z = 0.0;
    __this_01 = (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *)
                SpawningPoolManager__GetInstance<object>
                          ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                           (Il2CppObject *)this->_wallSpawnerPrefab,
                           (UnityEngine_Transform_o *)0x0,(System_Nullable_Vector3__o *)&SStack_28,
                           _Method_SpawningPoolManager_GetInstance<CrabbyBrambleAttack_WallSpawner>__
                          );
    if (__this_01 != (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *)0x0) {
      WStack_18.fields.BottomLeft.fields = (bounds->fields).BottomLeft.fields;
      WStack_18.fields.TopRight.fields = (bounds->fields).TopRight.fields;
      World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__Init
                (__this_01,this->_aiOwner,&WStack_18);
      lVar5 = _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_Add__;
      __this_00 = this->_wallSpawners;
      if (__this_00 != (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar3 = (__this_00->fields)._items;
        if (pWVar3 != (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_array *)
                      0x0) {
          uVar2 = (__this_00->fields)._size;
          if ((uint)pWVar3->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pWVar3->max_length) {
            pWVar3->m_Items[(int)uVar2] = __this_01;
            func_0x00018044ee10(pWVar3->m_Items + (int)uVar2,__this_01);
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6889c0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility___ctor
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_CharacterAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_CrabbyBrambleAttack_WallSpawner__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<CrabbyBrambleAttack_WallSpawner>__ctor__);
  this->_wallSpawners = __this_00;
  func_0x00018044ee10(&this->_wallSpawners);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  this->super.AbilityPermitted = true;
  return;
}


