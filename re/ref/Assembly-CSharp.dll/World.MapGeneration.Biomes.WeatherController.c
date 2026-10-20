// RVA 0x650010


void World_MapGeneration_Biomes_WeatherController__ContinueAwake
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Rendering_Universal_UniversalRendererData_o *pUVar2;
  System_Collections_Generic_List_ScriptableRendererFeature__o *__this_00;
  UnityEngine_Material_o *original;
  World_Biomes_SandBiomeEffectSettings_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  System_Single_array *pSVar5;
  World_Biomes_SnowBiomeEffectSettings_o *pWVar6;
  World_Biomes_GrassBiomeEffectSettings_o *pWVar7;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar8;
  Il2CppObject *pIVar9;
  Il2CppClass *pIVar10;
  System_Action_o *listener;
  uint uVar11;
  ulonglong uVar12;
  MethodInfo *in_R8;
  float fVar13;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<WeatherController>_ContinueAwake__,in_R8);
  pUVar2 = this->_universalRendererData;
  if ((pUVar2 != (UnityEngine_Rendering_Universal_UniversalRendererData_o *)0x0) &&
     (__this_00 = (pUVar2->fields).super.m_RendererFeatures,
     __this_00 != (System_Collections_Generic_List_ScriptableRendererFeature__o *)0x0)) {
    pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,2,
                        _Method_System_Collections_Generic_List<ScriptableRendererFeature>_get_Item__
                       );
    if (pIVar9 != (Il2CppObject *)0x0) {
      bVar1 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pIVar9->klass->_2).naturalAligment) &&
         ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo)) {
        this->_originalRealBiomeMaterial = (UnityEngine_Material_o *)pIVar9[3].klass;
        func_0x00018044ee10(&this->_originalRealBiomeMaterial);
        original = this->_originalRealBiomeMaterial;
        pIVar10 = (Il2CppClass *)
                  UnityEngine_Object__Instantiate<object>
                            ((Il2CppObject *)original,
                             _Method_UnityEngine_Object_Instantiate<Material>__);
        pIVar9[3].klass = pIVar10;
        func_0x00018044ee10(pIVar9 + 3,pIVar10);
        this->_instancedBiomeMaterial = (UnityEngine_Material_o *)pIVar9[3].klass;
        func_0x00018044ee10(&this->_instancedBiomeMaterial);
        this->_numHallucinogenInPlace = 0;
        World_MapGeneration_Biomes_WeatherController__RefreshHallucinogenState
                  (__this);
        uVar12 = 0;
        do {
          pWVar3 = this->_heatwaveBiomeEffectSettings;
          if ((pWVar3 == (World_Biomes_SandBiomeEffectSettings_o *)0x0) ||
             (pUVar4 = (pWVar3->fields).super._terrainDepthToOpacityCurve,
             pUVar4 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180650316;
          pSVar5 = this->_heatwaveBiomeDepthToOpacityCached;
          uVar11 = (uint)uVar12;
          fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,(float)(int)uVar11)
          ;
          if (pSVar5 == (System_Single_array *)0x0) goto code_r0x000180650316;
          if ((uint)pSVar5->max_length <= uVar11) {
code_r0x00018065031c:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar5->m_Items[uVar12] = fVar13;
          pWVar6 = this->_snowstormBiomeEffectSettings;
          if ((pWVar6 == (World_Biomes_SnowBiomeEffectSettings_o *)0x0) ||
             (pUVar4 = (pWVar6->fields).super._terrainDepthToOpacityCurve,
             pUVar4 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180650316;
          pSVar5 = this->_snowstormBiomeDepthToOpacityCached;
          fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,(float)(int)uVar11)
          ;
          if (pSVar5 == (System_Single_array *)0x0) goto code_r0x000180650316;
          if ((uint)pSVar5->max_length <= uVar11) goto code_r0x00018065031c;
          pSVar5->m_Items[uVar12] = fVar13;
          pWVar7 = this->_grassBiomeEffectSettings;
          if ((pWVar7 == (World_Biomes_GrassBiomeEffectSettings_o *)0x0) ||
             (pUVar4 = (pWVar7->fields).super._terrainDepthToOpacityCurve,
             pUVar4 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180650316;
          pSVar5 = this->_rainBiomeDepthToOpacityCached;
          fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,(float)(int)uVar11)
          ;
          if (pSVar5 == (System_Single_array *)0x0) goto code_r0x000180650316;
          if ((uint)pSVar5->max_length <= uVar11) goto code_r0x00018065031c;
          pSVar5->m_Items[uVar12] = fVar13;
          uVar12 = (ulonglong)(uVar11 + 1);
        } while ((int)(uVar11 + 1) < 0xb);
        __this_01 = this->_eventBinder;
        if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(GameSettings_Settings_TypeInfo);
        }
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 GameSettings_Settings_TypeInfo->static_fields->
                 OnShimmerAndHallucinogenicIntensityChanged;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (__this_01,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EShimmerAndHallucinogenicIntensity>__);
          return;
        }
      }
    }
  }
code_r0x000180650316:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6520a0


void World_MapGeneration_Biomes_WeatherController__Start
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  ppWVar1 = &this->_mapGenerator;
  this->_mapGenerator =
       (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8);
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


// RVA 0x651110


void World_MapGeneration_Biomes_WeatherController__InitializeCachedTerrainDepthToOpacity
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_Biomes_SandBiomeEffectSettings_o *pWVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  System_Single_array *pSVar3;
  World_Biomes_SnowBiomeEffectSettings_o *pWVar4;
  World_Biomes_GrassBiomeEffectSettings_o *pWVar5;
  code *pcVar6;
  uint uVar7;
  ulonglong uVar8;
  float fVar9;
  
  uVar8 = 0;
  while ((pWVar1 = this->_heatwaveBiomeEffectSettings,
         pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0 &&
         (pUVar2 = (pWVar1->fields).super._terrainDepthToOpacityCurve,
         pUVar2 != (UnityEngine_AnimationCurve_o *)0x0))) {
    pSVar3 = this->_heatwaveBiomeDepthToOpacityCached;
    uVar7 = (uint)uVar8;
    fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar2,(float)(int)uVar7);
    if (pSVar3 == (System_Single_array *)0x0) break;
    if ((uint)pSVar3->max_length <= uVar7) {
code_r0x000180651209:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar4 = this->_snowstormBiomeEffectSettings;
    pSVar3->m_Items[uVar8] = fVar9;
    if ((pWVar4 == (World_Biomes_SnowBiomeEffectSettings_o *)0x0) ||
       (pUVar2 = (pWVar4->fields).super._terrainDepthToOpacityCurve,
       pUVar2 == (UnityEngine_AnimationCurve_o *)0x0)) break;
    pSVar3 = this->_snowstormBiomeDepthToOpacityCached;
    fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar2,(float)(int)uVar7);
    if (pSVar3 == (System_Single_array *)0x0) break;
    if ((uint)pSVar3->max_length <= uVar7) goto code_r0x000180651209;
    pWVar5 = this->_grassBiomeEffectSettings;
    pSVar3->m_Items[uVar8] = fVar9;
    if ((pWVar5 == (World_Biomes_GrassBiomeEffectSettings_o *)0x0) ||
       (pUVar2 = (pWVar5->fields).super._terrainDepthToOpacityCurve,
       pUVar2 == (UnityEngine_AnimationCurve_o *)0x0)) break;
    pSVar3 = this->_rainBiomeDepthToOpacityCached;
    fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar2,(float)(int)uVar7);
    if (pSVar3 == (System_Single_array *)0x0) break;
    if ((uint)pSVar3->max_length <= uVar7) goto code_r0x000180651209;
    pSVar3->m_Items[uVar8] = fVar9;
    uVar8 = (ulonglong)(uVar7 + 1);
    if (10 < (int)(uVar7 + 1)) {
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x650330


void World_MapGeneration_Biomes_WeatherController__ContinueOnDestroy
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_Material_o *pUVar2;
  UnityEngine_Material_o *y;
  UnityEngine_Rendering_Universal_UniversalRendererData_o *pUVar3;
  System_Collections_Generic_List_ScriptableRendererFeature__o *__this_01;
  Il2CppClass **ppIVar4;
  UnityEngine_Texture2D_o *pUVar5;
  AK_Wwise_State_o *__this_02;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  uint32_t in_stateGroup;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  Il2CppObject *pIVar12;
  uint32_t in_state;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<WeatherController>_ContinueOnDestroy__,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_numHallucinogenInPlace = 0;
    World_MapGeneration_Biomes_WeatherController__RefreshHallucinogenState(__this)
    ;
    pUVar2 = this->_instancedBiomeMaterial;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      pUVar2 = this->_instancedBiomeMaterial;
      y = this->_originalRealBiomeMaterial;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)y)
      ;
      if (bVar8) {
        pUVar3 = this->_universalRendererData;
        if ((pUVar3 != (UnityEngine_Rendering_Universal_UniversalRendererData_o *)0x0) &&
           (__this_01 = (pUVar3->fields).super.m_RendererFeatures,
           __this_01 != (System_Collections_Generic_List_ScriptableRendererFeature__o *)0x0)) {
          pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_01,2,
                               _Method_System_Collections_Generic_List<ScriptableRendererFeature>_get_Item__
                              );
          if (pIVar11 != (Il2CppObject *)0x0) {
            bVar1 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                    naturalAligment;
            if ((bVar1 <= (pIVar11->klass->_2).naturalAligment) &&
               (ppIVar4 = (pIVar11->klass->_2).typeHierarchy,
               ppIVar4[(ulonglong)bVar1 - 1] ==
               (Il2CppClass *)UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo
               )) {
              pIVar12 = (Il2CppObject *)0x0;
              if (ppIVar4[(ulonglong)
                          (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->
                          _2).naturalAligment - 1] ==
                  (Il2CppClass *)
                  UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo) {
                pIVar12 = pIVar11;
              }
              pIVar12[3].klass = (Il2CppClass *)this->_originalRealBiomeMaterial;
              bVar1 = (UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo->_2).
                      naturalAligment;
              if (((pIVar11->klass->_2).naturalAligment < bVar1) ||
                 (bVar8 = true,
                 (pIVar11->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                 (Il2CppClass *)
                 UnityEngine_Rendering_Universal_FullScreenPassRendererFeature_TypeInfo)) {
                bVar8 = false;
              }
              pIVar12 = (Il2CppObject *)0x0;
              if (bVar8) {
                pIVar12 = pIVar11;
              }
              func_0x00018044ee10(pIVar12 + 3);
              pUVar2 = this->_instancedBiomeMaterial;
              UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pUVar2)
              ;
              this->_instancedBiomeMaterial = (UnityEngine_Material_o *)0x0;
              func_0x00018044ee10(&this->_instancedBiomeMaterial);
              goto code_r0x000180650532;
            }
          }
        }
        goto code_r0x0001806505c4;
      }
    }
