// RVA 0x61bd30


int32_t World_CustomTDEAbilities_AttackEvaluator_Pilferret_PreventThrowingIfHoldingFruit__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_Pilferret_PreventThrowingIfHoldingFruit_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  World_Characters_Enemies_Thief_ThiefEnemyAI_o *pWVar4;
  
  *utilityValue = 0.0;
  pWVar4 = this->_thiefEnemyAI;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0)
    goto code_r0x00018061be2d;
    pWVar4 = (World_Characters_Enemies_Thief_ThiefEnemyAI_o *)
             UnityEngine_Component__GetComponentInChildren<object>
                       ((UnityEngine_Component_o *)attackManager,
                        _Method_UnityEngine_Component_GetComponentInChildren<ThiefEnemyAI>__);
    this->_thiefEnemyAI = pWVar4;
    func_0x00018044ee10(&this->_thiefEnemyAI);
  }
  pWVar4 = this->_thiefEnemyAI;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return 0;
  }
  pWVar4 = this->_thiefEnemyAI;
  if (pWVar4 != (World_Characters_Enemies_Thief_ThiefEnemyAI_o *)0x0) {
    bVar2 = World_Characters_Enemies_Thief_ThiefEnemyAI__get_IsHoldingFood(pWVar4)
    ;
    return (int32_t)bVar2;
  }
code_r0x00018061be2d:
  /*NullRef*/ THROW();
  return iVar3;
}


