// RVA 0x6f7050


System_String_o *
World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__get_StatusProviderName
          (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
          MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  World_Characters_IAttackableEntity_o *pWVar3;
  World_Characters_IAttackableEntity_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  VirtualInvokeData *pVVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_IndexOutOfRangeException_o *pSVar11;
  System_String_o *pSVar12;
  ushort uVar13;
  
  pWVar3 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar3 == (World_Characters_IAttackableEntity_o *)0x0) {
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar6)();
    return pSVar12;
  }
  pWVar4 = pWVar3->klass;
  uVar1._0_1_ = (pWVar4->_2).rank;
  uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pWVar4->_1).interfaceOffsets;
    uVar13 = 0;
    do {
      if (pIVar5[uVar13].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
        pVVar7 = pWVar4->vtable + (pIVar5[uVar13].offset + 3);
        goto code_r0x0001806f70d5;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar3,IMonoBehaviour_TypeInfo,3);
code_r0x0001806f70d5:
  pSVar8 = (System_String_o *)(*pVVar7->methodPtr)(pWVar3,pVVar7->method);
  pSVar12 = _Str__SpitfishTrap_Deployable;
  if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields)._stringLength == 0)) {
    if ((_Str__SpitfishTrap_Deployable != (System_String_o *)0x0) &&
       ((_Str__SpitfishTrap_Deployable->fields)._stringLength != 0)) {
      return _Str__SpitfishTrap_Deployable;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__SpitfishTrap_Deployable == (System_String_o *)0x0) ||
     ((_Str__SpitfishTrap_Deployable->fields)._stringLength == 0)) {
    return pSVar8;
  }
  iVar2 = (pSVar8->fields)._stringLength;
  pSVar9 = (System_String_o *)
           func_0x000180474550((_Str__SpitfishTrap_Deployable->fields)._stringLength + iVar2,
                               _Str__SpitfishTrap_Deployable,0);
  if (pSVar9 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar6)();
    return pSVar12;
  }
  if ((pSVar8->fields)._stringLength <= (pSVar9->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar9->fields)._firstChar,(uint8_t *)&(pSVar8->fields)._firstChar,
               (pSVar8->fields)._stringLength * 2);
    if ((pSVar12->fields)._stringLength <= (pSVar9->fields)._stringLength - iVar2) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar9->fields)._firstChar + iVar2),
                 (uint8_t *)&(pSVar12->fields)._firstChar,(pSVar12->fields)._stringLength * 2);
      return pSVar9;
    }
    uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
    System_IndexOutOfRangeException___ctor(pSVar11);
    uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar11,uVar10);
    pcVar6 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar6)();
    return pSVar12;
  }
  uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
  System_IndexOutOfRangeException___ctor(pSVar11);
  uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar11,uVar10);
  pcVar6 = (code *)swi(3);
  pSVar12 = (System_String_o *)(*pcVar6)();
  return pSVar12;
}


// RVA 0x6f7000


int32_t World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__get_ActiveTraps
                  (MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo);
  }
  return World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields->
         _ActiveTraps_k__BackingField;
}


// RVA 0x6f7120


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__set_ActiveTraps
               (int32_t value,MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo);
  }
  World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields->
  _ActiveTraps_k__BackingField = value;
  return;
}


