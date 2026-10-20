// RVA 0x70d420


void World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm__Initialization
               (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm_o *__this,
               MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  ppWVar1 = &this->_ownerStatCharacter;
  this->_ownerStatCharacter = (World_Characters_IStatCharacter_o *)pIVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x70d870


void World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm__OnEnable
               (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->super.AbilityPermitted != false) {
    lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if (**(longlong **)(lVar2 + 0xb8) == 0) {
      /*NullRef*/ THROW();
      return;
    }
    *(undefined1 *)(**(longlong **)(lVar2 + 0xb8) + 0x1d1) = 1;
  }
  return;
}


// RVA 0x70d780


void World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm__OnDisable
               (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->super.AbilityPermitted != false) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_IsSpawned__);
    if (bVar2) {
      lVar3 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (lVar3 == 0) goto code_r0x00018070d85c;
      *(undefined1 *)(lVar3 + 0x1d1) = 0;
    }
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0xbc) == '\0') {
      *(undefined1 *)(lVar3 + 0xb0) = 0;
      *(undefined4 *)(lVar3 + 0xb4) = 0;
    }
    return;
  }
code_r0x00018070d85c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70d900


void World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm__StartCataclysm
               (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm_o *__this,
               MethodInfo *method)

{
  World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_00 = (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)
              **(undefined8 **)(lVar2 + 0xb8);
  if (__this_00 != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) {
    if ((__this_00->fields)._isCataclysmActive == false) {
      (__this_00->fields)._ownerStatCharacter = this->_ownerStatCharacter;
      func_0x00018044ee10(&(__this_00->fields)._ownerStatCharacter);
      (__this_00->fields)._isCataclysmActive = true;
      (__this_00->fields)._timePassedSinceStartingCataclysm = 0.0;
      World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__SpawnMeteor
                (__this_00);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70d480


void World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm__OnDeath
               (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  EvolutionHandler_o *pEVar3;
  longlong *plVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  UnityEngine_Object_o *x;
  longlong lVar8;
  UnityEngine_Object_o *y;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDeath
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,health);
  bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar6) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pMVar2 = (pWVar1->fields).super.super.CharacterHealth,
       pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x00018070d774;
    (pMVar2->fields).Invulnerable = true;
    pEVar3 = (pWVar1->fields)._evolutionHandler;
    if (pEVar3 == (EvolutionHandler_o *)0x0) goto code_r0x00018070d774;
    (pEVar3->fields)._CanAddEvoPoints_k__BackingField = false;
  }
  if (health != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    bVar6 = false;
    x = (UnityEngine_Object_o *)
        (*(health->klass->vtable)._8_get_LastDamageInstigator.methodPtr)(health);
    bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__ + 0x20)
      ;
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      if ((UnityEngine_Component_o *)**(undefined8 **)(lVar8 + 0xb8) ==
          (UnityEngine_Component_o *)0x0) goto code_r0x00018070d774;
      y = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)**(undefined8 **)(lVar8 + 0xb8));
      bVar6 = UnityEngine_Object__op_Equality(x,y);
      if (bVar6) {
        bVar7 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
        if (bVar7) {
          lVar8 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                   0x20);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_18044d630(lVar8);
          }
          lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_18044d630(lVar8);
          }
          plVar4 = (longlong *)**(longlong **)(lVar8 + 0xb8);
          if (plVar4 == (longlong *)0x0) goto code_r0x00018070d774;
          (**(code **)(*plVar4 + 0x1f8))(plVar4,0x2bf,1,0,*(undefined8 *)(*plVar4 + 0x200));
        }
      }
    }
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if (**(longlong **)(lVar8 + 0xb8) != 0) {
      *(bool *)(**(longlong **)(lVar8 + 0xb8) + 0x1d0) = bVar6;
      return;
    }
  }
code_r0x00018070d774:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70d9c0


void World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm__TryUnlockAchievement
               (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysm_o *__this,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar3) {
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
    if (plVar1 == (longlong *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x2bf,1,0,*(undefined8 *)(*plVar1 + 0x200));
  }
  return;
}


