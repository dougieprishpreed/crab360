// RVA 0x618350


void World_TimeManagement_DayAndNightCycleManager__set_CurrentBlendValue
               (World_TimeManagement_DayAndNightCycleManager_o *__this,float value,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  UnityEngine_Camera_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  
  bVar6 = DAT_184bdded5 == '\0';
  this->_currentBlendValue = value;
  if (bVar6) {
    il2cpp_init_metadata(&UnityEngine_Mathf_TypeInfo);
    DAT_184bdded5 = '\x01';
  }
  pUVar3 = this->_nightEyesCamera;
  fVar2 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon;
  pfVar1 = &this->_currentBlendValue;
  bVar6 = fVar2 < *pfVar1 || fVar2 == *pfVar1;
  if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
    bVar5 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar3);
    if (bVar5 != bVar6) {
      pUVar3 = this->_nightEyesCamera;
      if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_1806183cd;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,bVar6);
    }
    return;
  }
LAB_1806183cd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6182a0


bool World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  return this->_currentBlendValue <= 0.5;
}


// RVA 0x618250


bool World_TimeManagement_DayAndNightCycleManager__get_IsDaytimeAndNotStartingToFadeToNight
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon;
  pfVar1 = &this->_currentBlendValue;
  return *pfVar1 <= fVar2 && fVar2 != *pfVar1;
}


// RVA 0x6182b0


