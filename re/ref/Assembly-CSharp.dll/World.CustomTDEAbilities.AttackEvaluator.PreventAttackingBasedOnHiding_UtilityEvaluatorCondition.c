// RVA 0x61db10


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventAttackingBasedOnHiding_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventAttackingBasedOnHiding_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  World_CustomTDEAbilities_AttackEvaluator_PreventAttackingBasedOnHiding_UtilityEvaluatorCondition_c
  *pWVar4;
  
  *utilityValue = 0.0;
  pWVar4 = __this[1].klass;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if ((attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) ||
       (__this_00 = (attackManager->fields).super.super._character,
       __this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0)) goto code_r0x00018061dbd7;
    pWVar4 = (World_CustomTDEAbilities_AttackEvaluator_PreventAttackingBasedOnHiding_UtilityEvaluatorCondition_c
              *)MoreMountains_TopDownEngine_Character__FindAbility<object>
                          (__this_00,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<MimicAsFruit>__
                          );
    __this[1].klass = pWVar4;
    func_0x00018044ee10(__this + 1);
  }
  if ((World_Characters_Enemies_Mimic_MimicAsFruit_o *)__this[1].klass !=
      (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
    bVar2 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding
                      ((World_Characters_Enemies_Mimic_MimicAsFruit_o *)__this[1].klass);
    return (int32_t)((bool)*(char *)&this->_mimicAsFruitAbility != bVar2);
  }
code_r0x00018061dbd7:
  /*NullRef*/ THROW();
  return iVar3;
}


