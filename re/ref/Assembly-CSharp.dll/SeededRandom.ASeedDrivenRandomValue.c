// RVA 0x7b21d0


int32_t SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                  (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Random_o *pSVar3;
  
  pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                     ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
  if (pSVar3 != (System_Random_o *)0x0) {
                                            iVar2 = (*(pSVar3->klass->vtable)._5_Next.methodPtr)
                      (pSVar3,(pSVar3->klass->vtable)._5_Next.method);
    return iVar2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7b2200


int32_t SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                  (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,
                  int32_t maxValueExclusive,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Random_o *pSVar3;
  
  pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                     ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
  if (pSVar3 != (System_Random_o *)0x0) {
                                            iVar2 = (*(pSVar3->klass->vtable)._7_Next.methodPtr)
                      (pSVar3,(ulonglong)(uint)maxValueExclusive,
                       (pSVar3->klass->vtable)._7_Next.method);
    return iVar2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7b2240


int32_t SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                  (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,
                  int32_t minValueInclusive,int32_t maxValueExclusive,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Random_o *pSVar3;
  
  pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                     ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
  if (pSVar3 != (System_Random_o *)0x0) {
                                            iVar2 = (*(pSVar3->klass->vtable)._6_Next.methodPtr)
                      (pSVar3,(ulonglong)(uint)minValueInclusive,maxValueExclusive,
                       (pSVar3->klass->vtable)._6_Next.method);
    return iVar2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7b2130


float SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  System_Random_o *pSVar3;
  float fVar4;
  
  pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                     ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
  if (pSVar3 != (System_Random_o *)0x0) {
    dVar2 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)
                              (pSVar3,(pSVar3->klass->vtable)._8_NextDouble.method);
    return (float)dVar2 * 3.4028235e+38;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x7b20e0


float SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,float maxValueExclusive
                ,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  System_Random_o *pSVar3;
  float fVar4;
  
  pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                     ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
  if (pSVar3 != (System_Random_o *)0x0) {
    dVar2 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)
                              (pSVar3,(pSVar3->klass->vtable)._8_NextDouble.method);
    return (float)dVar2 * maxValueExclusive;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x7b2170


float SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this,float minValueInclusive
                ,float maxValueExclusive,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  System_Random_o *pSVar3;
  float fVar4;
  
  pSVar3 = SeededRandom_ASeedDrivenRandomValue__get_Random
                     ((SeededRandom_ASeedDrivenRandomValue_o *)__this);
  if (pSVar3 != (System_Random_o *)0x0) {
    dVar2 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)
                              (pSVar3,(pSVar3->klass->vtable)._8_NextDouble.method);
    return (float)dVar2 * (maxValueExclusive - minValueInclusive) + minValueInclusive;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x7b2290


System_Random_o *
SeededRandom_ASeedDrivenRandomValue__get_Random
          (SeededRandom_ASeedDrivenRandomValue_o *__this,MethodInfo *method)

{
  int32_t Seed;
  System_Random_o *__this_00;
  SeededRandom_ASeedDrivenRandomValue_Fields *pSVar1;
  
  if (this->__random == (System_Random_o *)0x0) {
    pSVar1 = &__this->fields;
    if (this->super._overrideSeed == (SeededRandom_Seed_o *)0x0) {
      pSVar1 = (SeededRandom_ASeedDrivenRandomValue_Fields *)
               RuntimeDataManager_TypeInfo->static_fields;
    }
    Seed = (*(code *)__this->klass[1]._1.image)
                     (__this,(((GameFlow_RunData_o *)&pSVar1->super)->fields)._intendedRunSeed);
    __this_00 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
    System_Random___ctor(__this_00,Seed);
    this->__random = __this_00;
    func_0x00018044ee10(&this->__random,__this_00);
  }
  return this->__random;
}


