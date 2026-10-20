// RVA 0x5f3990


int32_t World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                  (World_Stats_AIStats_GeneralAiEntityStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_apexRankDay;
  }
  return this->_apexRankNight;
}


// RVA 0x5f3a90


float World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                (World_Stats_AIStats_GeneralAiEntityStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_fieldOfViewDay;
  }
  return this->_fieldOfViewNight;
}


// RVA 0x5f39c0


float World_Stats_AIStats_BasicAiFleeingStatsData__get_DistanceToFleeFromTarget
                (World_Stats_AIStats_GeneralAiEntityStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_seekCoverMaxDistanceDay;
  }
  return this->_seekCoverMaxDistanceNight;
}


// RVA 0x5f39f0


System_Collections_Generic_HashSet_EEnemyArchetype__o *
World_Stats_AIStats_BasicAiFleeingStatsData__get_EnemyArchetypesToIgnore
          (World_Stats_AIStats_BasicAiFleeingStatsData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EEnemyArchetype__o *__this_00;
  
  if (this->__uniqueEnemyArchetypesToIgnore ==
      (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0) {
    __this_00 = (System_Collections_Generic_HashSet_EEnemyArchetype__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<EEnemyArchetype>_TypeInfo);
    System_Collections_Generic_HashSet<Int32Enum>___ctor
              ((System_Collections_Generic_HashSet_T__o *)__this_00,
               _Method_System_Collections_Generic_HashSet<EEnemyArchetype>__ctor__);
    this->__uniqueEnemyArchetypesToIgnore = __this_00;
    func_0x00018044ee10(&this->__uniqueEnemyArchetypesToIgnore,__this_00);
    Sirenix_Utilities_LinqExtensions__AddRange<Int32Enum>
              ((System_Collections_Generic_HashSet_T__o *)
               this->__uniqueEnemyArchetypesToIgnore,
               (System_Collections_Generic_IEnumerable_T__o *)
               this->_enemyArchetypesToIgnore,
               _Method_Sirenix_Utilities_LinqExtensions_AddRange<EEnemyArchetype>__);
  }
  return this->__uniqueEnemyArchetypesToIgnore;
}


// RVA 0x5f3ac0


bool World_Stats_AIStats_BasicAiFleeingStatsData__get_ForceFleeWhenHealthIsLow
               (Unity_Services_Analytics_Internal_IdentityManager_o *__this,MethodInfo *method)

{
  return this->_IsNewPlayer_k__BackingField;
}


// RVA 0x5f38f0


void World_Stats_AIStats_BasicAiFleeingStatsData___ctor
               (World_Stats_AIStats_BasicAiFleeingStatsData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EEnemyArchetype__o *__this_00;
  MethodInfo *in_R8;
  
  this->CanFlee = true;
  this->_fleeingRangeDay = 10.0;
  this->_distanceToFleeFromTargetDay = 20.0;
  this->_fleeingRangeNight = 10.0;
  this->_distanceToFleeFromTargetNight = 20.0;
  __this_00 = (System_Collections_Generic_List_EEnemyArchetype__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EEnemyArchetype>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EEnemyArchetype>__ctor__);
  this->_enemyArchetypesToIgnore = __this_00;
  func_0x00018044ee10(&this->_enemyArchetypesToIgnore);
  this->_maxHealthBeforeFleeing = 0.2;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


