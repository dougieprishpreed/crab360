// RVA 0x20952e0


bool MoreMountains_TopDownEngine_CharacterAbility__get_AbilityAuthorized
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar4;
  MoreMountains_TopDownEngine_Weapon_WeaponStates_array *pMVar5;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar6;
  Il2CppObject *pIVar7;
  bool bVar8;
  undefined1 uVar9;
  int iVar10;
  MoreMountains_TopDownEngine_CharacterStates_MovementStates_array *pMVar11;
  MoreMountains_TopDownEngine_CharacterStates_CharacterConditions_array *pMVar12;
  uint uVar13;
  MethodInfo *method_00;
  undefined1 auStack_50 [8];
  void *pvStack_48;
  Il2CppObject *pIStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  
  if (cRam0000000184be7190 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7190 = '\x01';
  }
  auStack_50 = (undefined1  [8])0x0;
  pvStack_48 = (void *)0x0;
  pIStack_40 = (Il2CppObject *)0x0;
  pMVar2 = this->_character;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    if ((this->BlockingMovementStates ==
         (MoreMountains_TopDownEngine_CharacterStates_MovementStates_array *)0x0) ||
       (pMVar11 = this->BlockingMovementStates, pMVar11->max_length == 0)) {
code_r0x00018209540d:
      if ((this->BlockingConditionStates ==
           (MoreMountains_TopDownEngine_CharacterStates_CharacterConditions_array *)0x0) ||
         (pMVar12 = this->BlockingConditionStates, pMVar12->max_length == 0)) {
code_r0x000182095496:
        if ((this->BlockingWeaponStates ==
             (MoreMountains_TopDownEngine_Weapon_WeaponStates_array *)0x0) ||
           ((this->BlockingWeaponStates)->max_length == 0)) goto code_r0x000182095626;
        uVar13 = 0;
        while (pMVar5 = this->BlockingWeaponStates,
              pMVar5 != (MoreMountains_TopDownEngine_Weapon_WeaponStates_array *)0x0) {
          if ((int)pMVar5->max_length <= (int)uVar13) goto code_r0x000182095626;
          __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                      this->_handleWeaponList;
          if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) break;
          method_00 = _Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__
          ;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,__this_00,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__)
          ;
          auStack_50 = (undefined1  [8])auStack_38._0_8_;
          pvStack_48 = (void *)auStack_38._8_8_;
          pIStack_40 = pIStack_28;
          while (bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
                                    _Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_MoveNext__
                                   ), pIVar7 = pIStack_40, bVar8) {
            if (pIStack_40 == (Il2CppObject *)0x0) goto code_r0x000182095661;
            x = (UnityEngine_Object_o *)pIStack_40[0x16].monitor;
            method_00 = (MethodInfo *)0x0;
            bVar8 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar8) {
              pMVar5 = this->BlockingWeaponStates;
              if (pMVar5 == (MoreMountains_TopDownEngine_Weapon_WeaponStates_array *)0x0)
              goto code_r0x00018209565c;
              if ((uint)pMVar5->max_length <= uVar13) goto code_r0x00018209564c;
              if (pIVar7[0x16].monitor == (void *)0x0) goto code_r0x000182095657;
              method_00 = *(MethodInfo **)((longlong)pIVar7[0x16].monitor + 0x1a8);
              if (method_00 == (MethodInfo *)0x0) goto code_r0x000182095652;
              iVar1 = pMVar5->m_Items[(int)uVar13];
              iVar10 = (**(code **)(method_00->methodPointer + 0x1b8))
                                 (method_00,*(undefined8 *)(method_00->methodPointer + 0x1c0));
              if (iVar1 == iVar10) {
                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                          ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50,
                           _Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_Dispose__
                           ,method_00);
                return false;
              }
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50,
                     _Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_Dispose__
                     ,method_00);
          uVar13 = uVar13 + 1;
        }
      }
      else {
        uVar13 = 0;
        while( true ) {
          if ((int)pMVar12->max_length <= (int)uVar13) goto code_r0x000182095496;
          pMVar12 = this->BlockingConditionStates;
          if (pMVar12 ==
              (MoreMountains_TopDownEngine_CharacterStates_CharacterConditions_array *)0x0) break;
          if ((uint)pMVar12->max_length <= uVar13) {
code_r0x000182095646:
            FUN_18044fdb0();
code_r0x00018209564c:
            FUN_18044fdb0();
code_r0x000182095652:
            FUN_18044fdc0();
code_r0x000182095657:
            FUN_18044fdc0();
code_r0x00018209565c:
            FUN_18044fdc0();
code_r0x000182095661:
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar6 = (code *)swi(3);
            uVar9 = (*pcVar6)();
            return (bool)uVar9;
          }
          pMVar2 = this->_character;
          if ((pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
             (pMVar4 = (pMVar2->fields).ConditionState,
             pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)
                       0x0)) break;
          iVar1 = pMVar12->m_Items[(int)uVar13];
          iVar10 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
          if (iVar1 == iVar10) {
            return false;
          }
          uVar13 = uVar13 + 1;
          pMVar12 = this->BlockingConditionStates;
          if (pMVar12 ==
              (MoreMountains_TopDownEngine_CharacterStates_CharacterConditions_array *)0x0) break;
        }
      }
    }
    else {
      uVar13 = 0;
      while( true ) {
        if ((int)pMVar11->max_length <= (int)uVar13) goto code_r0x00018209540d;
        pMVar11 = this->BlockingMovementStates;
        if (pMVar11 == (MoreMountains_TopDownEngine_CharacterStates_MovementStates_array *)0x0)
        break;
        if ((uint)pMVar11->max_length <= uVar13) goto code_r0x000182095646;
        pMVar2 = this->_character;
        if ((pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
           (pMVar3 = (pMVar2->fields).MovementState,
           pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0))
        break;
        iVar1 = pMVar11->m_Items[(int)uVar13];
        iVar10 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                           (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
        if (iVar1 == iVar10) {
          return false;
        }
        uVar13 = uVar13 + 1;
        pMVar11 = this->BlockingMovementStates;
        if (pMVar11 == (MoreMountains_TopDownEngine_CharacterStates_MovementStates_array *)0x0)
        break;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
code_r0x000182095626:
  return this->AbilityPermitted;
}


// RVA 0x1df0930


bool Mono_CSharp_ModuleContainer__get_HasExtensionMethod
               (UnityEngine_UI_Selectable_o *__this,MethodInfo *method)

{
  return this->_isPointerInside_k__BackingField;
}


// RVA 0x2094290


System_String_o *
MoreMountains_TopDownEngine_CharacterAbility__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  return _Str_;
}


// RVA 0x2093da0


void MoreMountains_TopDownEngine_CharacterAbility__Awake
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *a;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *a_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  Il2CppObject *pIVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar8;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar10;
  
  (*(__this->klass->vtable)._10_PreInitialization.methodPtr)(__this);
  pMVar5 = this->_health;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if ((pUVar3 == (UnityEngine_GameObject_o *)0x0) ||
       (pIVar4 = UnityEngine_GameObject__GetComponentInParent<object>
                           (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
       , pIVar4 == (Il2CppObject *)0x0)) goto code_r0x00018209412a;
    this->_health = (MoreMountains_TopDownEngine_Health_o *)pIVar4[5].monitor;
    func_0x00018044ee10(&this->_health);
  }
  pMVar5 = this->_health;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018209412a;
    pMVar5 = (MoreMountains_TopDownEngine_Health_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Health>__);
    this->_health = pMVar5;
    func_0x00018044ee10(&this->_health);
  }
  pMVar5 = this->_health;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  pMVar5 = this->_health;
  if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar8 = (pMVar5->fields).OnRevive;
    pSVar6 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar8,pSVar6);
    pMVar10 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
    pMVar8 = pMVar10;
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
      (pMVar5->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
    }
    else {
      pMVar9 = pMVar10;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar9 = pMVar7;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (pMVar5->fields).OnRevive = pMVar9;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar8 = pMVar7;
      }
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar5->fields).OnRevive,pMVar8);
    pMVar5 = this->_health;
    if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      a = (pMVar5->fields).OnDeath;
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pMVar7 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
               System_Delegate__Combine((System_Delegate_o *)a,pSVar6);
      pMVar8 = pMVar10;
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        (pMVar5->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      }
      else {
        pMVar9 = pMVar10;
        if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pMVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar9 = pMVar7;
        }
        if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
          FUN_18044ee50(pMVar7);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        (pMVar5->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)pMVar9;
        if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pMVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar8 = pMVar7;
        }
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
          FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar5->fields).OnDeath,pMVar8);
      pMVar5 = this->_health;
      if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        a_00 = (pMVar5->fields).OnHit;
        pSVar6 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pMVar8 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)a_00,pSVar6);
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
          (pMVar5->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
        }
        else {
          pMVar7 = pMVar10;
          if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar8->klass ==
              MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
            pMVar7 = pMVar8;
          }
          if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
            FUN_18044ee50(pMVar8);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          (pMVar5->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)pMVar7;
          if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar8->klass ==
              MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
            pMVar10 = pMVar8;
          }
          if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
            FUN_18044ee50(pMVar8);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar5->fields).OnHit,pMVar10);
        return;
      }
    }
  }
