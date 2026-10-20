// RVA 0x7c3020


void SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue___ctor
               (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,
               World_MapGeneration_FastNoiseData_o *noiseData,float seedBaseMultiplier,
               System_Int32_array *seedIndexValues,MethodInfo *method)

{
  FastNoiseLite_o **ppFVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  int32_t iVar5;
  FastNoiseLite_o *pFVar6;
  System_String_o *pSVar7;
  System_String_o *str0;
  undefined8 uVar8;
  System_ArgumentNullException_o *__this_00;
  ulonglong uVar9;
  MethodInfo *in_R8;
  bool bVar10;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (seedIndexValues != (System_Int32_array *)0x0) {
    if (seedIndexValues->max_length == 0) {
      pSVar7 = System_Environment__get_StackTrace();
      str0 = (System_String_o *)
             func_0x00018044faf0(&Str_Invalid_seed_index_values_provided__Must_have_at_least_one_s);
      pSVar7 = System_String__Concat(str0,pSVar7);
      uVar8 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
      __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar8);
      System_ArgumentNullException___ctor(__this_00,pSVar7);
      uVar8 = func_0x00018044faf0(&
                                  Method_SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__ctor__
                                 );
      FUN_18044fd80(__this_00,uVar8);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    iVar5 = SeededRandom_ASeedDrivenValue__GenerateSummedSeedRandomBasedOnIntPositions
                      ((SeededRandom_ASeedDrivenValue_o *)__this,seedIndexValues,2,-4);
    iVar5 = FUN_1805db360((float)(iVar5 << 2) * seedBaseMultiplier,0);
    if (noiseData != (World_MapGeneration_FastNoiseData_o *)0x0) {
      pFVar6 = World_MapGeneration_FastNoiseData__GenerateFastNoise
                         (noiseData,iVar5);
      ppFVar1 = &this->_fastNoise;
      this->_fastNoise = pFVar6;
      if (_DAT_184bfa5b8 != 0) {
        uVar9 = (ulonglong)((uint)((ulonglong)ppFVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
          LOCK();
          bVar10 = uVar3 == *puVar2;
          if (bVar10) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppFVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar10);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c2ed0


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_FullRange
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,
                World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  FastNoiseLite_o *__this_00;
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  float y;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  __this_00 = this->_fastNoise;
  if (__this_00 == (FastNoiseLite_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar5 = (float)(*pcVar1)();
    return fVar5;
  }
  y = (float)gridCellId.fields.Y * (__this_00->fields).mFrequency;
  fVar5 = (float)gridCellId.fields.X * (__this_00->fields).mFrequency;
  if ((uint)(__this_00->fields).mNoiseType < 2) {
    fVar4 = (fVar5 + y) * 0.3660254;
    y = fVar4 + y;
    fVar5 = fVar4 + fVar5;
  }
  iVar2 = (__this_00->fields).mFractalType;
  if (iVar2 == 1) {
    iVar3 = (__this_00->fields).mSeed;
    iVar2 = 0;
    fVar8 = 0.0;
    fVar4 = (__this_00->fields).mFractalBounding;
    if ((__this_00->fields).mOctaves < 1) {
      fVar8 = 0.0;
    }
    else {
      do {
        switch((__this_00->fields).mNoiseType) {
        case 0:
          fVar6 = FastNoiseLite__SingleSimplex(__this_00,iVar3,fVar5,y);
          break;
        case 1:
          fVar6 = FastNoiseLite__SingleOpenSimplex2S(__this_00,iVar3,fVar5,y);
          break;
        case 2:
          fVar6 = FastNoiseLite__SingleCellular(__this_00,iVar3,fVar5,y);
          break;
        case 3:
          fVar6 = FastNoiseLite__SinglePerlin(__this_00,iVar3,fVar5,y);
          break;
        case 4:
          fVar6 = FastNoiseLite__SingleValueCubic(__this_00,iVar3,fVar5,y);
          break;
        case 5:
          fVar6 = FastNoiseLite__SingleValue(__this_00,iVar3,fVar5,y);
          break;
        default:
          fVar6 = 0.0;
        }
        fVar8 = fVar8 + fVar6 * fVar4;
        fVar6 = fVar6 + 1.0;
        if (2.0 <= fVar6) {
          fVar6 = 2.0;
        }
        fVar5 = fVar5 * (__this_00->fields).mLacunarity;
        iVar2 = iVar2 + 1;
        y = y * (__this_00->fields).mLacunarity;
        fVar4 = ((fVar6 * 0.5 - 1.0) * (__this_00->fields).mWeightedStrength + 1.0) * fVar4 *
                (__this_00->fields).mGain;
        iVar3 = iVar3 + 1;
      } while (iVar2 < (__this_00->fields).mOctaves);
    }
    return fVar8;
  }
  if (iVar2 == 2) {
    iVar3 = (__this_00->fields).mSeed;
    iVar2 = 0;
    fVar4 = (__this_00->fields).mFractalBounding;
    fVar8 = 0.0;
    if ((__this_00->fields).mOctaves < 1) {
      fVar8 = 0.0;
    }
    else {
      do {
        switch((__this_00->fields).mNoiseType) {
        case 0:
          fVar6 = FastNoiseLite__SingleSimplex(__this_00,iVar3,fVar5,y);
          break;
        case 1:
          fVar6 = FastNoiseLite__SingleOpenSimplex2S(__this_00,iVar3,fVar5,y);
          break;
        case 2:
          fVar6 = FastNoiseLite__SingleCellular(__this_00,iVar3,fVar5,y);
          break;
        case 3:
          fVar6 = FastNoiseLite__SinglePerlin(__this_00,iVar3,fVar5,y);
          break;
        case 4:
          fVar6 = FastNoiseLite__SingleValueCubic(__this_00,iVar3,fVar5,y);
          break;
        case 5:
          fVar6 = FastNoiseLite__SingleValue(__this_00,iVar3,fVar5,y);
          break;
        default:
          fVar6 = 0.0;
        }
        if (fVar6 < 0.0) {
          fVar6 = -fVar6;
        }
        fVar5 = fVar5 * (__this_00->fields).mLacunarity;
        iVar2 = iVar2 + 1;
        y = y * (__this_00->fields).mLacunarity;
        fVar8 = fVar8 + (fVar6 * -2.0 + 1.0) * fVar4;
        fVar4 = (((1.0 - fVar6) - 1.0) * (__this_00->fields).mWeightedStrength + 1.0) * fVar4 *
                (__this_00->fields).mGain;
        iVar3 = iVar3 + 1;
      } while (iVar2 < (__this_00->fields).mOctaves);
    }
    return fVar8;
  }
  if (iVar2 == 3) {
    iVar3 = (__this_00->fields).mSeed;
    iVar2 = 0;
    fVar8 = 0.0;
    fVar4 = (__this_00->fields).mFractalBounding;
    if ((__this_00->fields).mOctaves < 1) {
      fVar8 = 0.0;
    }
    else {
      do {
        switch((__this_00->fields).mNoiseType) {
        case 0:
          fVar6 = FastNoiseLite__SingleSimplex(__this_00,iVar3,fVar5,y);
          break;
        case 1:
          fVar6 = FastNoiseLite__SingleOpenSimplex2S(__this_00,iVar3,fVar5,y);
          break;
        case 2:
          fVar6 = FastNoiseLite__SingleCellular(__this_00,iVar3,fVar5,y);
          break;
        case 3:
          fVar6 = FastNoiseLite__SinglePerlin(__this_00,iVar3,fVar5,y);
          break;
        case 4:
          fVar6 = FastNoiseLite__SingleValueCubic(__this_00,iVar3,fVar5,y);
          break;
        case 5:
          fVar6 = FastNoiseLite__SingleValue(__this_00,iVar3,fVar5,y);
          break;
        default:
          fVar6 = 0.0;
        }
        fVar7 = (__this_00->fields).mPingPongStrength;
        fVar7 = (fVar6 + 1.0) * fVar7;
        fVar7 = fVar7 - (float)((int)(fVar7 * 0.5) * 2);
        if (1.0 <= fVar7) {
          fVar7 = 2.0 - fVar7;
        }
        fVar5 = fVar5 * (__this_00->fields).mLacunarity;
        iVar2 = iVar2 + 1;
        y = y * (__this_00->fields).mLacunarity;
        fVar8 = fVar8 + ((fVar7 - 0.5) + (fVar7 - 0.5)) * fVar4;
        fVar4 = ((fVar7 - 1.0) * (__this_00->fields).mWeightedStrength + 1.0) * fVar4 *
                (__this_00->fields).mGain;
        iVar3 = iVar3 + 1;
      } while (iVar2 < (__this_00->fields).mOctaves);
    }
    return fVar8;
  }
  fVar5 = FastNoiseLite__GenNoiseSingle
                    (__this_00,(__this_00->fields).mSeed,fVar5,y);
  return fVar5;
}


// RVA 0x7c2f10


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_FullRange
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,int32_t xPos,
                int32_t yPos,MethodInfo *method)

{
  FastNoiseLite_o *__this_00;
  code *pcVar1;
  undefined4 in_register_00000014;
  undefined8 uVar2;
  int iVar3;
  int32_t iVar4;
  float y;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar2 = CONCAT44(in_register_00000014,xPos);
  __this_00 = this->_fastNoise;
  if (__this_00 == (FastNoiseLite_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar6 = (float)(*pcVar1)();
    return fVar6;
  }
  y = (float)yPos * (__this_00->fields).mFrequency;
  fVar6 = (float)xPos * (__this_00->fields).mFrequency;
  if ((uint)(__this_00->fields).mNoiseType < 2) {
    fVar5 = (fVar6 + y) * 0.3660254;
    y = fVar5 + y;
    fVar6 = fVar5 + fVar6;
  }
  iVar3 = (__this_00->fields).mFractalType;
  if (iVar3 == 1) {
    iVar4 = (__this_00->fields).mSeed;
    iVar3 = 0;
    fVar9 = 0.0;
    fVar5 = (__this_00->fields).mFractalBounding;
    if ((__this_00->fields).mOctaves < 1) {
      fVar9 = 0.0;
    }
    else {
      do {
        switch((__this_00->fields).mNoiseType) {
        case 0:
          fVar7 = FastNoiseLite__SingleSimplex(__this_00,iVar4,fVar6,y);
          break;
        case 1:
          fVar7 = FastNoiseLite__SingleOpenSimplex2S(__this_00,iVar4,fVar6,y);
          break;
        case 2:
          fVar7 = FastNoiseLite__SingleCellular(__this_00,iVar4,fVar6,y);
          break;
        case 3:
          fVar7 = FastNoiseLite__SinglePerlin(__this_00,iVar4,fVar6,y);
          break;
        case 4:
          fVar7 = FastNoiseLite__SingleValueCubic(__this_00,iVar4,fVar6,y);
          break;
        case 5:
          fVar7 = FastNoiseLite__SingleValue(__this_00,iVar4,fVar6,y);
          break;
        default:
          fVar7 = 0.0;
        }
        fVar9 = fVar9 + fVar7 * fVar5;
        fVar7 = fVar7 + 1.0;
        if (2.0 <= fVar7) {
          fVar7 = 2.0;
        }
        fVar6 = fVar6 * (__this_00->fields).mLacunarity;
        iVar3 = iVar3 + 1;
        y = y * (__this_00->fields).mLacunarity;
        fVar5 = ((fVar7 * 0.5 - 1.0) * (__this_00->fields).mWeightedStrength + 1.0) * fVar5 *
                (__this_00->fields).mGain;
        iVar4 = iVar4 + 1;
      } while (iVar3 < (__this_00->fields).mOctaves);
    }
    return fVar9;
  }
  if (iVar3 == 2) {
    iVar4 = (__this_00->fields).mSeed;
    iVar3 = 0;
    fVar5 = (__this_00->fields).mFractalBounding;
    fVar9 = 0.0;
    if ((__this_00->fields).mOctaves < 1) {
      fVar9 = 0.0;
    }
    else {
      do {
        switch((__this_00->fields).mNoiseType) {
        case 0:
          fVar7 = FastNoiseLite__SingleSimplex(__this_00,iVar4,fVar6,y);
          break;
        case 1:
          fVar7 = FastNoiseLite__SingleOpenSimplex2S(__this_00,iVar4,fVar6,y);
          break;
        case 2:
          fVar7 = FastNoiseLite__SingleCellular(__this_00,iVar4,fVar6,y);
          break;
        case 3:
          fVar7 = FastNoiseLite__SinglePerlin(__this_00,iVar4,fVar6,y);
          break;
        case 4:
          fVar7 = FastNoiseLite__SingleValueCubic(__this_00,iVar4,fVar6,y);
          break;
        case 5:
          fVar7 = FastNoiseLite__SingleValue(__this_00,iVar4,fVar6,y);
          break;
        default:
          fVar7 = 0.0;
        }
        if (fVar7 < 0.0) {
          fVar7 = -fVar7;
        }
        fVar6 = fVar6 * (__this_00->fields).mLacunarity;
        iVar3 = iVar3 + 1;
        y = y * (__this_00->fields).mLacunarity;
        fVar9 = fVar9 + (fVar7 * -2.0 + 1.0) * fVar5;
        fVar5 = (((1.0 - fVar7) - 1.0) * (__this_00->fields).mWeightedStrength + 1.0) * fVar5 *
                (__this_00->fields).mGain;
        iVar4 = iVar4 + 1;
      } while (iVar3 < (__this_00->fields).mOctaves);
    }
    return fVar9;
  }
  if (iVar3 == 3) {
    iVar4 = (__this_00->fields).mSeed;
    iVar3 = 0;
    fVar9 = 0.0;
    fVar5 = (__this_00->fields).mFractalBounding;
    if ((__this_00->fields).mOctaves < 1) {
      fVar9 = 0.0;
    }
    else {
      do {
        switch((__this_00->fields).mNoiseType) {
        case 0:
          fVar7 = FastNoiseLite__SingleSimplex(__this_00,iVar4,fVar6,y);
          break;
        case 1:
          fVar7 = FastNoiseLite__SingleOpenSimplex2S(__this_00,iVar4,fVar6,y);
          break;
        case 2:
          fVar7 = FastNoiseLite__SingleCellular(__this_00,iVar4,fVar6,y);
          break;
        case 3:
          fVar7 = FastNoiseLite__SinglePerlin(__this_00,iVar4,fVar6,y);
          break;
        case 4:
          fVar7 = FastNoiseLite__SingleValueCubic(__this_00,iVar4,fVar6,y);
          break;
        case 5:
          fVar7 = FastNoiseLite__SingleValue(__this_00,iVar4,fVar6,y);
          break;
        default:
          fVar7 = 0.0;
        }
        fVar8 = (__this_00->fields).mPingPongStrength;
        fVar8 = (fVar7 + 1.0) * fVar8;
        fVar8 = fVar8 - (float)((int)(fVar8 * 0.5) * 2);
        if (1.0 <= fVar8) {
          fVar8 = 2.0 - fVar8;
        }
        fVar6 = fVar6 * (__this_00->fields).mLacunarity;
        iVar3 = iVar3 + 1;
        y = y * (__this_00->fields).mLacunarity;
        fVar9 = fVar9 + ((fVar8 - 0.5) + (fVar8 - 0.5)) * fVar5;
        fVar5 = ((fVar8 - 1.0) * (__this_00->fields).mWeightedStrength + 1.0) * fVar5 *
                (__this_00->fields).mGain;
        iVar4 = iVar4 + 1;
      } while (iVar3 < (__this_00->fields).mOctaves);
    }
    return fVar9;
  }
  fVar6 = FastNoiseLite__GenNoiseSingle
                    (__this_00,(__this_00->fields).mSeed,fVar6,y);
  return fVar6;
}


// RVA 0x7c2e10


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,
                World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  int iVar1;
  FastNoiseLite_o *__this_00;
  code *pcVar2;
  float y;
  float fVar3;
  float fVar4;
  
  __this_00 = this->_fastNoise;
  if (__this_00 == (FastNoiseLite_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar4 = (float)(*pcVar2)();
    return fVar4;
  }
  y = ((float)gridCellId.fields.Y + 0.001) * (__this_00->fields).mFrequency;
  fVar4 = ((float)gridCellId.fields.X + 0.0112) * (__this_00->fields).mFrequency;
  if ((uint)(__this_00->fields).mNoiseType < 2) {
    fVar3 = (fVar4 + y) * 0.3660254;
    y = fVar3 + y;
    fVar4 = fVar3 + fVar4;
  }
  iVar1 = (__this_00->fields).mFractalType;
  if (iVar1 == 1) {
    fVar4 = FastNoiseLite__GenFractalFBm(__this_00,fVar4,y);
  }
  else if (iVar1 == 2) {
    fVar4 = FastNoiseLite__GenFractalRidged(__this_00,fVar4,y);
  }
  else if (iVar1 == 3) {
    fVar4 = FastNoiseLite__GenFractalPingPong(__this_00,fVar4,y);
  }
  else {
    fVar4 = FastNoiseLite__GenNoiseSingle
                      (__this_00,(__this_00->fields).mSeed,fVar4,y);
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


// RVA 0x7c2e60


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,int32_t xPos,
                int32_t yPos,MethodInfo *method)

{
  int iVar1;
  FastNoiseLite_o *__this_00;
  code *pcVar2;
  float y;
  float fVar3;
  float fVar4;
  
  __this_00 = this->_fastNoise;
  if (__this_00 == (FastNoiseLite_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar4 = (float)(*pcVar2)();
    return fVar4;
  }
  y = ((float)yPos + 0.001) * (__this_00->fields).mFrequency;
  fVar4 = ((float)xPos + 0.0112) * (__this_00->fields).mFrequency;
  if ((uint)(__this_00->fields).mNoiseType < 2) {
    fVar3 = (fVar4 + y) * 0.3660254;
    y = fVar3 + y;
    fVar4 = fVar3 + fVar4;
  }
  iVar1 = (__this_00->fields).mFractalType;
  if (iVar1 == 1) {
    fVar4 = FastNoiseLite__GenFractalFBm(__this_00,fVar4,y);
  }
  else if (iVar1 == 2) {
    fVar4 = FastNoiseLite__GenFractalRidged(__this_00,fVar4,y);
  }
  else if (iVar1 == 3) {
    fVar4 = FastNoiseLite__GenFractalPingPong(__this_00,fVar4,y);
  }
  else {
    fVar4 = FastNoiseLite__GenNoiseSingle
                      (__this_00,(__this_00->fields).mSeed,fVar4,y);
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


// RVA 0x7c2ea0


float SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,float xPos,
                float yPos,MethodInfo *method)

{
  int iVar1;
  FastNoiseLite_o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float x;
  
  __this_00 = this->_fastNoise;
  if (__this_00 == (FastNoiseLite_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  fVar3 = (yPos + 0.0005) * (__this_00->fields).mFrequency;
  x = (xPos + 0.0012) * (__this_00->fields).mFrequency;
  if ((uint)(__this_00->fields).mNoiseType < 2) {
    fVar4 = (x + fVar3) * 0.3660254;
    fVar3 = fVar4 + fVar3;
    x = fVar4 + x;
  }
  iVar1 = (__this_00->fields).mFractalType;
  if (iVar1 == 1) {
    fVar3 = FastNoiseLite__GenFractalFBm(__this_00,x,fVar3);
  }
  else if (iVar1 == 2) {
    fVar3 = FastNoiseLite__GenFractalRidged(__this_00,x,fVar3);
  }
  else if (iVar1 == 3) {
    fVar3 = FastNoiseLite__GenFractalPingPong(__this_00,x,fVar3);
  }
  else {
    fVar3 = FastNoiseLite__GenNoiseSingle
                      (__this_00,(__this_00->fields).mSeed,x,fVar3);
  }
  fVar3 = (fVar3 + 1.0) * 0.5;
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  else if (1.0 < fVar3) {
    return 1.0;
  }
  return fVar3;
}


// RVA 0x7c2f40


int32_t SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetVariationAtPosition
                  (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,int32_t xPos,
                  int32_t yPos,int32_t numVariations,MethodInfo *method)

{
  FastNoiseLite_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  System_Type_o *arg0;
  System_String_o *pSVar3;
  undefined8 uVar4;
  System_ArgumentOutOfRangeException_o *__this_01;
  float fVar5;
  double dVar6;
  double dVar7;
  double adStackX_18 [2];
  
  if (numVariations < 1) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str___0___NumVariations_must_be_at_least_1_);
    pSVar3 = System_String__Format(pSVar3,(Il2CppObject *)arg0);
    uVar4 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
    __this_01 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar4);
    System_ArgumentOutOfRangeException___ctor(__this_01,pSVar3);
    uVar4 = func_0x00018044faf0(&
                                Method_SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_GetVariationAtPosition__
                               );
    FUN_18044fd80(__this_01,uVar4);
  }
  else {
    if (numVariations == 1) {
      return 0;
    }
    __this_00 = this->_fastNoise;
    if (__this_00 != (FastNoiseLite_o *)0x0) {
      fVar5 = FastNoiseLite__GetNoise_Clamp01
                        (__this_00,(float)xPos + 0.0112,(float)yPos + 0.001);
      dVar7 = (double)(fVar5 * (float)(numVariations + -1));
      if (dVar7 < 0.0) {
        dVar6 = (double)func_0x0001804e3b90(dVar7,adStackX_18);
        if (dVar6 == -0.5) {
          if (((longlong)adStackX_18[0] & 1U) != 0) {
            return (int)(adStackX_18[0] - 1.0);
          }
        }
        else {
          adStackX_18[0] = (double)func_0x0001804e2e80(dVar7 - 0.5);
        }
      }
      else {
        dVar6 = (double)func_0x0001804e3b90(dVar7,adStackX_18);
        if (dVar6 != 0.5) {
          dVar7 = (double)func_0x0001804e3410(dVar7 + 0.5);
          return (int)dVar7;
        }
        if (((longlong)adStackX_18[0] & 1U) != 0) {
          return (int)(adStackX_18[0] + 1.0);
        }
      }
      return (int)adStackX_18[0];
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7c2d70


SeededRandom_IRandomIntProvider_o *
SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomIntProvider
          (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,
          World_MapGeneration_GridCellId_o gridCellId,float optionalBaseOffset,MethodInfo *method)

{
  SeededRandom_IRandomIntProvider_o *pSVar1;
  int32_t iStackX_14;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
  SStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0000000184bdf071 == '\0') {
    il2cpp_init_metadata(&
                  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                 );
    cRam0000000184bdf071 = '\x01';
  }
  iStackX_14 = gridCellId.fields.Y;
  SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue =
       (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0;
  SStack_38.fields._xPos = 0.0;
  SStack_38.fields._yPos = 0.0;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator___ctor
            (&SStack_38,__this,gridCellId.fields.X,iStackX_14,optionalBaseOffset);
  uStack_28 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._0_4_;
  uStack_24 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._4_4_;
  fStack_20 = SStack_38.fields._xPos;
  fStack_1c = SStack_38.fields._yPos;
  pSVar1 = (SeededRandom_IRandomIntProvider_o *)
           func_0x00018044ede0(SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                               ,&uStack_28);
  return pSVar1;
}


// RVA 0x7c2c30


SeededRandom_IRandomIntProvider_o *
SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomIntProvider
          (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,
          World_MapGeneration_Regions_RegionId_o regionId,float optionalBaseOffset,
          MethodInfo *method)

{
  SeededRandom_IRandomIntProvider_o *pSVar1;
  int32_t iStackX_14;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
  SStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0000000184bdf072 == '\0') {
    il2cpp_init_metadata(&
                  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                 );
    cRam0000000184bdf072 = '\x01';
  }
  iStackX_14 = regionId.fields.Y;
  SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue =
       (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0;
  SStack_38.fields._xPos = 0.0;
  SStack_38.fields._yPos = 0.0;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator___ctor
            (&SStack_38,__this,regionId.fields.X,iStackX_14,optionalBaseOffset);
  uStack_28 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._0_4_;
  uStack_24 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._4_4_;
  fStack_20 = SStack_38.fields._xPos;
  fStack_1c = SStack_38.fields._yPos;
  pSVar1 = (SeededRandom_IRandomIntProvider_o *)
           func_0x00018044ede0(SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                               ,&uStack_28);
  return pSVar1;
}


// RVA 0x7c2cd0


SeededRandom_IRandomIntProvider_o *
SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomIntProvider
          (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,int32_t xPos,
          int32_t yPos,float optionalBaseOffset,MethodInfo *method)

{
  SeededRandom_IRandomIntProvider_o *pSVar1;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
  SStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0000000184bdf073 == '\0') {
    il2cpp_init_metadata(&
                  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                 );
    cRam0000000184bdf073 = '\x01';
  }
  SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue =
       (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0;
  SStack_38.fields._xPos = 0.0;
  SStack_38.fields._yPos = 0.0;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator___ctor
            (&SStack_38,__this,xPos,yPos,optionalBaseOffset);
  uStack_28 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._0_4_;
  uStack_24 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._4_4_;
  fStack_20 = SStack_38.fields._xPos;
  fStack_1c = SStack_38.fields._yPos;
  pSVar1 = (SeededRandom_IRandomIntProvider_o *)
           func_0x00018044ede0(SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                               ,&uStack_28);
  return pSVar1;
}


// RVA 0x7c2a50


SeededRandom_IRandomFloatProvider_o *
SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomFloatProvider
          (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,
          World_MapGeneration_GridCellId_o gridCellId,float optionalBaseOffset,MethodInfo *method)

{
  SeededRandom_IRandomFloatProvider_o *pSVar1;
  int32_t iStackX_14;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
  SStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0000000184bdf074 == '\0') {
    il2cpp_init_metadata(&
                  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                 );
    cRam0000000184bdf074 = '\x01';
  }
  iStackX_14 = gridCellId.fields.Y;
  SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue =
       (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0;
  SStack_38.fields._xPos = 0.0;
  SStack_38.fields._yPos = 0.0;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator___ctor
            (&SStack_38,__this,gridCellId.fields.X,iStackX_14,optionalBaseOffset);
  uStack_28 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._0_4_;
  uStack_24 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._4_4_;
  fStack_20 = SStack_38.fields._xPos;
  fStack_1c = SStack_38.fields._yPos;
  pSVar1 = (SeededRandom_IRandomFloatProvider_o *)
           func_0x00018044ede0(SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                               ,&uStack_28);
  return pSVar1;
}


// RVA 0x7c2af0


SeededRandom_IRandomFloatProvider_o *
SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomFloatProvider
          (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,
          World_MapGeneration_Regions_RegionId_o regionId,float optionalBaseOffset,
          MethodInfo *method)

{
  SeededRandom_IRandomFloatProvider_o *pSVar1;
  int32_t iStackX_14;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
  SStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0000000184bdf075 == '\0') {
    il2cpp_init_metadata(&
                  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                 );
    cRam0000000184bdf075 = '\x01';
  }
  iStackX_14 = regionId.fields.Y;
  SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue =
       (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0;
  SStack_38.fields._xPos = 0.0;
  SStack_38.fields._yPos = 0.0;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator___ctor
            (&SStack_38,__this,regionId.fields.X,iStackX_14,optionalBaseOffset);
  uStack_28 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._0_4_;
  uStack_24 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._4_4_;
  fStack_20 = SStack_38.fields._xPos;
  fStack_1c = SStack_38.fields._yPos;
  pSVar1 = (SeededRandom_IRandomFloatProvider_o *)
           func_0x00018044ede0(SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                               ,&uStack_28);
  return pSVar1;
}


// RVA 0x7c2b90


SeededRandom_IRandomFloatProvider_o *
SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomFloatProvider
          (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this,int32_t xPos,
          int32_t yPos,float optionalBaseOffset,MethodInfo *method)

{
  SeededRandom_IRandomFloatProvider_o *pSVar1;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_o
  SStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0000000184bdf076 == '\0') {
    il2cpp_init_metadata(&
                  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                 );
    cRam0000000184bdf076 = '\x01';
  }
  SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue =
       (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0;
  SStack_38.fields._xPos = 0.0;
  SStack_38.fields._yPos = 0.0;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator___ctor
            (&SStack_38,__this,xPos,yPos,optionalBaseOffset);
  uStack_28 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._0_4_;
  uStack_24 = SStack_38.fields._fastPerlinNoiseFullyDeterministicSeedValue._4_4_;
  fStack_20 = SStack_38.fields._xPos;
  fStack_1c = SStack_38.fields._yPos;
  pSVar1 = (SeededRandom_IRandomFloatProvider_o *)
           func_0x00018044ede0(SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_InternalPerlinNoise_IntAndFloatRandGenerator_TypeInfo
                               ,&uStack_28);
  return pSVar1;
}


