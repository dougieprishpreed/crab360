// RVA 0x64f120


World_MapGeneration_APersistentMapElementData_o *
World_MapGeneration_MapElements_ThrowableStone__GenerateMapElementData
          (World_MapGeneration_MapElements_ThrowableStone_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *transform;
  World_MapGeneration_AMapElementPersistentData_TMapElement__o *__this_00;
  
  if (cRam0000000184bde090 == '\0') {
    il2cpp_init_metadata(&World_MapGeneration_MapElements_ThrowableStoneMapElement_PersistentData_TypeInfo)
    ;
    cRam0000000184bde090 = '\x01';
  }
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  iVar1 = this->_mapElementType;
  __this_00 = (World_MapGeneration_AMapElementPersistentData_TMapElement__o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapElements_ThrowableStoneMapElement_PersistentData_TypeInfo
                                 );
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            (__this_00,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<ThrowableStone>__ctor__);
  *(int32_t *)&__this_00[1].klass = iVar1;
  return (World_MapGeneration_APersistentMapElementData_o *)__this_00;
}


// RVA 0x64f1c0


void World_MapGeneration_MapElements_ThrowableStone__RemoveFromMap
               (World_MapGeneration_MapElements_ThrowableStone_o *__this,MethodInfo *method)

{
  World_MapGeneration_Regions_Region_o *__this_00;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  __this_00 = this->super._AssociatedRegion_k__BackingField;
  if (__this_00 == (World_MapGeneration_Regions_Region_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  World_MapGeneration_Regions_Region__UnassociateMapElementToRegion
            (__this_00,(World_MapGeneration_IMapElement_o *)__this);
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<ThrowableStone>__;
  if (*(longlong *)(_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<ThrowableStone>__ + 0x38)
      == 0) {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  aUStackX_10[0].m_Handle = 0;
  bVar3 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (!bVar3) {
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      if (__this == (World_MapGeneration_MapElements_ThrowableStone_o *)0x0) goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        aUStackX_10[0].m_Handle =
             (int32_t)UnityEngine_GameObject__get_scene(__this_01);
        bVar3 = UnityEngine_SceneManagement_Scene__get_isLoaded
                          ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
        if (bVar3) {
          lVar4 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          if ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
              (SpawningPoolManager_o *)0x0) {
            SpawningPoolManager__ReturnToPool<object>
                      ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                       (Il2CppObject *)__this,
                       *(MethodInfo_BE2D70 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
            return;
          }
          goto LAB_180b0311e;
        }
      }
    }
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar2 + 0x38) + 8))->value;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    arg0 = System_Type__GetTypeFromHandle(handle);
    message = System_String__Format
                        (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  }
  return;
}


// RVA 0x64f220


void World_MapGeneration_MapElements_ThrowableStone___ctor
               (World_MapGeneration_MapElements_ThrowableStone_o *__this,MethodInfo *method)

{
  this->_radiusOfObject = 2.0;
  return;
}