// RVA 0x6f6450


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__Awake
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_GameObject__o *__this_01;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_02;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_AnimatorStateInfo_o *pUVar4;
  UnityEngine_Events_UnityAction_T0__T1__o *call;
  UnityEngine_Events_UnityAction_T0__o *call_00;
  UnityEngine_U2D_SpriteShapeSegment_Fields UStack_58;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int32_t iStack_38;
  UnityEngine_AnimatorStateInfo_o UStack_30;
  
  if (cRam0000000184bde73d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_OnTrapDamageTriggerAttempted__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
    cRam0000000184bde73d = '\x01';
  }
  __this_00 = this->_animator;
  iStack_38 = 0;
  UStack_58.m_GeomIndex = 0;
  UStack_58.m_IndexCount = 0;
  UStack_58.m_VertexCount = 0;
  UStack_58.m_SpriteIndex = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pUVar4 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       (&UStack_30,__this_00,0);
    UStack_58.m_GeomIndex = (pUVar4->fields).m_Name;
    UStack_58.m_IndexCount = (pUVar4->fields).m_Path;
    UStack_58.m_VertexCount = (pUVar4->fields).m_FullPath;
    UStack_58.m_SpriteIndex = (int32_t)(pUVar4->fields).m_NormalizedTime;
    uStack_48._0_4_ = (pUVar4->fields).m_Length;
    uStack_48._4_4_ = (pUVar4->fields).m_Speed;
    uStack_40._0_4_ = (pUVar4->fields).m_SpeedMultiplier;
    uStack_40._4_4_ = (pUVar4->fields).m_Tag;
    iStack_38 = (pUVar4->fields).m_Loop;
    iVar3 = UnityEngine_UIElements_StyleBackgroundRepeat__get_keyword
                      ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_58);
    pMVar1 = this->_damageArea;
    this->_initialAnimationHash = iVar3;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      __this_01 = (pMVar1->fields).HitAnythingEvent;
      call = (UnityEngine_Events_UnityAction_T0__T1__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_01 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
        UnityEngine_Events_UnityEvent<bool>__RemoveListener
                  ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_01,call,
                   _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
        pMVar1 = this->_damageArea;
        if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          __this_02 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                      (pMVar1->fields).HitAnythingEvent;
          call_00 = (UnityEngine_Events_UnityAction_T0__o *)
                    func_0x00018044fd60(UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
          System_Action<object>___ctor();
          if (__this_02 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
            UnityEngine_Events_UnityEvent<bool>__AddListener
                      (__this_02,call_00,
                       _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f6920


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__OnDestroy
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_GameObject__o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Events_UnityAction_T0__T1__o *call;
  
  if (cRam0000000184bde73e == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_OnTrapDamageTriggerAttempted__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
    cRam0000000184bde73e = '\x01';
  }
  pMVar1 = this->_damageArea;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_damageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    __this_00 = (pMVar1->fields).HitAnythingEvent;
    call = (UnityEngine_Events_UnityAction_T0__T1__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,call,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f6b10


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__OnEnable
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  int iVar1;
  
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  iVar1 = World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields
          ->_ActiveTraps_k__BackingField + 1;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
    World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields->
    _ActiveTraps_k__BackingField = iVar1;
    return;
  }
  World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields->
  _ActiveTraps_k__BackingField = iVar1;
  return;
}


// RVA 0x6f6a00


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  iVar2 = World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields
          ->_ActiveTraps_k__BackingField;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields->
  _ActiveTraps_k__BackingField = iVar2 + -1;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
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
          if (__this_01 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_01,index,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar3 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar3->fields)._size;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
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
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f65c0


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__DoInitAttack
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MoreMountains_TopDownEngine_Character_o *owner,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  AK_Wwise_Event_o *__this_03;
  Helpers_Events_Event_o *__this_04;
  code *pcVar2;
  World_AI_AIDetectionController_o *pWVar3;
  World_Characters_IStatCharacter_o *statCharacter;
  UnityEngine_GameObject_o *pUVar4;
  float fVar5;
  
  if (owner != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pWVar3 = (World_AI_AIDetectionController_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)owner,
                        _Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
    this->_ownerDetectionController = pWVar3;
    func_0x00018044ee10(&this->_ownerDetectionController,pWVar3);
    fVar5 = UnityEngine_Time__get_time();
    this->_timeToAutoTrigger = fVar5 + this->_autoTimeout;
    statCharacter = (World_Characters_IStatCharacter_o *)func_0x00018044ee30(owner);
    pMVar1 = this->_damageArea;
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)owner);
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      (pMVar1->fields).Owner = pUVar4;
      func_0x00018044ee10(&(pMVar1->fields).Owner);
      pMVar1 = this->_damageArea;
      if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        (pMVar1->fields)._ContextualDeathTip_k__BackingField =
             this->super._ContextualDeathTip_k__BackingField;
        __this_00 = (owner->fields).CharacterHealth;
        if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          pMVar1 = this->_damageArea;
          UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
          if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar1);
            pMVar1 = this->_damageArea;
            if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
              MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
              __this_01 = this->_damageModifier;
              if (__this_01 != (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0) {
                World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                          (__this_01,statCharacter);
                __this_02 = this->_animator;
                if (__this_02 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__Play
                            (__this_02,this->_initialAnimationHash);
                  __this_03 = this->_spawnSfx;
                  pUVar4 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
                  if (__this_03 != (AK_Wwise_Event_o *)0x0) {
                    AK_Wwise_Event__Post(__this_03,pUVar4);
                    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(World_WorldEvents_TypeInfo);
                    }
                    __this_04 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
                    if (__this_04 != (Helpers_Events_Event_o *)0x0) {
                      Helpers_Events_Event__Invoke(__this_04);
                      this->_isTrapActive = true;
                      return;
                    }
                  }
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


// RVA 0x6f6dc0


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__ReturnToSpawningPoolAfterDelay
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if (cRam0000000184bde742 == '\0') {
    il2cpp_init_metadata(&Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<SpitfishTrap_Deployable>__)
    ;
    cRam0000000184bde742 = '\x01';
  }
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<SpitfishTrap_Deployable>__;
  if (*(longlong *)
       (_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<SpitfishTrap_Deployable>__ + 0x38) ==
      0) {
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
      if (__this == (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *)0x0)
      goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        aUStackX_10[0].m_Handle =
             (int32_t)UnityEngine_GameObject__get_scene(__this_00);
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


// RVA 0x6f6f30


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__Update
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  float fVar2;
  
  if ((this->_isTrapActive == false) ||
     (fVar2 = UnityEngine_Time__get_time(),
     fVar2 < this->_timeToAutoTrigger)) {
    return;
  }
  if (this->_isTrapActive == false) {
    return;
  }
  __this_00 = this->_animator;
  this->_isTrapActive = false;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->
               static_fields->TRIGGER_TRAP_PARAM_HASH);
    __this_01 = this->_triggeredTrapSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,gameObject);
      UnityEngine_MonoBehaviour__Invoke
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_ReturnToSpawningPoolAfterDelay,
                 this->_durationForTriggerAnimation);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f6890


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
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
  if ((pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar4 = (pMVar3->fields).HitDamageableEvent,
     pUVar4 != (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar4,
               (UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
               _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    pMVar3 = this->_damageArea;
    if ((pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
       (pUVar4 = (pMVar3->fields).HitDamageableEvent,
       pUVar4 != (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
      lVar9 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__ + 0x20)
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
                (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onDamaged,
                 *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
      if (pUVar4 == (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar5 = (pUVar4->fields).super.m_Calls;
      if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
        if (cRam0000000184bf3aad == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,__this_01,0
                       );
          cRam0000000184bf3aad = '\x01';
        }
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f6ed0


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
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


// RVA 0x6f67a0


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__EXT_OnTriggerEnter2D
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_GameObject_o *gameObject;
  World_Characters_IAttackableEntity_o *pWStackX_8;
  
  pWStackX_8 = (World_Characters_IAttackableEntity_o *)0x0;
  if (this->_isTrapActive != false) {
    if (collider == (UnityEngine_Collider2D_o *)0x0) {
code_r0x0001806f687e:
      /*NullRef*/ THROW();
      return;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)collider);
    bVar3 = GameObjectExtensions__TryGetIAttackableEntity(gameObject,&pWStackX_8);
    if (bVar3) {
      if (pWStackX_8 == (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x0001806f687e;
      iVar4 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo);
      if (iVar4 != 0x5c) {
        pMVar1 = this->_damageArea;
        if (pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto code_r0x0001806f687e;
        (*(pMVar1->klass->vtable)._26_Colliding.methodPtr)
                  (pMVar1,collider,(pMVar1->klass->vtable)._26_Colliding.method);
      }
    }
  }
  return;
}


// RVA 0x6f6bf0


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__OnTrapDamageTriggerAttempted
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               UnityEngine_GameObject_o *affectedGameObject,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  longlong lVar4;
  World_Statuses_StatusController_o *__this_01;
  float extraout_XMM0_Da;
  float fVar5;
  World_Characters_IAttackableEntity_o *pWStackX_8;
  
  pWStackX_8 = (World_Characters_IAttackableEntity_o *)0x0;
  if (this->_isTrapActive != false) {
    bVar3 = GameObjectExtensions__TryGetIAttackableEntity
                      (affectedGameObject,&pWStackX_8);
    if (bVar3) {
      if ((pWStackX_8 != (World_Characters_IAttackableEntity_o *)0x0) &&
         (__this_00 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb),
         __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
        bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
        if (!bVar3) {
code_r0x0001806f6d90:
          World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__TriggerTrap
                    (__this);
          return;
        }
        if (this->super._OwnerCharacter_k__BackingField ==
            (World_Characters_IAttackableEntity_o *)0x0) {
          fVar5 = 1.0;
        }
        else {
          lVar4 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,
                                this->super._OwnerCharacter_k__BackingField);
          if (((lVar4 == 0) ||
              (lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,lVar4),
              lVar4 == 0)) ||
             (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xc0) ==
              (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_1806f6daf;
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xc0),
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          fVar5 = extraout_XMM0_Da;
        }
        if (pWStackX_8 != (World_Characters_IAttackableEntity_o *)0x0) {
          fVar1 = this->_stunDuration;
          lVar4 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo);
          if ((lVar4 != 0) &&
             (__this_01 = (World_Statuses_StatusController_o *)
                          FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar4),
             __this_01 != (World_Statuses_StatusController_o *)0x0)) {
            World_Statuses_StatusController__AddStatusForTime
                      (__this_01,4,(World_Statuses_IStatusChanger_o *)__this,fVar1 * fVar5);
            goto code_r0x0001806f6d90;
          }
        }
      }
DAT_1806f6daf:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6f6e00


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable__TriggerTrap
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  if (this->_isTrapActive == false) {
    return;
  }
  __this_00 = this->_animator;
  this->_isTrapActive = false;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->
               static_fields->TRIGGER_TRAP_PARAM_HASH);
    __this_01 = this->_triggeredTrapSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,gameObject);
      UnityEngine_MonoBehaviour__Invoke
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_ReturnToSpawningPoolAfterDelay,
                 this->_durationForTriggerAnimation);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f6fe0


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable___ctor
               (World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_o *__this,
               MethodInfo *method)

{
  this->_stunDuration = 2.0;
  this->_autoTimeout = 20.0;
  this->_durationForTriggerAnimation = 0.4;
  return;
}


// RVA 0x6f6f70


void World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_TriggerTrap);
  World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields->
  TRIGGER_TRAP_PARAM_HASH = iVar1;
  World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->static_fields->
  _ActiveTraps_k__BackingField = 0;
  return;
}


