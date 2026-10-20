// RVA 0x736520


void World_AI_Custom_BT_Support_CanUseAttack_Conditional__OnAwake
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  
  pWVar1 = (World_Characters_Enemies_EnemyAttackManager_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<EnemyAttackManager>__
                     );
  this->_attackManager = pWVar1;
  func_0x00018044ee10(&this->_attackManager,pWVar1);
  this->_executionStatus = 0;
  return;
}


// RVA 0x736580


void World_AI_Custom_BT_Support_CanUseAttack_Conditional__OnBehaviorRestart
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar1 = (World_Characters_Enemies_EnemyAttackManager_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<EnemyAttackManager>__
                     );
  this->_attackManager = pWVar1;
  func_0x00018044ee10(&this->_attackManager,pWVar1);
  this->_executionStatus = 0;
  return;
}


// RVA 0x736670


void World_AI_Custom_BT_Support_CanUseAttack_Conditional__OnStart
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  code *pcVar2;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar1 = this->_attackManager;
  if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackInProgress_k__BackingField != 0) {
      this->_executionStatus = 1;
      return;
    }
    if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      (pWVar1->fields)._CurrentAttackInProgress_k__BackingField = this->AttackType;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x736230


bool World_AI_Custom_BT_Support_CanUseAttack_Conditional__CanExecute
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  int32_t attackSlot;
  System_Collections_Generic_List_Task__o *pSVar1;
  World_Characters_Enemies_EnemyAttackManager_o *pWVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x_00;
  bool bVar4;
  undefined1 uVar5;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStackX_8;
  
  pSVar1 = this->super.children;
  if (pSVar1 == (System_Collections_Generic_List_Task__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  if ((this->_currentChildIndex < (pSVar1->fields)._size) &&
     (this->_executionStatus != 1)) {
    bVar4 = World_AI_Custom_BT_Support_CanUseAttack_Conditional__CanUseWeapon
                      (__this);
    if (bVar4) {
      pWVar2 = this->_attackManager;
      pWStackX_8 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
code_r0x000180736849:
        this->_lastUtilityScore = -3.4028235e+38;
        return false;
      }
      pWVar2 = this->_attackManager;
      if (pWVar2 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
        x = (pWVar2->fields).super._CurrentActiveAttack_k__BackingField;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        pWVar2 = this->_attackManager;
        if (pWVar2 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
          attackSlot = this->AttackType;
          if (!bVar4) {
            bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetUtilityValueForAttackInSlot
                              ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)pWVar2
                               ,attackSlot,&this->_lastUtilityScore);
            return bVar4;
          }
          bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                            ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)pWVar2,
                             attackSlot,&pWStackX_8);
          x_00 = pWStackX_8;
          if (bVar4) {
            bVar4 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)x);
            if (!bVar4) {
              this->_lastUtilityScore = 3.4028235e+38;
              return true;
            }
          }
          goto code_r0x000180736849;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    this->_lastUtilityScore = -3.4028235e+38;
  }
  return false;
}


// RVA 0x736330


bool World_AI_Custom_BT_Support_CanUseAttack_Conditional__CanUseWeapon
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *y;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStackX_8;
  
  pWVar1 = this->_attackManager;
  pWStackX_8 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return false;
  }
  pWVar1 = this->_attackManager;
  if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    if (((pWVar1->fields)._CurrentAttackInProgress_k__BackingField != 0) &&
       ((pWVar1->fields)._CurrentAttackInProgress_k__BackingField != this->AttackType)) {
      return false;
    }
    bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                       this->_attackManager,this->AttackType,&pWStackX_8);
    y = pWStackX_8;
    if (!bVar4) {
      return false;
    }
    pWVar1 = this->_attackManager;
    if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      x = (pWVar1->fields).super._CurrentActiveAttack_k__BackingField;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
      if (bVar4) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          return true;
        }
      }
      if ((pWStackX_8 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
         (pWVar2 = (pWStackX_8->fields)._AttackHandler_k__BackingField,
         pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
        if (((pWVar2->fields).super.super.AbilityPermitted != false) &&
           (cVar5 = (*(pWVar2->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(), cVar5 != '\0'))
        {
          if (pWStackX_8 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
          goto code_r0x0001807364c1;
          if (((pWStackX_8->fields).super.WeaponCurrentlyActive != false) &&
             (bVar4 = MoreMountains_TopDownEngine_Weapon__get_WeaponIsReadyToUse
                                ((MoreMountains_TopDownEngine_Weapon_o *)pWStackX_8), bVar4)) {
            pWVar1 = this->_attackManager;
            if (pWVar1 == (World_Characters_Enemies_EnemyAttackManager_o *)0x0)
            goto code_r0x0001807364c1;
            bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__CanUseAttackOfType
                              ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)pWVar1
                               ,this->AttackType);
            if (bVar4) {
              return true;
            }
          }
        }
        return false;
      }
    }
  }
code_r0x0001807364c1:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7362a0


bool World_AI_Custom_BT_Support_CanUseAttack_Conditional__CanReevaluate
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  pWVar1 = this->_attackManager;
  if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    if (((pWVar1->fields)._CurrentAttackInProgress_k__BackingField != 0) ||
       (bVar4 = World_AI_Custom_BT_Support_CanUseAttack_Conditional__CanUseWeapon
                          (__this), !bVar4)) {
      return false;
    }
    pWVar1 = this->_attackManager;
    if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      pWVar2 = (pWVar1->fields).super._CurrentActiveAttack_k__BackingField;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_Object_TypeInfo);
        }
        if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar5;
        }
        return (pWVar2->fields).super.super.super.super.super.super.m_CachedPtr == 0;
      }
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7364d0


