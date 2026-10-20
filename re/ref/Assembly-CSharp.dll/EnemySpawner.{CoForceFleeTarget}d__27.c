// RVA 0x71a1a0


bool World_Characters_Enemies_EnemySpawner_<CoForceFleeTarget>d__27__MoveNext
               (World_Characters_Enemies_EnemySpawner__CoForceFleeTarget_d__27_o *__this,
               MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_EnemySpawner_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  World_AI_AIDetectionController_o *pWVar5;
  World_Characters_Enemies_EnemyDirector_o *__this_01;
  World_Characters_IAttackableEntity_o *entity;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  float fVar8;
  World_Characters_Enemies_IEnemyCharacter_o *pWStackX_8;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  pWStackX_8 = (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if ((__this_00 == (World_Characters_Enemies_EnemySpawner_o *)0x0) ||
       ((__this_00->fields)._enemyInstance == (World_Characters_Enemies_IEnemyCharacter_o *)0x0))
    goto code_r0x00018071a479;
    pWVar5 = (World_AI_AIDetectionController_o *)
             FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    this->_ownAiDetectionController_5__2 = pWVar5;
    func_0x00018044ee10(&this->_ownAiDetectionController_5__2);
    if ((__this_00->fields)._fleeTargetIsPlayer == false) {
      bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                        ((__this_00->fields)._enemyFleeTargetName);
      if (bVar3) {
        pSVar6 = System_Object__GetType((Il2CppObject *)__this_00);
        pSVar7 = System_String__Format
                           (_Str___0___Unable_to_force_aggro_on__1__as_it_s_not_a_valid_name,
                            (Il2CppObject *)pSVar6,
                            (Il2CppObject *)(__this_00->fields)._enemyFleeTargetName);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
        return false;
      }
      fVar8 = UnityEngine_Time__get_time();
      this->_safetyEndTime_5__3 = fVar8 + 5.0;
      goto code_r0x00018071a2f4;
    }
code_r0x00018071a23a:
    bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (!bVar3) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    pWVar5 = this->_ownAiDetectionController_5__2;
    entity = (World_Characters_IAttackableEntity_o *)FUN_1805a2f60(0);
  }
  else {
    if (iVar1 == 1) {
      this->__1__state = -1;
      goto code_r0x00018071a23a;
    }
    if (iVar1 != 2) {
      return false;
    }
    this->__1__state = -1;
code_r0x00018071a2f4:
    fVar8 = UnityEngine_Time__get_time();
    if (this->_safetyEndTime_5__3 <= fVar8) {
      if (__this_00 != (World_Characters_Enemies_EnemySpawner_o *)0x0) {
        pSVar6 = System_Object__GetType((Il2CppObject *)__this_00);
        pSVar7 = System_String__Format
                           (_Str___0___Unable_to_find_target_with_name_of__1___Skipping_as_Fl,
                            (Il2CppObject *)pSVar6,
                            (Il2CppObject *)(__this_00->fields)._enemyFleeTargetName);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        return false;
      }
      goto code_r0x00018071a479;
    }
    __this_01 = (World_Characters_Enemies_EnemyDirector_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    if ((__this_00 == (World_Characters_Enemies_EnemySpawner_o *)0x0) ||
       (__this_01 == (World_Characters_Enemies_EnemyDirector_o *)0x0)) goto code_r0x00018071a479;
    bVar3 = World_Characters_Enemies_EnemyDirector__TryGetEnemyByName
                      (__this_01,(__this_00->fields)._enemyFleeTargetName,&pWStackX_8);
    if (!bVar3) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
    if (pWStackX_8 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x00018071a479;
    pWVar5 = this->_ownAiDetectionController_5__2;
    entity = (World_Characters_IAttackableEntity_o *)
             FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
  }
  if (pWVar5 != (World_AI_AIDetectionController_o *)0x0) {
    World_AI_AIDetectionController__ForceFleeTarget(pWVar5,entity);
    return false;
  }
code_r0x00018071a479:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x71a480


void World_Characters_Enemies_EnemySpawner_<CoForceFleeTarget>d__27__System_Collections_IEnumerator_Reset
               (World_Characters_Enemies_EnemySpawner__CoForceFleeTarget_d__27_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Enemies_EnemySpawner_<CoForceFleeTarget>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


