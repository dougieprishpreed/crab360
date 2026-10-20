// RVA 0x7307f0


UnityEngine_Vector2_o
World_UI_AbilityMiniCardUI__get_EvolutionTooltipPadding
          (UnityEngine_UIElements_MouseEventBase_T__o *__this,MethodInfo_7307F0 *method)

{
  return (UnityEngine_Vector2_o)this->_mouseDelta_k__BackingField.fields;
}


// RVA 0x80d470


int32_t World_UI_AbilityMiniCardUI__get_SpecializationTooltipPositionFromEvolutionTooltip
                  (UnityEngine_GUILayoutGroup_o *__this,MethodInfo *method)

{
  return this->m_MarginRight;
}


// RVA 0x80d450


UnityEngine_Vector2_o
World_UI_AbilityMiniCardUI__get_SpecializationTooltipPadding
          (World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_specializationTooltipPadding.fields;
}


// RVA 0x5db300


int32_t World_UI_AbilityMiniCardUI__get_AbilityId
                  (BezierSolution_BezierSpline_o *__this,MethodInfo *method)

{
  return this->_version_k__BackingField;
}


// RVA 0x6002d0


void World_UI_AbilityMiniCardUI__set_AbilityId
               (BezierSolution_BezierSpline_o *__this,int32_t value,MethodInfo *method)

{
  this->_version_k__BackingField = value;
  return;
}


// RVA 0x80d440


int32_t World_UI_AbilityMiniCardUI__get_SpecializationAbilityId
                  (UnityEngine_Timeline_AnimationTrack_o *__this,MethodInfo *method)

{
  return this->m_InfiniteClipPostExtrapolation;
}


// RVA 0x80d530


void World_UI_AbilityMiniCardUI__set_SpecializationAbilityId
               (UnityEngine_Timeline_AnimationTrack_o *__this,int32_t value,MethodInfo *method)

{
  this->m_InfiniteClipPostExtrapolation = value;
  return;
}


// RVA 0x80d420


bool World_UI_AbilityMiniCardUI__get_IsBanned
               (UnityEngine_TextCore_Text_TextHandle_o *__this,MethodInfo *method)

{
  return (bool)*(undefined1 *)&this->_TextInfoNode_k__BackingField;
}


// RVA 0x80d4d0


