// RVA 0x6b8840


void World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Awake
               (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_localScale(&UStack_18,__this_00);
    this->_defaultScale = (pUVar2->fields).x;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b8b60


void World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Show
               (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *attachmentCharacter,
               World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_OnPlayerNoLongerInPositionDelegate_o
               *onPlayerNoLongerInPosition,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *pMVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  World_AI_AIDetectionController_o *__this_01;
  World_Stats_PlayerStats_o *pWVar8;
  UnityEngine_GameObject_o *obj;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar9;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [2];
  undefined8 uStack_30;
  
  uStack_30 = (undefined1 *)CONCAT44(unaff_XMM8_Dd,unaff_XMM8_Dc);
  this->_AssociatedCharacter_k__BackingField = attachmentCharacter;
  func_0x00018044ee10(&this->_AssociatedCharacter_k__BackingField,attachmentCharacter);
  this->_onPlayerNoLongerInPosition = onPlayerNoLongerInPosition;
  func_0x00018044ee10(&this->_onPlayerNoLongerInPosition,onPlayerNoLongerInPosition);
  if (attachmentCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pUVar6 = (UnityEngine_Transform_o *)FUN_180003600(0);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_48,pUVar6);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UStack_58.x = (pUVar7->fields).x;
        UStack_58.y = (pUVar7->fields).y;
        UStack_58.z = (pUVar7->fields).z;
        UnityEngine_Transform__set_position
                  (__this_00,(UnityEngine_Vector3_o *)&UStack_58);
        __this_01 = (World_AI_AIDetectionController_o *)FUN_180003600(4);
        if (__this_01 != (World_AI_AIDetectionController_o *)0x0) {
          bVar5 = World_AI_AIDetectionController__get_IsBoss(__this_01);
          fVar9 = (&this->_defaultAreaSizeForRegularEnemies)[bVar5];
          pWVar8 = World_Stats_PlayerStats__get_Instance();
          if ((pWVar8 != (World_Stats_PlayerStats_o *)0x0) &&
             (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).EffectAreaSize,
             pMVar1 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar8->fields).super.AttackAreaModifier;
            if (pMVar1 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
              World_Stats_StatValueTypes_AStatValue<int>__get_Value
                        (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
              fVar9 = extraout_XMM0_Da_00 * extraout_XMM0_Da * fVar9;
              pUVar6 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
              if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                UStack_58.y = fVar9 * (pUVar2->oneVector).fields.y;
                UStack_58.x = fVar9 * (pUVar2->oneVector).fields.x;
                UStack_58.z = fVar9 * (pUVar2->oneVector).fields.z;
                UnityEngine_Transform__set_localScale
                          (pUVar6,(UnityEngine_Vector3_o *)&UStack_58);
                this->_maxDistanceToMoveBeforeCollapsing = fVar9;
                this->_isShowing = true;
                obj = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
                if (obj != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_184bf30c0 == '\0') {
                    uStack_30 = (undefined1 *)0x183474ff5;
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                  ,1,0);
                    DAT_184bf30c0 = '\x01';
                  }
                  if (obj != (UnityEngine_GameObject_o *)0x0) {
                    lVar3 = (obj->fields).super.m_CachedPtr;
                    if (lVar3 == 0) {
                      uStack_30 = &LAB_183475019;
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)obj);
                    }
                    if (_DAT_184bf3140 == (code *)0x0) {
                      uStack_30 = (undefined1 *)0x183475031;
                      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                    }
                                                            (*_DAT_184bf3140)(lVar3,1);
                    return;
                  }
                  uStack_30 = (undefined1 *)0x183475056;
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


// RVA 0x6b8880


void World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Hide
               (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  int32_t key;
  longlong lVar7;
  longlong *plVar8;
  VirtualInvokeData *pVVar9;
  UnityEngine_Object_o *obj;
  ushort uVar10;
  Il2CppObject *apIStackX_18 [2];
  
  if (this->_isShowing == false) {
    return;
  }
  this->_isShowing = false;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar5 = _Method_SpawningPoolManager_ReturnToPool<ConstrictionTemplate>__;
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(longlong *)(_Method_SpawningPoolManager_ReturnToPool<ConstrictionTemplate>__ + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&ISpawningPoolBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  apIStackX_18[0] = (Il2CppObject *)0x0;
  bVar6 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar6) {
    return;
  }
  if (__this != (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)0x0) {
    key = FUN_180003600(4,IMonoBehaviour_TypeInfo,__this);
    if (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40) !=
        (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      bVar6 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                        (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40),
                         key,apIStackX_18,
                         _Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                        );
      if (!bVar6) {
        FUN_180002010(0,ISpawningPoolBehaviour_TypeInfo,__this);
        pWVar2 = __this->klass;
        uVar1._0_1_ = (pWVar2->_2).rank;
        uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pWVar2->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar3[uVar10].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
              pVVar9 = &(pWVar2->vtable)._0_Equals + (pIVar3[uVar10].offset + 1);
              goto LAB_180be2ee7;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar1);
        }
        pVVar9 = (VirtualInvokeData *)FUN_18044cf50(__this,IMonoBehaviour_TypeInfo,1);
LAB_180be2ee7:
        obj = (UnityEngine_Object_o *)(*pVVar9->methodPtr)(__this);
        UnityEngine_Object__Destroy(obj);
        return;
      }
      plVar8 = (longlong *)
               FUN_18003a110(lVar7,apIStackX_18[0],
                             _Method_SpawningPoolManager_GetGenericPoolForReturn<ISpawningPoolBehaviour>__
                            );
      if (plVar8 != (longlong *)0x0) {
        lVar7 = func_0x00018044f720(*(undefined8 *)
                                     (*plVar8 +
                                     ((ulonglong)
                                      *(ushort *)
                                       (*(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x20) + 0x50) +
                                     0x14) * 0x10));
        (**(code **)(lVar7 + 8))(plVar8,__this,lVar7);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b8930


void World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__LateUpdate
               (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *__this,
               MethodInfo *method)

{
  float fVar1;
  World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_OnPlayerNoLongerInPositionDelegate_o
  *pWVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *__this_01;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (this->_isShowing != false) {
    if ((this->_AssociatedCharacter_k__BackingField ==
         (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
       (__this_00 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
       __this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto DAT_1806b8b13;
    bVar6 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
    if (bVar6) {
      bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
      if (bVar6) {
        __this_01 = (MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)FUN_1805a2f60(0);
        if (((__this_01 == (MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)0x0) ||
            (pUVar7 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                                (__this_01),
            pUVar7 == (UnityEngine_Transform_o *)0x0)) ||
           (pUVar8 = UnityEngine_Transform__get_position(aUStack_58,pUVar7),
           this->_AssociatedCharacter_k__BackingField ==
           (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) goto DAT_1806b8b13;
        uVar4._0_4_ = (pUVar8->fields).x;
        uVar4._4_4_ = (pUVar8->fields).y;
        pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto DAT_1806b8b13;
        pUVar8 = UnityEngine_Transform__get_position(aUStack_58,pUVar7);
        fVar9 = (pUVar8->fields).x;
        fVar1 = (pUVar8->fields).y;
        uVar5._0_4_ = (pUVar8->fields).x;
        uVar5._4_4_ = (pUVar8->fields).y;
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto DAT_1806b8b13;
        aUStack_58[0].fields.z = 0.0;
        aUStack_58[0].fields.x = fVar9;
        aUStack_58[0].fields.y = fVar1;
        UnityEngine_Transform__set_position(pUVar7,aUStack_58);
        fVar9 = (float)FUN_1805a3020(uVar5,uVar4,0);
        if (fVar9 <= this->_maxDistanceToMoveBeforeCollapsing) {
          return;
        }
      }
    }
    pWVar2 = this->_onPlayerNoLongerInPosition;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_OnPlayerNoLongerInPositionDelegate_o
                   *)0x0) {
DAT_1806b8b13:
      /*NullRef*/ THROW();
      return;
    }
    (*(code *)(pWVar2->fields).super.super.invoke_impl)
              ((pWVar2->fields).super.super.method_code,__this,(pWVar2->fields).super.super.method);
    World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Hide
              (__this);
  }
  return;
}


// RVA 0x6b8b20


void World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__OnReturnedBackToSpawningPool
               (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_Enemies_IEnemyCharacter_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_AssociatedCharacter_k__BackingField =
       (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  ppWVar3 = &this->_AssociatedCharacter_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6b8db0


void World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *__this,
               MethodInfo *method)

{
  this->_defaultAreaSizeForRegularEnemies = 3.0;
  this->_defaultAreaSizeForBosses = 3.0;
  return;
}


