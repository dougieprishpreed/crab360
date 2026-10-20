// RVA 0x5f6800


void World_POIs_DefendPoi_PoiChoiceData___ctor
               (World_POIs_DefendPoi_PoiChoiceData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *__this_00;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,60.0,1.0,120.0);
  this->_poiHealth = pUVar1;
  func_0x00018044ee10(&this->_poiHealth,pUVar1);
  this->_enemiesAggroTime = 60.0;
  __this_00 = (World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_o *)
              func_0x00018044fd60(
                                 World_POIs_DefendPoi_PoiChoiceData_BabyBossSpawnChancesDictionary_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EEnemyArchetype__AnimationCurve>__ctor__);
  this->_landBabyBossSpawnChances = __this_00;
  func_0x00018044ee10(&this->_landBabyBossSpawnChances,__this_00);
  return;
}


