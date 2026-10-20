// RVA 0x81acc0


uint32_t World_TargetTrackingManager__RegisterPointOfInterest
                   (World_TargetTrackingManager_o *__this,World_POIs_APointOfInterest_o *target,
                   MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__TargetCursor__o *__this_00;
  code *pcVar1;
  longlong lVar2;
  World_TargetCursor_o *__this_01;
  UnityEngine_Transform_o *target_00;
  uint32_t uVar3;
  System_Nullable_Vector3__Fields SStack_18;
  
  uVar3 = World_TargetTrackingManager_TypeInfo->static_fields->_lastUsedPoiTrackerId + 1;
  World_TargetTrackingManager_TypeInfo->static_fields->_lastUsedPoiTrackerId = uVar3;
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8) != (SpawningPoolManager_o *)0x0) {
    SStack_18.hasValue = false;
    SStack_18._1_3_ = 0;
    SStack_18.value.fields.x = 0.0;
    SStack_18.value.fields.y = 0.0;
    SStack_18.value.fields.z = 0.0;
    __this_01 = (World_TargetCursor_o *)
                SpawningPoolManager__GetInstance<object>
                          ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8),
                           (Il2CppObject *)this->_poiTrackerPrefab,
                           (UnityEngine_Transform_o *)0x0,(System_Nullable_Vector3__o *)&SStack_18,
                           _Method_SpawningPoolManager_GetInstance<TargetCursor>__);
    if (target != (World_POIs_APointOfInterest_o *)0x0) {
      target_00 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                            ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)target);
      if (__this_01 != (World_TargetCursor_o *)0x0) {
        World_TargetCursor__SetTarget(__this_01,target_00);
        __this_00 = this->_activePoiTrackers;
        if (__this_00 != (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)0x0) {
          System_Collections_Generic_Dictionary<uint__object>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,uVar3,
                     (Il2CppObject *)__this_01,
                     _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>_set_Item__);
          return uVar3;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x81af30


void World_TargetTrackingManager__UnregisterPointOfInterest
               (World_TargetTrackingManager_o *__this,uint32_t trackingId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__TargetCursor__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  Il2CppObject *pIStackX_8;
  uint32_t auStackX_10 [2];
  
  pSVar1 = this->_activePoiTrackers;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<uint__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,trackingId,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>_TryGetValue__
                      );
    if (!bVar3) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      auStackX_10[0] = trackingId;
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b40,auStackX_10);
      message = System_String__Format
                          (_Str___0___Unable_to_find_target_cursor_for_ID__1___Did_you_try_t,
                           (Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
    ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
              (pIStackX_8,_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<TargetCursor>__);
    pSVar1 = this->_activePoiTrackers;
    if (pSVar1 != (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)0x0) {
      System_Collections_Generic_Dictionary<uint__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,trackingId,
                 _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>_Remove__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81ab90


uint32_t World_TargetTrackingManager__RegisterMushroom
                   (World_TargetTrackingManager_o *__this,World_Mushrooms_EdibleMushroom_o *target,
                   MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__TargetCursor__o *__this_00;
  code *pcVar1;
  longlong lVar2;
  World_TargetCursor_o *__this_01;
  uint32_t uVar3;
  System_Nullable_Vector3__Fields SStack_18;
  
  uVar3 = World_TargetTrackingManager_TypeInfo->static_fields->_lastUsedMushroomTrackerId + 1;
  World_TargetTrackingManager_TypeInfo->static_fields->_lastUsedMushroomTrackerId = uVar3;
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8) != (SpawningPoolManager_o *)0x0) {
    SStack_18.hasValue = false;
    SStack_18._1_3_ = 0;
    SStack_18.value.fields.x = 0.0;
    SStack_18.value.fields.y = 0.0;
    SStack_18.value.fields.z = 0.0;
    __this_01 = (World_TargetCursor_o *)
                SpawningPoolManager__GetInstance<object>
                          ((SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8),
                           (Il2CppObject *)this->_mushroomTrackerPrefab,
                           (UnityEngine_Transform_o *)0x0,(System_Nullable_Vector3__o *)&SStack_18,
                           _Method_SpawningPoolManager_GetInstance<TargetCursor>__);
    if ((target != (World_Mushrooms_EdibleMushroom_o *)0x0) &&
       (__this_01 != (World_TargetCursor_o *)0x0)) {
      World_TargetCursor__SetTarget
                (__this_01,(target->fields)._mushroomTrackerTarget);
      __this_00 = this->_activeMushroomTrackers;
      if (__this_00 != (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)0x0) {
        System_Collections_Generic_Dictionary<uint__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,uVar3,
                   (Il2CppObject *)__this_01,
                   _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>_set_Item__);
        return uVar3;
      }
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x81ae00


void World_TargetTrackingManager__UnregisterMushroom
               (World_TargetTrackingManager_o *__this,uint32_t trackingId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__TargetCursor__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  Il2CppObject *pIStackX_8;
  uint32_t auStackX_10 [2];
  
  pSVar1 = this->_activeMushroomTrackers;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<uint__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,trackingId,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>_TryGetValue__
                      );
    if (!bVar3) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      auStackX_10[0] = trackingId;
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b40,auStackX_10);
      message = System_String__Format
                          (_Str___0___Unable_to_find_target_cursor_for_ID__1___Did_you_try_t,
                           (Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
    ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
              (pIStackX_8,_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<TargetCursor>__);
    pSVar1 = this->_activeMushroomTrackers;
    if (pSVar1 != (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)0x0) {
      System_Collections_Generic_Dictionary<uint__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,trackingId,
                 _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>_Remove__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81b060


void World_TargetTrackingManager___ctor(World_TargetTrackingManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__TargetCursor__o *pSVar1;
  
  pSVar1 = (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)
           func_0x00018044fd60(System_Collections_Generic_Dictionary<uint__TargetCursor>_TypeInfo);
  System_Collections_Generic_Dictionary<uint__object>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,3,
             _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>__ctor__);
  this->_activePoiTrackers = pSVar1;
  func_0x00018044ee10(&this->_activePoiTrackers,pSVar1);
  pSVar1 = (System_Collections_Generic_Dictionary_uint__TargetCursor__o *)
           func_0x00018044fd60(System_Collections_Generic_Dictionary<uint__TargetCursor>_TypeInfo);
  System_Collections_Generic_Dictionary<uint__object>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,3,
             _Method_System_Collections_Generic_Dictionary<uint__TargetCursor>__ctor__);
  this->_activeMushroomTrackers = pSVar1;
  func_0x00018044ee10(&this->_activeMushroomTrackers,pSVar1);
  return;
}