void World_UI_AbilityMiniCardUI__set_IsBanned
               (World_UI_AbilityMiniCardUI_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  this->_isBanned = value;
  obj = this->_banImage;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                  CONCAT71(in_register_00000011,value),0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(UVar1.super.m_CachedPtr,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80d430


bool World_UI_AbilityMiniCardUI__get_IsLocked
               (UnityEngine_TextCore_Text_TextHandle_o *__this,MethodInfo *method)

{
  return (bool)*(undefined1 *)((longlong)&this->_TextInfoNode_k__BackingField + 1);
}


// RVA 0x80d500


void World_UI_AbilityMiniCardUI__set_IsLocked
               (World_UI_AbilityMiniCardUI_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  this->__isLocked = value;
  obj = this->_lockedImage;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                  CONCAT71(in_register_00000011,value),0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(UVar1.super.m_CachedPtr,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80c300


void World_UI_AbilityMiniCardUI__Awake(World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  pMVar1 = this->_onStartHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onFinishedHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  return;
}


// RVA 0x80c5f0


void World_UI_AbilityMiniCardUI__OnEnable(World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  World_Evolutions_UI_LevelDotUI_array *pWVar2;
  World_Evolutions_UI_LevelDotUI_o *__this_02;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  
  pMVar1 = this->_onFinishedHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)();
  }
  __this_00 = this->OnHoverEndedEvent;
  if (__this_00 != (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)0x0,
               _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
  }
  __this_01 = this->_greyscaleMaterialController;
  if (__this_01 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
              (__this_01,false);
    uVar5 = 0;
    pWVar2 = this->_levelDots;
    while (pWVar2 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
      if ((int)pWVar2->max_length <= (int)uVar5) {
        return;
      }
      pWVar2 = this->_levelDots;
      if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
      if ((uint)pWVar2->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_02 = pWVar2->m_Items[(int)uVar5];
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (__this_02 == (World_Evolutions_UI_LevelDotUI_o *)0x0) break;
        World_Evolutions_UI_LevelDotUI__GreyOutAbility(__this_02,false);
      }
      uVar5 = uVar5 + 1;
      pWVar2 = this->_levelDots;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80c5e0


void World_UI_AbilityMiniCardUI__OnDisable(World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  World_Evolutions_UI_LevelDotUI_array *pWVar1;
  World_Evolutions_UI_LevelDotUI_o *x;
  UnityEngine_GameObject_o *obj;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  pWVar1 = this->_levelDots;
  uVar5 = 0;
  do {
    if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) {
LAB_18080c5ce:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pWVar1->max_length <= (int)uVar5) {
      obj = this->_infinitelyUpgradeableParent;
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0,0,in_R9,unaff_RSI);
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
      goto LAB_18080c5ce;
    }
    pWVar1 = this->_levelDots;
    if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080c5ce;
    if ((uint)pWVar1->max_length <= uVar5) {
LAB_18080c5d4:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    x = pWVar1->m_Items[(int)uVar5];
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                ((Il2CppObject *)x,
                 _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<LevelDotUI>__);
      pWVar1 = this->_levelDots;
      if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080c5ce;
      if ((uint)pWVar1->max_length <= uVar5) goto LAB_18080c5d4;
      pWVar1->m_Items[(int)uVar5] = (World_Evolutions_UI_LevelDotUI_o *)0x0;
      func_0x00018044ee10(pWVar1->m_Items + (int)uVar5);
    }
    pWVar1 = this->_levelDots;
    uVar5 = uVar5 + 1;
  } while( true );
}


// RVA 0x80c880


void World_UI_AbilityMiniCardUI__SetAbility
               (World_UI_AbilityMiniCardUI_o *__this,int32_t abilityId,
               int32_t specializationAbilityId,bool showBan,bool showLevelDots,bool showRarity,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar2;
  longlong lVar3;
  World_UI_RarityUISwapper_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int32_t currentLevel;
  int32_t maxLevel;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  World_Evolutions_SpecializationAbilitiesData_o *__this_02;
  System_Type_o *pSVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  Il2CppObject *arg1;
  System_NotImplementedException_o *__this_03;
  System_Nullable_int__Fields SVar14;
  System_Nullable_int__Fields SVar15;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWVar16;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  System_Nullable_int__Fields SStack_48;
  int32_t aiStack_40 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_38;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_30;
  
  SVar15.hasValue = false;
  SVar15._1_3_ = 0;
  SVar15.value = 0;
  pWStack_38 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  aiStackX_8[0] = 0;
  pWStack_30 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  aiStackX_10[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[0] = 0;
  this->_AbilityId_k__BackingField = abilityId;
  __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto LAB_18080ce7a;
  bVar6 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                    (__this_01,this->_AbilityId_k__BackingField,&pWStack_38);
  if (!bVar6) {
    pSVar8 = System_Object__GetType((Il2CppObject *)__this);
    SStack_48._0_4_ =
         World_UI_AbilityMiniCardUI__get_AbilityId
                   ((BezierSolution_BezierSpline_o *)__this);
    uVar13 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar13,&SStack_48);
    arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
    pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
    pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)pSVar8,arg1,pIVar9);
    uVar13 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar13);
    System_NotImplementedException___ctor(__this_03,pSVar10);
    uVar13 = func_0x00018044faf0(&Method_World_UI_AbilityMiniCardUI_SetAbility__);
    FUN_18044fd80(__this_03,uVar13);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pWVar16 = pWStack_38;
  if (specializationAbilityId == 0) {
LAB_18080ca70:
    if ((pWVar16 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
       (pUVar1 = this->_abilityImage, pUVar1 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_18080ce7a;
    UnityEngine_UI_Image__set_sprite(pUVar1,(pWVar16->fields).super._icon);
  }
  else {
    __this_02 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
    if (__this_02 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0) goto LAB_18080ce7a;
    bVar6 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                      (__this_02,specializationAbilityId,
                       (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o
                        **)&pWStack_30);
    pWVar16 = pWStack_30;
    if (bVar6) goto LAB_18080ca70;
    pSVar8 = System_Object__GetType((Il2CppObject *)__this);
    SStack_48._0_4_ = specializationAbilityId;
    pIVar9 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo,
                                 &SStack_48);
    pSVar10 = System_String__Format
                        (_Str___0___Unable_to_find_specialization_data_for__1_,
                         (Il2CppObject *)pSVar8,pIVar9);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar10);
    pUVar1 = this->_banImage;
    this->_isBanned = false;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
LAB_18080ce80:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
    pUVar1 = this->_lockedImage;
    this->__isLocked = false;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18080ce80;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
    this->_AbilityId_k__BackingField = 0;
    World_UI_AbilityMiniCardUI__HideLevelDots(__this);
  }
  pUVar1 = this->_banImage;
  this->_isBanned = showBan;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,showBan);
    bVar6 = System_Linq_Enumerable__Contains<Int32Enum>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)
                       World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                       _achievementLockedEvolutions,abilityId,
                       _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
    pUVar1 = this->_lockedImage;
    this->__isLocked = bVar6;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,bVar6);
      if (showLevelDots) {
        pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
           (plVar11 = (longlong *)
                      (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                                (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method),
           plVar11 == (longlong *)0x0)) goto LAB_18080ce7a;
        lVar3 = *plVar11;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          SVar14 = SVar15;
          do {
            if (*(World_Evolutions_IEvolutionHandler_c **)
                 (*(longlong *)(lVar3 + 0xb0) + (longlong)SVar14 * 0x10) ==
                World_Evolutions_IEvolutionHandler_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         (*(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (longlong)SVar14 * 0x10) + 6) *
                         0x10 + 0x138 + lVar3);
              goto LAB_18080cc19;
            }
            SVar14._0_2_ = SVar14._0_2_ + 1;
            SVar14._2_6_ = 0;
          } while (SVar14._0_2_ < *(ushort *)(lVar3 + 0x12e));
        }
        puVar12 = (undefined8 *)FUN_18044cf50(plVar11,World_Evolutions_IEvolutionHandler_TypeInfo,6)
        ;
