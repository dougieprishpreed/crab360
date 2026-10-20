// RVA 0x7b2450


SeededRandom_Seed_o *
SeededRandom_ASeedDrivenValue__GetCurrentSeed
          (SeededRandom_ASeedDrivenValue_o *__this,MethodInfo *method)

{
  if (this->_overrideSeed != (SeededRandom_Seed_o *)0x0) {
    return this->_overrideSeed;
  }
  return (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
}


// RVA 0x7b2360


int32_t SeededRandom_ASeedDrivenValue__GenerateSummedSeedRandomBasedOnIntPositions
                  (SeededRandom_ASeedDrivenValue_o *__this,System_Int32_array *seedPlacementIndices,
                  int32_t variatorA,int32_t variatorB,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  int32_t iVar5;
  uint uVar6;
  SeededRandom_Seed_o *pSVar7;
  uint uVar8;
  int iVar9;
  
  pSVar7 = this->_overrideSeed;
  if (pSVar7 == (SeededRandom_Seed_o *)0x0) {
    pSVar7 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
    if (pSVar7 == (SeededRandom_Seed_o *)0x0) goto code_r0x0001807b243c;
  }
  if (seedPlacementIndices != (System_Int32_array *)0x0) {
    pSVar2 = (pSVar7->fields).SeedValues;
    iVar9 = 0;
    uVar1 = (uint)seedPlacementIndices->max_length;
    uVar8 = 0;
    do {
      if ((int)uVar1 <= (int)uVar8) {
        return iVar9;
      }
      if (uVar1 <= uVar8) {
code_r0x0001807b2442:
        /*IndexOutOfRange*/ THROW();
        return iVar5;
      }
      if (pSVar2 == (System_Int32_array *)0x0) break;
      uVar6 = seedPlacementIndices->m_Items[(int)uVar8] % (int)pSVar2->max_length;
      if (((int)uVar6 < 0) || (uVar4 = (int)pSVar2->max_length - 1, (int)uVar6 <= (int)uVar4)) {
        uVar4 = uVar6;
        if ((int)uVar6 < 0) {
          uVar4 = 0;
        }
      }
      if ((uint)pSVar2->max_length <= uVar4) goto code_r0x0001807b2442;
      iVar9 = iVar9 + ((pSVar2->m_Items[(int)uVar4] + variatorA) * (uVar8 + variatorB) <<
                      ((byte)uVar8 & 0x1f));
      uVar8 = uVar8 + 1;
    } while( true );
  }
code_r0x0001807b243c:
  /*NullRef*/ THROW();
  return iVar5;
}