float World_TimeManagement_DayAndNightCycleManager__get_TimeUntilNextChange
                (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  float fVar3;
  
  fVar3 = this->_nextDayNightChange;
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (**(longlong **)(lVar2 + 0xb8) != 0) {
    return fVar3 - *(float *)(**(longlong **)(lVar2 + 0xb8) + 0x70);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x616970


void World_TimeManagement_DayAndNightCycleManager__ContinueAwake
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o **ppUVar1;
  ulonglong *puVar2;
  byte bVar3;
  ulonglong uVar4;
  UnityEngine_Rendering_Universal_UniversalRendererData_o *pUVar5;
  System_Collections_Generic_List_ScriptableRendererFeature__o *__this_00;
  code *pcVar6;
  Il2CppObject *pIVar7;
  ulonglong uVar8;
  MethodInfo *in_R8;
  bool bVar9;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_ContinueAwake__,in_R8);
  pUVar5 = this->_universalRendererData;
  if (((pUVar5 != (UnityEngine_Rendering_Universal_UniversalRendererData_o *)0x0) &&
      (__this_00 = (pUVar5->fields).super.m_RendererFeatures,
      __this_00 != (System_Collections_Generic_List_ScriptableRendererFeature__o *)0x0)) &&
     (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,0,
                          _Method_System_Collections_Generic_List<ScriptableRendererFeature>_get_Item__
                         ), pIVar7 != (Il2CppObject *)0x0)) {
    bVar3 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
            naturalAligment;
    if ((bVar3 <= (pIVar7->klass->_2).naturalAligment) &&
       ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
        (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo)) {
      ppUVar1 = &this->_nightShaderTintMaterialOriginal;
      this->_nightShaderTintMaterialOriginal = (UnityEngine_Material_o *)pIVar7[3].klass;
      if (_DAT_184bfa5b8 != 0) {
        uVar8 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
        do {
          uVar4 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
          LOCK();
          bVar9 = uVar4 == *puVar2;
          if (bVar9) {
            *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar9);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x617ac0


void World_TimeManagement_DayAndNightCycleManager__Start
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Helpers_Events_EventBinder_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  TriggerWhenReadyEvent_o *pTVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  System_Action_T0__T1__T2__T3__o *pSVar13;
  System_Action_o *pSVar14;
  System_Action_o **ppSVar15;
  uint uVar16;
  undefined8 unaff_RDI;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  
  if (cRam0000000184bdded8 == '\0') {
    il2cpp_init_metadata(&System_Action<PlayerCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_TimeManagement_DayAndNightCycleManager_InitialiseTime__);
    il2cpp_init_metadata(&
                  Method_World_TimeManagement_DayAndNightCycleManager_ListenForPlayerSensesStatChange__
                 );
    il2cpp_init_metadata(&
                  Method_World_TimeManagement_DayAndNightCycleManager_OnAdditionalNightBrightnessValueChanged__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<float>__);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdded8 = '\x01';
  }
  World_TimeManagement_DayAndNightCycleManager__RefreshShouldBeEnabled(__this);
  pHVar7 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
  pSVar13 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x000180617d0a:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  pHVar7 = this->_eventBinder;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
  pSVar13 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180617d0a;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  pHVar7 = this->_eventBinder;
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           GameSettings_Settings_TypeInfo->static_fields->OnAdditionalNightBrightnessChanged;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180617d0a;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar8,pSVar14,false,1000,_Method_Helpers_Events_EventBinder_Bind<float>__);
  pTVar9 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar9 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180617d0a;
  lVar18 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar9->fields).super._IsReady_k__BackingField != false) {
    if (pSVar14 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar14->fields).super.super.invoke_impl)
                ((pSVar14->fields).super.super.method_code,(pSVar14->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar9->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar14;
    ppSVar15 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar16 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar16) {
    if (pSVar6->max_length == 0) {
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      uVar11 = 4;
LAB_180e9f72f:
      uVar12 = uVar11;
    }
    else {
      uVar11 = (int)pSVar6->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      if (uVar11 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar16 <= (int)uVar12) {
      uVar16 = uVar12;
    }
    func_0x0001800324b0(pSVar5,uVar16,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0xf0),
                        lVar18,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar14;
  ppSVar15 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar17 = (ulonglong)((uint)((ulonglong)ppSVar15 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar17 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar17 * 8 + 0x184c42760);
      LOCK();
      bVar19 = uVar4 == *puVar2;
      if (bVar19) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar15 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar19);
  }
  return;
}


// RVA 0x616b80


void World_TimeManagement_DayAndNightCycleManager__ContinueOnDestroy
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Rendering_Universal_UniversalRendererData_o *pUVar4;
  System_Collections_Generic_List_ScriptableRendererFeature__o *pSVar5;
  Il2CppClass **ppIVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  
  pHVar2 = this->_eventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pHVar2 = this->_playerEventBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar2);
      pUVar3 = this->_nightShaderTintMaterialOriginal;
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      bVar8 = true;
      if (bVar9) {
        pUVar4 = this->_universalRendererData;
        if (((pUVar4 == (UnityEngine_Rendering_Universal_UniversalRendererData_o *)0x0) ||
            (pSVar5 = (pUVar4->fields).super.m_RendererFeatures,
            pSVar5 == (System_Collections_Generic_List_ScriptableRendererFeature__o *)0x0)) ||
           (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar5,0,
                                 _Method_System_Collections_Generic_List<ScriptableRendererFeature>_get_Item__
                                ), pIVar10 == (Il2CppObject *)0x0)) goto code_r0x000180616e8e;
        bVar1 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                naturalAligment;
        if (((pIVar10->klass->_2).naturalAligment < bVar1) ||
           (ppIVar6 = (pIVar10->klass->_2).typeHierarchy,
           ppIVar6[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo))
        goto code_r0x000180616e8e;
        pIVar11 = (Il2CppObject *)0x0;
        if (ppIVar6[(ulonglong)
                    (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                    naturalAligment - 1] ==
            (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo) {
          pIVar11 = pIVar10;
        }
        pIVar11[3].klass = (Il2CppClass *)this->_nightShaderTintMaterialOriginal;
        bVar1 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                naturalAligment;
        if (((pIVar10->klass->_2).naturalAligment < bVar1) ||
           ((pIVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo))
        {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        pIVar11 = (Il2CppObject *)0x0;
        if (bVar9) {
          pIVar11 = pIVar10;
        }
        func_0x00018044ee10(pIVar11 + 3);
        pUVar3 = this->_nightShaderTintMaterialToEdit;
        UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pUVar3);
        this->_nightShaderTintMaterialToEdit = (UnityEngine_Material_o *)0x0;
        func_0x00018044ee10(&this->_nightShaderTintMaterialToEdit);
      }
      pUVar3 = this->_nightShaderMaterialOriginal;
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (!bVar9) {
        return;
      }
      pUVar4 = this->_universalRendererData;
      if (((pUVar4 != (UnityEngine_Rendering_Universal_UniversalRendererData_o *)0x0) &&
          (pSVar5 = (pUVar4->fields).super.m_RendererFeatures,
          pSVar5 != (System_Collections_Generic_List_ScriptableRendererFeature__o *)0x0)) &&
         (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar5,1,
                               _Method_System_Collections_Generic_List<ScriptableRendererFeature>_get_Item__
                              ), pIVar10 != (Il2CppObject *)0x0)) {
        bVar1 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                naturalAligment;
        if ((bVar1 <= (pIVar10->klass->_2).naturalAligment) &&
           (ppIVar6 = (pIVar10->klass->_2).typeHierarchy,
           ppIVar6[(ulonglong)bVar1 - 1] ==
           (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo)) {
          pIVar11 = (Il2CppObject *)0x0;
          if (ppIVar6[(ulonglong)
                      (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                      naturalAligment - 1] ==
              (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo)
          {
            pIVar11 = pIVar10;
          }
          pIVar11[3].klass = (Il2CppClass *)this->_nightShaderMaterialOriginal;
          bVar1 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                  naturalAligment;
          if (((pIVar10->klass->_2).naturalAligment < bVar1) ||
             ((pIVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo)
             ) {
            bVar8 = false;
          }
          pIVar11 = (Il2CppObject *)0x0;
          if (bVar8) {
            pIVar11 = pIVar10;
          }
          func_0x00018044ee10(pIVar11 + 3);
          pUVar3 = this->_nightShaderMaterialToEdit;
          UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pUVar3);
          this->_nightShaderMaterialToEdit = (UnityEngine_Material_o *)0x0;
          func_0x00018044ee10(&this->_nightShaderMaterialToEdit,0);
          return;
        }
      }
    }
  }
code_r0x000180616e8e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x617f90


void World_TimeManagement_DayAndNightCycleManager__Update
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  float fVar1;
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar2;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar3;
  longlong lVar4;
  World_WorldStats_o *pWVar5;
  uint arg0;
  MethodInfo *in_R8;
  float fVar6;
  float fVar7;
  
  if (0.0 < this->_currentBlendValue) {
    World_TimeManagement_DayAndNightCycleManager__UpdatePlayerCenterPosition
              (__this);
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) != 0) {
    if (*(float *)(**(longlong **)(lVar4 + 0xb8) + 0x70) < this->_nextDayNightChange) {
      return;
    }
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 != (World_WorldStats_o *)0x0) {
      fVar7 = this->_currentBlendValue;
      fVar1 = (pWVar5->fields).DayNightChangeDuration;
      if (this->_isDayAndNightAllowed != false) {
        arg0 = (uint)(fVar7 <= 0.5);
        if (arg0 == 0) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
        pWVar5 = World_WorldStats__get_Instance();
        lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        if ((**(longlong **)(lVar4 + 0xb8) == 0) || (pWVar5 == (World_WorldStats_o *)0x0)) {
          /*NullRef*/ THROW();
          return;
        }
        if (arg0 == 0) {
          fVar6 = (pWVar5->fields).DayDuration;
        }
        else {
          fVar6 = (pWVar5->fields).NightDuration;
        }
        this->_nextDayNightChange =
             fVar6 + *(float *)(**(longlong **)(lVar4 + 0xb8) + 0x70) + fVar1;
        if (this->_changeTimeOfDayCoroutine != (UnityEngine_Coroutine_o *)0x0) {
          in_R8 = (MethodInfo *)0x0;
          UnityEngine_MonoBehaviour__StopCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,
                     this->_changeTimeOfDayCoroutine);
          this->_changeTimeOfDayCoroutine = (UnityEngine_Coroutine_o *)0x0;
          func_0x00018044ee10(&this->_changeTimeOfDayCoroutine);
        }
        if (fVar1 <= 0.0) {
          World_TimeManagement_DayAndNightCycleManager__set_CurrentBlendValue
                    (__this,fVar7);
          World_TimeManagement_DayAndNightCycleManager__SetTimeOfDay
                    (__this,fVar7,true);
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_00 = (Helpers_Events_Event_uint__o *)
                      World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
          if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
            Helpers_Events_Event<int>__Invoke
                      (__this_00,arg0,_Method_Helpers_Events_Event<ETimeOfDay>_Invoke__);
          }
        }
        else {
          if (DAT_184bddedd == '\0') {
            il2cpp_init_metadata(&
                          World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38_TypeInfo
                         );
            DAT_184bddedd = '\x01';
          }
          routine = (System_Collections_IEnumerator_o *)
                    func_0x00018044fd60(
                                       World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38_TypeInfo
                                       );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                     (System_Type_o *)0x0,in_R8);
          *(undefined4 *)&routine[1].klass = 0;
          routine[2].klass = (System_Collections_IEnumerator_c *)__this;
          func_0x00018044ee10(routine + 2,__this);
          *(float *)((longlong)&routine[2].monitor + 4) = fVar7;
          *(float *)&routine[2].monitor = fVar1;
          *(uint *)&routine[3].klass = arg0;
          pUVar3 = UnityEngine_MonoBehaviour__StartCoroutine
                             ((UnityEngine_MonoBehaviour_o *)__this,routine);
          this->_changeTimeOfDayCoroutine = pUVar3;
          func_0x00018044ee10(&this->_changeTimeOfDayCoroutine,pUVar3);
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x616ea0


void World_TimeManagement_DayAndNightCycleManager__InitialiseTime
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  longlong lVar3;
  
  if (this->_isDayAndNightAllowed != false) {
    pWVar2 = World_WorldStats__get_Instance();
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((**(longlong **)(lVar3 + 0xb8) == 0) || (pWVar2 == (World_WorldStats_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    this->_nextDayNightChange =
         (pWVar2->fields).DayDuration + *(float *)(**(longlong **)(lVar3 + 0xb8) + 0x70) + 0.0;
    if (this->_changeTimeOfDayCoroutine != (UnityEngine_Coroutine_o *)0x0) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,this->_changeTimeOfDayCoroutine);
      this->_changeTimeOfDayCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&this->_changeTimeOfDayCoroutine);
    }
    World_TimeManagement_DayAndNightCycleManager__set_CurrentBlendValue
              (__this,0.0);
    World_TimeManagement_DayAndNightCycleManager__SetTimeOfDay(__this,0.0,true);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = (Helpers_Events_Event_uint__o *)
                World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
    if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_00,0,_Method_Helpers_Events_Event<ETimeOfDay>_Invoke__);
    }
  }
  return;
}


