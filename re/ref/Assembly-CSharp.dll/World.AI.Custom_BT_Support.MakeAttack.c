// RVA 0x7484e0


void World_AI_Custom_BT_Support_MakeAttack__OnAwake
               (World_AI_Custom_BT_Support_MakeAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o **ppWVar1;
  int32_t attackSlot;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  World_Characters_Enemies_EnemyAttackManager_o *pWVar4;
  
  pWVar4 = (World_Characters_Enemies_EnemyAttackManager_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<EnemyAttackManager>__
                     );
  this->_attackManager = pWVar4;
  func_0x00018044ee10(&this->_attackManager,pWVar4);
  pWVar4 = this->_attackManager;
  if (pWVar4 == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  attackSlot = this->AttackType;
  ppWVar1 = &this->_associatedAttackHandler;
  pWVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)pWVar4,
                      attackSlot);
  *ppWVar1 = pWVar3;
  func_0x00018044ee10(ppWVar1);
  pWVar3 = *ppWVar1;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    return;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x748560


void World_AI_Custom_BT_Support_MakeAttack__OnBehaviorRestart
               (World_AI_Custom_BT_Support_MakeAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o **ppWVar1;
  int32_t attackSlot;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  World_Characters_Enemies_EnemyAttackManager_o *pWVar4;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar4 = (World_Characters_Enemies_EnemyAttackManager_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<EnemyAttackManager>__
                     );
  this->_attackManager = pWVar4;
  func_0x00018044ee10(&this->_attackManager,pWVar4);
  pWVar4 = this->_attackManager;
  if (pWVar4 == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  attackSlot = this->AttackType;
  ppWVar1 = &this->_associatedAttackHandler;
  pWVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)pWVar4,
                      attackSlot);
  *ppWVar1 = pWVar3;
  func_0x00018044ee10(ppWVar1);
  pWVar3 = *ppWVar1;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    return;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x7485e0


void World_AI_Custom_BT_Support_MakeAttack__OnStart
               (World_AI_Custom_BT_Support_MakeAttack_o *__this,MethodInfo *method)

