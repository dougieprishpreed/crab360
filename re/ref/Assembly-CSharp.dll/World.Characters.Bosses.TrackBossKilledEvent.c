// RVA 0x719180


void World_Characters_Bosses_TrackBossKilledEvent__Start
               (World_Characters_Bosses_TrackBossKilledEvent_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  code *pcVar5;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  ulonglong uVar8;
  bool bVar9;
  
  pMVar4 = this->_health;
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (pMVar4->fields).OnDeath;
  b = (System_Delegate_o *)
      func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
  System_Threading_ParameterizedThreadStart___ctor();
  pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
           System_Delegate__Combine((System_Delegate_o *)pMVar6,b);
  if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
    (pMVar4->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
  }
  else {
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pMVar4->fields).OnDeath = pMVar7;
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pMVar4->fields).OnDeath;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x718e40


void World_Characters_Bosses_TrackBossKilledEvent__OnDestroy
               (World_Characters_Bosses_TrackBossKilledEvent_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  code *pcVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  ulonglong uVar8;
  bool bVar9;
  
  pMVar4 = this->_health;
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (pMVar4->fields).OnDeath;
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
  System_Threading_ParameterizedThreadStart___ctor();
  pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
           System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
  if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
    (pMVar4->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
  }
  else {
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pMVar4->fields).OnDeath = pMVar7;
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pMVar4->fields).OnDeath;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x719020


void World_Characters_Bosses_TrackBossKilledEvent__OnEnable
               (World_Characters_Bosses_TrackBossKilledEvent_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    this->_initialBossHealth = (pMVar1->fields).InitialHealth;
    this->_bossDamageDealtByPlayer = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x718d70


void World_Characters_Bosses_TrackBossKilledEvent__OnBossDamaged
               (World_Characters_Bosses_TrackBossKilledEvent_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  Il2CppObject *pIVar4;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                     (UnityEngine_Object_o *)0x0);
  if ((!bVar2) && (fVar1 = (hitResponseInfo->fields).ActualDamageTaken, 0.0 < fVar1)) {
    pIVar4 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       ((hitResponseInfo->fields).Instigator,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                       );
    if (pIVar4 != (Il2CppObject *)0x0) {
      cVar3 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,pIVar4);
      if (cVar3 != '\0') {
        this->_bossDamageDealtByPlayer =
             fVar1 + this->_bossDamageDealtByPlayer;
      }
    }
  }
  return;
}


// RVA 0x719050


void World_Characters_Bosses_TrackBossKilledEvent__OnKilled
               (World_Characters_Bosses_TrackBossKilledEvent_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  int iVar1;
  World_Characters_Bosses_BossEntity_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int32_t bossTimeAlive;
  float fVar5;
  
  pWVar2 = this->_bossEntity;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pWVar2 = this->_bossEntity;
    if (pWVar2 == (World_Characters_Bosses_BossEntity_o *)0x0) {
code_r0x000180719175:
      /*NullRef*/ THROW();
      return;
    }
    if ((pWVar2->fields)._IsWildBoss_k__BackingField == false) {
      iVar1 = (pWVar2->fields)._BossArchetype_k__BackingField;
      if (iVar1 < 5000) {
        fVar5 = UnityEngine_Time__get_time();
        pWVar2 = this->_bossEntity;
        if (pWVar2 != (World_Characters_Bosses_BossEntity_o *)0x0) {
          bossTimeAlive = FUN_1805bab20(fVar5 - (pWVar2->fields)._BossSpawnedTime_k__BackingField,0)
          ;
          pWVar2 = this->_bossEntity;
          if (pWVar2 != (World_Characters_Bosses_BossEntity_o *)0x0) {
            EIC_Analytics_BossKilledEvent__Record
                      ((pWVar2->fields)._BossArchetype_k__BackingField,
                       this->_initialBossHealth,bossTimeAlive,
                       this->_bossDamageDealtByPlayer);
            return;
          }
        }
        goto code_r0x000180719175;
      }
    }
  }
  return;
}


