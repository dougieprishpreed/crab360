// RVA 0x61de50


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventForWildBoss_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventForWildBoss_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  World_Characters_Bosses_BossEntity_o *pWVar4;
  
  *utilityValue = 0.0;
  pWVar4 = this->_bossEntity;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0)
    goto code_r0x00018061df4b;
    pWVar4 = (World_Characters_Bosses_BossEntity_o *)
             UnityEngine_Component__GetComponentInChildren<object>
                       ((UnityEngine_Component_o *)attackManager,
                        _Method_UnityEngine_Component_GetComponentInChildren<BossEntity>__);
    this->_bossEntity = pWVar4;
    func_0x00018044ee10(&this->_bossEntity);
    pWVar4 = this->_bossEntity;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      return 0;
    }
  }
  pWVar4 = this->_bossEntity;
  if (pWVar4 != (World_Characters_Bosses_BossEntity_o *)0x0) {
    if ((pWVar4->fields)._IsWildBoss_k__BackingField == false) {
      return 0;
    }
    return 1;
  }
code_r0x00018061df4b:
  /*NullRef*/ THROW();
  return iVar3;
}


