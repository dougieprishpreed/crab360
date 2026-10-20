// RVA 0x64ec30


bool World_MapGeneration_MapElements_ThrowableStoneGenerator__TryGenerate
               (UnityEngine_Vector3_o *spawnPos,
               World_MapGeneration_MapElements_ThrowableStone_o **stone,
               SeededRandom_IRandomIntProvider_o *randomIntProvider,MethodInfo *method)

{
  ushort uVar1;
  int32_t mapElement;
  World_MapGeneration_EMapElement_array *pWVar2;
  SeededRandom_PureRandom_NonSeeded_c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_MapGeneration_MapElements_MapElementsMappings_o *__this;
  SpawningPoolManager_o *__this_00;
  code *pcVar5;
  undefined1 uVar6;
  uint uVar7;
  VirtualInvokeData *pVVar8;
  longlong lVar9;
  World_MapGeneration_Regions_Region_o *pWVar10;
  GlobalGameDataHolder_o *pGVar11;
  Il2CppObject *prefab;
  World_MapGeneration_MapElements_ThrowableStone_o *pWVar12;
  ushort uVar13;
  System_Nullable_Vector3__Fields SStack_48;
  System_Nullable_Vector3__Fields SStack_38;
  
  if (cRam0000000184bde092 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_EMapElementExt_TypeInfo);
    il2cpp_init_metadata(&SeededRandom_IRandomIntProvider_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_MapGeneration_MapElements_MapElementsMappings_GetMapElement<ThrowableStone>__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata();
    cRam0000000184bde092 = '\x01';
  }
  if (randomIntProvider == (SeededRandom_IRandomIntProvider_o *)0x0) {
    randomIntProvider =
         (SeededRandom_IRandomIntProvider_o *)
         Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
  }
  pWVar2 = World_MapGeneration_EMapElementExt_TypeInfo->static_fields->ThrowableStoneMapElements;
  if ((pWVar2 != (World_MapGeneration_EMapElement_array *)0x0) &&
     ((SeededRandom_PureRandom_NonSeeded_o *)randomIntProvider !=
      (SeededRandom_PureRandom_NonSeeded_o *)0x0)) {
    pSVar3 = ((SeededRandom_PureRandom_NonSeeded_o *)randomIntProvider)->klass;
    uVar1._0_1_ = (pSVar3->_2).rank;
    uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar13 = 0;
      do {
        if (pIVar4[uVar13].interfaceType == (Il2CppClass *)SeededRandom_IRandomIntProvider_TypeInfo)
        {
          pVVar8 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar13].offset + 2);
          goto code_r0x00018064ed75;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(randomIntProvider,SeededRandom_IRandomIntProvider_TypeInfo,2);
code_r0x00018064ed75:
    uVar7 = (*pVVar8->methodPtr)(randomIntProvider,0);
    if ((uint)pWVar2->max_length <= uVar7) {
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar6;
    }
    mapElement = pWVar2->m_Items[(int)uVar7];
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8) !=
        (World_MapGeneration_MapGenerator_o *)0x0) {
      SStack_48._0_8_ = *(undefined8 *)&spawnPos->fields;
      SStack_48.value.fields.y = (spawnPos->fields).z;
      pWVar10 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                          ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8),
                           (UnityEngine_Vector3_o *)&SStack_48,false);
      if (pWVar10 == (World_MapGeneration_Regions_Region_o *)0x0) {
        *stone = (World_MapGeneration_MapElements_ThrowableStone_o *)0x0;
        func_0x00018044ee10(stone,0);
        return false;
      }
      pGVar11 = GlobalGameDataHolder__get_Instance();
      if ((pGVar11 != (GlobalGameDataHolder_o *)0x0) &&
         (__this = (pGVar11->fields)._mapElementsMappings,
         __this != (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0)) {
        prefab = World_MapGeneration_MapElements_MapElementsMappings__GetMapElement<object>
                           (__this,mapElement,
                            _Method_World_MapGeneration_MapElements_MapElementsMappings_GetMapElement<ThrowableStone>__
                           );
        lVar9 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        SStack_48._0_8_ = *(undefined8 *)&spawnPos->fields;
        __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar9 + 0xb8);
        SStack_48.value.fields.y = (spawnPos->fields).z;
        SStack_38.hasValue = false;
        SStack_38._1_3_ = 0;
        SStack_38.value.fields.x = 0.0;
        SStack_38.value.fields.y = 0.0;
        SStack_38.value.fields.z = 0.0;
        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                  ((System_Nullable_Vector3__o *)&SStack_38,(UnityEngine_Vector3_o *)&SStack_48,
                   _Method_System_Nullable<Vector3>__ctor__);
        if (__this_00 != (SpawningPoolManager_o *)0x0) {
          SStack_48.hasValue = SStack_38.hasValue;
          SStack_48._1_3_ = SStack_38._1_3_;
          SStack_48.value.fields.x = SStack_38.value.fields.x;
          SStack_48.value.fields.y = SStack_38.value.fields.y;
          SStack_48.value.fields.z = SStack_38.value.fields.z;
          pWVar12 = (World_MapGeneration_MapElements_ThrowableStone_o *)
                    SpawningPoolManager__GetInstance<object>
                              (__this_00,prefab,(UnityEngine_Transform_o *)0x0,
                               (System_Nullable_Vector3__o *)&SStack_48,
                               _Method_SpawningPoolManager_GetInstance<ThrowableStone>__);
          *stone = pWVar12;
          func_0x00018044ee10(stone,pWVar12);
          lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8) !=
              (World_MapGeneration_MapGenerator_o *)0x0) {
            World_MapGeneration_MapGenerator__AssociateMapElementToRegion
                      ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8),
                       (World_MapGeneration_IMapElement_o *)*stone);
            return true;
          }
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


