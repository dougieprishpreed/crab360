// RVA 0x6a69c0


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__Initialization
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  byte bVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  UnityEngine_Collider2D_o *obj;
  longlong lVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *pUVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  UnityEngine_Color_Fields UStack_18;
  
  if (cRam0000000184bde4ce == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_BasicEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde4ce = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pWVar2 = this->super._StatCharacterOwner_k__BackingField;
  if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
    bVar1 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->klass->_2).naturalAligment) &&
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo)) {
      pWVar10 = (World_Characters_IStatCharacter_o *)0x0;
      if ((pWVar2->klass->_2).typeHierarchy
          [(ulonglong)(World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment -
           1] == (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo) {
        pWVar10 = pWVar2;
      }
      this->_aiDetectionController =
           (World_AI_AIDetectionController_o *)pWVar10[0x29].klass;
      func_0x00018044ee10(&this->_aiDetectionController);
      pUVar8 = (UnityEngine_Object_o *)this->_damageArea;
      bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        (*(__this->klass->vtable)._85_CreateDamageArea.methodPtr)
                  (__this,(__this->klass->vtable)._85_CreateDamageArea.method);
      }
      (*(__this->klass->vtable)._87_DisableDamageArea.methodPtr)
                (__this,(__this->klass->vtable)._87_DisableDamageArea.method);
      pUVar8 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      bVar7 = UnityEngine_Object__op_Inequality
                        (pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pMVar3 = this->_damageOnTouch;
        __this_00 = (UnityEngine_Component_o *)
                    (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
        if (__this_00 == (UnityEngine_Component_o *)0x0) goto code_r0x0001806a6bb5;
        pUVar9 = UnityEngine_Component__get_gameObject(__this_00);
        if (pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto code_r0x0001806a6bb5;
        (pMVar3->fields).Owner = pUVar9;
        func_0x00018044ee10(&(pMVar3->fields).Owner,pUVar9);
      }
      pUVar4 = this->_damageAreaVisualTemplate;
      if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UStack_18.r = this->_warningColour.fields.r;
        UStack_18.g = this->_warningColour.fields.g;
        UStack_18.b = this->_warningColour.fields.b;
        UStack_18.a = this->_warningColour.fields.a;
        UnityEngine_SpriteRenderer__set_color
                  (pUVar4,(UnityEngine_Color_o *)&UStack_18);
        pUVar4 = this->_damageAreaVisualTemplate;
        if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)pUVar4,false);
          obj = this->_damageAreaCollider2D;
          if (obj != (UnityEngine_Collider2D_o *)0x0) {
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,0,0);
              DAT_184bf303b = '\x01';
            }
            if (obj != (UnityEngine_Collider2D_o *)0x0) {
              lVar5 = (obj->fields).super.super.super.m_CachedPtr;
              if (lVar5 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3048 == (code *)0x0) {
                _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
              }
                                                      (*_DAT_184bf3048)(lVar5,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
code_r0x0001806a6bb5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6d10


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__OnDestroy
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  this->super._StatCharacterOwner_k__BackingField =
       (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->super._StatCharacterOwner_k__BackingField);
  this->super._AttackHandler_k__BackingField =
       (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0;
  func_0x00018044ee10(&this->super._AttackHandler_k__BackingField);
  this->super._NavMeshController_k__BackingField =
       (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0;
  func_0x00018044ee10(&this->super._NavMeshController_k__BackingField);
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a66f0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde4cf == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_<CoLaunchAttack>d__26_TypeInfo
                 );
    cRam0000000184bde4cf = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_<CoLaunchAttack>d__26_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6a6760


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__CreateDamageArea
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  
  pMVar1 = this->_existingDamageArea;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_existingDamageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pMVar1);
    this->_damageArea = pUVar4;
    func_0x00018044ee10(&this->_damageArea,pUVar4);
    this->_damageOnTouch = this->_existingDamageArea;
    func_0x00018044ee10(&this->_damageOnTouch);
    pMVar1 = this->_damageOnTouch;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      (pMVar1->fields)._ContextualDeathTip_k__BackingField =
           this->super._contextualDeathTip;
      if (this->super.CanDamageOwner == false) {
        x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          pMVar1 = this->_damageOnTouch;
          lVar5 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
          if (((lVar5 != 0) &&
              (*(UnityEngine_Component_o **)(lVar5 + 0x58) != (UnityEngine_Component_o *)0x0)) &&
             (pUVar4 = UnityEngine_Component__get_gameObject
                                 (*(UnityEngine_Component_o **)(lVar5 + 0x58)),
             pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) {
            (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)
                      (pMVar1,pUVar4,(pMVar1->klass->vtable)._20_IgnoreGameObject.method);
            return;
          }
          goto code_r0x0001806a68bc;
        }
      }
      return;
    }
  }
code_r0x0001806a68bc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6930


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_GameObject_o *obj;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Color_Fields UStack_18;
  
  __this_00 = this->_damageOnTouch;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(__this_00);
    __this_01 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_01,true);
      pUVar1 = this->_damageAreaVisualTemplate;
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
        pUVar1 = this->_damageAreaVisualTemplate;
        if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UStack_18.r = this->_attackColour.fields.r;
          UStack_18.g = this->_attackColour.fields.g;
          UStack_18.b = this->_attackColour.fields.b;
          UStack_18.a = this->_attackColour.fields.a;
          UnityEngine_SpriteRenderer__set_color
                    (pUVar1,(UnityEngine_Color_o *)&UStack_18);
          obj = this->_activeVfx;
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,1,0);
              DAT_184bf30c0 = '\x01';
            }
            if (obj != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (obj->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,1);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a68d0


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_activeVfx;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    __this_01 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_01,false);
      obj = this->_damageAreaVisualTemplate;
      if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
        if (DAT_184bf2026 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__,
                        0,0);
          DAT_184bf2026 = '\x01';
        }
        if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
          lVar1 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf20a8 == (code *)0x0) {
            _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
          }
                                                  (*_DAT_184bf20a8)(lVar1,0);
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


