// RVA 0x729a20


int32_t World_Characters_Enemies_EnemyDirector_EnemyAI_PUMA__RunPriorityBasedUpdate
                  (World_Characters_Enemies_EnemyDirector_EnemyAI_PUMA_o *__this,
                  int32_t numUpdatesThisFrame,MethodInfo *method)

{
  uint uVar1;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  World_Characters_Enemies_EnemyDirector_EBTUpdateType_array *pWVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  longlong lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630();
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630();
  }
  __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8);
  if (numUpdatesThisFrame == 0) {
    if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x000180729bbf;
    bVar4 = World_Characters_Enemies_EnemyDirector__UpdateBossTimerAndEnemiesOnScreen_PriorityBasedUpdate
                      (__this_00);
    World_Characters_Enemies_EnemyDirector__TrySortEnemySpawnRequests(__this_00);
    if (!bVar4) goto code_r0x000180729ad5;
code_r0x000180729acb:
    iVar5 = 1;
  }
  else {
code_r0x000180729ad5:
    fVar8 = UnityEngine_Time__get_time();
    if (this->_timeToNextUpdate <= fVar8) {
      if (*(int *)&(World_Characters_Enemies_EnemyDirector_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Characters_Enemies_EnemyDirector_TypeInfo);
      }
      pWVar2 = World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields->UPDATE_MODES;
      if (pWVar2 == (World_Characters_Enemies_EnemyDirector_EBTUpdateType_array *)0x0) {
code_r0x000180729bbf:
        /*NullRef*/ THROW();
        return iVar5;
      }
      uVar1 = this->_currentUpdateTypeIndex;
      if ((uint)pWVar2->max_length <= uVar1) {
        /*IndexOutOfRange*/ THROW();
        return iVar5;
      }
      if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x000180729bbf;
      bVar4 = World_Characters_Enemies_EnemyDirector__RunBehaviourTreeUpdates_PriorityBasedUpdate
                        (__this_00,pWVar2->m_Items[(int)uVar1]);
      if (!bVar4) goto code_r0x000180729acb;
      (__this_00->fields)._lastIndexUpdated = 0;
      fVar9 = (__this_00->fields)._timeBetweenAiUpdates + this->_timeToNextUpdate;
      iVar7 = this->_currentUpdateTypeIndex + 1;
      this->_currentUpdateTypeIndex = iVar7;
      if (fVar9 <= fVar8) {
        fVar9 = fVar8;
      }
      this->_timeToNextUpdate = fVar9;
      if (*(int *)&(World_Characters_Enemies_EnemyDirector_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Characters_Enemies_EnemyDirector_TypeInfo);
      }
      pWVar2 = World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields->UPDATE_MODES;
      if (pWVar2 == (World_Characters_Enemies_EnemyDirector_EBTUpdateType_array *)0x0)
      goto code_r0x000180729bbf;
      if ((int)pWVar2->max_length <= iVar7) {
        this->_currentUpdateTypeIndex = 0;
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}