// RVA 0x616690


void World_TimeManagement_DayAndNightCycleManager__ChangeToTimeOfDay
               (World_TimeManagement_DayAndNightCycleManager_o *__this,int32_t timeOfDay,
               float changeDuration,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  longlong lVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  MethodInfo *in_R8;
  float fVar5;
  float value;
  
  if (this->_isDayAndNightAllowed != false) {
    if (timeOfDay == 0) {
      value = 0.0;
    }
    else {
      value = 1.0;
    }
    pWVar2 = World_WorldStats__get_Instance();
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((**(longlong **)(lVar3 + 0xb8) == 0) || (pWVar2 == (World_WorldStats_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    if (timeOfDay == 0) {
      fVar5 = (pWVar2->fields).DayDuration;
    }
    else {
      fVar5 = (pWVar2->fields).NightDuration;
    }
    this->_nextDayNightChange =
         fVar5 + *(float *)(**(longlong **)(lVar3 + 0xb8) + 0x70) + changeDuration;
    if (this->_changeTimeOfDayCoroutine != (UnityEngine_Coroutine_o *)0x0) {
      in_R8 = (MethodInfo *)0x0;
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,this->_changeTimeOfDayCoroutine);
      this->_changeTimeOfDayCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&this->_changeTimeOfDayCoroutine);
    }
    if (changeDuration <= 0.0) {
      World_TimeManagement_DayAndNightCycleManager__set_CurrentBlendValue
                (__this,value);
      World_TimeManagement_DayAndNightCycleManager__SetTimeOfDay
                (__this,value,true);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = (Helpers_Events_Event_uint__o *)
                  World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
      if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
        Helpers_Events_Event<int>__Invoke
                  (__this_00,timeOfDay,_Method_Helpers_Events_Event<ETimeOfDay>_Invoke__);
      }
    }
    else {
      if (DAT_184bddedd == '\0') {
        il2cpp_init_metadata(&
                      World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38_TypeInfo
                     );
        DAT_184bddedd = '\x01';
      }
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,in_R8);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      *(float *)((longlong)&routine[2].monitor + 4) = value;
      *(float *)&routine[2].monitor = changeDuration;
      *(int32_t *)&routine[3].klass = timeOfDay;
      pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this,routine);
      this->_changeTimeOfDayCoroutine = pUVar4;
      func_0x00018044ee10(&this->_changeTimeOfDayCoroutine,pUVar4);
    }
  }
  return;
}


// RVA 0x616640


void World_TimeManagement_DayAndNightCycleManager__AdjustNextCycleChangeTime
               (World_TimeManagement_DayAndNightCycleManager_o *__this,int32_t timeOfDay,
               float timeAdjustment,MethodInfo *method)

{
  if (timeOfDay == 0) {
    if (this->_currentBlendValue <= 0.5) goto LAB_180616672;
  }
  else if (0.5 < this->_currentBlendValue) goto LAB_180616672;
  timeAdjustment = timeAdjustment * -1.0;
LAB_180616672:
  this->_nextDayNightChange = timeAdjustment + this->_nextDayNightChange;
  return;
}


