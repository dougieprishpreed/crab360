// RVA 0x60b910


UnityEngine_Vector2_o
World_POIs_SpawnFoodAndBoss_PoiChoiceData__get_DropRadius
          (UnityEngine_UI_GridLayoutGroup_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->m_Spacing.fields;
}


// RVA 0x60b860


void World_POIs_SpawnFoodAndBoss_PoiChoiceData___ctor
               (World_POIs_SpawnFoodAndBoss_PoiChoiceData_o *__this,MethodInfo *method)

{
  World_POIs_SpawnFoodAndBoss_PoiChoiceData_BossSpawnChancesDictionary_o *__this_00;
  
  this->_dropRadius.fields.x = 0.5;
  this->_dropRadius.fields.y = 0.8;
  __this_00 = (World_POIs_SpawnFoodAndBoss_PoiChoiceData_BossSpawnChancesDictionary_o *)
              func_0x00018044fd60(
                                 World_POIs_SpawnFoodAndBoss_PoiChoiceData_BossSpawnChancesDictionary_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EBoss__AnimationCurve>__ctor__);
  this->_landBossSpawnChances = __this_00;
  func_0x00018044ee10(&this->_landBossSpawnChances,__this_00);
  this->_bossAggroTime = 60.0;
  return;
}