{
  uint uVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar4;
  World_Characters_Enemies_EnemyAttackManager_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Object_o *x_00;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  longlong *plVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar2 = this->_associatedAttackHandler;
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    x = (pWVar2->fields)._CurrentAttack_k__BackingField;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
      this->_isValidAttack = bVar7;
      return;
    }
    if (x != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      this->_weaponAim2D = (x->fields).super._weaponAim;
      func_0x00018044ee10(&this->_weaponAim2D);
      pMVar3 = this->_weaponAim2D;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
      this->_isValidAttack = bVar7;
      if (!bVar7) {
        return;
      }
      __this_00 = this->Target;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        x_00 = (UnityEngine_Object_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar7 = UnityEngine_Object__op_Inequality
                          (x_00,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          if ((x_00 == (UnityEngine_Object_o *)0x0) ||
             (pUVar8 = UnityEngine_GameObject__get_transform
                                 ((UnityEngine_GameObject_o *)x_00),
             pUVar8 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001807488f4;
          pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
          pUVar8 = this->super.super.transform;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807488f4;
          fVar13 = (pUVar9->fields).x;
          fVar14 = (pUVar9->fields).y;
          pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
          fVar13 = fVar13 - (pUVar9->fields).x;
          fVar14 = fVar14 - (pUVar9->fields).y;
          dVar12 = (double)(fVar14 * fVar14 + fVar13 * fVar13 + 0.0);
          if (dVar12 < 0.0) {
            dVar12 = (double)FUN_1804e2a60(dVar12);
          }
          else {
            dVar12 = SQRT(dVar12);
          }
          fVar11 = (float)dVar12;
          if (1e-05 < fVar11) {
            fVar13 = fVar13 / fVar11;
            fVar14 = fVar14 / fVar11;
            fVar11 = 0.0 / fVar11;
          }
          else {
            pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
            fVar13 = (pUVar4->zeroVector).fields.x;
            fVar14 = (pUVar4->zeroVector).fields.y;
            fVar11 = (pUVar4->zeroVector).fields.z;
          }
          pMVar3 = this->_weaponAim2D;
          if (pMVar3 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001807488f4;
          aUStack_48[0].fields.x = fVar13;
          aUStack_48[0].fields.y = fVar14;
          aUStack_48[0].fields.z = fVar11;
          (*(pMVar3->klass->vtable)._17_SetCurrentAim.methodPtr)
                    (pMVar3,aUStack_48,0,(pMVar3->klass->vtable)._17_SetCurrentAim.method);
        }
        uVar1 = (x->fields).StopNavMavMeshAgentMode;
        this->_stopNavMavMeshAgentMode = uVar1;
        if ((uVar1 & 1) != 0) {
          pWVar5 = this->_attackManager;
          if (((pWVar5 == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) ||
              ((pWVar5->fields)._EnemyCharacter_k__BackingField ==
               (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) ||
             (plVar10 = (longlong *)
                        FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
             plVar10 == (longlong *)0x0)) goto code_r0x0001807488f4;
          (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
        }
        pWVar2 = this->_associatedAttackHandler;
        if (pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
          (*(pWVar2->klass->vtable)._53_ShootStop.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._53_ShootStop.method);
          pWVar2 = this->_associatedAttackHandler;
          if (pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
            (*(pWVar2->klass->vtable)._50_ShootStart.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._50_ShootStart.method);
            return;
          }
        }
      }
    }
  }
code_r0x0001807488f4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x748550


void World_AI_Custom_BT_Support_MakeAttack__OnEnd
               (World_AI_Custom_BT_Support_MakeAttack_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  code *pcVar3;
  longlong *plVar4;
  
  pWVar1 = this->_attackManager;
  if ((pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((pWVar1->fields)._EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    plVar4 = (longlong *)FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if ((this->_stopNavMavMeshAgentMode & 2) != 0) {
      if (plVar4 == (longlong *)0x0) goto LAB_1807484d0;
      (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
    }
    pWVar2 = this->_associatedAttackHandler;
    this->_stopNavMavMeshAgentMode = 0;
    if (pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
                                              (*(pWVar2->klass->vtable)._53_ShootStop.methodPtr)
                (pWVar2,(pWVar2->klass->vtable)._53_ShootStop.method);
      return;
    }
  }
LAB_1807484d0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x748900


int32_t World_AI_Custom_BT_Support_MakeAttack__OnUpdate
                  (World_AI_Custom_BT_Support_MakeAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int32_t iVar7;
  UnityEngine_Object_o *x;
  
  if (this->_isValidAttack != false) {
    pWVar1 = this->_associatedAttackHandler;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      __this_00 = this->Target;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          return 1;
        }
        pWVar1 = this->_associatedAttackHandler;
        if (((pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) &&
            (pMVar2 = (pWVar1->fields).super.CurrentWeapon,
            pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) &&
           (pMVar3 = (pMVar2->fields).WeaponState,
           pMVar3 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
          iVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
          return (iVar6 != 0) + 2;
        }
      }
      /*NullRef*/ THROW();
      return iVar7;
    }
  }
  return 1;
}


// RVA 0x748440


void World_AI_Custom_BT_Support_MakeAttack__Cleanup
               (World_AI_Custom_BT_Support_MakeAttack_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  code *pcVar3;
  longlong *plVar4;
  
  pWVar1 = this->_attackManager;
  if ((pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((pWVar1->fields)._EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    plVar4 = (longlong *)FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if ((this->_stopNavMavMeshAgentMode & 2) != 0) {
      if (plVar4 == (longlong *)0x0) goto LAB_1807484d0;
      (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
    }
    pWVar2 = this->_associatedAttackHandler;
    this->_stopNavMavMeshAgentMode = 0;
    if (pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
                                              (*(pWVar2->klass->vtable)._53_ShootStop.methodPtr)
                (pWVar2,(pWVar2->klass->vtable)._53_ShootStop.method);
      return;
    }
  }
LAB_1807484d0:
  /*NullRef*/ THROW();
  return;
}


