// RVA 0x61e580


int32_t World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  UnityEngine_Collider2D_array *results;
  code *pcVar1;
  UnityEngine_Vector2_Fields point;
  int32_t iVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector2_Fields *pUVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184bddf48 == '\0') {
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Physics2D_TypeInfo);
    il2cpp_init_metadata(&
                  World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_TypeInfo
                 );
    cRam0000000184bddf48 = '\x01';
  }
  *utilityValue = 0.0;
  if (((attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) ||
      ((attackManager->fields)._EnemyCharacter_k__BackingField ==
       (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) ||
     (__this_00 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
     __this_00 == (UnityEngine_Transform_o *)0x0)) {
    /*NullRef*/ THROW();
    return iVar2;
  }
  pUVar3 = (UnityEngine_Vector2_Fields *)
           UnityEngine_Transform__get_position(aUStack_48,__this_00);
  point = *pUVar3;
  iVar2 = this->_evaluatorUseType;
  fVar4 = (float)this->_layer;
  if (*(int *)&(
               World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_TypeInfo
               ->_2).field_0x1c == 0) {
    func_0x00018044fe60(
                       World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_TypeInfo
                       );
  }
  results = World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_TypeInfo
            ->static_fields->_reusableColliders;
  iVar2 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                    ((UnityEngine_Vector2_o)point,fVar4,results,1 << ((byte)iVar2 & 0x1f));
  if (*(int *)&this->_eachInstanceAddsToScore == 1) {
    *utilityValue = 0.0;
    return (uint)(iVar2 != 0);
  }
  fVar4 = *(float *)&__this[1].klass;
  if (*(char *)&this->_utilityValue != '\0') {
    fVar4 = (float)iVar2 * fVar4;
  }
  *utilityValue = fVar4;
  return 0;
}


// RVA 0x61e790


void World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  this->_layer = 0x3f000000;
  *(undefined4 *)&this->_eachInstanceAddsToScore = 1;
  this->super._evaluatorEnabled = true;
  return;
}


// RVA 0x61e720


void World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition___cctor
               (MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_StaticFields
  *pWVar3;
  UnityEngine_Collider2D_array *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bddf49 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Collider2D___TypeInfo);
    il2cpp_init_metadata(&
                  World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_TypeInfo
                 );
    cRam0000000184bddf49 = '\x01';
  }
  pUVar4 = (UnityEngine_Collider2D_array *)func_0x00018044ee90(UnityEngine_Collider2D___TypeInfo,10)
  ;
  World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_TypeInfo->
  static_fields->_reusableColliders = pUVar4;
  pWVar3 = World_CustomTDEAbilities_AttackEvaluator_ProximityToObstacle_UtilityEvaluatorCondition_TypeInfo
           ->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


