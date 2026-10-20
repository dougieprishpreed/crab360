// RVA 0x700530


int32_t World_Characters_Bosses_SpiderCrabette_Cobweb__get_NumGlobalCobwebs(MethodInfo *method)

{
  return World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
         _NumGlobalCobwebs_k__BackingField;
}


// RVA 0x7005f0


void World_Characters_Bosses_SpiderCrabette_Cobweb__set_NumGlobalCobwebs
               (int32_t value,MethodInfo *method)

{
  World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
  _NumGlobalCobwebs_k__BackingField = value;
  return;
}


// RVA 0x700570


float World_Characters_Bosses_SpiderCrabette_Cobweb__get_TimeLastSpawnedACobweb(MethodInfo *method)

{
  return World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
         _TimeLastSpawnedACobweb_k__BackingField;
}


// RVA 0x700630


void World_Characters_Bosses_SpiderCrabette_Cobweb__set_TimeLastSpawnedACobweb
               (float value,MethodInfo *method)

{
  World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
  _TimeLastSpawnedACobweb_k__BackingField = value;
  return;
}


// RVA 0x7000e0


void World_Characters_Bosses_SpiderCrabette_Cobweb__Awake
               (World_Characters_Bosses_SpiderCrabette_Cobweb_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_AnimatorStateInfo_o *pUVar3;
  UnityEngine_U2D_SpriteShapeSegment_Fields UStack_58;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int32_t iStack_38;
  UnityEngine_AnimatorStateInfo_o UStack_30;
  
  __this_00 = this->_animator;
  iStack_38 = 0;
  UStack_58.m_GeomIndex = 0;
  UStack_58.m_IndexCount = 0;
  UStack_58.m_VertexCount = 0;
  UStack_58.m_SpriteIndex = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pUVar3 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       (&UStack_30,__this_00,0);
    UStack_58.m_GeomIndex = (pUVar3->fields).m_Name;
    UStack_58.m_IndexCount = (pUVar3->fields).m_Path;
    UStack_58.m_VertexCount = (pUVar3->fields).m_FullPath;
    UStack_58.m_SpriteIndex = (int32_t)(pUVar3->fields).m_NormalizedTime;
    uStack_48._0_4_ = (pUVar3->fields).m_Length;
    uStack_48._4_4_ = (pUVar3->fields).m_Speed;
    uStack_40._0_4_ = (pUVar3->fields).m_SpeedMultiplier;
    uStack_40._4_4_ = (pUVar3->fields).m_Tag;
    iStack_38 = (pUVar3->fields).m_Loop;
    iVar2 = UnityEngine_UIElements_StyleBackgroundRepeat__get_keyword
                      ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_58);
    this->_startingAnimationHash = iVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7002f0


void World_Characters_Bosses_SpiderCrabette_Cobweb__OnEnable
               (World_Characters_Bosses_SpiderCrabette_Cobweb_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
          _NumGlobalCobwebs_k__BackingField + 1;
  if (cRam0000000184bde93b == '\0') {
    il2cpp_init_metadata(&World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo);
    cRam0000000184bde93b = 1;
    World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
    _NumGlobalCobwebs_k__BackingField = iVar1;
    return;
  }
  World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
  _NumGlobalCobwebs_k__BackingField = iVar1;
  return;
}


// RVA 0x700280


void World_Characters_Bosses_SpiderCrabette_Cobweb__OnDisable
               (World_Characters_Bosses_SpiderCrabette_Cobweb_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
          _NumGlobalCobwebs_k__BackingField + -1;
  if (cRam0000000184bde93b == '\0') {
    il2cpp_init_metadata(&World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo);
    cRam0000000184bde93b = 1;
    World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
    _NumGlobalCobwebs_k__BackingField = iVar1;
    return;
  }
  World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
  _NumGlobalCobwebs_k__BackingField = iVar1;
  return;
}


// RVA 0x700150


void World_Characters_Bosses_SpiderCrabette_Cobweb__Init
               (World_Characters_Bosses_SpiderCrabette_Cobweb_o *__this,float maxTimeToExist,
               World_Characters_Bosses_SpiderCrabette_Cobweb_OnCobwebReturnedDelegate_o
               *onCobwebReturned,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  Helpers_Events_Event_o *__this_02;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *gameObject;
  float fVar3;
  
  fVar3 = UnityEngine_Time__get_time();
  World_Characters_Bosses_SpiderCrabette_Cobweb_TypeInfo->static_fields->
  _TimeLastSpawnedACobweb_k__BackingField = fVar3;
  this->_onCobwebReturned = onCobwebReturned;
  func_0x00018044ee10(&this->_onCobwebReturned,onCobwebReturned);
  fVar3 = UnityEngine_Time__get_time();
  __this_00 = this->_animator;
  this->_timeToDisappear = fVar3 + maxTimeToExist;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__Play(__this_00,this->_startingAnimationHash);
    __this_01 = this->_spawnSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,gameObject);
      bVar2 = World_Characters_Bosses_SpiderCrabette_Cobweb__ShouldRefreshNavmesh
                        (__this);
      if (bVar2) {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_02 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
        if (__this_02 == (Helpers_Events_Event_o *)0x0) goto code_r0x000180700277;
        Helpers_Events_Event__Invoke(__this_02);
      }
      return;
    }
  }
