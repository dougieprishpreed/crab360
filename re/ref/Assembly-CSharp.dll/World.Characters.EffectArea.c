// RVA 0x7016c0


void World_Characters_EffectArea__Awake(World_Characters_EffectArea_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  Helpers_Events_Event_o *pHVar3;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar4;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar5;
  code *pcVar6;
  bool bVar7;
  System_Action_o *pSVar8;
  World_Stats_PlayerStats_o *pWVar9;
  
  bVar7 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar7) {
    pHVar1 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
    pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (pHVar1,source,pSVar8,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  pHVar1 = this->_eventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pWVar9 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar9 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar2 = (pWVar9->fields).EffectAreaSize,
       pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      pHVar1 = this->_eventBinder;
      pHVar3 = (pWVar2->fields).super.super.OnChanged;
      pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
        pWVar2 = (pWVar9->fields).super.AttackAreaModifier;
        if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          pHVar1 = this->_eventBinder;
          pHVar3 = (pWVar2->fields).super.super.OnChanged;
          pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
            pWVar2 = (pWVar9->fields).super.Size;
            if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
              pHVar1 = this->_eventBinder;
              pHVar3 = (pWVar2->fields).super.super.OnChanged;
              pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind
                          (pHVar1,pHVar3,pSVar8,false,0x7fffffff);
                World_Characters_EffectArea__ChangeEffectAreaSize(__this);
                if (cRam0000000184bde80f == '\0') {
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_get_Count__
                               );
                  cRam0000000184bde80f = '\x01';
                }
                pSVar4 = this->_activeAreaOfEffectUsers;
                if ((pSVar4 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
                   (obj = this->_spriteRenderer,
                   obj != (UnityEngine_SpriteRenderer_o *)0x0)) {
                  bVar7 = 0 < (pSVar4->fields)._count;
                  if (DAT_184bf2026 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__
                                  ,bVar7,0);
                    DAT_184bf2026 = '\x01';
                  }
                  if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
                    lVar5 = (obj->fields).super.super.super.m_CachedPtr;
                    if (lVar5 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)obj);
                    }
                    if (_DAT_184bf20a8 == (code *)0x0) {
                      _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
                    }
                                                            (*_DAT_184bf20a8)(lVar5,bVar7);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x702080


void World_Characters_EffectArea__PlayerSpawned
               (World_Characters_EffectArea_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  Helpers_Events_Event_o *pHVar3;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar4;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar5;
  bool bVar6;
  code *pcVar7;
  World_Stats_PlayerStats_o *pWVar8;
  System_Action_o *pSVar9;
  
  pHVar1 = this->_eventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pWVar8 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar8 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar2 = (pWVar8->fields).EffectAreaSize,
       pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      pHVar1 = this->_eventBinder;
      pHVar3 = (pWVar2->fields).super.super.OnChanged;
      pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar9,false,1000);
        pWVar2 = (pWVar8->fields).super.AttackAreaModifier;
        if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          pHVar1 = this->_eventBinder;
          pHVar3 = (pWVar2->fields).super.super.OnChanged;
          pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar9,false,1000);
            pWVar2 = (pWVar8->fields).super.Size;
            if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
              pHVar1 = this->_eventBinder;
              pHVar3 = (pWVar2->fields).super.super.OnChanged;
              pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind
                          (pHVar1,pHVar3,pSVar9,false,0x7fffffff);
                World_Characters_EffectArea__ChangeEffectAreaSize(__this);
                if (cRam0000000184bde80f == '\0') {
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_get_Count__
                               );
                  cRam0000000184bde80f = '\x01';
                }
                pSVar4 = this->_activeAreaOfEffectUsers;
                if ((pSVar4 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
                   (obj = this->_spriteRenderer,
                   obj != (UnityEngine_SpriteRenderer_o *)0x0)) {
                  bVar6 = 0 < (pSVar4->fields)._count;
                  if (DAT_184bf2026 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__
                                  ,bVar6,0);
                    DAT_184bf2026 = '\x01';
                  }
                  if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
                    lVar5 = (obj->fields).super.super.super.m_CachedPtr;
                    if (lVar5 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)obj);
                    }
                    if (_DAT_184bf20a8 == (code *)0x0) {
                      _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
                    }
                                                            (*_DAT_184bf20a8)(lVar5,bVar6);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7022f0


