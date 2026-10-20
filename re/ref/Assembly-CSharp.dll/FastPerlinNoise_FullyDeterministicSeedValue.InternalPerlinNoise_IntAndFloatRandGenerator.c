// RVA 0x7c4cb0


void SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator___ctor
               (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
                *__this,SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o
                        *fastPerlinNoiseFullyDeterministicSeedValue,int32_t xPos,int32_t yPos,
               float baseOffset,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  this->_fastPerlinNoiseFullyDeterministicSeedValue =
       fastPerlinNoiseFullyDeterministicSeedValue;
  func_0x00018044ee10();
  fVar4 = 1.0;
  if (1.0 <= ABS(baseOffset)) {
    fVar4 = ABS(baseOffset);
  }
  fVar4 = fVar4 * ((float)xPos + 0.013);
  this->_xPos = fVar4;
  fVar3 = 1.0;
  if (1.0 <= ABS(baseOffset)) {
    fVar3 = ABS(baseOffset);
  }
  fVar3 = fVar3 * ((float)yPos + 0.031);
  this->_yPos = fVar3;
  if (10000.0 <= ABS(fVar4)) {
    fVar1 = (float)func_0x0001804e4f20();
    fVar2 = (float)FUN_1804e2b20();
    this->_xPos = fVar2 + (fVar4 - fVar1);
  }
  if (10000.0 <= ABS(fVar3)) {
    fVar4 = (float)func_0x0001804e4f20();
    fVar1 = (float)FUN_1804e2b20();
    this->_yPos = fVar1 + (fVar3 - fVar4);
  }
  return;
}


// RVA 0x7c4ac0


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator__GetNextFloat
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
                 *__this,MethodInfo *method)

{
  int iVar1;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float x;
  
  pSVar2 = this->_fastPerlinNoiseFullyDeterministicSeedValue;
  if ((pSVar2 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) &&
     (method = (MethodInfo *)(pSVar2->fields)._fastNoise, method != (MethodInfo *)0x0)) {
    fVar4 = (this->_yPos + 0.0005) *
            ((FastNoiseLite_Fields *)&method->invoker_method)->mFrequency;
    x = (this->_xPos + 0.0012) *
        ((FastNoiseLite_Fields *)&method->invoker_method)->mFrequency;
    if (*(uint *)&method->name < 2) {
      fVar5 = (x + fVar4) * 0.3660254;
      fVar4 = fVar5 + fVar4;
      x = fVar5 + x;
    }
    iVar1 = *(int32_t *)((longlong)&method->klass + 4);
    if (iVar1 == 1) {
      fVar4 = FastNoiseLite__GenFractalFBm((FastNoiseLite_o *)method,x,fVar4);
    }
    else if (iVar1 == 2) {
      fVar4 = FastNoiseLite__GenFractalRidged((FastNoiseLite_o *)method,x,fVar4);
    }
    else if (iVar1 == 3) {
      fVar4 = FastNoiseLite__GenFractalPingPong((FastNoiseLite_o *)method,x,fVar4)
      ;
    }
    else {
      fVar4 = FastNoiseLite__GenNoiseSingle
                        ((FastNoiseLite_o *)method,
                         ((FastNoiseLite_Fields *)&method->invoker_method)->mSeed,x,fVar4);
    }
    fVar4 = (fVar4 + 1.0) * 0.5;
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    else if (1.0 < fVar4) {
      return 1.0;
    }
    return fVar4;
  }
  FUN_18044fdc0(__this,method);
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x7c4a60


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator__GetNextFloat
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
                 *__this,float maxValueInclusive,MethodInfo *method)

