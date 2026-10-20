// RVA 0x615920


int32_t World_CustomTDEAbilities_AttackEvaluator_CheckPreviousAttackAbility_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_CheckPreviousAttackAbility_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *__this_00;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int32_t iVar6;
  longlong lVar7;
  float extraout_XMM0_Da;
  float fVar8;
  float fVar9;
  undefined1 auStack_48 [64];
  
  if (cRam0000000184bddf3e == '\0') {
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddf3e = '\x01';
  }
  *utilityValue = 0.0;
  if (attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
code_r0x000180615b15:
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar1 = (attackManager->fields).super._LastUsedAttack_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pWVar1 = (attackManager->fields).super._LastUsedAttack_k__BackingField;
    if ((pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
       (pWVar2 = (pWVar1->fields)._AttackHandler_k__BackingField,
       pWVar2 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0))
    goto code_r0x000180615b15;
    iVar5 = (*(code *)pWVar2->klass[1]._1.image)(pWVar2,pWVar2->klass[1]._1.gc_desc);
    if (iVar5 == *(int *)&__this->field_0x24) {
      if ((char)this->_behaviourIfNotMet == '\0') {
DAT_180615adf:
        *utilityValue = *(float *)&__this[1].klass;
        return 0;
      }
      __this_00 = (attackManager->fields).super.LastUsedAttacks;
      if (__this_00 ==
          (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)0x0)
      goto code_r0x000180615b15;
      if (0 < (__this_00->fields).super._size) {
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_48,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)__this_00,
                   (__this_00->fields).super._size + -1,
                   _Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Item__
                  );
        if ((((attackManager->fields)._EnemyCharacter_k__BackingField ==
              (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
            (lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar7 == 0)
            ) || (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x70) ==
                  (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x000180615b15;
        fVar9 = (float)this->_attackSlotDesired;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x70),
                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar9 = extraout_XMM0_Da * fVar9;
        if (fVar9 <= 0.1) {
          fVar9 = 0.1;
        }
        fVar8 = UnityEngine_Time__get_time();
        if ((float)auStack_48._8_4_ + fVar9 < fVar8) goto DAT_180615adf;
      }
      goto code_r0x000180615aff;
    }
  }
  if ((char)this->_behaviourIfNotMet == '\0') {
    return 0;
  }
code_r0x000180615aff:
  return (int32_t)this->_scoreIfMatchingAttackSlot;
}


// RVA 0x615b20


void World_CustomTDEAbilities_AttackEvaluator_CheckPreviousAttackAbility_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_CheckPreviousAttackAbility_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  *(undefined1 *)&this->_behaviourIfNotMet = 1;
  this->_attackSlotDesired = 0x40a00000;
  this->super._evaluatorEnabled = true;
  return;
}