code_r0x000180650532:
    pUVar5 = this->_biomeMaskTex;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      pUVar5 = this->_biomeMaskTex;
      UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pUVar5);
      this->_biomeMaskTex = (UnityEngine_Texture2D_o *)0x0;
      func_0x00018044ee10(&this->_biomeMaskTex,0);
    }
    this->_mapGenerator = (World_MapGeneration_MapGenerator_o *)0x0;
    func_0x00018044ee10(&this->_mapGenerator,0);
    __this_02 = this->_noHallucinogenAffectedState;
    if (__this_02 != (AK_Wwise_State_o *)0x0) {
      cVar7 = (*(__this_02->klass->vtable)._8_IsValid.methodPtr)
                        (__this_02,(__this_02->klass->vtable)._8_IsValid.method);
      if (cVar7 == '\0') {
        return;
      }
      if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
        pSVar10 = (System_String_o *)
                  (*(__this_02->klass->vtable)._7_get_Name.methodPtr)
                            (__this_02,(__this_02->klass->vtable)._7_get_Name.method);
        pSVar10 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar10);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
      }
      cVar7 = (*(__this_02->klass->vtable)._8_IsValid.methodPtr)(__this_02);
      if (cVar7 != '\0') {
        in_stateGroup =
             AK_Wwise_BaseGroupType__get_GroupId
                       ((AK_Wwise_BaseGroupType_o *)__this_02);
        cVar7 = (*(__this_02->klass->vtable)._8_IsValid.methodPtr)
                          (__this_02,(__this_02->klass->vtable)._8_IsValid.method);
        if (cVar7 == '\0') {
          in_state = 0;
        }
        else {
          lVar9 = (*(__this_02->klass->vtable)._4_get_ObjectReference.methodPtr)
                            (__this_02,(__this_02->klass->vtable)._4_get_ObjectReference.method);
          if (lVar9 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          in_state = *(uint32_t *)(lVar9 + 0x20);
        }
        AkSoundEngine__SetState(in_stateGroup,in_state);
      }
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001806505c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x651280


void World_MapGeneration_Biomes_WeatherController__LateUpdate
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  World_MapGeneration_GridCellId_o centerGridCellId;
  double dVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (this->_weatherReady == false) {
    return;
  }
  bVar4 = DebugGameOptions__get_DisableWeatherTransitions();
  if (!bVar4) {
    World_MapGeneration_Biomes_WeatherController__UpdateSnowstormState(__this);
    World_MapGeneration_Biomes_WeatherController__UpdateHeatwaveState(__this);
    World_MapGeneration_Biomes_WeatherController__UpdateRainState(__this);
  }
  World_MapGeneration_Biomes_WeatherController__UpdateSplishSplashVfx(__this);
  World_MapGeneration_Biomes_WeatherController__UpdateHeatwaveSizzlingVfx(__this);
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (((AMonoBehaviourSingleton_o *)**(undefined8 **)(lVar5 + 0xb8) !=
       (AMonoBehaviourSingleton_o *)0x0) &&
     (__this_01 = AMonoBehaviourSingleton__get_Transform
                            ((AMonoBehaviourSingleton_o *)**(undefined8 **)(lVar5 + 0xb8)), __this_01 != (UnityEngine_Transform_o *)0x0)) {
    pUVar6 = UnityEngine_Transform__get_position(aUStack_58,__this_01);
    __this_00 = this->_mapGenerator;
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      fVar1 = (pUVar6->fields).x;
      fVar2 = (pUVar6->fields).y;
      aUStack_58[0].fields.z = (pUVar6->fields).z;
      aUStack_58[0].fields.x = fVar1;
      aUStack_58[0].fields.y = fVar2;
      centerGridCellId =
           World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                     (__this_00,aUStack_58);
      if ((this->_isVisualDataDirty == false) &&
         (this->_constantUpdate == false)) {
        fVar8 = this->_latestCheckedPosition.fields.y;
        fVar9 = this->_latestCheckedPosition.fields.x;
        fVar9 = fVar9 - fVar1;
        fVar8 = fVar8 - fVar2;
        dVar7 = (double)(fVar8 * fVar8 + fVar9 * fVar9);
        if (dVar7 < 0.0) {
          dVar7 = (double)FUN_1804e2a60(dVar7);
        }
        else {
          dVar7 = SQRT(dVar7);
        }
        if ((float)dVar7 < 0.1) {
          return;
        }
      }
      this->_latestCheckedPosition.fields.x = fVar1;
      this->_latestCheckedPosition.fields.y = fVar2;
      World_MapGeneration_Biomes_WeatherController__UpdateBiomeMask
                (__this,centerGridCellId);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6514c0


void World_MapGeneration_Biomes_WeatherController__OnMapReady
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  char cVar5;
  uint32_t in_stateGroup;
  longlong lVar6;
  System_String_o *pSVar7;
  World_WorldStats_o *pWVar8;
  AK_Wwise_State_o *__this_00;
  uint32_t in_state;
  float fVar9;
  float fVar10;
  
  fVar9 = UnityEngine_Time__get_time();
  pWVar8 = World_WorldStats__get_Instance();
  if (pWVar8 == (World_WorldStats_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar9 = fVar9 + (pWVar8->fields)._MinDelayBeforeInitialWeatherEvents_k__BackingField;
  this->_rainNextReevaluationTime = fVar9;
  this->_heatwaveNextReevaluationTime = fVar9;
  this->_snowstormNextReevaluationTime = fVar9;
  fVar9 = UnityEngine_Time__get_time();
  fVar10 = UnityRandomExtensions__GetRandomValueInRange
                     ((UnityEngine_Vector2_o)this->_windInterval.fields,(MethodInfo *)0x0
                     );
  this->_weatherReady = true;
  this->_windNextTriggerTime = fVar10 + fVar9;
  World_MapGeneration_Biomes_WeatherController__RefreshSnowstormStrength(__this);
  World_MapGeneration_Biomes_WeatherController__RefreshHeatwaveStrength(__this);
  World_MapGeneration_Biomes_WeatherController__RefreshRainStrength(__this);
  this->_numHallucinogenInPlace = 0;
  fVar9 = 0.0;
  iVar1 = this->_numHallucinogenInPlace;
  fVar10 = 1.0;
  iVar2 = GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
  if (iVar2 == 0) {
    fVar10 = 0.0;
  }
  else if (iVar2 == 1) {
    fVar9 = this->_hallucinogenLowIntensity;
    fVar10 = this->_shimmerLowIntensityMultiplier;
  }
  else if (iVar2 == 2) {
    fVar9 = this->_hallucinogenDefaultIntensity;
    fVar10 = this->_shimmerDefaultIntensityMultiplier;
  }
  else if (iVar2 == 3) {
    fVar9 = this->_hallucinogenStrongIntensity;
    fVar10 = this->_shimmerStrongIntensityMultiplier;
  }
  if (iVar1 < 1) {
    fVar9 = 0.0;
  }
  pUVar3 = this->_instancedBiomeMaterial;
  if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
  }
  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
    UnityEngine_Material__SetFloatImpl
              (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                      GLOBAL_HALLUCINOGENIC_SHADER_HASH,fVar9);
    pUVar3 = this->_instancedBiomeMaterial;
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloatImpl
                (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                        GLOBAL_HEATWAVE_SHIMMER_STRENGTH_MULTIPLIER_SHADER_HASH,fVar10);
      this->_isVisualDataDirty = true;
      if (iVar1 < 1) {
        __this_00 = this->_noHallucinogenAffectedState;
      }
      else {
        __this_00 = this->_hallucinogenAffectedState;
      }
      if (__this_00 != (AK_Wwise_State_o *)0x0) {
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
        if (cVar5 == '\0') {
          return;
        }
        if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
          pSVar7 = (System_String_o *)
                   (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
          pSVar7 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar7);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
        }
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
        if (cVar5 != '\0') {
          in_stateGroup =
               AK_Wwise_BaseGroupType__get_GroupId
                         ((AK_Wwise_BaseGroupType_o *)__this_00);
          cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
          if (cVar5 == '\0') {
            in_state = 0;
          }
          else {
            lVar6 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
            if (lVar6 == 0) {
              /*NullRef*/ THROW();
              return;
            }
            in_state = *(uint32_t *)(lVar6 + 0x20);
          }
          AkSoundEngine__SetState(in_stateGroup,in_state);
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x652740


void World_MapGeneration_Biomes_WeatherController__UpdateBiomeMask
               (World_MapGeneration_Biomes_WeatherController_o *__this,
               World_MapGeneration_GridCellId_o centerGridCellId,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  World_MapGeneration_MapGenerator_o *pWVar3;
  System_Collections_Generic_Dictionary_ulong__int__o *pSVar4;
  World_MapGeneration_ETerrainType_array *pWVar5;
  System_Int32_array *pSVar6;
  System_Single_array *pSVar7;
  UnityEngine_Color32_array *pUVar8;
  UnityEngine_Texture2D_o *pUVar9;
  UnityEngine_Camera_o *__this_00;
  code *pcVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int32_t iVar16;
  uint uVar17;
  longlong lVar18;
  UnityEngine_Vector2_o UVar19;
  World_MapGeneration_GridCellId_Fields gridCellId;
  UnityEngine_Vector3_o *pUVar20;
  UnityEngine_Transform_o *__this_01;
  System_Collections_Generic_List_GridCellId__o *pSVar21;
  undefined1 uVar22;
  undefined1 uVar24;
  int iVar26;
  int iVar27;
  undefined1 uVar28;
  int iVar30;
  int tileZ;
  int iVar31;
  float fVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint auStackX_8 [2];
  World_MapGeneration_GridCellId_Fields WStackX_10;
  undefined4 uStackX_20;
  float fStackX_24;
  World_MapGeneration_GridCellId_Fields WStack_148;
  uint uStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  World_MapGeneration_GridCellId_Fields WStack_118;
  undefined4 uStack_110;
  float fStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  UnityEngine_Vector4_Fields UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [14];
  undefined1 uVar23;
  undefined1 uVar25;
  undefined1 uVar29;
  
  WStackX_10 = centerGridCellId.fields;
  this->_maskOriginTile.fields = centerGridCellId.fields;
  this->_isVisualDataDirty = false;
  WStack_148.X = 0;
  WStack_148.Y = 0;
  auStackX_8[0] = 0;
  lVar18 = *(longlong *)(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = **(longlong **)(lVar18 + 0xb8);
  UStack_f8._0_8_ = lVar18;
  if (lVar18 != 0) {
    fVar32 = *(float *)(lVar18 + 0x38);
    fVar11 = *(float *)(lVar18 + 0x3c);
    fVar12 = *(float *)(lVar18 + 0x44);
    fVar37 = (float)*(undefined8 *)(lVar18 + 0x48);
    fVar35 = fVar32 - fVar12;
    fVar36 = fVar11 - fVar37;
    pWVar3 = this->_mapGenerator;
    if (pWVar3 != (World_MapGeneration_MapGenerator_o *)0x0) {
      UVar19 = World_MapGeneration_MapGenerator__get_GridCellSize(pWVar3);
      pSVar21 = this->_cellsWithGrassInLastCheck;
      if (pSVar21 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
        piVar1 = &(pSVar21->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar21->fields)._size = 0;
        pSVar21 = this->_cellsWithSandInLastCheck;
        if (pSVar21 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
          piVar1 = &(pSVar21->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar21->fields)._size = 0;
          pSVar21 = this->_cellsWithSnowInLastCheck;
          if (pSVar21 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
            piVar1 = &(pSVar21->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar21->fields)._size = 0;
            pSVar21 = this->_cellsWithWaterInLastCheck;
            if (pSVar21 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
              piVar1 = &(pSVar21->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar21->fields)._size = 0;
              pWVar3 = this->_mapGenerator;
              if (pWVar3 != (World_MapGeneration_MapGenerator_o *)0x0) {
                WStack_118.Y = (int32_t)fVar36;
                WStack_118.X = (int32_t)fVar35;
                uStack_110 = 0;
                gridCellId = (World_MapGeneration_GridCellId_Fields)
                             World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                       (pWVar3,(UnityEngine_Vector3_o *)&WStack_118);
                pWVar3 = this->_mapGenerator;
                WStack_118 = gridCellId;
                if (pWVar3 != (World_MapGeneration_MapGenerator_o *)0x0) {
                  pUVar20 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                      (aUStack_e8,pWVar3,
                                       (World_MapGeneration_GridCellId_o)gridCellId,false);
                  pSVar4 = this->_keyToUniqueIndex;
                  if (pSVar4 != (System_Collections_Generic_Dictionary_ulong__int__o *)0x0) {
                    fStack_108 = (pUVar20->fields).y;
                    iVar30 = centerGridCellId.fields.X + 0x38;
                    fVar2 = (pUVar20->fields).x;
                    iStack_134 = centerGridCellId.fields.X + -0x38;
                    fStackX_24 = UVar19.fields.y;
                    uStack_140 = 0;
                    iStack_124 = WStackX_10.Y + -0x1f;
                    iStack_128 = WStackX_10.Y + 0x1f;
                    iStack_130 = iVar30;
                    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                               _Method_System_Collections_Generic_Dictionary<ulong__int>_Clear__);
                    iVar27 = gridCellId.X + -100;
                    iStack_12c = iStack_124;
                    WStackX_10.X._0_1_ = 0.0 < this->__snowstormStrength;
                    uStackX_20 = 0;
                    iVar31 = WStack_118.Y + -100;
                    if (iStack_124 < iStack_128) {
                      do {
                        iVar26 = iStack_12c - iStack_124;
                        fVar34 = ((float)iVar26 * (((fVar37 + fVar11) - fVar36) / 63.0) + fVar36) -
                                 fStack_108;
                        dVar33 = (double)func_0x0001804e3410((double)(fVar34 / fStackX_24));
                        if (iStack_134 < iVar30) {
                          tileZ = (int)dVar33 + WStack_118.Y;
                          iStack_fc = iVar26 * 0x70;
                          iStack_138 = iStack_134;
                          iStack_13c = tileZ;
                          do {
                            iStack_100 = iStack_138 - iStack_134;
                            iVar30 = FUN_1805bab20((((float)iStack_100 *
                                                     (((fVar12 + fVar32) - fVar35) / 112.0) + fVar35
                                                    ) - fVar2) / UVar19.fields.x,0);
                            iVar30 = iVar30 + gridCellId.X;
                            iStack_104 = iVar30;
                            if ((iVar30 != iVar27) || (tileZ != iVar31)) {
                              DebugHelpers_ForcedEvolutionPickerData___ctor
                                        ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_148,
                                         iVar30,tileZ);
                              pSVar4 = this->_keyToUniqueIndex;
                              if (pSVar4 == (System_Collections_Generic_Dictionary_ulong__int__o *)
                                            0x0) goto code_r0x000180652f8d;
                              bVar15 = System_Collections_Generic_Dictionary<ulong__int>__TryGetValue
                                                 (pSVar4,CONCAT44(iVar30,tileZ),
                                                  (int32_t *)auStackX_8,
                                                  _Method_System_Collections_Generic_Dictionary<ulong__int>_TryGetValue__
                                                 );
                              uVar14 = uStack_140;
                              if (bVar15) {
                                pWVar5 = this->_uniqueKeyToTerrainType;
                                if (pWVar5 == (World_MapGeneration_ETerrainType_array *)0x0)
                                goto code_r0x000180652f8d;
                                if ((uint)pWVar5->max_length <= auStackX_8[0])
                                goto code_r0x000180652f93;
                                pSVar6 = this->_uniqueKeyToBiomeDepth;
                                if (pSVar6 == (System_Int32_array *)0x0) goto code_r0x000180652f8d;
                                if ((uint)pSVar6->max_length <= auStackX_8[0])
                                goto code_r0x000180652f93;
                                iVar16 = pWVar5->m_Items[(int)auStackX_8[0]];
                                uVar17 = pSVar6->m_Items[(int)auStackX_8[0]];
                              }
                              else {
                                pSVar4 = this->_keyToUniqueIndex;
                                auStackX_8[0] = uStack_140;
                                if (pSVar4 == (System_Collections_Generic_Dictionary_ulong__int__o *
                                              )0x0) goto code_r0x000180652f8d;
                                System_Collections_Generic_Dictionary<ulong__int>__Add
                                          (pSVar4,CONCAT44(iVar30,tileZ),uStack_140,
                                           _Method_System_Collections_Generic_Dictionary<ulong__int>_Add__
                                          );
                                uVar17 = auStackX_8[0];
                                pWVar3 = this->_mapGenerator;
                                if (pWVar3 == (World_MapGeneration_MapGenerator_o *)0x0)
                                goto code_r0x000180652f8d;
                                pWVar5 = this->_uniqueKeyToTerrainType;
                                lVar18 = (longlong)(int)auStackX_8[0];
                                iVar16 = World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                                                   (pWVar3,(World_MapGeneration_GridCellId_o)
                                                           WStack_148);
                                uVar13 = auStackX_8[0];
                                if (pWVar5 == (World_MapGeneration_ETerrainType_array *)0x0)
                                goto code_r0x000180652f8d;
                                if ((uint)pWVar5->max_length <= uVar17) goto code_r0x000180652f93;
                                pWVar5->m_Items[lVar18] = iVar16;
                                pWVar3 = this->_mapGenerator;
                                if (pWVar3 == (World_MapGeneration_MapGenerator_o *)0x0)
                                goto code_r0x000180652f8d;
                                pSVar6 = this->_uniqueKeyToBiomeDepth;
                                lVar18 = (longlong)(int)auStackX_8[0];
                                uVar17 = World_MapGeneration_MapGenerator__GetTerrainBiomeDepth
                                                   (pWVar3,(World_MapGeneration_GridCellId_o)
                                                           WStack_148);
                                if (pSVar6 == (System_Int32_array *)0x0) goto code_r0x000180652f8d;
                                if ((uint)pSVar6->max_length <= uVar13) goto code_r0x000180652f93;
                                uStack_140 = uVar14 + 1;
                                pSVar6->m_Items[lVar18] = uVar17;
                              }
                              uVar25 = 0;
                              uVar24 = 0;
                              uVar29 = 0;
                              uVar28 = 0;
                              uVar23 = 0;
                              uVar22 = 0;
                              if (iVar16 == 1) {
                                pSVar7 = this->_rainBiomeDepthToOpacityCached;
                                if (pSVar7 == (System_Single_array *)0x0) goto code_r0x000180652f8d;
                                if ((uint)pSVar7->max_length <= uVar17) goto code_r0x000180652f93;
                                uVar28 = (undefined1)(int)(pSVar7->m_Items[(int)uVar17] * 255.0);
                                if (!bVar15) {
                                  pSVar21 = this->_cellsWithGrassInLastCheck;
                                  uVar24 = uVar25;
                                  uVar22 = uVar23;
                                  goto code_r0x000180652d5b;
                                }
                              }
                              else if (iVar16 == 2) {
                                pSVar7 = this->_heatwaveBiomeDepthToOpacityCached;
                                if (pSVar7 == (System_Single_array *)0x0) goto code_r0x000180652f8d;
                                if ((uint)pSVar7->max_length <= uVar17) goto code_r0x000180652f93;
                                uVar24 = (undefined1)(int)(pSVar7->m_Items[(int)uVar17] * 255.0);
                                if (!bVar15) {
                                  pSVar21 = this->_cellsWithSandInLastCheck;
                                  uVar28 = uVar29;
                                  uVar22 = uVar23;
                                  goto code_r0x000180652d5b;
                                }
                              }
                              else if (iVar16 == 3) {
                                if (!bVar15) {
                                  pSVar21 = this->_cellsWithWaterInLastCheck;
                                  uVar28 = uVar29;
                                  uVar24 = uVar25;
                                  uVar22 = uVar23;
code_r0x000180652d5b:
                                  if (pSVar21 ==
                                      (System_Collections_Generic_List_GridCellId__o *)0x0)
                                  goto code_r0x000180652f8d;
                                  FUN_180004de0(pSVar21,WStack_148);
                                }
                              }
                              else if (iVar16 == 4) {
                                pSVar7 = this->_snowstormBiomeDepthToOpacityCached;
                                if (pSVar7 == (System_Single_array *)0x0) goto code_r0x000180652f8d;
                                if ((uint)pSVar7->max_length <= uVar17) goto code_r0x000180652f93;
                                uVar22 = 0;
                                if ((char)WStackX_10.X != '\0') {
                                  uVar22 = (undefined1)(int)(pSVar7->m_Items[(int)uVar17] * 255.0);
                                }
                                if (!bVar15) {
                                  pSVar21 = this->_cellsWithSnowInLastCheck;
                                  uVar28 = uVar29;
                                  uVar24 = uVar25;
                                  goto code_r0x000180652d5b;
                                }
                              }
                              uStackX_20 = CONCAT13(0xff,CONCAT12(uVar22,CONCAT11(uVar28,uVar24)));
                              iVar27 = iStack_104;
                              iVar31 = iStack_13c;
                              tileZ = iStack_13c;
                            }
                            pUVar8 = this->_pixels;
                            if (pUVar8 == (UnityEngine_Color32_array *)0x0)
                            goto code_r0x000180652f8d;
                            if ((uint)pUVar8->max_length <= (uint)(iStack_100 + iStack_fc)) {
code_r0x000180652f93:
                              /*IndexOutOfRange*/ THROW();
                              return;
                            }
                            (&pUVar8->m_Items[0].fields.rgba)[iStack_100 + iStack_fc] = uStackX_20;
                            iStack_138 = iStack_138 + 1;
                            iVar30 = iStack_130;
                          } while (iStack_138 < iStack_130);
                        }
                        iStack_12c = iStack_12c + 1;
                        lVar18 = UStack_f8._0_8_;
                      } while (iStack_12c < iStack_128);
                    }
                    pUVar9 = this->_biomeMaskTex;
                    if (pUVar9 != (UnityEngine_Texture2D_o *)0x0) {
                      UnityEngine_Texture2D__SetPixels32
                                (pUVar9,this->_pixels);
                      pUVar9 = this->_biomeMaskTex;
                      if (pUVar9 != (UnityEngine_Texture2D_o *)0x0) {
                        UnityEngine_Texture2D__Apply(pUVar9);
                        __this_00 = *(UnityEngine_Camera_o **)(lVar18 + 0x28);
                        if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo)
                          ;
                        }
                        if (__this_00 != (UnityEngine_Camera_o *)0x0) {
                          iVar16 = World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                   static_fields->CAMERA_WORLD_POS_HASH;
                          __this_01 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this_00);
                          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                            pUVar20 = UnityEngine_Transform__get_position
                                                (aUStack_e8,__this_01);
                            UStack_f8.x = (pUVar20->fields).x;
                            UStack_f8.y = (pUVar20->fields).y;
                            UStack_f8.z = (pUVar20->fields).z;
                            UStack_f8.w = 0.0;
                            UnityEngine_Shader__SetGlobalVector
                                      (iVar16,(UnityEngine_Vector4_o *)&UStack_f8)
                            ;
                            iVar16 = World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                     static_fields->CAMERA_ORTHOGRAPHIC_SIZE_HASH;
                            fVar32 = UnityEngine_Camera__get_orthographicSize
                                               (__this_00);
                            UnityEngine_Shader__SetGlobalFloatImpl(iVar16,fVar32);
                            iVar16 = World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                     static_fields->CAMERA_ASPECT_HASH;
                            fVar32 = UnityEngine_Camera__get_aspect(__this_00);
                            UnityEngine_Shader__SetGlobalFloatImpl(iVar16,fVar32);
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
      }
    }
  }
code_r0x000180652f8d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x651000


void World_MapGeneration_Biomes_WeatherController__InitBiomeMask
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Texture_o *pUVar2;
  UnityEngine_Material_o *obj;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Texture2D_o *pUVar5;
  intptr_t iVar6;
  undefined8 unaff_RDI;
  
  pUVar5 = (UnityEngine_Texture2D_o *)func_0x00018044fd60(UnityEngine_Texture2D_TypeInfo);
  UnityEngine_Texture2D___ctor(pUVar5,0x70,0x3f,3,false);
  this->_biomeMaskTex = pUVar5;
  func_0x00018044ee10(&this->_biomeMaskTex,pUVar5);
  pUVar2 = (UnityEngine_Texture_o *)this->_biomeMaskTex;
  if (pUVar2 != (UnityEngine_Texture_o *)0x0) {
    UnityEngine_Texture__set_wrapMode(pUVar2,1);
    pUVar2 = (UnityEngine_Texture_o *)this->_biomeMaskTex;
    if (pUVar2 != (UnityEngine_Texture_o *)0x0) {
      UnityEngine_Texture__set_filterMode(pUVar2,0);
      obj = this->_instancedBiomeMaterial;
      if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
      }
      if (obj != (UnityEngine_Material_o *)0x0) {
        pUVar5 = this->_biomeMaskTex;
        iVar1 = World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                BIOME_MASK_TEX_HASH;
        if (DAT_184bf2296 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Material>__,
                        iVar1,pUVar5,0,unaff_RDI);
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Texture>__);
          il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
          DAT_184bf2296 = '\x01';
        }
        if (obj != (UnityEngine_Material_o *)0x0) {
          lVar3 = (obj->fields).super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (*(longlong *)
               (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Texture>__ + 0x38) == 0) {
            FUN_18044d6b0();
          }
          if (pUVar5 == (UnityEngine_Texture2D_o *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = (pUVar5->fields).super.super.m_CachedPtr;
          }
          if (_DAT_184bf2388 == (code *)0x0) {
            _DAT_184bf2388 = (code *)FUN_18044fe30(&UNK_183ac7840);
          }
                                                  (*_DAT_184bf2388)(lVar3,iVar1,iVar6);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x654b90


bool World_MapGeneration_Biomes_WeatherController__get_IsSnowstormActive
               (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_UpdateShadow;
}


// RVA 0x654cf0


void World_MapGeneration_Biomes_WeatherController__set_IsSnowstormActive
               (UnityEngine_U2D_SpriteShapeController_o *__this,bool forceUpdate,MethodInfo *method)

{
  this->m_UpdateShadow = forceUpdate;
  return;
}


// RVA 0x654b70


bool World_MapGeneration_Biomes_WeatherController__get_IsHeatwaveActive
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  return this->_IsHeatwaveActive_k__BackingField;
}


// RVA 0x654cd0


void World_MapGeneration_Biomes_WeatherController__set_IsHeatwaveActive
               (World_MapGeneration_Biomes_WeatherController_o *__this,bool value,MethodInfo *method
               )

{
  this->_IsHeatwaveActive_k__BackingField = value;
  return;
}


// RVA 0x654b80


bool World_MapGeneration_Biomes_WeatherController__get_IsRainActive
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  return this->_IsRainActive_k__BackingField;
}


// RVA 0x654ce0


void World_MapGeneration_Biomes_WeatherController__set_IsRainActive
               (World_MapGeneration_Biomes_WeatherController_o *__this,bool value,MethodInfo *method
               )

{
  this->_IsRainActive_k__BackingField = value;
  return;
}


// RVA 0x651210


bool World_MapGeneration_Biomes_WeatherController__IsDangerTile
               (World_MapGeneration_Biomes_WeatherController_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  char cVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  int32_t iVar4;
  World_MapGeneration_GridCellId_Fields WStackX_10;
  
  WStackX_10 = gridCellId.fields;
  World_MapGeneration_GridCellId__PackToULong
            ((World_MapGeneration_GridCellId_o)&WStackX_10);
  __this_00 = this->_mapGenerator;
  if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  iVar4 = World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                    (__this_00,(World_MapGeneration_GridCellId_o)WStackX_10);
  if (iVar4 == 4) {
    cVar1 = this->_IsSnowstormActive_k__BackingField;
  }
  else {
    if (iVar4 != 2) {
      return false;
    }
    cVar1 = this->_IsHeatwaveActive_k__BackingField;
  }
  if (cVar1 == '\0') {
    return false;
  }
  return true;
}


// RVA 0x64ff90


float World_MapGeneration_Biomes_WeatherController__CalculateSoakCooldownEffect
                (World_MapGeneration_Biomes_WeatherController_o *__this,float normalizedSoakAmount,
                float soakResistance,MethodInfo *method)

{
  World_Biomes_GrassBiomeEffectSettings_o *pWVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar2;
  float fVar3;
  
  pWVar1 = this->_grassBiomeEffectSettings;
  if ((pWVar1 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._soakAmountToCooldownMultiplier,
     __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar3 = UnityEngine_AnimationCurve__Evaluate(__this_00,normalizedSoakAmount);
    if (0.0 < soakResistance) {
      if (1.0 <= soakResistance) {
        soakResistance = 1.0;
      }
      fVar3 = fVar3 - (fVar3 - 1.0) * soakResistance;
    }
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x654be0


float World_MapGeneration_Biomes_WeatherController__get_SnowstormStrength
                (UnityEngine_Rendering_RenderersBatchersContext_o *__this,MethodInfo *method)

{
  return this->m_SmallMeshScreenPercentage;
}


// RVA 0x654e00


void World_MapGeneration_Biomes_WeatherController__set_SnowstormStrength
               (World_MapGeneration_Biomes_WeatherController_o *__this,float value,
               MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  World_Biomes_SnowBiomeEffectSettings_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  UnityEngine_Material_o *pUVar5;
  Helpers_Events_Event_bool__float__o *__this_00;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_01;
  float fVar8;
  float fVar9;
  
  fVar8 = this->__snowstormStrength;
  this->__snowstormStrength = value;
  if (0.0 < fVar8 != 0.0 < value) {
    if (0.0 < value) {
      __this_01 = this->_snowstormStartedEvent;
    }
    else {
      __this_01 = this->_snowstormEndedEvent;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_01 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_01,gameObject);
  }
  bVar7 = UnityEngine_Application__get_isPlaying();
  if (bVar7) {
    pSVar1 = this->_cellsWithSnowInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar8 = this->__snowstormStrength;
      pAVar2 = this->_snowstormStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsSnowstormActive_k__BackingField = 0.95 <= fVar8;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar8);
        pAVar2 = this->_snowstormIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->__snowstormIntensityVariation);
          pWVar3 = this->_snowstormBiomeEffectSettings;
          if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
             (pUVar4 = (pWVar3->fields)._backgroundSnowstormStrengthCurve,
             pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar8 = UnityEngine_AnimationCurve__Evaluate
                              (pUVar4,this->__snowstormStrength);
            pUVar5 = this->_instancedBiomeMaterial;
            if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
            }
            if (pUVar5 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__SetFloatImpl
                        (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields
                                ->SNOWSTORM_BACKGROUND_STRENGTH_HASH,fVar8);
              pWVar3 = this->_snowstormBiomeEffectSettings;
              if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                 (pUVar4 = (pWVar3->fields)._midgroundSnowstormStrengthCurve,
                 pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                fVar8 = UnityEngine_AnimationCurve__Evaluate
                                  (pUVar4,this->__snowstormStrength);
                pUVar5 = this->_instancedBiomeMaterial;
                if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__SetFloatImpl
                            (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                    static_fields->SNOWSTORM_MIDGROUND_STRENGTH_HASH,fVar8);
                  pWVar3 = this->_snowstormBiomeEffectSettings;
                  if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                     (pUVar4 = (pWVar3->fields)._foregroundSnowstormStrengthCurve,
                     pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                    fVar8 = UnityEngine_AnimationCurve__Evaluate
                                      (pUVar4,this->__snowstormStrength,(MethodInfo *)0x0
                                      );
                    pUVar5 = this->_instancedBiomeMaterial;
                    if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                      UnityEngine_Material__SetFloatImpl
                                (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                        static_fields->SNOWSTORM_FOREGROUND_STRENGTH_HASH,fVar8);
                      pWVar3 = this->_snowstormBiomeEffectSettings;
                      if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                         (pUVar4 = (pWVar3->fields)._intensityToSpeedMultiplier,
                         pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                        fVar8 = UnityEngine_AnimationCurve__Evaluate
                                          (pUVar4,this->__snowstormIntensityVariation);
                        pUVar5 = this->_instancedBiomeMaterial;
                        if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                          UnityEngine_Material__SetFloatImpl
                                    (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                            static_fields->SNOWSTORM_GLOBAL_SPEED_MULTIPLIER_HASH,
                                     fVar8);
                          pWVar3 = this->_snowstormBiomeEffectSettings;
                          if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                             (pUVar4 = (pWVar3->fields)._intensityToDensityMultiplier,
                             pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                            fVar8 = UnityEngine_AnimationCurve__Evaluate
                                              (pUVar4,this->__snowstormIntensityVariation
                                               );
                            pUVar5 = this->_instancedBiomeMaterial;
                            if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                              UnityEngine_Material__SetFloatImpl
                                        (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                ->static_fields->
                                                SNOWSTORM_GLOBAL_DENSITY_MULTIPLIER_HASH,fVar8);
                              if (this->_IsSnowstormLeftFacing_k__BackingField == false)
                              {
                                fVar8 = 1.0;
                              }
                              else {
                                fVar8 = -1.0;
                              }
                              pWVar3 = this->_snowstormBiomeEffectSettings;
                              if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                                 (pUVar4 = (pWVar3->fields)._intensityToBackgroundInclination,
                                 pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                fVar9 = UnityEngine_AnimationCurve__Evaluate
                                                  (pUVar4,this->
                                                          __snowstormIntensityVariation);
                                pUVar5 = this->_instancedBiomeMaterial;
                                if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo
                                             ->_2).field_0x1c == 0) {
                                  func_0x00018044fe60(
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  );
                                }
                                if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                                  UnityEngine_Material__SetFloatImpl
                                            (pUVar5,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_BACKGROUND_HASH,
                                             fVar9 * fVar8);
                                  pWVar3 = this->_snowstormBiomeEffectSettings;
                                  if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                                     (pUVar4 = (pWVar3->fields)._intensityToMidgroundInclination,
                                     pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                    fVar9 = UnityEngine_AnimationCurve__Evaluate
                                                      (pUVar4,this->
                                                              __snowstormIntensityVariation);
                                    pUVar5 = this->_instancedBiomeMaterial;
                                    if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                                      UnityEngine_Material__SetFloatImpl
                                                (pUVar5,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_MIDGROUND_HASH,
                                                 fVar9 * fVar8);
                                      pWVar3 = this->_snowstormBiomeEffectSettings;
                                      if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0)
                                         && (pUVar4 = (pWVar3->fields).
                                                      _intensityToForegroundInclination,
                                            pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                        fVar9 = UnityEngine_AnimationCurve__Evaluate
                                                          (pUVar4,this->
                                                                  __snowstormIntensityVariation);
                                        pUVar5 = this->_instancedBiomeMaterial;
                                        if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                                          UnityEngine_Material__SetFloatImpl
                                                    (pUVar5,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_FOREGROUND_HASH,
                                                  fVar9 * fVar8);
                                          __this_00 = this->OnSnowstormStrengthChanged;
                                          if (__this_00 ==
                                              (Helpers_Events_Event_bool__float__o *)0x0) {
                                            return;
                                          }
                                          Helpers_Events_Event<bool__float>__Invoke
                                                    (__this_00,
                                                     this->
                                                     _IsSnowstormLeftFacing_k__BackingField,
                                                     this->__snowstormStrength,
                                                                                                          
                                                  _Method_Helpers_Events_Event<bool__float>_Invoke__
                                                  );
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
  return;
}


// RVA 0x654bf0


bool World_MapGeneration_Biomes_WeatherController__get_WillKnockback
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_Biomes_SnowBiomeEffectSettings_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_snowstormBiomeEffectSettings;
  if (pWVar1 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) {
    return (pWVar1->fields)._strengthBeforeKnockbackOccurs <= this->__snowstormStrength;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x654bd0


float World_MapGeneration_Biomes_WeatherController__get_SnowstormIntensityVariation
                (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_ShadowOffset;
}


// RVA 0x654db0


void World_MapGeneration_Biomes_WeatherController__set_SnowstormIntensityVariation
               (World_MapGeneration_Biomes_WeatherController_o *__this,float value,
               MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  UnityEngine_Material_o *pUVar3;
  Helpers_Events_Event_bool__float__o *__this_00;
  World_Biomes_SnowBiomeEffectSettings_o *pWVar4;
  UnityEngine_AnimationCurve_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  
  pWVar4 = this->_snowstormBiomeEffectSettings;
  this->__snowstormIntensityVariation = value;
  if ((pWVar4 == (World_Biomes_SnowBiomeEffectSettings_o *)0x0) ||
     (pUVar5 = (pWVar4->fields)._intensityToKnockbackStrengthMultiplier,
     pUVar5 == (UnityEngine_AnimationCurve_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar5,value);
  this->_BlizzardKnockbackIntensityMultiplier_k__BackingField = fVar9;
  bVar7 = UnityEngine_Application__get_isPlaying();
  if (bVar7) {
    pSVar1 = this->_cellsWithSnowInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar9 = this->__snowstormStrength;
      pAVar2 = this->_snowstormStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsSnowstormActive_k__BackingField = 0.95 <= fVar9;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar9);
        pAVar2 = this->_snowstormIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->__snowstormIntensityVariation);
          pWVar4 = this->_snowstormBiomeEffectSettings;
          if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
             (pUVar5 = (pWVar4->fields)._backgroundSnowstormStrengthCurve,
             pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar9 = UnityEngine_AnimationCurve__Evaluate
                              (pUVar5,this->__snowstormStrength);
            pUVar3 = this->_instancedBiomeMaterial;
            if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
            }
            if (pUVar3 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__SetFloatImpl
                        (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields
                                ->SNOWSTORM_BACKGROUND_STRENGTH_HASH,fVar9);
              pWVar4 = this->_snowstormBiomeEffectSettings;
              if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                 (pUVar5 = (pWVar4->fields)._midgroundSnowstormStrengthCurve,
                 pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                fVar9 = UnityEngine_AnimationCurve__Evaluate
                                  (pUVar5,this->__snowstormStrength);
                pUVar3 = this->_instancedBiomeMaterial;
                if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__SetFloatImpl
                            (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                    static_fields->SNOWSTORM_MIDGROUND_STRENGTH_HASH,fVar9);
                  pWVar4 = this->_snowstormBiomeEffectSettings;
                  if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                     (pUVar5 = (pWVar4->fields)._foregroundSnowstormStrengthCurve,
                     pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                    fVar9 = UnityEngine_AnimationCurve__Evaluate
                                      (pUVar5,this->__snowstormStrength,(MethodInfo *)0x0
                                      );
                    pUVar3 = this->_instancedBiomeMaterial;
                    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                      UnityEngine_Material__SetFloatImpl
                                (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                        static_fields->SNOWSTORM_FOREGROUND_STRENGTH_HASH,fVar9);
                      pWVar4 = this->_snowstormBiomeEffectSettings;
                      if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                         (pUVar5 = (pWVar4->fields)._intensityToSpeedMultiplier,
                         pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                        fVar9 = UnityEngine_AnimationCurve__Evaluate
                                          (pUVar5,this->__snowstormIntensityVariation);
                        pUVar3 = this->_instancedBiomeMaterial;
                        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                          UnityEngine_Material__SetFloatImpl
                                    (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                            static_fields->SNOWSTORM_GLOBAL_SPEED_MULTIPLIER_HASH,
                                     fVar9);
                          pWVar4 = this->_snowstormBiomeEffectSettings;
                          if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                             (pUVar5 = (pWVar4->fields)._intensityToDensityMultiplier,
                             pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                            fVar9 = UnityEngine_AnimationCurve__Evaluate
                                              (pUVar5,this->__snowstormIntensityVariation
                                               );
                            pUVar3 = this->_instancedBiomeMaterial;
                            if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                              UnityEngine_Material__SetFloatImpl
                                        (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                ->static_fields->
                                                SNOWSTORM_GLOBAL_DENSITY_MULTIPLIER_HASH,fVar9);
                              if (this->_IsSnowstormLeftFacing_k__BackingField == false)
                              {
                                fVar9 = 1.0;
                              }
                              else {
                                fVar9 = -1.0;
                              }
                              pWVar4 = this->_snowstormBiomeEffectSettings;
                              if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                                 (pUVar5 = (pWVar4->fields)._intensityToBackgroundInclination,
                                 pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                fVar8 = UnityEngine_AnimationCurve__Evaluate
                                                  (pUVar5,this->
                                                          __snowstormIntensityVariation);
                                pUVar3 = this->_instancedBiomeMaterial;
                                if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo
                                             ->_2).field_0x1c == 0) {
                                  func_0x00018044fe60(
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  );
                                }
                                if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                                  UnityEngine_Material__SetFloatImpl
                                            (pUVar3,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_BACKGROUND_HASH,
                                             fVar8 * fVar9);
                                  pWVar4 = this->_snowstormBiomeEffectSettings;
                                  if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                                     (pUVar5 = (pWVar4->fields)._intensityToMidgroundInclination,
                                     pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                    fVar8 = UnityEngine_AnimationCurve__Evaluate
                                                      (pUVar5,this->
                                                              __snowstormIntensityVariation);
                                    pUVar3 = this->_instancedBiomeMaterial;
                                    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                                      UnityEngine_Material__SetFloatImpl
                                                (pUVar3,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_MIDGROUND_HASH,
                                                 fVar8 * fVar9);
                                      pWVar4 = this->_snowstormBiomeEffectSettings;
                                      if ((pWVar4 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0)
                                         && (pUVar5 = (pWVar4->fields).
                                                      _intensityToForegroundInclination,
                                            pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                        fVar8 = UnityEngine_AnimationCurve__Evaluate
                                                          (pUVar5,this->
                                                                  __snowstormIntensityVariation);
                                        pUVar3 = this->_instancedBiomeMaterial;
                                        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                                          UnityEngine_Material__SetFloatImpl
                                                    (pUVar3,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_FOREGROUND_HASH,
                                                  fVar8 * fVar9);
                                          __this_00 = this->OnSnowstormStrengthChanged;
                                          if (__this_00 ==
                                              (Helpers_Events_Event_bool__float__o *)0x0) {
                                            return;
                                          }
                                          Helpers_Events_Event<bool__float>__Invoke
                                                    (__this_00,
                                                     this->
                                                     _IsSnowstormLeftFacing_k__BackingField,
                                                     this->__snowstormStrength,
                                                                                                          
                                                  _Method_Helpers_Events_Event<bool__float>_Invoke__
                                                  );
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
  return;
}


// RVA 0x654ba0


bool World_MapGeneration_Biomes_WeatherController__get_IsSnowstormLeftFacing
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  return this->_IsSnowstormLeftFacing_k__BackingField;
}


// RVA 0x654d00


void World_MapGeneration_Biomes_WeatherController__set_IsSnowstormLeftFacing
               (World_MapGeneration_Biomes_WeatherController_o *__this,bool value,MethodInfo *method
               )

{
  this->_IsSnowstormLeftFacing_k__BackingField = value;
  return;
}


// RVA 0x654b10


float World_MapGeneration_Biomes_WeatherController__get_BlizzardKnockbackIntensityMultiplier
                (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  return this->_BlizzardKnockbackIntensityMultiplier_k__BackingField;
}


// RVA 0x654c20


void World_MapGeneration_Biomes_WeatherController__set_BlizzardKnockbackIntensityMultiplier
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,float value,
               MethodInfo *method)

{
  this->_verticalMovement = value;
  return;
}


// RVA 0x651b30


void World_MapGeneration_Biomes_WeatherController__RefreshSnowstormStrength
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  World_Biomes_SnowBiomeEffectSettings_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  UnityEngine_Material_o *pUVar5;
  Helpers_Events_Event_bool__float__o *__this_00;
  code *pcVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  
  bVar7 = UnityEngine_Application__get_isPlaying();
  if (bVar7) {
    pSVar1 = this->_cellsWithSnowInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar8 = this->__snowstormStrength;
      pAVar2 = this->_snowstormStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsSnowstormActive_k__BackingField = 0.95 <= fVar8;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar8);
        pAVar2 = this->_snowstormIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->__snowstormIntensityVariation);
          pWVar3 = this->_snowstormBiomeEffectSettings;
          if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
             (pUVar4 = (pWVar3->fields)._backgroundSnowstormStrengthCurve,
             pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar8 = UnityEngine_AnimationCurve__Evaluate
                              (pUVar4,this->__snowstormStrength);
            pUVar5 = this->_instancedBiomeMaterial;
            if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
            }
            if (pUVar5 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__SetFloatImpl
                        (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields
                                ->SNOWSTORM_BACKGROUND_STRENGTH_HASH,fVar8);
              pWVar3 = this->_snowstormBiomeEffectSettings;
              if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                 (pUVar4 = (pWVar3->fields)._midgroundSnowstormStrengthCurve,
                 pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                fVar8 = UnityEngine_AnimationCurve__Evaluate
                                  (pUVar4,this->__snowstormStrength);
                pUVar5 = this->_instancedBiomeMaterial;
                if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__SetFloatImpl
                            (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                    static_fields->SNOWSTORM_MIDGROUND_STRENGTH_HASH,fVar8);
                  pWVar3 = this->_snowstormBiomeEffectSettings;
                  if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                     (pUVar4 = (pWVar3->fields)._foregroundSnowstormStrengthCurve,
                     pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                    fVar8 = UnityEngine_AnimationCurve__Evaluate
                                      (pUVar4,this->__snowstormStrength,(MethodInfo *)0x0
                                      );
                    pUVar5 = this->_instancedBiomeMaterial;
                    if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                      UnityEngine_Material__SetFloatImpl
                                (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                        static_fields->SNOWSTORM_FOREGROUND_STRENGTH_HASH,fVar8);
                      pWVar3 = this->_snowstormBiomeEffectSettings;
                      if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                         (pUVar4 = (pWVar3->fields)._intensityToSpeedMultiplier,
                         pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                        fVar8 = UnityEngine_AnimationCurve__Evaluate
                                          (pUVar4,this->__snowstormIntensityVariation);
                        pUVar5 = this->_instancedBiomeMaterial;
                        if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                          UnityEngine_Material__SetFloatImpl
                                    (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                            static_fields->SNOWSTORM_GLOBAL_SPEED_MULTIPLIER_HASH,
                                     fVar8);
                          pWVar3 = this->_snowstormBiomeEffectSettings;
                          if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                             (pUVar4 = (pWVar3->fields)._intensityToDensityMultiplier,
                             pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                            fVar8 = UnityEngine_AnimationCurve__Evaluate
                                              (pUVar4,this->__snowstormIntensityVariation
                                               );
                            pUVar5 = this->_instancedBiomeMaterial;
                            if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                              UnityEngine_Material__SetFloatImpl
                                        (pUVar5,World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                ->static_fields->
                                                SNOWSTORM_GLOBAL_DENSITY_MULTIPLIER_HASH,fVar8);
                              if (this->_IsSnowstormLeftFacing_k__BackingField == false)
                              {
                                fVar8 = 1.0;
                              }
                              else {
                                fVar8 = -1.0;
                              }
                              pWVar3 = this->_snowstormBiomeEffectSettings;
                              if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                                 (pUVar4 = (pWVar3->fields)._intensityToBackgroundInclination,
                                 pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                fVar9 = UnityEngine_AnimationCurve__Evaluate
                                                  (pUVar4,this->
                                                          __snowstormIntensityVariation);
                                pUVar5 = this->_instancedBiomeMaterial;
                                if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo
                                             ->_2).field_0x1c == 0) {
                                  func_0x00018044fe60(
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  );
                                }
                                if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                                  UnityEngine_Material__SetFloatImpl
                                            (pUVar5,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_BACKGROUND_HASH,
                                             fVar9 * fVar8);
                                  pWVar3 = this->_snowstormBiomeEffectSettings;
                                  if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                                     (pUVar4 = (pWVar3->fields)._intensityToMidgroundInclination,
                                     pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                    fVar9 = UnityEngine_AnimationCurve__Evaluate
                                                      (pUVar4,this->
                                                              __snowstormIntensityVariation);
                                    pUVar5 = this->_instancedBiomeMaterial;
                                    if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                                      UnityEngine_Material__SetFloatImpl
                                                (pUVar5,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_MIDGROUND_HASH,
                                                 fVar9 * fVar8);
                                      pWVar3 = this->_snowstormBiomeEffectSettings;
                                      if ((pWVar3 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0)
                                         && (pUVar4 = (pWVar3->fields).
                                                      _intensityToForegroundInclination,
                                            pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                                        fVar9 = UnityEngine_AnimationCurve__Evaluate
                                                          (pUVar4,this->
                                                                  __snowstormIntensityVariation);
                                        pUVar5 = this->_instancedBiomeMaterial;
                                        if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                                          UnityEngine_Material__SetFloatImpl
                                                    (pUVar5,
                                                  World_MapGeneration_Biomes_WeatherController_TypeInfo
                                                  ->static_fields->
                                                  SNOWSTORM_WIND_X_DIRECTION_FOREGROUND_HASH,
                                                  fVar9 * fVar8);
                                          __this_00 = this->OnSnowstormStrengthChanged;
                                          if (__this_00 ==
                                              (Helpers_Events_Event_bool__float__o *)0x0) {
                                            return;
                                          }
                                          Helpers_Events_Event<bool__float>__Invoke
                                                    (__this_00,
                                                     this->
                                                     _IsSnowstormLeftFacing_k__BackingField,
                                                     this->__snowstormStrength,
                                                                                                          
                                                  _Method_Helpers_Events_Event<bool__float>_Invoke__
                                                  );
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
  return;
}


// RVA 0x653a10


void World_MapGeneration_Biomes_WeatherController__UpdateSnowstormState
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_Biomes_SnowBiomeEffectSettings_o *pWVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  code *pcVar3;
  char cVar4;
  int32_t iVar5;
  World_TimeManagement_TimeManager_o *__this_00;
  World_WorldStats_o *pWVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float value;
  
  fVar7 = UnityEngine_Time__get_time();
  if (this->_snowstormState == 1) {
    if (this->_snowstormEndTime <= fVar7) {
      value = 1.0;
      this->_snowstormState = 2;
    }
    else {
      pWVar1 = this->_snowstormBiomeEffectSettings;
      if (pWVar1 == (World_Biomes_SnowBiomeEffectSettings_o *)0x0) goto code_r0x000180653d0b;
      fVar8 = this->_snowstormStartTime + (pWVar1->fields).super._durationToIntensify;
      value = 1.0;
      if (fVar7 < fVar8) {
        value = 1.0 - (fVar8 - fVar7) / (pWVar1->fields).super._durationToIntensify;
      }
    }
  }
  else if (this->_snowstormState == 2) {
    pWVar1 = this->_snowstormBiomeEffectSettings;
    if (pWVar1 == (World_Biomes_SnowBiomeEffectSettings_o *)0x0) goto code_r0x000180653d0b;
    fVar8 = (pWVar1->fields).super._durationToCalmDown + this->_snowstormEndTime;
    if (fVar8 <= fVar7) {
      this->_snowstormState = 0;
      fVar7 = UnityRandomExtensions__GetRandomValueInRange
                        ((UnityEngine_Vector2_o)
                         (pWVar1->fields).super._cooldownBeforeReevaluationRange.fields);
      pWVar6 = World_WorldStats__get_Instance();
      if (pWVar6 == (World_WorldStats_o *)0x0) goto code_r0x000180653d0b;
      value = 0.0;
      this->_snowstormNextReevaluationTime =
           fVar7 * (pWVar6->fields)._TimeBetweenWeatherEventsMultiplier_k__BackingField + fVar8;
    }
    else {
      value = (fVar8 - fVar7) / (pWVar1->fields).super._durationToCalmDown;
    }
  }
  else {
    value = this->__snowstormStrength;
    if ((this->_snowstormState == 0) &&
       (this->_snowstormNextReevaluationTime <= fVar7)) {
      __this_00 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_00 != (World_TimeManagement_TimeManager_o *)0x0) {
        fVar8 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                          (__this_00);
        pWVar1 = this->_snowstormBiomeEffectSettings;
        if ((pWVar1 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
           (pUVar2 = (pWVar1->fields).super._appearChanceCurve,
           pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar8);
          fVar9 = UnityEngine_Random__Range(0.0,1.0);
          if (fVar9 < fVar8) {
            this->_snowstormState = 1;
            fVar7 = UnityEngine_Time__get_time();
            pWVar1 = this->_snowstormBiomeEffectSettings;
            this->_snowstormStartTime = fVar7;
            if (pWVar1 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) {
              fVar7 = UnityRandomExtensions__GetRandomValueInRange
                                ((UnityEngine_Vector2_o)(pWVar1->fields).super._durationRange.fields
                                 );
              pWVar1 = this->_snowstormBiomeEffectSettings;
              if (pWVar1 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) {
                this->_snowstormEndTime =
                     (pWVar1->fields).super._durationToIntensify +
                     this->_snowstormStartTime + fVar7;
                iVar5 = UnityEngine_Random__Range(0,2);
                this->_IsSnowstormLeftFacing_k__BackingField = iVar5 == 0;
                fVar7 = UnityEngine_Random__Range(0.0,1.0);
                pWVar1 = this->_snowstormBiomeEffectSettings;
                this->__snowstormIntensityVariation = fVar7;
                if ((pWVar1 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) &&
                   (pUVar2 = (pWVar1->fields)._intensityToKnockbackStrengthMultiplier,
                   pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
                  fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar7);
                  this->_BlizzardKnockbackIntensityMultiplier_k__BackingField = fVar7;
                  World_MapGeneration_Biomes_WeatherController__RefreshSnowstormStrength
                            (__this);
                  goto code_r0x000180653cd0;
                }
              }
            }
          }
          else {
            pWVar1 = this->_snowstormBiomeEffectSettings;
            if (pWVar1 != (World_Biomes_SnowBiomeEffectSettings_o *)0x0) {
              this->_snowstormNextReevaluationTime =
                   fVar7 + (pWVar1->fields).super._evaluationInterval;
              goto code_r0x000180653cd0;
            }
          }
        }
      }
code_r0x000180653d0b:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180653cd0:
  cVar4 = FUN_18058b250(value,this->__snowstormStrength);
  if (cVar4 == '\0') {
    World_MapGeneration_Biomes_WeatherController__set_SnowstormStrength
              (__this,value);
  }
  return;
}


// RVA 0x654c40


void World_MapGeneration_Biomes_WeatherController__set_HeatwaveStrength
               (World_MapGeneration_Biomes_WeatherController_o *__this,float value,
               MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  UnityEngine_Material_o *__this_00;
  World_Biomes_SandBiomeEffectSettings_o *pWVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  Helpers_Events_Event_float__o *__this_02;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_03;
  float fVar6;
  float fVar7;
  
  fVar7 = this->__heatwaveStrength;
  this->__heatwaveStrength = value;
  if (0.0 < fVar7 != 0.0 < value) {
    if (0.0 < value) {
      __this_03 = this->_heatwaveStartedEvent;
    }
    else {
      __this_03 = this->_heatwaveEndedEvent;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_03 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_03,gameObject);
  }
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (bVar5) {
    pSVar1 = this->_cellsWithSandInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar7 = this->__heatwaveStrength;
      pAVar2 = this->_heatwaveStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsHeatwaveActive_k__BackingField = 0.95 <= fVar7;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar7);
        pAVar2 = this->_heatwaveIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->_HeatwaveIntensityVariation_k__BackingField);
          __this_00 = this->_instancedBiomeMaterial;
          if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
          }
          if (__this_00 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloatImpl
                      (__this_00,
                       World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                       HEATWAVE_STRENGTH_HASH,this->__heatwaveStrength)
            ;
            pWVar3 = this->_heatwaveBiomeEffectSettings;
            if ((pWVar3 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
               (__this_01 = (pWVar3->fields)._intensityToMinTimeBetweenVfx,
               __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar6 = UnityEngine_AnimationCurve__Evaluate
                                (__this_01,
                                 this->_HeatwaveIntensityVariation_k__BackingField);
              __this_02 = this->OnHeatwaveStrengthChanged;
              fVar7 = 0.05;
              if (0.05 <= fVar6) {
                fVar7 = fVar6;
              }
              this->_minTimeBetweenSizzling = fVar7;
              if (__this_02 == (Helpers_Events_Event_float__o *)0x0) {
                return;
              }
              Helpers_Events_Event<float>__Invoke
                        (__this_02,this->__heatwaveStrength,
                         _Method_Helpers_Events_Event<float>_Invoke__);
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x654b30


float World_MapGeneration_Biomes_WeatherController__get_HeatwaveMirageFadeDuration
                (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_Biomes_SandBiomeEffectSettings_o *pWVar1;
  code *pcVar2;
  float fVar3;
  
  pWVar1 = this->_heatwaveBiomeEffectSettings;
  if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
    return (pWVar1->fields)._mirageFadeDuration;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x651740


void World_MapGeneration_Biomes_WeatherController__RefreshHeatwaveStrength
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  UnityEngine_Material_o *__this_00;
  World_Biomes_SandBiomeEffectSettings_o *pWVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  Helpers_Events_Event_float__o *__this_02;
  code *pcVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (bVar5) {
    pSVar1 = this->_cellsWithSandInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar7 = this->__heatwaveStrength;
      pAVar2 = this->_heatwaveStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsHeatwaveActive_k__BackingField = 0.95 <= fVar7;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar7);
        pAVar2 = this->_heatwaveIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->_HeatwaveIntensityVariation_k__BackingField);
          __this_00 = this->_instancedBiomeMaterial;
          if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
          }
          if (__this_00 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloatImpl
                      (__this_00,
                       World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                       HEATWAVE_STRENGTH_HASH,this->__heatwaveStrength)
            ;
            pWVar3 = this->_heatwaveBiomeEffectSettings;
            if ((pWVar3 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
               (__this_01 = (pWVar3->fields)._intensityToMinTimeBetweenVfx,
               __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar6 = UnityEngine_AnimationCurve__Evaluate
                                (__this_01,
                                 this->_HeatwaveIntensityVariation_k__BackingField);
              __this_02 = this->OnHeatwaveStrengthChanged;
              fVar7 = 0.05;
              if (0.05 <= fVar6) {
                fVar7 = fVar6;
              }
              this->_minTimeBetweenSizzling = fVar7;
              if (__this_02 == (Helpers_Events_Event_float__o *)0x0) {
                return;
              }
              Helpers_Events_Event<float>__Invoke
                        (__this_02,this->__heatwaveStrength,
                         _Method_Helpers_Events_Event<float>_Invoke__);
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x653330


void World_MapGeneration_Biomes_WeatherController__UpdateHeatwaveState
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_Biomes_SandBiomeEffectSettings_o *pWVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  World_TimeManagement_DayAndNightCycleManager_o *__this_01;
  World_TimeManagement_TimeManager_o *__this_02;
  World_WorldStats_o *pWVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float value;
  
  fVar7 = UnityEngine_Time__get_time();
  if (this->_heatwaveState == 1) {
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if ((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar6 + 0xb8) ==
        (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
code_r0x000180653652:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytimeAndNotStartingToFadeToNight
                      ((World_TimeManagement_DayAndNightCycleManager_o *)
                       **(undefined8 **)(lVar6 + 0xb8));
    if (bVar3) {
      if (fVar7 < this->_heatwaveEndTime) {
        pWVar1 = this->_heatwaveBiomeEffectSettings;
        if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
          fVar8 = this->_heatwaveStartTime + (pWVar1->fields).super._durationToIntensify;
          value = 1.0;
          if (fVar7 < fVar8) {
            value = 1.0 - (fVar8 - fVar7) / (pWVar1->fields).super._durationToIntensify;
          }
          goto code_r0x000180653617;
        }
        goto code_r0x000180653652;
      }
    }
    else {
      this->_heatwaveEndTime = fVar7;
    }
    value = 1.0;
    this->_heatwaveState = 2;
  }
  else if (this->_heatwaveState == 2) {
    pWVar1 = this->_heatwaveBiomeEffectSettings;
    if (pWVar1 == (World_Biomes_SandBiomeEffectSettings_o *)0x0) goto code_r0x000180653652;
    fVar8 = (pWVar1->fields).super._durationToCalmDown + this->_heatwaveEndTime;
    if (fVar8 <= fVar7) {
      this->_heatwaveState = 0;
      fVar7 = UnityRandomExtensions__GetRandomValueInRange
                        ((UnityEngine_Vector2_o)
                         (pWVar1->fields).super._cooldownBeforeReevaluationRange.fields);
      pWVar5 = World_WorldStats__get_Instance();
      if (pWVar5 == (World_WorldStats_o *)0x0) goto code_r0x000180653652;
      value = 0.0;
      this->_heatwaveNextReevaluationTime =
           fVar7 * (pWVar5->fields)._TimeBetweenWeatherEventsMultiplier_k__BackingField + fVar8;
    }
    else {
      value = (fVar8 - fVar7) / (pWVar1->fields).super._durationToCalmDown;
    }
  }
  else {
    value = this->__heatwaveStrength;
    if ((this->_heatwaveState == 0) &&
       (this->_heatwaveNextReevaluationTime <= fVar7)) {
      __this_01 = (World_TimeManagement_DayAndNightCycleManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__
                               );
      if (__this_01 != (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
        bVar3 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytimeAndNotStartingToFadeToNight
                          (__this_01);
        if (!bVar3) goto code_r0x000180653617;
        __this_02 = (World_TimeManagement_TimeManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
        if (__this_02 != (World_TimeManagement_TimeManager_o *)0x0) {
          fVar8 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                            (__this_02);
          pWVar1 = this->_heatwaveBiomeEffectSettings;
          if ((pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
             (__this_00 = (pWVar1->fields).super._appearChanceCurve,
             __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar8);
            fVar9 = UnityEngine_Random__Range(0.0,1.0);
            if (fVar9 < fVar8) {
              this->_heatwaveState = 1;
              fVar7 = UnityEngine_Time__get_time();
              pWVar1 = this->_heatwaveBiomeEffectSettings;
              this->_heatwaveStartTime = fVar7;
              if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
                fVar7 = UnityRandomExtensions__GetRandomValueInRange
                                  ((UnityEngine_Vector2_o)
                                   (pWVar1->fields).super._durationRange.fields);
                pWVar1 = this->_heatwaveBiomeEffectSettings;
                if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
                  this->_heatwaveEndTime =
                       (pWVar1->fields).super._durationToIntensify +
                       this->_heatwaveStartTime + fVar7;
                  goto code_r0x000180653617;
                }
              }
            }
            else {
              pWVar1 = this->_heatwaveBiomeEffectSettings;
              if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
                this->_heatwaveNextReevaluationTime =
                     fVar7 + (pWVar1->fields).super._evaluationInterval;
                goto code_r0x000180653617;
              }
            }
          }
        }
      }
      goto code_r0x000180653652;
    }
  }
code_r0x000180653617:
  cVar4 = FUN_18058b250(value,this->__heatwaveStrength);
  if (cVar4 == '\0') {
    World_MapGeneration_Biomes_WeatherController__set_HeatwaveStrength
              (__this,value);
  }
  return;
}


// RVA 0x652fa0


void World_MapGeneration_Biomes_WeatherController__UpdateHeatwaveSizzlingVfx
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  World_Biomes_SandBiomeEffectSettings_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  System_Collections_Generic_HashSet_ulong__o *pSVar5;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  code *pcVar6;
  UnityEngine_Vector2_o range;
  bool bVar7;
  int32_t iVar8;
  int32_t index;
  uint64_t item;
  World_MapGeneration_MapGenerator_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  SpawningPoolManager_o *__this_01;
  UnityEngine_Transform_o *newParentTransform;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o UStack_88;
  System_Nullable_Vector3__Fields SStack_78;
  System_Nullable_Vector3__Fields aSStack_68 [4];
  
  iVar10 = 0;
  WStackX_8.X = 0;
  WStackX_8.Y = 0;
  if (0.0 < this->__heatwaveStrength) {
    pSVar2 = this->_cellsWithSandInLastCheck;
    if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) {
DAT_18065331c:
      /*NullRef*/ THROW();
      return;
    }
    if (9 < (pSVar2->fields)._size) {
      fVar11 = UnityEngine_Time__get_deltaTime();
      fVar11 = fVar11 + this->_timePassedSinceLastSizzling;
      fVar13 = this->_minTimeBetweenSizzling;
      this->_timePassedSinceLastSizzling = fVar11;
      if (fVar13 <= fVar11) {
        pWVar3 = this->_heatwaveBiomeEffectSettings;
        this->_timePassedSinceLastSizzling = fVar11 - fVar13;
        if ((pWVar3 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
           (pUVar4 = (pWVar3->fields)._intensityToMinNumSizzlings,
           pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar13 = this->_HeatwaveIntensityVariation_k__BackingField;
          fVar11 = this->__heatwaveStrength;
          fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar13);
          pUVar4 = (pWVar3->fields)._intensityToMaxNumSizzlings;
          if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar13);
            pUVar4 = (pWVar3->fields)._strengthToSizzlingMultiplier;
            if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
              fVar11 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar11);
              range.fields.y = fVar11 * fVar13;
              range.fields.x = fVar12 * fVar11;
              fVar13 = UnityRandomExtensions__GetRandomValueInRange(range);
              iVar8 = RoundingHelpers__RoundWithChanceToInt(fVar13);
              if (iVar8 < 1) {
                return;
              }
              pSVar5 = this->_cellsSizzlingThisFrame;
              if (pSVar5 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
                System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                          ((System_Collections_Generic_HashSet_T__o *)pSVar5,
                           _Method_System_Collections_Generic_HashSet<ulong>_Clear__);
                while (pSVar2 = this->_cellsWithSandInLastCheck,
                      pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                  index = UnityEngine_Random__Range(0,(pSVar2->fields)._size);
                  pSVar2 = this->_cellsWithSandInLastCheck;
                  if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                  WStackX_8 = (World_MapGeneration_GridCellId_Fields)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                         _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                        );
                  item = World_MapGeneration_GridCellId__PackToULong
                                   ((World_MapGeneration_GridCellId_o)&WStackX_8);
                  pSVar5 = this->_cellsSizzlingThisFrame;
                  if (pSVar5 == (System_Collections_Generic_HashSet_ulong__o *)0x0) break;
                  bVar7 = System_Collections_Generic_HashSet<ulong>__System_Collections_Generic_ICollection<T>_Add
                                    (pSVar5,item,
                                     _Method_System_Collections_Generic_HashSet<ulong>_Add__);
                  if (bVar7) {
                    __this_00 = (World_MapGeneration_MapGenerator_o *)
                                Singleton_get_Instance(
                                             _Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__
                                             );
                    if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) {
code_r0x000180653322:
                      /*NullRef*/ THROW();
                      return;
                    }
                    pUVar9 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                       (&UStack_88,__this_00,
                                        (World_MapGeneration_GridCellId_o)WStackX_8,true);
                    uVar1._0_4_ = (pUVar9->fields).x;
                    uVar1._4_4_ = (pUVar9->fields).y;
                    fVar13 = (pUVar9->fields).z;
                    __this_01 = (SpawningPoolManager_o *)
                                Singleton_get_Instance(
                                             _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                             );
                    prefab = this->_sizzlingVfxPrefab;
                    newParentTransform =
                         UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                    SStack_78.hasValue = false;
                    SStack_78._1_3_ = 0;
                    SStack_78.value.fields.x = 0.0;
                    SStack_78.value.fields.y = 0.0;
                    SStack_78.value.fields.z = 0.0;
                    UStack_98._0_8_ = uVar1;
                    UStack_98.z = fVar13;
                    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                              ((System_Nullable_Vector3__o *)&SStack_78,
                               (UnityEngine_Vector3_o *)&UStack_98,
                               _Method_System_Nullable<Vector3>__ctor__);
                    if (__this_01 == (SpawningPoolManager_o *)0x0) goto code_r0x000180653322;
                    aSStack_68[0].hasValue = SStack_78.hasValue;
                    aSStack_68[0]._1_3_ = SStack_78._1_3_;
                    aSStack_68[0].value.fields.x = SStack_78.value.fields.x;
                    aSStack_68[0].value.fields.y = SStack_78.value.fields.y;
                    aSStack_68[0].value.fields.z = SStack_78.value.fields.z;
                    SpawningPoolManager__GetInstance<object>
                              (__this_01,(Il2CppObject *)prefab,newParentTransform,
                               (System_Nullable_Vector3__o *)aSStack_68,
                               _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                              );
                  }
                  iVar10 = iVar10 + 1;
                  if (iVar8 <= iVar10) {
                    return;
                  }
                }
              }
            }
          }
        }
        goto DAT_18065331c;
      }
    }
  }
  return;
}


// RVA 0x653660


void World_MapGeneration_Biomes_WeatherController__UpdateMirageSpawnTimer
               (World_MapGeneration_Biomes_WeatherController_o *__this,float normalizedHeatBuildup,
               MethodInfo *method)

{
  World_Biomes_SandBiomeEffectSettings_o *pWVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pWVar1 = this->_heatwaveBiomeEffectSettings;
  if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
    if (((pWVar1->fields)._canSpawnMirage == false) ||
       (fVar4 = UnityEngine_Time__get_time(),
       fVar4 < this->_timeToNextTryToSpawnMirage)) {
      return;
    }
    pWVar1 = this->_heatwaveBiomeEffectSettings;
    if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
      this->_timeToNextTryToSpawnMirage =
           fVar4 + (pWVar1->fields)._mirageReevaluationInterval;
      __this_00 = (pWVar1->fields)._chanceToSpawnMirage;
      if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar5 = UnityEngine_AnimationCurve__Evaluate
                          (__this_00,normalizedHeatBuildup);
        fVar6 = UnityEngine_Random__Range(0.0,1.0);
        if (fVar5 <= fVar6) {
          return;
        }
        bVar3 = World_MapGeneration_Biomes_WeatherController__TrySpawnMirage
                          (__this);
        if (!bVar3) {
          return;
        }
        pWVar1 = this->_heatwaveBiomeEffectSettings;
        if (pWVar1 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
          fVar5 = UnityRandomExtensions__GetRandomValueInRange
                            ((UnityEngine_Vector2_o)
                             (pWVar1->fields)._mirageSpawnCooldownDuration.fields)
          ;
          this->_timeToNextTryToSpawnMirage = fVar5 + fVar4;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x652340


bool World_MapGeneration_Biomes_WeatherController__TrySpawnMirage
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_Generic_List_Mirage__o *pSVar3;
  World_Biomes_SandBiomeEffectSettings_o *pWVar4;
  System_Collections_Generic_List_GridCellId__o *__this_00;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  Il2CppObject *pIVar8;
  World_MapGeneration_GridCellId_o gridCellId;
  World_MapGeneration_MapGenerator_o *pWVar9;
  UnityEngine_Vector3_o *pUVar10;
  SpawningPoolManager_o *__this_01;
  World_Biomes_Mirage_o *pWVar11;
  World_MapGeneration_Regions_Region_o *__this_02;
  System_Type_o *arg0;
  System_String_o *message;
  System_Nullable_Vector3__Fields SStack_38;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  if (cRam0000000184bde0b1 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<SandBiomeEffectSettings_MirageMapping>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Mirage>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<Mirage>__);
    il2cpp_init_metadata(&Str___0___Unable_to_spawn_Mirage_due_to_missing_Mirage_Prefab);
    cRam0000000184bde0b1 = '\x01';
  }
  pSVar3 = this->_activeMirages;
  if ((pSVar3 != (System_Collections_Generic_List_Mirage__o *)0x0) &&
     (pWVar4 = this->_heatwaveBiomeEffectSettings,
     pWVar4 != (World_Biomes_SandBiomeEffectSettings_o *)0x0)) {
    if ((pWVar4->fields)._maxActiveMirages <= (pSVar3->fields)._size) {
      return false;
    }
    if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
    }
    pWVar4 = this->_heatwaveBiomeEffectSettings;
    if ((pWVar4 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
       (pIVar8 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<object>
                           ((System_Collections_Generic_IReadOnlyList_TWeightedChance__o *)
                            (pWVar4->fields)._availableMirages,
                            (SeededRandom_IRandomFloatProvider_o *)
                            Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom,
                            _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<SandBiomeEffectSettings_MirageMapping>__
                           ), pIVar8 != (Il2CppObject *)0x0)) {
      pWVar11 = (World_Biomes_Mirage_o *)pIVar8[1].monitor;
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar11,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        message = System_String__Format
                            (_Str___0___Unable_to_spawn_Mirage_due_to_missing_Mirage_Prefab,
                             (Il2CppObject *)arg0);
        UnityEngine_Debug__LogError((Il2CppObject *)message);
      }
      else {
        World_MapGeneration_Biomes_WeatherController__FindPotentialSpawningPointsForMirage
                  (__this,pWVar11);
        __this_00 = this->_reusableSpawningPointsForMirage;
        if (__this_00 == (System_Collections_Generic_List_GridCellId__o *)0x0)
        goto code_r0x000180652644;
        if ((__this_00->fields)._size != 0) {
          gridCellId.fields =
               (World_MapGeneration_GridCellId_Fields)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,0,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          pWVar9 = (World_MapGeneration_MapGenerator_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
          if (pWVar9 != (World_MapGeneration_MapGenerator_o *)0x0) {
            pUVar10 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                ((UnityEngine_Vector3_o *)&SStack_38,pWVar9,gridCellId,false);
            uVar1 = *(undefined8 *)&pUVar10->fields;
            fVar2 = (pUVar10->fields).z;
            __this_01 = (SpawningPoolManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                     );
            SStack_38.value.fields.y = fVar2;
            aSStack_28[0].hasValue = false;
            aSStack_28[0]._1_3_ = 0;
            aSStack_28[0].value.fields.x = 0.0;
            aSStack_28[0].value.fields.y = 0.0;
            aSStack_28[0].value.fields.z = 0.0;
            SStack_38._0_8_ = uVar1;
            System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                      ((System_Nullable_Vector3__o *)aSStack_28,(UnityEngine_Vector3_o *)&SStack_38,
                       _Method_System_Nullable<Vector3>__ctor__);
            if (__this_01 != (SpawningPoolManager_o *)0x0) {
              SStack_38.hasValue = aSStack_28[0].hasValue;
              SStack_38._1_3_ = aSStack_28[0]._1_3_;
              SStack_38.value.fields.x = aSStack_28[0].value.fields.x;
              SStack_38.value.fields.y = aSStack_28[0].value.fields.y;
              SStack_38.value.fields.z = aSStack_28[0].value.fields.z;
              pWVar11 = (World_Biomes_Mirage_o *)
                        SpawningPoolManager__GetInstance<object>
                                  (__this_01,(Il2CppObject *)pWVar11,(UnityEngine_Transform_o *)0x0,
                                   (System_Nullable_Vector3__o *)&SStack_38,
                                   _Method_SpawningPoolManager_GetInstance<Mirage>__);
              pWVar9 = (World_MapGeneration_MapGenerator_o *)
                       Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
              if (((pWVar9 != (World_MapGeneration_MapGenerator_o *)0x0) &&
                  (__this_02 = World_MapGeneration_MapGenerator__GetRegionFromGridCellId
                                         (pWVar9,gridCellId,false),
                  __this_02 != (World_MapGeneration_Regions_Region_o *)0x0)) &&
                 (World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                            (__this_02,(World_MapGeneration_IMapElement_o *)pWVar11), pWVar11 != (World_Biomes_Mirage_o *)0x0)) {
                World_Biomes_Mirage__StartMirage(pWVar11);
                return true;
              }
            }
          }
          /*NullRef*/ THROW();
          return (bool)uVar7;
        }
      }
      return false;
    }
  }
code_r0x000180652644:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x650ad0


void World_MapGeneration_Biomes_WeatherController__FindPotentialSpawningPointsForMirage
               (World_MapGeneration_Biomes_WeatherController_o *__this,
               World_Biomes_Mirage_o *miragePrefab,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar4;
  World_MapGeneration_Regions_RegionId_Fields WVar5;
  code *pcVar6;
  World_MapGeneration_Regions_RegionId_o regionId;
  World_MapGeneration_Regions_RegionId_o regionId_00;
  World_MapGeneration_Regions_RegionId_o regionId_01;
  World_MapGeneration_Regions_RegionId_o regionId_02;
  undefined8 uVar7;
  undefined8 uVar8;
  int32_t iVar9;
  longlong lVar10;
  int iVar11;
  float spawningRadius;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  System_Collections_Generic_List_T__o *pSStackX_20;
  System_Collections_Generic_List_GridCellId__o *apSStack_c8 [2];
  UnityEngine_Bounds_o UStack_b8;
  undefined8 uStack_98;
  System_Collections_Generic_List_T__o **ppSStack_90;
  System_Collections_Generic_List_GridCellId__o **ppSStack_88;
  World_MapGeneration_Regions_RegionId_Fields WStack_78;
  
  pSStackX_20 = (System_Collections_Generic_List_T__o *)0x0;
  apSStack_c8[0] = (System_Collections_Generic_List_GridCellId__o *)0x0;
  pSVar2 = this->_reusableSpawningPointsForMirage;
  if (pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    if ((*(byte *)(*(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10) + 0x135) & 1) == 0) {
      FUN_18044d630();
    }
    pSStackX_20 = HashSetBasedSpawningPool__Get<GridCellId>
                            (_Method_ListBasedSpawningPool_Get<ISpawningClearRadius>__);
    apSStack_c8[0] =
         (System_Collections_Generic_List_GridCellId__o *)
         HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<GridCellId>__);
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pWVar4 = (pWVar3->fields).super._gridCellTrackable,
       pWVar4 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
      WVar5 = (pWVar4->fields)._currentRegionId.fields;
      WStack_78 = WVar5;
      if (miragePrefab != (World_Biomes_Mirage_o *)0x0) {
        spawningRadius =
             (float)(*(miragePrefab->klass->vtable)._17_get_RadiusOfSpaceToNextObjectNeeded.
                      methodPtr)(miragePrefab,
                                 (miragePrefab->klass->vtable).
                                 _17_get_RadiusOfSpaceToNextObjectNeeded.method);
        lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        lVar10 = **(longlong **)(lVar10 + 0xb8);
        if (lVar10 != 0) {
          fVar15 = (float)*(undefined8 *)(lVar10 + 0x48);
          UStack_b8.fields.m_Extents.fields.z =
               (float)((ulonglong)*(undefined8 *)(lVar10 + 0x48) >> 0x20);
          fVar12 = *(float *)(lVar10 + 0x40) - UStack_b8.fields.m_Extents.fields.z;
          fVar14 = (*(float *)(lVar10 + 0x38) - *(float *)(lVar10 + 0x44)) - spawningRadius;
          fVar13 = (*(float *)(lVar10 + 0x3c) - fVar15) - spawningRadius;
          fVar16 = ((UStack_b8.fields.m_Extents.fields.z + *(float *)(lVar10 + 0x40)) - fVar12) *
                   0.5;
          fVar15 = ((fVar15 + *(float *)(lVar10 + 0x3c) + spawningRadius) - fVar13) * 0.5;
          UStack_b8.fields.m_Extents.fields.x =
               ((*(float *)(lVar10 + 0x44) + *(float *)(lVar10 + 0x38) + spawningRadius) - fVar14) *
               0.5;
          UStack_b8.fields.m_Center.fields.y = fVar15 + fVar13;
          UStack_b8.fields.m_Center.fields.x = UStack_b8.fields.m_Extents.fields.x + fVar14;
          uVar7 = UStack_b8.fields.m_Center.fields._0_8_;
          UStack_b8.fields.m_Center.fields.z = fVar16 + fVar12;
          uVar8 = UStack_b8.fields._8_8_;
          uStack_98 = 0;
          ppSStack_90 = &pSStackX_20;
          ppSStack_88 = apSStack_c8;
          iVar11 = WVar5.X;
          iVar9 = WStack_78.Y;
          UStack_b8.fields.m_Extents.fields.z = fVar16;
          UStack_b8.fields.m_Extents.fields.y = fVar15;
          regionId.fields.Y = WStack_78.Y + -1;
          regionId.fields.X = iVar11;
          World_MapGeneration_Biomes_WeatherController__FindPotentialSpawningPointsForMirageInRegion
                    (__this,regionId,&UStack_b8,apSStack_c8[0],
                     (System_Collections_Generic_List_ISpawningClearRadius__o *)pSStackX_20,
                     spawningRadius);
          regionId_00.fields.Y = iVar9 + 1;
          regionId_00.fields.X = iVar11;
          UStack_b8.fields.m_Center.fields._0_8_ = uVar7;
          UStack_b8.fields._8_8_ = uVar8;
          World_MapGeneration_Biomes_WeatherController__FindPotentialSpawningPointsForMirageInRegion
                    (__this,regionId_00,&UStack_b8,apSStack_c8[0],
                     (System_Collections_Generic_List_ISpawningClearRadius__o *)pSStackX_20,
                     spawningRadius);
          regionId_01.fields.Y = iVar9;
          regionId_01.fields.X = iVar11 + -1;
          UStack_b8.fields.m_Center.fields._0_8_ = uVar7;
          UStack_b8.fields._8_8_ = uVar8;
          World_MapGeneration_Biomes_WeatherController__FindPotentialSpawningPointsForMirageInRegion
                    (__this,regionId_01,&UStack_b8,apSStack_c8[0],
                     (System_Collections_Generic_List_ISpawningClearRadius__o *)pSStackX_20,
                     spawningRadius);
          regionId_02.fields.Y = iVar9;
          regionId_02.fields.X = iVar11 + 1;
          UStack_b8.fields.m_Center.fields._0_8_ = uVar7;
          UStack_b8.fields._8_8_ = uVar8;
          World_MapGeneration_Biomes_WeatherController__FindPotentialSpawningPointsForMirageInRegion
                    (__this,regionId_02,&UStack_b8,apSStack_c8[0],
                     (System_Collections_Generic_List_ISpawningClearRadius__o *)pSStackX_20,
                     spawningRadius);
          ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                    (pSStackX_20,_Method_ListBasedSpawningPool_Return<ISpawningClearRadius>__);
          ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                    ((System_Collections_Generic_List_T__o *)apSStack_c8[0],
                     _Method_ListBasedSpawningPool_Return<GridCellId>__);
          if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
          }
          SeededRandom_ShuffleHelper__ShuffleDeterministic<KeyValuePair<Int32Enum__int>>
                    ((System_Collections_Generic_List_T__o *)
                     this->_reusableSpawningPointsForMirage,
                     (SeededRandom_IRandomIntProvider_o *)
                     Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom,
                     _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<GridCellId>__);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x650860


void World_MapGeneration_Biomes_WeatherController__FindPotentialSpawningPointsForMirageInRegion
               (World_MapGeneration_Biomes_WeatherController_o *__this,
               World_MapGeneration_Regions_RegionId_o regionId,UnityEngine_Bounds_o *cameraBounds,
               System_Collections_Generic_List_GridCellId__o *emptyGridCellsInNeighbouringRegions,
               System_Collections_Generic_List_ISpawningClearRadius__o
               *spawningRadiusElementsToAvoid,float spawningRadius,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_Biomes_SandBiomeEffectSettings_o *pWVar3;
  System_Collections_Generic_List_GridCellId__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  longlong lVar8;
  World_MapGeneration_GridCellId_o gridCellId;
  UnityEngine_Vector3_o *pUVar9;
  int32_t index;
  System_Nullable_ETerrainType__Fields SStackX_20;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (emptyGridCellsInNeighbouringRegions != (System_Collections_Generic_List_GridCellId__o *)0x0) {
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8);
    piVar1 = &(emptyGridCellsInNeighbouringRegions->fields)._version;
    *piVar1 = *piVar1 + 1;
    index = 0;
    (emptyGridCellsInNeighbouringRegions->fields)._size = 0;
    SStackX_20.hasValue = false;
    SStackX_20._1_3_ = 0;
    SStackX_20.value = 0;
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)&SStackX_20,2,
               _Method_System_Nullable<ETerrainType>__ctor__);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      World_MapGeneration_MapGenerator__PopulateSurroundingAreasAndNearbyEmptyGridCells
                (__this_00,regionId,emptyGridCellsInNeighbouringRegions,
                 spawningRadiusElementsToAvoid,(System_Nullable_ETerrainType__o)SStackX_20);
      iVar2 = (emptyGridCellsInNeighbouringRegions->fields)._size;
      if (0 < iVar2) {
        do {
          gridCellId.fields =
               (World_MapGeneration_GridCellId_Fields)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)
                          emptyGridCellsInNeighbouringRegions,index,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          iVar7 = World_MapGeneration_MapGenerator__GetTerrainBiomeDepth
                            (__this_00,gridCellId);
          pWVar3 = this->_heatwaveBiomeEffectSettings;
          if (pWVar3 == (World_Biomes_SandBiomeEffectSettings_o *)0x0) {
DAT_180650ac7:
            /*NullRef*/ THROW();
            return;
          }
          if ((pWVar3->fields)._minDepthToSpawnMirage <= iVar7) {
            pUVar9 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                               (aUStack_48,__this_00,gridCellId,false);
            UStack_58.x = (pUVar9->fields).x;
            UStack_58.y = (pUVar9->fields).y;
            UStack_58.z = (pUVar9->fields).z;
            bVar6 = UnityEngine_Bounds__Contains
                              (cameraBounds,(UnityEngine_Vector3_o *)&UStack_58);
            if (!bVar6) {
              bVar6 = World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
                                (gridCellId,spawningRadiusElementsToAvoid,spawningRadius,false);
              if (bVar6) {
                pSVar4 = this->_reusableSpawningPointsForMirage;
                if (pSVar4 == (System_Collections_Generic_List_GridCellId__o *)0x0)
                goto DAT_180650ac7;
                FUN_180004de0(pSVar4,gridCellId.fields,
                              _Method_System_Collections_Generic_List<GridCellId>_Add__);
              }
            }
          }
          index = index + 1;
        } while (index < iVar2);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x651f90


void World_MapGeneration_Biomes_WeatherController__RegisterMirage
               (World_MapGeneration_Biomes_WeatherController_o *__this,World_Biomes_Mirage_o *mirage
               ,MethodInfo *method)

{
  System_Collections_Generic_List_Mirage__o *pSVar1;
  System_Collections_Generic_List_Mirage__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  longlong lVar5;
  ushort uVar12;
  ushort uVar13;
  char cVar6;
  int iVar7;
  longlong lVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  longlong *plVar11;
  uint uVar14;
  ulonglong uVar15;
  
  pSVar1 = this->_activeMirages;
  lVar5 = _Method_ListExtensions_AddIfNotExists<Mirage>__;
  if (*(longlong *)(_Method_ListExtensions_AddIfNotExists<Mirage>__ + 0x38) == 0) {
    FUN_18044d6b0();
  }
  if (pSVar1 == (System_Collections_Generic_List_Mirage__o *)0x0) {
LAB_180b3f51c:
    /*NullRef*/ THROW();
    return;
  }
  uVar15 = 0;
  lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630();
  }
  iVar7 = FUN_180003600(0,lVar8,pSVar1);
  if (0 < iVar7) {
    do {
      pIVar9 = (Il2CppClass *)**(longlong **)(lVar5 + 0x38);
      if (((pIVar9->_2).field_0x6d & 1) == 0) {
        pIVar9 = (Il2CppClass *)FUN_18044d630();
      }
      pSVar2 = pSVar1->klass;
      uVar12 = 0;
      uVar13._0_1_ = (pSVar2->_2).rank;
      uVar13._1_1_ = (pSVar2->_2).minimumAlignment;
      if (uVar13 != 0) {
        pIVar3 = (pSVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar12].interfaceType == pIVar9) {
            pVVar10 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar12].offset;
            goto LAB_180b3f414;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
      }
      pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pSVar1,pIVar9,0);
LAB_180b3f414:
      plVar11 = (longlong *)(*pVVar10->methodPtr)(pSVar1,uVar15,pVVar10->method);
      if (plVar11 == (longlong *)0x0) goto LAB_180b3f51c;
      cVar6 = (**(code **)(*plVar11 + 0x138))(plVar11,mirage,*(undefined8 *)(*plVar11 + 0x140));
      if (cVar6 != '\0') {
        return;
      }
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while ((int)uVar14 < iVar7);
  }
  pIVar9 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 8);
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    pIVar9 = (Il2CppClass *)FUN_18044d630();
  }
  pSVar2 = pSVar1->klass;
  uVar13 = 0;
  uVar12._0_1_ = (pSVar2->_2).rank;
  uVar12._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar12 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar13].interfaceType == pIVar9) {
        pVVar10 = &(pSVar2->vtable)._0_Equals + (pIVar3[uVar13].offset + 2);
        goto LAB_180b3f4b3;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar12);
  }
  pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pSVar1,pIVar9,2);
LAB_180b3f4b3:
  (*pVVar10->methodPtr)(pSVar1,mirage,pVVar10->method);
  return;
}


// RVA 0x652680


void World_MapGeneration_Biomes_WeatherController__UnregisterMirage
               (World_MapGeneration_Biomes_WeatherController_o *__this,World_Biomes_Mirage_o *mirage
               ,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Mirage__o *pSVar2;
  World_Biomes_Mirage_array *pWVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  pSVar2 = this->_activeMirages;
  if (pSVar2 == (System_Collections_Generic_List_Mirage__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar2->fields)._items,(Il2CppObject *)mirage,0,
                     (pSVar2->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (_Method_System_Collections_Generic_List<Mirage>_Remove__ + 0x20) +
                              0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar2->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar2->fields)._size + -1;
  (pSVar2->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pWVar3 = (pSVar2->fields)._items;
    System_Array__Copy((System_Array_o *)pWVar3,uVar5 + 1,(System_Array_o *)pWVar3,uVar5,
                       iVar6 - uVar5);
  }
  pWVar3 = (pSVar2->fields)._items;
  if (pWVar3 != (World_Biomes_Mirage_array *)0x0) {
    uVar5 = (pSVar2->fields)._size;
    if (uVar5 < (uint)pWVar3->max_length) {
      pWVar3->m_Items[(int)uVar5] = (World_Biomes_Mirage_o *)0x0;
      func_0x00018044ee10(pWVar3->m_Items + (int)uVar5,0);
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6505d0


World_Biomes_Mirage_o *
World_MapGeneration_Biomes_WeatherController__FetchMirageUnderlyingPrefab
          (World_MapGeneration_Biomes_WeatherController_o *__this,System_Type_o *realMapElementType,
          MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  World_Biomes_SandBiomeEffectSettings_o *pWVar3;
  System_Collections_Generic_List_SandBiomeEffectSettings_MirageMapping__o *pSVar4;
  System_Collections_Generic_List_SandBiomeEffectSettings_MirageMapping__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  UnityEngine_Object_o *x;
  Il2CppObject *__this_00;
  code *pcVar7;
  bool bVar8;
  ushort uVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  longlong lVar12;
  System_Type_o *pSVar13;
  System_String_o *message;
  World_Biomes_Mirage_o *pWVar14;
  int iVar15;
  World_Biomes_Mirage_o *pWStackX_8;
  
  if (cRam0000000184bde0b6 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Mirage>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Mirage>_set_Item__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_a_Mirage_component_in_one_of_the_data_f);
    cRam0000000184bde0b6 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_cachedMirageMappings;
  pWStackX_8 = (World_Biomes_Mirage_o *)0x0;
  if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar2,(Il2CppObject *)realMapElementType,(Il2CppObject **)&pWStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Type__Mirage>_TryGetValue__);
    if (bVar8) {
      return pWStackX_8;
    }
    pWVar3 = this->_heatwaveBiomeEffectSettings;
    if ((pWVar3 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
       (pSVar4 = (pWVar3->fields)._availableMirages,
       pSVar4 != (System_Collections_Generic_List_SandBiomeEffectSettings_MirageMapping__o *)0x0)) {
      pWVar14 = (World_Biomes_Mirage_o *)0x0;
      for (iVar15 = 0;
          iVar10 = FUN_180003600(0,
                                 System_Collections_Generic_IReadOnlyCollection<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                                 ,pSVar4), iVar15 < iVar10; iVar15 = iVar15 + 1) {
        pSVar5 = pSVar4->klass;
        uVar9 = 0;
        uVar1._0_1_ = (pSVar5->_2).rank;
        uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar6 = (pSVar5->_1).interfaceOffsets;
          do {
            if (pIVar6[uVar9].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyList<SandBiomeEffectSettings_MirageMapping>_TypeInfo
               ) {
              pVVar11 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar9].offset;
              goto code_r0x000180650716;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar1);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar4,
                                System_Collections_Generic_IReadOnlyList<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                                ,0);
code_r0x000180650716:
        lVar12 = (*pVVar11->methodPtr)(pSVar4);
        if (lVar12 == 0) goto code_r0x000180650853;
        x = *(UnityEngine_Object_o **)(lVar12 + 0x18);
        bVar8 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          pSVar13 = System_Object__GetType((Il2CppObject *)__this);
          message = System_String__Format
                              (_Str___0___Unable_to_find_a_Mirage_component_in_one_of_the_data_f,
                               (Il2CppObject *)pSVar13);
          UnityEngine_Debug__LogError((Il2CppObject *)message);
        }
        if ((*(longlong *)(lVar12 + 0x18) == 0) ||
           (__this_00 = *(Il2CppObject **)(*(longlong *)(lVar12 + 0x18) + 0x38),
           __this_00 == (Il2CppObject *)0x0)) goto code_r0x000180650853;
        pSVar13 = System_Object__GetType(__this_00);
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        bVar8 = System_TimeSpan__op_Equality
                          ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar13,
                           (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                           realMapElementType,(MethodInfo_8E1420 *)0x0);
        if (bVar8) {
          pWVar14 = *(World_Biomes_Mirage_o **)(lVar12 + 0x18);
          break;
        }
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->_cachedMirageMappings;
      if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__set_Item
                  (pSVar2,(Il2CppObject *)realMapElementType,(Il2CppObject *)pWVar14,
                   _Method_System_Collections_Generic_Dictionary<Type__Mirage>_set_Item__);
        return pWVar14;
      }
    }
  }
code_r0x000180650853:
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pWVar14 = (World_Biomes_Mirage_o *)(*pcVar7)();
  return pWVar14;
}


// RVA 0x64fdf0


float World_MapGeneration_Biomes_WeatherController__CalculateMirageDisappearDistance
                (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Biomes_SandBiomeEffectSettings_o *pWVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  float time;
  float fVar7;
  float time_00;
  float fVar8;
  float fVar9;
  
  bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar5) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
      lVar6 = (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                        (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method);
      pWVar2 = this->_heatwaveBiomeEffectSettings;
      if (((pWVar2 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) && (lVar6 != 0)) &&
         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x180) !=
          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        fVar9 = (pWVar2->fields)._mirageRevealBaseDistance;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x180),
                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        pWVar2 = this->_heatwaveBiomeEffectSettings;
        if ((pWVar2 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
           (pUVar3 = (pWVar2->fields)._sensesRevealDistanceMultiplier,
           pUVar3 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time);
          if (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0xa0) !=
              (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0xa0),
                       _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            pWVar2 = this->_heatwaveBiomeEffectSettings;
            if ((pWVar2 != (World_Biomes_SandBiomeEffectSettings_o *)0x0) &&
               (pUVar3 = (pWVar2->fields)._heatResistanceRevealDistanceMultiplier,
               pUVar3 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time_00);
              return fVar8 * fVar7 * fVar9;
            }
          }
        }
      }
    }
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    fVar9 = (float)(*pcVar4)();
    return fVar9;
  }
  return 0.0;
}


// RVA 0x654bc0


float World_MapGeneration_Biomes_WeatherController__get_RainStrength
                (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  return this->__rainStrength;
}


// RVA 0x654d20


void World_MapGeneration_Biomes_WeatherController__set_RainStrength
               (World_MapGeneration_Biomes_WeatherController_o *__this,float value,
               MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  UnityEngine_Material_o *pUVar3;
  World_Biomes_GrassBiomeEffectSettings_o *pWVar4;
  UnityEngine_AnimationCurve_o *pUVar5;
  Helpers_Events_Event_float__o *__this_00;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_01;
  float fVar8;
  float fVar9;
  
  fVar8 = this->__rainStrength;
  this->__rainStrength = value;
  if (0.0 < fVar8 != 0.0 < value) {
    if (0.0 < value) {
      __this_01 = this->_rainStartedEvent;
    }
    else {
      __this_01 = this->_rainEndedEvent;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_01 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_01,gameObject);
  }
  bVar7 = UnityEngine_Application__get_isPlaying();
  if (bVar7) {
    pSVar1 = this->_cellsWithGrassInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar8 = this->__rainStrength;
      pAVar2 = this->_rainStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsRainActive_k__BackingField = 0.95 <= fVar8;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar8);
        pAVar2 = this->_rainIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->__rainIntensityVariation);
          pUVar3 = this->_instancedBiomeMaterial;
          if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
          }
          if (pUVar3 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloatImpl
                      (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                              RAIN_STRENGTH_HASH,this->__rainStrength);
            pWVar4 = this->_grassBiomeEffectSettings;
            if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
               (pUVar5 = (pWVar4->fields)._intensityToDensityMultiplier,
               pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar8 = UnityEngine_AnimationCurve__Evaluate
                                (pUVar5,this->__rainIntensityVariation)
              ;
              pUVar3 = this->_instancedBiomeMaterial;
              if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__SetFloatImpl
                          (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                  static_fields->RAIN_DENSITY_MULTIPLIER_HASH,fVar8);
                pWVar4 = this->_grassBiomeEffectSettings;
                if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
                   (pUVar5 = (pWVar4->fields)._intensityToSpeedMultiplier,
                   pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                  fVar8 = UnityEngine_AnimationCurve__Evaluate
                                    (pUVar5,this->__rainIntensityVariation);
                  pUVar3 = this->_instancedBiomeMaterial;
                  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                    UnityEngine_Material__SetFloatImpl
                              (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                      static_fields->RAIN_SPEED_MULTIPLIER_HASH,fVar8);
                    pWVar4 = this->_grassBiomeEffectSettings;
                    if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
                       (pUVar5 = (pWVar4->fields)._intensityToMinTimeBetweenSplishSplash,
                       pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                      fVar9 = UnityEngine_AnimationCurve__Evaluate
                                        (pUVar5,this->__rainIntensityVariation);
                      __this_00 = this->OnRainStrengthChanged;
                      fVar8 = 0.05;
                      if (0.05 <= fVar9) {
                        fVar8 = fVar9;
                      }
                      this->_minTimeBetweenSplishSplashes = fVar8;
                      if (__this_00 == (Helpers_Events_Event_float__o *)0x0) {
                        return;
                      }
                      Helpers_Events_Event<float>__Invoke
                                (__this_00,this->__rainStrength,
                                 _Method_Helpers_Events_Event<float>_Invoke__);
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
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x654bb0


float World_MapGeneration_Biomes_WeatherController__get_RainIntensityVariation
                (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  return this->__rainIntensityVariation;
}


// RVA 0x654d10


void World_MapGeneration_Biomes_WeatherController__set_RainIntensityVariation
               (World_MapGeneration_Biomes_WeatherController_o *__this,float value,
               MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  UnityEngine_Material_o *pUVar3;
  World_Biomes_GrassBiomeEffectSettings_o *pWVar4;
  UnityEngine_AnimationCurve_o *pUVar5;
  Helpers_Events_Event_float__o *__this_00;
  code *pcVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  
  this->__rainIntensityVariation = value;
  bVar7 = UnityEngine_Application__get_isPlaying();
  if (bVar7) {
    pSVar1 = this->_cellsWithGrassInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar8 = this->__rainStrength;
      pAVar2 = this->_rainStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsRainActive_k__BackingField = 0.95 <= fVar8;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar8);
        pAVar2 = this->_rainIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->__rainIntensityVariation);
          pUVar3 = this->_instancedBiomeMaterial;
          if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
          }
          if (pUVar3 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloatImpl
                      (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                              RAIN_STRENGTH_HASH,this->__rainStrength);
            pWVar4 = this->_grassBiomeEffectSettings;
            if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
               (pUVar5 = (pWVar4->fields)._intensityToDensityMultiplier,
               pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar8 = UnityEngine_AnimationCurve__Evaluate
                                (pUVar5,this->__rainIntensityVariation)
              ;
              pUVar3 = this->_instancedBiomeMaterial;
              if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__SetFloatImpl
                          (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                  static_fields->RAIN_DENSITY_MULTIPLIER_HASH,fVar8);
                pWVar4 = this->_grassBiomeEffectSettings;
                if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
                   (pUVar5 = (pWVar4->fields)._intensityToSpeedMultiplier,
                   pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                  fVar8 = UnityEngine_AnimationCurve__Evaluate
                                    (pUVar5,this->__rainIntensityVariation);
                  pUVar3 = this->_instancedBiomeMaterial;
                  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                    UnityEngine_Material__SetFloatImpl
                              (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                      static_fields->RAIN_SPEED_MULTIPLIER_HASH,fVar8);
                    pWVar4 = this->_grassBiomeEffectSettings;
                    if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
                       (pUVar5 = (pWVar4->fields)._intensityToMinTimeBetweenSplishSplash,
                       pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                      fVar9 = UnityEngine_AnimationCurve__Evaluate
                                        (pUVar5,this->__rainIntensityVariation);
                      __this_00 = this->OnRainStrengthChanged;
                      fVar8 = 0.05;
                      if (0.05 <= fVar9) {
                        fVar8 = fVar9;
                      }
                      this->_minTimeBetweenSplishSplashes = fVar8;
                      if (__this_00 == (Helpers_Events_Event_float__o *)0x0) {
                        return;
                      }
                      Helpers_Events_Event<float>__Invoke
                                (__this_00,this->__rainStrength,
                                 _Method_Helpers_Events_Event<float>_Invoke__);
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
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6518e0


void World_MapGeneration_Biomes_WeatherController__RefreshRainStrength
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  AK_Wwise_RTPC_o *pAVar2;
  UnityEngine_Material_o *pUVar3;
  World_Biomes_GrassBiomeEffectSettings_o *pWVar4;
  UnityEngine_AnimationCurve_o *pUVar5;
  Helpers_Events_Event_float__o *__this_00;
  code *pcVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  
  bVar7 = UnityEngine_Application__get_isPlaying();
  if (bVar7) {
    pSVar1 = this->_cellsWithGrassInLastCheck;
    if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      fVar8 = this->__rainStrength;
      pAVar2 = this->_rainStrengthRtpc;
      this->_isVisualDataDirty = 0 < (pSVar1->fields)._size;
      this->_IsRainActive_k__BackingField = 0.95 <= fVar8;
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar8);
        pAVar2 = this->_rainIntensityRtpc;
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue
                    (pAVar2,this->__rainIntensityVariation);
          pUVar3 = this->_instancedBiomeMaterial;
          if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
          }
          if (pUVar3 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloatImpl
                      (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                              RAIN_STRENGTH_HASH,this->__rainStrength);
            pWVar4 = this->_grassBiomeEffectSettings;
            if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
               (pUVar5 = (pWVar4->fields)._intensityToDensityMultiplier,
               pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar8 = UnityEngine_AnimationCurve__Evaluate
                                (pUVar5,this->__rainIntensityVariation)
              ;
              pUVar3 = this->_instancedBiomeMaterial;
              if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__SetFloatImpl
                          (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                  static_fields->RAIN_DENSITY_MULTIPLIER_HASH,fVar8);
                pWVar4 = this->_grassBiomeEffectSettings;
                if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
                   (pUVar5 = (pWVar4->fields)._intensityToSpeedMultiplier,
                   pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                  fVar8 = UnityEngine_AnimationCurve__Evaluate
                                    (pUVar5,this->__rainIntensityVariation);
                  pUVar3 = this->_instancedBiomeMaterial;
                  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                    UnityEngine_Material__SetFloatImpl
                              (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->
                                      static_fields->RAIN_SPEED_MULTIPLIER_HASH,fVar8);
                    pWVar4 = this->_grassBiomeEffectSettings;
                    if ((pWVar4 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
                       (pUVar5 = (pWVar4->fields)._intensityToMinTimeBetweenSplishSplash,
                       pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
                      fVar9 = UnityEngine_AnimationCurve__Evaluate
                                        (pUVar5,this->__rainIntensityVariation);
                      __this_00 = this->OnRainStrengthChanged;
                      fVar8 = 0.05;
                      if (0.05 <= fVar9) {
                        fVar8 = fVar9;
                      }
                      this->_minTimeBetweenSplishSplashes = fVar8;
                      if (__this_00 == (Helpers_Events_Event_float__o *)0x0) {
                        return;
                      }
                      Helpers_Events_Event<float>__Invoke
                                (__this_00,this->__rainStrength,
                                 _Method_Helpers_Events_Event<float>_Invoke__);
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
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x653750


void World_MapGeneration_Biomes_WeatherController__UpdateRainState
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  World_Biomes_GrassBiomeEffectSettings_o *pWVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_TimeManagement_TimeManager_o *__this_01;
  World_WorldStats_o *pWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float value;
  
  fVar5 = UnityEngine_Time__get_time();
  if (this->_grassState == 1) {
    if (this->_rainEndTime <= fVar5) {
      value = 1.0;
      this->_grassState = 2;
    }
    else {
      pWVar1 = this->_grassBiomeEffectSettings;
      if (pWVar1 == (World_Biomes_GrassBiomeEffectSettings_o *)0x0) goto code_r0x0001806539fe;
      fVar6 = this->_rainStartTime + (pWVar1->fields).super._durationToIntensify;
      value = 1.0;
      if (fVar5 < fVar6) {
        value = 1.0 - (fVar6 - fVar5) / (pWVar1->fields).super._durationToIntensify;
      }
    }
  }
  else if (this->_grassState == 2) {
    pWVar1 = this->_grassBiomeEffectSettings;
    if (pWVar1 == (World_Biomes_GrassBiomeEffectSettings_o *)0x0) goto code_r0x0001806539fe;
    fVar6 = this->_rainEndTime + (pWVar1->fields).super._durationToCalmDown;
    if (fVar6 <= fVar5) {
      this->_grassState = 0;
      fVar5 = UnityRandomExtensions__GetRandomValueInRange
                        ((UnityEngine_Vector2_o)
                         (pWVar1->fields).super._cooldownBeforeReevaluationRange.fields);
      pWVar4 = World_WorldStats__get_Instance();
      if (pWVar4 == (World_WorldStats_o *)0x0) goto code_r0x0001806539fe;
      value = 0.0;
      this->_rainNextReevaluationTime =
           fVar5 * (pWVar4->fields)._TimeBetweenWeatherEventsMultiplier_k__BackingField + fVar6;
    }
    else {
      value = (fVar6 - fVar5) / (pWVar1->fields).super._durationToCalmDown;
    }
  }
  else {
    value = this->__rainStrength;
    if ((this->_grassState == 0) && (this->_rainNextReevaluationTime <= fVar5)
       ) {
      __this_01 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_01 != (World_TimeManagement_TimeManager_o *)0x0) {
        fVar6 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                          (__this_01);
        pWVar1 = this->_grassBiomeEffectSettings;
        if ((pWVar1 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
           (__this_00 = (pWVar1->fields).super._appearChanceCurve,
           __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar6);
          fVar7 = UnityEngine_Random__Range(0.0,1.0);
          if (fVar7 < fVar6) {
            this->_grassState = 1;
            fVar5 = UnityEngine_Time__get_time();
            pWVar1 = this->_grassBiomeEffectSettings;
            this->_rainStartTime = fVar5;
            if (pWVar1 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) {
              fVar5 = UnityRandomExtensions__GetRandomValueInRange
                                ((UnityEngine_Vector2_o)(pWVar1->fields).super._durationRange.fields
                                 );
              pWVar1 = this->_grassBiomeEffectSettings;
              if (pWVar1 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) {
                this->_rainEndTime =
                     (pWVar1->fields).super._durationToIntensify + this->_rainStartTime +
                     fVar5;
                fVar5 = UnityEngine_Random__Range(0.0,1.0);
                this->__rainIntensityVariation = fVar5;
                World_MapGeneration_Biomes_WeatherController__RefreshRainStrength
                          (__this);
                goto code_r0x0001806539c3;
              }
            }
          }
          else {
            pWVar1 = this->_grassBiomeEffectSettings;
            if (pWVar1 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) {
              this->_rainNextReevaluationTime =
                   fVar5 + (pWVar1->fields).super._evaluationInterval;
              goto code_r0x0001806539c3;
            }
          }
        }
      }
code_r0x0001806539fe:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001806539c3:
  cVar3 = FUN_18058b250(value,this->__rainStrength);
  if (cVar3 == '\0') {
    World_MapGeneration_Biomes_WeatherController__set_RainStrength(__this,value);
  }
  return;
}


// RVA 0x653d20


void World_MapGeneration_Biomes_WeatherController__UpdateSplishSplashVfx
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  World_Biomes_GrassBiomeEffectSettings_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  System_Collections_Generic_HashSet_ulong__o *pSVar5;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  code *pcVar6;
  UnityEngine_Vector2_o range;
  bool bVar7;
  int32_t iVar8;
  int32_t index;
  uint64_t item;
  World_MapGeneration_MapGenerator_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  SpawningPoolManager_o *__this_01;
  UnityEngine_Transform_o *newParentTransform;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o UStack_88;
  System_Nullable_Vector3__Fields SStack_78;
  System_Nullable_Vector3__Fields aSStack_68 [4];
  
  iVar10 = 0;
  WStackX_8.X = 0;
  WStackX_8.Y = 0;
  if (0.0 < this->__rainStrength) {
    pSVar2 = this->_cellsWithGrassInLastCheck;
    if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) {
DAT_18065409f:
      /*NullRef*/ THROW();
      return;
    }
    if (9 < (pSVar2->fields)._size) {
      fVar11 = UnityEngine_Time__get_deltaTime();
      fVar11 = fVar11 + this->_timePassedSinceLastSplishSplash;
      fVar13 = this->_minTimeBetweenSplishSplashes;
      this->_timePassedSinceLastSplishSplash = fVar11;
      if (fVar13 <= fVar11) {
        pWVar3 = this->_grassBiomeEffectSettings;
        this->_timePassedSinceLastSplishSplash = fVar11 - fVar13;
        if ((pWVar3 != (World_Biomes_GrassBiomeEffectSettings_o *)0x0) &&
           (pUVar4 = (pWVar3->fields)._intensityToMinNumSplishSplashes,
           pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar13 = this->__rainIntensityVariation;
          fVar11 = this->__rainStrength;
          fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar13);
          pUVar4 = (pWVar3->fields)._intensityToMaxNumSplishSplashes;
          if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar13);
            pUVar4 = (pWVar3->fields)._strengthToSplishSplashMultiplier;
            if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
              fVar11 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar11);
              range.fields.y = fVar11 * fVar13;
              range.fields.x = fVar12 * fVar11;
              fVar13 = UnityRandomExtensions__GetRandomValueInRange(range);
              iVar8 = RoundingHelpers__RoundWithChanceToInt(fVar13);
              if (iVar8 < 1) {
                return;
              }
              pSVar5 = this->_cellsSplishSplashedThisFrame;
              if (pSVar5 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
                System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                          ((System_Collections_Generic_HashSet_T__o *)pSVar5,
                           _Method_System_Collections_Generic_HashSet<ulong>_Clear__);
                while (pSVar2 = this->_cellsWithGrassInLastCheck,
                      pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                  index = UnityEngine_Random__Range(0,(pSVar2->fields)._size);
                  pSVar2 = this->_cellsWithGrassInLastCheck;
                  if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                  WStackX_8 = (World_MapGeneration_GridCellId_Fields)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                         _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                        );
                  pSVar5 = this->_cellsSplishSplashedThisFrame;
                  item = World_MapGeneration_GridCellId__PackToULong
                                   ((World_MapGeneration_GridCellId_o)&WStackX_8);
                  if (pSVar5 == (System_Collections_Generic_HashSet_ulong__o *)0x0) break;
                  bVar7 = System_Collections_Generic_HashSet<ulong>__System_Collections_Generic_ICollection<T>_Add
                                    (pSVar5,item,
                                     _Method_System_Collections_Generic_HashSet<ulong>_Add__);
                  if (bVar7) {
                    __this_00 = (World_MapGeneration_MapGenerator_o *)
                                Singleton_get_Instance(
                                             _Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__
                                             );
                    if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) {
code_r0x0001806540a5:
                      /*NullRef*/ THROW();
                      return;
                    }
                    pUVar9 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                       (&UStack_88,__this_00,
                                        (World_MapGeneration_GridCellId_o)WStackX_8,true);
                    uVar1._0_4_ = (pUVar9->fields).x;
                    uVar1._4_4_ = (pUVar9->fields).y;
                    fVar13 = (pUVar9->fields).z;
                    __this_01 = (SpawningPoolManager_o *)
                                Singleton_get_Instance(
                                             _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                             );
                    prefab = this->_raindropVfxPrefab;
                    newParentTransform =
                         UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                    SStack_78.hasValue = false;
                    SStack_78._1_3_ = 0;
                    SStack_78.value.fields.x = 0.0;
                    SStack_78.value.fields.y = 0.0;
                    SStack_78.value.fields.z = 0.0;
                    UStack_98._0_8_ = uVar1;
                    UStack_98.z = fVar13;
                    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                              ((System_Nullable_Vector3__o *)&SStack_78,
                               (UnityEngine_Vector3_o *)&UStack_98,
                               _Method_System_Nullable<Vector3>__ctor__);
                    if (__this_01 == (SpawningPoolManager_o *)0x0) goto code_r0x0001806540a5;
                    aSStack_68[0].hasValue = SStack_78.hasValue;
                    aSStack_68[0]._1_3_ = SStack_78._1_3_;
                    aSStack_68[0].value.fields.x = SStack_78.value.fields.x;
                    aSStack_68[0].value.fields.y = SStack_78.value.fields.y;
                    aSStack_68[0].value.fields.z = SStack_78.value.fields.z;
                    SpawningPoolManager__GetInstance<object>
                              (__this_01,(Il2CppObject *)prefab,newParentTransform,
                               (System_Nullable_Vector3__o *)aSStack_68,
                               _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                              );
                  }
                  iVar10 = iVar10 + 1;
                  if (iVar8 <= iVar10) {
                    return;
                  }
                }
              }
            }
          }
        }
        goto DAT_18065409f;
      }
    }
  }
  return;
}


// RVA 0x651f70


void World_MapGeneration_Biomes_WeatherController__RegisterHallucinogen
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  char cVar5;
  uint32_t in_stateGroup;
  longlong lVar6;
  System_String_o *pSVar7;
  AK_Wwise_State_o *__this_00;
  uint32_t in_state;
  float value;
  float value_00;
  
  iVar2 = this->_numHallucinogenInPlace;
  this->_numHallucinogenInPlace = iVar2 + 1;
  if (iVar2 != 0) {
    return;
  }
  value = 0.0;
  iVar2 = this->_numHallucinogenInPlace;
  value_00 = 1.0;
  iVar1 = GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
  if (iVar1 == 0) {
    value_00 = 0.0;
  }
  else if (iVar1 == 1) {
    value = this->_hallucinogenLowIntensity;
    value_00 = this->_shimmerLowIntensityMultiplier;
  }
  else if (iVar1 == 2) {
    value = this->_hallucinogenDefaultIntensity;
    value_00 = this->_shimmerDefaultIntensityMultiplier;
  }
  else if (iVar1 == 3) {
    value = this->_hallucinogenStrongIntensity;
    value_00 = this->_shimmerStrongIntensityMultiplier;
  }
  if (iVar2 < 1) {
    value = 0.0;
  }
  pUVar3 = this->_instancedBiomeMaterial;
  if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
  }
  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
    UnityEngine_Material__SetFloatImpl
              (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                      GLOBAL_HALLUCINOGENIC_SHADER_HASH,value);
    pUVar3 = this->_instancedBiomeMaterial;
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloatImpl
                (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                        GLOBAL_HEATWAVE_SHIMMER_STRENGTH_MULTIPLIER_SHADER_HASH,value_00);
      this->_isVisualDataDirty = true;
      if (iVar2 < 1) {
        __this_00 = this->_noHallucinogenAffectedState;
      }
      else {
        __this_00 = this->_hallucinogenAffectedState;
      }
      if (__this_00 != (AK_Wwise_State_o *)0x0) {
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
        if (cVar5 == '\0') {
          return;
        }
        if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
          pSVar7 = (System_String_o *)
                   (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
          pSVar7 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar7);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
        }
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
        if (cVar5 != '\0') {
          in_stateGroup =
               AK_Wwise_BaseGroupType__get_GroupId
                         ((AK_Wwise_BaseGroupType_o *)__this_00);
          cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
          if (cVar5 == '\0') {
            in_state = 0;
          }
          else {
            lVar6 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
            if (lVar6 == 0) {
              /*NullRef*/ THROW();
              return;
            }
            in_state = *(uint32_t *)(lVar6 + 0x20);
          }
          AkSoundEngine__SetState(in_stateGroup,in_state);
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x652650


void World_MapGeneration_Biomes_WeatherController__UnregisterHallucinogen
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  char cVar5;
  uint32_t in_stateGroup;
  longlong lVar6;
  System_String_o *pSVar7;
  AK_Wwise_State_o *__this_00;
  uint32_t in_state;
  float value;
  float value_00;
  
  if (this->_numHallucinogenInPlace < 1) {
    this->_numHallucinogenInPlace = 0;
  }
  else {
    iVar2 = this->_numHallucinogenInPlace;
    this->_numHallucinogenInPlace = iVar2 + -1;
    if (iVar2 == 1) {
      value = 0.0;
      iVar2 = this->_numHallucinogenInPlace;
      value_00 = 1.0;
      iVar1 = GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
      if (iVar1 == 0) {
        value_00 = 0.0;
      }
      else if (iVar1 == 1) {
        value = this->_hallucinogenLowIntensity;
        value_00 = this->_shimmerLowIntensityMultiplier;
      }
      else if (iVar1 == 2) {
        value = this->_hallucinogenDefaultIntensity;
        value_00 = this->_shimmerDefaultIntensityMultiplier;
      }
      else if (iVar1 == 3) {
        value = this->_hallucinogenStrongIntensity;
        value_00 = this->_shimmerStrongIntensityMultiplier;
      }
      if (iVar2 < 1) {
        value = 0.0;
      }
      pUVar3 = this->_instancedBiomeMaterial;
      if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
      }
      if (pUVar3 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloatImpl
                  (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                          GLOBAL_HALLUCINOGENIC_SHADER_HASH,value);
        pUVar3 = this->_instancedBiomeMaterial;
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloatImpl
                    (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                            GLOBAL_HEATWAVE_SHIMMER_STRENGTH_MULTIPLIER_SHADER_HASH,value_00);
          this->_isVisualDataDirty = true;
          if (iVar2 < 1) {
            __this_00 = this->_noHallucinogenAffectedState;
          }
          else {
            __this_00 = this->_hallucinogenAffectedState;
          }
          if (__this_00 != (AK_Wwise_State_o *)0x0) {
            cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
            if (cVar5 == '\0') {
              return;
            }
            if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false
               ) {
              pSVar7 = (System_String_o *)
                       (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                                 (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
              pSVar7 = System_String__Concat
                                 (_Str__Audio__Setting_State_to__,pSVar7);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            }
            cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
            if (cVar5 != '\0') {
              in_stateGroup =
                   AK_Wwise_BaseGroupType__get_GroupId
                             ((AK_Wwise_BaseGroupType_o *)__this_00);
              cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                                (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
              if (cVar5 == '\0') {
                in_state = 0;
              }
              else {
                lVar6 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                                  (__this_00,
                                   (__this_00->klass->vtable)._4_get_ObjectReference.method);
                if (lVar6 == 0) {
                  /*NullRef*/ THROW();
                  return;
                }
                in_state = *(uint32_t *)(lVar6 + 0x20);
              }
              AkSoundEngine__SetState(in_stateGroup,in_state);
            }
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x64fff0


void World_MapGeneration_Biomes_WeatherController__ClearHallucinogen
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  char cVar5;
  uint32_t in_stateGroup;
  longlong lVar6;
  System_String_o *pSVar7;
  AK_Wwise_State_o *__this_00;
  uint32_t in_state;
  float value;
  float value_00;
  
  this->_numHallucinogenInPlace = 0;
  value = 0.0;
  iVar1 = this->_numHallucinogenInPlace;
  value_00 = 1.0;
  iVar2 = GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
  if (iVar2 == 0) {
    value_00 = 0.0;
  }
  else if (iVar2 == 1) {
    value = this->_hallucinogenLowIntensity;
    value_00 = this->_shimmerLowIntensityMultiplier;
  }
  else if (iVar2 == 2) {
    value = this->_hallucinogenDefaultIntensity;
    value_00 = this->_shimmerDefaultIntensityMultiplier;
  }
  else if (iVar2 == 3) {
    value = this->_hallucinogenStrongIntensity;
    value_00 = this->_shimmerStrongIntensityMultiplier;
  }
  if (iVar1 < 1) {
    value = 0.0;
  }
  pUVar3 = this->_instancedBiomeMaterial;
  if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
  }
  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
    UnityEngine_Material__SetFloatImpl
              (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                      GLOBAL_HALLUCINOGENIC_SHADER_HASH,value);
    pUVar3 = this->_instancedBiomeMaterial;
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloatImpl
                (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                        GLOBAL_HEATWAVE_SHIMMER_STRENGTH_MULTIPLIER_SHADER_HASH,value_00);
      this->_isVisualDataDirty = true;
      if (iVar1 < 1) {
        __this_00 = this->_noHallucinogenAffectedState;
      }
      else {
        __this_00 = this->_hallucinogenAffectedState;
      }
      if (__this_00 != (AK_Wwise_State_o *)0x0) {
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
        if (cVar5 == '\0') {
          return;
        }
        if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
          pSVar7 = (System_String_o *)
                   (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
          pSVar7 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar7);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
        }
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
        if (cVar5 != '\0') {
          in_stateGroup =
               AK_Wwise_BaseGroupType__get_GroupId
                         ((AK_Wwise_BaseGroupType_o *)__this_00);
          cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
          if (cVar5 == '\0') {
            in_state = 0;
          }
          else {
            lVar6 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
            if (lVar6 == 0) {
              /*NullRef*/ THROW();
              return;
            }
            in_state = *(uint32_t *)(lVar6 + 0x20);
          }
          AkSoundEngine__SetState(in_stateGroup,in_state);
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x651590


void World_MapGeneration_Biomes_WeatherController__RefreshHallucinogenState
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  char cVar5;
  uint32_t in_stateGroup;
  longlong lVar6;
  System_String_o *pSVar7;
  AK_Wwise_State_o *__this_00;
  uint32_t in_state;
  float value;
  float value_00;
  
  value = 0.0;
  iVar1 = this->_numHallucinogenInPlace;
  value_00 = 1.0;
  iVar2 = GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
  if (iVar2 == 0) {
    value_00 = 0.0;
  }
  else if (iVar2 == 1) {
    value = this->_hallucinogenLowIntensity;
    value_00 = this->_shimmerLowIntensityMultiplier;
  }
  else if (iVar2 == 2) {
    value = this->_hallucinogenDefaultIntensity;
    value_00 = this->_shimmerDefaultIntensityMultiplier;
  }
  else if (iVar2 == 3) {
    value = this->_hallucinogenStrongIntensity;
    value_00 = this->_shimmerStrongIntensityMultiplier;
  }
  if (iVar1 < 1) {
    value = 0.0;
  }
  pUVar3 = this->_instancedBiomeMaterial;
  if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
  }
  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
    UnityEngine_Material__SetFloatImpl
              (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                      GLOBAL_HALLUCINOGENIC_SHADER_HASH,value);
    pUVar3 = this->_instancedBiomeMaterial;
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloatImpl
                (pUVar3,World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                        GLOBAL_HEATWAVE_SHIMMER_STRENGTH_MULTIPLIER_SHADER_HASH,value_00);
      this->_isVisualDataDirty = true;
      if (iVar1 < 1) {
        __this_00 = this->_noHallucinogenAffectedState;
      }
      else {
        __this_00 = this->_hallucinogenAffectedState;
      }
      if (__this_00 != (AK_Wwise_State_o *)0x0) {
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
        if (cVar5 == '\0') {
          return;
        }
        if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
          pSVar7 = (System_String_o *)
                   (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
          pSVar7 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar7);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
        }
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
        if (cVar5 != '\0') {
          in_stateGroup =
               AK_Wwise_BaseGroupType__get_GroupId
                         ((AK_Wwise_BaseGroupType_o *)__this_00);
          cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
          if (cVar5 == '\0') {
            in_state = 0;
          }
          else {
            lVar6 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
            if (lVar6 == 0) {
              /*NullRef*/ THROW();
              return;
            }
            in_state = *(uint32_t *)(lVar6 + 0x20);
          }
          AkSoundEngine__SetState(in_stateGroup,in_state);
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6540b0


void World_MapGeneration_Biomes_WeatherController__UpdateWindState
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  System_Collections_Generic_List_ReactToWindAnimation__o *pSVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields range;
  char cVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *gameObject;
  World_Biomes_ReactToWindAnimation_o *__this_01;
  int index;
  float fVar6;
  float fVar7;
  
  fVar6 = UnityEngine_Time__get_time();
  if (this->_isWindActive == false) {
    if (this->_windNextTriggerTime <= fVar6) {
      range = this->_windDurationRange.fields;
      this->_isWindActive = true;
      fVar7 = UnityRandomExtensions__GetRandomValueInRange
                        ((UnityEngine_Vector2_o)range);
      this->_windEndTime = fVar7 + fVar6;
      lVar5 = 0x148;
      if (this->_isWindActive == false) {
        lVar5 = 0x150;
      }
      __this_00 = *(AK_Wwise_Event_o **)((longlong)&__this->klass + lVar5);
      if (__this_00 != (AK_Wwise_Event_o *)0x0) {
        cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar3 != '\0') {
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
          AK_Wwise_Event__Post(__this_00,gameObject);
        }
        index = 0;
        pSVar1 = this->_reactToWindAnimations;
        while (pSVar1 != (System_Collections_Generic_List_ReactToWindAnimation__o *)0x0) {
          if ((pSVar1->fields)._size <= index) {
            return;
          }
          pSVar1 = this->_reactToWindAnimations;
          if (pSVar1 == (System_Collections_Generic_List_ReactToWindAnimation__o *)0x0) break;
          __this_01 = (World_Biomes_ReactToWindAnimation_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                 _Method_System_Collections_Generic_List<ReactToWindAnimation>_get_Item__
                                );
          bVar4 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
          if (!bVar4) {
            if (__this_01 == (World_Biomes_ReactToWindAnimation_o *)0x0) break;
            World_Biomes_ReactToWindAnimation__ChangeWindAnimationState
                      (__this_01,this->_isWindActive);
          }
          index = index + 1;
          pSVar1 = this->_reactToWindAnimations;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else if (this->_windEndTime <= fVar6) {
    this->_isWindActive = false;
    World_MapGeneration_Biomes_WeatherController__AdjustWindState(__this);
    fVar7 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)this->_windInterval.fields);
    this->_windNextTriggerTime = fVar7 + fVar6;
  }
  return;
}


// RVA 0x64fcb0


void World_MapGeneration_Biomes_WeatherController__AdjustWindState
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  System_Collections_Generic_List_ReactToWindAnimation__o *pSVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *gameObject;
  World_Biomes_ReactToWindAnimation_o *__this_01;
  int index;
  
  lVar5 = 0x148;
  if (this->_isWindActive == false) {
    lVar5 = 0x150;
  }
  __this_00 = *(AK_Wwise_Event_o **)((longlong)&__this->klass + lVar5);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
    index = 0;
    pSVar1 = this->_reactToWindAnimations;
    while (pSVar1 != (System_Collections_Generic_List_ReactToWindAnimation__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return;
      }
      pSVar1 = this->_reactToWindAnimations;
      if (pSVar1 == (System_Collections_Generic_List_ReactToWindAnimation__o *)0x0) break;
      __this_01 = (World_Biomes_ReactToWindAnimation_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar1,index,
                             _Method_System_Collections_Generic_List<ReactToWindAnimation>_get_Item__
                            );
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        if (__this_01 == (World_Biomes_ReactToWindAnimation_o *)0x0) break;
        World_Biomes_ReactToWindAnimation__ChangeWindAnimationState
                  (__this_01,this->_isWindActive);
      }
      index = index + 1;
      pSVar1 = this->_reactToWindAnimations;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x652000


void World_MapGeneration_Biomes_WeatherController__RegisterReactToWindAnimation
               (World_MapGeneration_Biomes_WeatherController_o *__this,
               World_Biomes_ReactToWindAnimation_o *reactToWindAnimation,MethodInfo *method)

{
  bool value;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  System_Collections_Generic_List_ReactToWindAnimation__o *list;
  code *pcVar1;
  bool bVar2;
  
  list = this->_reactToWindAnimations;
  ListExtensions__AddIfNotExists<object>
            ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)reactToWindAnimation,
             _Method_ListExtensions_AddIfNotExists<ReactToWindAnimation>__);
  if (reactToWindAnimation != (World_Biomes_ReactToWindAnimation_o *)0x0) {
    value = this->_isWindActive;
    x = (UnityEngine_Object_o *)(reactToWindAnimation->fields)._animator;
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      __this_00 = (reactToWindAnimation->fields)._animator;
      if (*(int *)&(World_Biomes_ReactToWindAnimation_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Biomes_ReactToWindAnimation_TypeInfo);
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_Animator__SetBool
                (__this_00,
                 World_Biomes_ReactToWindAnimation_TypeInfo->static_fields->WIND_STATE_HASH,value);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6526e0


void World_MapGeneration_Biomes_WeatherController__UnregisterReactToWindAnimation
               (World_MapGeneration_Biomes_WeatherController_o *__this,
               World_Biomes_ReactToWindAnimation_o *reactToWindAnimation,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_ReactToWindAnimation__o *pSVar2;
  World_Biomes_ReactToWindAnimation_array *pWVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  pSVar2 = this->_reactToWindAnimations;
  if (pSVar2 == (System_Collections_Generic_List_ReactToWindAnimation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar2->fields)._items,
                     (Il2CppObject *)reactToWindAnimation,0,(pSVar2->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                _Method_System_Collections_Generic_List<ReactToWindAnimation>_Remove__
                                + 0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar2->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar2->fields)._size + -1;
  (pSVar2->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pWVar3 = (pSVar2->fields)._items;
    System_Array__Copy((System_Array_o *)pWVar3,uVar5 + 1,(System_Array_o *)pWVar3,uVar5,
                       iVar6 - uVar5);
  }
  pWVar3 = (pSVar2->fields)._items;
  if (pWVar3 != (World_Biomes_ReactToWindAnimation_array *)0x0) {
    uVar5 = (pSVar2->fields)._size;
    if (uVar5 < (uint)pWVar3->max_length) {
      pWVar3->m_Items[(int)uVar5] = (World_Biomes_ReactToWindAnimation_o *)0x0;
      func_0x00018044ee10(pWVar3->m_Items + (int)uVar5,0);
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6544b0


void World_MapGeneration_Biomes_WeatherController___ctor
               (World_MapGeneration_Biomes_WeatherController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEqualityComparer_TKey__o *comparer;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar1;
  System_Collections_Generic_Dictionary_ulong__int__o *__this_00;
  World_MapGeneration_ETerrainType_array *pWVar2;
  System_Int32_array *pSVar3;
  System_Single_array *pSVar4;
  UnityEngine_Color32_array *pUVar5;
  Helpers_Events_EventBinder_o *__this_01;
  System_Collections_Generic_HashSet_ulong__o *pSVar6;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  System_Collections_Generic_List_Mirage__o *__this_02;
  System_Collections_Generic_Dictionary_Type__Mirage__o *__this_03;
  System_Collections_Generic_List_ReactToWindAnimation__o *__this_04;
  
  if (*(int *)&(Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo);
  }
  comparer = (System_Collections_Generic_IEqualityComparer_TKey__o *)
             Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->static_fields->Instance;
  __this_00 = (System_Collections_Generic_Dictionary_ulong__int__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<ulong__int>_TypeInfo);
  System_Collections_Generic_Dictionary<ulong__int>___ctor
            (__this_00,0x1b90,comparer,
             _Method_System_Collections_Generic_Dictionary<ulong__int>__ctor__);
  this->_keyToUniqueIndex = __this_00;
  func_0x00018044ee10(&this->_keyToUniqueIndex,__this_00);
  pWVar2 = (World_MapGeneration_ETerrainType_array *)
           func_0x00018044ee90(World_MapGeneration_ETerrainType___TypeInfo,0x1b90);
  this->_uniqueKeyToTerrainType = pWVar2;
  func_0x00018044ee10(&this->_uniqueKeyToTerrainType,pWVar2);
  pSVar3 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,0x1b90);
  this->_uniqueKeyToBiomeDepth = pSVar3;
  func_0x00018044ee10(&this->_uniqueKeyToBiomeDepth,pSVar3);
  pSVar4 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,0xb);
  this->_heatwaveBiomeDepthToOpacityCached = pSVar4;
  func_0x00018044ee10(&this->_heatwaveBiomeDepthToOpacityCached,pSVar4);
  pSVar4 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,0xb);
  this->_snowstormBiomeDepthToOpacityCached = pSVar4;
  func_0x00018044ee10(&this->_snowstormBiomeDepthToOpacityCached,pSVar4);
  pSVar4 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,0xb);
  this->_rainBiomeDepthToOpacityCached = pSVar4;
  func_0x00018044ee10(&this->_rainBiomeDepthToOpacityCached,pSVar4);
  pUVar5 = (UnityEngine_Color32_array *)func_0x00018044ee90(UnityEngine_Color32___TypeInfo,0x1b90);
  this->_pixels = pUVar5;
  func_0x00018044ee10(&this->_pixels);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  pSVar1 = (System_Collections_Generic_IEqualityComparer_T__o *)
           Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->static_fields->Instance;
  pSVar6 = (System_Collections_Generic_HashSet_ulong__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<ulong>_TypeInfo);
  System_Collections_Generic_HashSet<ulong>___ctor
            (pSVar6,pSVar1,_Method_System_Collections_Generic_HashSet<ulong>__ctor__);
  this->_cellsSplishSplashedThisFrame = pSVar6;
  func_0x00018044ee10(&this->_cellsSplishSplashedThisFrame,pSVar6);
  pSVar1 = (System_Collections_Generic_IEqualityComparer_T__o *)
           Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->static_fields->Instance;
  pSVar6 = (System_Collections_Generic_HashSet_ulong__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<ulong>_TypeInfo);
  System_Collections_Generic_HashSet<ulong>___ctor
            (pSVar6,pSVar1,_Method_System_Collections_Generic_HashSet<ulong>__ctor__);
  this->_cellsSizzlingThisFrame = pSVar6;
  func_0x00018044ee10(&this->_cellsSizzlingThisFrame,pSVar6);
  pSVar7 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar7,0x28,_Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_cellsWithGrassInLastCheck =
       (System_Collections_Generic_List_GridCellId__o *)pSVar7;
  func_0x00018044ee10(&this->_cellsWithGrassInLastCheck,pSVar7);
  pSVar7 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar7,0x28,_Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_cellsWithSandInLastCheck =
       (System_Collections_Generic_List_GridCellId__o *)pSVar7;
  func_0x00018044ee10(&this->_cellsWithSandInLastCheck,pSVar7);
  pSVar7 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar7,0x28,_Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_cellsWithSnowInLastCheck =
       (System_Collections_Generic_List_GridCellId__o *)pSVar7;
  func_0x00018044ee10(&this->_cellsWithSnowInLastCheck,pSVar7);
  pSVar7 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar7,0x28,_Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_cellsWithWaterInLastCheck =
       (System_Collections_Generic_List_GridCellId__o *)pSVar7;
  func_0x00018044ee10(&this->_cellsWithWaterInLastCheck,pSVar7);
  pSVar1 = (System_Collections_Generic_IEqualityComparer_T__o *)
           Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->static_fields->Instance;
  pSVar6 = (System_Collections_Generic_HashSet_ulong__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<ulong>_TypeInfo);
  System_Collections_Generic_HashSet<ulong>___ctor
            (pSVar6,pSVar1,_Method_System_Collections_Generic_HashSet<ulong>__ctor__);
  this->_terrainDamagingTiles = pSVar6;
  func_0x00018044ee10(&this->_terrainDamagingTiles,pSVar6);
  this->_IsSnowstormLeftFacing_k__BackingField = true;
  this->_BlizzardKnockbackIntensityMultiplier_k__BackingField = 1.0;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<bool__float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar8,_Method_Helpers_Events_Event<bool__float>__ctor__);
  this->OnSnowstormStrengthChanged = (Helpers_Events_Event_bool__float__o *)pHVar8;
  func_0x00018044ee10(&this->OnSnowstormStrengthChanged,pHVar8);
  this->_HeatwaveIntensityVariation_k__BackingField = 1.0;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar8,_Method_Helpers_Events_Event<float>__ctor__);
  this->OnHeatwaveStrengthChanged = (Helpers_Events_Event_float__o *)pHVar8;
  func_0x00018044ee10(&this->OnHeatwaveStrengthChanged,pHVar8);
  __this_02 = (System_Collections_Generic_List_Mirage__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Mirage>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<Mirage>__ctor__);
  this->_activeMirages = __this_02;
  func_0x00018044ee10(&this->_activeMirages,__this_02);
  __this_03 = (System_Collections_Generic_Dictionary_Type__Mirage__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<Type__Mirage>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             _Method_System_Collections_Generic_Dictionary<Type__Mirage>__ctor__);
  this->_cachedMirageMappings = __this_03;
  func_0x00018044ee10(&this->_cachedMirageMappings,__this_03);
  pSVar7 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar7,200,_Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_reusableSpawningPointsForMirage =
       (System_Collections_Generic_List_GridCellId__o *)pSVar7;
  func_0x00018044ee10(&this->_reusableSpawningPointsForMirage,pSVar7);
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar8,_Method_Helpers_Events_Event<float>__ctor__);
  this->OnRainStrengthChanged = (Helpers_Events_Event_float__o *)pHVar8;
  func_0x00018044ee10(&this->OnRainStrengthChanged,pHVar8);
  this->_hallucinogenLowIntensity = 0.5;
  this->_hallucinogenDefaultIntensity = 1.25;
  this->_hallucinogenStrongIntensity = 2.0;
  this->_shimmerLowIntensityMultiplier = 0.75;
  this->_shimmerDefaultIntensityMultiplier = 1.0;
  this->_shimmerStrongIntensityMultiplier = 1.5;
  this->_windInterval.fields.x = 10.0;
  this->_windInterval.fields.y = 60.0;
  this->_windDurationRange.fields.x = 10.0;
  this->_windDurationRange.fields.y = 60.0;
  __this_04 = (System_Collections_Generic_List_ReactToWindAnimation__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ReactToWindAnimation>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
             _Method_System_Collections_Generic_List<ReactToWindAnimation>__ctor__);
  this->_reactToWindAnimations = __this_04;
  func_0x00018044ee10(&this->_reactToWindAnimations,__this_04);
  return;
}


// RVA 0x654180


void World_MapGeneration_Biomes_WeatherController___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__BiomeMaskTex);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->BIOME_MASK_TEX_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__CameraWorldPos);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->CAMERA_WORLD_POS_HASH =
       iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__OrthoSize);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  CAMERA_ORTHOGRAPHIC_SIZE_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__Aspect);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->CAMERA_ASPECT_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__BackWindX);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_WIND_X_DIRECTION_BACKGROUND_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__MidWindX);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_WIND_X_DIRECTION_MIDGROUND_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__ForeWindX);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_WIND_X_DIRECTION_FOREGROUND_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__SnowstormGlobalDensityMultiplier)
  ;
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_GLOBAL_DENSITY_MULTIPLIER_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__SnowstormGlobalSpeedMultiplier);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_GLOBAL_SPEED_MULTIPLIER_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__BackStrength);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_BACKGROUND_STRENGTH_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__MidStrength);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_MIDGROUND_STRENGTH_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__ForeStrength);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  SNOWSTORM_FOREGROUND_STRENGTH_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__HeatwaveStrength);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->HEATWAVE_STRENGTH_HASH =
       iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__RainGlobalStrengthMultiplier);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->RAIN_STRENGTH_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__RainGlobalDensityMultiplier);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->RAIN_DENSITY_MULTIPLIER_HASH
       = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__RainGlobalSpeedMultiplier);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->RAIN_SPEED_MULTIPLIER_HASH =
       iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__GlobalHeatwaveShimmerStrength);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  GLOBAL_HEATWAVE_SHIMMER_STRENGTH_MULTIPLIER_SHADER_HASH = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__HallucinogenicStrength);
  World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
  GLOBAL_HALLUCINOGENIC_SHADER_HASH = iVar1;
  return;
}


