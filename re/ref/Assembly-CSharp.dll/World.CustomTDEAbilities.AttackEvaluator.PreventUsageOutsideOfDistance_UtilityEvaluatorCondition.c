// RVA 0x61e310


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventUsageOutsideOfDistance_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventUsageOutsideOfDistance_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  World_Characters_IAttackableEntity_o *otherEntity;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int32_t iVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  float fVar10;
  float fStackX_14;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  *utilityValue = 0.0;
  if ((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((attackManager->fields)._EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    lVar6 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if ((lVar6 != 0) &&
       (otherEntity = *(World_Characters_IAttackableEntity_o **)(lVar6 + 0x200),
       otherEntity != (World_Characters_IAttackableEntity_o *)0x0)) {
      pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_position(aUStack_68,pUVar7);
        uVar2._0_4_ = (pUVar8->fields).x;
        uVar2._4_4_ = (pUVar8->fields).y;
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)attackManager);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_position(aUStack_68,pUVar7);
          if (associatedAttack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
            uVar3._0_4_ = (pUVar8->fields).x;
            uVar3._4_4_ = (pUVar8->fields).y;
            UVar9 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__GetStoppingDistanceRange
                              (associatedAttack,otherEntity);
            fVar10 = (float)FUN_1805a3020(uVar2,uVar3,0);
            if (fVar10 < UVar9.fields.x) {
              uVar4 = 1;
            }
            else {
              fStackX_14 = UVar9.fields.y;
              uVar4 = (uint)(fStackX_14 < fVar10);
            }
            return uVar4;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


