// RVA 0x6f5020


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__Awake
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_localScale(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    this->_defaultSize.fields.x = (pUVar4->fields).x;
    this->_defaultSize.fields.y = fVar3;
    this->_defaultSize.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f51c0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__Init
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,MoreMountains_TopDownEngine_Character_o *owner,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (owner != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar1 = this->_damageArea;
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)owner);
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      (pMVar1->fields).Owner = pUVar3;
      func_0x00018044ee10(&(pMVar1->fields).Owner);
      __this_00 = (owner->fields).CharacterHealth;
      if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        pMVar1 = this->_damageArea;
        pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00);
        if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                                  (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)
                    (pMVar1,pUVar3,(pMVar1->klass->vtable)._20_IgnoreGameObject.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5370


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__StartAttackWarningSignalling
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  GlobalGameDataHolder_o *pGVar4;
  UnityEngine_Color_Fields UStack_18;
  
  pGVar4 = GlobalGameDataHolder__get_Instance();
  if ((pGVar4 != (GlobalGameDataHolder_o *)0x0) &&
     (pUVar1 = this->_damageAreaVisualTemplate,
     pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    UStack_18.r = (pGVar4->fields).warningDamageAreaColour.fields.r;
    UStack_18.g = (pGVar4->fields).warningDamageAreaColour.fields.g;
    UStack_18.b = (pGVar4->fields).warningDamageAreaColour.fields.b;
    UStack_18.a = (pGVar4->fields).warningDamageAreaColour.fields.a;
    UnityEngine_SpriteRenderer__set_color
              (pUVar1,(UnityEngine_Color_o *)&UStack_18);
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      if (DAT_184bf2026 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__,1,
                      0);
        DAT_184bf2026 = '\x01';
      }
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf20a8 == (code *)0x0) {
          _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
        }
                                                (*_DAT_184bf20a8)(lVar2,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f53d0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__StartAttackingDamageSignaling
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  GlobalGameDataHolder_o *pGVar4;
  UnityEngine_Color_Fields UStack_18;
  
  pGVar4 = GlobalGameDataHolder__get_Instance();
  if ((pGVar4 != (GlobalGameDataHolder_o *)0x0) &&
     (pUVar1 = this->_damageAreaVisualTemplate,
     pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    UStack_18.r = (pGVar4->fields).deadlyDamageAreaColour.fields.r;
    UStack_18.g = (pGVar4->fields).deadlyDamageAreaColour.fields.g;
    UStack_18.b = (pGVar4->fields).deadlyDamageAreaColour.fields.b;
    UStack_18.a = (pGVar4->fields).deadlyDamageAreaColour.fields.a;
    UnityEngine_SpriteRenderer__set_color
              (pUVar1,(UnityEngine_Color_o *)&UStack_18);
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      if (DAT_184bf2026 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__,1,
                      0);
        DAT_184bf2026 = '\x01';
      }
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf20a8 == (code *)0x0) {
          _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
        }
                                                (*_DAT_184bf20a8)(lVar2,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5190


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_damageAreaVisualTemplate;
  if (obj == (UnityEngine_SpriteRenderer_o *)0x0) {
    /*NullRef*/ THROW();
    return;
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


// RVA 0x6f50c0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,float scaleMultiplier,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Collider2D_o *obj;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pMVar1 = this->_damageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pMVar1);
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.x = scaleMultiplier * (pUVar2->oneVector).fields.x;
      aUStack_28[0].fields.y = scaleMultiplier * (pUVar2->oneVector).fields.y;
      aUStack_28[0].fields.z = scaleMultiplier * (pUVar2->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(__this_00,aUStack_28);
      pMVar1 = this->_damageArea;
      if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
        obj = this->_damageAreaCollider2D;
        if (obj != (UnityEngine_Collider2D_o *)0x0) {
          if (DAT_184bf303b == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                          ,1,0);
            DAT_184bf303b = '\x01';
          }
          if (obj != (UnityEngine_Collider2D_o *)0x0) {
            lVar3 = (obj->fields).super.super.super.m_CachedPtr;
            if (lVar3 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (_DAT_184bf3048 == (code *)0x0) {
              _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
            }
                                                    (*_DAT_184bf3048)(lVar3,1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5060


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = this->_damageArea;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UStack_18.z = this->_defaultSize.fields.z;
      UStack_18.x = this->_defaultSize.fields.x;
      UStack_18.y = this->_defaultSize.fields.y;
      UnityEngine_Transform__set_localScale
                (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
      obj = this->_damageAreaCollider2D;
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (obj != (UnityEngine_Collider2D_o *)0x0) {
          lVar1 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar1,0);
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


// RVA 0x6f52b0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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


// RVA 0x6f5490


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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


// RVA 0x6f5310


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__ListenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,
               MethodInfo *method)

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
  
  pMVar3 = this->_damageArea;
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


// RVA 0x6f54f0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__UnlistenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,
               MethodInfo *method)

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
  
  pMVar2 = this->_damageArea;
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


// RVA 0x6f5250


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__ListenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,
               MethodInfo *method)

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
  
  pMVar3 = this->_damageArea;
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


// RVA 0x6f5430


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant__UnlistenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,
               MethodInfo *method)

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
  
  pMVar2 = this->_damageArea;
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


