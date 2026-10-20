// RVA 0x6ab0b0


bool World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_<CharmAfterInitialising>d__6__MoveNext
               (World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken__CharmAfterInitialising_d__6_o
                *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  MoreMountains_TopDownEngine_Health_o *pMVar8;
  World_AI_AIDetectionController_o *pWVar9;
  UnityEngine_GameObject_o *__this_00;
  World_Characters_Bosses_BossEntity_o *__this_01;
  World_Characters_IStatCharacter_o *pWVar10;
  VirtualInvokeData *pVVar11;
  World_Characters_ACharmController_o *__this_02;
  World_Characters_IAttackableEntity_o *character;
  ushort uVar12;
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    return true;
  }
  if (iVar2 == 2) {
    pWVar9 = this->finalBoss;
    this->__1__state = -1;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar9,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar6) {
      pWVar9 = this->finalBoss;
      if ((pWVar9 != (World_AI_AIDetectionController_o *)0x0) &&
         (pMVar8 = (pWVar9->fields)._health, pMVar8 != (MoreMountains_TopDownEngine_Health_o *)0x0))
      {
        bVar6 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar8);
        if (!bVar6) {
          return false;
        }
        if (this->ally == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
          return false;
        }
        pMVar8 = (MoreMountains_TopDownEngine_Health_o *)
                 FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,this->ally);
        if (pMVar8 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          bVar6 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar8);
          if (!bVar6) {
            return false;
          }
          if ((this->ally != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
             (pWVar9 = (World_AI_AIDetectionController_o *)FUN_180003600(4),
             pWVar9 != (World_AI_AIDetectionController_o *)0x0)) {
            bVar6 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar9);
            if (bVar6) {
              if (((this->ally == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
                  (__this_00 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
                  __this_00 == (UnityEngine_GameObject_o *)0x0)) ||
                 (__this_01 = (World_Characters_Bosses_BossEntity_o *)
                              UnityEngine_GameObject__GetComponentInChildren<object>
                                        (__this_00,
                                         _Method_UnityEngine_GameObject_GetComponentInChildren<BossEntity>__
                                        ), __this_01 == (World_Characters_Bosses_BossEntity_o *)0x0)
                 ) goto DAT_1806ab411;
              World_Characters_Bosses_BossEntity__InitializeBoss(__this_01,true);
            }
            pWVar9 = this->finalBoss;
            if ((pWVar9 != (World_AI_AIDetectionController_o *)0x0) &&
               (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter
                                    (pWVar9),
               pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
              pWVar3 = pWVar10->klass;
              uVar1._0_1_ = (pWVar3->_2).rank;
              uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
              uVar12 = 0;
              if (uVar1 != 0) {
                pIVar4 = (pWVar3->_1).interfaceOffsets;
                do {
                  if (pIVar4[uVar12].interfaceType ==
                      (Il2CppClass *)World_Characters_Enemies_IEnemyCharacter_TypeInfo) {
                    pVVar11 = pWVar3->vtable + (pIVar4[uVar12].offset + 5);
                    goto code_r0x0001806ab2c9;
                  }
                  uVar12 = uVar12 + 1;
                } while (uVar12 < uVar1);
              }
              pVVar11 = (VirtualInvokeData *)
                        FUN_18044cf50(pWVar10,World_Characters_Enemies_IEnemyCharacter_TypeInfo,5);
code_r0x0001806ab2c9:
              __this_02 = (World_Characters_ACharmController_o *)
                          (*pVVar11->methodPtr)(pWVar10,pVVar11->method);
              if ((this->ally != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                 (pWVar9 = (World_AI_AIDetectionController_o *)
                           FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
                 __this_02 != (World_Characters_ACharmController_o *)0x0)) {
                World_Characters_ACharmController__TryCharmIgnoringChances
                          (__this_02,pWVar9,true,true);
                bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
                if (!bVar6) {
                  return false;
                }
                if (this->ally != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                  pWVar9 = (World_AI_AIDetectionController_o *)
                           FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
                  character = (World_Characters_IAttackableEntity_o *)FUN_1805a2f60(0);
                  if (pWVar9 != (World_AI_AIDetectionController_o *)0x0) {
                    World_AI_AIDetectionController__FocusAggroOnCharacter
                              (pWVar9,character);
                    return false;
                  }
                }
              }
            }
          }
        }
      }
DAT_1806ab411:
      /*NullRef*/ THROW();
      return (bool)uVar7;
    }
  }
  return false;
}


// RVA 0x6ab420


void World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_<CharmAfterInitialising>d__6__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken__CharmAfterInitialising_d__6_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_EggSpitProjectile_Krabken_<CharmAfterInitialising>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


