// RVA 0x717bb0


int32_t World_Characters_Bosses_FinalBoss_Krabken_TentacleData__get_GetNumPiecesOfFruitToSpawnWith
                  (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Vector2Int_Fields UVar1;
  int32_t iVar2;
  int iVar3;
  
  UVar1 = this->_numPiecesOfFruitToSpawnWith.fields;
  iVar3 = UVar1.m_Y + 1;
  if (_DAT_184bf2ee8 == (code *)0x0) {
    _DAT_184bf2ee8 = (code *)FUN_18044fe30(&UNK_183ace7c0,iVar3,0);
  }
                                          iVar2 = (*_DAT_184bf2ee8)((ulonglong)UVar1 & 0xffffffff,iVar3);
  return iVar2;
}


// RVA 0x717bc0


float World_Characters_Bosses_FinalBoss_Krabken_TentacleData__get_GetRandomDistanceToSpawnFruitFromTentacle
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


// RVA 0x717b60


void World_Characters_Bosses_FinalBoss_Krabken_TentacleData___ctor
               (World_Characters_Bosses_FinalBoss_Krabken_TentacleData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_numPiecesOfFruitToSpawnWith.fields = (UnityEngine_Vector2Int_Fields)0x400000004;
  this->_damageTakenToReturnToBoss = 0.5;
  this->_chanceToDropFruitOnAttack = 0.5;
  this->_distanceFromTentacleToSpawnFruit.fields.x = 2.5;
  this->_distanceFromTentacleToSpawnFruit.fields.y = 5.0;
  this->_timeBeforeAutoDisappearing = 10.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