code_r0x000180700277:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x700440


void World_Characters_Bosses_SpiderCrabette_Cobweb__Update
               (World_Characters_Bosses_SpiderCrabette_Cobweb_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  World_Characters_Bosses_SpiderCrabette_Cobweb_OnCobwebReturnedDelegate_o *pWVar3;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar4;
  code *pcVar5;
  bool bVar6;
  int index;
  float fVar7;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  fVar7 = UnityEngine_Time__get_time();
  if (this->_timeToDisappear <= fVar7) {
    bVar6 = World_Characters_Bosses_SpiderCrabette_Cobweb__ShouldRefreshNavmesh
                      (__this);
    pWVar3 = this->_onCobwebReturned;
    this->_onCobwebReturned =
         (World_Characters_Bosses_SpiderCrabette_Cobweb_OnCobwebReturnedDelegate_o *)0x0;
    func_0x00018044ee10(&this->_onCobwebReturned,0);
    ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
              ((Il2CppObject *)__this,
               _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<Cobweb>__);
    if (pWVar3 != (World_Characters_Bosses_SpiderCrabette_Cobweb_OnCobwebReturnedDelegate_o *)0x0) {
      (*(code *)(pWVar3->fields).super.super.invoke_impl)
                ((pWVar3->fields).super.super.method_code,__this,(pWVar3->fields).super.super.method
                );
    }
    if (bVar6) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
      if (__this_00 != (Helpers_Events_Event_o *)0x0) {
        if (DAT_184bdf179 == '\0') {
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                       );
          il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
          DAT_184bdf179 = '\x01';
        }
        if ((__this_00->fields).super.m_IsInvoking == false) {
          (__this_00->fields).super.m_IsInvoking = true;
          if ((__this_00->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_00);
          }
          if ((__this_00->fields).super.m_CachedListeners !=
              (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
            iVar2 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
            for (index = 0; index < iVar2; index = index + 1) {
              __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                          (__this_00->fields).super.m_CachedListeners;
              if (__this_01 ==
                  (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              System_Collections_Generic_List<DataPoint<object>>__get_Item
                        (&UStack_20,__this_01,index,
                         _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                        );
              (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                        (__this_00,UStack_20.fields.displayName,
                         (__this_00->klass->vtable)._4_InvokeImpl.method);
            }
            if (((__this_00->fields).super.m_SingleCallListeners !=
                 (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
               (pSVar4 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar4->fields)._size
               )) {
              piVar1 = &(pSVar4->fields)._version;
              *piVar1 = *piVar1 + 1;
              length = (pSVar4->fields)._size;
              (pSVar4->fields)._size = 0;
              if (0 < length) {
                System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
              }
              (__this_00->fields).super.m_AreListenersDirty = true;
            }
          }
          if ((__this_00->fields).super.m_AreListenersDirty != false) {
            Helpers_Events_BaseEvent__UpdateCachedListeners
                      ((Helpers_Events_BaseEvent_o *)__this_00);
          }
          (__this_00->fields).super.m_IsInvoking = false;
        }
        else {
          UnityEngine_Debug__LogWarning
                    (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x700360


bool World_Characters_Bosses_SpiderCrabette_Cobweb__ShouldRefreshNavmesh
               (World_Characters_Bosses_SpiderCrabette_Cobweb_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  World_MapGeneration_Regions_Region_o *pWVar5;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      UStack_28.x = (pUVar4->fields).x;
      UStack_28.y = (pUVar4->fields).y;
      UStack_28.z = (pUVar4->fields).z;
      pWVar5 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                         (__this_00,(UnityEngine_Vector3_o *)&UStack_28,false);
      if (pWVar5 == (World_MapGeneration_Regions_Region_o *)0x0) {
        return false;
      }
      return (pWVar5->fields)._RegionState_k__BackingField == 3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x7005b0


UnityEngine_Transform_o *
World_Characters_Bosses_SpiderCrabette_Cobweb__get_Transform
          (World_Characters_Bosses_SpiderCrabette_Cobweb_o *__this,MethodInfo *method)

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