LAB_18080cc19:
        currentLevel = (*(code *)*puVar12)(plVar11,abilityId,puVar12[1]);
        if ((pWStack_38 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
           (maxLevel = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                                 (pWStack_38),
           pWStack_38 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
        goto LAB_18080ce7a;
        bVar6 = World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                          (pWStack_38,aiStackX_10,aiStack_40 + 1,aiStack_40);
        SVar14 = SVar15;
        if (bVar6) {
          if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(RemoteConfigManager_TypeInfo);
          }
          __this_00 = RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations;
          if (__this_00 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
          goto LAB_18080ce7a;
          bVar6 = System_Collections_Generic_HashSet<int>__Contains
                            ((System_Collections_Generic_HashSet_T__o *)__this_00,abilityId,
                             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                            );
          if (!bVar6) {
            SStack_48.hasValue = false;
            SStack_48._1_3_ = 0;
            SStack_48.value = 0;
            System_Nullable<EventToken>___ctor
                      ((Unity_Cinemachine_PrioritySettings_o)&SStack_48,aiStackX_10[0],
                       _Method_System_Nullable<int>__ctor__);
            SVar14 = SStack_48;
          }
        }
        if (pWStack_38 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
        goto LAB_18080ce7a;
        World_UI_AbilityMiniCardUI__SetLevelDots
                  (__this,currentLevel,maxLevel,(System_Nullable_int__o)SVar14,
                   (pWStack_38->fields)._isInfinitelyUpgradeable);
      }
      else {
        World_UI_AbilityMiniCardUI__HideLevelDots(__this);
      }
      if (showRarity) {
        pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
           (plVar11 = (longlong *)
                      (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                                (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method),
           plVar11 == (longlong *)0x0)) goto LAB_18080ce7a;
        lVar3 = *plVar11;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          do {
            if (*(World_Evolutions_IEvolutionHandler_c **)
                 (*(longlong *)(lVar3 + 0xb0) + (longlong)SVar15 * 0x10) ==
                World_Evolutions_IEvolutionHandler_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         (*(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (longlong)SVar15 * 0x10) + 9) *
                         0x10 + 0x138 + lVar3);
              goto LAB_18080cde9;
            }
            SVar15._0_2_ = SVar15._0_2_ + 1;
            SVar15._2_6_ = 0;
          } while (SVar15._0_2_ < *(ushort *)(lVar3 + 0x12e));
        }
        puVar12 = (undefined8 *)FUN_18044cf50(plVar11,World_Evolutions_IEvolutionHandler_TypeInfo,9)
        ;
LAB_18080cde9:
        cVar7 = (*(code *)*puVar12)(plVar11,abilityId,aiStackX_8,puVar12[1]);
        if (cVar7 != '\0') {
          pWVar4 = this->_rarityUISwapper;
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
          if (bVar6) {
            pWVar4 = this->_rarityUISwapper;
            if (pWVar4 == (World_UI_RarityUISwapper_o *)0x0) goto LAB_18080ce7a;
            World_UI_RarityUISwapper__ChangeRarity(pWVar4,aiStackX_8[0]);
          }
        }
      }
      return;
    }
  }
