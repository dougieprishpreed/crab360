// RVA 0x6ed990


void World_Characters_PassiveCharmingManager_PassiveCharmEntryData___ctor
               (World_Characters_PassiveCharmingManager_PassiveCharmEntryData_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,float duration,
               MethodInfo *method)

{
  float fVar1;
  
  this->EnemyCharacter = enemyCharacter;
  func_0x00018044ee10();
  fVar1 = UnityEngine_Time__get_time();
  this->TimeStarted = fVar1;
  this->Duration = duration;
  this->TimeToEnd = fVar1 + duration;
  return;
}