// RVA 0x617700


void World_TimeManagement_DayAndNightCycleManager__SetTimeOfDay
               (World_TimeManagement_DayAndNightCycleManager_o *__this,float normalizedValue,
               bool triggerEvent,MethodInfo *method)

{
  System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o *pSVar1;
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *pUVar2;
  AK_Wwise_RTPC_o *__this_00;
  Helpers_Events_Event_float__o *__this_01;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Material_o *__this_02;
  bool bVar5;
  int32_t nameID;
  int index;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Color_o UStack_b8;
  World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_o aWStack_a8 [3];
  
  if (DAT_184bddedc == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Events_Event<float>_Invoke__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
                 );
    il2cpp_init_metadata();
    DAT_184bddedc = '\x01';
  }
  pSVar1 = this->_dayNightChangeableElements;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                   *)0x0) {
LAB_180617aad:
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar1->fields)._size <= index) {
      pUVar2 = this->_daytimePostProcessVolume;
      if (this->_applyPostProcess == false) {
        if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
        goto LAB_180617aad;
        (pUVar2->fields).weight = 0.0;
        pUVar2 = this->_nighttimePostProcessVolume;
        if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
        goto LAB_180617aad;
        (pUVar2->fields).weight = 0.0;
      }
      else {
        fVar7 = 1.0 - normalizedValue;
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
        goto LAB_180617aad;
        (pUVar2->fields).weight = fVar7;
        pUVar2 = this->_nighttimePostProcessVolume;
        fVar7 = normalizedValue;
        if (normalizedValue <= 0.0) {
          fVar7 = 0.0;
        }
        if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
        goto LAB_180617aad;
        (pUVar2->fields).weight = fVar7;
      }
      pUVar2 = this->_daytimePostProcessVolume;
      if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
      goto LAB_180617aad;
      bVar4 = 0.0 < (pUVar2->fields).weight;
      bVar5 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)pUVar2);
      if (bVar4 != bVar5) {
        pUVar2 = this->_daytimePostProcessVolume;
        if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
        goto LAB_180617aad;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,bVar4);
      }
      pUVar2 = this->_nighttimePostProcessVolume;
      if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
      goto LAB_180617aad;
      bVar4 = 0.0 < (pUVar2->fields).weight;
      bVar5 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)pUVar2);
      if (bVar4 != bVar5) {
        pUVar2 = this->_nighttimePostProcessVolume;
        if (pUVar2 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
        goto LAB_180617aad;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,bVar4);
      }
      World_TimeManagement_DayAndNightCycleManager__SetNightShaderProgress
                (__this,normalizedValue);
      __this_00 = this->_dayNightRtpc;
      if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(__this_00,normalizedValue);
        if (triggerEvent) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_01 = World_WorldEvents_TypeInfo->static_fields->DayNightBlendChanged;
          if (__this_01 != (Helpers_Events_Event_float__o *)0x0) {
            Helpers_Events_Event<float>__Invoke
                      (__this_01,normalizedValue,_Method_Helpers_Events_Event<float>_Invoke__);
          }
        }
        return;
      }
      goto LAB_180617aad;
    }
    pSVar1 = this->_dayNightChangeableElements;
    if (pSVar1 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                   *)0x0) goto LAB_180617aad;
    System_Collections_Generic_List<KeyValuePair<RunData__Int32Enum>>__get_Item
              (aWStack_a8,pSVar1,index,
               _Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
              );
    __this_02 = aWStack_a8[0].fields._associatedMaterial;
    if (this->_applyMaterialChanges == false) {
      fVar7 = 1.0;
      fVar8 = 1.0;
      fVar9 = 1.0;
      fVar6 = 1.0;
    }
    else {
      if (normalizedValue < 0.0) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = normalizedValue;
        if (1.0 < normalizedValue) {
          fVar6 = 1.0;
        }
      }
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      fVar7 = (aWStack_a8[0].fields._nightColour.fields.r - aWStack_a8[0].fields._dayColour.fields.r
              ) * fVar6 + aWStack_a8[0].fields._dayColour.fields.r;
      fVar8 = (aWStack_a8[0].fields._nightColour.fields.g - aWStack_a8[0].fields._dayColour.fields.g
              ) * fVar6 + aWStack_a8[0].fields._dayColour.fields.g;
      fVar9 = (aWStack_a8[0].fields._nightColour.fields.b - aWStack_a8[0].fields._dayColour.fields.b
              ) * fVar6 + aWStack_a8[0].fields._dayColour.fields.b;
      fVar6 = (aWStack_a8[0].fields._nightColour.fields.a - aWStack_a8[0].fields._dayColour.fields.a
              ) * fVar6 + aWStack_a8[0].fields._dayColour.fields.a;
    }
    nameID = UnityEngine_Shader__PropertyToID
                       (aWStack_a8[0].fields._shaderParamName);
    if (__this_02 == (UnityEngine_Material_o *)0x0) goto LAB_180617aad;
    UStack_b8.fields.r = fVar7;
    UStack_b8.fields.g = fVar8;
    UStack_b8.fields.b = fVar9;
    UStack_b8.fields.a = fVar6;
    UnityEngine_Material__SetColor(__this_02,nameID,&UStack_b8);
    pSVar1 = this->_dayNightChangeableElements;
    index = index + 1;
  } while( true );
}


// RVA 0x617350


void World_TimeManagement_DayAndNightCycleManager__RefreshShouldBeEnabled
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  
  pUVar1 = this->_daytimePostProcessVolume;
  if (pUVar1 != (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) {
    bVar3 = 0.0 < (pUVar1->fields).weight;
    bVar4 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar1);
    if (bVar3 != bVar4) {
      pUVar1 = this->_daytimePostProcessVolume;
      if (pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
      goto code_r0x0001806173e7;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,bVar3);
    }
    pUVar1 = this->_nighttimePostProcessVolume;
    if (pUVar1 != (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) {
      bVar3 = 0.0 < (pUVar1->fields).weight;
      bVar4 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)pUVar1);
      if (bVar3 != bVar4) {
        pUVar1 = this->_nighttimePostProcessVolume;
        if (pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
        goto code_r0x0001806173e7;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,bVar3);
      }
      return;
    }
  }
