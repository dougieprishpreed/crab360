// RVA 0x7d51e0


void CameraShake_CameraShaker__Start(CameraShake_CameraShaker_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Helpers_Events_Event_o *pHVar3;
  Unity_Cinemachine_CinemachineImpulseSource_o *pUVar4;
  CameraShake_BossScreenShakeProfile_o *pCVar5;
  Unity_Cinemachine_CinemachineImpulseDefinition_o *pUVar6;
  CameraShake_BossScreenShakeProfile_o *pCVar7;
  Unity_Cinemachine_CinemachineImpulseListener_o *pUVar8;
  code *pcVar9;
  float fVar10;
  longlong lVar11;
  System_Action_T0__T1__T2__T3__o *pSVar12;
  System_Action_o *pSVar13;
  float fVar14;
  
  lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  lVar11 = **(longlong **)(lVar11 + 0xb8);
  if (lVar11 != 0) {
    pHVar1 = this->_eventBinder;
    pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar11 + 400);
    pSVar12 = (System_Action_T0__T1__T2__T3__o *)func_0x00018044fd60(System_Action<float>_TypeInfo);
    System_Action<double>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar12,false,1000,_Method_Helpers_Events_EventBinder_Bind<float>__);
      pHVar1 = this->_eventBinder;
      pHVar3 = *(Helpers_Events_Event_o **)(lVar11 + 0xa8);
      pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar13,false,1000);
        pHVar1 = this->_eventBinder;
        pHVar3 = *(Helpers_Events_Event_o **)(lVar11 + 0xb0);
        pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar13,false,1000);
          pHVar1 = this->_eventBinder;
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   World_WorldEvents_TypeInfo->static_fields->BossSpawned;
          pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<int>
                      (pHVar1,pHVar2,pSVar13,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
            pHVar1 = this->_eventBinder;
            if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(GameSettings_Settings_TypeInfo);
            }
            pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     GameSettings_Settings_TypeInfo->static_fields->OnScreenshakeChanged;
            pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<bool>_TypeInfo);
            Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar1,pHVar2,pSVar12,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<bool>__);
              pUVar4 = this->_impulseSource;
              if (pUVar4 != (Unity_Cinemachine_CinemachineImpulseSource_o *)0x0) {
                this->_impulseDefinition = (pUVar4->fields).ImpulseDefinition;
                func_0x00018044ee10(&this->_impulseDefinition);
                pCVar5 = this->_bossScreenShakeProfile;
                if (pCVar5 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                  pUVar6 = this->_impulseDefinition;
                  fVar14 = (float)(*(pCVar5->klass->vtable)._4_get_ImpactTime.methodPtr)
                                            (pCVar5,(pCVar5->klass->vtable)._4_get_ImpactTime.method
                                            );
                  if (pUVar6 != (Unity_Cinemachine_CinemachineImpulseDefinition_o *)0x0) {
                    (pUVar6->fields).ImpulseDuration = fVar14;
                    pCVar5 = this->_bossScreenShakeProfile;
                    if ((pCVar5 != (CameraShake_BossScreenShakeProfile_o *)0x0) &&
                       (pUVar4 = this->_impulseSource,
                       pUVar4 != (Unity_Cinemachine_CinemachineImpulseSource_o *)0x0)) {
                      fVar10 = (pCVar5->fields).super._velocity.fields.y;
                      fVar14 = (pCVar5->fields).super._velocity.fields.z;
                      (pUVar4->fields).DefaultVelocity.fields.x =
                           (pCVar5->fields).super._velocity.fields.x;
                      (pUVar4->fields).DefaultVelocity.fields.y = fVar10;
                      (pUVar4->fields).DefaultVelocity.fields.z = fVar14;
                      pCVar5 = this->_bossScreenShakeProfile;
                      if ((pCVar5 != (CameraShake_BossScreenShakeProfile_o *)0x0) &&
                         (pUVar6 = this->_impulseDefinition,
                         pUVar6 != (Unity_Cinemachine_CinemachineImpulseDefinition_o *)0x0)) {
                        (pUVar6->fields).CustomImpulseShape = (pCVar5->fields).super._impulseCurve;
                        func_0x00018044ee10(&(pUVar6->fields).CustomImpulseShape);
                        pCVar5 = this->_bossScreenShakeProfile;
                        if (pCVar5 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                          this->_shakeAmplitudeCurve =
                               (pCVar5->fields).super._listenerAmplitudeCurve;
                          func_0x00018044ee10(&this->_shakeAmplitudeCurve);
                          pCVar5 = this->_bossScreenShakeProfile;
                          if (pCVar5 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                            pCVar7 = this->_bossScreenShakeProfile;
                            this->_maxAmplitudeStrength =
                                 (pCVar5->fields).super._maxListenerAmplitudeStrength;
                            if (pCVar7 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                              this->_shakeFrequencyCurve =
                                   (pCVar7->fields).super._listenerFrequencyCurve;
                              func_0x00018044ee10(&this->_shakeFrequencyCurve);
                              pCVar5 = this->_bossScreenShakeProfile;
                              if (pCVar5 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                                pUVar8 = this->_impulseListener;
                                this->_maxFrequencyStrength =
                                     (pCVar5->fields).super._maxListenerFrequencyStrength;
                                if ((pUVar8 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0
                                    ) && (pCVar5 = this->_bossScreenShakeProfile,
                                         pCVar5 != (CameraShake_BossScreenShakeProfile_o *)0x0)) {
                                  fVar14 = (float)(*(pCVar5->klass->vtable)._5_get_ListenerDuration.
                                                    methodPtr)(pCVar5,(pCVar5->klass->vtable).
                                                                      _5_get_ListenerDuration.method
                                                              );
                                  (pUVar8->fields).ReactionSettings.fields.Duration = fVar14;
                                  pUVar8 = this->_impulseListener;
                                  if (pUVar8 != (Unity_Cinemachine_CinemachineImpulseListener_o *)
                                                0x0) {
                                    (pUVar8->fields).ReactionSettings.fields.AmplitudeGain = 1.0;
                                    pUVar8 = this->_impulseListener;
                                    if (pUVar8 != (Unity_Cinemachine_CinemachineImpulseListener_o *)
                                                  0x0) {
                                      (pUVar8->fields).ReactionSettings.fields.FrequencyGain = 1.0;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4fa0


void CameraShake_CameraShaker__OnDestroy(CameraShake_CameraShaker_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Unity_Cinemachine_CinemachineImpulseListener_o *pUVar2;
  System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *__this_01;
  code *pcVar3;
  Unity_Cinemachine_CinemachineImpulseManager_o *pUVar4;
  System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *pSVar5;
  Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *__this_02;
  int32_t iVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pUVar2 = this->_impulseListener;
    if ((pUVar2 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) &&
       ((pUVar2->fields).ReactionSettings.fields.AmplitudeGain = 0.0,
       pUVar2 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0)) {
      (pUVar2->fields).ReactionSettings.fields.FrequencyGain = 0.0;
      pUVar4 = Unity_Cinemachine_CinemachineImpulseManager__get_Instance();
      if (pUVar4 != (Unity_Cinemachine_CinemachineImpulseManager_o *)0x0) {
        if (cRam0000000184bec9cb == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Item__
                       );
          cRam0000000184bec9cb = '\x01';
        }
        if ((pUVar4->fields).m_ActiveEvents ==
            (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) {
          return;
        }
        pSVar5 = (pUVar4->fields).m_ActiveEvents;
        iVar6 = 0;
        while (__this_01 = (pUVar4->fields).m_ActiveEvents, iVar6 < (pSVar5->fields)._size) {
          if ((__this_01 ==
               (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) ||
             (__this_02 = (Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)__this_01,iVar6,
                                     _Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Item__
                                    ),
             __this_02 == (Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *)0x0))
          goto DAT_182ba32ac;
          Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent__Clear
                    (__this_02);
          pSVar5 = (pUVar4->fields).m_ActiveEvents;
          iVar6 = iVar6 + 1;
          if (pSVar5 == (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *
                        )0x0) goto DAT_182ba32ac;
        }
        if (__this_01 !=
            (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) {
          iVar6 = (__this_01->fields)._size;
          piVar1 = &(__this_01->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_01->fields)._size = 0;
          if (iVar6 < 1) {
            return;
          }
          System_Array__Clear((System_Array_o *)(__this_01->fields)._items,0,iVar6,(MethodInfo *)0x0
                             );
          return;
        }
DAT_182ba32ac:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d5070


void CameraShake_CameraShaker__SetupScreenShakeSettings
               (CameraShake_CameraShaker_o *__this,MethodInfo *method)

{
  Unity_Cinemachine_CinemachineImpulseSource_o *pUVar1;
  CameraShake_BossScreenShakeProfile_o *pCVar2;
  Unity_Cinemachine_CinemachineImpulseDefinition_o *pUVar3;
  CameraShake_BossScreenShakeProfile_o *pCVar4;
  Unity_Cinemachine_CinemachineImpulseListener_o *pUVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  
  pUVar1 = this->_impulseSource;
  if (pUVar1 != (Unity_Cinemachine_CinemachineImpulseSource_o *)0x0) {
    this->_impulseDefinition = (pUVar1->fields).ImpulseDefinition;
    func_0x00018044ee10(&this->_impulseDefinition);
    pCVar2 = this->_bossScreenShakeProfile;
    if (pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
      pUVar3 = this->_impulseDefinition;
      fVar8 = (float)(*(pCVar2->klass->vtable)._4_get_ImpactTime.methodPtr)
                               (pCVar2,(pCVar2->klass->vtable)._4_get_ImpactTime.method);
      if (pUVar3 != (Unity_Cinemachine_CinemachineImpulseDefinition_o *)0x0) {
        (pUVar3->fields).ImpulseDuration = fVar8;
        pCVar2 = this->_bossScreenShakeProfile;
        if ((pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0) &&
           (pUVar1 = this->_impulseSource,
           pUVar1 != (Unity_Cinemachine_CinemachineImpulseSource_o *)0x0)) {
          fVar7 = (pCVar2->fields).super._velocity.fields.y;
          fVar8 = (pCVar2->fields).super._velocity.fields.z;
          (pUVar1->fields).DefaultVelocity.fields.x = (pCVar2->fields).super._velocity.fields.x;
          (pUVar1->fields).DefaultVelocity.fields.y = fVar7;
          (pUVar1->fields).DefaultVelocity.fields.z = fVar8;
          pCVar2 = this->_bossScreenShakeProfile;
          if ((pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0) &&
             (pUVar3 = this->_impulseDefinition,
             pUVar3 != (Unity_Cinemachine_CinemachineImpulseDefinition_o *)0x0)) {
            (pUVar3->fields).CustomImpulseShape = (pCVar2->fields).super._impulseCurve;
            func_0x00018044ee10(&(pUVar3->fields).CustomImpulseShape);
            pCVar2 = this->_bossScreenShakeProfile;
            if (pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
              this->_shakeAmplitudeCurve = (pCVar2->fields).super._listenerAmplitudeCurve
              ;
              func_0x00018044ee10(&this->_shakeAmplitudeCurve);
              pCVar2 = this->_bossScreenShakeProfile;
              if (pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                pCVar4 = this->_bossScreenShakeProfile;
                this->_maxAmplitudeStrength =
                     (pCVar2->fields).super._maxListenerAmplitudeStrength;
                if (pCVar4 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                  this->_shakeFrequencyCurve =
                       (pCVar4->fields).super._listenerFrequencyCurve;
                  func_0x00018044ee10(&this->_shakeFrequencyCurve);
                  pCVar2 = this->_bossScreenShakeProfile;
                  if (pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0) {
                    pUVar5 = this->_impulseListener;
                    this->_maxFrequencyStrength =
                         (pCVar2->fields).super._maxListenerFrequencyStrength;
                    if ((pUVar5 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) &&
                       (pCVar2 = this->_bossScreenShakeProfile,
                       pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0)) {
                      fVar8 = (float)(*(pCVar2->klass->vtable)._5_get_ListenerDuration.methodPtr)
                                               (pCVar2,(pCVar2->klass->vtable).
                                                       _5_get_ListenerDuration.method);
                      (pUVar5->fields).ReactionSettings.fields.Duration = fVar8;
                      pUVar5 = this->_impulseListener;
                      if (pUVar5 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) {
                        (pUVar5->fields).ReactionSettings.fields.AmplitudeGain = 1.0;
                        pUVar5 = this->_impulseListener;
                        if (pUVar5 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) {
                          (pUVar5->fields).ReactionSettings.fields.FrequencyGain = 1.0;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d5040


void CameraShake_CameraShaker__SetScreenShakeListenerSettings
               (CameraShake_CameraShaker_o *__this,float shakeAmplitude,float shakeFrequency,
               MethodInfo *method)

{
  Unity_Cinemachine_CinemachineImpulseListener_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->_impulseListener;
  if (pUVar1 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) {
    (pUVar1->fields).ReactionSettings.fields.AmplitudeGain = shakeAmplitude;
    (pUVar1->fields).ReactionSettings.fields.FrequencyGain = shakeFrequency;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4d80


void CameraShake_CameraShaker__OnBossCountdownStarted
               (CameraShake_CameraShaker_o *__this,MethodInfo *method)

{
  float fVar1;
  CameraShake_BossScreenShakeProfile_o *pCVar2;
  Unity_Cinemachine_CinemachineImpulseSource_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_48;
  undefined1 auStack_38 [16];
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (cRam0000000184bdf1a8 == '\0') {
    auStack_38._8_8_ = &UNK_1807d4d9e;
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bdf1a8 = '\x01';
  }
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    auStack_38._8_8_ = &UNK_1807d4dba;
    func_0x00018044fe60();
  }
  if (cRam0000000184bdf0ac == '\0') {
    auStack_38._8_8_ = &UNK_1807d4dcf;
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bdf0ac = '\x01';
  }
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    auStack_38._8_8_ = &UNK_1807d4deb;
    func_0x00018044fe60();
  }
  if (GameSettings_Settings_TypeInfo->static_fields->__screenshake != false) {
    pCVar2 = this->_bossScreenShakeProfile;
    if ((pCVar2 != (CameraShake_BossScreenShakeProfile_o *)0x0) &&
       (__this_00 = this->_impulseSource,
       __this_00 != (Unity_Cinemachine_CinemachineImpulseSource_o *)0x0)) {
      fVar1 = (pCVar2->fields).super._impactForce;
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_01);
        UStack_48.fields.x = fVar1 * (__this_00->fields).DefaultVelocity.fields.x;
        UStack_48.fields.y = fVar1 * (__this_00->fields).DefaultVelocity.fields.y;
        UStack_48.fields.z = fVar1 * (__this_00->fields).DefaultVelocity.fields.z;
        if ((__this_00->fields).ImpulseDefinition !=
            (Unity_Cinemachine_CinemachineImpulseDefinition_o *)0x0) {
          auStack_38._0_4_ = (pUVar4->fields).x;
          auStack_38._4_4_ = (pUVar4->fields).y;
          auStack_38._8_4_ = (pUVar4->fields).z;
          Unity_Cinemachine_CinemachineImpulseDefinition__CreateEvent
                    ((__this_00->fields).ImpulseDefinition,(UnityEngine_Vector3_o *)auStack_38,
                     &UStack_48);
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
    auStack_38._8_8_ = &UNK_1807d4e2e;
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x7d4e30


void CameraShake_CameraShaker__OnBossRequestCountdownTicked
               (CameraShake_CameraShaker_o *__this,float normalizedProgress,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  Unity_Cinemachine_CinemachineImpulseListener_o *pUVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  
  if (GameSettings_Settings_TypeInfo->static_fields->__screenshake == false) {
    return;
  }
  if (normalizedProgress < 0.0) {
    normalizedProgress = 0.0;
  }
  else if (1.0 < normalizedProgress) {
    normalizedProgress = 1.0;
  }
  pUVar3 = this->_shakeAmplitudeCurve;
  if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar6 = UnityEngine_AnimationCurve__Evaluate(pUVar3,normalizedProgress);
    pUVar3 = this->_shakeFrequencyCurve;
    if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar1 = this->_maxAmplitudeStrength;
      fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,normalizedProgress);
      pUVar4 = this->_impulseListener;
      if (pUVar4 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) {
        fVar2 = this->_maxFrequencyStrength;
        (pUVar4->fields).ReactionSettings.fields.AmplitudeGain = fVar1 * fVar6;
        pUVar4 = this->_impulseListener;
        if (pUVar4 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) {
          (pUVar4->fields).ReactionSettings.fields.FrequencyGain = fVar2 * fVar7;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4f60


void CameraShake_CameraShaker__OnBossStartTriggered
               (CameraShake_CameraShaker_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Unity_Cinemachine_CinemachineImpulseListener_o *pUVar2;
  System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *__this_00;
  code *pcVar3;
  Unity_Cinemachine_CinemachineImpulseManager_o *pUVar4;
  System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *pSVar5;
  Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *__this_01;
  int32_t iVar6;
  
  pUVar2 = this->_impulseListener;
  if ((pUVar2 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) &&
     ((pUVar2->fields).ReactionSettings.fields.AmplitudeGain = 0.0,
     pUVar2 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0)) {
    (pUVar2->fields).ReactionSettings.fields.FrequencyGain = 0.0;
    pUVar4 = Unity_Cinemachine_CinemachineImpulseManager__get_Instance();
    if (pUVar4 != (Unity_Cinemachine_CinemachineImpulseManager_o *)0x0) {
      if (cRam0000000184bec9cb == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_Clear__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Item__
                     );
        cRam0000000184bec9cb = '\x01';
      }
      if ((pUVar4->fields).m_ActiveEvents ==
          (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) {
        return;
      }
      pSVar5 = (pUVar4->fields).m_ActiveEvents;
      iVar6 = 0;
      while (__this_00 = (pUVar4->fields).m_ActiveEvents, iVar6 < (pSVar5->fields)._size) {
        if ((__this_00 ==
             (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) ||
           (__this_01 = (Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)__this_00,iVar6,
                                   _Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Item__
                                  ),
           __this_01 == (Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *)0x0))
        goto DAT_182ba32ac;
        Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent__Clear(__this_01)
        ;
        pSVar5 = (pUVar4->fields).m_ActiveEvents;
        iVar6 = iVar6 + 1;
        if (pSVar5 == (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)
                      0x0) goto DAT_182ba32ac;
      }
      if (__this_00 !=
          (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) {
        iVar6 = (__this_00->fields)._size;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        (__this_00->fields)._size = 0;
        if (iVar6 < 1) {
          return;
        }
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar6);
        return;
      }
DAT_182ba32ac:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4ff0


void CameraShake_CameraShaker__OnScreenshakeChanged
               (CameraShake_CameraShaker_o *__this,bool canShake,MethodInfo *method)

{
  int32_t *piVar1;
  Unity_Cinemachine_CinemachineImpulseListener_o *pUVar2;
  System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *__this_00;
  code *pcVar3;
  Unity_Cinemachine_CinemachineImpulseManager_o *pUVar4;
  System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *pSVar5;
  Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *__this_01;
  int32_t iVar6;
  
  if (canShake) {
    return;
  }
  pUVar2 = this->_impulseListener;
  if ((pUVar2 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0) &&
     ((pUVar2->fields).ReactionSettings.fields.AmplitudeGain = 0.0,
     pUVar2 != (Unity_Cinemachine_CinemachineImpulseListener_o *)0x0)) {
    (pUVar2->fields).ReactionSettings.fields.FrequencyGain = 0.0;
    pUVar4 = Unity_Cinemachine_CinemachineImpulseManager__get_Instance();
    if (pUVar4 != (Unity_Cinemachine_CinemachineImpulseManager_o *)0x0) {
      if (cRam0000000184bec9cb == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_Clear__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Item__
                     );
        cRam0000000184bec9cb = '\x01';
      }
      if ((pUVar4->fields).m_ActiveEvents ==
          (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) {
        return;
      }
      pSVar5 = (pUVar4->fields).m_ActiveEvents;
      iVar6 = 0;
      while (__this_00 = (pUVar4->fields).m_ActiveEvents, iVar6 < (pSVar5->fields)._size) {
        if ((__this_00 ==
             (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) ||
           (__this_01 = (Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)__this_00,iVar6,
                                   _Method_System_Collections_Generic_List<CinemachineImpulseManager_ImpulseEvent>_get_Item__
                                  ),
           __this_01 == (Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent_o *)0x0))
        goto DAT_182ba32ac;
        Unity_Cinemachine_CinemachineImpulseManager_ImpulseEvent__Clear(__this_01)
        ;
        pSVar5 = (pUVar4->fields).m_ActiveEvents;
        iVar6 = iVar6 + 1;
        if (pSVar5 == (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)
                      0x0) goto DAT_182ba32ac;
      }
      if (__this_00 !=
          (System_Collections_Generic_List_CinemachineImpulseManager_ImpulseEvent__o *)0x0) {
        iVar6 = (__this_00->fields)._size;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        (__this_00->fields)._size = 0;
        if (iVar6 < 1) {
          return;
        }
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar6);
        return;
      }
DAT_182ba32ac:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d5680


void CameraShake_CameraShaker___ctor(CameraShake_CameraShaker_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxAmplitudeStrength = 1.0;
  this->_maxFrequencyStrength = 1.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