void World_Characters_EffectArea__RegisterUser
               (World_Characters_EffectArea_o *__this,World_Characters_IAreaOfEffectUser_o *user,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar1;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar2;
  
  if (user == (World_Characters_IAreaOfEffectUser_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_activeAreaOfEffectUsers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              (__this_00,(Il2CppObject *)user,
               _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Add__);
    pSVar1 = this->_activeAreaOfEffectUsers;
    if ((pSVar1 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
       (__this_01 = this->_spriteRenderer,
       __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UnityEngine_Renderer__set_enabled
                ((UnityEngine_Renderer_o *)__this_01,0 < (pSVar1->fields)._count);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7024e0


void World_Characters_EffectArea__UnregisterUser
               (World_Characters_EffectArea_o *__this,World_Characters_IAreaOfEffectUser_o *user,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar1;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar2;
  
  if (user == (World_Characters_IAreaOfEffectUser_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_activeAreaOfEffectUsers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__Remove
              (__this_00,(Il2CppObject *)user,
               _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__);
    pSVar1 = this->_activeAreaOfEffectUsers;
    if ((pSVar1 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
       (__this_01 = this->_spriteRenderer,
       __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UnityEngine_Renderer__set_enabled
                ((UnityEngine_Renderer_o *)__this_01,0 < (pSVar1->fields)._count);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x702290


void World_Characters_EffectArea__RefreshVisuals
               (World_Characters_EffectArea_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar1;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar2;
  bool bVar3;
  code *pcVar4;
  
  pSVar1 = this->_activeAreaOfEffectUsers;
  if ((pSVar1 == (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) ||
     (obj = this->_spriteRenderer, obj == (UnityEngine_SpriteRenderer_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = 0 < (pSVar1->fields)._count;
  if (DAT_184bf2026 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__,bVar3,
                  0);
    DAT_184bf2026 = '\x01';
  }
  if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf20a8 == (code *)0x0) {
      _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
    }
                                            (*_DAT_184bf20a8)(lVar2,bVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7017f0


void World_Characters_EffectArea__ChangeEffectAreaSize
               (World_Characters_EffectArea_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  World_Stats_PlayerStats_o *pWVar1;
  MoreMountains_InventoryEngine_Inventory_o *pMVar2;
  UnityEngine_AnimationCurve_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  World_Stats_PlayerStats_o *pWVar5;
  World_WorldStats_o *pWVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float extraout_XMM0_Da;
  float fVar9;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float fVar10;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar6 = World_WorldStats__get_Instance();
    if (((pWVar6 != (World_WorldStats_o *)0x0) &&
        (pWVar1 = (pWVar6->fields)._originalPlayerStats, pWVar1 != (World_Stats_PlayerStats_o *)0x0)
        ) && (pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar1->fields).super.Size,
             pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_localScale(aUStack_48,pUVar7);
        __this_01 = (__this_00->fields)._playerSizeToAreaModifier;
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar10 = (pUVar8->fields).x;
          fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10);
          if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
             (pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar5->fields).EffectAreaSize,
             pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar5->fields).super.AttackAreaModifier;
            if (pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
              World_Stats_StatValueTypes_AStatValue<int>__get_Value
                        (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
              fVar10 = extraout_XMM0_Da_01 * extraout_XMM0_Da_00 *
                       ((extraout_XMM0_Da - fVar9 * (extraout_XMM0_Da - fVar10)) / fVar10);
              pUVar7 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
              aUStack_48[0].fields.x = fVar10 * (pUVar3->oneVector).fields.x;
              aUStack_48[0].fields.y = fVar10 * (pUVar3->oneVector).fields.y;
              aUStack_48[0].fields.z = fVar10 * (pUVar3->oneVector).fields.z;
              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                UnityEngine_Transform__set_localScale(pUVar7,aUStack_48);
                return;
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


// RVA 0x701c60


void World_Characters_EffectArea__OnTriggerEnter2D
               (World_Characters_EffectArea_o *__this,UnityEngine_Collider2D_o *otherCollider,
               MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *pSVar1;
  UnityEngine_Animator_o *__this_00;
  Helpers_Events_Event_IAttackableEntity__o *__this_01;
  System_Collections_Generic_HashSet_object__o *__this_02;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *item;
  UnityEngine_Object_o *x;
  
  if (otherCollider != (UnityEngine_Collider2D_o *)0x0) {
    __this_03 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)otherCollider);
    if (__this_03 != (UnityEngine_Transform_o *)0x0) {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_03);
      item = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       (gameObject,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                       );
      if (item != (Il2CppObject *)0x0) {
        cVar3 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,item);
        if (cVar3 == '\0') {
          pSVar1 = this->_enemiesWithinArea;
          bVar4 = ListExtensions__AddIfNotExists<object>
                            ((System_Collections_Generic_IList_T__o *)pSVar1,item,
                             _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
          if (bVar4) {
            pSVar1 = this->_enemiesWithinArea;
            if (pSVar1 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
            goto code_r0x000180701e73;
            if ((pSVar1->fields)._size == 1) {
              __this_00 = this->_animator;
              if (*(int *)&(World_Characters_EffectArea_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Characters_EffectArea_TypeInfo);
              }
              if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180701e73;
              UnityEngine_Animator__SetBool
                        (__this_00,
                         World_Characters_EffectArea_TypeInfo->static_fields->EFFECT_AREA_ANIM_HASH,
                         true);
            }
            __this_01 = this->OnEnemyEnteredArea;
            if (__this_01 != (Helpers_Events_Event_IAttackableEntity__o *)0x0) {
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_01,item,
                         _Method_Helpers_Events_Event<IAttackableEntity>_Invoke__);
            }
          }
        }
      }
      x = (UnityEngine_Object_o *)
          NonAllocExtensions__GetComponentInParentNonAlloc<object>
                    (gameObject,true,
                     _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AMapElement>__);
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180701e73;
        if ((char)x[1].fields.m_CachedPtr != '\0') {
          __this_02 = (System_Collections_Generic_HashSet_object__o *)
                      this->_treesWithinArea;
          if (__this_02 == (System_Collections_Generic_HashSet_object__o *)0x0)
          goto code_r0x000180701e73;
          System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                    (__this_02,(Il2CppObject *)x,
                     _Method_System_Collections_Generic_HashSet<AMapElement>_Add__);
        }
      }
      return;
    }
  }
code_r0x000180701e73:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x701e80


void World_Characters_EffectArea__OnTriggerExit2D
               (World_Characters_EffectArea_o *__this,UnityEngine_Collider2D_o *otherCollider,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar1;
  UnityEngine_Animator_o *__this_01;
  Helpers_Events_Event_IAttackableEntity__o *__this_02;
  System_Collections_Generic_HashSet_object__o *__this_03;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *item;
  UnityEngine_Object_o *x;
  
  if (otherCollider != (UnityEngine_Collider2D_o *)0x0) {
    __this_04 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)otherCollider);
    if (__this_04 != (UnityEngine_Transform_o *)0x0) {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_04);
      item = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       (gameObject,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                       );
      if (item != (Il2CppObject *)0x0) {
        cVar3 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,item);
        if (cVar3 == '\0') {
          __this_00 = (System_Collections_Generic_List_object__o *)
                      this->_enemiesWithinArea;
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
          goto code_r0x000180702074;
          System_Collections_Generic_List<object>__Remove
                    (__this_00,item,
                     _Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
          pSVar1 = this->_enemiesWithinArea;
          if (pSVar1 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
          goto code_r0x000180702074;
          if ((pSVar1->fields)._size == 0) {
            __this_01 = this->_animator;
            if (*(int *)&(World_Characters_EffectArea_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Characters_EffectArea_TypeInfo);
            }
            if (__this_01 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180702074;
            UnityEngine_Animator__SetBool
                      (__this_01,
                       World_Characters_EffectArea_TypeInfo->static_fields->EFFECT_AREA_ANIM_HASH,
                       false);
          }
          __this_02 = this->OnEnemyExitedArea;
          if (__this_02 != (Helpers_Events_Event_IAttackableEntity__o *)0x0) {
            Helpers_Events_Event<object>__Invoke
                      ((Helpers_Events_Event_T0__o *)__this_02,item,
                       _Method_Helpers_Events_Event<IAttackableEntity>_Invoke__);
          }
        }
      }
      x = (UnityEngine_Object_o *)
          NonAllocExtensions__GetComponentInParentNonAlloc<object>
                    (gameObject,true,
                     _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AMapElement>__);
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180702074;
        if ((char)x[1].fields.m_CachedPtr != '\0') {
          __this_03 = (System_Collections_Generic_HashSet_object__o *)
                      this->_treesWithinArea;
          if (__this_03 == (System_Collections_Generic_HashSet_object__o *)0x0)
          goto code_r0x000180702074;
          System_Collections_Generic_HashSet<object>__Remove
                    (__this_03,(Il2CppObject *)x,
                     _Method_System_Collections_Generic_HashSet<AMapElement>_Remove__);
        }
      }
      return;
    }
  }
code_r0x000180702074:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x701a40


float World_Characters_EffectArea__GetAreaRadius
                (World_Characters_EffectArea_o *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = this->_circleCollider;
  if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
    fVar3 = UnityEngine_CircleCollider2D__get_radius(__this_00);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Transform__get_lossyScale(aUStack_28,__this_01);
      return fVar3 * (pUVar2->fields).x;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x701aa0


void World_Characters_EffectArea__GetSortedEnemiesWithinArea
               (World_Characters_EffectArea_o *__this,
               System_Collections_Generic_List_IAttackableEntity__o *enemyList,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar5;
  System_Collections_Generic_List_object__o *__this_00;
  World_Characters_IAttackableEntity_array *pWVar6;
  System_Object_array *keys;
  code *pcVar7;
  longlong lVar8;
  Il2CppObject *item;
  System_Comparison_T__o *comparer;
  longlong lVar9;
  int index;
  
  if (enemyList != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
    iVar2 = (enemyList->fields)._size;
    piVar1 = &(enemyList->fields)._version;
    *piVar1 = *piVar1 + 1;
    (enemyList->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(enemyList->fields)._items,0,iVar2);
    }
    pSVar5 = this->_enemiesWithinArea;
    if (pSVar5 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
      iVar3 = (pSVar5->fields)._size;
      index = 0;
      if (0 < iVar3) {
        do {
          __this_00 = (System_Collections_Generic_List_object__o *)
                      this->_enemiesWithinArea;
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
          goto code_r0x000180701c2c;
          item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
          lVar8 = _Method_System_Collections_Generic_List<IAttackableEntity>_Add__;
          pWVar6 = (enemyList->fields)._items;
          piVar1 = &(enemyList->fields)._version;
          *piVar1 = *piVar1 + 1;
          if (pWVar6 == (World_Characters_IAttackableEntity_array *)0x0) goto code_r0x000180701c2c;
          uVar4 = (enemyList->fields)._size;
          if (uVar4 < (uint)pWVar6->max_length) {
            (enemyList->fields)._size = uVar4 + 1;
            if ((uint)pWVar6->max_length <= uVar4) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar6->m_Items[(int)uVar4] = (World_Characters_IAttackableEntity_o *)item;
            func_0x00018044ee10(pWVar6->m_Items + (int)uVar4,item);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)enemyList,item,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          }
          index = index + 1;
        } while (index < iVar3);
      }
      comparer = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<IAttackableEntity>_TypeInfo);
      System_Func<object__long__long>___ctor();
      lVar8 = _Method_System_Collections_Generic_List<IAttackableEntity>_Sort__;
      if (comparer == (System_Comparison_T__o *)0x0) {
        System_ThrowHelper__ThrowArgumentNullException(0x22);
      }
      if (1 < (enemyList->fields)._size) {
        keys = (System_Object_array *)(enemyList->fields)._items;
        iVar2 = (enemyList->fields)._size;
        lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x1b0);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x00018044fe60(lVar9);
        }
        System_Collections_Generic_ArraySortHelper<object>__Sort
                  (keys,0,iVar2,comparer,
                   *(MethodInfo_D6A5D0 **)
                    (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x1a8));
      }
      piVar1 = &(enemyList->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
code_r0x000180701c2c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x702390


int32_t World_Characters_EffectArea__SortByDistance
                  (World_Characters_EffectArea_o *__this,
                  World_Characters_IAttackableEntity_o *entityA,
                  World_Characters_IAttackableEntity_o *entityB,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float __this_00;
  UnityEngine_Vector3_o aUStack_40 [4];
  
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_position(aUStack_40,pUVar7);
    if (entityA != (World_Characters_IAttackableEntity_o *)0x0) {
      uVar4._0_4_ = (pUVar8->fields).x;
      uVar4._4_4_ = (pUVar8->fields).y;
      uVar3._0_4_ = (pUVar8->fields).x;
      uVar3._4_4_ = (pUVar8->fields).y;
      pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_position(aUStack_40,pUVar7);
        uVar2._0_4_ = (pUVar8->fields).x;
        uVar2._4_4_ = (pUVar8->fields).y;
        FUN_1805a3020(uVar3,uVar2,0);
        if (entityB != (World_Characters_IAttackableEntity_o *)0x0) {
          pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar8 = UnityEngine_Transform__get_position(aUStack_40,pUVar7);
            uVar5._0_4_ = (pUVar8->fields).x;
            uVar5._4_4_ = (pUVar8->fields).y;
            __this_00 = (float)FUN_1805a3020(uVar4,uVar5);
            iVar6 = System_Single__CompareTo(__this_00,__this_00);
            return iVar6;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x7025d0


void World_Characters_EffectArea___ctor(World_Characters_EffectArea_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *pSVar1;
  System_Collections_Generic_List_IAttackableEntity__o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pSVar1 = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<IAreaOfEffectUser>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar1,_Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>__ctor__);
  this->_activeAreaOfEffectUsers =
       (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)pSVar1;
  func_0x00018044ee10(&this->_activeAreaOfEffectUsers,pSVar1);
  __this_00 = (System_Collections_Generic_List_IAttackableEntity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  this->_enemiesWithinArea = __this_00;
  func_0x00018044ee10(&this->_enemiesWithinArea,__this_00);
  pSVar1 = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<AMapElement>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar1,_Method_System_Collections_Generic_HashSet<AMapElement>__ctor__);
  this->_treesWithinArea = (System_Collections_Generic_HashSet_AMapElement__o *)pSVar1;
  func_0x00018044ee10(&this->_treesWithinArea,pSVar1);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IAttackableEntity>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<IAttackableEntity>__ctor__);
  this->OnEnemyEnteredArea = (Helpers_Events_Event_IAttackableEntity__o *)pHVar2;
  func_0x00018044ee10(&this->OnEnemyEnteredArea,pHVar2);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IAttackableEntity>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<IAttackableEntity>__ctor__);
  this->OnEnemyExitedArea = (Helpers_Events_Event_IAttackableEntity__o *)pHVar2;
  func_0x00018044ee10(&this->OnEnemyExitedArea);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


// RVA 0x702580


void World_Characters_EffectArea___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_EffectArea_TargetsDetected);
  World_Characters_EffectArea_TypeInfo->static_fields->EFFECT_AREA_ANIM_HASH = iVar1;
  return;
}


