// RVA 0x731f80


void World_Characters_Enemies_Spitfish_SwapAnimatorOnTerrainChange__Awake
               (World_Characters_Enemies_Spitfish_SwapAnimatorOnTerrainChange_o *__this,
               MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  System_Action_o *listener;
  
  if (cRam0000000184bde955 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                 );
    cRam0000000184bde955 = '\x01';
  }
  pWVar1 = this->_gridCellTrackable;
  if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    __this_00 = this->super._eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnCurrentTilePosChanged;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                );
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x732040


void World_Characters_Enemies_Spitfish_SwapAnimatorOnTerrainChange__RefreshCurrentAnimator
               (World_Characters_Enemies_Spitfish_SwapAnimatorOnTerrainChange_o *__this,
               MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  
  if (cRam0000000184bde956 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<ETerrainType__AnimatorOverrideController>__
                 );
    cRam0000000184bde956 = '\x01';
  }
  pWVar1 = this->_gridCellTrackable;
  if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    pIVar4 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                       ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                        this->_terrainTypeToAnimatorControllerMapping,
                        (pWVar1->fields)._CurrentTerrainType_k__BackingField,
                        (Il2CppObject *)this->super._defaultAnimatorController,
                        _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<ETerrainType__AnimatorOverrideController>__
                       );
    obj = this->super._animator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      if (DAT_184bf0926 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                      pIVar4,0);
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_Marshal<RuntimeAnimatorController>__
                     );
        DAT_184bf0926 = '\x01';
      }
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (*(longlong *)
             (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<RuntimeAnimatorController>__
             + 0x38) == 0) {
          FUN_18044d6b0();
        }
        if (pIVar4 == (Il2CppObject *)0x0) {
          pIVar5 = (Il2CppClass *)0x0;
        }
        else {
          pIVar5 = pIVar4[1].klass;
        }
        if (_DAT_184bf0a70 == (code *)0x0) {
          _DAT_184bf0a70 = (code *)FUN_18044fe30(&UNK_183ab8840);
        }
                                                (*_DAT_184bf0a70)(lVar2,pIVar5);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