LAB_18080ce7a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80cf30


void World_UI_AbilityMiniCardUI__SetLevelDots
               (World_UI_AbilityMiniCardUI_o *__this,int32_t currentLevel,int32_t maxLevel,
               System_Nullable_int__o specializationLevelToShow,bool hasInfiniteUpgrades,
               MethodInfo *method)

{
  int iVar1;
  World_Evolutions_UI_LevelDotUI_array *pWVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  bool bVar6;
  uint32_t uVar7;
  SpawningPoolManager_o *__this_00;
  World_Evolutions_UI_LevelDotUI_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  longlong lVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  System_Nullable_int__Fields SStackX_20;
  UnityEngine_Vector3_Fields UStack_48;
  System_Nullable_Vector3__Fields SStack_38;
  
  SStackX_20 = specializationLevelToShow.fields;
  pWVar2 = this->_levelDots;
  SStack_38.hasValue = false;
  SStack_38._1_3_ = 0;
  SStack_38.value.fields.x = 0.0;
  SStack_38.value.fields.y = 0.0;
  SStack_38.value.fields.z = 0.0;
  if (pWVar2 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    iVar1 = (int)pWVar2->max_length;
    uVar13 = 0;
    if (0 < iVar1) {
      do {
        pWVar2 = this->_levelDots;
        if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080d2de;
        uVar12 = (uint)uVar13;
        if ((uint)pWVar2->max_length <= uVar12) {
LAB_18080d2f4:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_01 = pWVar2->m_Items[uVar13];
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          if (!hasInfiniteUpgrades && (int)uVar12 < maxLevel) goto LAB_18080d154;
          ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                    ((Il2CppObject *)__this_01,
                     _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<LevelDotUI>__);
          pWVar2 = this->_levelDots;
          if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080d2de;
          if ((uint)pWVar2->max_length <= uVar12) goto LAB_18080d2f4;
          pWVar2->m_Items[uVar13] = (World_Evolutions_UI_LevelDotUI_o *)0x0;
          func_0x00018044ee10(pWVar2->m_Items + uVar13);
        }
        else if (!hasInfiniteUpgrades && (int)uVar12 < maxLevel) {
          __this_00 = (SpawningPoolManager_o *)
                      Singleton_get_Instance(
                                   _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                   );
          if (__this_00 == (SpawningPoolManager_o *)0x0) goto LAB_18080d2de;
          SStack_38.hasValue = false;
          SStack_38._1_3_ = 0;
          SStack_38.value.fields.x = 0.0;
          SStack_38.value.fields.y = 0.0;
          SStack_38.value.fields.z = 0.0;
          __this_01 = (World_Evolutions_UI_LevelDotUI_o *)
                      SpawningPoolManager__GetInstance<object>
                                (__this_00,(Il2CppObject *)this->_levelDotUIPrefab,
                                 this->_levelDotsRoot,
                                 (System_Nullable_Vector3__o *)&SStack_38,
                                 _Method_SpawningPoolManager_GetInstance<LevelDotUI>__);
          if (__this_01 == (World_Evolutions_UI_LevelDotUI_o *)0x0) goto LAB_18080d2de;
          __this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_01);
          if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18080d2de;
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_48.x = (pUVar3->oneVector).fields.x;
          UStack_48.y = (pUVar3->oneVector).fields.y;
          UStack_48.z = (pUVar3->oneVector).fields.z;
          UnityEngine_Transform__set_localScale
                    (__this_02,(UnityEngine_Vector3_o *)&UStack_48);
          pWVar2 = this->_levelDots;
          if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080d2de;
          lVar8 = func_0x00018044ee30(__this_01,(((pWVar2->obj).klass)->_1).element_class);
          if (lVar8 == 0) {
            uVar11 = func_0x00018044f6f0();
            FUN_18044fd80(uVar11,0);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          if ((uint)pWVar2->max_length <= uVar12) goto LAB_18080d2f4;
          pWVar2->m_Items[uVar13] = __this_01;
          func_0x00018044ee10(pWVar2->m_Items + uVar13,__this_01);
LAB_18080d154:
          if (SStackX_20.hasValue == false) {
            bVar6 = false;
          }
          else {
            uVar7 = System_Nullable<EventToken>__get_Value
                              ((System_Nullable_uint__o)&SStackX_20,
                               _Method_System_Nullable<int>_get_Value__);
            bVar6 = uVar7 == uVar12 + 1;
          }
          if (__this_01 == (World_Evolutions_UI_LevelDotUI_o *)0x0) goto LAB_18080d2de;
          World_Evolutions_UI_LevelDotUI__SetUnlocked
                    (__this_01,(int)uVar12 < currentLevel,bVar6,false);
        }
        uVar13 = (ulonglong)(uVar12 + 1);
      } while ((int)(uVar12 + 1) < iVar1);
    }
    pUVar9 = this->_infinitelyUpgradeableParent;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,hasInfiniteUpgrades);
      if (hasInfiniteUpgrades) {
        pTVar4 = this->_infinitelyUpgradeableCurrentLevelText;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pTVar4,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pTVar4 = this->_infinitelyUpgradeableCurrentLevelText;
          if ((pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) ||
             (pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pTVar4),
             pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18080d2de;
          UnityEngine_GameObject__SetActive(pUVar9,0 < currentLevel);
          if (0 < currentLevel) {
            pTVar4 = this->_infinitelyUpgradeableCurrentLevelText;
            pSVar10 = StringExtensions__ToStringFast(currentLevel);
            if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18080d2de;
            (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                      (pTVar4,pSVar10,(pTVar4->klass->vtable)._66_set_text.method);
          }
        }
      }
      return;
    }
  }
