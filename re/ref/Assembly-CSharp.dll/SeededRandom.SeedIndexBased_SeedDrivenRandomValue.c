// RVA 0x7c5f10


void SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
               (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,
               System_Int32_array *seedPlacementIndices,MethodInfo *method)

{
  System_Int32_array **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_ArgumentException_o *__this_00;
  ulonglong uVar7;
  bool bVar8;
  undefined4 auStackX_10 [6];
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if (seedPlacementIndices == (System_Int32_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((int)seedPlacementIndices->max_length < 2) {
    auStackX_10[0] = 2;
    arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_10);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str_SeedPlacementIndices_must_have_at_least__0__elements);
    pSVar5 = System_String__Format(pSVar5,arg0);
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    System_ArgumentException___ctor(__this_00,pSVar5);
    uVar6 = func_0x00018044faf0(&Method_SeededRandom_SeedIndexBased_SeedDrivenRandomValue__ctor__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  ppSVar1 = &this->_seedPlacementIndices;
  this->_seedPlacementIndices = seedPlacementIndices;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x7c5fd0


void SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
               (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,
               SeededRandom_Seed_o *overrideSeed,System_Int32_array *seedPlacementIndices,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (__this,seedPlacementIndices);
  this->super.super._overrideSeed = overrideSeed;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x7c5e80


SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *
SeededRandom_SeedIndexBased_SeedDrivenRandomValue__Clone
          (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,MethodInfo *method)

{
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  
  seedPlacementIndices = this->_seedPlacementIndices;
  __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (__this_00,seedPlacementIndices);
  return __this_00;
}


// RVA 0x7c5ee0


int32_t SeededRandom_SeedIndexBased_SeedDrivenRandomValue__GenerateSeedForRandom
                  (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,
                  SeededRandom_Seed_o *currentRunSeed,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = SeededRandom_ASeedDrivenValue__GenerateSummedSeedRandomBasedOnIntPositions
                    ((SeededRandom_ASeedDrivenValue_o *)__this,
                     this->_seedPlacementIndices,5,0xe);
  return iVar1;
}