{
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  FastNoiseLite_o *__this_00;
  code *pcVar2;
  float fVar3;
  
  pSVar1 = this->_fastPerlinNoiseFullyDeterministicSeedValue;
  if ((pSVar1 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) &&
     (__this_00 = (pSVar1->fields)._fastNoise, __this_00 != (FastNoiseLite_o *)0x0)) {
    fVar3 = FastNoiseLite__GetNoise_Clamp01
                      (__this_00,this->_xPos + 0.0012,this->_yPos + 0.0005);
    return fVar3 * maxValueInclusive;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x7c4b10


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator__GetNextFloat
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
                 *__this,float minValueInclusive,float maxValueInclusive,MethodInfo *method)

{
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  FastNoiseLite_o *__this_00;
  code *pcVar2;
  float fVar3;
  
  pSVar1 = this->_fastPerlinNoiseFullyDeterministicSeedValue;
  if ((pSVar1 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) &&
     (__this_00 = (pSVar1->fields)._fastNoise, __this_00 != (FastNoiseLite_o *)0x0)) {
    fVar3 = FastNoiseLite__GetNoise_Clamp01
                      (__this_00,this->_xPos + 0.0012,this->_yPos + 0.0005);
    return fVar3 * (maxValueInclusive - minValueInclusive) + minValueInclusive;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x7c4c50


int32_t SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator__GetNextInt
                  (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
                   *__this,MethodInfo *method)

{
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double adStackX_18 [2];
  
  pSVar1 = this->_fastPerlinNoiseFullyDeterministicSeedValue;
  if ((pSVar1 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) ||
     (method = (MethodInfo *)(pSVar1->fields)._fastNoise, method == (MethodInfo *)0x0)) {
    FUN_18044fdc0(__this,method);
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  fVar4 = FastNoiseLite__GetNoise_Clamp01
                    ((FastNoiseLite_o *)method,this->_xPos + 0.0012,
                     this->_yPos + 0.0005);
  dVar6 = (double)(fVar4 * 2.1474836e+09);
  if (dVar6 < 0.0) {
    dVar5 = (double)func_0x0001804e3b90(dVar6,adStackX_18);
    if (dVar5 == -0.5) {
      if (((longlong)adStackX_18[0] & 1U) != 0) {
        return (int)(adStackX_18[0] - 1.0);
      }
    }
    else {
      adStackX_18[0] = (double)func_0x0001804e2e80(dVar6 - 0.5);
    }
  }
  else {
    dVar5 = (double)func_0x0001804e3b90(dVar6,adStackX_18);
    if (dVar5 != 0.5) {
      dVar6 = (double)func_0x0001804e3410(dVar6 + 0.5);
      return (int)dVar6;
    }
    if (((longlong)adStackX_18[0] & 1U) != 0) {
      return (int)(adStackX_18[0] + 1.0);
    }
  }
  return (int)adStackX_18[0];
}


// RVA 0x7c4b80


int32_t SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator__GetNextInt
                  (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
                   *__this,int32_t maxValueExclusive,MethodInfo *method)

{
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  FastNoiseLite_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double adStackX_18 [2];
  
  pSVar1 = this->_fastPerlinNoiseFullyDeterministicSeedValue;
  if ((pSVar1 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) ||
     (__this_00 = (pSVar1->fields)._fastNoise, __this_00 == (FastNoiseLite_o *)0x0)) {
    /*NullRef*/ THROW();
    return iVar3;
  }
  fVar4 = FastNoiseLite__GetNoise_Clamp01
                    (__this_00,this->_xPos + 0.0012,this->_yPos + 0.0005);
  dVar6 = (double)(fVar4 * (float)(maxValueExclusive + -1));
  if (dVar6 < 0.0) {
    dVar5 = (double)func_0x0001804e3b90(dVar6,adStackX_18);
    if (dVar5 == -0.5) {
      if (((longlong)adStackX_18[0] & 1U) != 0) {
        return (int)(adStackX_18[0] - 1.0);
      }
    }
    else {
      adStackX_18[0] = (double)func_0x0001804e2e80(dVar6 - 0.5);
    }
  }
  else {
    dVar5 = (double)func_0x0001804e3b90(dVar6,adStackX_18);
    if (dVar5 != 0.5) {
      dVar6 = (double)func_0x0001804e3410(dVar6 + 0.5);
      return (int)dVar6;
    }
    if (((longlong)adStackX_18[0] & 1U) != 0) {
      return (int)(adStackX_18[0] + 1.0);
    }
  }
  return (int)adStackX_18[0];
}


// RVA 0x7c4be0


int32_t SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator__GetNextInt
                  (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
                   *__this,int32_t minValueInclusive,int32_t maxValueInclusive,MethodInfo *method)

{
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  FastNoiseLite_o *__this_00;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  float fVar5;
  
  pSVar1 = this->_fastPerlinNoiseFullyDeterministicSeedValue;
  if ((pSVar1 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) &&
     (__this_00 = (pSVar1->fields)._fastNoise, __this_00 != (FastNoiseLite_o *)0x0)) {
    fVar5 = FastNoiseLite__GetNoise_Clamp01
                      (__this_00,this->_xPos + 0.0012,this->_yPos + 0.0005);
    iVar3 = FUN_1805db360(fVar5 * (float)((maxValueInclusive - minValueInclusive) + -1),0);
    return iVar3 + minValueInclusive;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