code_r0x00018209412a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20946a0


void MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_TopDownController_o **ppMVar7;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar8;
  ulonglong uVar9;
  
  pMVar3 = this->_health;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar3 = this->_health;
    if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar6 = (pMVar3->fields).OnRevive;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar6 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
    if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
      (pMVar3->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
    }
    else {
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar8 = pMVar6;
      }
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar6);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      (pMVar3->fields).OnRevive = pMVar8;
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar8 = pMVar6;
      }
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    ppMVar7 = (MoreMountains_TopDownEngine_TopDownController_o **)&(pMVar3->fields).OnRevive;
  }
  else {
    this->_character = (MoreMountains_TopDownEngine_Character_o *)0x0;
    func_0x00018044ee10(&this->_character,0);
    ppMVar7 = &this->_controller;
    this->_controller = (MoreMountains_TopDownEngine_TopDownController_o *)0x0;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)ppMVar7 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar7 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2095060


void MoreMountains_TopDownEngine_CharacterAbility__PreInitialization
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pMVar2 = (MoreMountains_TopDownEngine_Character_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    this->_character = pMVar2;
    func_0x00018044ee10(&this->_character,pMVar2);
                                            (*(__this->klass->vtable)._13_BindAnimator.methodPtr)
              (__this,(__this->klass->vtable)._13_BindAnimator.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20942c0


void MoreMountains_TopDownEngine_CharacterAbility__Initialization
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar5;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar6;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar7;
  UnityEngine_SpriteRenderer_o *pUVar8;
  System_Collections_Generic_List_CharacterHandleWeapon__o *pSVar9;
  MoreMountains_TopDownEngine_InputManager_o *pMVar10;
  MoreMountains_TopDownEngine_CharacterStates_o *pMVar11;
  
  if (cRam0000000184be7195 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbilities<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<SpriteRenderer>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController2D>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController3D>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    cRam0000000184be7195 = '\x01';
  }
  (*(__this->klass->vtable)._13_BindAnimator.methodPtr)(__this);
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_TopDownController_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar3,
                        _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    this->_controller = pMVar4;
    func_0x00018044ee10(&this->_controller);
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      pMVar5 = (MoreMountains_TopDownEngine_TopDownController2D_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar3,
                          _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController2D>__
                         );
      this->_controller2D = pMVar5;
      func_0x00018044ee10(&this->_controller2D);
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        pMVar6 = (MoreMountains_TopDownEngine_TopDownController3D_o *)
                 UnityEngine_GameObject__GetComponentInParent<object>
                           (pUVar3,
                            _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController3D>__
                           );
        this->_controller3D = pMVar6;
        func_0x00018044ee10(&this->_controller3D,pMVar6);
        pMVar1 = this->_character;
        if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          this->_model = (pMVar1->fields).CharacterModel;
          func_0x00018044ee10(&this->_model);
          pMVar1 = this->_character;
          if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
            pMVar7 = (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0;
          }
          else {
            pMVar7 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                     MoreMountains_TopDownEngine_Character__FindAbility<object>
                               (pMVar1,
                                _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                               );
          }
          this->_characterMovement = pMVar7;
          func_0x00018044ee10(&this->_characterMovement);
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            pUVar8 = (UnityEngine_SpriteRenderer_o *)
                     UnityEngine_GameObject__GetComponentInParent<object>
                               (pUVar3,
                                _Method_UnityEngine_GameObject_GetComponentInParent<SpriteRenderer>__
                               );
            this->_spriteRenderer = pUVar8;
            func_0x00018044ee10(&this->_spriteRenderer,pUVar8);
            pMVar1 = this->_character;
            if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              this->_health = (pMVar1->fields).CharacterHealth;
              func_0x00018044ee10(&this->_health);
              pMVar1 = this->_character;
              if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
                pSVar9 = (System_Collections_Generic_List_CharacterHandleWeapon__o *)0x0;
              }
              else {
                pSVar9 = (System_Collections_Generic_List_CharacterHandleWeapon__o *)
                         MoreMountains_TopDownEngine_Character__FindAbilities<object>
                                   (pMVar1,
                                    _Method_MoreMountains_TopDownEngine_Character_FindAbilities<CharacterHandleWeapon>__
                                   );
              }
              this->_handleWeaponList = pSVar9;
              func_0x00018044ee10(&this->_handleWeaponList,pSVar9);
              pMVar1 = this->_character;
              if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                pMVar10 = (MoreMountains_TopDownEngine_InputManager_o *)
                          (*(pMVar1->klass->vtable)._6_get_LinkedInputManager.methodPtr)
                                    (pMVar1,(pMVar1->klass->vtable)._6_get_LinkedInputManager.method
                                    );
                this->_inputManager = pMVar10;
                func_0x00018044ee10(&this->_inputManager,pMVar10);
                pMVar1 = this->_character;
                if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                  pMVar11 = (MoreMountains_TopDownEngine_CharacterStates_o *)
                            (*(pMVar1->klass->vtable)._4_get_CharacterState.methodPtr)
                                      (pMVar1,(pMVar1->klass->vtable)._4_get_CharacterState.method);
                  this->_state = pMVar11;
                  func_0x00018044ee10(&this->_state,pMVar11);
                  pMVar1 = this->_character;
                  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                    this->_movement = (pMVar1->fields).MovementState;
                    func_0x00018044ee10(&this->_movement);
                    pMVar1 = this->_character;
                    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                      this->_condition = (pMVar1->fields).ConditionState;
                      func_0x00018044ee10(&this->_condition);
                      this->_abilityInitialized = true;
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


// RVA 0x2094170


void MoreMountains_TopDownEngine_CharacterAbility__BindAnimator
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  
  pMVar1 = this->_character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pUVar4 = (UnityEngine_Object_o *)(*(pMVar1->klass->vtable)._8_get_Animator.methodPtr)();
    bVar3 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pMVar1 = this->_character;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x000182094282;
      (*(pMVar1->klass->vtable)._25_AssignAnimator.methodPtr)(pMVar1,0);
    }
    pMVar1 = this->_character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pUVar5 = (UnityEngine_Animator_o *)
               (*(pMVar1->klass->vtable)._8_get_Animator.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._8_get_Animator.method);
      this->_animator = pUVar5;
      func_0x00018044ee10(&this->_animator);
      pUVar4 = (UnityEngine_Object_o *)this->_animator;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        (*(__this->klass->vtable)._14_InitializeAnimatorParameters.methodPtr)
                  (__this,(__this->klass->vtable)._14_InitializeAnimatorParameters.method);
      }
      return;
    }
  }