code_r0x0001806173e7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6168d0


System_Collections_IEnumerator_o *
World_TimeManagement_DayAndNightCycleManager__CoChangeTimeOfDayCoroutine
          (World_TimeManagement_DayAndNightCycleManager_o *__this,int32_t timeOfDay,
          float targetBlendValue,float duration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (DAT_184bddedd == '\0') {
    il2cpp_init_metadata(&
                  World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38_TypeInfo
                 );
    DAT_184bddedd = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(float *)((longlong)&__this_00[2].monitor + 4) = targetBlendValue;
  *(float *)&__this_00[2].monitor = duration;
  *(int32_t *)&__this_00[3].klass = timeOfDay;
  return __this_00;
}


// RVA 0x617130


void World_TimeManagement_DayAndNightCycleManager__OnAdditionalNightBrightnessValueChanged
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  float value;
  UnityEngine_Material_o *pUVar1;
  System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o *pSVar2;
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *pUVar3;
  AK_Wwise_RTPC_o *__this_00;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t nameID;
  int index;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Color_o UStack_b8;
  World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_o aWStack_a8 [2];
  undefined *puStack_30;
  
  if (cRam0000000184bddede == '\0') {
    puStack_30 = &UNK_18061714e;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddede = '\x01';
  }
  if (this->_isDayAndNightAllowed != false) {
    pUVar1 = this->_nightShaderMaterialToEdit;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_30 = &UNK_18061717c;
      func_0x00018044fe60();
    }
    puStack_30 = &UNK_180617189;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      value = this->_currentBlendValue;
      if (DAT_184bddedc == '\0') {
        il2cpp_init_metadata(&Method_Helpers_Events_Event<float>_Invoke__,value,0,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
                     );
        il2cpp_init_metadata();
        DAT_184bddedc = '\x01';
      }
      pSVar2 = this->_dayNightChangeableElements;
      index = 0;
      do {
        if (pSVar2 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                       *)0x0) {
LAB_180617aad:
          /*NullRef*/ THROW();
          return;
        }
        if ((pSVar2->fields)._size <= index) {
          pUVar3 = this->_daytimePostProcessVolume;
          if (this->_applyPostProcess == false) {
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = 0.0;
            pUVar3 = this->_nighttimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = 0.0;
          }
          else {
            fVar8 = 1.0 - value;
            if (fVar8 <= 0.0) {
              fVar8 = 0.0;
            }
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = fVar8;
            pUVar3 = this->_nighttimePostProcessVolume;
            fVar8 = value;
            if (value <= 0.0) {
              fVar8 = 0.0;
            }
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = fVar8;
          }
          pUVar3 = this->_daytimePostProcessVolume;
          if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
          goto LAB_180617aad;
          bVar5 = 0.0 < (pUVar3->fields).weight;
          bVar6 = UnityEngine_Behaviour__get_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3);
          if (bVar5 != bVar6) {
            pUVar3 = this->_daytimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,bVar5);
          }
          pUVar3 = this->_nighttimePostProcessVolume;
          if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
          goto LAB_180617aad;
          bVar5 = 0.0 < (pUVar3->fields).weight;
          bVar6 = UnityEngine_Behaviour__get_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3);
          if (bVar5 != bVar6) {
            pUVar3 = this->_nighttimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,bVar5);
          }
          World_TimeManagement_DayAndNightCycleManager__SetNightShaderProgress
                    (__this,value);
          __this_00 = this->_dayNightRtpc;
          if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
            AK_Wwise_RTPC__SetGlobalValue(__this_00,value);
            return;
          }
          goto LAB_180617aad;
        }
        pSVar2 = this->_dayNightChangeableElements;
        if (pSVar2 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                       *)0x0) goto LAB_180617aad;
        System_Collections_Generic_List<KeyValuePair<RunData__Int32Enum>>__get_Item
                  (aWStack_a8,pSVar2,index,
                   _Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
                  );
        pUVar1 = aWStack_a8[0].fields._associatedMaterial;
        if (this->_applyMaterialChanges == false) {
          fVar8 = 1.0;
          fVar9 = 1.0;
          fVar10 = 1.0;
          fVar7 = 1.0;
        }
        else {
          if (value < 0.0) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = value;
            if (1.0 < value) {
              fVar7 = 1.0;
            }
          }
          if (fVar7 < 0.0) {
            fVar7 = 0.0;
          }
          else if (1.0 < fVar7) {
            fVar7 = 1.0;
          }
          fVar8 = (aWStack_a8[0].fields._nightColour.fields.r -
                  aWStack_a8[0].fields._dayColour.fields.r) * fVar7 +
                  aWStack_a8[0].fields._dayColour.fields.r;
          fVar9 = (aWStack_a8[0].fields._nightColour.fields.g -
                  aWStack_a8[0].fields._dayColour.fields.g) * fVar7 +
                  aWStack_a8[0].fields._dayColour.fields.g;
          fVar10 = (aWStack_a8[0].fields._nightColour.fields.b -
                   aWStack_a8[0].fields._dayColour.fields.b) * fVar7 +
                   aWStack_a8[0].fields._dayColour.fields.b;
          fVar7 = (aWStack_a8[0].fields._nightColour.fields.a -
                  aWStack_a8[0].fields._dayColour.fields.a) * fVar7 +
                  aWStack_a8[0].fields._dayColour.fields.a;
        }
        nameID = UnityEngine_Shader__PropertyToID
                           (aWStack_a8[0].fields._shaderParamName);
        if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_180617aad;
        UStack_b8.fields.r = fVar8;
        UStack_b8.fields.g = fVar9;
        UStack_b8.fields.b = fVar10;
        UStack_b8.fields.a = fVar7;
        UnityEngine_Material__SetColor(pUVar1,nameID,&UStack_b8);
        pSVar2 = this->_dayNightChangeableElements;
        index = index + 1;
      } while( true );
    }
  }
  return;
}


