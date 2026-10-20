// RVA 0x6985e0


bool World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_<CoLaunchAttack>d__12__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__CoLaunchAttack_d__12_o
                *__this,MethodInfo *method)

{
  float seconds;
  ushort uVar1;
  uint uVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this_00;
  AttackAudioDriver_o *pAVar3;
  World_Evolutions_Abilities_Attacks_AttackPatterns_RegularAttackPatternDataContainer_o *__this_01;
  System_Collections_Generic_IReadOnlyList_ARegularAttackPatternModifier__o *pSVar4;
  System_Collections_Generic_IReadOnlyList_ARegularAttackPatternModifier__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  UnityEngine_Events_UnityEvent_o *__this_02;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar7;
  code *pcVar8;
  bool bVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  Il2CppObject *pIVar13;
  VirtualInvokeData *pVVar14;
  longlong *plVar15;
  System_Collections_IEnumerator_o *pSVar16;
  UnityEngine_WaitForSeconds_o *__this_03;
  ushort uVar17;
  
  if (cRam0000000184bde434 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPatternDataContainer<RegularAttackPattern__ARegularAttackPatternModifier__IRegularAttackPatternUser>_GetRandomAttackPattern__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPattern<ARegularAttackPatternModifier__IRegularAttackPatternUser>_get_Attacks__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<ARegularAttackPatternModifier>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ARegularAttackPatternModifier>_TypeInfo)
    ;
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde434 = '\x01';
  }
  iVar12 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar12 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *)0x0) {
      if ((__this_00->fields)._attackInProgress != false) {
        return false;
      }
      __this_02 = (__this_00->fields)._onAttackStarted;
      (__this_00->fields)._attackInProgress = true;
      if (__this_02 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_02);
      }
      pAVar3 = (__this_00->fields)._attackAudioDriver;
      if (pAVar3 != (AttackAudioDriver_o *)0x0) {
        AttackAudioDriver__StartAttackAnimationSfx(pAVar3);
        pWVar7 = (__this_00->fields).super._NavMeshController_k__BackingField;
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
        if (!bVar9) {
code_r0x000180698948:
          seconds = (__this_00->fields)._initialDelay;
          __this_03 = (UnityEngine_WaitForSeconds_o *)
                      func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (__this_03,seconds);
          this->__2__current = (Il2CppObject *)__this_03;
          func_0x00018044ee10(&this->__2__current,__this_03);
          this->__1__state = 1;
          return true;
        }
        if ((__this_00->fields).super._StatCharacterOwner_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo);
          pWVar7 = (__this_00->fields).super._NavMeshController_k__BackingField;
          if (pWVar7 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
            World_Characters_Enemies_Navigation_NavMeshController__RegisterMovementSpeedModifier
                      (pWVar7,(World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)
                              __this_00,(__this_00->fields)._movementSpeedMultiplier);
            goto code_r0x000180698948;
          }
        }
      }
    }
    goto DAT_1806989a0;
  }
  if (iVar12 == 1) {
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *)0x0)
    goto DAT_1806989a0;
    if ((__this_00->fields)._attackInProgress == false) {
      return false;
    }
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__StartAttackMainLoop
              ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
    pAVar3 = (__this_00->fields)._attackAudioDriver;
    if (pAVar3 == (AttackAudioDriver_o *)0x0) goto DAT_1806989a0;
    AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar3);
    __this_01 = (__this_00->fields)._attackPatternDataContainer;
    if ((__this_01 ==
         (World_Evolutions_Abilities_Attacks_AttackPatterns_RegularAttackPatternDataContainer_o *)
         0x0) || (pIVar13 = World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPatternDataContainer<object__object__object>__GetRandomAttackPattern
                                      ((World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPatternDataContainer_TAttackPattern__TAttackPatternModifier__TIAttackPatternUser__o
                                        *)__this_01,
                                       _Method_World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPatternDataContainer<RegularAttackPattern__ARegularAttackPatternModifier__IRegularAttackPatternUser>_GetRandomAttackPattern__
                                      ), pIVar13 == (Il2CppObject *)0x0)) goto DAT_1806989a0;
    this->_attackPatternModifiers_5__2 =
         (System_Collections_Generic_IReadOnlyList_ARegularAttackPatternModifier__o *)
         pIVar13[1].monitor;
    func_0x00018044ee10(&this->_attackPatternModifiers_5__2);
    if (this->_attackPatternModifiers_5__2 ==
        (System_Collections_Generic_IReadOnlyList_ARegularAttackPatternModifier__o *)0x0)
    goto DAT_1806989a0;
    iVar12 = FUN_180003600(0);
    this->_numModifiers_5__3 = iVar12;
    if (iVar12 < 1) goto DAT_180698846;
    this->_nextIndexToRun_5__4 = 0;
    iVar11 = this->_nextIndexToRun_5__4;
  }
  else {
    if (iVar12 != 2) {
      return false;
    }
    iVar11 = this->_nextIndexToRun_5__4 + 1;
    this->__1__state = -1;
    this->_nextIndexToRun_5__4 = iVar11;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *)0x0)
    goto DAT_1806989a0;
    iVar12 = this->_numModifiers_5__3;
  }
  if (iVar12 <= iVar11) {
DAT_180698846:
    (__this_00->fields)._currentModifierBeingRun = (System_Collections_IEnumerator_o *)0x0;
    func_0x00018044ee10(&(__this_00->fields)._currentModifierBeingRun);
    World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__CleanupAttack
              (__this_00);
    (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
              (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
    return false;
  }
  if ((__this_00->fields)._attackInProgress == false) {
    return false;
  }
  pSVar4 = this->_attackPatternModifiers_5__2;
  if (pSVar4 != (System_Collections_Generic_IReadOnlyList_ARegularAttackPatternModifier__o *)0x0) {
    pSVar5 = pSVar4->klass;
    uVar2 = this->_nextIndexToRun_5__4;
    uVar1._0_1_ = (pSVar5->_2).rank;
    uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      uVar17 = 0;
      do {
        if (pIVar6[uVar17].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyList<ARegularAttackPatternModifier>_TypeInfo) {
          pVVar14 = pSVar5->vtable + pIVar6[uVar17].offset;
          goto code_r0x0001806987b6;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar1);
    }
    pVVar14 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar4,
                            System_Collections_Generic_IReadOnlyList<ARegularAttackPatternModifier>_TypeInfo
                            ,0);
code_r0x0001806987b6:
    plVar15 = (longlong *)(*pVVar14->methodPtr)(pSVar4,(ulonglong)uVar2,pVVar14->method);
    if (plVar15 != (longlong *)0x0) {
      pSVar16 = (System_Collections_IEnumerator_o *)
                (**(code **)(*plVar15 + 0x178))(plVar15,__this_00,*(undefined8 *)(*plVar15 + 0x180))
      ;
      (__this_00->fields)._currentModifierBeingRun = pSVar16;
      func_0x00018044ee10(&(__this_00->fields)._currentModifierBeingRun,pSVar16);
      this->__2__current = (Il2CppObject *)(__this_00->fields)._currentModifierBeingRun;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 2;
      return true;
    }
  }
DAT_1806989a0:
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x6989b0


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_<CoLaunchAttack>d__12__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__CoLaunchAttack_d__12_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_<CoLaunchAttack>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