LAB_18080d2de:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80c4c0


void World_UI_AbilityMiniCardUI__HideLevelDots
               (World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  World_Evolutions_UI_LevelDotUI_array *pWVar1;
  World_Evolutions_UI_LevelDotUI_o *x;
  UnityEngine_GameObject_o *obj;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  pWVar1 = this->_levelDots;
  uVar5 = 0;
  do {
    if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) {
LAB_18080c5ce:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pWVar1->max_length <= (int)uVar5) {
      obj = this->_infinitelyUpgradeableParent;
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0,0,in_R9,unaff_RSI);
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
      goto LAB_18080c5ce;
    }
    pWVar1 = this->_levelDots;
    if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080c5ce;
    if ((uint)pWVar1->max_length <= uVar5) {
LAB_18080c5d4:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    x = pWVar1->m_Items[(int)uVar5];
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                ((Il2CppObject *)x,
                 _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<LevelDotUI>__);
      pWVar1 = this->_levelDots;
      if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080c5ce;
      if ((uint)pWVar1->max_length <= uVar5) goto LAB_18080c5d4;
      pWVar1->m_Items[(int)uVar5] = (World_Evolutions_UI_LevelDotUI_o *)0x0;
      func_0x00018044ee10(pWVar1->m_Items + (int)uVar5);
    }
    pWVar1 = this->_levelDots;
    uVar5 = uVar5 + 1;
  } while( true );
}


// RVA 0x80c370


