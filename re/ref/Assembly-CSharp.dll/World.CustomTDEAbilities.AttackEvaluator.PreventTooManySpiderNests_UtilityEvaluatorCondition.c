// RVA 0x61e090


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventTooManySpiderNests_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventTooManySpiderNests_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  *utilityValue = 0.0;
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (*(int *)&__this[1].klass <=
      World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
      _ActiveSpiderNests_k__BackingField) {
    return 1;
  }
  if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
    bVar2 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                      (__this_00);
    if (!bVar2) {
      return 1;
    }
    if (((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
        ((attackManager->fields)._EnemyCharacter_k__BackingField !=
         (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
       (__this_01 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
       __this_01 != (UnityEngine_Transform_o *)0x0)) {
      pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
      UStack_28.x = (pUVar5->fields).x;
      UStack_28.y = (pUVar5->fields).y;
      UStack_28.z = (pUVar5->fields).z;
      bVar2 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                        (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
      if (!bVar2) {
        return 1;
      }
      return 0;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x61e230


void World_CustomTDEAbilities_AttackEvaluator_PreventTooManySpiderNests_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_PreventTooManySpiderNests_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  *(undefined4 *)&__this[1].klass = 4;
  this->super._evaluatorEnabled = true;
  return;
}


