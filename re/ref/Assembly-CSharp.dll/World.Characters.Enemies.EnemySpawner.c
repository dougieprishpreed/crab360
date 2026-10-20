// RVA 0x70d270


bool World_Characters_Enemies_EnemySpawner__get_IsBoss
               (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_archetype;
  if (iVar1 < 1000) {
    return false;
  }
  return iVar1 < 2000;
}


// RVA 0x70d0a0


void World_Characters_Enemies_EnemySpawner__ContinueAwake
               (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    iVar2 = UnityEngine_Transform__GetSiblingIndex(__this_00);
    this->_transformSiblingIndex = iVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70d160


System_Collections_IEnumerator_o *
World_Characters_Enemies_EnemySpawner__PrepareData
          (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_Characters_Enemies_EnemySpawner_<PrepareData>d__22_TypeInfo)
  ;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x70d0d0


void World_Characters_Enemies_EnemySpawner__HandleBossSpawned
               (World_Characters_Enemies_EnemySpawner_o *__this,
               World_Characters_Bosses_BossEntity_o *bossEntity,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar3;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)bossEntity,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (bossEntity == (World_Characters_Bosses_BossEntity_o *)0x0) goto code_r0x00018070d156;
    pWVar3 = (bossEntity->fields)._StatCharacter_k__BackingField;
  }
  else {
    pWVar3 = (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  }
  if (__this != (World_Characters_Enemies_EnemySpawner_o *)0x0) {
    this->_enemyInstance = pWVar3;
    func_0x00018044ee10(&this->_enemyInstance);
    this->_waitingOnBossSpawning = false;
    return;
  }
code_r0x00018070d156:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70d030


System_Collections_IEnumerator_o *
World_Characters_Enemies_EnemySpawner__CoHandleEnemySpawned
          (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Characters_Enemies_EnemySpawner_<CoHandleEnemySpawned>d__24_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x70cee0


System_Collections_IEnumerator_o *
World_Characters_Enemies_EnemySpawner__CoForceAttackTarget
          (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Characters_Enemies_EnemySpawner_<CoForceAttackTarget>d__26_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x70cfc0


System_Collections_IEnumerator_o *
World_Characters_Enemies_EnemySpawner__CoForceFleeTarget
          (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Characters_Enemies_EnemySpawner_<CoForceFleeTarget>d__27_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x70cf50


System_Collections_IEnumerator_o *
World_Characters_Enemies_EnemySpawner__CoForceEatTarget
          (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Characters_Enemies_EnemySpawner_<CoForceEatTarget>d__28_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x70d1d0


void World_Characters_Enemies_EnemySpawner___ctor
               (World_Characters_Enemies_EnemySpawner_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_timeoutDuration = 60.0;
  this->_customName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->_customName);
  this->_attackTargetIsPlayer = true;
  this->_enemyAttackTargetName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->_enemyAttackTargetName);
  this->_fleeTargetIsPlayer = true;
  this->_enemyFleeTargetName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->_enemyFleeTargetName);
  this->_foodTargetName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->_foodTargetName);
  return;
}