// RVA 0x617d10


void World_TimeManagement_DayAndNightCycleManager__StopChangeOfTimeOfDayCoroutine
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_changeTimeOfDayCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_changeTimeOfDayCoroutine);
  ppUVar1 = &this->_changeTimeOfDayCoroutine;
  this->_changeTimeOfDayCoroutine = (UnityEngine_Coroutine_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x617470


void World_TimeManagement_DayAndNightCycleManager__SetNightShaderProgress
               (World_TimeManagement_DayAndNightCycleManager_o *__this,float value,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  UnityEngine_Material_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  double dStackX_8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar10 [16];
  
  pUVar2 = this->_nightProgressToNightObscuringShaderProgressCurve;
  uVar11 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar12 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  if (pUVar2 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,value);
    pUVar3 = this->_nightShaderMaterialToEdit;
    if (*(int *)&(World_TimeManagement_DayAndNightCycleManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_TimeManagement_DayAndNightCycleManager_TypeInfo);
    }
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloatImpl
                (pUVar3,World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
                        NIGHT_PROGRESS_SHADER_PARAM_HASH,fVar7);
      pUVar2 = this->_nightProgressToNoisePixelateFactorCurve;
      if (pUVar2 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,value);
        dVar6 = (double)fVar7;
        if (dVar6 < 0.0) {
          dVar8 = (double)func_0x0001804e3b90(dVar6,&dStackX_8);
          if (dVar8 == -0.5) {
            if (((longlong)dStackX_8 & 1U) != 0) {
              dStackX_8 = dStackX_8 - 1.0;
            }
          }
          else {
            dStackX_8 = (double)func_0x0001804e2e80(dVar6 - 0.5);
          }
        }
        else {
          dVar8 = (double)func_0x0001804e3b90(dVar6,&dStackX_8);
          if (dVar8 == 0.5) {
            if (((longlong)dStackX_8 & 1U) != 0) {
              dStackX_8 = dStackX_8 + 1.0;
            }
          }
          else {
            dStackX_8 = (double)func_0x0001804e3410(dVar6 + 0.5);
          }
        }
        pUVar3 = this->_nightShaderMaterialToEdit;
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloatImpl
                    (pUVar3,World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
                            NOISE_PIXELATE_FACTOR_SHADER_PARAM_HASH,(float)(int)dStackX_8);
          pUVar2 = this->_nightProgressToDayNightTintingCurve;
          if (pUVar2 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,value);
            fVar9 = 1.0 - GameSettings_Settings_TypeInfo->static_fields->__additionalNightBrightness
            ;
            auVar10 = ZEXT416((uint)fVar9);
            if (fVar9 < 0.0) {
              auVar10 = ZEXT416(0);
            }
            else if (1.0 < fVar9) {
              auVar10 = ZEXT816(0x3f800000);
            }
            pUVar3 = this->_nightShaderTintMaterialToEdit;
            if (pUVar3 != (UnityEngine_Material_o *)0x0) {
              auVar10._0_4_ = auVar10._0_4_ * fVar7;
              iVar1 = World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
                      NIGHT_PROGRESS_SHADER_PARAM_HASH;
              if (DAT_184bf2293 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Material>__
                              ,iVar1,auVar10._0_8_,0,uVar11,uVar12);
                il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
                DAT_184bf2293 = '\x01';
              }
              if (pUVar3 == (UnityEngine_Material_o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              lVar4 = (pUVar3->fields).super.m_CachedPtr;
              if (lVar4 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar3);
              }
              if (_DAT_184bf2370 == (code *)0x0) {
                _DAT_184bf2370 = (code *)FUN_18044fe30(&UNK_183ac7720);
              }
                                                      (*_DAT_184bf2370)(lVar4,iVar1);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x617d50


void World_TimeManagement_DayAndNightCycleManager__UpdatePlayerCenterPosition
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  UnityEngine_Material_o *__this_01;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  longlong lVar7;
  UnityEngine_Bounds_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector4_Fields UStack_58;
  UnityEngine_Bounds_o aUStack_48 [2];
  
  bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar5) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00),
     __this_02 != (UnityEngine_Transform_o *)0x0)) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_58,__this_02);
    fVar10 = (pUVar6->fields).x;
    fVar9 = (pUVar6->fields).y;
    lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar7 + 0xb8) !=
        (World_Characters_Enemies_EnemyDirector_o *)0x0) {
      pUVar8 = World_Characters_Enemies_EnemyDirector__GetCameraBounds
                         (aUStack_48,
                          (World_Characters_Enemies_EnemyDirector_o *)
                          **(undefined8 **)(lVar7 + 0xb8));
      fVar1 = (pUVar8->fields).m_Extents.fields.x;
      fVar2 = (pUVar8->fields).m_Extents.fields.y;
      uVar3 = (pUVar8->fields).m_Center.fields.x;
      fVar10 = (fVar10 - ((float)uVar3 - fVar1)) / (fVar1 + fVar1);
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      else if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
      UStack_58.x = (pUVar8->fields).m_Center.fields.x;
      UStack_58.y = (pUVar8->fields).m_Center.fields.y;
      UStack_58.w = UStack_58.w;
      UStack_58.z = (pUVar8->fields).m_Center.fields.z;
      fVar9 = (fVar9 - (UStack_58.y - fVar2)) / (fVar2 + fVar2);
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
      else if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      __this_01 = this->_nightShaderMaterialToEdit;
      if (*(int *)&(World_TimeManagement_DayAndNightCycleManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_TimeManagement_DayAndNightCycleManager_TypeInfo);
      }
      if (__this_01 != (UnityEngine_Material_o *)0x0) {
        UStack_58.y = fVar9;
        UStack_58.x = fVar10;
        UStack_58.z = 0.0;
        UStack_58.w = 0.0;
        UnityEngine_Material__SetVector
                  (__this_01,
                   World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
                   VIEWPORT_CENTER_SHADER_PARAM_HASH,(UnityEngine_Vector4_o *)&UStack_58);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x616eb0


void World_TimeManagement_DayAndNightCycleManager__ListenForPlayerSensesStatChange
               (World_TimeManagement_DayAndNightCycleManager_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  int32_t iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_o *source;
  World_Characters_PlayerCharacter_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  UnityEngine_Material_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  System_Action_o *listener;
  undefined8 unaff_RSI;
  float time;
  float fVar8;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar9;
  undefined8 uVar10;
  
  pHVar2 = this->_playerEventBinder;
  uVar9 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar10 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
      pHVar2 = this->_playerEventBinder;
      lVar7 = (*(playerCharacter->klass->vtable)._104_get_EntityStats.methodPtr)
                        (playerCharacter,
                         (playerCharacter->klass->vtable)._104_get_EntityStats.method);
      if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x180) != 0)) {
        source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar7 + 0x180) + 0x20);
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar2,source,listener,false,1000);
          pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                   _Instance_k__BackingField;
          if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
            lVar7 = (*(pWVar3->klass->vtable)._104_get_EntityStats.methodPtr)
                              (pWVar3,(pWVar3->klass->vtable)._104_get_EntityStats.method);
            if ((lVar7 != 0) &&
               (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x180) !=
                (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
              World_Stats_StatValueTypes_AStatValue<int>__get_Value
                        (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x180),
                         _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
              pUVar4 = this->_playerSensesToVisibleViewportRadiusCurve;
              if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
                fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar4,time);
                pUVar5 = this->_nightShaderMaterialToEdit;
                if (*(int *)&(World_TimeManagement_DayAndNightCycleManager_TypeInfo->_2).field_0x1c
                    == 0) {
                  func_0x00018044fe60(World_TimeManagement_DayAndNightCycleManager_TypeInfo);
                }
                if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__SetFloatImpl
                            (pUVar5,World_TimeManagement_DayAndNightCycleManager_TypeInfo->
                                    static_fields->VIEWPORT_RADIUS_SHADER_PARAM_HASH,fVar8);
                  pUVar4 = this->_playerSensesToGradientRadiusCurve;
                  if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
                    fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar4,time);
                    pUVar5 = this->_nightShaderMaterialToEdit;
                    if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                      iVar1 = World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
                              GRADIENT_RADIUS_SHADER_PARAM_HASH;
                      if (DAT_184bf2293 == '\0') {
                        il2cpp_init_metadata(&
                                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Material>__
                                      ,iVar1,fVar8,0,uVar9,uVar10,unaff_RSI);
                        il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
                        DAT_184bf2293 = '\x01';
                      }
                      if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                        lVar7 = (pUVar5->fields).super.m_CachedPtr;
                        if (lVar7 == 0) {
                          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                    ((Il2CppObject *)pUVar5);
                        }
                        if (_DAT_184bf2370 == (code *)0x0) {
                          _DAT_184bf2370 = (code *)FUN_18044fe30(&UNK_183ac7720);
                        }
                                                                (*_DAT_184bf2370)(lVar7,iVar1,fVar8);
                        return;
                      }
                      /*NullRef*/ THROW();
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6171b0


