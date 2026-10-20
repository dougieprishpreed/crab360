// RVA 0x687fc0


UnityEngine_Rendering_Universal_PostProcessPass_o *
World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__get_AdditionalDamageOnTouchPoints
          (UnityEngine_Rendering_Universal_UniversalRenderer_o *__this,MethodInfo *method)

{
  return this->m_PostProcessPasses.fields.m_PostProcessPass;
}


// RVA 0x686f60


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__Initialization
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  float fVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_o *pHVar4;
  code *pcVar5;
  float fVar6;
  bool bVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_Component_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar11;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar12;
  longlong lVar13;
  System_Action_o *pSVar14;
  uint uVar15;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184bde435 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_OnPlayerAttackAreaChanged__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<PlayerCharacter>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde435 = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pUVar8 = (UnityEngine_Object_o *)this->_damageArea;
  bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    (*(__this->klass->vtable)._85_CreateDamageArea.methodPtr)
              (__this,(__this->klass->vtable)._85_CreateDamageArea.method);
    (*(__this->klass->vtable)._90_DisableDamageArea.methodPtr)
              (__this,(__this->klass->vtable)._90_DisableDamageArea.method);
    (*(__this->klass->vtable)._88_EndAttackSignalling.methodPtr)
              (__this,(__this->klass->vtable)._88_EndAttackSignalling.method);
  }
  pUVar8 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  bVar7 = UnityEngine_Object__op_Inequality(pUVar8,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar2 = this->_damageOnTouch;
    pUVar9 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    if ((pUVar9 == (UnityEngine_Component_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_gameObject(pUVar9),
       pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) goto code_r0x0001806872fa;
    (pMVar2->fields).Owner = pUVar10;
    func_0x00018044ee10();
    if (this->_additionalDamageOnTouchPoints !=
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      pMVar11 = this->_additionalDamageOnTouchPoints;
      uVar15 = 0;
      while( true ) {
        if ((int)pMVar11->max_length <= (int)uVar15) goto code_r0x00018068714b;
        pMVar11 = this->_additionalDamageOnTouchPoints;
        if (pMVar11 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
        if ((uint)pMVar11->max_length <= uVar15) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pMVar2 = pMVar11->m_Items[(int)uVar15];
        pUVar9 = (UnityEngine_Component_o *)
                 (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
        if ((pUVar9 == (UnityEngine_Component_o *)0x0) ||
           (pUVar10 = UnityEngine_Component__get_gameObject(pUVar9),
           pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) break;
        (pMVar2->fields).Owner = pUVar10;
        func_0x00018044ee10(&(pMVar2->fields).Owner);
        pMVar11 = this->_additionalDamageOnTouchPoints;
        uVar15 = uVar15 + 1;
        if (pMVar11 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      }
      goto code_r0x0001806872fa;
    }
  }
code_r0x00018068714b:
  pUVar10 = this->_damageArea;
  if ((pUVar10 != (UnityEngine_GameObject_o *)0x0) &&
     (__this_00 = UnityEngine_GameObject__get_transform(pUVar10),
     __this_00 != (UnityEngine_Transform_o *)0x0)) {
    pUVar12 = UnityEngine_Transform__get_localScale(&UStack_18,__this_00);
    fVar1 = (pUVar12->fields).z;
    fVar6 = (pUVar12->fields).y;
    this->_initialDamageAreaSize.fields.x = (pUVar12->fields).x;
    this->_initialDamageAreaSize.fields.y = fVar6;
    this->_initialDamageAreaSize.fields.z = fVar1;
    pUVar8 = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponentInParent<PlayerCharacter>__);
    bVar7 = UnityEngine_Object__op_Inequality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
      return;
    }
    if (pUVar8 != (UnityEngine_Object_o *)0x0) {
      pHVar3 = this->_eventBinder;
      lVar13 = (*(code *)pUVar8->klass[5]._1.generic_class)
                         (pUVar8,pUVar8->klass[5]._1.typeMetadataHandle);
      if ((lVar13 != 0) && (*(longlong *)(lVar13 + 0x48) != 0)) {
        pHVar4 = *(Helpers_Events_Event_o **)(*(longlong *)(lVar13 + 0x48) + 0x20);
        pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar3,pHVar4,pSVar14,false,1000);
          pHVar3 = this->_eventBinder;
          lVar13 = (*(code *)pUVar8->klass[5]._1.generic_class)
                             (pUVar8,pUVar8->klass[5]._1.typeMetadataHandle);
          if ((lVar13 != 0) && (*(longlong *)(lVar13 + 0xe8) != 0)) {
            pHVar4 = *(Helpers_Events_Event_o **)(*(longlong *)(lVar13 + 0xe8) + 0x20);
            pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind
                        (pHVar3,pHVar4,pSVar14,false,0x7ffffff5);
              World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__OnPlayerAttackAreaChanged
                        (__this);
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001806872fa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6875e0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__OnDestroy
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDestroy
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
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


// RVA 0x687670


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__OnPlayerAttackAreaChanged
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  World_Characters_PlayerCharacter_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Transform_o *pUVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  float fVar6;
  float extraout_XMM0_Da;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    fVar6 = World_Characters_PlayerCharacter__CalculateScaleCompensationFactor
                      (__this_00);
    lVar2 = (*(__this_00->klass->vtable)._104_get_EntityStats.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._104_get_EntityStats.method);
    if ((lVar2 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0x48) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0x48),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar6 = extraout_XMM0_Da * fVar6;
      fVar7 = fVar6 * this->_initialDamageAreaSize.fields.x;
      fVar8 = fVar6 * this->_initialDamageAreaSize.fields.y;
      fVar6 = fVar6 * this->_initialDamageAreaSize.fields.z;
      __this_01 = this->_damageArea;
      if ((__this_01 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar3 = UnityEngine_GameObject__get_transform(__this_01),
         pUVar3 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_48[0].fields.x = fVar7;
        aUStack_48[0].fields.y = fVar8;
        aUStack_48[0].fields.z = fVar6;
        UnityEngine_Transform__set_localScale(pUVar3,aUStack_48);
        if (this->_additionalDamageOnTouchPoints ==
            (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
          return;
        }
        pMVar4 = this->_additionalDamageOnTouchPoints;
        uVar5 = 0;
        while( true ) {
          if ((int)pMVar4->max_length <= (int)uVar5) {
            return;
          }
          pMVar4 = this->_additionalDamageOnTouchPoints;
          if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
          if ((uint)pMVar4->max_length <= uVar5) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
             (pUVar3 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pMVar4->m_Items[(int)uVar5]), pUVar3 == (UnityEngine_Transform_o *)0x0))
          break;
          aUStack_48[0].fields.x = fVar7;
          aUStack_48[0].fields.y = fVar8;
          aUStack_48[0].fields.z = fVar6;
          UnityEngine_Transform__set_localScale(pUVar3,aUStack_48);
          pMVar4 = this->_additionalDamageOnTouchPoints;
          uVar5 = uVar5 + 1;
          if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6867c0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__CreateDamageArea
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  int32_t capacity;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Collider_o *pUVar7;
  UnityEngine_Collider2D_o *pUVar8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  UnityEngine_Object_o *pUVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  
  pMVar1 = this->ExistingDamageArea;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pMVar1 = this->ExistingDamageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pMVar1);
    this->_damageArea = pUVar6;
    func_0x00018044ee10(&this->_damageArea);
    pUVar6 = this->_damageArea;
    if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar6 = System_IntPtr__op_Explicit(pUVar6),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      pUVar7 = (UnityEngine_Collider_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar6,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
      this->_damageAreaCollider = pUVar7;
      func_0x00018044ee10(&this->_damageAreaCollider);
      pUVar6 = this->_damageArea;
      if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar6 = System_IntPtr__op_Explicit(pUVar6),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        pUVar8 = (UnityEngine_Collider2D_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar6,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
        this->_damageAreaCollider2D = pUVar8;
        func_0x00018044ee10(&this->_damageAreaCollider2D,pUVar8);
        this->_damageOnTouch = this->ExistingDamageArea;
        func_0x00018044ee10(&this->_damageOnTouch);
        pMVar1 = this->_damageOnTouch;
        if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          (pMVar1->fields)._ContextualDeathTip_k__BackingField =
               this->super._contextualDeathTip;
          if (this->super.CanDamageOwner == false) {
            pUVar9 = (UnityEngine_Object_o *)
                     (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
            bVar4 = UnityEngine_Object__op_Inequality
                              (pUVar9,(UnityEngine_Object_o *)0x0);
            if (bVar4) {
              pMVar1 = this->_damageOnTouch;
              lVar10 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
              if (((lVar10 == 0) ||
                  (*(UnityEngine_Component_o **)(lVar10 + 0x58) == (UnityEngine_Component_o *)0x0))
                 || (pUVar6 = UnityEngine_Component__get_gameObject
                                        (*(UnityEngine_Component_o **)(lVar10 + 0x58)),
                    pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0))
              goto DAT_180686b63;
              (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)
                        (pMVar1,pUVar6,(pMVar1->klass->vtable)._20_IgnoreGameObject.method);
            }
          }
          else {
            bVar4 = false;
          }
          if (this->_additionalDamageOnTouchPoints ==
              (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
            return;
          }
          capacity = (int32_t)(this->_additionalDamageOnTouchPoints)->max_length;
          __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)func_0x00018044fd60(System_Collections_Generic_List<Collider2D>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_00,capacity,_Method_System_Collections_Generic_List<Collider2D>__ctor__)
          ;
          this->_additionalDamageAreaColliders2D =
               (System_Collections_Generic_List_Collider2D__o *)__this_00;
          func_0x00018044ee10(&this->_additionalDamageAreaColliders2D);
          uVar12 = 0;
          if (capacity < 1) {
            return;
          }
          while (pMVar2 = this->_additionalDamageOnTouchPoints,
                pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
            if ((uint)pMVar2->max_length <= (uint)uVar12) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pMVar1 = pMVar2->m_Items[uVar12];
            if (pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
            (pMVar1->fields)._ContextualDeathTip_k__BackingField =
                 this->super._contextualDeathTip;
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pMVar1);
            if (pUVar6 == (UnityEngine_GameObject_o *)0x0) break;
            pUVar9 = (UnityEngine_Object_o *)
                     UnityEngine_GameObject__GetComponent<object>
                               (pUVar6,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
            bVar5 = UnityEngine_Object__op_Inequality
                              (pUVar9,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              if (this->_additionalDamageAreaColliders2D ==
                  (System_Collections_Generic_List_Collider2D__o *)0x0) break;
              FUN_1800036f0();
              if (bVar4 != false) {
                lVar10 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
                if ((lVar10 == 0) ||
                   (*(UnityEngine_Component_o **)(lVar10 + 0x58) == (UnityEngine_Component_o *)0x0))
                break;
                UnityEngine_Component__get_gameObject
                          (*(UnityEngine_Component_o **)(lVar10 + 0x58));
                (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar1);
              }
            }
            uVar11 = (uint)uVar12 + 1;
            uVar12 = (ulonglong)uVar11;
            if (capacity <= (int)uVar11) {
              return;
            }
          }
        }
      }
    }
  }
DAT_180686b63:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x686750


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (DAT_184bde438 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_<CoLaunchAttack>d__29_TypeInfo
                 );
    DAT_184bde438 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_<CoLaunchAttack>d__29_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x6878f0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__StartAttackWarningSignalling
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  GlobalGameDataHolder_o *pGVar7;
  UnityEngine_SpriteRenderer_array *pUVar8;
  uint uVar9;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  pGVar7 = GlobalGameDataHolder__get_Instance();
  if (pGVar7 == (GlobalGameDataHolder_o *)0x0) goto code_r0x000180687a34;
  uVar4._0_4_ = (pGVar7->fields).warningDamageAreaColour.fields.r;
  uVar4._4_4_ = (pGVar7->fields).warningDamageAreaColour.fields.g;
  uVar5._0_4_ = (pGVar7->fields).warningDamageAreaColour.fields.b;
  uVar5._4_4_ = (pGVar7->fields).warningDamageAreaColour.fields.a;
  pUVar1 = this->_damageAreaVisualTemplate;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180687a34;
    aUStack_28[0]._0_8_ = uVar4;
    aUStack_28[0]._8_8_ = uVar5;
    UnityEngine_SpriteRenderer__set_color
              (pUVar1,(UnityEngine_Color_o *)aUStack_28);
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180687a34;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
  }
  if (this->_additionalDamageAreaVisualTemplates ==
      (UnityEngine_SpriteRenderer_array *)0x0) {
code_r0x000180687a0f:
    pMVar2 = this->super.super._weaponAim;
    if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      (pMVar2->fields).AimControlActive = false;
      return;
    }
  }
  else {
    pUVar8 = this->_additionalDamageAreaVisualTemplates;
    uVar9 = 0;
    do {
      if ((int)pUVar8->max_length <= (int)uVar9) goto code_r0x000180687a0f;
      pUVar8 = this->_additionalDamageAreaVisualTemplates;
      if (pUVar8 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pUVar1 = pUVar8->m_Items[(int)uVar9];
      if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) break;
      aUStack_28[0]._0_8_ = uVar4;
      aUStack_28[0]._8_8_ = uVar5;
      UnityEngine_SpriteRenderer__set_color
                (pUVar1,(UnityEngine_Color_o *)aUStack_28);
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
      pUVar8 = this->_additionalDamageAreaVisualTemplates;
      uVar9 = uVar9 + 1;
    } while (pUVar8 != (UnityEngine_SpriteRenderer_array *)0x0);
  }
code_r0x000180687a34:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x687a40


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__StartAttackingDamageSignaling
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  GlobalGameDataHolder_o *pGVar6;
  UnityEngine_SpriteRenderer_array *pUVar7;
  uint uVar8;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  pGVar6 = GlobalGameDataHolder__get_Instance();
  if (pGVar6 == (GlobalGameDataHolder_o *)0x0) goto code_r0x000180687b74;
  uVar3._0_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.r;
  uVar3._4_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.g;
  uVar4._0_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.b;
  uVar4._4_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.a;
  pUVar1 = this->_damageAreaVisualTemplate;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180687b74;
    aUStack_28[0]._0_8_ = uVar3;
    aUStack_28[0]._8_8_ = uVar4;
    UnityEngine_SpriteRenderer__set_color
              (pUVar1,(UnityEngine_Color_o *)aUStack_28);
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180687b74;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
  }
  if (this->_additionalDamageAreaVisualTemplates ==
      (UnityEngine_SpriteRenderer_array *)0x0) {
    return;
  }
  pUVar7 = this->_additionalDamageAreaVisualTemplates;
  uVar8 = 0;
  do {
    if ((int)pUVar7->max_length <= (int)uVar8) {
      return;
    }
    pUVar7 = this->_additionalDamageAreaVisualTemplates;
    if (pUVar7 == (UnityEngine_SpriteRenderer_array *)0x0) break;
    if ((uint)pUVar7->max_length <= uVar8) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pUVar1 = pUVar7->m_Items[(int)uVar8];
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) break;
    aUStack_28[0]._0_8_ = uVar3;
    aUStack_28[0]._8_8_ = uVar4;
    UnityEngine_SpriteRenderer__set_color
              (pUVar1,(UnityEngine_Color_o *)aUStack_28);
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
    pUVar7 = this->_additionalDamageAreaVisualTemplates;
    uVar8 = uVar8 + 1;
  } while (pUVar7 != (UnityEngine_SpriteRenderer_array *)0x0);
code_r0x000180687b74:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x686e70


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_SpriteRenderer_array *pUVar5;
  uint uVar6;
  
  pUVar1 = this->_damageAreaVisualTemplate;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180686f4b;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,false);
  }
  if (this->_additionalDamageAreaVisualTemplates ==
      (UnityEngine_SpriteRenderer_array *)0x0) {
code_r0x000180686f30:
    pMVar2 = this->super.super._weaponAim;
    if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      (pMVar2->fields).AimControlActive = true;
      return;
    }
  }
  else {
    pUVar5 = this->_additionalDamageAreaVisualTemplates;
    uVar6 = 0;
    do {
      if ((int)pUVar5->max_length <= (int)uVar6) goto code_r0x000180686f30;
      pUVar5 = this->_additionalDamageAreaVisualTemplates;
      if (pUVar5 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if ((uint)pUVar5->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar5->m_Items[(int)uVar6] == (UnityEngine_SpriteRenderer_o *)0x0) break;
      UnityEngine_Renderer__set_enabled
                ((UnityEngine_Renderer_o *)pUVar5->m_Items[(int)uVar6],false);
      pUVar5 = this->_additionalDamageAreaVisualTemplates;
      uVar6 = uVar6 + 1;
    } while (pUVar5 != (UnityEngine_SpriteRenderer_array *)0x0);
  }
code_r0x000180686f4b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x686cb0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  System_Collections_Generic_List_Collider2D__o *pSVar5;
  UnityEngine_Behaviour_o *pUVar6;
  uint uVar7;
  int32_t index;
  
  __this_00 = this->_damageOnTouch;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(__this_00);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
code_r0x000180686d6c:
      pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar6 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
        if (pUVar6 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x000180686e5d;
        UnityEngine_Behaviour__set_enabled(pUVar6,true);
        if (this->_additionalDamageAreaColliders2D !=
            (System_Collections_Generic_List_Collider2D__o *)0x0) {
          pSVar5 = this->_additionalDamageAreaColliders2D;
          index = 0;
          do {
            if ((pSVar5->fields)._size <= index) goto code_r0x000180686e0f;
            pSVar5 = this->_additionalDamageAreaColliders2D;
            if ((pSVar5 == (System_Collections_Generic_List_Collider2D__o *)0x0) ||
               (pUVar6 = (UnityEngine_Behaviour_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                    _Method_System_Collections_Generic_List<Collider2D>_get_Item__),
               pUVar6 == (UnityEngine_Behaviour_o *)0x0)) break;
            UnityEngine_Behaviour__set_enabled(pUVar6,true);
            pSVar5 = this->_additionalDamageAreaColliders2D;
            index = index + 1;
          } while (pSVar5 != (System_Collections_Generic_List_Collider2D__o *)0x0);
          goto code_r0x000180686e5d;
        }
      }
code_r0x000180686e0f:
      pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        __this_01 = this->_damageAreaCollider;
        if (__this_01 == (UnityEngine_Collider_o *)0x0) goto code_r0x000180686e5d;
        UnityEngine_Collider__set_enabled(__this_01,true);
      }
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar7 = 0;
    do {
      if ((int)pMVar4->max_length <= (int)uVar7) goto code_r0x000180686d6c;
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pMVar4->m_Items[(int)uVar7] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable
                (pMVar4->m_Items[(int)uVar7]);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar7 = uVar7 + 1;
    } while (pMVar4 != (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0);
  }
code_r0x000180686e5d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x686b70


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_Collider2D__o *pSVar4;
  UnityEngine_Behaviour_o *pUVar5;
  int32_t index;
  
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar5 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (pUVar5 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x000180686ca5;
    UnityEngine_Behaviour__set_enabled(pUVar5,false);
    if (this->_additionalDamageAreaColliders2D !=
        (System_Collections_Generic_List_Collider2D__o *)0x0) {
      pSVar4 = this->_additionalDamageAreaColliders2D;
      index = 0;
      do {
        if ((pSVar4->fields)._size <= index) goto code_r0x000180686c57;
        pSVar4 = this->_additionalDamageAreaColliders2D;
        if ((pSVar4 == (System_Collections_Generic_List_Collider2D__o *)0x0) ||
           (pUVar5 = (UnityEngine_Behaviour_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                _Method_System_Collections_Generic_List<Collider2D>_get_Item__),
           pUVar5 == (UnityEngine_Behaviour_o *)0x0)) break;
        UnityEngine_Behaviour__set_enabled(pUVar5,false);
        pSVar4 = this->_additionalDamageAreaColliders2D;
        index = index + 1;
      } while (pSVar4 != (System_Collections_Generic_List_Collider2D__o *)0x0);
      goto code_r0x000180686ca5;
    }
  }
code_r0x000180686c57:
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_damageAreaCollider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) {
code_r0x000180686ca5:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Collider__set_enabled(__this_00,false);
  }
  return;
}