void World_UI_AbilityMiniCardUI__ClearAbility
               (World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  World_Evolutions_UI_LevelDotUI_array *pWVar2;
  World_Evolutions_UI_LevelDotUI_o *x;
  UnityEngine_GameObject_o *obj;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  this->_isBanned = false;
  pUVar1 = this->_banImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
    pUVar1 = this->_lockedImage;
    this->__isLocked = false;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
      this->_AbilityId_k__BackingField = 0;
      pWVar2 = this->_levelDots;
      uVar6 = 0;
      do {
        if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) {
LAB_18080c5ce:
          /*NullRef*/ THROW();
          return;
        }
        if ((int)pWVar2->max_length <= (int)uVar6) {
          obj = this->_infinitelyUpgradeableParent;
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,0,0,in_R9,unaff_RSI);
              DAT_184bf30c0 = '\x01';
            }
            if (obj != (UnityEngine_GameObject_o *)0x0) {
              lVar3 = (obj->fields).super.m_CachedPtr;
              if (lVar3 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar3,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
          goto LAB_18080c5ce;
        }
        pWVar2 = this->_levelDots;
        if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080c5ce;
        if ((uint)pWVar2->max_length <= uVar6) {
LAB_18080c5d4:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        x = pWVar2->m_Items[(int)uVar6];
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                    ((Il2CppObject *)x,
                     _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<LevelDotUI>__);
          pWVar2 = this->_levelDots;
          if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto LAB_18080c5ce;
          if ((uint)pWVar2->max_length <= uVar6) goto LAB_18080c5d4;
          pWVar2->m_Items[(int)uVar6] = (World_Evolutions_UI_LevelDotUI_o *)0x0;
          func_0x00018044ee10(pWVar2->m_Items + (int)uVar6);
        }
        pWVar2 = this->_levelDots;
        uVar6 = uVar6 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80c3d0


void World_UI_AbilityMiniCardUI__GreyOutAbility
               (World_UI_AbilityMiniCardUI_o *__this,bool isGreyedOut,MethodInfo *method)

{
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  World_Evolutions_UI_LevelDotUI_array *pWVar1;
  World_Evolutions_UI_LevelDotUI_o *__this_01;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  __this_00 = this->_greyscaleMaterialController;
  if (__this_00 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
              (__this_00,isGreyedOut);
    uVar4 = 0;
    pWVar1 = this->_levelDots;
    while (pWVar1 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
      if ((int)pWVar1->max_length <= (int)uVar4) {
        return;
      }
      pWVar1 = this->_levelDots;
      if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_01 = pWVar1->m_Items[(int)uVar4];
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (__this_01 == (World_Evolutions_UI_LevelDotUI_o *)0x0) break;
        World_Evolutions_UI_LevelDotUI__GreyOutAbility(__this_01,isGreyedOut);
      }
      uVar4 = uVar4 + 1;
      pWVar1 = this->_levelDots;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80c780


void World_UI_AbilityMiniCardUI__OnPointerEnter
               (World_UI_AbilityMiniCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_00;
  
  pMVar1 = this->_onStartHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  __this_00 = this->OnHoverStartedEvent;
  if (__this_00 != (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x80c800


void World_UI_AbilityMiniCardUI__OnPointerExit
               (World_UI_AbilityMiniCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_00;
  
  pMVar1 = this->_onFinishedHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  __this_00 = this->OnHoverEndedEvent;
  if (__this_00 != (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x80c720


void World_UI_AbilityMiniCardUI__OnPointerClick
               (World_UI_AbilityMiniCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_00;
  
  __this_00 = this->OnClickedEvent;
  if (__this_00 != (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x80d480


UnityEngine_Transform_o *
World_UI_AbilityMiniCardUI__get_Transform(World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x80d300


void World_UI_AbilityMiniCardUI___ctor(World_UI_AbilityMiniCardUI_o *__this,MethodInfo *method)

{
  World_Evolutions_UI_LevelDotUI_array *pWVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pWVar1 = (World_Evolutions_UI_LevelDotUI_array *)
           func_0x00018044ee90(World_Evolutions_UI_LevelDotUI___TypeInfo,5);
  this->_levelDots = pWVar1;
  func_0x00018044ee10(&this->_levelDots,pWVar1);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>__ctor__);
  this->OnHoverStartedEvent =
       (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)pHVar2;
  func_0x00018044ee10(&this->OnHoverStartedEvent,pHVar2);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>__ctor__);
  this->OnHoverEndedEvent =
       (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)pHVar2;
  func_0x00018044ee10(&this->OnHoverEndedEvent,pHVar2);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>__ctor__);
  this->OnClickedEvent =
       (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)pHVar2;
  func_0x00018044ee10(&this->OnClickedEvent,pHVar2);
  return;
}


