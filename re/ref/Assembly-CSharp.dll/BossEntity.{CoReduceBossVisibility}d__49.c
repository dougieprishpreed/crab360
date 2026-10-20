// RVA 0x71aa00


bool World_Characters_Bosses_BossEntity_<CoReduceBossVisibility>d__49__MoveNext
               (World_Characters_Bosses_BossEntity__CoReduceBossVisibility_d__49_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  World_Characters_Bosses_BossEntity_o *__this_00;
  World_AI_AIDetectionController_o *pWVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  UnityEngine_CircleCollider2D_o *__this_01;
  System_Collections_Generic_HashSet_object__o *pSVar6;
  code *pcVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined1 uVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_WaitForSeconds_o *pUVar13;
  World_Characters_PlayerCharacter_o *pWVar14;
  World_Statuses_StatusController_o *__this_02;
  float fVar15;
  float fVar16;
  float fVar17;
  World_Characters_IAttackableEntity_o *pWStackX_8;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  pWStackX_8 = (World_Characters_IAttackableEntity_o *)0x0;
  if (iVar3 == 0) {
    this->__1__state = -1;
    pWVar14 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
    this->_playerCharacter_5__2 = pWVar14;
    func_0x00018044ee10(&this->_playerCharacter_5__2);
    if (__this_00 == (World_Characters_Bosses_BossEntity_o *)0x0) goto code_r0x00018071afec;
    if ((__this_00->fields)._IsWildBoss_k__BackingField == false) {
      if ((__this_00->fields)._StatCharacter_k__BackingField ==
          (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x00018071afec;
      __this_02 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
      if (__this_02 == (World_Statuses_StatusController_o *)0x0) goto code_r0x00018071afec;
      World_Statuses_StatusController__AddStatusForTime
                (__this_02,0x40,(World_Statuses_IStatusChanger_o *)__this_00,5.0);
      bVar9 = World_Characters_Bosses_BossEntity__TryGetBestTargetableNonBossEnemy
                        (__this_00,&pWStackX_8);
      if (bVar9) {
        pWVar4 = (__this_00->fields)._aiDetectionController;
        if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018071afec;
        World_AI_AIDetectionController__FocusAggroOnCharacter(pWVar4,pWStackX_8);
      }
    }
    pWVar14 = this->_playerCharacter_5__2;
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar14,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar9) {
      pWVar4 = (__this_00->fields)._aiDetectionController;
      if ((pWVar4 == (World_AI_AIDetectionController_o *)0x0) ||
         (pSVar6 = (System_Collections_Generic_HashSet_object__o *)(pWVar4->fields).EntitiesToIgnore
         , pSVar6 == (System_Collections_Generic_HashSet_object__o *)0x0)) {
code_r0x00018071afec:
        /*NullRef*/ THROW();
        return (bool)uVar10;
      }
      System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                (pSVar6,(Il2CppObject *)this->_playerCharacter_5__2,
                 _Method_System_Collections_Generic_HashSet<IAttackableEntity>_Add__);
      pWVar4 = (__this_00->fields)._aiDetectionController;
      if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018071afec;
      World_AI_AIDetectionController__ForgetAboutCharacter
                (pWVar4,(World_Characters_IAttackableEntity_o *)
                        this->_playerCharacter_5__2);
    }
    pUVar13 = (UnityEngine_WaitForSeconds_o *)
              func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar13,5.0);
    this->__2__current = (Il2CppObject *)pUVar13;
    func_0x00018044ee10(&this->__2__current,pUVar13);
    this->__1__state = 1;
code_r0x00018071add3:
    bVar9 = true;
  }
  else {
    if (iVar3 == 1) {
      this->__1__state = -1;
      if (((__this_00 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
          (pWVar4 = (__this_00->fields)._aiDetectionController,
          pWVar4 == (World_AI_AIDetectionController_o *)0x0)) ||
         (pMVar5 = (pWVar4->fields)._health, pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0))
      goto code_r0x00018071afec;
      bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar5);
      if (bVar9) {
        pWVar4 = (__this_00->fields)._aiDetectionController;
        if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018071afec;
        World_AI_AIDetectionController__ForceReduceAttackVisibility(pWVar4);
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 2;
        goto code_r0x00018071add3;
      }
    }
    else {
      if (iVar3 == 2) {
        this->__1__state = -1;
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 3;
        goto code_r0x00018071add3;
      }
      if (iVar3 == 3) {
        this->__1__state = -1;
        if (((__this_00 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
            (pWVar4 = (__this_00->fields)._aiDetectionController,
            pWVar4 == (World_AI_AIDetectionController_o *)0x0)) ||
           (pMVar5 = (pWVar4->fields)._health, pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0
           )) goto code_r0x00018071afec;
        bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar5);
        if (bVar9) {
          bVar9 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
          if (bVar9) {
            pWVar4 = (__this_00->fields)._aiDetectionController;
            if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018071afec;
            World_AI_AIDetectionController__ForceRefreshStats(pWVar4);
            pWVar14 = this->_playerCharacter_5__2;
            bVar9 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar14,(UnityEngine_Object_o *)0x0);
            if (bVar9) {
              pWVar4 = (__this_00->fields)._aiDetectionController;
              if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018071afec;
              World_AI_AIDetectionController__ForgetAboutCharacter
                        (pWVar4,(World_Characters_IAttackableEntity_o *)
                                this->_playerCharacter_5__2);
              pWVar4 = (__this_00->fields)._aiDetectionController;
              if ((pWVar4 == (World_AI_AIDetectionController_o *)0x0) ||
                 (pSVar6 = (System_Collections_Generic_HashSet_object__o *)
                           (pWVar4->fields).EntitiesToIgnore,
                 pSVar6 == (System_Collections_Generic_HashSet_object__o *)0x0))
              goto code_r0x00018071afec;
              System_Collections_Generic_HashSet<object>__Remove
                        (pSVar6,(Il2CppObject *)this->_playerCharacter_5__2,
                         _Method_System_Collections_Generic_HashSet<IAttackableEntity>_Remove__);
            }
            pUVar13 = (UnityEngine_WaitForSeconds_o *)
                      func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
            World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                      (pUVar13,7.0);
            this->__2__current = (Il2CppObject *)pUVar13;
            func_0x00018044ee10(&this->__2__current,pUVar13);
            this->__1__state = 4;
            goto code_r0x00018071add3;
          }
        }
      }
      else if (iVar3 == 4) {
        this->__1__state = -1;
        if (((__this_00 == (World_Characters_Bosses_BossEntity_o *)0x0) ||
            (pWVar4 = (__this_00->fields)._aiDetectionController,
            pWVar4 == (World_AI_AIDetectionController_o *)0x0)) ||
           (pMVar5 = (pWVar4->fields)._health, pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0
           )) goto code_r0x00018071afec;
        bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar5);
        if (bVar9) {
          bVar9 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
          if ((bVar9) && ((__this_00->fields)._IsWildBoss_k__BackingField == false)) {
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00);
            if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018071afec;
            pUVar12 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
            pWVar14 = this->_playerCharacter_5__2;
            if (pWVar14 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x00018071afec;
            uVar8._0_4_ = (pUVar12->fields).x;
            uVar8._4_4_ = (pUVar12->fields).y;
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pWVar14);
            if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018071afec;
            UnityEngine_Transform__get_position(aUStack_48,pUVar11);
            fVar15 = (float)FUN_1805a3020(uVar8);
            pWVar4 = (__this_00->fields)._aiDetectionController;
            if ((pWVar4 == (World_AI_AIDetectionController_o *)0x0) ||
               (pWVar14 = this->_playerCharacter_5__2,
               pWVar14 == (World_Characters_PlayerCharacter_o *)0x0)) goto code_r0x00018071afec;
            fVar1 = (pWVar4->fields)._Radius_k__BackingField;
            if (cRam0000000184bde836 == '\0') {
              il2cpp_init_metadata(&
                            Method_World_Characters_AStatCharacter<PlayerStats>_get_PhysicalCollider__
                           );
              cRam0000000184bde836 = '\x01';
            }
            __this_01 = (pWVar14->fields).super._physicalCollider;
            if (__this_01 == (UnityEngine_CircleCollider2D_o *)0x0) goto code_r0x00018071afec;
            fVar16 = UnityEngine_CircleCollider2D__get_radius(__this_01);
            pUVar11 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                                ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)pWVar14);
            if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018071afec;
            pUVar12 = UnityEngine_Transform__get_localScale(aUStack_48,pUVar11);
            pWVar4 = (__this_00->fields)._aiDetectionController;
            fVar2 = (pUVar12->fields).x;
            if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018071afec;
            fVar17 = World_AI_AIDetectionController__get_VisibleAttackRadius
                               (pWVar4);
            if ((fVar15 - (fVar16 * fVar2 + fVar1)) - 2.0 <= fVar17) {
              UnityEngine_Debug__Log
                        (_Str__BossEntity__Redirecting_aggro_towards_player_for_piggybacki);
              pWVar4 = (__this_00->fields)._aiDetectionController;
              if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018071afec;
              World_AI_AIDetectionController__AddAggro
                        (pWVar4,(World_Characters_IAttackableEntity_o *)
                                this->_playerCharacter_5__2,0.5);
            }
          }
        }
      }
    }
    bVar9 = false;
  }
  return bVar9;
}


// RVA 0x71b000


void World_Characters_Bosses_BossEntity_<CoReduceBossVisibility>d__49__System_Collections_IEnumerator_Reset
               (World_Characters_Bosses_BossEntity__CoReduceBossVisibility_d__49_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Bosses_BossEntity_<CoReduceBossVisibility>d__49_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