code_r0x000182094282:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2094590


void MoreMountains_TopDownEngine_CharacterAbility__InternalHandleInput
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_c *pMVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float extraout_var;
  
  pMVar1 = this->_inputManager;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  pMVar1 = this->_inputManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    fVar5 = (float)(*(pMVar1->klass->vtable)._37_get_PrimaryMovement.methodPtr)
                             (pMVar1,(pMVar1->klass->vtable)._37_get_PrimaryMovement.method);
    pMVar1 = this->_inputManager;
    this->_horizontalInput = fVar5;
    if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
      (*(pMVar1->klass->vtable)._37_get_PrimaryMovement.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._37_get_PrimaryMovement.method);
      pMVar2 = __this->klass;
      this->_verticalInput = extraout_var;
      (*(pMVar2->vtable)._16_HandleInput.methodPtr)(__this,(pMVar2->vtable)._16_HandleInput.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2095210


void MoreMountains_TopDownEngine_CharacterAbility__ResetInput
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  this->_verticalInput = 0.0;
  this->_horizontalInput = 0.0;
  return;
}


// RVA 0xca6d70


void UnityEngine_UIElements_BindingUpdater_UIPathVisitor__set_binding
               (Unity_Properties_PropertyContainer_GetPropertyVisitor_o *__this,
               Unity_Properties_Property_TContainer__TValue__o *property,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *container,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_CA6D70 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Properties_IProperty_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->Property = (Unity_Properties_IProperty_o *)property;
  ppUVar3 = &this->Property;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2094af0


void MoreMountains_TopDownEngine_CharacterAbility__PlayAbilityStartSfx
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Unity_Services_Core_Components_ServicesBehaviour_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->AbilityStartSfx;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = (Unity_Services_Core_Components_ServicesBehaviour_o *)
                func_0x00018044fd60(UnityEngine_AudioSource_TypeInfo);
    ExampleSceneManagerController___ctor(__this_00);
    pUVar1 = this->AbilityStartSfx;
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
    UStack_28.x = (pUVar4->fields).x;
    UStack_28.y = (pUVar4->fields).y;
    UStack_28.z = (pUVar4->fields).z;
    MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
              (pUVar1,0,(UnityEngine_Vector3_o *)&UStack_28,false,1.0,0,false,0.0,1.0,
               (MoreMountains_Tools_MMTweenType_o *)0x0,false,(UnityEngine_AudioSource_o *)0x0,
               (UnityEngine_Audio_AudioMixerGroup_o *)0x0,1.0,0.0,0.0,false,false,false,false,false,
               false,0x80,1.0,1.0,0,0,1.0,500.0);
  }
  return;
}


