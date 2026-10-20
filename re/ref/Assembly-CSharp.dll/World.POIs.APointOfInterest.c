// RVA 0x5f2db0


void World_POIs_APointOfInterest__set_IsUsed
               (UnityEngine_Networking_UnityWebRequest_o *__this,bool value,MethodInfo *method)

{
  this->_disposeCertificateHandlerOnDispose_k__BackingField = value;
  return;
}


// RVA 0x5f2c40


void World_POIs_APointOfInterest__Start(World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Action_o *pSVar4;
  System_Delegate_o *b;
  System_Delegate_o *pSVar5;
  bool bVar6;
  
  pSVar4 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  DebugGameOptions__remove_OnHidePoiTrackerIconsChanged(pSVar4);
  b = (System_Delegate_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar4 = DebugGameOptions_TypeInfo->static_fields->OnHidePoiTrackerIconsChanged;
  do {
    pSVar2 = System_Delegate__Combine((System_Delegate_o *)pSVar4,b);
    pSVar5 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar5 = pSVar2;
      }
      if (pSVar5 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->OnHidePoiTrackerIconsChanged,
                           pSVar5);
    bVar6 = pSVar3 == pSVar4;
    pSVar4 = pSVar3;
    if (bVar6) {
      return;
    }
  } while( true );
}


// RVA 0x5f28f0


void World_POIs_APointOfInterest__OnDestroy
               (World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Action_o *value;
  UnityEngine_GameObject_o *gameObject;
  World_TargetTrackingManager_o *__this_01;
  
  World_MapGeneration_AMapElement__OnDestroy
            ((UnityEngine_Localization_SmartFormat_SmartFormatter_o *)__this);
  value = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  DebugGameOptions__remove_OnHidePoiTrackerIconsChanged(value);
  if (this->_isPlayingSfx != false) {
    this->_isPlayingSfx = false;
    __this_00 = this->_stopPlayingSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_00 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_00,gameObject);
  }
  if (this->_poiRegistrationId != 0) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_IsSpawned__);
    if (bVar2) {
      __this_01 = (World_TargetTrackingManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__
                               );
      if (__this_01 == (World_TargetTrackingManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_TargetTrackingManager__UnregisterPointOfInterest
                (__this_01,this->_poiRegistrationId);
      this->_poiRegistrationId = 0;
    }
  }
  return;
}


// RVA 0x5f2be0


