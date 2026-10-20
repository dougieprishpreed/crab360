// RVA 0x60e990


int32_t World_CustomTDEAbilities_AttackEvaluator_AddRandom_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_AddRandom_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2_o)
                     *(UnityEngine_Vector2_Fields *)&this->_randomRange.fields.y);
  *utilityValue = fVar1;
  return 0;
}


// RVA 0x60e9c0


void World_CustomTDEAbilities_AttackEvaluator_AddRandom_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_AddRandom_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  this->_randomRange.fields.y = 0.0;
  *(undefined4 *)&__this->field_0x1c = 0x40a00000;
  this->super._evaluatorEnabled = true;
  return;
}