// RVA 0x2094e80


void MoreMountains_TopDownEngine_CharacterAbility__PlayAbilityUsedSfx
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_AudioSource_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->AbilityInProgressSfx;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    x = (UnityEngine_Object_o *)this->_abilityInProgressSfx;
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pUVar1 = this->AbilityInProgressSfx;
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
      UStack_28.x = (pUVar4->fields).x;
      UStack_28.y = (pUVar4->fields).y;
      UStack_28.z = (pUVar4->fields).z;
      pUVar5 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
                         (pUVar1,0,(UnityEngine_Vector3_o *)&UStack_28,true,1.0,0,false,0.0,1.0,
                          (MoreMountains_Tools_MMTweenType_o *)0x0,false,
                          (UnityEngine_AudioSource_o *)0x0,
                          (UnityEngine_Audio_AudioMixerGroup_o *)0x0,1.0,0.0,0.0,false,false,false,
                          false,false,false,0x80,1.0,1.0,0,0,1.0,500.0);
      this->_abilityInProgressSfx = pUVar5;
      func_0x00018044ee10(&this->_abilityInProgressSfx,pUVar5);
    }
  }
  return;
}


// RVA 0x2095220


void MoreMountains_TopDownEngine_CharacterAbility__StopAbilityUsedSfx
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  
  x = (UnityEngine_Object_o *)this->_abilityInProgressSfx;
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    MoreMountains_Tools_MMSoundManagerSoundControlEvent__Trigger
              (3,0,this->_abilityInProgressSfx);
    this->_abilityInProgressSfx = (UnityEngine_AudioSource_o *)0x0;
    func_0x00018044ee10(&this->_abilityInProgressSfx,0);
  }
  return;
}