// RVA 0x6a6d90


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__OnDisable
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_c *pWVar1;
  
  if (this->super._hasLaunchedAttack != false) {
    pWVar1 = __this->klass;
    this->super._hasLaunchedAttack = false;
    (*(pWVar1->vtable)._41_TurnWeaponOff.methodPtr)
              (__this,(pWVar1->vtable)._41_TurnWeaponOff.method);
  }
  if (this->_attackInProgress != false) {
    pWVar1 = __this->klass;
    this->_attackInProgress = false;
                                            (*(pWVar1->vtable)._87_DisableDamageArea.methodPtr)
              (__this,(pWVar1->vtable)._87_DisableDamageArea.method);
    return;
  }
  return;
}


// RVA 0x6a7150


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  int iVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar3;
  bool bVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  longlong *plVar6;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._87_DisableDamageArea.methodPtr)(__this);
  pMVar2 = this->super.super._weaponAim;
  this->_attackInProgress = false;
  if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar2->fields).AimControlActive = true;
    __this_00 = this->_aiDetectionController;
    if (((__this_00 != (World_AI_AIDetectionController_o *)0x0) &&
        (pWVar5 = World_AI_AIDetectionController__get_EnemyCharacter(__this_00),
        pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) &&
       (plVar6 = (longlong *)FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo,pWVar5),
       plVar6 != (longlong *)0x0)) {
      if (DAT_184bde7ce == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__,__this,
                      0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__);
        DAT_184bde7ce = '\x01';
      }
      if (__this == (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *)0x0) {
        return;
      }
      if ((System_Collections_Generic_HashSet_object__o *)plVar6[5] !=
          (System_Collections_Generic_HashSet_object__o *)0x0) {
        bVar4 = System_Collections_Generic_HashSet<object>__Remove
                          ((System_Collections_Generic_HashSet_object__o *)plVar6[5],
                           (Il2CppObject *)__this,
                           _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
        if (!bVar4) {
          return;
        }
        if (plVar6[5] != 0) {
          if (*(int *)(plVar6[5] + 0x20) != 0) {
            return;
          }
          if (DAT_184bde7cf == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__)
            ;
            DAT_184bde7cf = '\x01';
          }
          if (plVar6[5] != 0) {
            iVar1 = *(int *)(plVar6[5] + 0x20);
            if (iVar1 != 0) {
              (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
            }
            (**(code **)(*plVar6 + 0x198))(plVar6,iVar1 == 0,*(undefined8 *)(*plVar6 + 0x1a0));
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6e20


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__SpawnMushrooms
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  ushort uVar4;
  int32_t iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  iVar5 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2Int_o)this->_numMushroomsToSpawnRange.fields);
  if (0 < iVar5) {
    iVar9 = 0;
    if (lVar7 == 0) {
code_r0x0001806a6f79:
      /*NullRef*/ THROW();
      return;
    }
    do {
      plVar1 = *(longlong **)(lVar7 + 0x68);
      if (plVar1 == (longlong *)0x0) goto code_r0x0001806a6f79;
      lVar2 = *plVar1;
      uVar4 = 0;
      if (*(ushort *)(lVar2 + 0x12e) != 0) {
        do {
          if (*(System_Collections_Generic_IReadOnlyCollection_EdibleMushroom__c **)
               (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar4 * 0x10) ==
              System_Collections_Generic_IReadOnlyCollection<EdibleMushroom>_TypeInfo) {
            puVar8 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar4 * 0x10)
                      * 0x10 + 0x138 + lVar2);
            goto code_r0x0001806a6f22;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(lVar2 + 0x12e));
      }
      puVar8 = (undefined8 *)
               FUN_18044cf50(plVar1,
                             System_Collections_Generic_IReadOnlyCollection<EdibleMushroom>_TypeInfo
                             ,0);
code_r0x0001806a6f22:
      iVar6 = (*(code *)*puVar8)(plVar1);
      if (iVar6 < this->_maxAllowedActiveMushroomsOnMap) {
        World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__TrySpawnMushroom
                  (__this);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar5);
  }
  return;
}


// RVA 0x6a6f80


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__TrySpawnMushroom
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector2_Fields *pUVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  longlong lVar6;
  UnityEngine_Rendering_Universal_RenderingData_o *renderingData;
  MethodInfo *method_00;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2_o targetWorldPos;
  float fVar9;
  UnityEngine_Rendering_Universal_PostProcessPass_o *pUStackX_8;
  UnityEngine_Vector2_Fields UStackX_18;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  fVar7 = this->_mushroomSpawningMaxAngleFromEpicenter;
  pUStackX_8 = (UnityEngine_Rendering_Universal_PostProcessPass_o *)0x0;
  fVar7 = UnityEngine_Random__Range(-fVar7,fVar7);
  fVar8 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2_o)
                     this->_mushroomSpawningDistanceRangeEpicenter.fields);
  pMVar1 = this->super.super._weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (*(pMVar1->klass->vtable)._8_get_CurrentAim.methodPtr)(aUStack_48);
    pUVar4 = (UnityEngine_Vector2_Fields *)FUN_18063e580(aUStack_48);
    UStackX_18 = (UnityEngine_Vector2_Fields)
                 Vector2Extensions__RotateByDegrees
                           ((UnityEngine_Vector2_o)*pUVar4,fVar7);
    fVar9 = UStackX_18.y * fVar8;
    fVar7 = UStackX_18.x;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(aUStack_48,__this_00);
      targetWorldPos.fields.x = fVar7 * fVar8 + (pUVar5->fields).x;
      fVar7 = (pUVar5->fields).y;
      lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      if ((World_Mushrooms_MushroomManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
          (World_Mushrooms_MushroomManager_o *)0x0) {
        targetWorldPos.fields.y = fVar9 + fVar7;
        renderingData = (UnityEngine_Rendering_Universal_RenderingData_o *)&pUStackX_8;
        method_00 = (MethodInfo *)0x0;
        bVar3 = World_Mushrooms_MushroomManager__TryCreateRandomMushroom
                          ((World_Mushrooms_MushroomManager_o *)**(undefined8 **)(lVar6 + 0xb8),
                           targetWorldPos,(World_Mushrooms_EdibleMushroom_o **)renderingData);
        if (bVar3) {
          if (pUStackX_8 == (UnityEngine_Rendering_Universal_PostProcessPass_o *)0x0)
          goto code_r0x0001806a713f;
          World_Mushrooms_EdibleMushroom__PreventIdentification
                    (pUStackX_8,(UnityEngine_Rendering_CommandBuffer_o *)0x0,renderingData,method_00
                    );
        }
        return;
      }
    }
  }