void World_POIs_APointOfInterest__SetIsPlayingSFX
               (World_POIs_APointOfInterest_o *__this,bool isPlaying,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  uint32_t uVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *in_gameObjectID;
  AK_Wwise_Event_o *pAVar5;
  
  if (isPlaying == this->_isPlayingSfx) {
    return;
  }
  this->_isPlayingSfx = isPlaying;
  if (isPlaying) {
    pAVar5 = this->_startPlayingSfx;
  }
  else {
    pAVar5 = this->_stopPlayingSfx;
  }
  in_gameObjectID =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (pAVar5 != (AK_Wwise_Event_o *)0x0) {
    cVar2 = (*(pAVar5->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar5,(pAVar5->klass->vtable)._8_IsValid.method);
    if (cVar2 != '\0') {
      cVar2 = (*(pAVar5->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar5,(pAVar5->klass->vtable)._8_IsValid.method);
      if (cVar2 == '\0') {
        uVar3 = 0;
      }
      else {
        lVar4 = (*(pAVar5->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (pAVar5,(pAVar5->klass->vtable)._4_get_ObjectReference.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        uVar3 = *(uint32_t *)(lVar4 + 0x20);
      }
      uVar3 = AkSoundEngine__PostEvent(uVar3,in_gameObjectID);
      (pAVar5->fields).m_playingId = uVar3;
      return;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f29d0


void World_POIs_APointOfInterest__OnHidePoiTrackerIconsChanged
               (World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  longlong lVar4;
  
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (bVar2) {
    World_POIs_APointOfInterest__UnregisterTracking(__this);
    bVar2 = DebugGameOptions__get_HidePoiTrackerIcons();
    if (!bVar2) {
      World_POIs_APointOfInterest__UnregisterTracking(__this);
      bVar2 = DebugGameOptions__get_HidePoiTrackerIcons();
      if (!bVar2) {
        lVar4 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        if ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
            (World_TargetTrackingManager_o *)0x0) {
          uVar3 = World_TargetTrackingManager__RegisterPointOfInterest
                            ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar4 + 0xb8),__this
                             );
          this->_poiRegistrationId = uVar3;
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
      this->_poiRegistrationId = 0;
      return;
    }
  }
  return;
}


// RVA 0x5f2b10


void World_POIs_APointOfInterest__RegisterTracking
               (World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  longlong lVar4;
  
  World_POIs_APointOfInterest__UnregisterTracking(__this);
  bVar2 = DebugGameOptions__get_HidePoiTrackerIcons();
  if (!bVar2) {
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
        (World_TargetTrackingManager_o *)0x0) {
      uVar3 = World_TargetTrackingManager__RegisterPointOfInterest
                        ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar4 + 0xb8),__this);
      this->_poiRegistrationId = uVar3;
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  this->_poiRegistrationId = 0;
  return;
}


// RVA 0x5f2d00


void World_POIs_APointOfInterest__UnregisterTracking
               (World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_TargetTrackingManager_o *__this_00;
  
  if (this->_poiRegistrationId != 0) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_IsSpawned__);
    if (bVar2) {
      __this_00 = (World_TargetTrackingManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__
                               );
      if (__this_00 == (World_TargetTrackingManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_TargetTrackingManager__UnregisterPointOfInterest
                (__this_00,this->_poiRegistrationId);
      this->_poiRegistrationId = 0;
    }
  }
  return;
}


// RVA 0x5f2ac0


void World_POIs_APointOfInterest__OnReturnedBackToSpawningPool
               (World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *gameObject;
  World_TargetTrackingManager_o *__this_01;
  
  if (this->_isPlayingSfx != false) {
    this->_isPlayingSfx = false;
    __this_00 = this->_stopPlayingSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_00 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_00,gameObject);
  }
  if (this->_poiRegistrationId != 0) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_IsSpawned__);
    if (bVar2) {
      __this_01 = (World_TargetTrackingManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__
                               );
      if (__this_01 == (World_TargetTrackingManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_TargetTrackingManager__UnregisterPointOfInterest
                (__this_01,this->_poiRegistrationId);
      this->_poiRegistrationId = 0;
    }
  }
  return;
}


// RVA 0x5f2a50


void World_POIs_APointOfInterest__OnPulledFromSpawningPool
               (World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  UnityEngine_GameObject_o *gameObject;
  longlong lVar4;
  AK_Wwise_Event_o *__this_00;
  
  bVar2 = this->_IsUsed_k__BackingField;
  if ((bVar2 == false) != this->_isPlayingSfx) {
    this->_isPlayingSfx = bVar2 == false;
    if (bVar2 == false) {
      __this_00 = this->_startPlayingSfx;
    }
    else {
      __this_00 = this->_stopPlayingSfx;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_00 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_00,gameObject);
  }
  World_POIs_APointOfInterest__UnregisterTracking(__this);
  bVar2 = DebugGameOptions__get_HidePoiTrackerIcons();
  if (!bVar2) {
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<TargetTrackingManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
        (World_TargetTrackingManager_o *)0x0) {
      uVar3 = World_TargetTrackingManager__RegisterPointOfInterest
                        ((World_TargetTrackingManager_o *)**(undefined8 **)(lVar4 + 0xb8),__this);
      this->_poiRegistrationId = uVar3;
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  this->_poiRegistrationId = 0;
  return;
}


// RVA 0x5f2820


World_MapGeneration_APersistentMapElementData_o *
World_POIs_APointOfInterest__GenerateMapElementData
          (World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform_o *transform;
  void *pvVar3;
  World_MapGeneration_AMapElementPersistentData_TMapElement__o *__this_00;
  
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  uVar2 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._24_unknown.method);
  bVar1 = this->_IsUsed_k__BackingField;
  pvVar3 = (void *)(*(__this->klass->vtable)._27_get_PoiSpecificData.methodPtr)
                             (__this,(__this->klass->vtable)._27_get_PoiSpecificData.method);
  __this_00 = (World_MapGeneration_AMapElementPersistentData_TMapElement__o *)
              func_0x00018044fd60(World_POIs_PointOfInterest_PersistentData_TypeInfo);
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            (__this_00,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<APointOfInterest>__ctor__);
  *(undefined4 *)&__this_00[1].klass = uVar2;
  *(bool *)((longlong)&__this_00[1].klass + 4) = bVar1;
  __this_00[1].monitor = pvVar3;
  func_0x00018044ee10(&__this_00[1].monitor,pvVar3);
  return (World_MapGeneration_APersistentMapElementData_o *)__this_00;
}


// RVA 0x5f2d80


void World_POIs_APointOfInterest___ctor(World_POIs_APointOfInterest_o *__this,MethodInfo *method)

{
  this->_minRadiusToNextObject = 12.0;
  return;
}