float World_AI_Custom_BT_Support_CanUseAttack_Conditional__GetUtility
                (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  char cVar1;
  
  if (this->super.super.disabled == false) {
    cVar1 = (*(__this->klass->vtable)._36_CanReevaluate.methodPtr)();
    if (cVar1 != '\0') {
      World_AI_Custom_BT_Support_CanUseAttack_Conditional__TryCalculateUtilityScore
                (__this);
    }
    return this->_lastUtilityScore;
  }
  return -3.4028235e+38;
}


// RVA 0x736730


bool World_AI_Custom_BT_Support_CanUseAttack_Conditional__TryCalculateUtilityScore
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  int32_t attackSlot;
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x_00;
  bool bVar3;
  undefined1 uVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStackX_8;
  
  pWVar1 = this->_attackManager;
  pWStackX_8 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pWVar1 = this->_attackManager;
    if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      x = (pWVar1->fields).super._CurrentActiveAttack_k__BackingField;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      pWVar1 = this->_attackManager;
      if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
        attackSlot = this->AttackType;
        if (!bVar3) {
          bVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetUtilityValueForAttackInSlot
                            ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)pWVar1,
                             attackSlot,&this->_lastUtilityScore);
          return bVar3;
        }
        bVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                          ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)pWVar1,
                           attackSlot,&pWStackX_8);
        x_00 = pWStackX_8;
        if (bVar3) {
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)x);
          if (!bVar3) {
            this->_lastUtilityScore = 3.4028235e+38;
            return true;
          }
        }
        goto code_r0x000180736849;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
code_r0x000180736849:
  this->_lastUtilityScore = -3.4028235e+38;
  return false;
}


// RVA 0x7366c0


int32_t World_AI_Custom_BT_Support_CanUseAttack_Conditional__OverrideStatus
                  (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,int32_t status,
                  MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._34_CanExecute.methodPtr)
                    (__this,(__this->klass->vtable)._34_CanExecute.method);
  if (cVar1 != '\0') {
    return this->_executionStatus;
  }
  return 1;
}


// RVA 0x7365e0


void World_AI_Custom_BT_Support_CanUseAttack_Conditional__OnChildExecuted
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,int32_t childStatus,
               MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_currentChildIndex;
  *piVar1 = *piVar1 + 1;
  this->_executionStatus = childStatus;
  return;
}


// RVA 0x7365f0


void World_AI_Custom_BT_Support_CanUseAttack_Conditional__OnConditionalAbort
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  code *pcVar2;
  
  this->_currentChildIndex = childIndex;
  pWVar1 = this->_attackManager;
  this->_executionStatus = 0;
  if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackInProgress_k__BackingField == this->AttackType) {
      (pWVar1->fields)._CurrentAttackInProgress_k__BackingField = 0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x736630


void World_AI_Custom_BT_Support_CanUseAttack_Conditional__OnEnd
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_attackManager;
  this->_executionStatus = 0;
  this->_currentChildIndex = 0;
  if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackInProgress_k__BackingField == this->AttackType) {
      (pWVar1->fields)._CurrentAttackInProgress_k__BackingField = 0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x736700


void World_AI_Custom_BT_Support_CanUseAttack_Conditional__ResetAttackInProgress
               (World_AI_Custom_BT_Support_CanUseAttack_Conditional_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_attackManager;
  if (pWVar1 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackInProgress_k__BackingField == this->AttackType) {
      (pWVar1->fields)._CurrentAttackInProgress_k__BackingField = 0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x736870


void World_AI_Custom_BT_Support_CanUseAttack_Conditional___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_Movement_o *__this,MethodInfo *method)

{
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


