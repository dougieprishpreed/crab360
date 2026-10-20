// RVA 0x6ebe60


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__SetOwner
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
               MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Rigidbody2D_o *pUVar5;
  UnityEngine_Rigidbody2D_o **ppUVar6;
  ulonglong uVar7;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__SetOwner
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this,newOwner,handleWeapon
             );
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)newOwner,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar4) {
    __this_00 = (UnityEngine_Component_o *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (__this_00 == (UnityEngine_Component_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = (UnityEngine_Rigidbody2D_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_00,_Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
    this->super._ownerRigidbody = pUVar5;
  }
  else {
    this->super._ownerRigidbody = (UnityEngine_Rigidbody2D_o *)0x0;
  }
  ppUVar6 = &this->super._ownerRigidbody;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x6ebc80


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde78a == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_<CoLaunchAttack>d__4_TypeInfo
                 );
    cRam0000000184bde78a = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_<CoLaunchAttack>d__4_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6ebcf0


bool World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__IsTerrainTypeAllowed
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
               int32_t terrainType,MethodInfo *method)

{
  return terrainType != 3;
}


// RVA 0x6ec0d0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  if (this->super._attackInProgress != false) {
    (*(__this->klass->vtable)._86_ResetToInitialState.methodPtr)(__this);
  }
  __this_00 = this->_shadowSpriteRenderer;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_18.x = (pUVar1->zeroVector).fields.x;
      UStack_18.y = (pUVar1->zeroVector).fields.y;
      UStack_18.z = (pUVar1->zeroVector).fields.z;
      UnityEngine_Transform__set_localPosition
                (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ebd00


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_UnityAction_Health___o *pSVar5;
  UnityEngine_Events_UnityAction_Health__array *pUVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  UnityEngine_Events_UnityAction_Health__o **ppUVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  lVar13 = _Method_System_Collections_Generic_List<UnityAction<Health>>_Add__;
  pSVar5 = this->_onDamaged;
  if (pSVar5 == (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
code_r0x0001806ebda2:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) goto code_r0x0001806ebda2;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pUVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pUVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pUVar6->m_Items[(int)uVar3] = onDamaged;
    ppUVar10 = pUVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pUVar6->max_length < (int)uVar11) {
    if (pUVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pUVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pUVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pUVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pUVar6->m_Items[(int)uVar3] = onDamaged;
  ppUVar10 = pUVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)ppUVar10 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppUVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x6ec170


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_UnityAction_Health___o *pSVar2;
  UnityEngine_Events_UnityAction_Health__array *pUVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  pSVar2 = this->_onDamaged;
  if (pSVar2 == (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar2->fields)._items,(Il2CppObject *)onDamaged,0,
                     (pSVar2->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                _Method_System_Collections_Generic_List<UnityAction<Health>>_Remove__
                                + 0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar2->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar2->fields)._size + -1;
  (pSVar2->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pUVar3 = (pSVar2->fields)._items;
    System_Array__Copy((System_Array_o *)pUVar3,uVar5 + 1,(System_Array_o *)pUVar3,uVar5,
                       iVar6 - uVar5);
  }
  pUVar3 = (pSVar2->fields)._items;
  if (pUVar3 != (UnityEngine_Events_UnityAction_Health__array *)0x0) {
    uVar5 = (pSVar2->fields)._size;
    if (uVar5 < (uint)pUVar3->max_length) {
      pUVar3->m_Items[(int)uVar5] = (UnityEngine_Events_UnityAction_Health__o *)0x0;
      func_0x00018044ee10(pUVar3->m_Items + (int)uVar5,0);
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ebdb0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__OnDealtDamage
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  System_Collections_Generic_List_UnityAction_Health___o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  
  index = 0;
  pSVar1 = this->_onDamaged;
  while (pSVar1 != (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_onDamaged;
    if (pSVar1 == (System_Collections_Generic_List_UnityAction_Health___o *)0x0) break;
    pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<UnityAction<Health>>_get_Item__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      (*(code *)pIVar3[1].monitor)(pIVar3[4].klass,health,pIVar3[2].monitor);
    }
    index = index + 1;
    pSVar1 = this->_onDamaged;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ec1d0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  System_Collections_Generic_List_GridCellId__o *__this_00;
  System_Collections_Generic_IEqualityComparer_T__o *comparer;
  System_Collections_Generic_HashSet_GridCellId__o *__this_01;
  System_Collections_Generic_List_UnityAction_Health___o *pSVar2;
  
  this->_landingOffset.fields.x = 0.0;
  this->_landingOffset.fields.y = -2.5;
  this->_minDistance = 0.5;
  pSVar2 = (System_Collections_Generic_List_UnityAction_Health___o *)
           func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar2,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->_onDamaged = pSVar2;
  func_0x00018044ee10(&this->_onDamaged);
  this->super._distanceToTravelToLandingPointPerSecond = 2.0;
  this->super._diveAreaMaxDistance = 15.0;
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar1);
  this->super._onAttackStarted = pUVar1;
  func_0x00018044ee10(&this->super._onAttackStarted);
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar1);
  this->super._onAttackFinished = pUVar1;
  func_0x00018044ee10(&this->super._onAttackFinished,pUVar1);
  this->super._splineXPercentageLandingPoint = 0.6;
  this->super._splineYVerticalOffsetFromLandingPoint = 5.5;
  this->super._idealDistanceFromPreviousBodyPart = 1.0;
  this->super._progressToEnableTheDamageArea = 0.9;
  this->super._progressToTriggerTheImpactVfx = 1.0;
  this->super._attackBoolToSet = _Str_Attacking_Ultimate;
  func_0x00018044ee10(&this->super._attackBoolToSet,_Str_Attacking_Ultimate);
  __this_00 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->super._reusablePotentialLandingSpots = __this_00;
  func_0x00018044ee10(&this->super._reusablePotentialLandingSpots,__this_00);
  comparer = (System_Collections_Generic_IEqualityComparer_T__o *)
             func_0x00018044ede0(World_MapGeneration_GridCellIdEqualityComparer_TypeInfo,
                                 &stack0x00000008);
  __this_01 = (System_Collections_Generic_HashSet_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<GridCellId>_TypeInfo);
  System_Collections_Generic_HashSet<GridCellId>___ctor
            (__this_01,comparer,_Method_System_Collections_Generic_HashSet<GridCellId>__ctor__);
  this->super._alreadyCheckedPotentialLandingSpots = __this_01;
  func_0x00018044ee10(&this->super._alreadyCheckedPotentialLandingSpots,__this_01);
  pSVar2 = (System_Collections_Generic_List_UnityAction_Health___o *)
           func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar2,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->super._onDamaged = pSVar2;
  func_0x00018044ee10(&this->super._onDamaged);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  World_Evolutions_Abilities_Attacks_EICCharacterAttack___ctor
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  return;
}


