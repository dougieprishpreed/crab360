// RVA 0x61dbe0


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventConsecutiveUsages_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventConsecutiveUsages_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  code *pcVar1;
  int iVar2;
  bool bVar3;
  int32_t iVar4;
  int32_t iVar5;
  longlong lVar6;
  int iVar7;
  float extraout_XMM0_Da;
  float fVar8;
  float fVar9;
  undefined1 auStack_68 [72];
  
  if (cRam0000000184bddf43 == '\0') {
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_get_CurrentIndex__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddf43 = '\x01';
  }
  *utilityValue = 0.0;
  if (attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
code_r0x00018061de27:
    /*NullRef*/ THROW();
    return iVar5;
  }
  __this_00 = (attackManager->fields).super.LastUsedAttacks;
  x = (attackManager->fields).super._LastUsedAttack_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)associatedAttack);
  if (!bVar3) {
    if (__this_00 ==
        (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)0x0)
    goto code_r0x00018061de27;
    if (0 < (((MoreMountains_Tools_MMCircularList_T__Fields *)&__this_00->fields)->super)._size) {
      if ((bool)*(char *)&this->_maxTimeSinceLastAttackForThisToApply != bVar3) {
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_68,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)__this_00,
                   (((MoreMountains_Tools_MMCircularList_T__Fields *)&__this_00->fields)->super).
                   _size + -1,
                   _Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Item__
                  );
        if ((((attackManager->fields)._EnemyCharacter_k__BackingField ==
              (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
            (lVar6 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar6 == 0)
            ) || (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x70) ==
                  (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018061de27;
        fVar9 = *(float *)&__this[1].klass;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x70),
                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar9 = extraout_XMM0_Da * fVar9;
        if (fVar9 <= 0.1) {
          fVar9 = 0.1;
        }
        fVar8 = UnityEngine_Time__get_time();
        if ((float)auStack_68._8_4_ + fVar9 < fVar8) {
          return 0;
        }
      }
      if (*(int *)&this->_ignoreIfTooLongSinceLastAttack == 1) {
        return 1;
      }
      iVar4 = Mono_CSharp_Constant__GetTypedValue
                        ((MoreMountains_Tools_MMCircularList_T__o *)__this_00,
                         _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_get_CurrentIndex__
                        );
      iVar7 = *(int *)&this->_ignoreIfTooLongSinceLastAttack;
      iVar5 = iVar4;
      do {
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_68,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)__this_00,
                   iVar5,
                   _Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Item__
                  );
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)auStack_68._0_8_,
                           (UnityEngine_Object_o *)associatedAttack);
        if (!bVar3) {
          return 0;
        }
        iVar7 = iVar7 + -1;
        iVar2 = iVar5 + -1;
        if (iVar5 + -1 < 0) {
          iVar2 = iVar5 + (((MoreMountains_Tools_MMCircularList_T__Fields *)&__this_00->fields)->
                          super)._size + -1;
        }
        iVar5 = iVar2;
        if (iVar7 < 1) {
          return 1;
        }
      } while (iVar5 != iVar4);
    }
  }
  return 0;
}


// RVA 0x61de30


void World_CustomTDEAbilities_AttackEvaluator_PreventConsecutiveUsages_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_PreventConsecutiveUsages_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  *(undefined4 *)&this->_ignoreIfTooLongSinceLastAttack = 1;
  *(undefined1 *)&this->_maxTimeSinceLastAttackForThisToApply = 1;
  *(undefined4 *)&__this[1].klass = 0x40a00000;
  this->super._evaluatorEnabled = true;
  return;
}


