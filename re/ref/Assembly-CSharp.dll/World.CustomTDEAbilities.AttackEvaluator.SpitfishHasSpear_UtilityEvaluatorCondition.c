// RVA 0x61f500


bool World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition__GetSpearState
               (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_o
                *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c *pWVar4;
  
  if (cRam0000000184bddf50 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Component_GetComponentInChildren<SwapAnimatorOnSpearStateLost>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddf50 = '\x01';
  }
  pWVar4 = __this[1].klass;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
code_r0x00018061f57a:
    if (attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0)
    goto code_r0x00018061f5f7;
    pWVar4 = (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c
              *)UnityEngine_Component__GetComponentInChildren<object>
                          ((UnityEngine_Component_o *)attackManager,true,
                           _Method_UnityEngine_Component_GetComponentInChildren<SwapAnimatorOnSpearStateLost>__
                          );
    __this[1].klass = pWVar4;
    func_0x00018044ee10(__this + 1);
  }
  else {
    if (__this[1].klass ==
        (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c *)0x0
       ) goto code_r0x00018061f5f7;
    if (((__this[1].klass)->_1).element_class != (Il2CppClass *)attackManager)
    goto code_r0x00018061f57a;
  }
  pWVar4 = __this[1].klass;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return bVar2;
  }
  if (__this[1].klass !=
      (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c *)0x0)
  {
    return (bool)*(undefined1 *)&((__this[1].klass)->_1).declaringType;
  }
code_r0x00018061f5f7:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x61f400


int32_t World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c *pWVar5;
  char cVar6;
  
  if (cRam0000000184bddf50 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Component_GetComponentInChildren<SwapAnimatorOnSpearStateLost>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddf50 = '\x01';
  }
  pWVar5 = __this[1].klass;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
code_r0x00018061f478:
    if (attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0)
    goto code_r0x00018061f4f5;
    pWVar5 = (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c
              *)UnityEngine_Component__GetComponentInChildren<object>
                          ((UnityEngine_Component_o *)attackManager,true,
                           _Method_UnityEngine_Component_GetComponentInChildren<SwapAnimatorOnSpearStateLost>__
                          );
    __this[1].klass = pWVar5;
    func_0x00018044ee10(__this + 1);
  }
  else {
    if (__this[1].klass ==
        (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c *)0x0
       ) goto code_r0x00018061f4f5;
    if (((__this[1].klass)->_1).element_class != (Il2CppClass *)attackManager)
    goto code_r0x00018061f478;
  }
  pWVar5 = __this[1].klass;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (__this[1].klass ==
        (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_c *)0x0
       ) {
code_r0x00018061f4f5:
      /*NullRef*/ THROW();
      return iVar4;
    }
    cVar6 = *(char *)&((__this[1].klass)->_1).declaringType;
  }
  else {
    cVar6 = '\0';
  }
  cVar1 = *(char *)&this->__spearState;
  *utilityValue = 0.0;
  return (int32_t)(cVar6 != cVar1);
}


