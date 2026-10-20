// RVA 0x7d0900


void Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData___ctor
               (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *__this,
               MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_BossSpawnChancesDictionary_o
  *pUVar2;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdef95 == '\0') {
    il2cpp_init_metadata(&
                  Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_BossSpawnChancesDictionary_TypeInfo
                 );
    cRam0000000184bdef95 = '\x01';
  }
  this->_bossCharmChanceModifier = 0.15;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.2,1.0,1.0);
  this->_wildBossDropLootMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_wildBossDropLootMultiplierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.01,1.0,0.3);
  this->landBossSpawnChanceCurve = pUVar1;
  func_0x00018044ee10(&this->landBossSpawnChanceCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.01,1.0,0.3);
  this->waterBossSpawnChanceCurve = pUVar1;
  func_0x00018044ee10(&this->waterBossSpawnChanceCurve,pUVar1);
  pUVar2 = (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_BossSpawnChancesDictionary_o
            *)func_0x00018044fd60(
                                 Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_BossSpawnChancesDictionary_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)pUVar2,
             _Method_SerializableDictionary<EBoss__AnimationCurve>__ctor__);
  this->_landBossSpawnChances = pUVar2;
  func_0x00018044ee10(&this->_landBossSpawnChances,pUVar2);
  pUVar2 = (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_BossSpawnChancesDictionary_o
            *)func_0x00018044fd60(
                                 Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_BossSpawnChancesDictionary_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)pUVar2,
             _Method_SerializableDictionary<EBoss__AnimationCurve>__ctor__);
  this->_waterOnlyBossSpawnChances = pUVar2;
  func_0x00018044ee10(&this->_waterOnlyBossSpawnChances);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


