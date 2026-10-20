// RVA 0x684de0


void World_Evolutions_Abilities_Attacks_AttackArea__set_CurrentState
               (World_Evolutions_Abilities_Attacks_AttackArea_o *__this,int32_t value,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  bool bVar5;
  
  this->__currentState = value;
  if (value == 2) {
    pMVar1 = this->_damageArea;
    if (pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto code_r0x000180684e75;
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
  }
  __this_00 = this->_warningAreaVisualTemplate;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar4,this->__currentState == 1);
      pMVar1 = this->_damageArea;
      if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pMVar1);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (pUVar4,this->__currentState == 2);
          pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            bVar5 = this->__currentState != 0;
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,bVar5,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (pUVar4->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar4);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,bVar5);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
code_r0x000180684e75:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684c00


void World_Evolutions_Abilities_Attacks_AttackArea__Awake
               (World_Evolutions_Abilities_Attacks_AttackArea_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  bool bVar4;
  
  this->__currentState = 0;
  __this_00 = this->_warningAreaVisualTemplate;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar3,this->__currentState == 1);
      __this_01 = this->_damageArea;
      if (__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_01);
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (pUVar3,this->__currentState == 2);
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            bVar4 = this->__currentState != 0;
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,bVar4,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
              lVar1 = (pUVar3->fields).super.m_CachedPtr;
              if (lVar1 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar3);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar1,bVar4);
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


// RVA 0x684d20


void World_Evolutions_Abilities_Attacks_AttackArea__SetContextualDeathTip
               (World_Evolutions_Abilities_Attacks_AttackArea_o *__this,int32_t contextualDeathTip,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_damageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    (pMVar1->fields)._ContextualDeathTip_k__BackingField = contextualDeathTip;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684d40


void World_Evolutions_Abilities_Attacks_AttackArea__SetDamage
               (World_Evolutions_Abilities_Attacks_AttackArea_o *__this,
               World_Characters_IStatCharacter_o *statCharacter,MethodInfo *method)

{
  int32_t iVar1;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  System_Collections_Generic_List_TypedDamage__o *__this_01;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_02;
  World_AI_AIDetectionController_o *pWVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  __this_00 = this->_damageModifier;
  if (__this_00 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bde8d1 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<EICCharacterAttack>__,
                  statCharacter,0);
    il2cpp_init_metadata(&System_Func<float>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde8d1 = '\x01';
  }
  (__this_00->fields)._owner = statCharacter;
  func_0x00018044ee10(&(__this_00->fields)._owner,statCharacter);
  (__this_00->fields)._isCritter = false;
  if ((__this_00->fields)._owner != (World_Characters_IStatCharacter_o *)0x0) {
    __this_02 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      pWVar6 = (World_AI_AIDetectionController_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (__this_02,
                          _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
      (__this_00->fields)._associatedAIController = pWVar6;
      func_0x00018044ee10(&(__this_00->fields)._associatedAIController,pWVar6);
      if ((__this_00->fields)._owner != (World_Characters_IStatCharacter_o *)0x0) {
        cVar4 = FUN_180003600(0);
        if (cVar4 == '\0') {
          pWVar6 = (__this_00->fields)._associatedAIController;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pWVar6 = (__this_00->fields)._associatedAIController;
            if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180700fa1;
            bVar5 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar6);
            (__this_00->fields)._isCritter = !bVar5;
          }
        }
        pIVar7 = UnityEngine_Component__GetComponentInParent<object>
                           ((UnityEngine_Component_o *)__this_00,
                            _Method_UnityEngine_Component_GetComponentInParent<EICCharacterAttack>__
                           );
        iVar1 = (__this_00->fields)._attackDamageType;
        uVar8 = func_0x00018044fd60(System_Func<float>_TypeInfo);
        System_Func<double>___ctor();
        if (statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
          fVar10 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,statCharacter,
                                        pIVar7,iVar1,0,uVar8);
          fVar12 = (__this_00->fields)._damageMultiplier.fields.x;
          fVar11 = (__this_00->fields)._damageMultiplier.fields.y;
          pMVar2 = (__this_00->fields)._damageOnTouch;
          if ((pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
             (__this_01 = (pMVar2->fields).TypedDamages,
             __this_01 != (System_Collections_Generic_List_TypedDamage__o *)0x0)) {
            fVar12 = fVar12 * fVar10;
            fVar11 = fVar11 * fVar10;
            if ((__this_01->fields)._size < 1) {
              (pMVar2->fields).MinDamageCaused = fVar12;
              pMVar2 = (__this_00->fields)._damageOnTouch;
              if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
              goto code_r0x000180700fa1;
              (pMVar2->fields).MaxDamageCaused = fVar11;
            }
            else {
              if (__this_01 == (System_Collections_Generic_List_TypedDamage__o *)0x0)
              goto code_r0x000180700fa1;
              pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)__this_01,0,
                                  _Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
              if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x000180700fa1;
              *(float *)&pIVar9[1].monitor = fVar12;
              *(float *)((longlong)&pIVar9[1].monitor + 4) = fVar11;
            }
            if ((__this_00->fields)._setPoisonDamage != false) {
              uVar8 = func_0x00018044fd60(System_Func<float>_TypeInfo);
              System_Func<double>___ctor();
              fVar11 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,
                                            statCharacter,pIVar7,1,1,uVar8);
              pMVar2 = (__this_00->fields)._damageOnTouch;
              fVar12 = (__this_00->fields)._poisonDamageMultiplier.fields.y;
              if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
              goto code_r0x000180700fa1;
              (pMVar2->fields)._poisonDamageRange.fields.x =
                   fVar11 * (__this_00->fields)._poisonDamageMultiplier.fields.x;
              (pMVar2->fields)._poisonDamageRange.fields.y = fVar11 * fVar12;
            }
            return;
          }
        }
      }
    }
  }
