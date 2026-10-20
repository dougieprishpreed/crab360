// RVA 0x7265d0


float World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog__get_TimeToRemainCamouflaged
                (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *__this,
                MethodInfo *method)

{
  float fVar1;
  
  if (_DAT_184bf2ee0 == (code *)0x0) {
    _DAT_184bf2ee0 = (code *)FUN_18044fe30(&UNK_183ace788,0,0);
  }
                                          fVar1 = (float)(*_DAT_184bf2ee0)();
  return fVar1;
}


// RVA 0x7265b0


float World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog__get_TimeNeededIdlingBeforeStartingCheckToCamouflage
                (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *__this,
                MethodInfo *method)

{
  float fVar1;
  
  if (_DAT_184bf2ee0 == (code *)0x0) {
    _DAT_184bf2ee0 = (code *)FUN_18044fe30(&UNK_183ace788,0,0);
  }
                                          fVar1 = (float)(*_DAT_184bf2ee0)();
  return fVar1;
}


// RVA 0x726590


float World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog__get_CooldownBeforeNextIdleCamouflageAttempt
                (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *__this,
                MethodInfo *method)

{
  float fVar1;
  
  if (_DAT_184bf2ee0 == (code *)0x0) {
    _DAT_184bf2ee0 = (code *)FUN_18044fe30(&UNK_183ace788,0,0);
  }
                                          fVar1 = (float)(*_DAT_184bf2ee0)();
  return fVar1;
}


// RVA 0x726570


bool World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog__get_CanCamouflageWhileFleeing
               (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_IgnoreNavMeshObstacle;
}


// RVA 0x726580


bool World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog__get_CanCamouflageWhileMovingTowardsFood
               (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_OverrideVoxelSize;
}


// RVA 0x726500


void World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog___ctor
               (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_timeToRemainCamouflagedRange.fields.x = 15.0;
  this->_timeToRemainCamouflagedRange.fields.y = 25.0;
  this->_timeBeforeInitiatingAnAttack = 2.0;
  this->_maxDistanceInZoneAllowedToInitiateAnAttack = 10.0;
  this->_timeNeededIdlingBeforeStartingCheckToCamouflageRange.fields.x = 0.5;
  this->_timeNeededIdlingBeforeStartingCheckToCamouflageRange.fields.y = 2.0;
  this->_cooldownUntilNextCamouflagedRange.fields.x = 3.0;
  this->_cooldownUntilNextCamouflagedRange.fields.y = 5.0;
  this->_cooldownBeforeNextIdleCamouflageAttempt.fields.x = 2.0;
  this->_cooldownBeforeNextIdleCamouflageAttempt.fields.y = 5.0;
  this->_chanceToCamouflageWhenOnGrass = 0.3;
  this->_chanceToCamouflageMultiplierWhenOnFoliage = 3.0;
  this->_chanceToCamouflageWhileFleeingMultiplier = 0.5;
  this->_chanceToCamouflageWhileMovingTowardsFood = 0.5;
  this->_minDistanceToFoodToAllowCamouflage = 3.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