void World_TimeManagement_DayAndNightCycleManager__OnPlayerSensesStatChanged
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  UnityEngine_Material_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  float time;
  float fVar7;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar8 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar9 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar6 = (*(pWVar2->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._104_get_EntityStats.method);
    if ((lVar6 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x180) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x180),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pUVar3 = this->_playerSensesToVisibleViewportRadiusCurve;
      if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time);
        pUVar4 = this->_nightShaderMaterialToEdit;
        if (*(int *)&(World_TimeManagement_DayAndNightCycleManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_TimeManagement_DayAndNightCycleManager_TypeInfo);
        }
        if (pUVar4 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloatImpl
                    (pUVar4,World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
                            VIEWPORT_RADIUS_SHADER_PARAM_HASH,fVar7);
          pUVar3 = this->_playerSensesToGradientRadiusCurve;
          if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time);
            pUVar4 = this->_nightShaderMaterialToEdit;
            if (pUVar4 != (UnityEngine_Material_o *)0x0) {
              iVar1 = World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
                      GRADIENT_RADIUS_SHADER_PARAM_HASH;
              if (DAT_184bf2293 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Material>__
                              ,iVar1,fVar7,0,uVar8,uVar9);
                il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
                DAT_184bf2293 = '\x01';
              }
              if (pUVar4 != (UnityEngine_Material_o *)0x0) {
                lVar6 = (pUVar4->fields).super.m_CachedPtr;
                if (lVar6 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)pUVar4);
                }
                if (_DAT_184bf2370 == (code *)0x0) {
                  _DAT_184bf2370 = (code *)FUN_18044fe30(&UNK_183ac7720);
                }
                                                        (*_DAT_184bf2370)(lVar6,iVar1,fVar7);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6173f0