code_r0x000180700fa1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684d60


void World_Evolutions_Abilities_Attacks_AttackArea__SetDamage
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,
               UnityEngine_Vector2_o damageRangeMultiplier,MethodInfo *method)

{
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  System_Collections_Generic_List_TypedDamage__o *__this_00;
  code *pcVar3;
  Il2CppObject *pIVar4;
  float fStack_24;
  
  pWVar1 = this->_damageModifier;
  if (pWVar1 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bde8d2 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Count__,
                  damageRangeMultiplier.fields,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
    cRam0000000184bde8d2 = '\x01';
  }
  pMVar2 = (pWVar1->fields)._damageOnTouch;
  if ((pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (__this_00 = (pMVar2->fields).TypedDamages,
     __this_00 != (System_Collections_Generic_List_TypedDamage__o *)0x0)) {
    fStack_24 = damageRangeMultiplier.fields.y;
    if ((__this_00->fields)._size < 1) {
      (pMVar2->fields).MinDamageCaused = damageRangeMultiplier.fields.x;
      if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        (pMVar2->fields).MaxDamageCaused = fStack_24;
        return;
      }
    }
    else if (__this_00 != (System_Collections_Generic_List_TypedDamage__o *)0x0) {
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,0,
                          _Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
      if (pIVar4 != (Il2CppObject *)0x0) {
        *(float *)&pIVar4[1].monitor = damageRangeMultiplier.fields.x;
        *(float *)((longlong)&pIVar4[1].monitor + 4) = fStack_24;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684cc0


void World_Evolutions_Abilities_Attacks_AttackArea__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_AttackArea_o *__this,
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
  
  pMVar3 = this->_damageArea;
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


// RVA 0x684d80


void World_Evolutions_Abilities_Attacks_AttackArea__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_AttackArea_o *__this,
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
  
  pMVar2 = this->_damageArea;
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


// RVA 0x684c90


void World_Evolutions_Abilities_Attacks_AttackArea__IgnoreGameObject
               (World_Evolutions_Abilities_Attacks_AttackArea_o *__this,
               UnityEngine_GameObject_o *characterHealthGameObject,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_damageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)
              (pMVar1,characterHealthGameObject,(pMVar1->klass->vtable)._20_IgnoreGameObject.method)
    ;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