code_r0x0001806a713f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6df0


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__SetDamage
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  float fStackX_c;
  
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    fStackX_c = damageRange.fields.y;
    (pMVar1->fields).MinDamageCaused = damageRange.fields.x;
    (pMVar1->fields).MaxDamageCaused = fStackX_c;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6c30


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_Health__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageOnTouch;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitDamageableEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__ + 0x20) +
             0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onDamaged,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7270


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_Health__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageOnTouch;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitDamageableEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onDamaged != (UnityEngine_Events_UnityAction_Health__o *)0x0) {
    pIVar4 = (onDamaged->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onDamaged);
    if (pUVar3 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6ca0


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__ListenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageOnTouch;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitNonDamageableEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__ + 0x20)
             + 0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onHitNonDamageable,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a72e0


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__UnlistenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageOnTouch;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitNonDamageableEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onHitNonDamageable != (UnityEngine_Events_UnityAction_GameObject__o *)0x0) {
    pIVar4 = (onHitNonDamageable->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onHitNonDamageable);
    if (pUVar3 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6bc0


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__ListenForHitAnything
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageOnTouch;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitAnythingEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__ + 0x20)
             + 0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onHitAnything,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7200


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__UnlistenForHitAnything
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageOnTouch;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitAnythingEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onHitAnything != (UnityEngine_Events_UnityAction_GameObject__o *)0x0) {
    pIVar4 = (onHitAnything->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onHitAnything,(MethodInfo *)0x0
                        );
    if (pUVar3 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7350


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken___ctor
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this,MethodInfo *method
               )

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder);
  this->_animationChargeDuration = 0.4;
  this->_additionalChargeDurationBeforeAttacking = 0.3;
  this->_attackDuration.fields.x = 2.0;
  this->_attackDuration.fields.y = 4.0;
  this->_maxOffsetAngle.fields.x = 0.0;
  this->_maxOffsetAngle.fields.y = 20.0;
  this->_mushroomSpawningMaxAngleFromEpicenter = 35.0;
  this->_mushroomSpawningDistanceRangeEpicenter.fields.x = 1.0;
  this->_mushroomSpawningDistanceRangeEpicenter.fields.y = 5.0;
  this->_maxAllowedActiveMushroomsOnMap = 0x32;
  this->_numMushroomsToSpawnRange.fields = (UnityEngine_Vector2Int_Fields)0x400000002;
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->_onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->_onAttackFinished);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super._TimeLastUsed_k__BackingField = -100.0;
  this->super.DurationToAffectMovementSpeed = 0.5;
  this->super.IsConsideredAnActualAttack = true;
  this->super.AttackCooldown = 1.0;
  this->super.AllOtherAttacksCooldown = 0.5;
  this->super._stoppingDistanceRange.fields.x = 0.0;
  this->super._stoppingDistanceRange.fields.y = 3.0;
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->super.OnAttackInitialized = __this_00;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_00,in_R8,in_R9,unaff_RDI);
  this->super.super.WeaponCurrentlyActive = true;
  this->super.super.InputAuthorized = true;
  this->super.super.TriggerMode = 1;
  this->super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.BurstLength = 3;
  this->super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.MagazineSize = 0x1e;
  this->super.super.ReloadTime = 2.0;
  this->super.super.AmmoConsumedPerShot = 1;
  this->super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.WeaponShouldFlip = true;
  this->super.super._movementMultiplierStorage = 1.0;
  this->super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


