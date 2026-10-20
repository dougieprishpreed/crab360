// RVA 0x80fc90


void World_DisableGameObjectsOnInactive__LateUpdate
               (World_DisableGameObjectsOnInactive_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_GameObject_o *__this_01;
  code *pcVar4;
  bool bVar5;
  World_MapGeneration_Regions_Region_o *pWVar6;
  uint uVar7;
  ulonglong uVar8;
  
  __this_00 = this->_worldMapCellTrackable;
  if (__this_00 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    pWVar6 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                       (__this_00);
    if (pWVar6 != (World_MapGeneration_Regions_Region_o *)0x0) {
      iVar1 = (pWVar6->fields)._RegionState_k__BackingField;
      if (iVar1 != this->_lastKnownRegionState) {
        pUVar3 = this->_objectsToDisableWhenInactive;
        this->_lastKnownRegionState = iVar1;
        if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018080fd28;
        iVar2 = (int)pUVar3->max_length;
        uVar8 = 0;
        if (0 < iVar2) {
          do {
            pUVar3 = this->_objectsToDisableWhenInactive;
            if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018080fd28;
            if ((uint)pUVar3->max_length <= (uint)uVar8) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            __this_01 = pUVar3->m_Items[uVar8];
            if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018080fd28;
            bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01);
            if (bVar5 != (iVar1 == 3)) {
              UnityEngine_GameObject__SetActive(__this_01,iVar1 == 3);
            }
            uVar7 = (uint)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < iVar2);
        }
      }
      return;
    }
  }
code_r0x00018080fd28:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80fd40


void World_DisableGameObjectsOnInactive__SetRegionState
               (World_DisableGameObjectsOnInactive_o *__this,int32_t currentRegionState,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  
  pUVar2 = this->_objectsToDisableWhenInactive;
  this->_lastKnownRegionState = currentRegionState;
  if (pUVar2 == (UnityEngine_GameObject_array *)0x0) {
code_r0x00018080fdb7:
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (int)pUVar2->max_length;
  uVar6 = 0;
  if (0 < iVar1) {
    do {
      pUVar2 = this->_objectsToDisableWhenInactive;
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) goto code_r0x00018080fdb7;
      if ((uint)pUVar2->max_length <= (uint)uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pUVar2->m_Items[uVar6];
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018080fdb7;
      bVar4 = UnityEngine_GameObject__get_activeSelf(__this_00);
      if (bVar4 != (currentRegionState == 3)) {
        UnityEngine_GameObject__SetActive(__this_00,currentRegionState == 3);
      }
      uVar5 = (uint)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while ((int)uVar5 < iVar1);
  }
  return;
}