// RVA 0x2094cf0


void MoreMountains_TopDownEngine_CharacterAbility__PlayAbilityStopSfx
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->AbilityStopSfx;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->AbilityStopSfx;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    UStack_28.x = (pUVar4->fields).x;
    UStack_28.y = (pUVar4->fields).y;
    UStack_28.z = (pUVar4->fields).z;
    MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
              (pUVar1,0,(UnityEngine_Vector3_o *)&UStack_28,false,1.0,0,false,0.0,1.0,
               (MoreMountains_Tools_MMTweenType_o *)0x0,false,(UnityEngine_AudioSource_o *)0x0,
               (UnityEngine_Audio_AudioMixerGroup_o *)0x0,1.0,0.0,0.0,false,false,false,false,false,
               false,0x80,1.0,1.0,0,0,1.0,500.0);
  }
  return;
}


// RVA 0x2094a50


void MoreMountains_TopDownEngine_CharacterAbility__PlayAbilityStartFeedbacks
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_AbilityEvent_o *pMVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->AbilityStartFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar4->fields).x;
    uStack_28._4_4_ = (pUVar4->fields).y;
    fStack_20 = (pUVar4->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  pMVar2 = this->OnAbilityStart;
  this->_startFeedbackIsPlaying = true;
  if (pMVar2 != (MoreMountains_TopDownEngine_CharacterAbility_AbilityEvent_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,(pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x20952b0


void MoreMountains_TopDownEngine_CharacterAbility__StopStartFeedbacks
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->AbilityStartFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._33_StopFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._33_StopFeedbacks.method);
  }
  this->_startFeedbackIsPlaying = false;
  return;
}


// RVA 0x2094ca0


void MoreMountains_TopDownEngine_CharacterAbility__PlayAbilityStopFeedbacks
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_AbilityEvent_o *pMVar2;
  
  pMVar1 = this->AbilityStopFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  pMVar2 = this->OnAbilityStop;
  if (pMVar2 != (MoreMountains_TopDownEngine_CharacterAbility_AbilityEvent_o *)0x0) {
                                            (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,(pMVar2->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x20950e0


void MoreMountains_TopDownEngine_CharacterAbility__RegisterAnimatorParameter
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,
               System_String_o *parameterName,int32_t parameterType,int32_t *parameter,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *self;
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_HashSet_int__o *__this_00;
  
  iVar4 = UnityEngine_Animator__StringToHash(parameterName);
  *parameter = iVar4;
  x = (UnityEngine_Object_o *)this->_animator;
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    self = this->_animator;
    bVar3 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                      (self,parameterName,parameterType);
    if (bVar3) {
      pMVar1 = this->_character;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pMVar1 = this->_character;
        if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
           (__this_00 = (System_Collections_Generic_HashSet_int__o *)
                        (*(pMVar1->klass->vtable)._10_get__animatorParameters.methodPtr)
                                  (pMVar1,(pMVar1->klass->vtable)._10_get__animatorParameters.method
                                  ), __this_00 != (System_Collections_Generic_HashSet_int__o *)0x0))
        {
          System_Collections_Generic_HashSet<int>__System_Collections_Generic_ICollection<T>_Add
                    (__this_00,*parameter,_Method_System_Collections_Generic_HashSet<int>_Add__);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x2094660


void MoreMountains_TopDownEngine_CharacterAbility__OnDeath
               (MoreMountains_TopDownEngine_CharacterAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
                                          (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  return;
}


// RVA 0x2093d90


void MoreMountains_TopDownEngine_CharacterAbility___ctor
               (Unity_Cinemachine_CinemachineConfiner_o *__this,MethodInfo *method)

{
  this->m_ConfineScreenEdges = true;
  return;
}


