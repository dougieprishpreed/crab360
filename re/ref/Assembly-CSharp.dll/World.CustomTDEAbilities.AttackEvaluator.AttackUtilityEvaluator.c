// RVA 0x60ebe0


bool World_CustomTDEAbilities_AttackEvaluator_AttackUtilityEvaluator__TryGetUtilityValue
               (World_CustomTDEAbilities_AttackEvaluator_AttackUtilityEvaluator_o *__this,
               float *score,MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_EnemyAttackManager_o *x;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *y;
  World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array *pWVar3;
  World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  float fVar12;
  float afStackX_8 [2];
  
  fVar12 = 0.0;
  x = this->_AttackManager_k__BackingField;
  afStackX_8[0] = 0.0;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar6) &&
     (this->_evaluatorConditions !=
      (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array *)0x0)) {
    if (x != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      pWVar2 = (x->fields).super._CurrentActiveAttack_k__BackingField;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pWVar2 = (x->fields).super._CurrentActiveAttack_k__BackingField;
        y = this->_associatedAttack;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)y);
        if (bVar6) goto code_r0x00018060ed7a;
      }
      if (((x->fields)._EnemyCharacter_k__BackingField !=
           (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
         (lVar9 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar9 != 0)) {
        if (*(longlong *)(lVar9 + 0x200) == 0) goto code_r0x00018060ed7a;
        pWVar3 = this->_evaluatorConditions;
        if (pWVar3 != (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array *)
                      0x0) {
          iVar1 = (int)pWVar3->max_length;
          uVar11 = 0;
          if (0 < iVar1) {
            do {
              pWVar3 = this->_evaluatorConditions;
              if (pWVar3 == (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array
                             *)0x0) goto code_r0x00018060ed9b;
              if ((uint)pWVar3->max_length <= (uint)uVar11) {
                /*IndexOutOfRange*/ THROW();
                return (bool)uVar7;
              }
              pWVar4 = pWVar3->m_Items[uVar11];
              if (pWVar4 == (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_o *
                            )0x0) goto code_r0x00018060ed9b;
              if ((pWVar4->fields)._evaluatorEnabled != false) {
                iVar8 = (*(code *)pWVar4->klass[1]._1.image)
                                  (pWVar4,x,this->_associatedAttack,afStackX_8,
                                   pWVar4->klass[1]._1.gc_desc);
                if (iVar8 == 1) goto code_r0x00018060ed7a;
                fVar12 = fVar12 + afStackX_8[0];
              }
              uVar10 = (uint)uVar11 + 1;
              uVar11 = (ulonglong)uVar10;
            } while ((int)uVar10 < iVar1);
          }
          *score = fVar12;
          return true;
        }
      }
    }
code_r0x00018060ed9b:
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
code_r0x00018060ed7a:
  *score = -3.4028235e+38;
  return false;
}