void World_TimeManagement_DayAndNightCycleManager__RefreshVisualState
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  float value;
  UnityEngine_Material_o *pUVar1;
  System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o *pSVar2;
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *pUVar3;
  AK_Wwise_RTPC_o *__this_00;
  Helpers_Events_Event_float__o *__this_01;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t nameID;
  int index;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Color_o UStack_b8;
  World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_o aWStack_a8 [2];
  undefined *puStack_30;
  
  if (cRam0000000184bddee3 == '\0') {
    puStack_30 = &UNK_18061740e;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddee3 = '\x01';
  }
  if (this->_isDayAndNightAllowed != false) {
    pUVar1 = this->_nightShaderMaterialToEdit;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_30 = &UNK_18061743c;
      func_0x00018044fe60();
    }
    puStack_30 = &UNK_180617449;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      value = this->_currentBlendValue;
      if (DAT_184bddedc == '\0') {
        il2cpp_init_metadata(&Method_Helpers_Events_Event<float>_Invoke__,value,1,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
                     );
        il2cpp_init_metadata();
        DAT_184bddedc = '\x01';
      }
      pSVar2 = this->_dayNightChangeableElements;
      index = 0;
      do {
        if (pSVar2 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                       *)0x0) {
LAB_180617aad:
          /*NullRef*/ THROW();
          return;
        }
        if ((pSVar2->fields)._size <= index) {
          pUVar3 = this->_daytimePostProcessVolume;
          if (this->_applyPostProcess == false) {
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = 0.0;
            pUVar3 = this->_nighttimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = 0.0;
          }
          else {
            fVar8 = 1.0 - value;
            if (fVar8 <= 0.0) {
              fVar8 = 0.0;
            }
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = fVar8;
            pUVar3 = this->_nighttimePostProcessVolume;
            fVar8 = value;
            if (value <= 0.0) {
              fVar8 = 0.0;
            }
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = fVar8;
          }
          pUVar3 = this->_daytimePostProcessVolume;
          if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
          goto LAB_180617aad;
          bVar5 = 0.0 < (pUVar3->fields).weight;
          bVar6 = UnityEngine_Behaviour__get_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3);
          if (bVar5 != bVar6) {
            pUVar3 = this->_daytimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,bVar5);
          }
          pUVar3 = this->_nighttimePostProcessVolume;
          if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
          goto LAB_180617aad;
          bVar5 = 0.0 < (pUVar3->fields).weight;
          bVar6 = UnityEngine_Behaviour__get_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3);
          if (bVar5 != bVar6) {
            pUVar3 = this->_nighttimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,bVar5);
          }
          World_TimeManagement_DayAndNightCycleManager__SetNightShaderProgress
                    (__this,value);
          __this_00 = this->_dayNightRtpc;
          if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
            AK_Wwise_RTPC__SetGlobalValue(__this_00,value);
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_01 = World_WorldEvents_TypeInfo->static_fields->DayNightBlendChanged;
            if (__this_01 != (Helpers_Events_Event_float__o *)0x0) {
              Helpers_Events_Event<float>__Invoke
                        (__this_01,value,_Method_Helpers_Events_Event<float>_Invoke__);
            }
            return;
          }
          goto LAB_180617aad;
        }
        pSVar2 = this->_dayNightChangeableElements;
        if (pSVar2 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                       *)0x0) goto LAB_180617aad;
        System_Collections_Generic_List<KeyValuePair<RunData__Int32Enum>>__get_Item
                  (aWStack_a8,pSVar2,index,
                   _Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
                  );
        pUVar1 = aWStack_a8[0].fields._associatedMaterial;
        if (this->_applyMaterialChanges == false) {
          fVar8 = 1.0;
          fVar9 = 1.0;
          fVar10 = 1.0;
          fVar7 = 1.0;
        }
        else {
          if (value < 0.0) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = value;
            if (1.0 < value) {
              fVar7 = 1.0;
            }
          }
          if (fVar7 < 0.0) {
            fVar7 = 0.0;
          }
          else if (1.0 < fVar7) {
            fVar7 = 1.0;
          }
          fVar8 = (aWStack_a8[0].fields._nightColour.fields.r -
                  aWStack_a8[0].fields._dayColour.fields.r) * fVar7 +
                  aWStack_a8[0].fields._dayColour.fields.r;
          fVar9 = (aWStack_a8[0].fields._nightColour.fields.g -
                  aWStack_a8[0].fields._dayColour.fields.g) * fVar7 +
                  aWStack_a8[0].fields._dayColour.fields.g;
          fVar10 = (aWStack_a8[0].fields._nightColour.fields.b -
                   aWStack_a8[0].fields._dayColour.fields.b) * fVar7 +
                   aWStack_a8[0].fields._dayColour.fields.b;
          fVar7 = (aWStack_a8[0].fields._nightColour.fields.a -
                  aWStack_a8[0].fields._dayColour.fields.a) * fVar7 +
                  aWStack_a8[0].fields._dayColour.fields.a;
        }
        nameID = UnityEngine_Shader__PropertyToID
                           (aWStack_a8[0].fields._shaderParamName);
        if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_180617aad;
        UStack_b8.fields.r = fVar8;
        UStack_b8.fields.g = fVar9;
        UStack_b8.fields.b = fVar10;
        UStack_b8.fields.a = fVar7;
        UnityEngine_Material__SetColor(pUVar1,nameID,&UStack_b8);
        pSVar2 = this->_dayNightChangeableElements;
        index = index + 1;
      } while( true );
    }
  }
  return;
}


// RVA 0x6181a0


void World_TimeManagement_DayAndNightCycleManager___ctor
               (World_TimeManagement_DayAndNightCycleManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_isDayAndNightAllowed = true;
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_playerEventBinder = pHVar1;
  func_0x00018044ee10(&this->_playerEventBinder,pHVar1);
  this->_applyPostProcess = true;
  this->_applyExternalComponentChanges = true;
  this->_applyMaterialChanges = true;
  return;
}


// RVA 0x618070


void World_TimeManagement_DayAndNightCycleManager___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Color);
  World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->COLOUR_SHADER_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Night_Progress);
  World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
  NIGHT_PROGRESS_SHADER_PARAM_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Visibe_Viewport_Center);
  World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
  VIEWPORT_CENTER_SHADER_PARAM_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Visibe_Viewport_Radius);
  World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
  VIEWPORT_RADIUS_SHADER_PARAM_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Gradient_Radius);
  World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
  GRADIENT_RADIUS_SHADER_PARAM_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Noise_Pixelate_Factor);
  World_TimeManagement_DayAndNightCycleManager_TypeInfo->static_fields->
  NOISE_PIXELATE_FACTOR_SHADER_PARAM_HASH = iVar1;
  return;
}


