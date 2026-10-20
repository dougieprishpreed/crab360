// RVA 0x718b00


void World_Characters_TerrainAudioPlayer__Start
               (World_Characters_TerrainAudioPlayer_o *__this,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_Characters_TerrainAudioPlayer_TerrainToSwitchMappings_o *__this_01;
  code *pcVar2;
  AK_Wwise_Switch_o *__this_02;
  bool bVar3;
  char cVar4;
  System_Action_o *listener;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Switch_o *pAStackX_8;
  
  if (cRam0000000184bde864 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&Method_World_Characters_TerrainAudioPlayer_RefreshTerrainAudio__);
    cRam0000000184bde864 = '\x01';
  }
  pWVar1 = this->_trackable;
  if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    __this_00 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             (pWVar1->fields).OnCurrentCustomRuleTileChanged;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                );
      if (cRam0000000184bde865 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<ETerrainType__Switch>_TryGetValue__
                     );
        cRam0000000184bde865 = '\x01';
      }
      pWVar1 = this->_trackable;
      pAStackX_8 = (AK_Wwise_Switch_o *)0x0;
      if ((pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) &&
         (__this_01 = this->_terrainAudioSwitchMappings,
         __this_01 != (World_Characters_TerrainAudioPlayer_TerrainToSwitchMappings_o *)0x0)) {
        bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                           (pWVar1->fields)._CurrentTerrainType_k__BackingField,
                           (Il2CppObject **)&pAStackX_8,
                           _Method_System_Collections_Generic_Dictionary<ETerrainType__Switch>_TryGetValue__
                          );
        if (bVar3) {
          if (pAStackX_8 == (AK_Wwise_Switch_o *)0x0) goto code_r0x000180718c5d;
          cVar4 = (*(pAStackX_8->klass->vtable)._8_IsValid.methodPtr)();
          __this_02 = pAStackX_8;
          if (cVar4 != '\0') {
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
            if (__this_02 == (AK_Wwise_Switch_o *)0x0) goto code_r0x000180718c5d;
            AK_Wwise_Switch__SetValue(__this_02,gameObject);
          }
        }
        return;
      }
code_r0x000180718c5d:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x718a50


void World_Characters_TerrainAudioPlayer__RefreshTerrainAudio
               (World_Characters_TerrainAudioPlayer_o *__this,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  World_Characters_TerrainAudioPlayer_TerrainToSwitchMappings_o *__this_00;
  code *pcVar2;
  AK_Wwise_Switch_o *__this_01;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Switch_o *pAStackX_8;
  
  if (cRam0000000184bde865 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ETerrainType__Switch>_TryGetValue__)
    ;
    cRam0000000184bde865 = '\x01';
  }
  pWVar1 = this->_trackable;
  pAStackX_8 = (AK_Wwise_Switch_o *)0x0;
  if ((pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) &&
     (__this_00 = this->_terrainAudioSwitchMappings,
     __this_00 != (World_Characters_TerrainAudioPlayer_TerrainToSwitchMappings_o *)0x0)) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (pWVar1->fields)._CurrentTerrainType_k__BackingField,
                       (Il2CppObject **)&pAStackX_8,
                       _Method_System_Collections_Generic_Dictionary<ETerrainType__Switch>_TryGetValue__
                      );
    if (bVar3) {
      if (pAStackX_8 == (AK_Wwise_Switch_o *)0x0) goto code_r0x000180718af8;
      cVar4 = (*(pAStackX_8->klass->vtable)._8_IsValid.methodPtr)();
      __this_01 = pAStackX_8;
      if (cVar4 != '\0') {
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (__this_01 == (AK_Wwise_Switch_o *)0x0) goto code_r0x000180718af8;
        AK_Wwise_Switch__SetValue(__this_01,gameObject);
      }
    }
    return;
  }
code_r0x000180718af8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x718c70


void World_Characters_TerrainAudioPlayer___ctor
               (World_Characters_TerrainAudioPlayer_o *__this,MethodInfo *method)

{
  World_Characters_TerrainAudioPlayer_TerrainToSwitchMappings_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (World_Characters_TerrainAudioPlayer_TerrainToSwitchMappings_o *)
              func_0x00018044fd60(
                                 World_Characters_TerrainAudioPlayer_TerrainToSwitchMappings_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<ETerrainType__Switch>__ctor__);
  this->_terrainAudioSwitchMappings = __this_00;
  func_0x00018044ee10(&this->_terrainAudioSwitchMappings);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