// RVA 0x687610


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__OnDisable
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_c *pWVar1;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if (this->_attackInProgress != false) {
    pWVar1 = __this->klass;
    this->_attackInProgress = false;
    (*(pWVar1->vtable)._90_DisableDamageArea.methodPtr)
              (__this,(pWVar1->vtable)._90_DisableDamageArea.method);
                                            (*(__this->klass->vtable)._88_EndAttackSignalling.methodPtr)
              (__this,(__this->klass->vtable)._88_EndAttackSignalling.method);
    return;
  }
  return;
}


// RVA 0x687b80


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._90_DisableDamageArea.methodPtr)
            (__this,(__this->klass->vtable)._90_DisableDamageArea.method);
  (*(__this->klass->vtable)._88_EndAttackSignalling.methodPtr)
            (__this,(__this->klass->vtable)._88_EndAttackSignalling.method);
  this->_attackInProgress = false;
  return;
}


// RVA 0x687870


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__SetDamage
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar2;
  code *pcVar3;
  uint uVar4;
  float fStackX_c;
  
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    pMVar2 = this->_additionalDamageOnTouchPoints;
    fStackX_c = damageRange.fields.y;
    (pMVar1->fields).MinDamageCaused = damageRange.fields.x;
    (pMVar1->fields).MaxDamageCaused = fStackX_c;
    if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar2 = this->_additionalDamageOnTouchPoints;
    uVar4 = 0;
    do {
      if ((int)pMVar2->max_length <= (int)uVar4) {
        return;
      }
      if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar2->max_length <= uVar4) {
        FUN_18044fdb0(uVar4,fStackX_c,method);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      method = (MethodInfo *)pMVar2->m_Items[(int)uVar4];
      if ((MoreMountains_TopDownEngine_DamageOnTouch_o *)method ==
          (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
      uVar4 = uVar4 + 1;
      (((MoreMountains_TopDownEngine_DamageOnTouch_o *)method)->fields).MaxDamageCaused = fStackX_c;
      (((MoreMountains_TopDownEngine_DamageOnTouch_o *)method)->fields).MinDamageCaused =
           damageRange.fields.x;
    } while (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x687400


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
               (pMVar1->fields).HitDamageableEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onDamaged,
               _Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                   (pMVar4->m_Items[(int)uVar5]->fields).HitDamageableEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x687cc0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_Health__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (pMVar1->fields).HitDamageableEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
               (UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
               _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (pMVar4->m_Items[(int)uVar5]->fields).HitDamageableEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6874f0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__ListenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
               (pMVar1->fields).HitNonDamageableEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onHitNonDamageable,
               _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                   (pMVar4->m_Items[(int)uVar5]->fields).HitNonDamageableEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onHitNonDamageable,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x687db0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__UnlistenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (pMVar1->fields).HitNonDamageableEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
               (UnityEngine_Events_UnityAction_T0__T1__o *)onHitNonDamageable,
               _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (pMVar4->m_Items[(int)uVar5]->fields).HitNonDamageableEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)onHitNonDamageable,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x687310


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__ListenForHitAnything
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
               (pMVar1->fields).HitAnythingEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onHitAnything,
               _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                   (pMVar4->m_Items[(int)uVar5]->fields).HitAnythingEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onHitAnything,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x687bd0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__UnlistenForHitAnything
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (pMVar1->fields).HitAnythingEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
               (UnityEngine_Events_UnityAction_T0__T1__o *)onHitAnything,
               _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (pMVar4->m_Items[(int)uVar5]->fields).HitAnythingEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)onHitAnything,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x687ea0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack___ctor
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this,MethodInfo *method
               )

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_attackIntroAnimationTelegraphingDuration = 0.3;
  this->ActiveDuration = 1.0;
  this->StunDuration = 0.5;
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
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder);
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
  __this_01 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_01);
  this->super.OnAttackInitialized = __this_01;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_01,in_R8,in_R9,unaff_RDI);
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


