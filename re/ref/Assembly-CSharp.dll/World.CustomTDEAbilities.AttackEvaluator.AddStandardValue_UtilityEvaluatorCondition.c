// RVA 0x60e9e0


int32_t World_CustomTDEAbilities_AttackEvaluator_AddStandardValue_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_AddStandardValue_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  World_Characters_IAttackableEntity_o *otherEntity;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t iVar4;
  longlong lVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  float fVar9;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  *utilityValue = this->_additionalPointsIfInDestinationRange;
  if (*(float *)&__this->field_0x1c <= 0.0) {
    return 0;
  }
  if ((((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
       ((attackManager->fields)._EnemyCharacter_k__BackingField !=
        (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
      (lVar5 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar5 != 0)) &&
     ((otherEntity = *(World_Characters_IAttackableEntity_o **)(lVar5 + 0x200),
      otherEntity != (World_Characters_IAttackableEntity_o *)0x0 &&
      (pUVar6 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
      pUVar6 != (UnityEngine_Transform_o *)0x0)))) {
    pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
    uVar2._0_4_ = (pUVar7->fields).x;
    uVar2._4_4_ = (pUVar7->fields).y;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)attackManager);
    if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar6),
       associatedAttack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)) {
      uVar3._0_4_ = (pUVar7->fields).x;
      uVar3._4_4_ = (pUVar7->fields).y;
      UVar8 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__GetStoppingDistanceRange
                        (associatedAttack,otherEntity);
      fVar9 = (float)FUN_1805a3020(uVar2,uVar3,0);
      if (fVar9 < UVar8.fields.x) {
        return 0;
      }
      fStackX_c = UVar8.fields.y;
      if (fStackX_c < fVar9) {
        return 0;
      }
      *utilityValue = *(float *)&__this->field_0x1c + *utilityValue;
      return 0;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x60ebb0


void World_CustomTDEAbilities_AttackEvaluator_AddStandardValue_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_AddStandardValue_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  this->_additionalPointsIfInDestinationRange = 1.0;
  *(undefined4 *)&__this->field_0x1c = 0x40400000;
  this->super._evaluatorEnabled = true;
  return;
}


