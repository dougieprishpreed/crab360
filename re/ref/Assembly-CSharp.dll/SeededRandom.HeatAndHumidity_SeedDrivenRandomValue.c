// RVA 0x612a40


void SeededRandom_HeatAndHumidity_SeedDrivenRandomValue__set_HeatPerlinSeed
               (UnityEngine_AI_NavMeshLinkData_o *__this,float value,MethodInfo *method)

{
  this->m_Width = value;
  return;
}


// RVA 0x730980


void SeededRandom_HeatAndHumidity_SeedDrivenRandomValue__set_HumidityPerlinSeed
               (UnityEngine_AI_NavMeshBuildSettings_o *__this,float value,MethodInfo *method)

{
  this->m_VoxelSize = value;
  return;
}


// RVA 0x7c3a10


void SeededRandom_HeatAndHumidity_SeedDrivenRandomValue___ctor
               (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *__this,int32_t extinctionLevel
               ,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  System_Random_o *pSVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->_ExtinctionLevel_k__BackingField = extinctionLevel;
  pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                     ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
  if (pSVar3 != (System_Random_o *)0x0) {
    dVar2 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)(pSVar3);
    fVar5 = (float)dVar2 * 19000.195 - 9000.274;
    pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                       ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
    if (pSVar3 != (System_Random_o *)0x0) {
      dVar2 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)(pSVar3);
      fVar6 = (float)dVar2 * 19000.195 - 9000.274;
      fVar4 = (float)FUN_180008e40(fVar5);
      if (ABS(fVar4 - fVar5) <= 1.4013e-45) {
        pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                           ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
        if (pSVar3 == (System_Random_o *)0x0) goto code_r0x0001807c3bb4;
        dVar2 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)(pSVar3);
        fVar5 = (float)dVar2 * 0.6658 + 0.1234 + fVar5;
      }
      fVar4 = (float)FUN_180008e40(fVar6);
      if (ABS(fVar4 - fVar6) <= 1.4013e-45) {
        pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                           ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
        if (pSVar3 == (System_Random_o *)0x0) goto code_r0x0001807c3bb4;
        dVar2 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)
                                  (pSVar3,(pSVar3->klass->vtable)._8_NextDouble.method);
        fVar6 = (float)dVar2 * 0.6658 + 0.1234 + fVar6;
      }
      this->_HeatPerlinSeed_k__BackingField = fVar5;
      this->_HumidityPerlinSeed_k__BackingField = fVar6;
      return;
    }
  }
code_r0x0001807c3bb4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c39a0


int32_t SeededRandom_HeatAndHumidity_SeedDrivenRandomValue__GenerateSeedForRandom
                  (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *__this,
                  SeededRandom_Seed_o *currentRunSeed,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  char cVar3;
  int32_t iVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  
  if (currentRunSeed != (SeededRandom_Seed_o *)0x0) {
    iVar7 = 0;
    uVar6 = 0;
    while (pSVar1 = (currentRunSeed->fields).SeedValues, pSVar1 != (System_Int32_array *)0x0) {
      if ((uint)pSVar1->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return iVar4;
      }
      lVar5 = (longlong)(int)uVar6;
      cVar3 = (char)uVar6;
      uVar6 = uVar6 + 1;
      iVar7 = (pSVar1->m_Items[lVar5] + 1 << (0xcU - cVar3 & 0x1f)) + iVar7 * 2;
      if (5 < (int)uVar6) {
        return iVar7 + this->_ExtinctionLevel_k__BackingField * 3;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


