// RVA 0x5b6d20


void FastNoiseLite___ctor(FastNoiseLite_o *__this,int32_t seed,MethodInfo *method)

{
  this->mSeed = 0x539;
  this->mFrequency = 0.01;
  this->mTransformType3D = 3;
  this->mOctaves = 3;
  this->mLacunarity = 2.0;
  this->mGain = 0.5;
  this->mPingPongStrength = 2.0;
  this->mFractalBounding = 0.5714286;
  this->mCellularDistanceFunction = 1;
  this->mCellularReturnType = 1;
  this->mCellularJitterModifier = 1.0;
  this->mWarpTransformType3D = 3;
  this->mDomainWarpAmp = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->mSeed = seed;
  return;
}


// RVA 0x517090


void FastNoiseLite__SetSeed
               (UnityEngine_Tilemaps_TileAnimationData_o *__this,int32_t value,MethodInfo *method)

{
  this->m_Flags = value;
  return;
}


// RVA 0x586d70


void FastNoiseLite__SetFrequency
               (UnityEngine_U2D_AngleRange_o *__this,float value,MethodInfo *method)

{
  this->m_End = value;
  return;
}


// RVA 0x5aec30


void FastNoiseLite__SetNoiseType(FastNoiseLite_o *__this,int32_t noiseType,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = this->mRotationType3D;
  this->mNoiseType = noiseType;
  if (iVar1 == 1) {
    this->mTransformType3D = 1;
    return;
  }
  if (iVar1 == 2) {
    this->mTransformType3D = 2;
    return;
  }
  iVar2 = 3;
  if (1 < (uint)noiseType) {
    iVar2 = 0;
  }
  this->mTransformType3D = iVar2;
  return;
}


// RVA 0x5aec60


void FastNoiseLite__SetRotationType3D
               (FastNoiseLite_o *__this,int32_t rotationType3D,MethodInfo *method)

{
  int32_t iVar1;
  
  this->mRotationType3D = rotationType3D;
  if (rotationType3D == 1) {
    this->mTransformType3D = 1;
    this->mWarpTransformType3D = 1;
    return;
  }
  if (rotationType3D == 2) {
    this->mTransformType3D = 2;
    this->mWarpTransformType3D = 2;
    return;
  }
  if (1 < (uint)this->mNoiseType) {
    this->mTransformType3D = 0;
    iVar1 = 3;
    if (1 < (uint)this->mDomainWarpType) {
      iVar1 = 0;
    }
    this->mWarpTransformType3D = iVar1;
    return;
  }
  iVar1 = 3;
  this->mTransformType3D = 3;
  if (1 < (uint)this->mDomainWarpType) {
    iVar1 = 0;
  }
  this->mWarpTransformType3D = iVar1;
  return;
}


// RVA 0x54f7f0


void FastNoiseLite__SetFractalType
               (Sirenix_Serialization_GlobalSerializationConfig_o *__this,int32_t value,
               MethodInfo *method)

{
  this->loggingPolicy = value;
  return;
}


// RVA 0x5aec00


void FastNoiseLite__SetFractalOctaves(FastNoiseLite_o *__this,int32_t octaves,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  this->mOctaves = octaves;
  fVar4 = this->mGain;
  if (fVar4 < 0.0) {
    fVar4 = -fVar4;
  }
  iVar1 = 1;
  fVar3 = 1.0;
  if (1 < this->mOctaves) {
    fVar2 = fVar4;
    do {
      iVar1 = iVar1 + 1;
      fVar3 = fVar3 + fVar2;
      fVar2 = fVar2 * fVar4;
    } while (iVar1 < this->mOctaves);
  }
  this->mFractalBounding = 1.0 / fVar3;
  return;
}


// RVA 0x5aebf0


void FastNoiseLite__SetFractalLacunarity
               (UnityEngine_TextCore_FaceInfo_o *__this,float value,MethodInfo *method)

{
  this->m_CapLine = value;
  return;
}


// RVA 0x5aebe0


void FastNoiseLite__SetFractalGain(FastNoiseLite_o *__this,float gain,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  this->mGain = gain;
  fVar4 = this->mGain;
  if (fVar4 < 0.0) {
    fVar4 = -fVar4;
  }
  iVar1 = 1;
  fVar3 = 1.0;
  if (1 < this->mOctaves) {
    fVar2 = fVar4;
    do {
      iVar1 = iVar1 + 1;
      fVar3 = fVar3 + fVar2;
      fVar2 = fVar2 * fVar4;
    } while (iVar1 < this->mOctaves);
  }
  this->mFractalBounding = 1.0 / fVar3;
  return;
}


// RVA 0x5aec20


void FastNoiseLite__SetFractalWeightedStrength
               (UnityEngine_Rendering_Universal_ShadowMesh2D_o *__this,float value,
               MethodInfo *method)

{
  this->m_TrimEdge = value;
  return;
}


// RVA 0x5aec10


void FastNoiseLite__SetFractalPingPongStrength
               (UnityEngine_TextCore_Glyph_o *__this,float value,MethodInfo *method)

{
  this->m_Scale = value;
  return;
}


// RVA 0x5aeb70


void FastNoiseLite__SetCellularDistanceFunction
               (UnityEngine_InputForUI_KeyEvent_o *__this,
               UnityEngine_InputForUI_EventModifiers_o value,MethodInfo *method)

{
  __this[1].fields._eventSource_k__BackingField = (int32_t)value.fields._state;
  return;
}


// RVA 0x5aeb90


void FastNoiseLite__SetCellularReturnType
               (NavMeshPlus_Components_NavMeshSurface_o *__this,int32_t value,MethodInfo *method)

{
  this->m_UseGeometry = value;
  return;
}


// RVA 0x5aeb80


void FastNoiseLite__SetCellularJitter
               (UnityEngine_UI_CanvasScaler_o *__this,float value,MethodInfo *method)

{
  this->m_DynamicPixelsPerUnit = value;
  return;
}


// RVA 0x5aebb0


void FastNoiseLite__SetDomainWarpType
               (FastNoiseLite_o *__this,int32_t domainWarpType,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = this->mRotationType3D;
  this->mDomainWarpType = domainWarpType;
  if (iVar1 == 1) {
    this->mWarpTransformType3D = 1;
    return;
  }
  if (iVar1 == 2) {
    this->mWarpTransformType3D = 2;
    return;
  }
  iVar2 = 3;
  if (1 < (uint)domainWarpType) {
    iVar2 = 0;
  }
  this->mWarpTransformType3D = iVar2;
  return;
}


// RVA 0x5aeba0


void FastNoiseLite__SetDomainWarpAmp
               (UnityEngine_TextCore_FaceInfo_o *__this,float value,MethodInfo *method)

{
  this->m_StrikethroughOffset = value;
  return;
}


// RVA 0x5ae200


float FastNoiseLite__GetNoise(FastNoiseLite_o *__this,float x,float y,MethodInfo *method)

{
  undefined8 in_RDX;
  int iVar1;
  int32_t iVar2;
  float fVar3;
  float fVar4;
  float x_00;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = y * this->mFrequency;
  x_00 = x * this->mFrequency;
  if ((uint)this->mNoiseType < 2) {
    fVar4 = (x_00 + fVar3) * 0.3660254;
    fVar3 = fVar4 + fVar3;
    x_00 = fVar4 + x_00;
  }
  iVar1 = this->mFractalType;
  if (iVar1 == 1) {
    iVar2 = this->mSeed;
    iVar1 = 0;
    fVar7 = 0.0;
    fVar4 = this->mFractalBounding;
    if (this->mOctaves < 1) {
      fVar7 = 0.0;
    }
    else {
      do {
        switch(this->mNoiseType) {
        case 0:
          fVar5 = FastNoiseLite__SingleSimplex(__this,iVar2,x_00,fVar3);
          break;
        case 1:
          fVar5 = FastNoiseLite__SingleOpenSimplex2S(__this,iVar2,x_00,fVar3);
          break;
        case 2:
          fVar5 = FastNoiseLite__SingleCellular(__this,iVar2,x_00,fVar3);
          break;
        case 3:
          fVar5 = FastNoiseLite__SinglePerlin(__this,iVar2,x_00,fVar3);
          break;
        case 4:
          fVar5 = FastNoiseLite__SingleValueCubic(__this,iVar2,x_00,fVar3);
          break;
        case 5:
          fVar5 = FastNoiseLite__SingleValue(__this,iVar2,x_00,fVar3);
          break;
        default:
          fVar5 = 0.0;
        }
        fVar7 = fVar7 + fVar5 * fVar4;
        fVar5 = fVar5 + 1.0;
        if (2.0 <= fVar5) {
          fVar5 = 2.0;
        }
        x_00 = x_00 * this->mLacunarity;
        iVar1 = iVar1 + 1;
        fVar3 = fVar3 * this->mLacunarity;
        fVar4 = ((fVar5 * 0.5 - 1.0) * this->mWeightedStrength + 1.0) * fVar4 *
                this->mGain;
        iVar2 = iVar2 + 1;
      } while (iVar1 < this->mOctaves);
    }
    return fVar7;
  }
  if (iVar1 == 2) {
    iVar2 = this->mSeed;
    iVar1 = 0;
    fVar4 = this->mFractalBounding;
    fVar7 = 0.0;
    if (this->mOctaves < 1) {
      fVar7 = 0.0;
    }
    else {
      do {
        switch(this->mNoiseType) {
        case 0:
          fVar5 = FastNoiseLite__SingleSimplex(__this,iVar2,x_00,fVar3);
          break;
        case 1:
          fVar5 = FastNoiseLite__SingleOpenSimplex2S(__this,iVar2,x_00,fVar3);
          break;
        case 2:
          fVar5 = FastNoiseLite__SingleCellular(__this,iVar2,x_00,fVar3);
          break;
        case 3:
          fVar5 = FastNoiseLite__SinglePerlin(__this,iVar2,x_00,fVar3);
          break;
        case 4:
          fVar5 = FastNoiseLite__SingleValueCubic(__this,iVar2,x_00,fVar3);
          break;
        case 5:
          fVar5 = FastNoiseLite__SingleValue(__this,iVar2,x_00,fVar3);
          break;
        default:
          fVar5 = 0.0;
        }
        if (fVar5 < 0.0) {
          fVar5 = -fVar5;
        }
        x_00 = x_00 * this->mLacunarity;
        iVar1 = iVar1 + 1;
        fVar3 = fVar3 * this->mLacunarity;
        fVar7 = fVar7 + (fVar5 * -2.0 + 1.0) * fVar4;
        fVar4 = (((1.0 - fVar5) - 1.0) * this->mWeightedStrength + 1.0) * fVar4 *
                this->mGain;
        iVar2 = iVar2 + 1;
      } while (iVar1 < this->mOctaves);
    }
    return fVar7;
  }
  if (iVar1 == 3) {
    iVar2 = this->mSeed;
    iVar1 = 0;
    fVar7 = 0.0;
    fVar4 = this->mFractalBounding;
    if (this->mOctaves < 1) {
      fVar7 = 0.0;
    }
    else {
      do {
        switch(this->mNoiseType) {
        case 0:
          fVar5 = FastNoiseLite__SingleSimplex(__this,iVar2,x_00,fVar3);
          break;
        case 1:
          fVar5 = FastNoiseLite__SingleOpenSimplex2S(__this,iVar2,x_00,fVar3);
          break;
        case 2:
          fVar5 = FastNoiseLite__SingleCellular(__this,iVar2,x_00,fVar3);
          break;
        case 3:
          fVar5 = FastNoiseLite__SinglePerlin(__this,iVar2,x_00,fVar3);
          break;
        case 4:
          fVar5 = FastNoiseLite__SingleValueCubic(__this,iVar2,x_00,fVar3);
          break;
        case 5:
          fVar5 = FastNoiseLite__SingleValue(__this,iVar2,x_00,fVar3);
          break;
        default:
          fVar5 = 0.0;
        }
        fVar6 = this->mPingPongStrength;
        fVar6 = (fVar5 + 1.0) * fVar6;
        fVar6 = fVar6 - (float)((int)(fVar6 * 0.5) * 2);
        if (1.0 <= fVar6) {
          fVar6 = 2.0 - fVar6;
        }
        x_00 = x_00 * this->mLacunarity;
        iVar1 = iVar1 + 1;
        fVar3 = fVar3 * this->mLacunarity;
        fVar7 = fVar7 + ((fVar6 - 0.5) + (fVar6 - 0.5)) * fVar4;
        fVar4 = ((fVar6 - 1.0) * this->mWeightedStrength + 1.0) * fVar4 *
                this->mGain;
        iVar2 = iVar2 + 1;
      } while (iVar1 < this->mOctaves);
    }
    return fVar7;
  }
  fVar3 = FastNoiseLite__GenNoiseSingle(__this,this->mSeed,x_00,fVar3);
  return fVar3;
}


// RVA 0x5ae130


float FastNoiseLite__GetNoise_Clamp01(FastNoiseLite_o *__this,float x,float y,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float x_00;
  
  fVar2 = y * this->mFrequency;
  x_00 = x * this->mFrequency;
  if ((uint)this->mNoiseType < 2) {
    fVar3 = (x_00 + fVar2) * 0.3660254;
    fVar2 = fVar3 + fVar2;
    x_00 = fVar3 + x_00;
  }
  iVar1 = this->mFractalType;
  if (iVar1 == 1) {
    fVar2 = FastNoiseLite__GenFractalFBm(__this,x_00,fVar2);
  }
  else if (iVar1 == 2) {
    fVar2 = FastNoiseLite__GenFractalRidged(__this,x_00,fVar2);
  }
  else if (iVar1 == 3) {
    fVar2 = FastNoiseLite__GenFractalPingPong(__this,x_00,fVar2);
  }
  else {
    fVar2 = FastNoiseLite__GenNoiseSingle
                      (__this,this->mSeed,x_00,fVar2);
  }
  fVar2 = (fVar2 + 1.0) * 0.5;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  else if (1.0 < fVar2) {
    return 1.0;
  }
  return fVar2;
}


// RVA 0x5ae2a0


float FastNoiseLite__GetNoise(FastNoiseLite_o *__this,float x,float y,float z,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  float fVar3;
  float y_00;
  float fVar4;
  float fVar5;
  float z_00;
  float fVar6;
  float fVar7;
  
  z_00 = z * this->mFrequency;
  fVar6 = x * this->mFrequency;
  y_00 = y * this->mFrequency;
  iVar1 = this->mTransformType3D;
  if (iVar1 == 1) {
    fVar7 = z_00 * 0.57735026;
    fVar3 = (fVar6 + y_00) * -0.21132487;
    z_00 = (fVar6 + y_00) * 0.57735026 + fVar7;
    y_00 = (fVar3 + y_00) - fVar7;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        fVar3 = (fVar6 + y_00 + z_00) * 0.6666667;
        y_00 = fVar3 - y_00;
        z_00 = fVar3 - z_00;
        fVar6 = fVar3 - fVar6;
      }
      goto code_r0x0001805ae38d;
    }
    fVar7 = y_00 * 0.57735026;
    fVar3 = (fVar6 + z_00) * -0.21132487;
    y_00 = (fVar6 + z_00) * 0.57735026 + fVar7;
    z_00 = (fVar3 - fVar7) + z_00;
  }
  fVar6 = (fVar3 - fVar7) + fVar6;
code_r0x0001805ae38d:
  iVar1 = this->mFractalType;
  if (iVar1 == 1) {
    iVar2 = this->mSeed;
    iVar1 = 0;
    fVar7 = 0.0;
    fVar3 = this->mFractalBounding;
    if (this->mOctaves < 1) {
      fVar7 = 0.0;
    }
    else {
      do {
        switch(this->mNoiseType) {
        case 0:
          fVar4 = FastNoiseLite__SingleOpenSimplex2(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 1:
          fVar4 = FastNoiseLite__SingleOpenSimplex2S(__this,iVar2,fVar6,y_00,z_00)
          ;
          break;
        case 2:
          fVar4 = FastNoiseLite__SingleCellular(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 3:
          fVar4 = FastNoiseLite__SinglePerlin(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 4:
          fVar4 = FastNoiseLite__SingleValueCubic(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 5:
          fVar4 = FastNoiseLite__SingleValue(__this,iVar2,fVar6,y_00,z_00);
          break;
        default:
          fVar4 = 0.0;
        }
        fVar5 = this->mWeightedStrength;
        fVar7 = fVar7 + fVar4 * fVar3;
        fVar6 = fVar6 * this->mLacunarity;
        iVar1 = iVar1 + 1;
        y_00 = y_00 * this->mLacunarity;
        z_00 = z_00 * this->mLacunarity;
        fVar3 = (((fVar4 + 1.0) * 0.5 - 1.0) * fVar5 + 1.0) * fVar3 * this->mGain;
        iVar2 = iVar2 + 1;
      } while (iVar1 < this->mOctaves);
    }
    return fVar7;
  }
  if (iVar1 == 2) {
    iVar2 = this->mSeed;
    iVar1 = 0;
    fVar3 = this->mFractalBounding;
    fVar7 = 0.0;
    if (this->mOctaves < 1) {
      fVar7 = 0.0;
    }
    else {
      do {
        switch(this->mNoiseType) {
        case 0:
          fVar4 = FastNoiseLite__SingleOpenSimplex2(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 1:
          fVar4 = FastNoiseLite__SingleOpenSimplex2S(__this,iVar2,fVar6,y_00,z_00)
          ;
          break;
        case 2:
          fVar4 = FastNoiseLite__SingleCellular(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 3:
          fVar4 = FastNoiseLite__SinglePerlin(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 4:
          fVar4 = FastNoiseLite__SingleValueCubic(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 5:
          fVar4 = FastNoiseLite__SingleValue(__this,iVar2,fVar6,y_00,z_00);
          break;
        default:
          fVar4 = 0.0;
        }
        if (fVar4 < 0.0) {
          fVar4 = -fVar4;
        }
        fVar6 = fVar6 * this->mLacunarity;
        iVar1 = iVar1 + 1;
        y_00 = y_00 * this->mLacunarity;
        z_00 = z_00 * this->mLacunarity;
        fVar7 = fVar7 + (fVar4 * -2.0 + 1.0) * fVar3;
        fVar3 = (((1.0 - fVar4) - 1.0) * this->mWeightedStrength + 1.0) * fVar3 *
                this->mGain;
        iVar2 = iVar2 + 1;
      } while (iVar1 < this->mOctaves);
    }
    return fVar7;
  }
  if (iVar1 == 3) {
    iVar2 = this->mSeed;
    iVar1 = 0;
    fVar7 = 0.0;
    fVar3 = this->mFractalBounding;
    if (this->mOctaves < 1) {
      fVar7 = 0.0;
    }
    else {
      do {
        switch(this->mNoiseType) {
        case 0:
          fVar4 = FastNoiseLite__SingleOpenSimplex2(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 1:
          fVar4 = FastNoiseLite__SingleOpenSimplex2S(__this,iVar2,fVar6,y_00,z_00)
          ;
          break;
        case 2:
          fVar4 = FastNoiseLite__SingleCellular(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 3:
          fVar4 = FastNoiseLite__SinglePerlin(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 4:
          fVar4 = FastNoiseLite__SingleValueCubic(__this,iVar2,fVar6,y_00,z_00);
          break;
        case 5:
          fVar4 = FastNoiseLite__SingleValue(__this,iVar2,fVar6,y_00,z_00);
          break;
        default:
          fVar4 = 0.0;
        }
        fVar5 = this->mPingPongStrength;
        fVar5 = (fVar4 + 1.0) * fVar5;
        fVar5 = fVar5 - (float)((int)(fVar5 * 0.5) * 2);
        if (1.0 <= fVar5) {
          fVar5 = 2.0 - fVar5;
        }
        fVar6 = fVar6 * this->mLacunarity;
        iVar1 = iVar1 + 1;
        y_00 = y_00 * this->mLacunarity;
        z_00 = z_00 * this->mLacunarity;
        fVar7 = fVar7 + ((fVar5 - 0.5) + (fVar5 - 0.5)) * fVar3;
        fVar3 = ((fVar5 - 1.0) * this->mWeightedStrength + 1.0) * fVar3 *
                this->mGain;
        iVar2 = iVar2 + 1;
      } while (iVar1 < this->mOctaves);
    }
    return fVar7;
  }
  fVar6 = FastNoiseLite__GenNoiseSingle
                    (__this,this->mSeed,fVar6,y_00,z_00);
  return fVar6;
}


// RVA 0x5acd00


void FastNoiseLite__DomainWarp(FastNoiseLite_o *__this,float *x,float *y,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  
  iVar3 = this->mFractalType;
  if (iVar3 == 4) {
    iVar3 = 0;
    iVar2 = this->mSeed;
    fVar7 = this->mDomainWarpAmp * this->mFractalBounding;
    fVar8 = this->mFrequency;
    if (0 < this->mOctaves) {
      do {
        fVar5 = *y;
        fVar6 = *x;
        if ((uint)this->mDomainWarpType < 2) {
          fVar4 = (fVar5 + fVar6) * 0.3660254;
          fVar5 = fVar4 + fVar5;
          fVar6 = fVar4 + fVar6;
        }
        iVar1 = this->mDomainWarpType;
        if (iVar1 == 0) {
          bVar9 = false;
          fVar4 = 38.283688;
code_r0x0001805ace0e:
          FastNoiseLite__SingleDomainWarpSimplexGradient
                    (__this,iVar2,fVar7 * fVar4,fVar8,fVar6,fVar5,x,y,bVar9);
        }
        else {
          if (iVar1 == 1) {
            bVar9 = true;
            fVar4 = 16.0;
            goto code_r0x0001805ace0e;
          }
          if (iVar1 == 2) {
            FastNoiseLite__SingleDomainWarpBasicGrid
                      (__this,iVar2,fVar7,fVar8,fVar6,fVar5,x,y);
          }
        }
        fVar7 = fVar7 * this->mGain;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 1;
        fVar8 = fVar8 * this->mLacunarity;
      } while (iVar3 < this->mOctaves);
    }
  }
  else if (iVar3 == 5) {
    fVar8 = *y;
    fVar7 = *x;
    if ((uint)this->mDomainWarpType < 2) {
      fVar5 = (fVar8 + fVar7) * 0.3660254;
      fVar8 = fVar5 + fVar8;
      fVar7 = fVar5 + fVar7;
    }
    iVar3 = 0;
    iVar2 = this->mSeed;
    fVar6 = this->mDomainWarpAmp * this->mFractalBounding;
    fVar5 = this->mFrequency;
    if (0 < this->mOctaves) {
      do {
        iVar1 = this->mDomainWarpType;
        if (iVar1 == 0) {
          bVar9 = false;
          fVar4 = 38.283688;
code_r0x0001805acf2d:
          FastNoiseLite__SingleDomainWarpSimplexGradient
                    (__this,iVar2,fVar6 * fVar4,fVar5,fVar7,fVar8,x,y,bVar9);
        }
        else {
          if (iVar1 == 1) {
            bVar9 = true;
            fVar4 = 16.0;
            goto code_r0x0001805acf2d;
          }
          if (iVar1 == 2) {
            FastNoiseLite__SingleDomainWarpBasicGrid
                      (__this,iVar2,fVar6,fVar5,fVar7,fVar8,x,y);
          }
        }
        fVar6 = fVar6 * this->mGain;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 1;
        fVar5 = fVar5 * this->mLacunarity;
      } while (iVar3 < this->mOctaves);
    }
  }
  else {
    fVar8 = *y;
    fVar7 = *x;
    if ((uint)this->mDomainWarpType < 2) {
      fVar5 = (fVar8 + fVar7) * 0.3660254;
      fVar8 = fVar5 + fVar8;
      fVar7 = fVar5 + fVar7;
    }
    FastNoiseLite__DoSingleDomainWarp
              (__this,this->mSeed,
               this->mDomainWarpAmp * this->mFractalBounding,
               this->mFrequency,fVar7,fVar8,x,y);
  }
  return;
}


// RVA 0x5acb60


void FastNoiseLite__DomainWarp
               (FastNoiseLite_o *__this,float *x,float *y,float *z,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  
  iVar2 = this->mFractalType;
  if (iVar2 == 4) {
    iVar3 = this->mSeed;
    iVar2 = 0;
    fVar10 = this->mDomainWarpAmp * this->mFractalBounding;
    fVar11 = this->mFrequency;
    if (0 < this->mOctaves) {
      do {
        iVar1 = this->mWarpTransformType3D;
        fVar4 = *x;
        fVar5 = *y;
        fVar7 = *z;
        if (iVar1 == 1) {
          fVar9 = fVar7 * 0.57735026;
          fVar8 = (fVar5 + fVar4) * -0.21132487;
          fVar6 = fVar8 - fVar9;
          fVar7 = (fVar5 + fVar4) * 0.57735026 + fVar9;
          fVar5 = (fVar8 + fVar5) - fVar9;
code_r0x0001805ac70b:
          fVar4 = fVar6 + fVar4;
        }
        else {
          if (iVar1 == 2) {
            fVar9 = fVar5 * 0.57735026;
            fVar8 = (fVar7 + fVar4) * -0.21132487;
            fVar6 = fVar8 - fVar9;
            fVar5 = (fVar7 + fVar4) * 0.57735026 + fVar9;
            fVar7 = (fVar8 - fVar9) + fVar7;
            goto code_r0x0001805ac70b;
          }
          if (iVar1 == 3) {
            fVar6 = (fVar5 + fVar4 + fVar7) * 0.6666667;
            fVar5 = fVar6 - fVar5;
            fVar7 = fVar6 - fVar7;
            fVar4 = fVar6 - fVar4;
          }
        }
        iVar1 = this->mDomainWarpType;
        if (iVar1 == 0) {
          bVar12 = false;
          fVar6 = 32.694283;
code_r0x0001805ac786:
          FastNoiseLite__SingleDomainWarpOpenSimplex2Gradient
                    (__this,iVar3,fVar10 * fVar6,fVar11,fVar4,fVar5,fVar7,x,y,z,bVar12);
        }
        else {
          if (iVar1 == 1) {
            bVar12 = true;
            fVar6 = 7.716049;
            goto code_r0x0001805ac786;
          }
          if (iVar1 == 2) {
            FastNoiseLite__SingleDomainWarpBasicGrid
                      (__this,iVar3,fVar10,fVar11,fVar4,fVar5,fVar7,x,y,z);
          }
        }
        fVar10 = fVar10 * this->mGain;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 1;
        fVar11 = fVar11 * this->mLacunarity;
      } while (iVar2 < this->mOctaves);
    }
    return;
  }
  if (iVar2 != 5) {
    fVar11 = *y;
    fVar10 = *z;
    fVar4 = *x;
    iVar2 = this->mWarpTransformType3D;
    if (iVar2 == 1) {
      fVar6 = fVar10 * 0.57735026;
      fVar7 = (fVar11 + fVar4) * -0.21132487;
      fVar5 = fVar7 - fVar6;
      fVar10 = (fVar11 + fVar4) * 0.57735026 + fVar6;
      fVar11 = (fVar7 + fVar11) - fVar6;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          fVar5 = (fVar11 + fVar4 + fVar10) * 0.6666667;
          fVar11 = fVar5 - fVar11;
          fVar10 = fVar5 - fVar10;
          fVar4 = fVar5 - fVar4;
        }
        goto code_r0x0001805acc9f;
      }
      fVar6 = fVar11 * 0.57735026;
      fVar7 = (fVar10 + fVar4) * -0.21132487;
      fVar5 = fVar7 - fVar6;
      fVar11 = (fVar10 + fVar4) * 0.57735026 + fVar6;
      fVar10 = (fVar7 - fVar6) + fVar10;
    }
    fVar4 = fVar5 + fVar4;
code_r0x0001805acc9f:
    FastNoiseLite__DoSingleDomainWarp
              (__this,this->mSeed,
               this->mDomainWarpAmp * this->mFractalBounding,
               this->mFrequency,fVar4,fVar11,fVar10,x,y,z);
    return;
  }
  iVar2 = this->mWarpTransformType3D;
  fVar11 = *y;
  fVar10 = *z;
  fVar4 = *x;
  if (iVar2 == 1) {
    fVar7 = fVar10 * 0.57735026;
    fVar5 = (fVar11 + fVar4) * -0.21132487;
    fVar10 = (fVar11 + fVar4) * 0.57735026 + fVar7;
    fVar11 = (fVar5 + fVar11) - fVar7;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        fVar5 = (fVar11 + fVar4 + fVar10) * 0.6666667;
        fVar11 = fVar5 - fVar11;
        fVar10 = fVar5 - fVar10;
        fVar4 = fVar5 - fVar4;
      }
      goto code_r0x0001805ac2f1;
    }
    fVar7 = fVar11 * 0.57735026;
    fVar5 = (fVar10 + fVar4) * -0.21132487;
    fVar11 = (fVar10 + fVar4) * 0.57735026 + fVar7;
    fVar10 = (fVar5 - fVar7) + fVar10;
  }
  fVar4 = (fVar5 - fVar7) + fVar4;
code_r0x0001805ac2f1:
  iVar2 = 0;
  iVar3 = this->mSeed;
  fVar7 = this->mDomainWarpAmp * this->mFractalBounding;
  fVar5 = this->mFrequency;
  if (0 < this->mOctaves) {
    do {
      iVar1 = this->mDomainWarpType;
      if (iVar1 == 0) {
        bVar12 = false;
        fVar6 = 32.694283;
code_r0x0001805ac3a7:
        FastNoiseLite__SingleDomainWarpOpenSimplex2Gradient
                  (__this,iVar3,fVar7 * fVar6,fVar5,fVar4,fVar11,fVar10,x,y,z,bVar12);
      }
      else {
        if (iVar1 == 1) {
          bVar12 = true;
          fVar6 = 7.716049;
          goto code_r0x0001805ac3a7;
        }
        if (iVar1 == 2) {
          FastNoiseLite__SingleDomainWarpBasicGrid
                    (__this,iVar3,fVar7,fVar5,fVar4,fVar11,fVar10,x,y,z);
        }
      }
      fVar7 = fVar7 * this->mGain;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 * this->mLacunarity;
    } while (iVar2 < this->mOctaves);
  }
  return;
}


// RVA 0x5ad050


float FastNoiseLite__FastMin(float a,float b,MethodInfo *method)

{
  if (b <= a) {
    a = b;
  }
  return a;
}


// RVA 0x5ad040


float FastNoiseLite__FastMax(float a,float b,MethodInfo *method)

{
  if (a <= b) {
    a = b;
  }
  return a;
}


// RVA 0x5ad010


float FastNoiseLite__FastAbs(float f,MethodInfo *method)

{
  if (f < 0.0) {
    f = -f;
  }
  return f;
}


// RVA 0x5ad090


float FastNoiseLite__FastSqrt(float f,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)f;
  if (0.0 <= dVar1) {
    return (float)SQRT(dVar1);
  }
  dVar1 = (double)FUN_1804e2a60(dVar1);
  return (float)dVar1;
}


// RVA 0x5ad020


int32_t FastNoiseLite__FastFloor(float f,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (int)f + -1;
  if (0.0 <= f) {
    iVar1 = (int)f;
  }
  return iVar1;
}


// RVA 0x5ad060


int32_t FastNoiseLite__FastRound(float f,MethodInfo *method)

{
  if (0.0 <= f) {
    return (int)(f + 0.5);
  }
  return (int)(f - 0.5);
}


// RVA 0x5aeb20


float FastNoiseLite__Lerp(float start,float end,float t,MethodInfo *method)

{
  return (end - start) * t + start;
}


// RVA 0x5aeac0


float FastNoiseLite__InterpHermite(float t,MethodInfo *method)

{
  return (3.0 - (t + t)) * t * t;
}


// RVA 0x5aeae0


float FastNoiseLite__InterpQuintic(float t,MethodInfo *method)

{
  return ((t * 6.0 - 15.0) * t + 10.0) * t * t * t;
}


// RVA 0x5abfc0


float FastNoiseLite__CubicLerp(float a,float b,float c,float d,float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (d - c) - (a - b);
  return ((a - b) - fVar1) * t * t + t * t * t * fVar1 + (c - a) * t + b;
}


// RVA 0x5aeb30


float FastNoiseLite__PingPong(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = t - (float)((int)(t * 0.5) * 2);
  if (fVar1 < 1.0) {
    return fVar1;
  }
  return 2.0 - fVar1;
}


// RVA 0x5abf20


void FastNoiseLite__CalculateFractalBounding(FastNoiseLite_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = this->mGain;
  if (fVar4 < 0.0) {
    fVar4 = -fVar4;
  }
  iVar1 = 1;
  fVar3 = 1.0;
  if (1 < this->mOctaves) {
    fVar2 = fVar4;
    do {
      iVar1 = iVar1 + 1;
      fVar3 = fVar3 + fVar2;
      fVar2 = fVar2 * fVar4;
    } while (iVar1 < this->mOctaves);
  }
  this->mFractalBounding = 1.0 / fVar3;
  return;
}


// RVA 0x5aeab0


int32_t FastNoiseLite__Hash(int32_t seed,int32_t xPrimed,int32_t yPrimed,MethodInfo *method)

{
  return (seed ^ xPrimed ^ yPrimed) * 0x27d4eb2d;
}


// RVA 0x5aeaa0


int32_t FastNoiseLite__Hash(int32_t seed,int32_t xPrimed,int32_t yPrimed,int32_t zPrimed,
                           MethodInfo *method)

{
  return (seed ^ xPrimed ^ yPrimed ^ zPrimed) * 0x27d4eb2d;
}


// RVA 0x5b6a70


float FastNoiseLite__ValCoord(int32_t seed,int32_t xPrimed,int32_t yPrimed,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = seed ^ xPrimed ^ yPrimed;
  iVar2 = uVar1 * uVar1;
  return (float)(iVar2 * 0x2f480000 ^ iVar2 * 0x1093a5e9) * 4.656613e-10;
}


// RVA 0x5b6af0


float FastNoiseLite__ValCoord
                (int32_t seed,int32_t xPrimed,int32_t yPrimed,int32_t zPrimed,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = seed ^ xPrimed ^ yPrimed ^ zPrimed;
  iVar2 = uVar1 * uVar1;
  return (float)(iVar2 * 0x2f480000 ^ iVar2 * 0x1093a5e9) * 4.656613e-10;
}


// RVA 0x5ae8d0


float FastNoiseLite__GradCoord
                (int32_t seed,int32_t xPrimed,int32_t yPrimed,float xd,float yd,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  float fVar5;
  
  pSVar1 = FastNoiseLite_TypeInfo->static_fields->Gradients2D;
  if (pSVar1 != (System_Single_array *)0x0) {
    uVar4 = (seed ^ xPrimed ^ yPrimed) * 0x27d4eb2d;
    uVar4 = ((int)uVar4 >> 0xf ^ uVar4) & 0xfe;
    if (uVar4 < (uint)pSVar1->max_length) {
      pSVar2 = FastNoiseLite_TypeInfo->static_fields->Gradients2D;
      if ((uint)((ulonglong)uVar4 | 1) < (uint)pSVar2->max_length) {
        return yd * pSVar2->m_Items[(ulonglong)uVar4 | 1] + xd * pSVar1->m_Items[uVar4];
      }
    }
    FUN_18044fdb0();
    pcVar3 = (code *)swi(3);
    fVar5 = (float)(*pcVar3)();
    return fVar5;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar5 = (float)(*pcVar3)();
  return fVar5;
}


// RVA 0x5ae9b0


float FastNoiseLite__GradCoord
                (int32_t seed,int32_t xPrimed,int32_t yPrimed,int32_t zPrimed,float xd,float yd,
                float zd,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  
  pSVar1 = FastNoiseLite_TypeInfo->static_fields->Gradients3D;
  if (pSVar1 != (System_Single_array *)0x0) {
    uVar4 = (seed ^ xPrimed ^ yPrimed ^ zPrimed) * 0x27d4eb2d;
    uVar4 = ((int)uVar4 >> 0xf ^ uVar4) & 0xfc;
    if (uVar4 < (uint)pSVar1->max_length) {
      pSVar2 = FastNoiseLite_TypeInfo->static_fields->Gradients3D;
      if ((uint)((ulonglong)uVar4 | 1) < (uint)pSVar2->max_length) {
        if (pSVar2 == (System_Single_array *)0x0) goto code_r0x0001805aea92;
        uVar5 = (ulonglong)uVar4 | 2;
        if ((uint)uVar5 < (uint)pSVar2->max_length) {
          return xd * pSVar1->m_Items[uVar4] + yd * pSVar2->m_Items[(ulonglong)uVar4 | 1] +
                 zd * pSVar2->m_Items[uVar5];
        }
      }
    }
    FUN_18044fdb0();
    pcVar3 = (code *)swi(3);
    fVar6 = (float)(*pcVar3)();
    return fVar6;
  }
code_r0x0001805aea92:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar6 = (float)(*pcVar3)();
  return fVar6;
}


// RVA 0x5ae710


void FastNoiseLite__GradCoordOut
               (int32_t seed,int32_t xPrimed,int32_t yPrimed,float *xo,float *yo,MethodInfo *method)

{
  System_Single_array *pSVar1;
  code *pcVar2;
  uint uVar3;
  
  if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(FastNoiseLite_TypeInfo);
  }
  pSVar1 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
  if (pSVar1 != (System_Single_array *)0x0) {
    uVar3 = (seed ^ xPrimed ^ yPrimed) * 0x27d4eb2d & 0x1fe;
    if (uVar3 < (uint)pSVar1->max_length) {
      *xo = pSVar1->m_Items[uVar3];
      pSVar1 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805ae7c2;
      if ((uint)((ulonglong)uVar3 | 1) < (uint)pSVar1->max_length) {
        *yo = pSVar1->m_Items[(ulonglong)uVar3 | 1];
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x0001805ae7c2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ae7d0


void FastNoiseLite__GradCoordOut
               (int32_t seed,int32_t xPrimed,int32_t yPrimed,int32_t zPrimed,float *xo,float *yo,
               float *zo,MethodInfo *method)

{
  System_Single_array *pSVar1;
  code *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(FastNoiseLite_TypeInfo);
  }
  pSVar1 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
  if (pSVar1 != (System_Single_array *)0x0) {
    uVar4 = (seed ^ xPrimed ^ yPrimed ^ zPrimed) * 0x27d4eb2d & 0x3fc;
    if (uVar4 < (uint)pSVar1->max_length) {
      *xo = pSVar1->m_Items[uVar4];
      pSVar1 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
      if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805ae8ba;
      if ((uint)((ulonglong)uVar4 | 1) < (uint)pSVar1->max_length) {
        *yo = pSVar1->m_Items[(ulonglong)uVar4 | 1];
        pSVar1 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
        if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805ae8ba;
        uVar3 = (ulonglong)uVar4 | 2;
        if ((uint)uVar3 < (uint)pSVar1->max_length) {
          *zo = pSVar1->m_Items[uVar3];
          return;
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x0001805ae8ba:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ae460


void FastNoiseLite__GradCoordDual
               (int32_t seed,int32_t xPrimed,int32_t yPrimed,float xd,float yd,float *xo,float *yo,
               MethodInfo *method)

{
  float fVar1;
  System_Single_array *pSVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  pSVar2 = FastNoiseLite_TypeInfo->static_fields->Gradients2D;
  if (pSVar2 != (System_Single_array *)0x0) {
    uVar5 = (seed ^ xPrimed ^ yPrimed) * 0x27d4eb2d;
    uVar6 = uVar5 & 0xfe;
    if ((uVar6 < (uint)pSVar2->max_length) &&
       ((uint)((ulonglong)uVar6 | 1) < (uint)pSVar2->max_length)) {
      pSVar3 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar3 == (System_Single_array *)0x0) goto code_r0x0001805ae577;
      uVar5 = (int)uVar5 >> 7 & 0x1fe;
      if ((uVar5 < (uint)pSVar3->max_length) &&
         ((uint)((ulonglong)uVar5 | 1) < (uint)pSVar3->max_length)) {
        fVar1 = pSVar3->m_Items[(ulonglong)uVar5 | 1];
        fVar7 = yd * pSVar2->m_Items[(ulonglong)uVar6 | 1] + xd * pSVar2->m_Items[uVar6];
        *xo = fVar7 * pSVar3->m_Items[uVar5];
        *yo = fVar1 * fVar7;
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x0001805ae577:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ae590


void FastNoiseLite__GradCoordDual
               (int32_t seed,int32_t xPrimed,int32_t yPrimed,int32_t zPrimed,float xd,float yd,
               float zd,float *xo,float *yo,float *zo,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  System_Single_array *pSVar3;
  System_Single_array *pSVar4;
  code *pcVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  
  pSVar3 = FastNoiseLite_TypeInfo->static_fields->Gradients3D;
  if (pSVar3 != (System_Single_array *)0x0) {
    uVar7 = (seed ^ xPrimed ^ yPrimed ^ zPrimed) * 0x27d4eb2d;
    uVar8 = uVar7 & 0xfc;
    if ((uVar8 < (uint)pSVar3->max_length) &&
       ((uint)((ulonglong)uVar8 | 1) < (uint)pSVar3->max_length)) {
      if (pSVar3 == (System_Single_array *)0x0) goto code_r0x0001805ae6fc;
      if ((uint)((ulonglong)uVar8 | 2) < (uint)pSVar3->max_length) {
        pSVar4 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
        if (pSVar4 == (System_Single_array *)0x0) goto code_r0x0001805ae6fc;
        uVar7 = (int)uVar7 >> 6 & 0x3fc;
        if ((uVar7 < (uint)pSVar4->max_length) &&
           ((uint)((ulonglong)uVar7 | 1) < (uint)pSVar4->max_length)) {
          if (pSVar4 == (System_Single_array *)0x0) goto code_r0x0001805ae6fc;
          uVar6 = (ulonglong)uVar7 | 2;
          if ((uint)uVar6 < (uint)pSVar4->max_length) {
            fVar1 = pSVar4->m_Items[uVar6];
            fVar9 = xd * pSVar3->m_Items[uVar8] + yd * pSVar3->m_Items[(ulonglong)uVar8 | 1] +
                    zd * pSVar3->m_Items[(ulonglong)uVar8 | 2];
            fVar2 = pSVar4->m_Items[(ulonglong)uVar7 | 1];
            *xo = fVar9 * pSVar4->m_Items[uVar7];
            *yo = fVar2 * fVar9;
            *zo = fVar1 * fVar9;
            return;
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x0001805ae6fc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ae0a0


float FastNoiseLite__GenNoiseSingle
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  FastNoiseLite_c *pFVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  switch(this->mNoiseType) {
  case 0:
    if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(FastNoiseLite_TypeInfo);
    }
    fVar20 = 0.0;
    iVar8 = (int)x - (uint)(x < 0.0);
    iVar10 = (int)y - (uint)(y < 0.0);
    iVar5 = iVar8 * 0x1dde90c9;
    fVar19 = x - (float)iVar8;
    iVar8 = iVar10 * 0x43c42e4d;
    fVar18 = y - (float)iVar10;
    fVar22 = (fVar19 + fVar18) * 0.21132487;
    fVar19 = fVar19 - fVar22;
    fVar18 = fVar18 - fVar22;
    fVar21 = (0.5 - fVar19 * fVar19) - fVar18 * fVar18;
    if (fVar21 <= 0.0) {
      fVar16 = 0.0;
    }
    else {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      fVar16 = (float)FUN_1805a2d00(seed,iVar5,iVar8,fVar19,fVar18,0);
      fVar16 = fVar16 * fVar21 * fVar21 * fVar21 * fVar21;
    }
    fVar21 = (fVar21 - 0.6666666) + fVar22 * 3.1547005;
    if (fVar21 <= 0.0) {
      fVar22 = 0.0;
    }
    else {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      fVar22 = (float)FUN_1805a2d00(seed,iVar5 + 0x1dde90c9,iVar8 + 0x43c42e4d,fVar19 - 0.57735026,
                                    fVar18 - 0.57735026,0);
      fVar22 = fVar22 * fVar21 * fVar21 * fVar21 * fVar21;
    }
    if (fVar19 < fVar18) {
      fVar19 = fVar19 + 0.21132487;
      fVar18 = fVar18 - 0.7886751;
      fVar21 = (0.5 - fVar19 * fVar19) - fVar18 * fVar18;
      if (fVar21 <= 0.0) goto code_r0x0001805b3b32;
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      iVar8 = iVar8 + 0x43c42e4d;
    }
    else {
      fVar19 = fVar19 - 0.7886751;
      fVar18 = fVar18 + 0.21132487;
      fVar21 = (0.5 - fVar19 * fVar19) - fVar18 * fVar18;
      if (fVar21 <= 0.0) goto code_r0x0001805b3b32;
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      iVar5 = iVar5 + 0x1dde90c9;
    }
    fVar20 = (float)FUN_1805a2d00(seed,iVar5,iVar8,fVar19,fVar18,0);
    fVar20 = fVar20 * fVar21 * fVar21 * fVar21 * fVar21;
code_r0x0001805b3b32:
    return (fVar20 + fVar16 + fVar22) * 99.83685;
  case 1:
    iVar5 = (int)x - (uint)(x < 0.0);
    iVar10 = (int)y - (uint)(y < 0.0);
    iVar8 = iVar5 * 0x1dde90c9;
    fVar21 = x - (float)iVar5;
    iVar5 = iVar10 * 0x43c42e4d;
    fVar25 = y - (float)iVar10;
    fVar17 = (fVar25 + fVar21) * 0.21132487;
    fVar23 = fVar21 - fVar17;
    fVar24 = fVar25 - fVar17;
    fVar22 = (0.6666667 - fVar23 * fVar23) - fVar24 * fVar24;
    fVar16 = (fVar22 - 0.6666666) + fVar17 * 3.1547005;
    fVar20 = (float)FUN_1805a2d00(seed,iVar8,iVar5,fVar23,fVar24,0);
    fVar16 = fVar16 * fVar16;
    fVar18 = (float)FUN_1805a2d00(seed,iVar8 + 0x1dde90c9,iVar5 + 0x43c42e4d,fVar23 - 0.57735026,
                                  fVar24 - 0.57735026,0);
    fVar19 = fVar21 - fVar25;
    fVar20 = fVar18 * fVar16 * fVar16 + fVar20 * fVar22 * fVar22 * fVar22 * fVar22;
    if (0.21132487 < fVar17) {
      if (1.0 < fVar19 + fVar21) {
        fVar21 = fVar23 - 1.3660254;
        fVar22 = fVar24 - 0.3660254;
        fVar18 = (0.6666667 - fVar21 * fVar21) - fVar22 * fVar22;
        if (0.0 < fVar18) {
          iVar10 = iVar8 + 0x3bbd2192;
          goto code_r0x0001805b1cdd;
        }
      }
      else {
        fVar21 = fVar23 + 0.21132487;
        fVar22 = fVar24 - 0.7886751;
        fVar18 = (0.6666667 - fVar21 * fVar21) - fVar22 * fVar22;
        if (0.0 < fVar18) {
          iVar10 = iVar8;
code_r0x0001805b1cdd:
          fVar21 = (float)FUN_1805a2d00(seed,iVar10,iVar5 + 0x43c42e4d,fVar21,fVar22,0);
          fVar20 = fVar20 + fVar21 * fVar18 * fVar18 * fVar18 * fVar18;
        }
      }
      if (1.0 < fVar25 - fVar19) {
        fVar23 = fVar23 - 0.3660254;
        fVar24 = fVar24 - 1.3660254;
        fVar18 = (0.6666667 - fVar23 * fVar23) - fVar24 * fVar24;
        if (fVar18 <= 0.0) goto code_r0x0001805b1df7;
        iVar5 = iVar5 + -0x7877a366;
      }
      else {
        fVar23 = fVar23 - 0.7886751;
        fVar24 = fVar24 + 0.21132487;
        fVar18 = (0.6666667 - fVar23 * fVar23) - fVar24 * fVar24;
        if (fVar18 <= 0.0) goto code_r0x0001805b1df7;
      }
      iVar8 = iVar8 + 0x1dde90c9;
    }
    else {
      if (fVar19 + fVar21 < 0.0) {
        fVar21 = fVar23 + 0.7886751;
        fVar22 = fVar24 - 0.21132487;
        fVar18 = (0.6666667 - fVar21 * fVar21) - fVar22 * fVar22;
        if (0.0 < fVar18) {
          fVar21 = (float)FUN_1805a2d00(seed,iVar8 + -0x1dde90c9,iVar5,fVar21,fVar22,0);
          fVar21 = fVar21 * fVar18 * fVar18 * fVar18 * fVar18;
          goto code_r0x0001805b1b73;
        }
      }
      else {
        fVar21 = fVar23 - 0.7886751;
        fVar22 = fVar24 + 0.21132487;
        fVar18 = (0.6666667 - fVar21 * fVar21) - fVar22 * fVar22;
        if (0.0 < fVar18) {
          fVar21 = (float)FUN_1805a2d00(seed,iVar8 + 0x1dde90c9,iVar5,fVar21,fVar22,0);
          fVar21 = fVar21 * fVar18 * fVar18 * fVar18 * fVar18;
code_r0x0001805b1b73:
          fVar20 = fVar21 + fVar20;
        }
      }
      if (fVar25 < fVar19) {
        fVar24 = fVar24 - -0.7886751;
        fVar23 = fVar23 - 0.21132487;
        fVar18 = (0.6666667 - fVar23 * fVar23) - fVar24 * fVar24;
        if (fVar18 <= 0.0) goto code_r0x0001805b1df7;
        iVar5 = iVar5 + -0x43c42e4d;
      }
      else {
        fVar23 = fVar23 + 0.21132487;
        fVar24 = fVar24 - 0.7886751;
        fVar18 = (0.6666667 - fVar23 * fVar23) - fVar24 * fVar24;
        if (fVar18 <= 0.0) goto code_r0x0001805b1df7;
        iVar5 = iVar5 + 0x43c42e4d;
      }
    }
    fVar19 = (float)FUN_1805a2d00(seed,iVar8,iVar5,fVar23,fVar24,0);
    fVar20 = fVar20 + fVar19 * fVar18 * fVar18 * fVar18 * fVar18;
code_r0x0001805b1df7:
    return fVar20 * 18.241962;
  case 2:
    if (x < 0.0) {
      fVar20 = x - 0.5;
    }
    else {
      fVar20 = x + 0.5;
    }
    iVar5 = (int)fVar20;
    if (y < 0.0) {
      fVar20 = y - 0.5;
    }
    else {
      fVar20 = y + 0.5;
    }
    fVar19 = 3.4028235e+38;
    uVar11 = 0;
    uVar13 = 0;
    fVar18 = 3.4028235e+38;
    iVar8 = this->mCellularDistanceFunction;
    fVar21 = this->mCellularJitterModifier * 0.43701595;
    iVar10 = (int)fVar20;
    uVar14 = iVar5 * 0x1dde90c9 + 0xe2216f37;
    uVar12 = iVar10 * 0x43c42e4d + 0xbc3bd1b3;
    pFVar6 = FastNoiseLite_TypeInfo;
    if ((iVar8 == 0) || (iVar8 == 1)) {
code_r0x0001805af10c:
      iVar8 = iVar5 + -1;
      if (iVar8 <= iVar5 + 1) {
        uVar9 = uVar12;
        iVar15 = iVar10 + -1;
        do {
          while (uVar13 = uVar11, iVar15 <= iVar10 + 1) {
            if (*(int *)&(pFVar6->_2).field_0x1c == 0) {
              func_0x00018044fe60();
              pFVar6 = FastNoiseLite_TypeInfo;
            }
            pSVar1 = pFVar6->static_fields->RandVecs2D;
            if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805af2f7;
            uVar11 = (uVar14 ^ seed ^ uVar9) * 0x27d4eb2d;
            uVar7 = uVar11 & 0x1fe;
            if ((uint)pSVar1->max_length <= uVar7) goto code_r0x0001805af2fd;
            pSVar2 = pFVar6->static_fields->RandVecs2D;
            if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1)) goto code_r0x0001805af2fd;
            fVar22 = fVar21 * pSVar2->m_Items[(ulonglong)uVar7 | 1] + ((float)iVar15 - y);
            fVar20 = fVar21 * pSVar1->m_Items[uVar7] + ((float)iVar8 - x);
            fVar20 = fVar20 * fVar20 + fVar22 * fVar22;
            if (fVar20 <= fVar18) {
              fVar18 = fVar20;
            }
            if (fVar18 <= fVar19) {
              fVar18 = fVar19;
            }
            fVar22 = fVar19;
            if (fVar20 < fVar19) {
              fVar22 = fVar20;
            }
            uVar9 = uVar9 + 0x43c42e4d;
            iVar15 = iVar15 + 1;
            bVar4 = fVar19 <= fVar20;
            fVar19 = fVar22;
            if (bVar4) {
              uVar11 = uVar13;
            }
          }
          uVar14 = uVar14 + 0x1dde90c9;
          iVar8 = iVar8 + 1;
          uVar9 = uVar12;
          iVar15 = iVar10 + -1;
          uVar11 = uVar13;
        } while (iVar8 <= iVar5 + 1);
      }
    }
    else if (iVar8 == 2) {
      iVar8 = iVar5 + -1;
      if (iVar8 <= iVar5 + 1) {
        uVar9 = uVar12;
        iVar15 = iVar10 + -1;
        do {
          while (uVar13 = uVar11, iVar15 <= iVar10 + 1) {
            if (*(int *)&(pFVar6->_2).field_0x1c == 0) {
              func_0x00018044fe60();
              pFVar6 = FastNoiseLite_TypeInfo;
            }
            pSVar1 = pFVar6->static_fields->RandVecs2D;
            if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805af2f7;
            uVar11 = (uVar14 ^ seed ^ uVar9) * 0x27d4eb2d;
            uVar7 = uVar11 & 0x1fe;
            if ((uint)pSVar1->max_length <= uVar7) goto code_r0x0001805af2fd;
            pSVar2 = pFVar6->static_fields->RandVecs2D;
            if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1)) goto code_r0x0001805af2fd;
            fVar22 = fVar21 * pSVar2->m_Items[(ulonglong)uVar7 | 1] + ((float)iVar15 - y);
            fVar20 = fVar21 * pSVar1->m_Items[uVar7] + ((float)iVar8 - x);
            if (fVar20 < 0.0) {
              fVar20 = -fVar20;
            }
            if (fVar22 < 0.0) {
              fVar22 = -fVar22;
            }
            fVar22 = fVar22 + fVar20;
            if (fVar22 <= fVar18) {
              fVar18 = fVar22;
            }
            if (fVar18 <= fVar19) {
              fVar18 = fVar19;
            }
            fVar20 = fVar19;
            if (fVar22 < fVar19) {
              fVar20 = fVar22;
            }
            uVar9 = uVar9 + 0x43c42e4d;
            iVar15 = iVar15 + 1;
            bVar4 = fVar19 <= fVar22;
            fVar19 = fVar20;
            if (bVar4) {
              uVar11 = uVar13;
            }
          }
          uVar14 = uVar14 + 0x1dde90c9;
          iVar8 = iVar8 + 1;
          uVar9 = uVar12;
          iVar15 = iVar10 + -1;
          uVar11 = uVar13;
        } while (iVar8 <= iVar5 + 1);
      }
    }
    else {
      if (iVar8 != 3) goto code_r0x0001805af10c;
      iVar8 = iVar5 + -1;
      if (iVar8 <= iVar5 + 1) {
        uVar9 = uVar12;
        iVar15 = iVar10 + -1;
        do {
          while (uVar13 = uVar11, iVar15 <= iVar10 + 1) {
            if (*(int *)&(pFVar6->_2).field_0x1c == 0) {
              func_0x00018044fe60();
              pFVar6 = FastNoiseLite_TypeInfo;
            }
            pSVar1 = pFVar6->static_fields->RandVecs2D;
            if (pSVar1 == (System_Single_array *)0x0) {
code_r0x0001805af2f7:
              FUN_18044fdc0();
              pcVar3 = (code *)swi(3);
              fVar20 = (float)(*pcVar3)();
              return fVar20;
            }
            uVar11 = (uVar14 ^ seed ^ uVar9) * 0x27d4eb2d;
            uVar7 = uVar11 & 0x1fe;
            if ((uint)pSVar1->max_length <= uVar7) {
code_r0x0001805af2fd:
              FUN_18044fdb0();
              pcVar3 = (code *)swi(3);
              fVar20 = (float)(*pcVar3)();
              return fVar20;
            }
            pSVar2 = pFVar6->static_fields->RandVecs2D;
            if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1)) goto code_r0x0001805af2fd;
            fVar16 = fVar21 * pSVar1->m_Items[uVar7] + ((float)iVar8 - x);
            fVar22 = fVar21 * pSVar2->m_Items[(ulonglong)uVar7 | 1] + ((float)iVar15 - y);
            fVar20 = fVar16;
            if (fVar16 < 0.0) {
              fVar20 = -fVar16;
            }
            fVar17 = fVar22;
            if (fVar22 < 0.0) {
              fVar17 = -fVar22;
            }
            fVar20 = fVar22 * fVar22 + fVar16 * fVar16 + fVar17 + fVar20;
            if (fVar20 <= fVar18) {
              fVar18 = fVar20;
            }
            if (fVar18 <= fVar19) {
              fVar18 = fVar19;
            }
            fVar22 = fVar19;
            if (fVar20 < fVar19) {
              fVar22 = fVar20;
            }
            uVar9 = uVar9 + 0x43c42e4d;
            iVar15 = iVar15 + 1;
            bVar4 = fVar19 <= fVar20;
            fVar19 = fVar22;
            if (bVar4) {
              uVar11 = uVar13;
            }
          }
          uVar14 = uVar14 + 0x1dde90c9;
          iVar8 = iVar8 + 1;
          uVar9 = uVar12;
          iVar15 = iVar10 + -1;
          uVar11 = uVar13;
        } while (iVar8 <= iVar5 + 1);
      }
    }
    if ((this->mCellularDistanceFunction == 0) &&
       (0 < this->mCellularReturnType)) {
      if (*(int *)&(pFVar6->_2).field_0x1c == 0) {
        func_0x00018044fe60();
      }
      fVar19 = (float)FUN_1805a2b50();
      if (1 < this->mCellularReturnType) {
        fVar18 = (float)FUN_1805a2b50();
      }
    }
    break;
  case 3:
    iVar8 = (int)x - (uint)(x < 0.0);
    iVar5 = (int)y - (uint)(y < 0.0);
    iVar10 = iVar8 * 0x1dde90c9;
    fVar19 = x - (float)iVar8;
    iVar8 = iVar5 * 0x43c42e4d;
    fVar22 = y - (float)iVar5;
    fVar21 = ((fVar19 * 6.0 - 15.0) * fVar19 + 10.0) * fVar19 * fVar19 * fVar19;
    fVar20 = (float)FUN_1805a2d00(seed,iVar10,iVar8,fVar19,fVar22,0);
    fVar18 = (float)FUN_1805a2d00(seed,iVar10 + 0x1dde90c9,iVar8,fVar19 - 1.0,fVar22,0);
    fVar20 = (fVar18 - fVar20) * fVar21 + fVar20;
    fVar18 = (float)FUN_1805a2d00(seed,iVar10,iVar8 + 0x43c42e4d,fVar19,fVar22 - 1.0,0);
    fVar19 = (float)FUN_1805a2d00(seed,iVar10 + 0x1dde90c9,iVar8 + 0x43c42e4d,fVar19 - 1.0,
                                  fVar22 - 1.0,0);
    return ((((fVar19 - fVar18) * fVar21 + fVar18) - fVar20) *
            ((fVar22 * 6.0 - 15.0) * fVar22 + 10.0) * fVar22 * fVar22 * fVar22 + fVar20) * 1.4247692
    ;
  case 4:
    iVar8 = (int)x - (uint)(x < 0.0);
    iVar5 = (int)y - (uint)(y < 0.0);
    iVar15 = iVar8 * 0x1dde90c9;
    iVar10 = iVar5 * 0x43c42e4d;
    fVar23 = x - (float)iVar8;
    fVar24 = y - (float)iVar5;
    fVar20 = (float)FUN_1805a2ed0(seed,iVar15 + -0x1dde90c9,iVar10 + -0x43c42e4d,0);
    fVar18 = (float)FUN_1805a2ed0(seed,iVar15,iVar10 + -0x43c42e4d,0);
    fVar19 = (float)FUN_1805a2ed0(seed,iVar15 + 0x1dde90c9,iVar10 + -0x43c42e4d,0);
    fVar21 = (float)FUN_1805a2ed0(seed,iVar15 + 0x3bbd2192,iVar10 + -0x43c42e4d,0);
    fVar21 = (fVar21 - fVar19) - (fVar20 - fVar18);
    fVar18 = ((fVar20 - fVar18) - fVar21) * fVar23 * fVar23 + fVar23 * fVar23 * fVar23 * fVar21 +
             (fVar19 - fVar20) * fVar23 + fVar18;
    fVar20 = (float)FUN_1805a2ed0(seed,iVar15 + -0x1dde90c9,iVar10,0);
    fVar19 = (float)FUN_1805a2ed0(seed,iVar15,iVar10,0);
    fVar21 = (float)FUN_1805a2ed0(seed,iVar15 + 0x1dde90c9,iVar10,0);
    fVar22 = (float)FUN_1805a2ed0(seed,iVar15 + 0x3bbd2192,iVar10,0);
    fVar22 = (fVar22 - fVar21) - (fVar20 - fVar19);
    fVar19 = ((fVar20 - fVar19) - fVar22) * fVar23 * fVar23 + fVar23 * fVar23 * fVar23 * fVar22 +
             (fVar21 - fVar20) * fVar23 + fVar19;
    fVar20 = (float)FUN_1805a2ed0(seed,iVar15 + -0x1dde90c9,iVar10 + 0x43c42e4d,0);
    fVar21 = (float)FUN_1805a2ed0(seed,iVar15,iVar10 + 0x43c42e4d,0);
    fVar22 = (float)FUN_1805a2ed0(seed,iVar15 + 0x1dde90c9,iVar10 + 0x43c42e4d,0);
    fVar16 = (float)FUN_1805a2ed0(seed,iVar15 + 0x3bbd2192,iVar10 + 0x43c42e4d,0);
    fVar16 = (fVar16 - fVar22) - (fVar20 - fVar21);
    fVar21 = ((fVar20 - fVar21) - fVar16) * fVar23 * fVar23 + fVar23 * fVar23 * fVar23 * fVar16 +
             (fVar22 - fVar20) * fVar23 + fVar21;
    fVar20 = (float)FUN_1805a2ed0(seed,iVar15 + -0x1dde90c9,iVar10 + -0x7877a366,0);
    fVar22 = (float)FUN_1805a2ed0(seed,iVar15,iVar10 + -0x7877a366,0);
    fVar16 = (float)FUN_1805a2ed0(seed,iVar15 + 0x1dde90c9,iVar10 + -0x7877a366,0);
    fVar17 = (float)FUN_1805a2ed0(seed,iVar15 + 0x3bbd2192,iVar10 + -0x7877a366,0);
    fVar17 = (fVar17 - fVar16) - (fVar20 - fVar22);
    fVar20 = ((((fVar20 - fVar22) - fVar17) * fVar23 * fVar23 + fVar23 * fVar23 * fVar23 * fVar17 +
               (fVar16 - fVar20) * fVar23 + fVar22) - fVar21) - (fVar18 - fVar19);
    return (((fVar18 - fVar19) - fVar20) * fVar24 * fVar24 + fVar24 * fVar24 * fVar24 * fVar20 +
            (fVar21 - fVar18) * fVar24 + fVar19) * 0.44444445;
  case 5:
    iVar8 = (int)x - (uint)(x < 0.0);
    iVar5 = (int)y - (uint)(y < 0.0);
    iVar10 = iVar8 * 0x1dde90c9;
    fVar20 = x - (float)iVar8;
    iVar8 = iVar5 * 0x43c42e4d;
    fVar22 = y - (float)iVar5;
    fVar21 = (3.0 - (fVar20 + fVar20)) * fVar20 * fVar20;
    fVar20 = (float)FUN_1805a2ed0(seed,iVar10,iVar8,0);
    fVar18 = (float)FUN_1805a2ed0(seed,iVar10 + 0x1dde90c9,iVar8,0);
    fVar20 = (fVar18 - fVar20) * fVar21 + fVar20;
    fVar18 = (float)FUN_1805a2ed0(seed,iVar10,iVar8 + 0x43c42e4d,0);
    fVar19 = (float)FUN_1805a2ed0(seed,iVar10 + 0x1dde90c9,iVar8 + 0x43c42e4d,0);
    return (((fVar19 - fVar18) * fVar21 + fVar18) - fVar20) *
           (3.0 - (fVar22 + fVar22)) * fVar22 * fVar22 + fVar20;
  default:
    return 0.0;
  }
  switch(this->mCellularReturnType) {
  case 0:
    fVar19 = (float)(int)uVar13 * 4.656613e-10;
    break;
  case 2:
    goto code_r0x0001805af25b;
  case 3:
    fVar18 = fVar18 + fVar19;
    goto code_r0x0001805af256;
  case 4:
    fVar19 = (fVar18 - fVar19) - 1.0;
    break;
  case 5:
    fVar18 = fVar18 * fVar19;
code_r0x0001805af256:
    fVar18 = fVar18 * 0.5;
code_r0x0001805af25b:
    fVar19 = fVar18 - 1.0;
    break;
  case 6:
    fVar19 = fVar19 / fVar18;
  case 1:
    fVar19 = fVar19 - 1.0;
    break;
  default:
    fVar19 = 0.0;
  }
  return fVar19;
}


// RVA 0x5ae010


float FastNoiseLite__GenNoiseSingle
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,float z,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  FastNoiseLite_c *pFVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar44;
  undefined8 uVar43;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar45;
  undefined8 in_stack_ffffffffffffff20;
  undefined4 uVar46;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar47;
  
  uVar45 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  uVar46 = (undefined4)((ulonglong)in_stack_ffffffffffffff20 >> 0x20);
  uVar47 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  switch(this->mNoiseType) {
  case 0:
    if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(FastNoiseLite_TypeInfo);
    }
    if (x < 0.0) {
      fVar33 = x - 0.5;
    }
    else {
      fVar33 = x + 0.5;
    }
    if (y < 0.0) {
      fVar34 = y - 0.5;
    }
    else {
      fVar34 = y + 0.5;
    }
    if (z < 0.0) {
      fVar36 = z - 0.5;
    }
    else {
      fVar36 = z + 0.5;
    }
    fVar35 = 0.0;
    fVar38 = y - (float)(int)fVar34;
    uVar20 = (int)fVar33 * 0x1dde90c9;
    fVar39 = x - (float)(int)fVar33;
    uVar24 = (int)fVar34 * 0x43c42e4d;
    fVar37 = z - (float)(int)fVar36;
    uVar18 = (int)fVar36 * 0x668b6e2f;
    uVar17 = (int)(-1.0 - fVar39) | 1;
    uVar10 = (int)(-1.0 - fVar37) | 1;
    uVar9 = (int)(-1.0 - fVar38) | 1;
    iVar13 = 0;
    fVar33 = -fVar39 * (float)(int)uVar17;
    fVar36 = -fVar38 * (float)(int)uVar9;
    fVar34 = -fVar37 * (float)(int)uVar10;
    fVar27 = (0.6 - fVar39 * fVar39) - (fVar37 * fVar37 + fVar38 * fVar38);
    pFVar14 = FastNoiseLite_TypeInfo;
    do {
      if (0.0 < fVar27) {
        if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
          func_0x00018044fe60(pFVar14);
          pFVar14 = FastNoiseLite_TypeInfo;
        }
        if (cRam0000000184bddac2 == '\0') {
          il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
          cRam0000000184bddac2 = '\x01';
          pFVar14 = FastNoiseLite_TypeInfo;
        }
        if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
          func_0x00018044fe60(pFVar14);
          pFVar14 = FastNoiseLite_TypeInfo;
        }
        pSVar1 = pFVar14->static_fields->Gradients3D;
        if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805b3200;
        uVar11 = (uVar18 ^ uVar24 ^ uVar20 ^ seed) * 0x27d4eb2d;
        uVar11 = ((int)uVar11 >> 0xf ^ uVar11) & 0xfc;
        if ((uint)pSVar1->max_length <= uVar11) goto DAT_1805b31fa;
        pSVar2 = pFVar14->static_fields->Gradients3D;
        if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar11 | 1)) ||
           ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar11 | 2))) goto DAT_1805b31fa;
        fVar35 = fVar35 + (fVar39 * pSVar1->m_Items[uVar11] +
                           fVar38 * pSVar2->m_Items[(ulonglong)uVar11 | 1] +
                          fVar37 * pSVar2->m_Items[(ulonglong)uVar11 | 2]) *
                          fVar27 * fVar27 * fVar27 * fVar27;
      }
      if ((fVar33 < fVar36) || (fVar33 < fVar34)) {
        if ((fVar36 <= fVar33) || (fVar36 < fVar34)) {
          fVar28 = fVar27 + fVar34 + fVar34;
          if (1.0 < fVar28) {
            if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
              func_0x00018044fe60(pFVar14);
              pFVar14 = FastNoiseLite_TypeInfo;
            }
            if (cRam0000000184bddac2 == '\0') {
              il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
              cRam0000000184bddac2 = '\x01';
              pFVar14 = FastNoiseLite_TypeInfo;
            }
            if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
              func_0x00018044fe60(pFVar14);
              pFVar14 = FastNoiseLite_TypeInfo;
            }
            pSVar1 = pFVar14->static_fields->Gradients3D;
            if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805b3200;
            uVar11 = (uVar18 + uVar10 * -0x668b6e2f ^ uVar24 ^ uVar20 ^ seed) * 0x27d4eb2d;
            uVar11 = ((int)uVar11 >> 0xf ^ uVar11) & 0xfc;
            if ((uint)pSVar1->max_length <= uVar11) goto DAT_1805b31fa;
            pSVar2 = pFVar14->static_fields->Gradients3D;
            if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar11 | 1)) ||
               (uVar12 = (ulonglong)uVar11 | 2, (uint)pSVar2->max_length <= (uint)uVar12))
            goto DAT_1805b31fa;
            fVar28 = fVar28 - 1.0;
            fVar28 = fVar28 * fVar28;
            fVar37 = (fVar39 * pSVar1->m_Items[uVar11] +
                      fVar38 * pSVar2->m_Items[(ulonglong)uVar11 | 1] +
                     ((float)(int)uVar10 + fVar37) * pSVar2->m_Items[uVar12]) * fVar28 * fVar28;
            goto code_r0x0001805b30dd;
          }
        }
        else {
          fVar28 = fVar27 + fVar36 + fVar36;
          if (1.0 < fVar28) {
            fVar28 = fVar28 - 1.0;
            if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
              func_0x00018044fe60(pFVar14);
            }
            fVar28 = fVar28 * fVar28;
            fVar37 = (float)FUN_1805a2de0(seed,uVar20,uVar24 + uVar9 * -0x43c42e4d,uVar18,fVar39,
                                          (float)(int)uVar9 + fVar38,fVar37,0);
            fVar37 = fVar37 * fVar28 * fVar28;
            pFVar14 = FastNoiseLite_TypeInfo;
code_r0x0001805b30dd:
            fVar35 = fVar35 + fVar37;
          }
        }
      }
      else {
        fVar28 = fVar27 + fVar33 + fVar33;
        if (1.0 < fVar28) {
          if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
            func_0x00018044fe60(pFVar14);
            pFVar14 = FastNoiseLite_TypeInfo;
          }
          if (cRam0000000184bddac2 == '\0') {
            il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
            cRam0000000184bddac2 = '\x01';
            pFVar14 = FastNoiseLite_TypeInfo;
          }
          if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
            func_0x00018044fe60(pFVar14);
            pFVar14 = FastNoiseLite_TypeInfo;
          }
          pSVar1 = pFVar14->static_fields->Gradients3D;
          if (pSVar1 == (System_Single_array *)0x0) {
code_r0x0001805b3200:
            FUN_18044fdc0();
            pcVar4 = (code *)swi(3);
            fVar33 = (float)(*pcVar4)();
            return fVar33;
          }
          uVar11 = (uVar20 + uVar17 * -0x1dde90c9 ^ uVar18 ^ uVar24 ^ seed) * 0x27d4eb2d;
          uVar11 = ((int)uVar11 >> 0xf ^ uVar11) & 0xfc;
          if ((uint)pSVar1->max_length <= uVar11) {
DAT_1805b31fa:
            FUN_18044fdb0();
            pcVar4 = (code *)swi(3);
            fVar33 = (float)(*pcVar4)();
            return fVar33;
          }
          pSVar2 = pFVar14->static_fields->Gradients3D;
          if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar11 | 1)) ||
             ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar11 | 2))) goto DAT_1805b31fa;
          fVar28 = fVar28 - 1.0;
          fVar28 = fVar28 * fVar28;
          fVar37 = (((float)(int)uVar17 + fVar39) * pSVar1->m_Items[uVar11] +
                    fVar38 * pSVar2->m_Items[(ulonglong)uVar11 | 1] +
                   fVar37 * pSVar2->m_Items[(ulonglong)uVar11 | 2]) * fVar28 * fVar28;
          goto code_r0x0001805b30dd;
        }
      }
      if (iVar13 == 1) {
        return fVar35 * 32.694283;
      }
      fVar33 = 0.5 - fVar33;
      fVar36 = 0.5 - fVar36;
      seed = ~seed;
      uVar20 = uVar20 + ((int)uVar17 >> 1 & 0x1dde90c9U);
      fVar34 = 0.5 - fVar34;
      uVar24 = uVar24 + ((int)uVar9 >> 1 & 0x43c42e4dU);
      uVar18 = uVar18 + ((int)uVar10 >> 1 & 0x668b6e2fU);
      iVar13 = iVar13 + 1;
      fVar37 = (float)(int)uVar10 * fVar34;
      fVar39 = (float)(int)uVar17 * fVar33;
      fVar38 = (float)(int)uVar9 * fVar36;
      fVar27 = fVar27 + ((0.75 - fVar33) - (fVar34 + fVar36));
      uVar17 = -uVar17;
      uVar10 = -uVar10;
      uVar9 = -uVar9;
    } while( true );
  case 1:
    iVar22 = (int)x - (uint)(x < 0.0);
    iVar15 = (int)y - (uint)(y < 0.0);
    iVar21 = seed + 0x13bc3d;
    fVar29 = x - (float)iVar22;
    fVar27 = y - (float)iVar15;
    iVar13 = (int)z - (uint)(z < 0.0);
    iVar22 = iVar22 * 0x1dde90c9;
    iVar15 = iVar15 * 0x43c42e4d;
    iVar16 = iVar13 * 0x668b6e2f;
    uVar9 = (uint)(-0.5 - fVar27);
    fVar31 = z - (float)iVar13;
    uVar17 = (uint)(-0.5 - fVar29);
    uVar10 = (uint)(-0.5 - fVar31);
    fVar42 = (float)(int)uVar17 + fVar29;
    fVar41 = (float)(int)uVar9 + fVar27;
    fVar40 = (float)(int)uVar10 + fVar31;
    fVar27 = fVar27 - 0.5;
    uVar43 = CONCAT44(uVar44,fVar41);
    fVar29 = fVar29 - 0.5;
    fVar31 = fVar31 - 0.5;
    fVar36 = ((0.75 - fVar42 * fVar42) - fVar41 * fVar41) - fVar40 * fVar40;
    fVar38 = ((0.75 - fVar29 * fVar29) - fVar27 * fVar27) - fVar31 * fVar31;
    fVar33 = (float)FUN_1805a2de0(seed,(uVar17 & 0x1dde90c9) + iVar22,(uVar9 & 0x43c42e4d) + iVar15,
                                  (uVar10 & 0x668b6e2f) + iVar16,fVar42,uVar43,fVar40,0);
    uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),fVar27);
    fVar34 = (float)FUN_1805a2de0(iVar21,iVar22 + 0x1dde90c9,iVar15 + 0x43c42e4d,iVar16 + 0x668b6e2f
                                  ,fVar29,uVar43,fVar31,0);
    uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
    bVar5 = false;
    fVar33 = fVar34 * fVar38 * fVar38 * fVar38 * fVar38 + fVar33 * fVar36 * fVar36 * fVar36 * fVar36
    ;
    fVar35 = (float)(int)((uVar17 | 1) * 2) * fVar29;
    fVar39 = (float)(int)((uVar9 | 1) * 2) * fVar27;
    fVar32 = (float)(int)((uVar10 | 1) * 2) * fVar31;
    fVar34 = (float)(int)(uVar17 * -4 + -2) * fVar29 - 1.0;
    fVar37 = (float)(int)(uVar9 * -4 + -2) * fVar27 - 1.0;
    fVar28 = (float)(int)(uVar10 * -4 + -2) * fVar31 - 1.0;
    fVar30 = fVar35 + fVar36;
    if (0.0 < fVar30) {
      fVar25 = fVar42 - (float)(int)(uVar17 | 1);
      uVar43 = CONCAT44(uVar44,fVar41);
      fVar30 = fVar30 * fVar30;
      fVar25 = (float)FUN_1805a2de0(seed,(~uVar17 & 0x1dde90c9) + iVar22,
                                    (uVar9 & 0x43c42e4d) + iVar15,(uVar10 & 0x668b6e2f) + iVar16,
                                    fVar25,uVar43,fVar40,0);
      uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
code_r0x0001805b23d9:
      fVar33 = fVar33 + fVar25 * fVar30 * fVar30;
    }
    else {
      fVar30 = fVar32 + fVar39 + fVar36;
      if (0.0 < fVar30) {
        fVar25 = fVar41 - (float)(int)(uVar9 | 1);
        fVar26 = fVar40 - (float)(int)(uVar10 | 1);
        uVar43 = CONCAT44(uVar44,fVar25);
        fVar25 = (float)FUN_1805a2de0(seed,(uVar17 & 0x1dde90c9) + iVar22,
                                      (~uVar9 & 0x43c42e4d) + iVar15,(~uVar10 & 0x668b6e2f) + iVar16
                                      ,fVar42,uVar43,fVar26,0);
        uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
        fVar33 = fVar25 * fVar30 * fVar30 * fVar30 * fVar30 + fVar33;
      }
      fVar30 = fVar34 + fVar38;
      if (0.0 < fVar30) {
        uVar43 = CONCAT44(uVar44,fVar27);
        fVar30 = fVar30 * fVar30;
        fVar25 = (float)FUN_1805a2de0(iVar21,(uVar17 & 0x3bbd2192) + iVar22,iVar15 + 0x43c42e4d,
                                      iVar16 + 0x668b6e2f,(float)(int)(uVar17 | 1) + fVar29,uVar43,
                                      fVar31,0);
        uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
        bVar5 = true;
        goto code_r0x0001805b23d9;
      }
    }
    fVar30 = fVar39 + fVar36;
    bVar7 = false;
    if (0.0 < fVar30) {
      fVar25 = fVar41 - (float)(int)(uVar9 | 1);
      uVar43 = CONCAT44(uVar44,fVar25);
      fVar30 = fVar30 * fVar30;
      fVar25 = (float)FUN_1805a2de0(seed,(uVar17 & 0x1dde90c9) + iVar22,
                                    (~uVar9 & 0x43c42e4d) + iVar15,(uVar10 & 0x668b6e2f) + iVar16,
                                    fVar42,uVar43,fVar40,0);
      uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
code_r0x0001805b2605:
      fVar33 = fVar33 + fVar25 * fVar30 * fVar30;
    }
    else {
      fVar30 = fVar32 + fVar35 + fVar36;
      if (0.0 < fVar30) {
        fVar25 = fVar42 - (float)(int)(uVar17 | 1);
        fVar26 = fVar40 - (float)(int)(uVar10 | 1);
        uVar43 = CONCAT44(uVar44,fVar41);
        fVar25 = (float)FUN_1805a2de0(seed,(~uVar17 & 0x1dde90c9) + iVar22,
                                      (uVar9 & 0x43c42e4d) + iVar15,(~uVar10 & 0x668b6e2f) + iVar16,
                                      fVar25,uVar43,fVar26,0);
        uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
        fVar33 = fVar33 + fVar25 * fVar30 * fVar30 * fVar30 * fVar30;
      }
      fVar30 = fVar37 + fVar38;
      if (0.0 < fVar30) {
        fVar25 = (float)(int)(uVar9 | 1) + fVar27;
        uVar43 = CONCAT44(uVar44,fVar25);
        fVar30 = fVar30 * fVar30;
        fVar25 = (float)FUN_1805a2de0(iVar21,iVar22 + 0x1dde90c9,(uVar9 & 0x87885c9a) + iVar15,
                                      iVar16 + 0x668b6e2f,fVar29,uVar43,fVar31,0);
        uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
        bVar7 = true;
        goto code_r0x0001805b2605;
      }
    }
    fVar32 = fVar32 + fVar36;
    if (0.0 < fVar32) {
      uVar43 = CONCAT44(uVar44,fVar41);
      fVar36 = (float)FUN_1805a2de0(seed,(uVar17 & 0x1dde90c9) + iVar22,
                                    (uVar9 & 0x43c42e4d) + iVar15,(~uVar10 & 0x668b6e2f) + iVar16,
                                    fVar42,uVar43,fVar40 - (float)(int)(uVar10 | 1),0);
      uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
      fVar33 = fVar33 + fVar36 * fVar32 * fVar32 * fVar32 * fVar32;
    }
    else {
      fVar36 = fVar39 + fVar35 + fVar36;
      if (0.0 < fVar36) {
        uVar43 = CONCAT44(uVar44,fVar41 - (float)(int)(uVar9 | 1));
        fVar35 = (float)FUN_1805a2de0(seed,(~uVar17 & 0x1dde90c9) + iVar22,
                                      (~uVar9 & 0x43c42e4d) + iVar15,(uVar10 & 0x668b6e2f) + iVar16,
                                      fVar42 - (float)(int)(uVar17 | 1),uVar43,fVar40,0);
        uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
        fVar33 = fVar33 + fVar35 * fVar36 * fVar36 * fVar36 * fVar36;
      }
      fVar36 = fVar28 + fVar38;
      if (0.0 < fVar36) {
        uVar43 = CONCAT44(uVar44,fVar27);
        fVar35 = (float)FUN_1805a2de0(iVar21,iVar22 + 0x1dde90c9,iVar15 + 0x43c42e4d,
                                      (uVar10 & 0xcd16dc5e) + iVar16,fVar29,uVar43,
                                      (float)(int)(uVar10 | 1) + fVar31,0);
        uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
        bVar6 = true;
        fVar33 = fVar33 + fVar35 * fVar36 * fVar36 * fVar36 * fVar36;
        goto code_r0x0001805b283c;
      }
    }
    bVar6 = false;
code_r0x0001805b283c:
    if ((!bVar5) && (fVar36 = fVar28 + fVar37 + fVar38, 0.0 < fVar36)) {
      uVar43 = CONCAT44(uVar44,(float)(int)(uVar9 | 1) + fVar27);
      fVar35 = (float)FUN_1805a2de0(iVar21,iVar22 + 0x1dde90c9,(uVar9 & 0x87885c9a) + iVar15,
                                    (uVar10 & 0xcd16dc5e) + iVar16,fVar29,uVar43,
                                    (float)(int)(uVar10 | 1) + fVar31,0);
      uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
      fVar33 = fVar33 + fVar35 * fVar36 * fVar36 * fVar36 * fVar36;
    }
    if ((!bVar7) && (fVar36 = fVar28 + fVar34 + fVar38, 0.0 < fVar36)) {
      uVar43 = CONCAT44(uVar44,fVar27);
      fVar35 = (float)FUN_1805a2de0(iVar21,(uVar17 & 0x3bbd2192) + iVar22,iVar15 + 0x43c42e4d,
                                    iVar16 + (uVar10 & 0xcd16dc5e),(float)(int)(uVar17 | 1) + fVar29
                                    ,uVar43,(float)(int)(uVar10 | 1) + fVar31,0);
      uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
      fVar33 = fVar33 + fVar35 * fVar36 * fVar36 * fVar36 * fVar36;
    }
    if ((!bVar6) && (fVar38 = fVar37 + fVar34 + fVar38, 0.0 < fVar38)) {
      fVar34 = (float)FUN_1805a2de0(iVar21,(uVar17 & 0x3bbd2192) + iVar22,
                                    iVar15 + (uVar9 & 0x87885c9a),iVar16 + 0x668b6e2f,
                                    (float)(int)(uVar17 | 1) + fVar29,
                                    CONCAT44(uVar44,(float)(int)(uVar9 | 1) + fVar27),fVar31,0);
      fVar33 = fVar33 + fVar34 * fVar38 * fVar38 * fVar38 * fVar38;
    }
    return fVar33 * 9.046026;
  case 2:
    if (x < 0.0) {
      fVar33 = x - 0.5;
    }
    else {
      fVar33 = x + 0.5;
    }
    iVar13 = (int)fVar33;
    if (y < 0.0) {
      fVar33 = y - 0.5;
    }
    else {
      fVar33 = y + 0.5;
    }
    iVar15 = (int)fVar33;
    if (z < 0.0) {
      fVar33 = z - 0.5;
    }
    else {
      fVar33 = z + 0.5;
    }
    fVar36 = 3.4028235e+38;
    uVar11 = 0;
    uVar24 = 0;
    fVar34 = 3.4028235e+38;
    iVar22 = this->mCellularDistanceFunction;
    fVar35 = this->mCellularJitterModifier * 0.39614353;
    iVar21 = (int)fVar33;
    uVar10 = 0;
    uVar20 = iVar13 * 0x1dde90c9 + 0xe2216f37;
    uVar9 = iVar21 * 0x668b6e2f + 0x997491d1;
    uVar18 = iVar15 * 0x43c42e4d + 0xbc3bd1b3;
    pFVar14 = FastNoiseLite_TypeInfo;
    uVar17 = uVar24;
    if ((iVar22 == 0) || (iVar22 == 1)) {
      iVar22 = iVar13 + -1;
      if (iVar22 <= iVar13 + 1) {
        uVar17 = uVar11;
        fVar36 = 3.4028235e+38;
        do {
          if (iVar15 + -1 <= iVar15 + 1) {
            uVar11 = uVar9;
            iVar16 = iVar21 + -1;
            uVar24 = uVar18;
            iVar19 = iVar15 + -1;
            do {
              while (iVar16 <= iVar21 + 1) {
                uVar23 = uVar17;
                if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
                  func_0x00018044fe60();
                  pFVar14 = FastNoiseLite_TypeInfo;
                  uVar23 = uVar10;
                }
                pSVar1 = pFVar14->static_fields->RandVecs3D;
                if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805afbfd;
                uVar17 = (uVar24 ^ uVar20 ^ seed ^ uVar11) * 0x27d4eb2d;
                uVar10 = uVar17 & 0x3fc;
                if ((uint)pSVar1->max_length <= uVar10) goto code_r0x0001805afc03;
                pSVar2 = pFVar14->static_fields->RandVecs3D;
                if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar10 | 1))
                goto code_r0x0001805afc03;
                pSVar3 = pFVar14->static_fields->RandVecs3D;
                uVar12 = (ulonglong)uVar10 | 2;
                if ((uint)pSVar3->max_length <= (uint)uVar12) goto code_r0x0001805afc03;
                fVar38 = fVar35 * pSVar2->m_Items[(ulonglong)uVar10 | 1] + ((float)iVar19 - y);
                fVar37 = fVar35 * pSVar3->m_Items[uVar12] + ((float)iVar16 - z);
                fVar33 = fVar35 * pSVar1->m_Items[uVar10] + ((float)iVar22 - x);
                fVar33 = fVar33 * fVar33 + fVar38 * fVar38 + fVar37 * fVar37;
                if (fVar33 <= fVar34) {
                  fVar34 = fVar33;
                }
                if (fVar34 <= fVar36) {
                  fVar34 = fVar36;
                }
                fVar37 = fVar36;
                if (fVar33 < fVar36) {
                  fVar37 = fVar33;
                }
                uVar11 = uVar11 + 0x668b6e2f;
                iVar16 = iVar16 + 1;
                bVar5 = fVar36 <= fVar33;
                uVar10 = uVar17;
                fVar36 = fVar37;
                if (bVar5) {
                  uVar17 = uVar23;
                  uVar10 = uVar23;
                }
              }
              uVar24 = uVar24 + 0x43c42e4d;
              iVar19 = iVar19 + 1;
              uVar11 = uVar9;
              iVar16 = iVar21 + -1;
            } while (iVar19 <= iVar15 + 1);
          }
          uVar20 = uVar20 + 0x1dde90c9;
          iVar22 = iVar22 + 1;
        } while (iVar22 <= iVar13 + 1);
      }
    }
    else if (iVar22 == 2) {
      iVar22 = iVar13 + -1;
      if (iVar22 <= iVar13 + 1) {
        uVar17 = uVar11;
        fVar36 = 3.4028235e+38;
        do {
          if (iVar15 + -1 <= iVar15 + 1) {
            uVar11 = uVar9;
            iVar16 = iVar21 + -1;
            uVar24 = uVar18;
            iVar19 = iVar15 + -1;
            do {
              while (iVar16 <= iVar21 + 1) {
                uVar23 = uVar17;
                if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
                  func_0x00018044fe60();
                  pFVar14 = FastNoiseLite_TypeInfo;
                  uVar23 = uVar10;
                }
                pSVar1 = pFVar14->static_fields->RandVecs3D;
                if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805afbfd;
                uVar17 = (uVar24 ^ uVar20 ^ seed ^ uVar11) * 0x27d4eb2d;
                uVar10 = uVar17 & 0x3fc;
                if ((uint)pSVar1->max_length <= uVar10) goto code_r0x0001805afc03;
                pSVar2 = pFVar14->static_fields->RandVecs3D;
                if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar10 | 1))
                goto code_r0x0001805afc03;
                pSVar3 = pFVar14->static_fields->RandVecs3D;
                uVar12 = (ulonglong)uVar10 | 2;
                if ((uint)pSVar3->max_length <= (uint)uVar12) goto code_r0x0001805afc03;
                fVar37 = fVar35 * pSVar2->m_Items[(ulonglong)uVar10 | 1] + ((float)iVar19 - y);
                fVar38 = fVar35 * pSVar3->m_Items[uVar12] + ((float)iVar16 - z);
                fVar33 = fVar35 * pSVar1->m_Items[uVar10] + ((float)iVar22 - x);
                if (fVar33 < 0.0) {
                  fVar33 = -fVar33;
                }
                if (fVar37 < 0.0) {
                  fVar37 = -fVar37;
                }
                if (fVar38 < 0.0) {
                  fVar38 = -fVar38;
                }
                fVar38 = fVar37 + fVar33 + fVar38;
                if (fVar38 <= fVar34) {
                  fVar34 = fVar38;
                }
                if (fVar34 <= fVar36) {
                  fVar34 = fVar36;
                }
                fVar33 = fVar36;
                if (fVar38 < fVar36) {
                  fVar33 = fVar38;
                }
                uVar11 = uVar11 + 0x668b6e2f;
                iVar16 = iVar16 + 1;
                bVar5 = fVar36 <= fVar38;
                uVar10 = uVar17;
                fVar36 = fVar33;
                if (bVar5) {
                  uVar17 = uVar23;
                  uVar10 = uVar23;
                }
              }
              uVar24 = uVar24 + 0x43c42e4d;
              iVar19 = iVar19 + 1;
              uVar11 = uVar9;
              iVar16 = iVar21 + -1;
            } while (iVar19 <= iVar15 + 1);
          }
          uVar20 = uVar20 + 0x1dde90c9;
          iVar22 = iVar22 + 1;
        } while (iVar22 <= iVar13 + 1);
      }
    }
    else {
      uVar17 = uVar11;
      if (iVar22 == 3) {
        iVar22 = iVar13 + -1;
        uVar17 = uVar24;
        if (iVar22 <= iVar13 + 1) {
          uVar17 = uVar11;
          fVar36 = 3.4028235e+38;
          do {
            if (iVar15 + -1 <= iVar15 + 1) {
              uVar11 = uVar9;
              iVar16 = iVar21 + -1;
              uVar24 = uVar18;
              iVar19 = iVar15 + -1;
              do {
                while (iVar16 <= iVar21 + 1) {
                  uVar23 = uVar17;
                  if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
                    func_0x00018044fe60();
                    pFVar14 = FastNoiseLite_TypeInfo;
                    uVar23 = uVar10;
                  }
                  pSVar1 = pFVar14->static_fields->RandVecs3D;
                  if (pSVar1 == (System_Single_array *)0x0) {
code_r0x0001805afbfd:
                    FUN_18044fdc0();
                    pcVar4 = (code *)swi(3);
                    fVar33 = (float)(*pcVar4)();
                    return fVar33;
                  }
                  uVar17 = (uVar24 ^ uVar20 ^ seed ^ uVar11) * 0x27d4eb2d;
                  uVar10 = uVar17 & 0x3fc;
                  if ((uint)pSVar1->max_length <= uVar10) {
code_r0x0001805afc03:
                    FUN_18044fdb0();
                    pcVar4 = (code *)swi(3);
                    fVar33 = (float)(*pcVar4)();
                    return fVar33;
                  }
                  pSVar2 = pFVar14->static_fields->RandVecs3D;
                  if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar10 | 1))
                  goto code_r0x0001805afc03;
                  pSVar3 = pFVar14->static_fields->RandVecs3D;
                  uVar12 = (ulonglong)uVar10 | 2;
                  if ((uint)pSVar3->max_length <= (uint)uVar12) goto code_r0x0001805afc03;
                  fVar39 = fVar35 * pSVar1->m_Items[uVar10] + ((float)iVar22 - x);
                  fVar37 = fVar35 * pSVar2->m_Items[(ulonglong)uVar10 | 1] + ((float)iVar19 - y);
                  fVar38 = fVar35 * pSVar3->m_Items[uVar12] + ((float)iVar16 - z);
                  fVar33 = fVar39;
                  if (fVar39 < 0.0) {
                    fVar33 = -fVar39;
                  }
                  fVar27 = fVar37;
                  if (fVar37 < 0.0) {
                    fVar27 = -fVar37;
                  }
                  fVar28 = fVar38;
                  if (fVar38 < 0.0) {
                    fVar28 = -fVar38;
                  }
                  fVar33 = fVar37 * fVar37 + fVar39 * fVar39 + fVar38 * fVar38 +
                           fVar27 + fVar33 + fVar28;
                  if (fVar33 <= fVar34) {
                    fVar34 = fVar33;
                  }
                  if (fVar34 <= fVar36) {
                    fVar34 = fVar36;
                  }
                  fVar37 = fVar36;
                  if (fVar33 < fVar36) {
                    fVar37 = fVar33;
                  }
                  uVar11 = uVar11 + 0x668b6e2f;
                  iVar16 = iVar16 + 1;
                  bVar5 = fVar36 <= fVar33;
                  uVar10 = uVar17;
                  fVar36 = fVar37;
                  if (bVar5) {
                    uVar17 = uVar23;
                    uVar10 = uVar23;
                  }
                }
                uVar24 = uVar24 + 0x43c42e4d;
                iVar19 = iVar19 + 1;
                uVar11 = uVar9;
                iVar16 = iVar21 + -1;
              } while (iVar19 <= iVar15 + 1);
            }
            uVar20 = uVar20 + 0x1dde90c9;
            iVar22 = iVar22 + 1;
          } while (iVar22 <= iVar13 + 1);
        }
      }
    }
    if ((this->mCellularDistanceFunction == 0) &&
       (0 < this->mCellularReturnType)) {
      if (*(int *)&(pFVar14->_2).field_0x1c == 0) {
        func_0x00018044fe60();
      }
      fVar36 = (float)FUN_1805a2b50();
      uVar17 = uVar10;
      if (1 < this->mCellularReturnType) {
        fVar34 = (float)FUN_1805a2b50();
      }
    }
    break;
  case 3:
    iVar22 = (int)x - (uint)(x < 0.0);
    iVar15 = (int)y - (uint)(y < 0.0);
    iVar13 = (int)z - (uint)(z < 0.0);
    fVar39 = x - (float)iVar22;
    iVar22 = iVar22 * 0x1dde90c9;
    fVar38 = z - (float)iVar13;
    iVar21 = iVar15 * 0x43c42e4d;
    fVar37 = y - (float)iVar15;
    fVar31 = fVar39 - 1.0;
    iVar13 = iVar13 * 0x668b6e2f;
    fVar28 = fVar38 - 1.0;
    fVar29 = fVar37 - 1.0;
    fVar30 = ((fVar39 * 6.0 - 15.0) * fVar39 + 10.0) * fVar39 * fVar39 * fVar39;
    fVar27 = ((fVar37 * 6.0 - 15.0) * fVar37 + 10.0) * fVar37 * fVar37 * fVar37;
    fVar33 = (float)FUN_1805a2de0(seed,iVar22,iVar21,iVar13,CONCAT44(uVar45,fVar39),
                                  CONCAT44(uVar46,fVar37),CONCAT44(uVar47,fVar38),0);
    fVar34 = (float)FUN_1805a2de0(seed,iVar22 + 0x1dde90c9,iVar21,iVar13,fVar31,fVar37,fVar38,0);
    fVar33 = (fVar34 - fVar33) * fVar30 + fVar33;
    fVar34 = (float)FUN_1805a2de0(seed,iVar22,iVar21 + 0x43c42e4d,iVar13,fVar39,fVar29,fVar38,0);
    fVar36 = (float)FUN_1805a2de0(seed,iVar22 + 0x1dde90c9,iVar21 + 0x43c42e4d,iVar13,fVar31,fVar29,
                                  fVar38,0);
    fVar35 = (float)FUN_1805a2de0(seed,iVar22,iVar21,iVar13 + 0x668b6e2f,fVar39,fVar37,fVar28,0);
    fVar37 = (float)FUN_1805a2de0(seed,iVar22 + 0x1dde90c9,iVar21,iVar13 + 0x668b6e2f,fVar31,fVar37,
                                  fVar28,0);
    fVar35 = (fVar37 - fVar35) * fVar30 + fVar35;
    fVar37 = (float)FUN_1805a2de0(seed,iVar22,iVar21 + 0x43c42e4d,iVar13 + 0x668b6e2f,fVar39,fVar29,
                                  fVar28,0);
    fVar33 = (((fVar36 - fVar34) * fVar30 + fVar34) - fVar33) * fVar27 + fVar33;
    fVar34 = (float)FUN_1805a2de0(seed,iVar22 + 0x1dde90c9,iVar21 + 0x43c42e4d,iVar13 + 0x668b6e2f,
                                  fVar31,fVar29,fVar28,0);
    return ((((((fVar34 - fVar37) * fVar30 + fVar37) - fVar35) * fVar27 + fVar35) - fVar33) *
            ((fVar38 * 6.0 - 15.0) * fVar38 + 10.0) * fVar38 * fVar38 * fVar38 + fVar33) * 0.9649214
    ;
  case 4:
    iVar22 = (int)x - (uint)(x < 0.0);
    iVar15 = (int)y - (uint)(y < 0.0);
    iVar13 = (int)z - (uint)(z < 0.0);
    uVar11 = iVar13 * 0x668b6e2f;
    fVar34 = x - (float)iVar22;
    uVar23 = iVar22 * 0x1dde90c9;
    uVar24 = iVar15 * 0x43c42e4d;
    uVar17 = uVar11 + 0xcd16dc5e;
    uVar10 = uVar23 + 0xe2216f37;
    uVar9 = uVar11 + 0x997491d1;
    fVar33 = z - (float)iVar13;
    uVar18 = uVar24 + 0xbc3bd1b3;
    uVar20 = uVar11 + 0x668b6e2f;
    fVar36 = y - (float)iVar15;
    uVar8 = uVar9 ^ uVar18 ^ uVar10 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar9 ^ uVar18 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar37 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x1dde90c9 ^ uVar9 ^ uVar18 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar38 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x3bbd2192 ^ uVar9 ^ uVar18 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar39 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar38) -
             (fVar35 - fVar37);
    fVar37 = ((fVar35 - fVar37) - fVar39) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar39 +
             (fVar38 - fVar35) * fVar34 + fVar37;
    uVar8 = uVar9 ^ uVar10 ^ uVar24 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar9 ^ uVar24 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar38 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x1dde90c9 ^ uVar9 ^ uVar24 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar39 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x3bbd2192 ^ uVar9 ^ uVar24 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar27 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar39) -
             (fVar35 - fVar38);
    fVar38 = ((fVar35 - fVar38) - fVar27) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar27 +
             (fVar39 - fVar35) * fVar34 + fVar38;
    uVar8 = uVar24 + 0x43c42e4d ^ uVar9 ^ uVar10 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x43c42e4d ^ uVar9 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar39 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x43c42e4d ^ uVar23 + 0x1dde90c9 ^ uVar9 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar27 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x3bbd2192 ^ uVar24 + 0x43c42e4d ^ uVar9 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar28 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar27) -
             (fVar35 - fVar39);
    fVar39 = ((fVar35 - fVar39) - fVar28) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar28 +
             (fVar27 - fVar35) * fVar34 + fVar39;
    uVar8 = uVar24 + 0x87885c9a ^ uVar9 ^ uVar10 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x87885c9a ^ uVar9 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar27 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x87885c9a ^ uVar23 + 0x1dde90c9 ^ uVar9 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar28 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar9 = uVar24 + 0x87885c9a ^ uVar23 + 0x3bbd2192 ^ uVar9 ^ seed;
    iVar13 = uVar9 * uVar9;
    fVar29 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar28) -
             (fVar35 - fVar27);
    fVar35 = ((((fVar35 - fVar27) - fVar29) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar29 +
               (fVar28 - fVar35) * fVar34 + fVar27) - fVar39) - (fVar37 - fVar38);
    fVar38 = ((fVar37 - fVar38) - fVar35) * fVar36 * fVar36 + fVar36 * fVar36 * fVar36 * fVar35 +
             (fVar39 - fVar37) * fVar36 + fVar38;
    uVar9 = uVar18 ^ uVar10 ^ uVar11 ^ seed;
    iVar13 = uVar9 * uVar9;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar9 = uVar18 ^ uVar11 ^ uVar23 ^ seed;
    iVar13 = uVar9 * uVar9;
    fVar37 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar9 = uVar23 + 0x1dde90c9;
    uVar8 = uVar9 ^ uVar18 ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar39 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x3bbd2192 ^ uVar18 ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar27 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar39) -
             (fVar35 - fVar37);
    fVar37 = ((fVar35 - fVar37) - fVar27) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar27 +
             (fVar39 - fVar35) * fVar34 + fVar37;
    uVar8 = uVar10 ^ uVar11 ^ uVar24 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar11 ^ uVar24 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar39 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar9 ^ uVar11 ^ uVar24 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar27 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x3bbd2192 ^ uVar11 ^ uVar24 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar28 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar27) -
             (fVar35 - fVar39);
    fVar39 = ((fVar35 - fVar39) - fVar28) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar28 +
             (fVar27 - fVar35) * fVar34 + fVar39;
    uVar8 = uVar24 + 0x43c42e4d ^ uVar10 ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x43c42e4d ^ uVar11 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar27 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x43c42e4d ^ uVar9 ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar28 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x3bbd2192 ^ uVar24 + 0x43c42e4d ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar29 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar28) -
             (fVar35 - fVar27);
    fVar27 = ((fVar35 - fVar27) - fVar29) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar29 +
             (fVar28 - fVar35) * fVar34 + fVar27;
    uVar8 = uVar24 + 0x87885c9a ^ uVar10 ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x87885c9a ^ uVar11 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar28 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x87885c9a ^ uVar9 ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar29 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar24 + 0x87885c9a ^ uVar23 + 0x3bbd2192 ^ uVar11 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar30 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar29) -
             (fVar35 - fVar28);
    fVar35 = ((((fVar35 - fVar28) - fVar30) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar30 +
               (fVar29 - fVar35) * fVar34 + fVar28) - fVar27) - (fVar37 - fVar39);
    fVar39 = ((fVar37 - fVar39) - fVar35) * fVar36 * fVar36 + fVar36 * fVar36 * fVar36 * fVar35 +
             (fVar27 - fVar37) * fVar36 + fVar39;
    uVar11 = uVar20 ^ uVar18 ^ uVar10 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar20 ^ uVar18 ^ uVar23 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar37 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar20 ^ uVar9 ^ uVar18 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar27 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar23 + 0x3bbd2192 ^ uVar20 ^ uVar18 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar28 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar27) -
             (fVar35 - fVar37);
    fVar37 = ((fVar35 - fVar37) - fVar28) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar28 +
             (fVar27 - fVar35) * fVar34 + fVar37;
    uVar11 = uVar20 ^ uVar10 ^ uVar24 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar20 ^ uVar24 ^ uVar23 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar27 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar20 ^ uVar9 ^ uVar24 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar28 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar23 + 0x3bbd2192 ^ uVar20 ^ uVar24 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar29 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar28) -
             (fVar35 - fVar27);
    fVar27 = ((fVar35 - fVar27) - fVar29) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar29 +
             (fVar28 - fVar35) * fVar34 + fVar27;
    uVar11 = uVar24 + 0x43c42e4d;
    uVar8 = uVar20 ^ uVar11 ^ uVar10 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar20 ^ uVar11 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar28 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar20 ^ uVar11 ^ uVar9 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar29 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar23 + 0x3bbd2192 ^ uVar20 ^ uVar11 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar30 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar29) -
             (fVar35 - fVar28);
    fVar28 = ((fVar35 - fVar28) - fVar30) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar30 +
             (fVar29 - fVar35) * fVar34 + fVar28;
    uVar8 = uVar24 + 0x87885c9a ^ uVar20 ^ uVar10 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x87885c9a ^ uVar20 ^ uVar23 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar29 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar8 = uVar24 + 0x87885c9a ^ uVar20 ^ uVar9 ^ seed;
    iVar13 = uVar8 * uVar8;
    fVar30 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar20 = uVar24 + 0x87885c9a ^ uVar23 + 0x3bbd2192 ^ uVar20 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar31 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar30) -
             (fVar35 - fVar29);
    fVar35 = ((((fVar35 - fVar29) - fVar31) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar31 +
               (fVar30 - fVar35) * fVar34 + fVar29) - fVar28) - (fVar37 - fVar27);
    fVar27 = ((fVar37 - fVar27) - fVar35) * fVar36 * fVar36 + fVar36 * fVar36 * fVar36 * fVar35 +
             (fVar28 - fVar37) * fVar36 + fVar27;
    uVar20 = uVar17 ^ uVar18 ^ uVar10 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar20 = uVar17 ^ uVar18 ^ uVar23 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar37 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar20 = uVar17 ^ uVar9 ^ uVar18 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar28 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar18 = uVar17 ^ uVar23 + 0x3bbd2192 ^ uVar18 ^ seed;
    iVar13 = uVar18 * uVar18;
    fVar29 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar28) -
             (fVar35 - fVar37);
    fVar37 = ((fVar35 - fVar37) - fVar29) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar29 +
             (fVar28 - fVar35) * fVar34 + fVar37;
    uVar18 = uVar17 ^ uVar10 ^ uVar24 ^ seed;
    iVar13 = uVar18 * uVar18;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar18 = uVar17 ^ uVar24 ^ uVar23 ^ seed;
    iVar13 = uVar18 * uVar18;
    fVar28 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar18 = uVar17 ^ uVar9 ^ uVar24 ^ seed;
    iVar13 = uVar18 * uVar18;
    fVar29 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar18 = uVar23 + 0x3bbd2192;
    uVar20 = uVar17 ^ uVar18 ^ uVar24 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar30 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar29) -
             (fVar35 - fVar28);
    fVar28 = ((fVar35 - fVar28) - fVar30) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar30 +
             (fVar29 - fVar35) * fVar34 + fVar28;
    uVar20 = uVar17 ^ uVar11 ^ uVar10 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar20 = uVar17 ^ uVar11 ^ uVar23 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar29 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar20 = uVar17 ^ uVar11 ^ uVar9 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar30 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar20 = uVar17 ^ uVar18 ^ uVar11 ^ seed;
    iVar13 = uVar20 * uVar20;
    fVar31 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar30) -
             (fVar35 - fVar29);
    fVar29 = ((fVar35 - fVar29) - fVar31) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar31 +
             (fVar30 - fVar35) * fVar34 + fVar29;
    uVar24 = uVar24 + 0x87885c9a;
    uVar10 = uVar17 ^ uVar24 ^ uVar10 ^ seed;
    iVar13 = uVar10 * uVar10;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar10 = uVar17 ^ uVar24 ^ uVar23 ^ seed;
    iVar13 = uVar10 * uVar10;
    fVar30 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar10 = uVar17 ^ uVar24 ^ uVar9 ^ seed;
    iVar13 = uVar10 * uVar10;
    fVar31 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar17 = uVar17 ^ uVar24 ^ uVar18 ^ seed;
    iVar13 = uVar17 * uVar17;
    fVar32 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar31) -
             (fVar35 - fVar30);
    fVar34 = ((((fVar35 - fVar30) - fVar32) * fVar34 * fVar34 + fVar34 * fVar34 * fVar34 * fVar32 +
               (fVar31 - fVar35) * fVar34 + fVar30) - fVar29) - (fVar37 - fVar28);
    fVar34 = ((((fVar37 - fVar28) - fVar34) * fVar36 * fVar36 + fVar36 * fVar36 * fVar36 * fVar34 +
               (fVar29 - fVar37) * fVar36 + fVar28) - fVar27) - (fVar38 - fVar39);
    return (((fVar38 - fVar39) - fVar34) * fVar33 * fVar33 + fVar33 * fVar33 * fVar33 * fVar34 +
            (fVar27 - fVar38) * fVar33 + fVar39) * 0.2962963;
  case 5:
    iVar22 = (int)x - (uint)(x < 0.0);
    iVar15 = (int)y - (uint)(y < 0.0);
    iVar13 = (int)z - (uint)(z < 0.0);
    uVar24 = iVar22 * 0x1dde90c9;
    fVar36 = x - (float)iVar22;
    uVar18 = iVar15 * 0x43c42e4d;
    uVar20 = iVar13 * 0x668b6e2f;
    uVar17 = uVar24 + 0x1dde90c9;
    uVar10 = uVar18 + 0x43c42e4d;
    uVar9 = uVar20 + 0x668b6e2f;
    fVar34 = y - (float)iVar15;
    fVar33 = z - (float)iVar13;
    fVar36 = (3.0 - (fVar36 + fVar36)) * fVar36 * fVar36;
    fVar34 = (3.0 - (fVar34 + fVar34)) * fVar34 * fVar34;
    uVar11 = uVar20 ^ uVar18 ^ uVar24 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar35 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar11 = uVar17 ^ uVar20 ^ uVar18 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar35 = ((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar35) * fVar36 +
             fVar35;
    uVar11 = uVar10 ^ uVar20 ^ uVar24 ^ seed;
    iVar13 = uVar11 * uVar11;
    fVar37 = (float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10;
    uVar20 = uVar10 ^ uVar17 ^ uVar20 ^ seed;
    iVar13 = uVar20 * uVar20;
    uVar20 = uVar9 ^ uVar18 ^ uVar24 ^ seed;
    iVar15 = uVar20 * uVar20;
    fVar38 = (float)(iVar15 * 0x2f480000 ^ iVar15 * 0x1093a5e9) * 4.656613e-10;
    uVar18 = uVar9 ^ uVar17 ^ uVar18 ^ seed;
    iVar15 = uVar18 * uVar18;
    fVar38 = ((float)(iVar15 * 0x2f480000 ^ iVar15 * 0x1093a5e9) * 4.656613e-10 - fVar38) * fVar36 +
             fVar38;
    uVar18 = uVar9 ^ uVar10 ^ uVar24 ^ seed;
    iVar15 = uVar18 * uVar18;
    fVar39 = (float)(iVar15 * 0x2f480000 ^ iVar15 * 0x1093a5e9) * 4.656613e-10;
    uVar17 = uVar9 ^ uVar10 ^ uVar17 ^ seed;
    iVar15 = uVar17 * uVar17;
    fVar35 = ((((float)(iVar13 * 0x2f480000 ^ iVar13 * 0x1093a5e9) * 4.656613e-10 - fVar37) * fVar36
              + fVar37) - fVar35) * fVar34 + fVar35;
    return ((((((float)(iVar15 * 0x2f480000 ^ iVar15 * 0x1093a5e9) * 4.656613e-10 - fVar39) * fVar36
              + fVar39) - fVar38) * fVar34 + fVar38) - fVar35) *
           (3.0 - (fVar33 + fVar33)) * fVar33 * fVar33 + fVar35;
  default:
    return 0.0;
  }
  switch(this->mCellularReturnType) {
  case 0:
    fVar36 = (float)(int)uVar17 * 4.656613e-10;
    break;
  case 2:
    goto code_r0x0001805afb56;
  case 3:
    fVar34 = fVar34 + fVar36;
    goto code_r0x0001805afb51;
  case 4:
    fVar36 = (fVar34 - fVar36) - 1.0;
    break;
  case 5:
    fVar34 = fVar34 * fVar36;
code_r0x0001805afb51:
    fVar34 = fVar34 * 0.5;
code_r0x0001805afb56:
    fVar36 = fVar34 - 1.0;
    break;
  case 6:
    fVar36 = fVar36 / fVar34;
  case 1:
    fVar36 = fVar36 - 1.0;
    break;
  default:
    fVar36 = 0.0;
  }
  return fVar36;
}


// RVA 0x5b69c0


void FastNoiseLite__TransformNoiseCoordinate
               (FastNoiseLite_o *__this,float *x,float *y,MethodInfo *method)

{
  float fVar1;
  
  *x = this->mFrequency * *x;
  fVar1 = this->mFrequency * *y;
  *y = fVar1;
  if ((uint)this->mNoiseType < 2) {
    fVar1 = (fVar1 + *x) * 0.3660254;
    *x = fVar1 + *x;
    *y = fVar1 + *y;
  }
  return;
}


// RVA 0x5b6890


void FastNoiseLite__TransformNoiseCoordinate
               (FastNoiseLite_o *__this,float *x,float *y,float *z,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  *x = this->mFrequency * *x;
  *y = this->mFrequency * *y;
  fVar5 = this->mFrequency * *z;
  *z = fVar5;
  iVar3 = this->mTransformType3D;
  if (iVar3 == 1) {
    fVar1 = *x;
    fVar2 = *y;
    fVar4 = (fVar1 + fVar2) * -0.21132487;
    *z = fVar5 * 0.57735026;
    *x = (fVar4 - fVar5 * 0.57735026) + *x;
    *y = (fVar4 + *y) - *z;
    *z = (fVar1 + fVar2) * 0.57735026 + *z;
  }
  else {
    if (iVar3 == 2) {
      fVar1 = *x;
      fVar2 = *y;
      fVar4 = (fVar5 + fVar1) * -0.21132487;
      *y = fVar2 * 0.57735026;
      *x = (fVar4 - fVar2 * 0.57735026) + *x;
      *z = (fVar4 - *y) + *z;
      *y = (fVar5 + fVar1) * 0.57735026 + *y;
      return;
    }
    if (iVar3 == 3) {
      fVar5 = (*x + *y + fVar5) * 0.6666667;
      *x = fVar5 - *x;
      *y = fVar5 - *y;
      *z = fVar5 - *z;
      return;
    }
  }
  return;
}


// RVA 0x5b6a10


void FastNoiseLite__UpdateTransformType3D(FastNoiseLite_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = this->mRotationType3D;
  if (iVar1 == 1) {
    this->mTransformType3D = 1;
    return;
  }
  if (iVar1 == 2) {
    this->mTransformType3D = 2;
    return;
  }
  iVar2 = 3;
  if (1 < (uint)this->mNoiseType) {
    iVar2 = 0;
  }
  this->mTransformType3D = iVar2;
  return;
}


// RVA 0x5b6860


void FastNoiseLite__TransformDomainWarpCoordinate
               (FastNoiseLite_o *__this,float *x,float *y,MethodInfo *method)

{
  float fVar1;
  
  if ((uint)this->mDomainWarpType < 2) {
    fVar1 = (*x + *y) * 0.3660254;
    *x = fVar1 + *x;
    *y = fVar1 + *y;
  }
  return;
}


// RVA 0x5b6750


void FastNoiseLite__TransformDomainWarpCoordinate
               (FastNoiseLite_o *__this,float *x,float *y,float *z,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = this->mWarpTransformType3D;
  if (iVar3 == 1) {
    fVar4 = *x;
    fVar1 = *y;
    fVar2 = *z;
    fVar5 = (fVar4 + fVar1) * -0.21132487;
    *z = fVar2 * 0.57735026;
    *x = (fVar5 - fVar2 * 0.57735026) + *x;
    *y = (fVar5 + *y) - *z;
    *z = (fVar4 + fVar1) * 0.57735026 + *z;
  }
  else {
    if (iVar3 == 2) {
      fVar4 = *x;
      fVar1 = *z;
      fVar2 = *y;
      fVar5 = (fVar4 + fVar1) * -0.21132487;
      *y = fVar2 * 0.57735026;
      *x = (fVar5 - fVar2 * 0.57735026) + *x;
      *z = (fVar5 - *y) + *z;
      *y = (fVar4 + fVar1) * 0.57735026 + *y;
      return;
    }
    if (iVar3 == 3) {
      fVar4 = (*x + *y + *z) * 0.6666667;
      *x = fVar4 - *x;
      *y = fVar4 - *y;
      *z = fVar4 - *z;
      return;
    }
  }
  return;
}


// RVA 0x5b6a40


void FastNoiseLite__UpdateWarpTransformType3D(FastNoiseLite_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = this->mRotationType3D;
  if (iVar1 == 1) {
    this->mWarpTransformType3D = 1;
    return;
  }
  if (iVar1 == 2) {
    this->mWarpTransformType3D = 2;
    return;
  }
  iVar2 = 3;
  if (1 < (uint)this->mDomainWarpType) {
    iVar2 = 0;
  }
  this->mWarpTransformType3D = iVar2;
  return;
}


// RVA 0x5ad110


float FastNoiseLite__GenFractalFBm(FastNoiseLite_o *__this,float x,float y,MethodInfo *method)

{
  int iVar1;
  int32_t seed;
  float fVar2;
  float fVar3;
  float fVar4;
  
  seed = this->mSeed;
  iVar1 = 0;
  fVar3 = 0.0;
  fVar4 = this->mFractalBounding;
  if (this->mOctaves < 1) {
    fVar3 = 0.0;
  }
  else {
    do {
      switch(this->mNoiseType) {
      case 0:
        fVar2 = FastNoiseLite__SingleSimplex(__this,seed,x,y);
        break;
      case 1:
        fVar2 = FastNoiseLite__SingleOpenSimplex2S(__this,seed,x,y);
        break;
      case 2:
        fVar2 = FastNoiseLite__SingleCellular(__this,seed,x,y);
        break;
      case 3:
        fVar2 = FastNoiseLite__SinglePerlin(__this,seed,x,y);
        break;
      case 4:
        fVar2 = FastNoiseLite__SingleValueCubic(__this,seed,x,y);
        break;
      case 5:
        fVar2 = FastNoiseLite__SingleValue(__this,seed,x,y);
        break;
      default:
        fVar2 = 0.0;
      }
      fVar3 = fVar3 + fVar2 * fVar4;
      fVar2 = fVar2 + 1.0;
      if (2.0 <= fVar2) {
        fVar2 = 2.0;
      }
      x = x * this->mLacunarity;
      iVar1 = iVar1 + 1;
      y = y * this->mLacunarity;
      fVar4 = ((fVar2 * 0.5 - 1.0) * this->mWeightedStrength + 1.0) * fVar4 *
              this->mGain;
      seed = seed + 1;
    } while (iVar1 < this->mOctaves);
  }
  return fVar3;
}


// RVA 0x5ad350


float FastNoiseLite__GenFractalFBm
                (FastNoiseLite_o *__this,float x,float y,float z,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int32_t seed;
  float fVar3;
  float fVar4;
  float fVar5;
  
  seed = this->mSeed;
  iVar2 = 0;
  fVar4 = 0.0;
  fVar5 = this->mFractalBounding;
  if (this->mOctaves < 1) {
    fVar4 = 0.0;
  }
  else {
    do {
      switch(this->mNoiseType) {
      case 0:
        fVar3 = FastNoiseLite__SingleOpenSimplex2(__this,seed,x,y,z);
        break;
      case 1:
        fVar3 = FastNoiseLite__SingleOpenSimplex2S(__this,seed,x,y,z);
        break;
      case 2:
        fVar3 = FastNoiseLite__SingleCellular(__this,seed,x,y,z);
        break;
      case 3:
        fVar3 = FastNoiseLite__SinglePerlin(__this,seed,x,y,z);
        break;
      case 4:
        fVar3 = FastNoiseLite__SingleValueCubic(__this,seed,x,y,z);
        break;
      case 5:
        fVar3 = FastNoiseLite__SingleValue(__this,seed,x,y,z);
        break;
      default:
        fVar3 = 0.0;
      }
      fVar1 = this->mWeightedStrength;
      fVar4 = fVar4 + fVar3 * fVar5;
      x = x * this->mLacunarity;
      iVar2 = iVar2 + 1;
      y = y * this->mLacunarity;
      z = z * this->mLacunarity;
      fVar5 = (((fVar3 + 1.0) * 0.5 - 1.0) * fVar1 + 1.0) * fVar5 * this->mGain;
      seed = seed + 1;
    } while (iVar2 < this->mOctaves);
  }
  return fVar4;
}


// RVA 0x5adb10


float FastNoiseLite__GenFractalRidged(FastNoiseLite_o *__this,float x,float y,MethodInfo *method)

{
  int iVar1;
  int32_t seed;
  float fVar2;
  float fVar3;
  float fVar4;
  
  seed = this->mSeed;
  iVar1 = 0;
  fVar4 = this->mFractalBounding;
  fVar3 = 0.0;
  if (this->mOctaves < 1) {
    fVar3 = 0.0;
  }
  else {
    do {
      switch(this->mNoiseType) {
      case 0:
        fVar2 = FastNoiseLite__SingleSimplex(__this,seed,x,y);
        break;
      case 1:
        fVar2 = FastNoiseLite__SingleOpenSimplex2S(__this,seed,x,y);
        break;
      case 2:
        fVar2 = FastNoiseLite__SingleCellular(__this,seed,x,y);
        break;
      case 3:
        fVar2 = FastNoiseLite__SinglePerlin(__this,seed,x,y);
        break;
      case 4:
        fVar2 = FastNoiseLite__SingleValueCubic(__this,seed,x,y);
        break;
      case 5:
        fVar2 = FastNoiseLite__SingleValue(__this,seed,x,y);
        break;
      default:
        fVar2 = 0.0;
      }
      if (fVar2 < 0.0) {
        fVar2 = -fVar2;
      }
      x = x * this->mLacunarity;
      iVar1 = iVar1 + 1;
      y = y * this->mLacunarity;
      fVar3 = fVar3 + (fVar2 * -2.0 + 1.0) * fVar4;
      fVar4 = (((1.0 - fVar2) - 1.0) * this->mWeightedStrength + 1.0) * fVar4 *
              this->mGain;
      seed = seed + 1;
    } while (iVar1 < this->mOctaves);
  }
  return fVar3;
}


// RVA 0x5add70


float FastNoiseLite__GenFractalRidged
                (FastNoiseLite_o *__this,float x,float y,float z,MethodInfo *method)

{
  int iVar1;
  int32_t seed;
  float fVar2;
  float fVar3;
  float fVar4;
  
  seed = this->mSeed;
  iVar1 = 0;
  fVar4 = this->mFractalBounding;
  fVar3 = 0.0;
  if (this->mOctaves < 1) {
    fVar3 = 0.0;
  }
  else {
    do {
      switch(this->mNoiseType) {
      case 0:
        fVar2 = FastNoiseLite__SingleOpenSimplex2(__this,seed,x,y,z);
        break;
      case 1:
        fVar2 = FastNoiseLite__SingleOpenSimplex2S(__this,seed,x,y,z);
        break;
      case 2:
        fVar2 = FastNoiseLite__SingleCellular(__this,seed,x,y,z);
        break;
      case 3:
        fVar2 = FastNoiseLite__SinglePerlin(__this,seed,x,y,z);
        break;
      case 4:
        fVar2 = FastNoiseLite__SingleValueCubic(__this,seed,x,y,z);
        break;
      case 5:
        fVar2 = FastNoiseLite__SingleValue(__this,seed,x,y,z);
        break;
      default:
        fVar2 = 0.0;
      }
      if (fVar2 < 0.0) {
        fVar2 = -fVar2;
      }
      x = x * this->mLacunarity;
      iVar1 = iVar1 + 1;
      y = y * this->mLacunarity;
      z = z * this->mLacunarity;
      fVar3 = fVar3 + (fVar2 * -2.0 + 1.0) * fVar4;
      fVar4 = (((1.0 - fVar2) - 1.0) * this->mWeightedStrength + 1.0) * fVar4 *
              this->mGain;
      seed = seed + 1;
    } while (iVar1 < this->mOctaves);
  }
  return fVar3;
}


// RVA 0x5ad5d0


float FastNoiseLite__GenFractalPingPong(FastNoiseLite_o *__this,float x,float y,MethodInfo *method)

{
  int iVar1;
  int32_t seed;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  seed = this->mSeed;
  iVar1 = 0;
  fVar4 = 0.0;
  fVar5 = this->mFractalBounding;
  if (this->mOctaves < 1) {
    fVar4 = 0.0;
  }
  else {
    do {
      switch(this->mNoiseType) {
      case 0:
        fVar2 = FastNoiseLite__SingleSimplex(__this,seed,x,y);
        break;
      case 1:
        fVar2 = FastNoiseLite__SingleOpenSimplex2S(__this,seed,x,y);
        break;
      case 2:
        fVar2 = FastNoiseLite__SingleCellular(__this,seed,x,y);
        break;
      case 3:
        fVar2 = FastNoiseLite__SinglePerlin(__this,seed,x,y);
        break;
      case 4:
        fVar2 = FastNoiseLite__SingleValueCubic(__this,seed,x,y);
        break;
      case 5:
        fVar2 = FastNoiseLite__SingleValue(__this,seed,x,y);
        break;
      default:
        fVar2 = 0.0;
      }
      fVar3 = this->mPingPongStrength;
      fVar3 = (fVar2 + 1.0) * fVar3;
      fVar3 = fVar3 - (float)((int)(fVar3 * 0.5) * 2);
      if (1.0 <= fVar3) {
        fVar3 = 2.0 - fVar3;
      }
      x = x * this->mLacunarity;
      iVar1 = iVar1 + 1;
      y = y * this->mLacunarity;
      fVar4 = fVar4 + ((fVar3 - 0.5) + (fVar3 - 0.5)) * fVar5;
      fVar5 = ((fVar3 - 1.0) * this->mWeightedStrength + 1.0) * fVar5 *
              this->mGain;
      seed = seed + 1;
    } while (iVar1 < this->mOctaves);
  }
  return fVar4;
}


// RVA 0x5ad850


float FastNoiseLite__GenFractalPingPong
                (FastNoiseLite_o *__this,float x,float y,float z,MethodInfo *method)

{
  int iVar1;
  int32_t seed;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  seed = this->mSeed;
  iVar1 = 0;
  fVar4 = 0.0;
  fVar5 = this->mFractalBounding;
  if (this->mOctaves < 1) {
    fVar4 = 0.0;
  }
  else {
    do {
      switch(this->mNoiseType) {
      case 0:
        fVar2 = FastNoiseLite__SingleOpenSimplex2(__this,seed,x,y,z);
        break;
      case 1:
        fVar2 = FastNoiseLite__SingleOpenSimplex2S(__this,seed,x,y,z);
        break;
      case 2:
        fVar2 = FastNoiseLite__SingleCellular(__this,seed,x,y,z);
        break;
      case 3:
        fVar2 = FastNoiseLite__SinglePerlin(__this,seed,x,y,z);
        break;
      case 4:
        fVar2 = FastNoiseLite__SingleValueCubic(__this,seed,x,y,z);
        break;
      case 5:
        fVar2 = FastNoiseLite__SingleValue(__this,seed,x,y,z);
        break;
      default:
        fVar2 = 0.0;
      }
      fVar3 = this->mPingPongStrength;
      fVar3 = (fVar2 + 1.0) * fVar3;
      fVar3 = fVar3 - (float)((int)(fVar3 * 0.5) * 2);
      if (1.0 <= fVar3) {
        fVar3 = 2.0 - fVar3;
      }
      x = x * this->mLacunarity;
      iVar1 = iVar1 + 1;
      y = y * this->mLacunarity;
      z = z * this->mLacunarity;
      fVar4 = fVar4 + ((fVar3 - 0.5) + (fVar3 - 0.5)) * fVar5;
      fVar5 = ((fVar3 - 1.0) * this->mWeightedStrength + 1.0) * fVar5 *
              this->mGain;
      seed = seed + 1;
    } while (iVar1 < this->mOctaves);
  }
  return fVar4;
}


// RVA 0x5b3880


float FastNoiseLite__SingleSimplex
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(FastNoiseLite_TypeInfo);
  }
  fVar5 = 0.0;
  iVar2 = (int)x - (uint)(x < 0.0);
  iVar1 = (int)y - (uint)(y < 0.0);
  iVar3 = iVar2 * 0x1dde90c9;
  fVar7 = x - (float)iVar2;
  iVar2 = iVar1 * 0x43c42e4d;
  fVar6 = y - (float)iVar1;
  fVar9 = (fVar7 + fVar6) * 0.21132487;
  fVar7 = fVar7 - fVar9;
  fVar6 = fVar6 - fVar9;
  fVar8 = (0.5 - fVar7 * fVar7) - fVar6 * fVar6;
  if (fVar8 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(FastNoiseLite_TypeInfo);
    }
    fVar4 = (float)FUN_1805a2d00(seed,iVar3,iVar2,fVar7,fVar6,0);
    fVar4 = fVar4 * fVar8 * fVar8 * fVar8 * fVar8;
  }
  fVar8 = (fVar8 - 0.6666666) + fVar9 * 3.1547005;
  if (fVar8 <= 0.0) {
    fVar9 = 0.0;
  }
  else {
    if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(FastNoiseLite_TypeInfo);
    }
    fVar9 = (float)FUN_1805a2d00(seed,iVar3 + 0x1dde90c9,iVar2 + 0x43c42e4d,fVar7 - 0.57735026,
                                 fVar6 - 0.57735026,0);
    fVar9 = fVar9 * fVar8 * fVar8 * fVar8 * fVar8;
  }
  if (fVar7 < fVar6) {
    fVar7 = fVar7 + 0.21132487;
    fVar6 = fVar6 - 0.7886751;
    fVar8 = (0.5 - fVar7 * fVar7) - fVar6 * fVar6;
    if (fVar8 <= 0.0) goto code_r0x0001805b3b32;
    if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(FastNoiseLite_TypeInfo);
    }
    iVar2 = iVar2 + 0x43c42e4d;
  }
  else {
    fVar7 = fVar7 - 0.7886751;
    fVar6 = fVar6 + 0.21132487;
    fVar8 = (0.5 - fVar7 * fVar7) - fVar6 * fVar6;
    if (fVar8 <= 0.0) goto code_r0x0001805b3b32;
    if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(FastNoiseLite_TypeInfo);
    }
    iVar3 = iVar3 + 0x1dde90c9;
  }
  fVar5 = (float)FUN_1805a2d00(seed,iVar3,iVar2,fVar7,fVar6,0);
  fVar5 = fVar5 * fVar8 * fVar8 * fVar8 * fVar8;
code_r0x0001805b3b32:
  return (fVar5 + fVar4 + fVar9) * 99.83685;
}


// RVA 0x5b2ac0


float FastNoiseLite__SingleOpenSimplex2
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,float z,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  FastNoiseLite_c *pFVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(FastNoiseLite_TypeInfo);
  }
  if (x < 0.0) {
    fVar14 = x - 0.5;
  }
  else {
    fVar14 = x + 0.5;
  }
  if (y < 0.0) {
    fVar15 = y - 0.5;
  }
  else {
    fVar15 = y + 0.5;
  }
  if (z < 0.0) {
    fVar16 = z - 0.5;
  }
  else {
    fVar16 = z + 0.5;
  }
  fVar18 = 0.0;
  fVar20 = y - (float)(int)fVar15;
  uVar12 = (int)fVar14 * 0x1dde90c9;
  fVar21 = x - (float)(int)fVar14;
  uVar13 = (int)fVar15 * 0x43c42e4d;
  fVar19 = z - (float)(int)fVar16;
  uVar10 = (int)fVar16 * 0x668b6e2f;
  uVar8 = (int)(-1.0 - fVar21) | 1;
  uVar7 = (int)(-1.0 - fVar19) | 1;
  uVar11 = (int)(-1.0 - fVar20) | 1;
  iVar6 = 0;
  fVar14 = -fVar21 * (float)(int)uVar8;
  fVar16 = -fVar20 * (float)(int)uVar11;
  fVar15 = -fVar19 * (float)(int)uVar7;
  fVar22 = (0.6 - fVar21 * fVar21) - (fVar19 * fVar19 + fVar20 * fVar20);
  pFVar9 = FastNoiseLite_TypeInfo;
  do {
    if (0.0 < fVar22) {
      if (*(int *)&(pFVar9->_2).field_0x1c == 0) {
        func_0x00018044fe60(pFVar9);
        pFVar9 = FastNoiseLite_TypeInfo;
      }
      if (cRam0000000184bddac2 == '\0') {
        il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
        cRam0000000184bddac2 = '\x01';
        pFVar9 = FastNoiseLite_TypeInfo;
      }
      if (*(int *)&(pFVar9->_2).field_0x1c == 0) {
        func_0x00018044fe60(pFVar9);
        pFVar9 = FastNoiseLite_TypeInfo;
      }
      pSVar1 = pFVar9->static_fields->Gradients3D;
      if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805b3200;
      uVar4 = (uVar10 ^ uVar13 ^ uVar12 ^ seed) * 0x27d4eb2d;
      uVar4 = ((int)uVar4 >> 0xf ^ uVar4) & 0xfc;
      if ((uint)pSVar1->max_length <= uVar4) goto DAT_1805b31fa;
      pSVar2 = pFVar9->static_fields->Gradients3D;
      if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar4 | 1)) ||
         ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar4 | 2))) goto DAT_1805b31fa;
      fVar18 = fVar18 + (fVar21 * pSVar1->m_Items[uVar4] +
                         fVar20 * pSVar2->m_Items[(ulonglong)uVar4 | 1] +
                        fVar19 * pSVar2->m_Items[(ulonglong)uVar4 | 2]) *
                        fVar22 * fVar22 * fVar22 * fVar22;
    }
    if ((fVar14 < fVar16) || (fVar14 < fVar15)) {
      if ((fVar16 <= fVar14) || (fVar16 < fVar15)) {
        fVar17 = fVar22 + fVar15 + fVar15;
        if (1.0 < fVar17) {
          if (*(int *)&(pFVar9->_2).field_0x1c == 0) {
            func_0x00018044fe60(pFVar9);
            pFVar9 = FastNoiseLite_TypeInfo;
          }
          if (cRam0000000184bddac2 == '\0') {
            il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
            cRam0000000184bddac2 = '\x01';
            pFVar9 = FastNoiseLite_TypeInfo;
          }
          if (*(int *)&(pFVar9->_2).field_0x1c == 0) {
            func_0x00018044fe60(pFVar9);
            pFVar9 = FastNoiseLite_TypeInfo;
          }
          pSVar1 = pFVar9->static_fields->Gradients3D;
          if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805b3200;
          uVar4 = (uVar10 + uVar7 * -0x668b6e2f ^ uVar13 ^ uVar12 ^ seed) * 0x27d4eb2d;
          uVar4 = ((int)uVar4 >> 0xf ^ uVar4) & 0xfc;
          if ((uint)pSVar1->max_length <= uVar4) goto DAT_1805b31fa;
          pSVar2 = pFVar9->static_fields->Gradients3D;
          if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar4 | 1)) ||
             (uVar5 = (ulonglong)uVar4 | 2, (uint)pSVar2->max_length <= (uint)uVar5))
          goto DAT_1805b31fa;
          fVar17 = fVar17 - 1.0;
          fVar17 = fVar17 * fVar17;
          fVar19 = (fVar21 * pSVar1->m_Items[uVar4] + fVar20 * pSVar2->m_Items[(ulonglong)uVar4 | 1]
                   + ((float)(int)uVar7 + fVar19) * pSVar2->m_Items[uVar5]) * fVar17 * fVar17;
          goto code_r0x0001805b30dd;
        }
      }
      else {
        fVar17 = fVar22 + fVar16 + fVar16;
        if (1.0 < fVar17) {
          fVar17 = fVar17 - 1.0;
          if (*(int *)&(pFVar9->_2).field_0x1c == 0) {
            func_0x00018044fe60(pFVar9);
          }
          fVar17 = fVar17 * fVar17;
          fVar19 = (float)FUN_1805a2de0(seed,uVar12,uVar13 + uVar11 * -0x43c42e4d,uVar10,fVar21,
                                        (float)(int)uVar11 + fVar20,fVar19,0);
          fVar19 = fVar19 * fVar17 * fVar17;
          pFVar9 = FastNoiseLite_TypeInfo;
code_r0x0001805b30dd:
          fVar18 = fVar18 + fVar19;
        }
      }
    }
    else {
      fVar17 = fVar22 + fVar14 + fVar14;
      if (1.0 < fVar17) {
        if (*(int *)&(pFVar9->_2).field_0x1c == 0) {
          func_0x00018044fe60(pFVar9);
          pFVar9 = FastNoiseLite_TypeInfo;
        }
        if (cRam0000000184bddac2 == '\0') {
          il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
          cRam0000000184bddac2 = '\x01';
          pFVar9 = FastNoiseLite_TypeInfo;
        }
        if (*(int *)&(pFVar9->_2).field_0x1c == 0) {
          func_0x00018044fe60(pFVar9);
          pFVar9 = FastNoiseLite_TypeInfo;
        }
        pSVar1 = pFVar9->static_fields->Gradients3D;
        if (pSVar1 == (System_Single_array *)0x0) {
code_r0x0001805b3200:
          FUN_18044fdc0();
          pcVar3 = (code *)swi(3);
          fVar14 = (float)(*pcVar3)();
          return fVar14;
        }
        uVar4 = (uVar12 + uVar8 * -0x1dde90c9 ^ uVar10 ^ uVar13 ^ seed) * 0x27d4eb2d;
        uVar4 = ((int)uVar4 >> 0xf ^ uVar4) & 0xfc;
        if ((uint)pSVar1->max_length <= uVar4) {
DAT_1805b31fa:
          FUN_18044fdb0();
          pcVar3 = (code *)swi(3);
          fVar14 = (float)(*pcVar3)();
          return fVar14;
        }
        pSVar2 = pFVar9->static_fields->Gradients3D;
        if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar4 | 1)) ||
           ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar4 | 2))) goto DAT_1805b31fa;
        fVar17 = fVar17 - 1.0;
        fVar17 = fVar17 * fVar17;
        fVar19 = (((float)(int)uVar8 + fVar21) * pSVar1->m_Items[uVar4] +
                  fVar20 * pSVar2->m_Items[(ulonglong)uVar4 | 1] +
                 fVar19 * pSVar2->m_Items[(ulonglong)uVar4 | 2]) * fVar17 * fVar17;
        goto code_r0x0001805b30dd;
      }
    }
    if (iVar6 == 1) {
      return fVar18 * 32.694283;
    }
    fVar14 = 0.5 - fVar14;
    fVar16 = 0.5 - fVar16;
    seed = ~seed;
    uVar12 = uVar12 + ((int)uVar8 >> 1 & 0x1dde90c9U);
    fVar15 = 0.5 - fVar15;
    uVar13 = uVar13 + ((int)uVar11 >> 1 & 0x43c42e4dU);
    uVar10 = uVar10 + ((int)uVar7 >> 1 & 0x668b6e2fU);
    iVar6 = iVar6 + 1;
    fVar19 = (float)(int)uVar7 * fVar15;
    fVar21 = (float)(int)uVar8 * fVar14;
    fVar20 = (float)(int)uVar11 * fVar16;
    fVar22 = fVar22 + ((0.75 - fVar14) - (fVar15 + fVar16));
    uVar8 = -uVar8;
    uVar7 = -uVar7;
    uVar11 = -uVar11;
  } while( true );
}


// RVA 0x5b18a0


float FastNoiseLite__SingleOpenSimplex2S
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = (int)x - (uint)(x < 0.0);
  iVar1 = (int)y - (uint)(y < 0.0);
  iVar3 = iVar2 * 0x1dde90c9;
  fVar7 = x - (float)iVar2;
  iVar2 = iVar1 * 0x43c42e4d;
  fVar13 = y - (float)iVar1;
  fVar10 = (fVar13 + fVar7) * 0.21132487;
  fVar11 = fVar7 - fVar10;
  fVar12 = fVar13 - fVar10;
  fVar8 = (0.6666667 - fVar11 * fVar11) - fVar12 * fVar12;
  fVar9 = (fVar8 - 0.6666666) + fVar10 * 3.1547005;
  fVar4 = (float)FUN_1805a2d00(seed,iVar3,iVar2,fVar11,fVar12,0);
  fVar9 = fVar9 * fVar9;
  fVar5 = (float)FUN_1805a2d00(seed,iVar3 + 0x1dde90c9,iVar2 + 0x43c42e4d,fVar11 - 0.57735026,
                               fVar12 - 0.57735026,0);
  fVar6 = fVar7 - fVar13;
  fVar4 = fVar5 * fVar9 * fVar9 + fVar4 * fVar8 * fVar8 * fVar8 * fVar8;
  if (0.21132487 < fVar10) {
    if (1.0 < fVar6 + fVar7) {
      fVar7 = fVar11 - 1.3660254;
      fVar8 = fVar12 - 0.3660254;
      fVar5 = (0.6666667 - fVar7 * fVar7) - fVar8 * fVar8;
      if (0.0 < fVar5) {
        iVar1 = iVar3 + 0x3bbd2192;
        goto code_r0x0001805b1cdd;
      }
    }
    else {
      fVar7 = fVar11 + 0.21132487;
      fVar8 = fVar12 - 0.7886751;
      fVar5 = (0.6666667 - fVar7 * fVar7) - fVar8 * fVar8;
      if (0.0 < fVar5) {
        iVar1 = iVar3;
code_r0x0001805b1cdd:
        fVar7 = (float)FUN_1805a2d00(seed,iVar1,iVar2 + 0x43c42e4d,fVar7,fVar8,0);
        fVar4 = fVar4 + fVar7 * fVar5 * fVar5 * fVar5 * fVar5;
      }
    }
    if (1.0 < fVar13 - fVar6) {
      fVar11 = fVar11 - 0.3660254;
      fVar12 = fVar12 - 1.3660254;
      fVar5 = (0.6666667 - fVar11 * fVar11) - fVar12 * fVar12;
      if (fVar5 <= 0.0) goto code_r0x0001805b1df7;
      iVar2 = iVar2 + -0x7877a366;
    }
    else {
      fVar11 = fVar11 - 0.7886751;
      fVar12 = fVar12 + 0.21132487;
      fVar5 = (0.6666667 - fVar11 * fVar11) - fVar12 * fVar12;
      if (fVar5 <= 0.0) goto code_r0x0001805b1df7;
    }
    iVar3 = iVar3 + 0x1dde90c9;
  }
  else {
    if (fVar6 + fVar7 < 0.0) {
      fVar7 = fVar11 + 0.7886751;
      fVar8 = fVar12 - 0.21132487;
      fVar5 = (0.6666667 - fVar7 * fVar7) - fVar8 * fVar8;
      if (0.0 < fVar5) {
        fVar7 = (float)FUN_1805a2d00(seed,iVar3 + -0x1dde90c9,iVar2,fVar7,fVar8,0);
        fVar7 = fVar7 * fVar5 * fVar5 * fVar5 * fVar5;
        goto code_r0x0001805b1b73;
      }
    }
    else {
      fVar7 = fVar11 - 0.7886751;
      fVar8 = fVar12 + 0.21132487;
      fVar5 = (0.6666667 - fVar7 * fVar7) - fVar8 * fVar8;
      if (0.0 < fVar5) {
        fVar7 = (float)FUN_1805a2d00(seed,iVar3 + 0x1dde90c9,iVar2,fVar7,fVar8,0);
        fVar7 = fVar7 * fVar5 * fVar5 * fVar5 * fVar5;
code_r0x0001805b1b73:
        fVar4 = fVar7 + fVar4;
      }
    }
    if (fVar13 < fVar6) {
      fVar12 = fVar12 - -0.7886751;
      fVar11 = fVar11 - 0.21132487;
      fVar5 = (0.6666667 - fVar11 * fVar11) - fVar12 * fVar12;
      if (fVar5 <= 0.0) goto code_r0x0001805b1df7;
      iVar2 = iVar2 + -0x43c42e4d;
    }
    else {
      fVar11 = fVar11 + 0.21132487;
      fVar12 = fVar12 - 0.7886751;
      fVar5 = (0.6666667 - fVar11 * fVar11) - fVar12 * fVar12;
      if (fVar5 <= 0.0) goto code_r0x0001805b1df7;
      iVar2 = iVar2 + 0x43c42e4d;
    }
  }
  fVar6 = (float)FUN_1805a2d00(seed,iVar3,iVar2,fVar11,fVar12,0);
  fVar4 = fVar4 + fVar6 * fVar5 * fVar5 * fVar5 * fVar5;
code_r0x0001805b1df7:
  return fVar4 * 18.241962;
}


// RVA 0x5b1e50


float FastNoiseLite__SingleOpenSimplex2S
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,float z,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  iVar10 = (int)x - (uint)(x < 0.0);
  iVar6 = (int)y - (uint)(y < 0.0);
  iVar1 = seed + 0x13bc3d;
  fVar22 = x - (float)iVar10;
  fVar20 = y - (float)iVar6;
  iVar5 = (int)z - (uint)(z < 0.0);
  iVar10 = iVar10 * 0x1dde90c9;
  iVar6 = iVar6 * 0x43c42e4d;
  iVar11 = iVar5 * 0x668b6e2f;
  uVar9 = (uint)(-0.5 - fVar20);
  fVar24 = z - (float)iVar5;
  uVar7 = (uint)(-0.5 - fVar22);
  uVar8 = (uint)(-0.5 - fVar24);
  fVar28 = (float)(int)uVar7 + fVar22;
  fVar27 = (float)(int)uVar9 + fVar20;
  fVar26 = (float)(int)uVar8 + fVar24;
  fVar20 = fVar20 - 0.5;
  fVar22 = fVar22 - 0.5;
  fVar24 = fVar24 - 0.5;
  fVar15 = ((0.75 - fVar28 * fVar28) - fVar27 * fVar27) - fVar26 * fVar26;
  fVar19 = ((0.75 - fVar22 * fVar22) - fVar20 * fVar20) - fVar24 * fVar24;
  fVar12 = (float)FUN_1805a2de0(seed,(uVar7 & 0x1dde90c9) + iVar10,(uVar9 & 0x43c42e4d) + iVar6,
                                (uVar8 & 0x668b6e2f) + iVar11,fVar28,fVar27,fVar26,0);
  fVar13 = (float)FUN_1805a2de0(iVar1,iVar10 + 0x1dde90c9,iVar6 + 0x43c42e4d,iVar11 + 0x668b6e2f,
                                fVar22,fVar20,fVar24,0);
  bVar3 = false;
  fVar12 = fVar13 * fVar19 * fVar19 * fVar19 * fVar19 + fVar12 * fVar15 * fVar15 * fVar15 * fVar15;
  fVar16 = (float)(int)((uVar7 | 1) * 2) * fVar22;
  fVar18 = (float)(int)((uVar9 | 1) * 2) * fVar20;
  fVar25 = (float)(int)((uVar8 | 1) * 2) * fVar24;
  fVar13 = (float)(int)(uVar7 * -4 + -2) * fVar22 - 1.0;
  fVar17 = (float)(int)(uVar9 * -4 + -2) * fVar20 - 1.0;
  fVar21 = (float)(int)(uVar8 * -4 + -2) * fVar24 - 1.0;
  fVar23 = fVar16 + fVar15;
  if (0.0 < fVar23) {
    fVar23 = fVar23 * fVar23;
    fVar14 = (float)FUN_1805a2de0(seed,(~uVar7 & 0x1dde90c9) + iVar10,(uVar9 & 0x43c42e4d) + iVar6,
                                  (uVar8 & 0x668b6e2f) + iVar11,fVar28 - (float)(int)(uVar7 | 1),
                                  fVar27,fVar26,0);
code_r0x0001805b23d9:
    fVar12 = fVar12 + fVar14 * fVar23 * fVar23;
  }
  else {
    fVar23 = fVar25 + fVar18 + fVar15;
    if (0.0 < fVar23) {
      fVar14 = (float)FUN_1805a2de0(seed,(uVar7 & 0x1dde90c9) + iVar10,(~uVar9 & 0x43c42e4d) + iVar6
                                    ,(~uVar8 & 0x668b6e2f) + iVar11,fVar28,
                                    fVar27 - (float)(int)(uVar9 | 1),
                                    fVar26 - (float)(int)(uVar8 | 1),0);
      fVar12 = fVar14 * fVar23 * fVar23 * fVar23 * fVar23 + fVar12;
    }
    fVar23 = fVar13 + fVar19;
    if (0.0 < fVar23) {
      fVar23 = fVar23 * fVar23;
      fVar14 = (float)FUN_1805a2de0(iVar1,(uVar7 & 0x3bbd2192) + iVar10,iVar6 + 0x43c42e4d,
                                    iVar11 + 0x668b6e2f,(float)(int)(uVar7 | 1) + fVar22,fVar20,
                                    fVar24,0);
      bVar3 = true;
      goto code_r0x0001805b23d9;
    }
  }
  fVar23 = fVar18 + fVar15;
  bVar4 = false;
  if (0.0 < fVar23) {
    fVar23 = fVar23 * fVar23;
    fVar14 = (float)FUN_1805a2de0(seed,(uVar7 & 0x1dde90c9) + iVar10,(~uVar9 & 0x43c42e4d) + iVar6,
                                  (uVar8 & 0x668b6e2f) + iVar11,fVar28,
                                  fVar27 - (float)(int)(uVar9 | 1),fVar26,0);
code_r0x0001805b2605:
    fVar12 = fVar12 + fVar14 * fVar23 * fVar23;
  }
  else {
    fVar23 = fVar25 + fVar16 + fVar15;
    if (0.0 < fVar23) {
      fVar14 = (float)FUN_1805a2de0(seed,(~uVar7 & 0x1dde90c9) + iVar10,(uVar9 & 0x43c42e4d) + iVar6
                                    ,(~uVar8 & 0x668b6e2f) + iVar11,fVar28 - (float)(int)(uVar7 | 1)
                                    ,fVar27,fVar26 - (float)(int)(uVar8 | 1),0);
      fVar12 = fVar12 + fVar14 * fVar23 * fVar23 * fVar23 * fVar23;
    }
    fVar23 = fVar17 + fVar19;
    if (0.0 < fVar23) {
      fVar23 = fVar23 * fVar23;
      fVar14 = (float)FUN_1805a2de0(iVar1,iVar10 + 0x1dde90c9,(uVar9 & 0x87885c9a) + iVar6,
                                    iVar11 + 0x668b6e2f,fVar22,(float)(int)(uVar9 | 1) + fVar20,
                                    fVar24,0);
      bVar4 = true;
      goto code_r0x0001805b2605;
    }
  }
  fVar25 = fVar25 + fVar15;
  if (0.0 < fVar25) {
    fVar15 = (float)FUN_1805a2de0(seed,(uVar7 & 0x1dde90c9) + iVar10,(uVar9 & 0x43c42e4d) + iVar6,
                                  (~uVar8 & 0x668b6e2f) + iVar11,fVar28,fVar27,
                                  fVar26 - (float)(int)(uVar8 | 1),0);
    fVar12 = fVar12 + fVar15 * fVar25 * fVar25 * fVar25 * fVar25;
  }
  else {
    fVar15 = fVar18 + fVar16 + fVar15;
    if (0.0 < fVar15) {
      fVar16 = (float)FUN_1805a2de0(seed,(~uVar7 & 0x1dde90c9) + iVar10,
                                    (~uVar9 & 0x43c42e4d) + iVar6,(uVar8 & 0x668b6e2f) + iVar11,
                                    fVar28 - (float)(int)(uVar7 | 1),
                                    fVar27 - (float)(int)(uVar9 | 1),fVar26,0);
      fVar12 = fVar12 + fVar16 * fVar15 * fVar15 * fVar15 * fVar15;
    }
    fVar15 = fVar21 + fVar19;
    if (0.0 < fVar15) {
      fVar16 = (float)FUN_1805a2de0(iVar1,iVar10 + 0x1dde90c9,iVar6 + 0x43c42e4d,
                                    (uVar8 & 0xcd16dc5e) + iVar11,fVar22,fVar20,
                                    (float)(int)(uVar8 | 1) + fVar24,0);
      bVar2 = true;
      fVar12 = fVar12 + fVar16 * fVar15 * fVar15 * fVar15 * fVar15;
      goto code_r0x0001805b283c;
    }
  }
  bVar2 = false;
code_r0x0001805b283c:
  if ((!bVar3) && (fVar15 = fVar21 + fVar17 + fVar19, 0.0 < fVar15)) {
    fVar16 = (float)FUN_1805a2de0(iVar1,iVar10 + 0x1dde90c9,(uVar9 & 0x87885c9a) + iVar6,
                                  (uVar8 & 0xcd16dc5e) + iVar11,fVar22,
                                  (float)(int)(uVar9 | 1) + fVar20,(float)(int)(uVar8 | 1) + fVar24,
                                  0);
    fVar12 = fVar12 + fVar16 * fVar15 * fVar15 * fVar15 * fVar15;
  }
  if ((!bVar4) && (fVar15 = fVar21 + fVar13 + fVar19, 0.0 < fVar15)) {
    fVar16 = (float)FUN_1805a2de0(iVar1,(uVar7 & 0x3bbd2192) + iVar10,iVar6 + 0x43c42e4d,
                                  iVar11 + (uVar8 & 0xcd16dc5e),(float)(int)(uVar7 | 1) + fVar22,
                                  fVar20,(float)(int)(uVar8 | 1) + fVar24,0);
    fVar12 = fVar12 + fVar16 * fVar15 * fVar15 * fVar15 * fVar15;
  }
  if ((!bVar2) && (fVar19 = fVar17 + fVar13 + fVar19, 0.0 < fVar19)) {
    fVar13 = (float)FUN_1805a2de0(iVar1,(uVar7 & 0x3bbd2192) + iVar10,iVar6 + (uVar9 & 0x87885c9a),
                                  iVar11 + 0x668b6e2f,(float)(int)(uVar7 | 1) + fVar22,
                                  (float)(int)(uVar9 | 1) + fVar20,fVar24,0);
    fVar12 = fVar12 + fVar13 * fVar19 * fVar19 * fVar19 * fVar19;
  }
  return fVar12 * 9.046026;
}


// RVA 0x5aecb0


float FastNoiseLite__SingleCellular
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  FastNoiseLite_c *pFVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if (x < 0.0) {
    fVar16 = x - 0.5;
  }
  else {
    fVar16 = x + 0.5;
  }
  iVar6 = (int)fVar16;
  if (y < 0.0) {
    fVar16 = y - 0.5;
  }
  else {
    fVar16 = y + 0.5;
  }
  fVar21 = 3.4028235e+38;
  uVar12 = 0;
  uVar14 = 0;
  fVar20 = 3.4028235e+38;
  iVar9 = this->mCellularDistanceFunction;
  fVar22 = this->mCellularJitterModifier * 0.43701595;
  iVar11 = (int)fVar16;
  uVar15 = iVar6 * 0x1dde90c9 + 0xe2216f37;
  uVar13 = iVar11 * 0x43c42e4d + 0xbc3bd1b3;
  pFVar5 = FastNoiseLite_TypeInfo;
  if ((iVar9 == 0) || (iVar9 == 1)) {
code_r0x0001805af10c:
    iVar9 = iVar6 + -1;
    if (iVar9 <= iVar6 + 1) {
      uVar10 = uVar13;
      iVar8 = iVar11 + -1;
      do {
        while (uVar14 = uVar12, iVar8 <= iVar11 + 1) {
          if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
            func_0x00018044fe60();
            pFVar5 = FastNoiseLite_TypeInfo;
          }
          pSVar1 = pFVar5->static_fields->RandVecs2D;
          if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805af2f7;
          uVar12 = (uVar15 ^ seed ^ uVar10) * 0x27d4eb2d;
          uVar7 = uVar12 & 0x1fe;
          if ((uint)pSVar1->max_length <= uVar7) goto code_r0x0001805af2fd;
          pSVar2 = pFVar5->static_fields->RandVecs2D;
          if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1)) goto code_r0x0001805af2fd;
          fVar18 = fVar22 * pSVar2->m_Items[(ulonglong)uVar7 | 1] + ((float)iVar8 - y);
          fVar16 = fVar22 * pSVar1->m_Items[uVar7] + ((float)iVar9 - x);
          fVar16 = fVar16 * fVar16 + fVar18 * fVar18;
          if (fVar16 <= fVar20) {
            fVar20 = fVar16;
          }
          if (fVar20 <= fVar21) {
            fVar20 = fVar21;
          }
          fVar18 = fVar21;
          if (fVar16 < fVar21) {
            fVar18 = fVar16;
          }
          uVar10 = uVar10 + 0x43c42e4d;
          iVar8 = iVar8 + 1;
          bVar4 = fVar21 <= fVar16;
          fVar21 = fVar18;
          if (bVar4) {
            uVar12 = uVar14;
          }
        }
        uVar15 = uVar15 + 0x1dde90c9;
        iVar9 = iVar9 + 1;
        uVar10 = uVar13;
        iVar8 = iVar11 + -1;
        uVar12 = uVar14;
      } while (iVar9 <= iVar6 + 1);
    }
  }
  else if (iVar9 == 2) {
    iVar9 = iVar6 + -1;
    if (iVar9 <= iVar6 + 1) {
      uVar10 = uVar13;
      iVar8 = iVar11 + -1;
      do {
        while (uVar14 = uVar12, iVar8 <= iVar11 + 1) {
          if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
            func_0x00018044fe60();
            pFVar5 = FastNoiseLite_TypeInfo;
          }
          pSVar1 = pFVar5->static_fields->RandVecs2D;
          if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805af2f7;
          uVar12 = (uVar15 ^ seed ^ uVar10) * 0x27d4eb2d;
          uVar7 = uVar12 & 0x1fe;
          if ((uint)pSVar1->max_length <= uVar7) goto code_r0x0001805af2fd;
          pSVar2 = pFVar5->static_fields->RandVecs2D;
          if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1)) goto code_r0x0001805af2fd;
          fVar18 = fVar22 * pSVar2->m_Items[(ulonglong)uVar7 | 1] + ((float)iVar8 - y);
          fVar16 = fVar22 * pSVar1->m_Items[uVar7] + ((float)iVar9 - x);
          if (fVar16 < 0.0) {
            fVar16 = -fVar16;
          }
          if (fVar18 < 0.0) {
            fVar18 = -fVar18;
          }
          fVar18 = fVar18 + fVar16;
          if (fVar18 <= fVar20) {
            fVar20 = fVar18;
          }
          if (fVar20 <= fVar21) {
            fVar20 = fVar21;
          }
          fVar16 = fVar21;
          if (fVar18 < fVar21) {
            fVar16 = fVar18;
          }
          uVar10 = uVar10 + 0x43c42e4d;
          iVar8 = iVar8 + 1;
          bVar4 = fVar21 <= fVar18;
          fVar21 = fVar16;
          if (bVar4) {
            uVar12 = uVar14;
          }
        }
        uVar15 = uVar15 + 0x1dde90c9;
        iVar9 = iVar9 + 1;
        uVar10 = uVar13;
        iVar8 = iVar11 + -1;
        uVar12 = uVar14;
      } while (iVar9 <= iVar6 + 1);
    }
  }
  else {
    if (iVar9 != 3) goto code_r0x0001805af10c;
    iVar9 = iVar6 + -1;
    if (iVar9 <= iVar6 + 1) {
      uVar10 = uVar13;
      iVar8 = iVar11 + -1;
      do {
        while (uVar14 = uVar12, iVar8 <= iVar11 + 1) {
          if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
            func_0x00018044fe60();
            pFVar5 = FastNoiseLite_TypeInfo;
          }
          pSVar1 = pFVar5->static_fields->RandVecs2D;
          if (pSVar1 == (System_Single_array *)0x0) {
code_r0x0001805af2f7:
            FUN_18044fdc0();
            pcVar3 = (code *)swi(3);
            fVar16 = (float)(*pcVar3)();
            return fVar16;
          }
          uVar12 = (uVar15 ^ seed ^ uVar10) * 0x27d4eb2d;
          uVar7 = uVar12 & 0x1fe;
          if ((uint)pSVar1->max_length <= uVar7) {
code_r0x0001805af2fd:
            FUN_18044fdb0();
            pcVar3 = (code *)swi(3);
            fVar16 = (float)(*pcVar3)();
            return fVar16;
          }
          pSVar2 = pFVar5->static_fields->RandVecs2D;
          if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1)) goto code_r0x0001805af2fd;
          fVar19 = fVar22 * pSVar1->m_Items[uVar7] + ((float)iVar9 - x);
          fVar18 = fVar22 * pSVar2->m_Items[(ulonglong)uVar7 | 1] + ((float)iVar8 - y);
          fVar16 = fVar19;
          if (fVar19 < 0.0) {
            fVar16 = -fVar19;
          }
          fVar17 = fVar18;
          if (fVar18 < 0.0) {
            fVar17 = -fVar18;
          }
          fVar16 = fVar18 * fVar18 + fVar19 * fVar19 + fVar17 + fVar16;
          if (fVar16 <= fVar20) {
            fVar20 = fVar16;
          }
          if (fVar20 <= fVar21) {
            fVar20 = fVar21;
          }
          fVar18 = fVar21;
          if (fVar16 < fVar21) {
            fVar18 = fVar16;
          }
          uVar10 = uVar10 + 0x43c42e4d;
          iVar8 = iVar8 + 1;
          bVar4 = fVar21 <= fVar16;
          fVar21 = fVar18;
          if (bVar4) {
            uVar12 = uVar14;
          }
        }
        uVar15 = uVar15 + 0x1dde90c9;
        iVar9 = iVar9 + 1;
        uVar10 = uVar13;
        iVar8 = iVar11 + -1;
        uVar12 = uVar14;
      } while (iVar9 <= iVar6 + 1);
    }
  }
  if ((this->mCellularDistanceFunction == 0) &&
     (0 < this->mCellularReturnType)) {
    if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    fVar21 = (float)FUN_1805a2b50();
    if (1 < this->mCellularReturnType) {
      fVar20 = (float)FUN_1805a2b50();
    }
  }
  switch(this->mCellularReturnType) {
  case 0:
    fVar21 = (float)(int)uVar14 * 4.656613e-10;
    break;
  case 2:
    goto code_r0x0001805af25b;
  case 3:
    fVar20 = fVar20 + fVar21;
    goto code_r0x0001805af256;
  case 4:
    fVar21 = (fVar20 - fVar21) - 1.0;
    break;
  case 5:
    fVar20 = fVar20 * fVar21;
code_r0x0001805af256:
    fVar20 = fVar20 * 0.5;
code_r0x0001805af25b:
    fVar21 = fVar20 - 1.0;
    break;
  case 6:
    fVar21 = fVar21 / fVar20;
  case 1:
    fVar21 = fVar21 - 1.0;
    break;
  default:
    fVar21 = 0.0;
  }
  return fVar21;
}


// RVA 0x5af320


float FastNoiseLite__SingleCellular
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,float z,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  bool bVar5;
  ulonglong uVar6;
  FastNoiseLite_c *pFVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint uStackX_18;
  
  if (x < 0.0) {
    fVar22 = x - 0.5;
  }
  else {
    fVar22 = x + 0.5;
  }
  iVar8 = (int)fVar22;
  if (y < 0.0) {
    fVar22 = y - 0.5;
  }
  else {
    fVar22 = y + 0.5;
  }
  iVar17 = (int)fVar22;
  if (z < 0.0) {
    fVar22 = z - 0.5;
  }
  else {
    fVar22 = z + 0.5;
  }
  fVar29 = 3.4028235e+38;
  uVar16 = 0;
  uVar12 = 0;
  fVar28 = 3.4028235e+38;
  iVar21 = this->mCellularDistanceFunction;
  fVar30 = this->mCellularJitterModifier * 0.39614353;
  iVar15 = (int)fVar22;
  uStackX_18 = 0;
  uVar19 = iVar8 * 0x1dde90c9 + 0xe2216f37;
  uVar10 = iVar15 * 0x668b6e2f + 0x997491d1;
  uVar13 = iVar17 * 0x43c42e4d + 0xbc3bd1b3;
  pFVar7 = FastNoiseLite_TypeInfo;
  uVar18 = uVar12;
  if ((iVar21 == 0) || (iVar21 == 1)) {
    iVar21 = iVar8 + -1;
    if (iVar21 <= iVar8 + 1) {
      uVar18 = uVar16;
      do {
        if (iVar17 + -1 <= iVar17 + 1) {
          uVar16 = uVar10;
          iVar11 = iVar15 + -1;
          uVar12 = uVar13;
          iVar14 = iVar17 + -1;
          do {
            while (iVar11 <= iVar15 + 1) {
              uVar20 = uVar18;
              if (*(int *)&(pFVar7->_2).field_0x1c == 0) {
                func_0x00018044fe60();
                pFVar7 = FastNoiseLite_TypeInfo;
                uVar20 = uStackX_18;
              }
              pSVar1 = pFVar7->static_fields->RandVecs3D;
              if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805afbfd;
              uVar18 = (uVar12 ^ uVar19 ^ seed ^ uVar16) * 0x27d4eb2d;
              uVar9 = uVar18 & 0x3fc;
              if ((uint)pSVar1->max_length <= uVar9) goto code_r0x0001805afc03;
              pSVar2 = pFVar7->static_fields->RandVecs3D;
              if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar9 | 1))
              goto code_r0x0001805afc03;
              pSVar3 = pFVar7->static_fields->RandVecs3D;
              uVar6 = (ulonglong)uVar9 | 2;
              if ((uint)pSVar3->max_length <= (uint)uVar6) goto code_r0x0001805afc03;
              fVar25 = fVar30 * pSVar2->m_Items[(ulonglong)uVar9 | 1] + ((float)iVar14 - y);
              fVar24 = fVar30 * pSVar3->m_Items[uVar6] + ((float)iVar11 - z);
              fVar22 = fVar30 * pSVar1->m_Items[uVar9] + ((float)iVar21 - x);
              fVar22 = fVar22 * fVar22 + fVar25 * fVar25 + fVar24 * fVar24;
              if (fVar22 <= fVar28) {
                fVar28 = fVar22;
              }
              if (fVar28 <= fVar29) {
                fVar28 = fVar29;
              }
              fVar24 = fVar29;
              if (fVar22 < fVar29) {
                fVar24 = fVar22;
              }
              uVar16 = uVar16 + 0x668b6e2f;
              iVar11 = iVar11 + 1;
              bVar5 = fVar29 <= fVar22;
              fVar29 = fVar24;
              uStackX_18 = uVar18;
              if (bVar5) {
                uVar18 = uVar20;
                uStackX_18 = uVar20;
              }
            }
            uVar12 = uVar12 + 0x43c42e4d;
            iVar14 = iVar14 + 1;
            uVar16 = uVar10;
            iVar11 = iVar15 + -1;
          } while (iVar14 <= iVar17 + 1);
        }
        uVar19 = uVar19 + 0x1dde90c9;
        iVar21 = iVar21 + 1;
      } while (iVar21 <= iVar8 + 1);
    }
  }
  else if (iVar21 == 2) {
    iVar21 = iVar8 + -1;
    if (iVar21 <= iVar8 + 1) {
      uVar18 = uVar16;
      do {
        if (iVar17 + -1 <= iVar17 + 1) {
          uVar16 = uVar10;
          iVar11 = iVar15 + -1;
          uVar12 = uVar13;
          iVar14 = iVar17 + -1;
          do {
            while (iVar11 <= iVar15 + 1) {
              uVar20 = uVar18;
              if (*(int *)&(pFVar7->_2).field_0x1c == 0) {
                func_0x00018044fe60();
                pFVar7 = FastNoiseLite_TypeInfo;
                uVar20 = uStackX_18;
              }
              pSVar1 = pFVar7->static_fields->RandVecs3D;
              if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805afbfd;
              uVar18 = (uVar12 ^ uVar19 ^ seed ^ uVar16) * 0x27d4eb2d;
              uVar9 = uVar18 & 0x3fc;
              if ((uint)pSVar1->max_length <= uVar9) goto code_r0x0001805afc03;
              pSVar2 = pFVar7->static_fields->RandVecs3D;
              if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar9 | 1))
              goto code_r0x0001805afc03;
              pSVar3 = pFVar7->static_fields->RandVecs3D;
              uVar6 = (ulonglong)uVar9 | 2;
              if ((uint)pSVar3->max_length <= (uint)uVar6) goto code_r0x0001805afc03;
              fVar22 = fVar30 * pSVar2->m_Items[(ulonglong)uVar9 | 1] + ((float)iVar14 - y);
              fVar25 = fVar30 * pSVar3->m_Items[uVar6] + ((float)iVar11 - z);
              fVar24 = fVar30 * pSVar1->m_Items[uVar9] + ((float)iVar21 - x);
              if (fVar24 < 0.0) {
                fVar24 = -fVar24;
              }
              if (fVar22 < 0.0) {
                fVar22 = -fVar22;
              }
              if (fVar25 < 0.0) {
                fVar25 = -fVar25;
              }
              fVar25 = fVar22 + fVar24 + fVar25;
              if (fVar25 <= fVar28) {
                fVar28 = fVar25;
              }
              if (fVar28 <= fVar29) {
                fVar28 = fVar29;
              }
              fVar22 = fVar29;
              if (fVar25 < fVar29) {
                fVar22 = fVar25;
              }
              uVar16 = uVar16 + 0x668b6e2f;
              iVar11 = iVar11 + 1;
              bVar5 = fVar29 <= fVar25;
              fVar29 = fVar22;
              uStackX_18 = uVar18;
              if (bVar5) {
                uVar18 = uVar20;
                uStackX_18 = uVar20;
              }
            }
            uVar12 = uVar12 + 0x43c42e4d;
            iVar14 = iVar14 + 1;
            uVar16 = uVar10;
            iVar11 = iVar15 + -1;
          } while (iVar14 <= iVar17 + 1);
        }
        uVar19 = uVar19 + 0x1dde90c9;
        iVar21 = iVar21 + 1;
      } while (iVar21 <= iVar8 + 1);
    }
  }
  else {
    uVar18 = uVar16;
    if (iVar21 == 3) {
      iVar21 = iVar8 + -1;
      uVar18 = uVar12;
      if (iVar21 <= iVar8 + 1) {
        uVar18 = uVar16;
        do {
          if (iVar17 + -1 <= iVar17 + 1) {
            uVar16 = uVar10;
            iVar11 = iVar15 + -1;
            uVar12 = uVar13;
            iVar14 = iVar17 + -1;
            do {
              while (iVar11 <= iVar15 + 1) {
                uVar20 = uVar18;
                if (*(int *)&(pFVar7->_2).field_0x1c == 0) {
                  func_0x00018044fe60();
                  pFVar7 = FastNoiseLite_TypeInfo;
                  uVar20 = uStackX_18;
                }
                pSVar1 = pFVar7->static_fields->RandVecs3D;
                if (pSVar1 == (System_Single_array *)0x0) {
code_r0x0001805afbfd:
                  FUN_18044fdc0();
                  pcVar4 = (code *)swi(3);
                  fVar22 = (float)(*pcVar4)();
                  return fVar22;
                }
                uVar18 = (uVar12 ^ uVar19 ^ seed ^ uVar16) * 0x27d4eb2d;
                uVar9 = uVar18 & 0x3fc;
                if ((uint)pSVar1->max_length <= uVar9) {
code_r0x0001805afc03:
                  FUN_18044fdb0();
                  pcVar4 = (code *)swi(3);
                  fVar22 = (float)(*pcVar4)();
                  return fVar22;
                }
                pSVar2 = pFVar7->static_fields->RandVecs3D;
                if ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar9 | 1))
                goto code_r0x0001805afc03;
                pSVar3 = pFVar7->static_fields->RandVecs3D;
                uVar6 = (ulonglong)uVar9 | 2;
                if ((uint)pSVar3->max_length <= (uint)uVar6) goto code_r0x0001805afc03;
                fVar26 = fVar30 * pSVar1->m_Items[uVar9] + ((float)iVar21 - x);
                fVar24 = fVar30 * pSVar2->m_Items[(ulonglong)uVar9 | 1] + ((float)iVar14 - y);
                fVar25 = fVar30 * pSVar3->m_Items[uVar6] + ((float)iVar11 - z);
                fVar22 = fVar26;
                if (fVar26 < 0.0) {
                  fVar22 = -fVar26;
                }
                fVar23 = fVar24;
                if (fVar24 < 0.0) {
                  fVar23 = -fVar24;
                }
                fVar27 = fVar25;
                if (fVar25 < 0.0) {
                  fVar27 = -fVar25;
                }
                fVar22 = fVar24 * fVar24 + fVar26 * fVar26 + fVar25 * fVar25 +
                         fVar23 + fVar22 + fVar27;
                if (fVar22 <= fVar28) {
                  fVar28 = fVar22;
                }
                if (fVar28 <= fVar29) {
                  fVar28 = fVar29;
                }
                fVar24 = fVar29;
                if (fVar22 < fVar29) {
                  fVar24 = fVar22;
                }
                uVar16 = uVar16 + 0x668b6e2f;
                iVar11 = iVar11 + 1;
                bVar5 = fVar29 <= fVar22;
                fVar29 = fVar24;
                uStackX_18 = uVar18;
                if (bVar5) {
                  uVar18 = uVar20;
                  uStackX_18 = uVar20;
                }
              }
              uVar12 = uVar12 + 0x43c42e4d;
              iVar14 = iVar14 + 1;
              uVar16 = uVar10;
              iVar11 = iVar15 + -1;
            } while (iVar14 <= iVar17 + 1);
          }
          uVar19 = uVar19 + 0x1dde90c9;
          iVar21 = iVar21 + 1;
        } while (iVar21 <= iVar8 + 1);
      }
    }
  }
  if ((this->mCellularDistanceFunction == 0) &&
     (0 < this->mCellularReturnType)) {
    if (*(int *)&(pFVar7->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    fVar29 = (float)FUN_1805a2b50();
    uVar18 = uStackX_18;
    if (1 < this->mCellularReturnType) {
      fVar28 = (float)FUN_1805a2b50();
    }
  }
  switch(this->mCellularReturnType) {
  case 0:
    fVar29 = (float)(int)uVar18 * 4.656613e-10;
    break;
  case 2:
    goto code_r0x0001805afb56;
  case 3:
    fVar28 = fVar28 + fVar29;
    goto code_r0x0001805afb51;
  case 4:
    fVar29 = (fVar28 - fVar29) - 1.0;
    break;
  case 5:
    fVar28 = fVar28 * fVar29;
code_r0x0001805afb51:
    fVar28 = fVar28 * 0.5;
code_r0x0001805afb56:
    fVar29 = fVar28 - 1.0;
    break;
  case 6:
    fVar29 = fVar29 / fVar28;
  case 1:
    fVar29 = fVar29 - 1.0;
    break;
  default:
    fVar29 = 0.0;
  }
  return fVar29;
}


// RVA 0x5b3210


float FastNoiseLite__SinglePerlin
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (int)x - (uint)(x < 0.0);
  iVar1 = (int)y - (uint)(y < 0.0);
  iVar3 = iVar2 * 0x1dde90c9;
  fVar8 = x - (float)iVar2;
  iVar2 = iVar1 * 0x43c42e4d;
  fVar7 = y - (float)iVar1;
  fVar6 = ((fVar8 * 6.0 - 15.0) * fVar8 + 10.0) * fVar8 * fVar8 * fVar8;
  fVar4 = (float)FUN_1805a2d00(seed,iVar3,iVar2,fVar8,fVar7,0);
  fVar5 = (float)FUN_1805a2d00(seed,iVar3 + 0x1dde90c9,iVar2,fVar8 - 1.0,fVar7,0);
  fVar4 = (fVar5 - fVar4) * fVar6 + fVar4;
  fVar5 = (float)FUN_1805a2d00(seed,iVar3,iVar2 + 0x43c42e4d,fVar8,fVar7 - 1.0,0);
  fVar8 = (float)FUN_1805a2d00(seed,iVar3 + 0x1dde90c9,iVar2 + 0x43c42e4d,fVar8 - 1.0,fVar7 - 1.0,0)
  ;
  return ((((fVar8 - fVar5) * fVar6 + fVar5) - fVar4) *
          ((fVar7 * 6.0 - 15.0) * fVar7 + 10.0) * fVar7 * fVar7 * fVar7 + fVar4) * 1.4247692;
}


// RVA 0x5b3440


float FastNoiseLite__SinglePerlin
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,float z,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar4 = (int)x - (uint)(x < 0.0);
  iVar2 = (int)y - (uint)(y < 0.0);
  iVar1 = (int)z - (uint)(z < 0.0);
  fVar11 = x - (float)iVar4;
  iVar4 = iVar4 * 0x1dde90c9;
  fVar9 = z - (float)iVar1;
  iVar3 = iVar2 * 0x43c42e4d;
  fVar10 = y - (float)iVar2;
  fVar16 = fVar11 - 1.0;
  iVar1 = iVar1 * 0x668b6e2f;
  fVar13 = fVar9 - 1.0;
  fVar14 = fVar10 - 1.0;
  fVar15 = ((fVar11 * 6.0 - 15.0) * fVar11 + 10.0) * fVar11 * fVar11 * fVar11;
  fVar12 = ((fVar10 * 6.0 - 15.0) * fVar10 + 10.0) * fVar10 * fVar10 * fVar10;
  fVar5 = (float)FUN_1805a2de0(seed,iVar4,iVar3,iVar1,fVar11,fVar10,fVar9,0);
  fVar6 = (float)FUN_1805a2de0(seed,iVar4 + 0x1dde90c9,iVar3,iVar1,fVar16,fVar10,fVar9,0);
  fVar5 = (fVar6 - fVar5) * fVar15 + fVar5;
  fVar6 = (float)FUN_1805a2de0(seed,iVar4,iVar3 + 0x43c42e4d,iVar1,fVar11,fVar14,fVar9,0);
  fVar7 = (float)FUN_1805a2de0(seed,iVar4 + 0x1dde90c9,iVar3 + 0x43c42e4d,iVar1,fVar16,fVar14,fVar9,
                               0);
  fVar8 = (float)FUN_1805a2de0(seed,iVar4,iVar3,iVar1 + 0x668b6e2f,fVar11,fVar10,fVar13,0);
  fVar10 = (float)FUN_1805a2de0(seed,iVar4 + 0x1dde90c9,iVar3,iVar1 + 0x668b6e2f,fVar16,fVar10,
                                fVar13,0);
  fVar8 = (fVar10 - fVar8) * fVar15 + fVar8;
  fVar10 = (float)FUN_1805a2de0(seed,iVar4,iVar3 + 0x43c42e4d,iVar1 + 0x668b6e2f,fVar11,fVar14,
                                fVar13,0);
  fVar5 = (((fVar7 - fVar6) * fVar15 + fVar6) - fVar5) * fVar12 + fVar5;
  fVar6 = (float)FUN_1805a2de0(seed,iVar4 + 0x1dde90c9,iVar3 + 0x43c42e4d,iVar1 + 0x668b6e2f,fVar16,
                               fVar14,fVar13,0);
  return ((((((fVar6 - fVar10) * fVar15 + fVar10) - fVar8) * fVar12 + fVar8) - fVar5) *
          ((fVar9 * 6.0 - 15.0) * fVar9 + 10.0) * fVar9 * fVar9 * fVar9 + fVar5) * 0.9649214;
}


// RVA 0x5b3b80


float FastNoiseLite__SingleValueCubic
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = (int)x - (uint)(x < 0.0);
  iVar1 = (int)y - (uint)(y < 0.0);
  iVar4 = iVar2 * 0x1dde90c9;
  iVar3 = iVar1 * 0x43c42e4d;
  fVar12 = x - (float)iVar2;
  fVar13 = y - (float)iVar1;
  fVar5 = (float)FUN_1805a2ed0(seed,iVar4 + -0x1dde90c9,iVar3 + -0x43c42e4d,0);
  fVar6 = (float)FUN_1805a2ed0(seed,iVar4,iVar3 + -0x43c42e4d,0);
  fVar7 = (float)FUN_1805a2ed0(seed,iVar4 + 0x1dde90c9,iVar3 + -0x43c42e4d,0);
  fVar8 = (float)FUN_1805a2ed0(seed,iVar4 + 0x3bbd2192,iVar3 + -0x43c42e4d,0);
  fVar8 = (fVar8 - fVar7) - (fVar5 - fVar6);
  fVar6 = ((fVar5 - fVar6) - fVar8) * fVar12 * fVar12 + fVar12 * fVar12 * fVar12 * fVar8 +
          (fVar7 - fVar5) * fVar12 + fVar6;
  fVar5 = (float)FUN_1805a2ed0(seed,iVar4 + -0x1dde90c9,iVar3,0);
  fVar7 = (float)FUN_1805a2ed0(seed,iVar4,iVar3,0);
  fVar8 = (float)FUN_1805a2ed0(seed,iVar4 + 0x1dde90c9,iVar3,0);
  fVar9 = (float)FUN_1805a2ed0(seed,iVar4 + 0x3bbd2192,iVar3,0);
  fVar9 = (fVar9 - fVar8) - (fVar5 - fVar7);
  fVar7 = ((fVar5 - fVar7) - fVar9) * fVar12 * fVar12 + fVar12 * fVar12 * fVar12 * fVar9 +
          (fVar8 - fVar5) * fVar12 + fVar7;
  fVar5 = (float)FUN_1805a2ed0(seed,iVar4 + -0x1dde90c9,iVar3 + 0x43c42e4d,0);
  fVar8 = (float)FUN_1805a2ed0(seed,iVar4,iVar3 + 0x43c42e4d,0);
  fVar9 = (float)FUN_1805a2ed0(seed,iVar4 + 0x1dde90c9,iVar3 + 0x43c42e4d,0);
  fVar10 = (float)FUN_1805a2ed0(seed,iVar4 + 0x3bbd2192,iVar3 + 0x43c42e4d,0);
  fVar10 = (fVar10 - fVar9) - (fVar5 - fVar8);
  fVar8 = ((fVar5 - fVar8) - fVar10) * fVar12 * fVar12 + fVar12 * fVar12 * fVar12 * fVar10 +
          (fVar9 - fVar5) * fVar12 + fVar8;
  fVar5 = (float)FUN_1805a2ed0(seed,iVar4 + -0x1dde90c9,iVar3 + -0x7877a366,0);
  fVar9 = (float)FUN_1805a2ed0(seed,iVar4,iVar3 + -0x7877a366,0);
  fVar10 = (float)FUN_1805a2ed0(seed,iVar4 + 0x1dde90c9,iVar3 + -0x7877a366,0);
  fVar11 = (float)FUN_1805a2ed0(seed,iVar4 + 0x3bbd2192,iVar3 + -0x7877a366,0);
  fVar11 = (fVar11 - fVar10) - (fVar5 - fVar9);
  fVar5 = ((((fVar5 - fVar9) - fVar11) * fVar12 * fVar12 + fVar12 * fVar12 * fVar12 * fVar11 +
            (fVar10 - fVar5) * fVar12 + fVar9) - fVar8) - (fVar6 - fVar7);
  return (((fVar6 - fVar7) - fVar5) * fVar13 * fVar13 + fVar13 * fVar13 * fVar13 * fVar5 +
          (fVar8 - fVar6) * fVar13 + fVar7) * 0.44444445;
}


// RVA 0x5b3fe0


float FastNoiseLite__SingleValueCubic
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,float z,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  iVar10 = (int)x - (uint)(x < 0.0);
  iVar7 = (int)y - (uint)(y < 0.0);
  iVar6 = (int)z - (uint)(z < 0.0);
  uVar9 = iVar6 * 0x668b6e2f;
  fVar21 = x - (float)iVar10;
  uVar11 = iVar10 * 0x1dde90c9;
  uVar8 = iVar7 * 0x43c42e4d;
  uVar12 = uVar9 + 0xcd16dc5e;
  uVar5 = uVar11 + 0xe2216f37;
  uVar2 = uVar9 + 0x997491d1;
  fVar13 = z - (float)iVar6;
  uVar4 = uVar8 + 0xbc3bd1b3;
  uVar3 = uVar9 + 0x668b6e2f;
  fVar25 = y - (float)iVar7;
  uVar1 = uVar2 ^ uVar4 ^ uVar5 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar2 ^ uVar4 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar23 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x1dde90c9 ^ uVar2 ^ uVar4 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar22 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x3bbd2192 ^ uVar2 ^ uVar4 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar14 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar22) -
           (fVar24 - fVar23);
  fVar23 = ((fVar24 - fVar23) - fVar14) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar14 +
           (fVar22 - fVar24) * fVar21 + fVar23;
  uVar1 = uVar2 ^ uVar5 ^ uVar8 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar2 ^ uVar8 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar22 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x1dde90c9 ^ uVar2 ^ uVar8 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar14 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x3bbd2192 ^ uVar2 ^ uVar8 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar15 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar14) -
           (fVar24 - fVar22);
  fVar22 = ((fVar24 - fVar22) - fVar15) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar15 +
           (fVar14 - fVar24) * fVar21 + fVar22;
  uVar1 = uVar8 + 0x43c42e4d ^ uVar2 ^ uVar5 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x43c42e4d ^ uVar2 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar14 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x43c42e4d ^ uVar11 + 0x1dde90c9 ^ uVar2 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar15 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x3bbd2192 ^ uVar8 + 0x43c42e4d ^ uVar2 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar16 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar15) -
           (fVar24 - fVar14);
  fVar14 = ((fVar24 - fVar14) - fVar16) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar16 +
           (fVar15 - fVar24) * fVar21 + fVar14;
  uVar1 = uVar8 + 0x87885c9a ^ uVar2 ^ uVar5 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x87885c9a ^ uVar2 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar15 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x87885c9a ^ uVar11 + 0x1dde90c9 ^ uVar2 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar16 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar2 = uVar8 + 0x87885c9a ^ uVar11 + 0x3bbd2192 ^ uVar2 ^ seed;
  iVar6 = uVar2 * uVar2;
  fVar17 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar16) -
           (fVar24 - fVar15);
  fVar24 = ((((fVar24 - fVar15) - fVar17) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar17 +
             (fVar16 - fVar24) * fVar21 + fVar15) - fVar14) - (fVar23 - fVar22);
  fVar22 = ((fVar23 - fVar22) - fVar24) * fVar25 * fVar25 + fVar25 * fVar25 * fVar25 * fVar24 +
           (fVar14 - fVar23) * fVar25 + fVar22;
  uVar2 = uVar4 ^ uVar5 ^ uVar9 ^ seed;
  iVar6 = uVar2 * uVar2;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar2 = uVar4 ^ uVar9 ^ uVar11 ^ seed;
  iVar6 = uVar2 * uVar2;
  fVar23 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar2 = uVar11 + 0x1dde90c9;
  uVar1 = uVar2 ^ uVar4 ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar14 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x3bbd2192 ^ uVar4 ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar15 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar14) -
           (fVar24 - fVar23);
  fVar23 = ((fVar24 - fVar23) - fVar15) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar15 +
           (fVar14 - fVar24) * fVar21 + fVar23;
  uVar1 = uVar5 ^ uVar9 ^ uVar8 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar9 ^ uVar8 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar14 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar2 ^ uVar9 ^ uVar8 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar15 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x3bbd2192 ^ uVar9 ^ uVar8 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar16 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar15) -
           (fVar24 - fVar14);
  fVar14 = ((fVar24 - fVar14) - fVar16) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar16 +
           (fVar15 - fVar24) * fVar21 + fVar14;
  uVar1 = uVar8 + 0x43c42e4d ^ uVar5 ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x43c42e4d ^ uVar9 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar15 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x43c42e4d ^ uVar2 ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar16 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x3bbd2192 ^ uVar8 + 0x43c42e4d ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar17 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar16) -
           (fVar24 - fVar15);
  fVar15 = ((fVar24 - fVar15) - fVar17) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar17 +
           (fVar16 - fVar24) * fVar21 + fVar15;
  uVar1 = uVar8 + 0x87885c9a ^ uVar5 ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x87885c9a ^ uVar9 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar16 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x87885c9a ^ uVar2 ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar17 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar9 = uVar8 + 0x87885c9a ^ uVar11 + 0x3bbd2192 ^ uVar9 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar18 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar17) -
           (fVar24 - fVar16);
  fVar24 = ((((fVar24 - fVar16) - fVar18) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar18 +
             (fVar17 - fVar24) * fVar21 + fVar16) - fVar15) - (fVar23 - fVar14);
  fVar14 = ((fVar23 - fVar14) - fVar24) * fVar25 * fVar25 + fVar25 * fVar25 * fVar25 * fVar24 +
           (fVar15 - fVar23) * fVar25 + fVar14;
  uVar9 = uVar3 ^ uVar4 ^ uVar5 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar9 = uVar3 ^ uVar4 ^ uVar11 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar23 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar9 = uVar3 ^ uVar2 ^ uVar4 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar15 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar9 = uVar11 + 0x3bbd2192 ^ uVar3 ^ uVar4 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar16 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar15) -
           (fVar24 - fVar23);
  fVar23 = ((fVar24 - fVar23) - fVar16) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar16 +
           (fVar15 - fVar24) * fVar21 + fVar23;
  uVar9 = uVar3 ^ uVar5 ^ uVar8 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar9 = uVar3 ^ uVar8 ^ uVar11 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar15 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar9 = uVar3 ^ uVar2 ^ uVar8 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar16 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar9 = uVar11 + 0x3bbd2192 ^ uVar3 ^ uVar8 ^ seed;
  iVar6 = uVar9 * uVar9;
  fVar17 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar16) -
           (fVar24 - fVar15);
  fVar15 = ((fVar24 - fVar15) - fVar17) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar17 +
           (fVar16 - fVar24) * fVar21 + fVar15;
  uVar9 = uVar8 + 0x43c42e4d;
  uVar1 = uVar3 ^ uVar9 ^ uVar5 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar3 ^ uVar9 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar16 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar3 ^ uVar9 ^ uVar2 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar17 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar11 + 0x3bbd2192 ^ uVar3 ^ uVar9 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar18 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar17) -
           (fVar24 - fVar16);
  fVar16 = ((fVar24 - fVar16) - fVar18) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar18 +
           (fVar17 - fVar24) * fVar21 + fVar16;
  uVar1 = uVar8 + 0x87885c9a ^ uVar3 ^ uVar5 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x87885c9a ^ uVar3 ^ uVar11 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar17 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar1 = uVar8 + 0x87885c9a ^ uVar3 ^ uVar2 ^ seed;
  iVar6 = uVar1 * uVar1;
  fVar18 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar3 = uVar8 + 0x87885c9a ^ uVar11 + 0x3bbd2192 ^ uVar3 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar19 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar18) -
           (fVar24 - fVar17);
  fVar24 = ((((fVar24 - fVar17) - fVar19) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar19 +
             (fVar18 - fVar24) * fVar21 + fVar17) - fVar16) - (fVar23 - fVar15);
  fVar15 = ((fVar23 - fVar15) - fVar24) * fVar25 * fVar25 + fVar25 * fVar25 * fVar25 * fVar24 +
           (fVar16 - fVar23) * fVar25 + fVar15;
  uVar3 = uVar12 ^ uVar4 ^ uVar5 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar3 = uVar12 ^ uVar4 ^ uVar11 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar23 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar3 = uVar12 ^ uVar2 ^ uVar4 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar16 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar4 = uVar12 ^ uVar11 + 0x3bbd2192 ^ uVar4 ^ seed;
  iVar6 = uVar4 * uVar4;
  fVar17 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar16) -
           (fVar24 - fVar23);
  fVar23 = ((fVar24 - fVar23) - fVar17) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar17 +
           (fVar16 - fVar24) * fVar21 + fVar23;
  uVar4 = uVar12 ^ uVar5 ^ uVar8 ^ seed;
  iVar6 = uVar4 * uVar4;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar4 = uVar12 ^ uVar8 ^ uVar11 ^ seed;
  iVar6 = uVar4 * uVar4;
  fVar16 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar4 = uVar12 ^ uVar2 ^ uVar8 ^ seed;
  iVar6 = uVar4 * uVar4;
  fVar17 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar4 = uVar11 + 0x3bbd2192;
  uVar3 = uVar12 ^ uVar4 ^ uVar8 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar18 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar17) -
           (fVar24 - fVar16);
  fVar16 = ((fVar24 - fVar16) - fVar18) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar18 +
           (fVar17 - fVar24) * fVar21 + fVar16;
  uVar3 = uVar12 ^ uVar9 ^ uVar5 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar3 = uVar12 ^ uVar9 ^ uVar11 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar17 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar3 = uVar12 ^ uVar9 ^ uVar2 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar18 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar3 = uVar12 ^ uVar4 ^ uVar9 ^ seed;
  iVar6 = uVar3 * uVar3;
  fVar19 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar18) -
           (fVar24 - fVar17);
  fVar17 = ((fVar24 - fVar17) - fVar19) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar19 +
           (fVar18 - fVar24) * fVar21 + fVar17;
  uVar8 = uVar8 + 0x87885c9a;
  uVar5 = uVar12 ^ uVar8 ^ uVar5 ^ seed;
  iVar6 = uVar5 * uVar5;
  fVar24 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar5 = uVar12 ^ uVar8 ^ uVar11 ^ seed;
  iVar6 = uVar5 * uVar5;
  fVar18 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar5 = uVar12 ^ uVar8 ^ uVar2 ^ seed;
  iVar6 = uVar5 * uVar5;
  fVar19 = (float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10;
  uVar12 = uVar12 ^ uVar8 ^ uVar4 ^ seed;
  iVar6 = uVar12 * uVar12;
  fVar20 = ((float)(iVar6 * 0x2f480000 ^ iVar6 * 0x1093a5e9) * 4.656613e-10 - fVar19) -
           (fVar24 - fVar18);
  fVar21 = ((((fVar24 - fVar18) - fVar20) * fVar21 * fVar21 + fVar21 * fVar21 * fVar21 * fVar20 +
             (fVar19 - fVar24) * fVar21 + fVar18) - fVar17) - (fVar23 - fVar16);
  fVar21 = ((((fVar23 - fVar16) - fVar21) * fVar25 * fVar25 + fVar25 * fVar25 * fVar25 * fVar21 +
             (fVar17 - fVar23) * fVar25 + fVar16) - fVar15) - (fVar22 - fVar14);
  return (((fVar22 - fVar14) - fVar21) * fVar13 * fVar13 + fVar13 * fVar13 * fVar13 * fVar21 +
          (fVar15 - fVar22) * fVar13 + fVar14) * 0.2962963;
}


// RVA 0x5b65d0


float FastNoiseLite__SingleValue
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (int)x - (uint)(x < 0.0);
  iVar1 = (int)y - (uint)(y < 0.0);
  iVar3 = iVar2 * 0x1dde90c9;
  fVar6 = x - (float)iVar2;
  iVar2 = iVar1 * 0x43c42e4d;
  fVar8 = y - (float)iVar1;
  fVar7 = (3.0 - (fVar6 + fVar6)) * fVar6 * fVar6;
  fVar6 = (float)FUN_1805a2ed0(seed,iVar3,iVar2,0);
  fVar4 = (float)FUN_1805a2ed0(seed,iVar3 + 0x1dde90c9,iVar2,0);
  fVar6 = (fVar4 - fVar6) * fVar7 + fVar6;
  fVar4 = (float)FUN_1805a2ed0(seed,iVar3,iVar2 + 0x43c42e4d,0);
  fVar5 = (float)FUN_1805a2ed0(seed,iVar3 + 0x1dde90c9,iVar2 + 0x43c42e4d,0);
  return (((fVar5 - fVar4) * fVar7 + fVar4) - fVar6) * (3.0 - (fVar8 + fVar8)) * fVar8 * fVar8 +
         fVar6;
}


// RVA 0x5b60f0


float FastNoiseLite__SingleValue
                (FastNoiseLite_o *__this,int32_t seed,float x,float y,float z,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar9 = (int)x - (uint)(x < 0.0);
  iVar5 = (int)y - (uint)(y < 0.0);
  iVar4 = (int)z - (uint)(z < 0.0);
  uVar10 = iVar9 * 0x1dde90c9;
  fVar14 = x - (float)iVar9;
  uVar7 = iVar5 * 0x43c42e4d;
  uVar8 = iVar4 * 0x668b6e2f;
  uVar6 = uVar10 + 0x1dde90c9;
  uVar1 = uVar7 + 0x43c42e4d;
  uVar2 = uVar8 + 0x668b6e2f;
  fVar12 = y - (float)iVar5;
  fVar11 = z - (float)iVar4;
  fVar14 = (3.0 - (fVar14 + fVar14)) * fVar14 * fVar14;
  fVar12 = (3.0 - (fVar12 + fVar12)) * fVar12 * fVar12;
  uVar3 = uVar8 ^ uVar7 ^ uVar10 ^ seed;
  iVar4 = uVar3 * uVar3;
  fVar13 = (float)(iVar4 * 0x2f480000 ^ iVar4 * 0x1093a5e9) * 4.656613e-10;
  uVar3 = uVar6 ^ uVar8 ^ uVar7 ^ seed;
  iVar4 = uVar3 * uVar3;
  fVar13 = ((float)(iVar4 * 0x2f480000 ^ iVar4 * 0x1093a5e9) * 4.656613e-10 - fVar13) * fVar14 +
           fVar13;
  uVar3 = uVar1 ^ uVar8 ^ uVar10 ^ seed;
  iVar4 = uVar3 * uVar3;
  fVar15 = (float)(iVar4 * 0x2f480000 ^ iVar4 * 0x1093a5e9) * 4.656613e-10;
  uVar8 = uVar1 ^ uVar6 ^ uVar8 ^ seed;
  iVar4 = uVar8 * uVar8;
  uVar8 = uVar2 ^ uVar7 ^ uVar10 ^ seed;
  iVar5 = uVar8 * uVar8;
  fVar16 = (float)(iVar5 * 0x2f480000 ^ iVar5 * 0x1093a5e9) * 4.656613e-10;
  uVar7 = uVar2 ^ uVar6 ^ uVar7 ^ seed;
  iVar5 = uVar7 * uVar7;
  fVar16 = ((float)(iVar5 * 0x2f480000 ^ iVar5 * 0x1093a5e9) * 4.656613e-10 - fVar16) * fVar14 +
           fVar16;
  uVar7 = uVar2 ^ uVar1 ^ uVar10 ^ seed;
  iVar5 = uVar7 * uVar7;
  fVar17 = (float)(iVar5 * 0x2f480000 ^ iVar5 * 0x1093a5e9) * 4.656613e-10;
  uVar6 = uVar2 ^ uVar1 ^ uVar6 ^ seed;
  iVar5 = uVar6 * uVar6;
  fVar13 = ((((float)(iVar4 * 0x2f480000 ^ iVar4 * 0x1093a5e9) * 4.656613e-10 - fVar15) * fVar14 +
            fVar15) - fVar13) * fVar12 + fVar13;
  return ((((((float)(iVar5 * 0x2f480000 ^ iVar5 * 0x1093a5e9) * 4.656613e-10 - fVar17) * fVar14 +
            fVar17) - fVar16) * fVar12 + fVar16) - fVar13) *
         (3.0 - (fVar11 + fVar11)) * fVar11 * fVar11 + fVar13;
}


// RVA 0x5ac110


void FastNoiseLite__DoSingleDomainWarp
               (FastNoiseLite_o *__this,int32_t seed,float amp,float freq,float x,float y,float *xr,
               float *yr,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  System_Single_array *pSVar3;
  System_Single_array *pSVar4;
  System_Single_array *pSVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  bool outGradOnly;
  
  iVar7 = this->mDomainWarpType;
  if (iVar7 == 0) {
    fVar15 = amp * 38.283688;
    outGradOnly = false;
  }
  else {
    if (iVar7 != 1) {
      if (iVar7 != 2) {
        return;
      }
      fVar16 = freq * y;
      fVar15 = freq * x;
      iVar7 = (int)fVar15 - (uint)(fVar15 < 0.0);
      pSVar3 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      iVar9 = (int)fVar16 - (uint)(fVar16 < 0.0);
      fVar15 = fVar15 - (float)iVar7;
      fVar16 = fVar16 - (float)iVar9;
      fVar15 = (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15;
      fVar16 = (3.0 - (fVar16 + fVar16)) * fVar16 * fVar16;
      if (pSVar3 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
      uVar11 = iVar7 * 0x1dde90c9;
      uVar12 = iVar9 * 0x43c42e4d;
      uVar8 = (uVar12 ^ uVar11 ^ seed) * 0x27d4eb2d & 0x1fe;
      if (uVar8 < (uint)pSVar3->max_length) {
        pSVar4 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
        uVar10 = (uVar11 + 0x1dde90c9 ^ uVar12 ^ seed) * 0x27d4eb2d & 0x1fe;
        if (uVar10 < (uint)pSVar4->max_length) {
          pSVar5 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
          fVar14 = (pSVar4->m_Items[uVar10] - pSVar3->m_Items[uVar8]) * fVar15 +
                   pSVar3->m_Items[uVar8];
          if (pSVar5 == (System_Single_array *)0x0) {
code_r0x0001805b06f0:
            /*NullRef*/ THROW();
            return;
          }
          if ((uint)((ulonglong)uVar8 | 1) < (uint)pSVar5->max_length) {
            if (pSVar5 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
            if ((uint)((ulonglong)uVar10 | 1) < (uint)pSVar5->max_length) {
              pSVar3 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
              fVar13 = (pSVar5->m_Items[(ulonglong)uVar10 | 1] -
                       pSVar5->m_Items[(ulonglong)uVar8 | 1]) * fVar15 +
                       pSVar5->m_Items[(ulonglong)uVar8 | 1];
              if (pSVar3 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
              uVar8 = (uVar12 + 0x43c42e4d ^ uVar11 ^ seed) * 0x27d4eb2d & 0x1fe;
              if (uVar8 < (uint)pSVar3->max_length) {
                pSVar4 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
                if (pSVar4 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
                uVar11 = (uVar12 + 0x43c42e4d ^ uVar11 + 0x1dde90c9 ^ seed) * 0x27d4eb2d & 0x1fe;
                if (uVar11 < (uint)pSVar4->max_length) {
                  pSVar5 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
                  if (pSVar5 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
                  if ((uint)((ulonglong)uVar8 | 1) < (uint)pSVar5->max_length) {
                    if (pSVar5 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
                    if ((uint)((ulonglong)uVar11 | 1) < (uint)pSVar5->max_length) {
                      fVar1 = pSVar5->m_Items[(ulonglong)uVar11 | 1];
                      fVar2 = pSVar5->m_Items[(ulonglong)uVar8 | 1];
                      *xr = ((((pSVar4->m_Items[uVar11] - pSVar3->m_Items[uVar8]) * fVar15 +
                              pSVar3->m_Items[uVar8]) - fVar14) * fVar16 + fVar14) * amp + *xr;
                      *yr = ((((fVar1 - fVar2) * fVar15 + fVar2) - fVar13) * fVar16 + fVar13) * amp
                            + *yr;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      /*IndexOutOfRange*/ THROW();
      return;
    }
    fVar15 = amp * 16.0;
    outGradOnly = true;
  }
  FastNoiseLite__SingleDomainWarpSimplexGradient
            (__this,seed,fVar15,freq,x,y,xr,yr,outGradOnly);
  return;
}


// RVA 0x5ac050


void FastNoiseLite__DoSingleDomainWarp
               (FastNoiseLite_o *__this,int32_t seed,float amp,float freq,float x,float y,float z,
               float *xr,float *yr,float *zr,MethodInfo *method)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  System_Single_array *pSVar6;
  System_Single_array *pSVar7;
  System_Single_array *pSVar8;
  System_Single_array *pSVar9;
  System_Single_array *pSVar10;
  System_Single_array *pSVar11;
  System_Single_array *pSVar12;
  System_Single_array *pSVar13;
  System_Single_array *pSVar14;
  System_Single_array *pSVar15;
  code *pcVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  bool outGradOnly;
  
  iVar18 = this->mDomainWarpType;
  if (iVar18 == 0) {
    fVar31 = amp * 32.694283;
    outGradOnly = false;
  }
  else {
    if (iVar18 != 1) {
      if (iVar18 != 2) {
        return;
      }
      fVar32 = freq * y;
      fVar33 = freq * z;
      fVar31 = freq * x;
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      iVar18 = (int)fVar31 - (uint)(fVar31 < 0.0);
      iVar22 = (int)fVar32 - (uint)(fVar32 < 0.0);
      pSVar6 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
      iVar26 = (int)fVar33 - (uint)(fVar33 < 0.0);
      fVar31 = fVar31 - (float)iVar18;
      fVar32 = fVar32 - (float)iVar22;
      fVar33 = fVar33 - (float)iVar26;
      fVar31 = (3.0 - (fVar31 + fVar31)) * fVar31 * fVar31;
      fVar38 = (3.0 - (fVar32 + fVar32)) * fVar32 * fVar32;
      fVar32 = (3.0 - (fVar33 + fVar33)) * fVar33 * fVar33;
      if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
      uVar21 = iVar18 * 0x1dde90c9;
      uVar28 = iVar26 * 0x668b6e2f;
      uVar29 = iVar22 * 0x43c42e4d;
      uVar19 = (uVar28 ^ uVar29 ^ uVar21 ^ seed) * 0x27d4eb2d & 0x3fc;
      if (uVar19 < (uint)pSVar6->max_length) {
        uVar1 = uVar21 + 0x1dde90c9;
        pSVar7 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
        uVar23 = (uVar1 ^ uVar28 ^ uVar29 ^ seed) * 0x27d4eb2d & 0x3fc;
        if (uVar23 < (uint)pSVar7->max_length) {
          pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
          fVar33 = (pSVar7->m_Items[uVar23] - pSVar6->m_Items[uVar19]) * fVar31 +
                   pSVar6->m_Items[uVar19];
          if (pSVar8 == (System_Single_array *)0x0) {
code_r0x0001805b03de:
            /*NullRef*/ THROW();
            return;
          }
          if ((uint)((ulonglong)uVar19 | 1) < (uint)pSVar8->max_length) {
            if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
            if ((uint)((ulonglong)uVar23 | 1) < (uint)pSVar8->max_length) {
              pSVar6 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
              fVar34 = (pSVar8->m_Items[(ulonglong)uVar23 | 1] -
                       pSVar8->m_Items[(ulonglong)uVar19 | 1]) * fVar31 +
                       pSVar8->m_Items[(ulonglong)uVar19 | 1];
              if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
              if ((uint)((ulonglong)uVar19 | 2) < (uint)pSVar6->max_length) {
                if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                uVar17 = (ulonglong)uVar23 | 2;
                if ((uint)uVar17 < (uint)pSVar6->max_length) {
                  pSVar7 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                  fVar30 = (pSVar6->m_Items[uVar17] - pSVar6->m_Items[(ulonglong)uVar19 | 2]) *
                           fVar31 + pSVar6->m_Items[(ulonglong)uVar19 | 2];
                  if (pSVar7 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                  uVar19 = uVar29 + 0x43c42e4d;
                  uVar23 = (uVar19 ^ uVar28 ^ uVar21 ^ seed) * 0x27d4eb2d & 0x3fc;
                  if (uVar23 < (uint)pSVar7->max_length) {
                    pSVar6 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                    if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                    uVar24 = (uVar19 ^ uVar1 ^ uVar28 ^ seed) * 0x27d4eb2d & 0x3fc;
                    if (uVar24 < (uint)pSVar6->max_length) {
                      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                      if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                      if ((uint)((ulonglong)uVar23 | 1) < (uint)pSVar8->max_length) {
                        if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                        if ((uint)((ulonglong)uVar24 | 1) < (uint)pSVar8->max_length) {
                          pSVar9 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                          if (pSVar9 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                          if ((uint)((ulonglong)uVar23 | 2) < (uint)pSVar9->max_length) {
                            if (pSVar9 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                            uVar17 = (ulonglong)uVar24 | 2;
                            if ((uint)uVar17 < (uint)pSVar9->max_length) {
                              pSVar10 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                              fVar30 = (((pSVar9->m_Items[uVar17] -
                                         pSVar9->m_Items[(ulonglong)uVar23 | 2]) * fVar31 +
                                        pSVar9->m_Items[(ulonglong)uVar23 | 2]) - fVar30) * fVar38 +
                                       fVar30;
                              if (pSVar10 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                              uVar28 = uVar28 + 0x668b6e2f;
                              uVar27 = (uVar28 ^ uVar29 ^ uVar21 ^ seed) * 0x27d4eb2d & 0x3fc;
                              if (uVar27 < (uint)pSVar10->max_length) {
                                pSVar9 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                                if (pSVar9 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                                uVar29 = (uVar28 ^ uVar1 ^ uVar29 ^ seed) * 0x27d4eb2d & 0x3fc;
                                if (uVar29 < (uint)pSVar9->max_length) {
                                  pSVar11 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                                  if (pSVar11 == (System_Single_array *)0x0)
                                  goto code_r0x0001805b03de;
                                  if ((uint)((ulonglong)uVar27 | 1) < (uint)pSVar11->max_length) {
                                    if (pSVar11 == (System_Single_array *)0x0)
                                    goto code_r0x0001805b03de;
                                    if ((uint)((ulonglong)uVar29 | 1) < (uint)pSVar11->max_length) {
                                      pSVar12 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                                      if (pSVar12 == (System_Single_array *)0x0)
                                      goto code_r0x0001805b03de;
                                      if ((uint)((ulonglong)uVar27 | 2) < (uint)pSVar12->max_length)
                                      {
                                        if (pSVar12 == (System_Single_array *)0x0)
                                        goto code_r0x0001805b03de;
                                        uVar17 = (ulonglong)uVar29 | 2;
                                        if ((uint)uVar17 < (uint)pSVar12->max_length) {
                                          pSVar13 = FastNoiseLite_TypeInfo->static_fields->
                                                    RandVecs3D;
                                          if (pSVar13 == (System_Single_array *)0x0)
                                          goto code_r0x0001805b03de;
                                          uVar21 = (uVar28 ^ uVar19 ^ uVar21 ^ seed) * 0x27d4eb2d &
                                                   0x3fc;
                                          if (uVar21 < (uint)pSVar13->max_length) {
                                            pSVar14 = FastNoiseLite_TypeInfo->static_fields->
                                                      RandVecs3D;
                                            if (pSVar14 == (System_Single_array *)0x0)
                                            goto code_r0x0001805b03de;
                                            uVar28 = (uVar28 ^ uVar19 ^ uVar1 ^ seed) * 0x27d4eb2d &
                                                     0x3fc;
                                            if (uVar28 < (uint)pSVar14->max_length) {
                                              pSVar15 = FastNoiseLite_TypeInfo->static_fields->
                                                        RandVecs3D;
                                              if (pSVar15 == (System_Single_array *)0x0)
                                              goto code_r0x0001805b03de;
                                              if ((uint)((ulonglong)uVar21 | 1) <
                                                  (uint)pSVar15->max_length) {
                                                if (pSVar15 == (System_Single_array *)0x0)
                                                goto code_r0x0001805b03de;
                                                if ((uint)((ulonglong)uVar28 | 1) <
                                                    (uint)pSVar15->max_length) {
                                                  fVar2 = pSVar15->m_Items[(ulonglong)uVar28 | 1];
                                                  fVar3 = pSVar15->m_Items[(ulonglong)uVar21 | 1];
                                                  pSVar15 = FastNoiseLite_TypeInfo->static_fields->
                                                            RandVecs3D;
                                                  if (pSVar15 == (System_Single_array *)0x0)
                                                  goto code_r0x0001805b03de;
                                                  uVar25 = (ulonglong)uVar21 | 2;
                                                  if ((uint)uVar25 < (uint)pSVar15->max_length) {
                                                    if (pSVar15 == (System_Single_array *)0x0)
                                                    goto code_r0x0001805b03de;
                                                    uVar20 = (ulonglong)uVar28 | 2;
                                                    if ((uint)uVar20 < (uint)pSVar15->max_length) {
                                                      fVar37 = (pSVar9->m_Items[uVar29] -
                                                               pSVar10->m_Items[uVar27]) * fVar31 +
                                                               pSVar10->m_Items[uVar27];
                                                      fVar36 = (pSVar11->m_Items
                                                                [(ulonglong)uVar29 | 1] -
                                                               pSVar11->m_Items
                                                               [(ulonglong)uVar27 | 1]) * fVar31 +
                                                               pSVar11->m_Items
                                                               [(ulonglong)uVar27 | 1];
                                                      fVar4 = pSVar15->m_Items[uVar20];
                                                      fVar35 = (pSVar12->m_Items[uVar17] -
                                                               pSVar12->m_Items
                                                               [(ulonglong)uVar27 | 2]) * fVar31 +
                                                               pSVar12->m_Items
                                                               [(ulonglong)uVar27 | 2];
                                                      fVar5 = pSVar15->m_Items[uVar25];
                                                      fVar33 = (((pSVar6->m_Items[uVar24] -
                                                                 pSVar7->m_Items[uVar23]) * fVar31 +
                                                                pSVar7->m_Items[uVar23]) - fVar33) *
                                                               fVar38 + fVar33;
                                                      fVar34 = (((pSVar8->m_Items
                                                                  [(ulonglong)uVar24 | 1] -
                                                                 pSVar8->m_Items
                                                                 [(ulonglong)uVar23 | 1]) * fVar31 +
                                                                pSVar8->m_Items
                                                                [(ulonglong)uVar23 | 1]) - fVar34) *
                                                               fVar38 + fVar34;
                                                      *xr = ((((((pSVar14->m_Items[uVar28] -
                                                                 pSVar13->m_Items[uVar21]) * fVar31
                                                                + pSVar13->m_Items[uVar21]) - fVar37
                                                               ) * fVar38 + fVar37) - fVar33) *
                                                             fVar32 + fVar33) * amp + *xr;
                                                      *yr = ((((((fVar2 - fVar3) * fVar31 + fVar3) -
                                                               fVar36) * fVar38 + fVar36) - fVar34)
                                                             * fVar32 + fVar34) * amp + *yr;
                                                      *zr = ((((((fVar4 - fVar5) * fVar31 + fVar5) -
                                                               fVar35) * fVar38 + fVar35) - fVar30)
                                                             * fVar32 + fVar30) * amp + *zr;
                                                      return;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      /*IndexOutOfRange*/ THROW();
      return;
    }
    fVar31 = amp * 7.716049;
    outGradOnly = true;
  }
  FastNoiseLite__SingleDomainWarpOpenSimplex2Gradient
            (__this,seed,fVar31,freq,x,y,z,xr,yr,zr,outGradOnly);
  return;
}


// RVA 0x5acaf0


void FastNoiseLite__DomainWarpSingle(FastNoiseLite_o *__this,float *x,float *y,MethodInfo *method)

{
  float fVar1;
  float y_00;
  float x_00;
  
  y_00 = *y;
  x_00 = *x;
  if ((uint)this->mDomainWarpType < 2) {
    fVar1 = (y_00 + x_00) * 0.3660254;
    y_00 = fVar1 + y_00;
    x_00 = fVar1 + x_00;
  }
  FastNoiseLite__DoSingleDomainWarp
            (__this,this->mSeed,
             this->mDomainWarpAmp * this->mFractalBounding,
             this->mFrequency,x_00,y_00,x,y);
  return;
}


// RVA 0x5ac990


void FastNoiseLite__DomainWarpSingle
               (FastNoiseLite_o *__this,float *x,float *y,float *z,MethodInfo *method)

{
  int iVar1;
  float x_00;
  float y_00;
  float fVar2;
  float z_00;
  float fVar3;
  float fVar4;
  
  iVar1 = this->mWarpTransformType3D;
  y_00 = *y;
  z_00 = *z;
  x_00 = *x;
  if (iVar1 == 1) {
    fVar4 = z_00 * 0.57735026;
    fVar3 = (y_00 + x_00) * -0.21132487;
    fVar2 = fVar3 - fVar4;
    z_00 = (y_00 + x_00) * 0.57735026 + fVar4;
    y_00 = (fVar3 + y_00) - fVar4;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        fVar2 = (y_00 + x_00 + z_00) * 0.6666667;
        y_00 = fVar2 - y_00;
        z_00 = fVar2 - z_00;
        x_00 = fVar2 - x_00;
      }
      goto code_r0x0001805aca97;
    }
    fVar4 = y_00 * 0.57735026;
    fVar3 = (z_00 + x_00) * -0.21132487;
    fVar2 = fVar3 - fVar4;
    y_00 = (z_00 + x_00) * 0.57735026 + fVar4;
    z_00 = (fVar3 - fVar4) + z_00;
  }
  x_00 = fVar2 + x_00;
code_r0x0001805aca97:
  FastNoiseLite__DoSingleDomainWarp
            (__this,this->mSeed,
             this->mDomainWarpAmp * this->mFractalBounding,
             this->mFrequency,x_00,y_00,z_00,x,y,z);
  return;
}


// RVA 0x5ac820


void FastNoiseLite__DomainWarpFractalProgressive
               (FastNoiseLite_o *__this,float *x,float *y,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t seed;
  float fVar3;
  float y_00;
  float x_00;
  float warpAmp;
  float frequency;
  bool outGradOnly;
  
  seed = this->mSeed;
  iVar2 = 0;
  warpAmp = this->mDomainWarpAmp * this->mFractalBounding;
  frequency = this->mFrequency;
  if (0 < this->mOctaves) {
    do {
      y_00 = *y;
      x_00 = *x;
      if ((uint)this->mDomainWarpType < 2) {
        fVar3 = (y_00 + x_00) * 0.3660254;
        y_00 = fVar3 + y_00;
        x_00 = fVar3 + x_00;
      }
      iVar1 = this->mDomainWarpType;
      if (iVar1 == 0) {
        outGradOnly = false;
        fVar3 = 38.283688;
code_r0x0001805ac920:
        FastNoiseLite__SingleDomainWarpSimplexGradient
                  (__this,seed,warpAmp * fVar3,frequency,x_00,y_00,x,y,outGradOnly,(MethodInfo *)0x0
                  );
      }
      else {
        if (iVar1 == 1) {
          outGradOnly = true;
          fVar3 = 16.0;
          goto code_r0x0001805ac920;
        }
        if (iVar1 == 2) {
          FastNoiseLite__SingleDomainWarpBasicGrid
                    (__this,seed,warpAmp,frequency,x_00,y_00,x,y);
        }
      }
      warpAmp = warpAmp * this->mGain;
      seed = seed + 1;
      iVar2 = iVar2 + 1;
      frequency = frequency * this->mLacunarity;
    } while (iVar2 < this->mOctaves);
  }
  return;
}


// RVA 0x5ac5b0


void FastNoiseLite__DomainWarpFractalProgressive
               (FastNoiseLite_o *__this,float *x,float *y,float *z,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t seed;
  float x_00;
  float y_00;
  float fVar3;
  float z_00;
  float fVar4;
  float fVar5;
  float warpAmp;
  float frequency;
  bool outGradOnly;
  
  seed = this->mSeed;
  iVar2 = 0;
  warpAmp = this->mDomainWarpAmp * this->mFractalBounding;
  frequency = this->mFrequency;
  if (0 < this->mOctaves) {
    do {
      iVar1 = this->mWarpTransformType3D;
      x_00 = *x;
      y_00 = *y;
      z_00 = *z;
      if (iVar1 == 1) {
        fVar5 = z_00 * 0.57735026;
        fVar4 = (y_00 + x_00) * -0.21132487;
        fVar3 = fVar4 - fVar5;
        z_00 = (y_00 + x_00) * 0.57735026 + fVar5;
        y_00 = (fVar4 + y_00) - fVar5;
code_r0x0001805ac70b:
        x_00 = fVar3 + x_00;
      }
      else {
        if (iVar1 == 2) {
          fVar5 = y_00 * 0.57735026;
          fVar4 = (z_00 + x_00) * -0.21132487;
          fVar3 = fVar4 - fVar5;
          y_00 = (z_00 + x_00) * 0.57735026 + fVar5;
          z_00 = (fVar4 - fVar5) + z_00;
          goto code_r0x0001805ac70b;
        }
        if (iVar1 == 3) {
          fVar3 = (y_00 + x_00 + z_00) * 0.6666667;
          y_00 = fVar3 - y_00;
          z_00 = fVar3 - z_00;
          x_00 = fVar3 - x_00;
        }
      }
      iVar1 = this->mDomainWarpType;
      if (iVar1 == 0) {
        outGradOnly = false;
        fVar3 = 32.694283;
code_r0x0001805ac786:
        FastNoiseLite__SingleDomainWarpOpenSimplex2Gradient
                  (__this,seed,warpAmp * fVar3,frequency,x_00,y_00,z_00,x,y,z,outGradOnly);
      }
      else {
        if (iVar1 == 1) {
          outGradOnly = true;
          fVar3 = 7.716049;
          goto code_r0x0001805ac786;
        }
        if (iVar1 == 2) {
          FastNoiseLite__SingleDomainWarpBasicGrid
                    (__this,seed,warpAmp,frequency,x_00,y_00,z_00,x,y,z);
        }
      }
      warpAmp = warpAmp * this->mGain;
      seed = seed + 1;
      iVar2 = iVar2 + 1;
      frequency = frequency * this->mLacunarity;
    } while (iVar2 < this->mOctaves);
  }
  return;
}


// RVA 0x5ac430


void FastNoiseLite__DomainWarpFractalIndependent
               (FastNoiseLite_o *__this,float *x,float *y,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int32_t seed;
  float warpAmp;
  float fVar4;
  float y_00;
  float x_00;
  bool outGradOnly;
  
  y_00 = *y;
  x_00 = *x;
  if ((uint)this->mDomainWarpType < 2) {
    fVar4 = (y_00 + x_00) * 0.3660254;
    y_00 = fVar4 + y_00;
    x_00 = fVar4 + x_00;
  }
  iVar3 = 0;
  seed = this->mSeed;
  warpAmp = this->mDomainWarpAmp * this->mFractalBounding;
  fVar4 = this->mFrequency;
  if (0 < this->mOctaves) {
    do {
      iVar1 = this->mDomainWarpType;
      if (iVar1 == 0) {
        outGradOnly = false;
        fVar2 = 38.283688;
code_r0x0001805ac538:
        FastNoiseLite__SingleDomainWarpSimplexGradient
                  (__this,seed,warpAmp * fVar2,fVar4,x_00,y_00,x,y,outGradOnly);
      }
      else {
        if (iVar1 == 1) {
          outGradOnly = true;
          fVar2 = 16.0;
          goto code_r0x0001805ac538;
        }
        if (iVar1 == 2) {
          FastNoiseLite__SingleDomainWarpBasicGrid
                    (__this,seed,warpAmp,fVar4,x_00,y_00,x,y);
        }
      }
      warpAmp = warpAmp * this->mGain;
      seed = seed + 1;
      iVar3 = iVar3 + 1;
      fVar4 = fVar4 * this->mLacunarity;
    } while (iVar3 < this->mOctaves);
  }
  return;
}


// RVA 0x5ac1c0


void FastNoiseLite__DomainWarpFractalIndependent
               (FastNoiseLite_o *__this,float *x,float *y,float *z,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int32_t seed;
  float x_00;
  float y_00;
  float fVar4;
  float z_00;
  float fVar5;
  bool outGradOnly;
  
  iVar3 = this->mWarpTransformType3D;
  y_00 = *y;
  z_00 = *z;
  x_00 = *x;
  if (iVar3 == 1) {
    fVar5 = z_00 * 0.57735026;
    fVar4 = (y_00 + x_00) * -0.21132487;
    z_00 = (y_00 + x_00) * 0.57735026 + fVar5;
    y_00 = (fVar4 + y_00) - fVar5;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 == 3) {
        fVar4 = (y_00 + x_00 + z_00) * 0.6666667;
        y_00 = fVar4 - y_00;
        z_00 = fVar4 - z_00;
        x_00 = fVar4 - x_00;
      }
      goto code_r0x0001805ac2f1;
    }
    fVar5 = y_00 * 0.57735026;
    fVar4 = (z_00 + x_00) * -0.21132487;
    y_00 = (z_00 + x_00) * 0.57735026 + fVar5;
    z_00 = (fVar4 - fVar5) + z_00;
  }
  x_00 = (fVar4 - fVar5) + x_00;
code_r0x0001805ac2f1:
  iVar3 = 0;
  seed = this->mSeed;
  fVar5 = this->mDomainWarpAmp * this->mFractalBounding;
  fVar4 = this->mFrequency;
  if (0 < this->mOctaves) {
    do {
      iVar1 = this->mDomainWarpType;
      if (iVar1 == 0) {
        outGradOnly = false;
        fVar2 = 32.694283;
code_r0x0001805ac3a7:
        FastNoiseLite__SingleDomainWarpOpenSimplex2Gradient
                  (__this,seed,fVar5 * fVar2,fVar4,x_00,y_00,z_00,x,y,z,outGradOnly);
      }
      else {
        if (iVar1 == 1) {
          outGradOnly = true;
          fVar2 = 7.716049;
          goto code_r0x0001805ac3a7;
        }
        if (iVar1 == 2) {
          FastNoiseLite__SingleDomainWarpBasicGrid
                    (__this,seed,fVar5,fVar4,x_00,y_00,z_00,x,y,z);
        }
      }
      fVar5 = fVar5 * this->mGain;
      seed = seed + 1;
      iVar3 = iVar3 + 1;
      fVar4 = fVar4 * this->mLacunarity;
    } while (iVar3 < this->mOctaves);
  }
  return;
}


// RVA 0x5b03f0


void FastNoiseLite__SingleDomainWarpBasicGrid
               (FastNoiseLite_o *__this,int32_t seed,float warpAmp,float frequency,float x,float y,
               float *xr,float *yr,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  System_Single_array *pSVar3;
  System_Single_array *pSVar4;
  System_Single_array *pSVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar16 = frequency * y;
  fVar15 = frequency * x;
  iVar7 = (int)fVar15 - (uint)(fVar15 < 0.0);
  pSVar3 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
  iVar9 = (int)fVar16 - (uint)(fVar16 < 0.0);
  fVar15 = fVar15 - (float)iVar7;
  fVar16 = fVar16 - (float)iVar9;
  fVar15 = (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15;
  fVar16 = (3.0 - (fVar16 + fVar16)) * fVar16 * fVar16;
  if (pSVar3 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
  uVar11 = iVar7 * 0x1dde90c9;
  uVar12 = iVar9 * 0x43c42e4d;
  uVar8 = (uVar12 ^ uVar11 ^ seed) * 0x27d4eb2d & 0x1fe;
  if (uVar8 < (uint)pSVar3->max_length) {
    pSVar4 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
    uVar10 = (uVar11 + 0x1dde90c9 ^ uVar12 ^ seed) * 0x27d4eb2d & 0x1fe;
    if (uVar10 < (uint)pSVar4->max_length) {
      pSVar5 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      fVar14 = (pSVar4->m_Items[uVar10] - pSVar3->m_Items[uVar8]) * fVar15 + pSVar3->m_Items[uVar8];
      if (pSVar5 == (System_Single_array *)0x0) {
code_r0x0001805b06f0:
        /*NullRef*/ THROW();
        return;
      }
      if ((uint)((ulonglong)uVar8 | 1) < (uint)pSVar5->max_length) {
        if (pSVar5 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
        if ((uint)((ulonglong)uVar10 | 1) < (uint)pSVar5->max_length) {
          pSVar3 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
          fVar13 = (pSVar5->m_Items[(ulonglong)uVar10 | 1] - pSVar5->m_Items[(ulonglong)uVar8 | 1])
                   * fVar15 + pSVar5->m_Items[(ulonglong)uVar8 | 1];
          if (pSVar3 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
          uVar8 = (uVar12 + 0x43c42e4d ^ uVar11 ^ seed) * 0x27d4eb2d & 0x1fe;
          if (uVar8 < (uint)pSVar3->max_length) {
            pSVar4 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
            if (pSVar4 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
            uVar11 = (uVar12 + 0x43c42e4d ^ uVar11 + 0x1dde90c9 ^ seed) * 0x27d4eb2d & 0x1fe;
            if (uVar11 < (uint)pSVar4->max_length) {
              pSVar5 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
              if (pSVar5 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
              if ((uint)((ulonglong)uVar8 | 1) < (uint)pSVar5->max_length) {
                if (pSVar5 == (System_Single_array *)0x0) goto code_r0x0001805b06f0;
                if ((uint)((ulonglong)uVar11 | 1) < (uint)pSVar5->max_length) {
                  fVar1 = pSVar5->m_Items[(ulonglong)uVar11 | 1];
                  fVar2 = pSVar5->m_Items[(ulonglong)uVar8 | 1];
                  *xr = ((((pSVar4->m_Items[uVar11] - pSVar3->m_Items[uVar8]) * fVar15 +
                          pSVar3->m_Items[uVar8]) - fVar14) * fVar16 + fVar14) * warpAmp + *xr;
                  *yr = ((((fVar1 - fVar2) * fVar15 + fVar2) - fVar13) * fVar16 + fVar13) * warpAmp
                        + *yr;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x5afc30


void FastNoiseLite__SingleDomainWarpBasicGrid
               (FastNoiseLite_o *__this,int32_t seed,float warpAmp,float frequency,float x,float y,
               float z,float *xr,float *yr,float *zr,MethodInfo *method)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  System_Single_array *pSVar6;
  System_Single_array *pSVar7;
  System_Single_array *pSVar8;
  System_Single_array *pSVar9;
  System_Single_array *pSVar10;
  System_Single_array *pSVar11;
  System_Single_array *pSVar12;
  System_Single_array *pSVar13;
  System_Single_array *pSVar14;
  System_Single_array *pSVar15;
  code *pcVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  
  fVar32 = frequency * y;
  fVar33 = frequency * z;
  fVar31 = frequency * x;
  if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(FastNoiseLite_TypeInfo);
  }
  iVar18 = (int)fVar31 - (uint)(fVar31 < 0.0);
  iVar22 = (int)fVar32 - (uint)(fVar32 < 0.0);
  pSVar6 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
  iVar26 = (int)fVar33 - (uint)(fVar33 < 0.0);
  fVar31 = fVar31 - (float)iVar18;
  fVar32 = fVar32 - (float)iVar22;
  fVar33 = fVar33 - (float)iVar26;
  fVar31 = (3.0 - (fVar31 + fVar31)) * fVar31 * fVar31;
  fVar38 = (3.0 - (fVar32 + fVar32)) * fVar32 * fVar32;
  fVar32 = (3.0 - (fVar33 + fVar33)) * fVar33 * fVar33;
  if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
  uVar21 = iVar18 * 0x1dde90c9;
  uVar28 = iVar26 * 0x668b6e2f;
  uVar29 = iVar22 * 0x43c42e4d;
  uVar19 = (uVar28 ^ uVar29 ^ uVar21 ^ seed) * 0x27d4eb2d & 0x3fc;
  if (uVar19 < (uint)pSVar6->max_length) {
    uVar1 = uVar21 + 0x1dde90c9;
    pSVar7 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
    uVar23 = (uVar1 ^ uVar28 ^ uVar29 ^ seed) * 0x27d4eb2d & 0x3fc;
    if (uVar23 < (uint)pSVar7->max_length) {
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
      fVar33 = (pSVar7->m_Items[uVar23] - pSVar6->m_Items[uVar19]) * fVar31 +
               pSVar6->m_Items[uVar19];
      if (pSVar8 == (System_Single_array *)0x0) {
code_r0x0001805b03de:
        /*NullRef*/ THROW();
        return;
      }
      if ((uint)((ulonglong)uVar19 | 1) < (uint)pSVar8->max_length) {
        if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
        if ((uint)((ulonglong)uVar23 | 1) < (uint)pSVar8->max_length) {
          pSVar6 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
          fVar34 = (pSVar8->m_Items[(ulonglong)uVar23 | 1] - pSVar8->m_Items[(ulonglong)uVar19 | 1])
                   * fVar31 + pSVar8->m_Items[(ulonglong)uVar19 | 1];
          if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
          if ((uint)((ulonglong)uVar19 | 2) < (uint)pSVar6->max_length) {
            if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
            uVar17 = (ulonglong)uVar23 | 2;
            if ((uint)uVar17 < (uint)pSVar6->max_length) {
              pSVar7 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
              fVar30 = (pSVar6->m_Items[uVar17] - pSVar6->m_Items[(ulonglong)uVar19 | 2]) * fVar31 +
                       pSVar6->m_Items[(ulonglong)uVar19 | 2];
              if (pSVar7 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
              uVar19 = uVar29 + 0x43c42e4d;
              uVar23 = (uVar19 ^ uVar28 ^ uVar21 ^ seed) * 0x27d4eb2d & 0x3fc;
              if (uVar23 < (uint)pSVar7->max_length) {
                pSVar6 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                if (pSVar6 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                uVar24 = (uVar19 ^ uVar1 ^ uVar28 ^ seed) * 0x27d4eb2d & 0x3fc;
                if (uVar24 < (uint)pSVar6->max_length) {
                  pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                  if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                  if ((uint)((ulonglong)uVar23 | 1) < (uint)pSVar8->max_length) {
                    if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                    if ((uint)((ulonglong)uVar24 | 1) < (uint)pSVar8->max_length) {
                      pSVar9 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                      if (pSVar9 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                      if ((uint)((ulonglong)uVar23 | 2) < (uint)pSVar9->max_length) {
                        if (pSVar9 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                        uVar17 = (ulonglong)uVar24 | 2;
                        if ((uint)uVar17 < (uint)pSVar9->max_length) {
                          pSVar10 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                          fVar30 = (((pSVar9->m_Items[uVar17] -
                                     pSVar9->m_Items[(ulonglong)uVar23 | 2]) * fVar31 +
                                    pSVar9->m_Items[(ulonglong)uVar23 | 2]) - fVar30) * fVar38 +
                                   fVar30;
                          if (pSVar10 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                          uVar28 = uVar28 + 0x668b6e2f;
                          uVar27 = (uVar28 ^ uVar29 ^ uVar21 ^ seed) * 0x27d4eb2d & 0x3fc;
                          if (uVar27 < (uint)pSVar10->max_length) {
                            pSVar9 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                            if (pSVar9 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                            uVar29 = (uVar28 ^ uVar1 ^ uVar29 ^ seed) * 0x27d4eb2d & 0x3fc;
                            if (uVar29 < (uint)pSVar9->max_length) {
                              pSVar11 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                              if (pSVar11 == (System_Single_array *)0x0) goto code_r0x0001805b03de;
                              if ((uint)((ulonglong)uVar27 | 1) < (uint)pSVar11->max_length) {
                                if (pSVar11 == (System_Single_array *)0x0)
                                goto code_r0x0001805b03de;
                                if ((uint)((ulonglong)uVar29 | 1) < (uint)pSVar11->max_length) {
                                  pSVar12 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                                  if (pSVar12 == (System_Single_array *)0x0)
                                  goto code_r0x0001805b03de;
                                  if ((uint)((ulonglong)uVar27 | 2) < (uint)pSVar12->max_length) {
                                    if (pSVar12 == (System_Single_array *)0x0)
                                    goto code_r0x0001805b03de;
                                    uVar17 = (ulonglong)uVar29 | 2;
                                    if ((uint)uVar17 < (uint)pSVar12->max_length) {
                                      pSVar13 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                                      if (pSVar13 == (System_Single_array *)0x0)
                                      goto code_r0x0001805b03de;
                                      uVar21 = (uVar28 ^ uVar19 ^ uVar21 ^ seed) * 0x27d4eb2d &
                                               0x3fc;
                                      if (uVar21 < (uint)pSVar13->max_length) {
                                        pSVar14 = FastNoiseLite_TypeInfo->static_fields->RandVecs3D;
                                        if (pSVar14 == (System_Single_array *)0x0)
                                        goto code_r0x0001805b03de;
                                        uVar28 = (uVar28 ^ uVar19 ^ uVar1 ^ seed) * 0x27d4eb2d &
                                                 0x3fc;
                                        if (uVar28 < (uint)pSVar14->max_length) {
                                          pSVar15 = FastNoiseLite_TypeInfo->static_fields->
                                                    RandVecs3D;
                                          if (pSVar15 == (System_Single_array *)0x0)
                                          goto code_r0x0001805b03de;
                                          if ((uint)((ulonglong)uVar21 | 1) <
                                              (uint)pSVar15->max_length) {
                                            if (pSVar15 == (System_Single_array *)0x0)
                                            goto code_r0x0001805b03de;
                                            if ((uint)((ulonglong)uVar28 | 1) <
                                                (uint)pSVar15->max_length) {
                                              fVar2 = pSVar15->m_Items[(ulonglong)uVar28 | 1];
                                              fVar3 = pSVar15->m_Items[(ulonglong)uVar21 | 1];
                                              pSVar15 = FastNoiseLite_TypeInfo->static_fields->
                                                        RandVecs3D;
                                              if (pSVar15 == (System_Single_array *)0x0)
                                              goto code_r0x0001805b03de;
                                              uVar25 = (ulonglong)uVar21 | 2;
                                              if ((uint)uVar25 < (uint)pSVar15->max_length) {
                                                if (pSVar15 == (System_Single_array *)0x0)
                                                goto code_r0x0001805b03de;
                                                uVar20 = (ulonglong)uVar28 | 2;
                                                if ((uint)uVar20 < (uint)pSVar15->max_length) {
                                                  fVar37 = (pSVar9->m_Items[uVar29] -
                                                           pSVar10->m_Items[uVar27]) * fVar31 +
                                                           pSVar10->m_Items[uVar27];
                                                  fVar36 = (pSVar11->m_Items[(ulonglong)uVar29 | 1]
                                                           - pSVar11->m_Items[(ulonglong)uVar27 | 1]
                                                           ) * fVar31 +
                                                           pSVar11->m_Items[(ulonglong)uVar27 | 1];
                                                  fVar4 = pSVar15->m_Items[uVar20];
                                                  fVar35 = (pSVar12->m_Items[uVar17] -
                                                           pSVar12->m_Items[(ulonglong)uVar27 | 2])
                                                           * fVar31 +
                                                           pSVar12->m_Items[(ulonglong)uVar27 | 2];
                                                  fVar5 = pSVar15->m_Items[uVar25];
                                                  fVar33 = (((pSVar6->m_Items[uVar24] -
                                                             pSVar7->m_Items[uVar23]) * fVar31 +
                                                            pSVar7->m_Items[uVar23]) - fVar33) *
                                                           fVar38 + fVar33;
                                                  fVar34 = (((pSVar8->m_Items[(ulonglong)uVar24 | 1]
                                                             - pSVar8->m_Items
                                                               [(ulonglong)uVar23 | 1]) * fVar31 +
                                                            pSVar8->m_Items[(ulonglong)uVar23 | 1])
                                                           - fVar34) * fVar38 + fVar34;
                                                  *xr = ((((((pSVar14->m_Items[uVar28] -
                                                             pSVar13->m_Items[uVar21]) * fVar31 +
                                                            pSVar13->m_Items[uVar21]) - fVar37) *
                                                           fVar38 + fVar37) - fVar33) * fVar32 +
                                                        fVar33) * warpAmp + *xr;
                                                  *yr = ((((((fVar2 - fVar3) * fVar31 + fVar3) -
                                                           fVar36) * fVar38 + fVar36) - fVar34) *
                                                         fVar32 + fVar34) * warpAmp + *yr;
                                                  *zr = ((((((fVar4 - fVar5) * fVar31 + fVar5) -
                                                           fVar35) * fVar38 + fVar35) - fVar30) *
                                                         fVar32 + fVar30) * warpAmp + *zr;
                                                  return;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x5b1070


void FastNoiseLite__SingleDomainWarpSimplexGradient
               (FastNoiseLite_o *__this,int32_t seed,float warpAmp,float frequency,float x,float y,
               float *xr,float *yr,bool outGradOnly,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  System_Single_array *pSVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float afStackX_20 [2];
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float afStack_c8 [44];
  
  fVar15 = frequency * x;
  afStackX_20[0] = 0.0;
  fVar14 = frequency * y;
  fStack_d8 = 0.0;
  fStack_cc = 0.0;
  afStack_c8[0] = 0.0;
  fStack_d4 = 0.0;
  fStack_d0 = 0.0;
  if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(FastNoiseLite_TypeInfo);
  }
  iVar6 = (int)fVar15 - (uint)(fVar15 < 0.0);
  iVar4 = (int)fVar14 - (uint)(fVar14 < 0.0);
  uVar10 = iVar6 * 0x1dde90c9;
  fVar15 = fVar15 - (float)iVar6;
  uVar9 = iVar4 * 0x43c42e4d;
  fVar14 = fVar14 - (float)iVar4;
  fVar18 = (fVar15 + fVar14) * 0.21132487;
  fVar15 = fVar15 - fVar18;
  fVar14 = fVar14 - fVar18;
  fVar16 = (0.5 - fVar15 * fVar15) - fVar14 * fVar14;
  if (fVar16 <= 0.0) {
    fVar12 = 0.0;
    fVar13 = 0.0;
  }
  else {
    if (outGradOnly) {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b1889;
      uVar5 = (uVar9 ^ uVar10 ^ seed) * 0x27d4eb2d & 0x1fe;
      if ((uint)pSVar8->max_length <= uVar5) goto code_r0x0001805b188f;
      fVar12 = pSVar8->m_Items[uVar5];
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b1889;
      if ((uint)pSVar8->max_length <= (uint)((ulonglong)uVar5 | 1)) goto code_r0x0001805b188f;
      fVar11 = pSVar8->m_Items[(ulonglong)uVar5 | 1];
    }
    else {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      FUN_1805a2bd0(seed,uVar10,uVar9,fVar15,fVar14,afStackX_20,&fStack_d8,0);
      fVar11 = fStack_d8;
      fVar12 = afStackX_20[0];
    }
    fVar17 = fVar16 * fVar16 * fVar16 * fVar16;
    fVar13 = fVar12 * fVar17 + 0.0;
    fVar12 = fVar11 * fVar17 + 0.0;
  }
  fVar16 = (fVar16 - 0.6666666) + fVar18 * 3.1547005;
  if (0.0 < fVar16) {
    if (outGradOnly) {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b1889;
      uVar5 = (uVar9 + 0x43c42e4d ^ uVar10 + 0x1dde90c9 ^ seed) * 0x27d4eb2d & 0x1fe;
      if ((uint)pSVar8->max_length <= uVar5) goto code_r0x0001805b188f;
      pSVar1 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if ((uint)pSVar1->max_length <= (uint)((ulonglong)uVar5 | 1)) goto code_r0x0001805b188f;
      fVar18 = pSVar8->m_Items[uVar5];
      fVar11 = pSVar1->m_Items[(ulonglong)uVar5 | 1];
    }
    else {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->Gradients2D;
      if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b1889;
      uVar7 = (uVar9 + 0x43c42e4d ^ uVar10 + 0x1dde90c9 ^ seed) * 0x27d4eb2d;
      uVar5 = uVar7 & 0xfe;
      if ((uint)pSVar8->max_length <= uVar5) goto code_r0x0001805b188f;
      pSVar1 = FastNoiseLite_TypeInfo->static_fields->Gradients2D;
      if ((uint)pSVar1->max_length <= (uint)((ulonglong)uVar5 | 1)) goto code_r0x0001805b188f;
      pSVar2 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar2 == (System_Single_array *)0x0) goto code_r0x0001805b1889;
      uVar7 = (int)uVar7 >> 7 & 0x1fe;
      if (((uint)pSVar2->max_length <= uVar7) ||
         ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1))) goto code_r0x0001805b188f;
      fVar18 = (fVar14 - 0.57735026) * pSVar1->m_Items[(ulonglong)uVar5 | 1] +
               (fVar15 - 0.57735026) * pSVar8->m_Items[uVar5];
      fVar11 = fVar18 * pSVar2->m_Items[(ulonglong)uVar7 | 1];
      fVar18 = fVar18 * pSVar2->m_Items[uVar7];
    }
    fVar16 = fVar16 * fVar16 * fVar16 * fVar16;
    fVar12 = fVar12 + fVar11 * fVar16;
    fVar13 = fVar13 + fVar16 * fVar18;
  }
  if (fVar15 < fVar14) {
    fVar15 = fVar15 + 0.21132487;
    fVar14 = fVar14 - 0.7886751;
    fVar16 = (0.5 - fVar15 * fVar15) - fVar14 * fVar14;
    if (fVar16 <= 0.0) goto code_r0x0001805b16f6;
    fVar18 = fVar16 * fVar16;
    fVar16 = fVar16 * fVar16;
    if (outGradOnly) {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b1889;
      uVar9 = uVar9 + 0x43c42e4d ^ uVar10;
      goto code_r0x0001805b1694;
    }
    if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(FastNoiseLite_TypeInfo);
    }
    FUN_1805a2bd0(seed,uVar10,uVar9 + 0x43c42e4d,fVar15,fVar14,&fStack_cc,afStack_c8,0);
    fStack_d0 = afStack_c8[0];
    fVar14 = fStack_cc;
  }
  else {
    fVar15 = fVar15 - 0.7886751;
    fVar14 = fVar14 + 0.21132487;
    fVar16 = (0.5 - fVar15 * fVar15) - fVar14 * fVar14;
    if (fVar16 <= 0.0) goto code_r0x0001805b16f6;
    fVar18 = fVar16 * fVar16;
    fVar16 = fVar16 * fVar16;
    if (outGradOnly) {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar8 == (System_Single_array *)0x0) goto code_r0x0001805b1889;
      uVar9 = uVar10 + 0x1dde90c9 ^ uVar9;
code_r0x0001805b1694:
      uVar9 = (uVar9 ^ seed) * 0x27d4eb2d & 0x1fe;
      if ((uint)pSVar8->max_length <= uVar9) {
code_r0x0001805b188f:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar14 = pSVar8->m_Items[uVar9];
      pSVar8 = FastNoiseLite_TypeInfo->static_fields->RandVecs2D;
      if (pSVar8 == (System_Single_array *)0x0) {
code_r0x0001805b1889:
        /*NullRef*/ THROW();
        return;
      }
      if ((uint)pSVar8->max_length <= (uint)((ulonglong)uVar9 | 1)) goto code_r0x0001805b188f;
      fStack_d0 = pSVar8->m_Items[(ulonglong)uVar9 | 1];
    }
    else {
      if (*(int *)&(FastNoiseLite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(FastNoiseLite_TypeInfo);
      }
      FUN_1805a2bd0(seed,uVar10 + 0x1dde90c9,uVar9,fVar15,fVar14,&fStack_d4,&fStack_d0,0);
      fVar14 = fStack_d4;
    }
  }
  fVar12 = fVar12 + fVar18 * fVar16 * fStack_d0;
  fVar13 = fVar13 + fVar18 * fVar16 * fVar14;
code_r0x0001805b16f6:
  *xr = fVar13 * warpAmp + *xr;
  *yr = fVar12 * warpAmp + *yr;
  return;
}


// RVA 0x5b0700


void FastNoiseLite__SingleDomainWarpOpenSimplex2Gradient
               (FastNoiseLite_o *__this,int32_t seed,float warpAmp,float frequency,float x,float y,
               float z,float *xr,float *yr,float *zr,bool outGradOnly,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  FastNoiseLite_c *pFVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar24 = frequency * x;
  fVar23 = frequency * y;
  fVar25 = frequency * z;
  if (fVar24 < 0.0) {
    fVar16 = fVar24 - 0.5;
  }
  else {
    fVar16 = fVar24 + 0.5;
  }
  if (fVar23 < 0.0) {
    fVar17 = fVar23 - 0.5;
  }
  else {
    fVar17 = fVar23 + 0.5;
  }
  if (fVar25 < 0.0) {
    fVar18 = fVar25 - 0.5;
  }
  else {
    fVar18 = fVar25 + 0.5;
  }
  fVar19 = 0.0;
  fVar21 = 0.0;
  fVar27 = 0.0;
  fVar23 = fVar23 - (float)(int)fVar17;
  uVar12 = (int)fVar16 * 0x1dde90c9;
  fVar24 = fVar24 - (float)(int)fVar16;
  uVar14 = (int)fVar17 * 0x43c42e4d;
  uVar15 = (int)fVar18 * 0x668b6e2f;
  fVar25 = fVar25 - (float)(int)fVar18;
  y = 0.0;
  x = 0.0;
  uVar13 = (int)(-fVar24 - 1.0) | 1;
  uVar10 = (int)(-fVar23 - 1.0) | 1;
  uVar11 = (int)(-fVar25 - 1.0) | 1;
  iVar6 = 0;
  fVar16 = -fVar24 * (float)(int)uVar13;
  fVar18 = -fVar23 * (float)(int)uVar10;
  fVar17 = -fVar25 * (float)(int)uVar11;
  fVar26 = (0.6 - fVar24 * fVar24) - (fVar25 * fVar25 + fVar23 * fVar23);
  pFVar5 = FastNoiseLite_TypeInfo;
  do {
    if (0.0 < fVar26) {
      if (outGradOnly) {
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (cRam0000000184bddac8 == '\0') {
          il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
          cRam0000000184bddac8 = '\x01';
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        pSVar1 = pFVar5->static_fields->RandVecs3D;
        if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805b1061;
        uVar7 = (uVar15 ^ uVar14 ^ uVar12 ^ seed) * 0x27d4eb2d & 0x3fc;
        if ((uint)pSVar1->max_length <= uVar7) goto code_r0x0001805b105b;
        pSVar2 = pFVar5->static_fields->RandVecs3D;
        if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1)) ||
           ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 2))) goto code_r0x0001805b105b;
        fVar19 = pSVar1->m_Items[uVar7];
        fVar20 = pSVar2->m_Items[(ulonglong)uVar7 | 1];
        fVar21 = pSVar2->m_Items[(ulonglong)uVar7 | 2];
      }
      else {
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (cRam0000000184bddac9 == '\0') {
          il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
          cRam0000000184bddac9 = '\x01';
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        pSVar1 = pFVar5->static_fields->Gradients3D;
        if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805b1061;
        uVar7 = (uVar15 ^ uVar14 ^ uVar12 ^ seed) * 0x27d4eb2d;
        uVar9 = uVar7 & 0xfc;
        if ((uint)pSVar1->max_length <= uVar9) goto code_r0x0001805b105b;
        pSVar2 = pFVar5->static_fields->Gradients3D;
        if (((uint)pSVar2->max_length <= (uint)((ulonglong)uVar9 | 1)) ||
           ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar9 | 2))) goto code_r0x0001805b105b;
        pSVar3 = pFVar5->static_fields->RandVecs3D;
        if (pSVar3 == (System_Single_array *)0x0) goto code_r0x0001805b1061;
        uVar7 = (int)uVar7 >> 6 & 0x3fc;
        if ((((uint)pSVar3->max_length <= uVar7) ||
            ((uint)pSVar3->max_length <= (uint)((ulonglong)uVar7 | 1))) ||
           ((uint)pSVar3->max_length <= (uint)((ulonglong)uVar7 | 2))) goto code_r0x0001805b105b;
        fVar21 = fVar24 * pSVar1->m_Items[uVar9] + fVar23 * pSVar2->m_Items[(ulonglong)uVar9 | 1] +
                 fVar25 * pSVar2->m_Items[(ulonglong)uVar9 | 2];
        fVar19 = fVar21 * pSVar3->m_Items[uVar7];
        fVar20 = fVar21 * pSVar3->m_Items[(ulonglong)uVar7 | 1];
        fVar21 = fVar21 * pSVar3->m_Items[(ulonglong)uVar7 | 2];
      }
      fVar22 = fVar26 * fVar26 * fVar26 * fVar26;
      fVar27 = fVar27 + fVar21 * fVar22;
      fVar21 = x + fVar22 * fVar19;
      fVar19 = y + fVar22 * fVar20;
      x = fVar21;
      y = fVar19;
    }
    uVar9 = uVar15;
    uVar7 = uVar14;
    if ((fVar16 < fVar18) || (fVar16 < fVar17)) {
      uVar8 = uVar12;
      if ((fVar18 <= fVar16) || (fVar18 < fVar17)) {
        fVar25 = (float)(int)uVar11 + fVar25;
        fVar20 = fVar26 + fVar17 + fVar17;
        uVar9 = uVar15 + uVar11 * -0x668b6e2f;
      }
      else {
        fVar23 = (float)(int)uVar10 + fVar23;
        fVar20 = fVar26 + fVar18 + fVar18;
        uVar7 = uVar14 + uVar10 * -0x43c42e4d;
      }
    }
    else {
      fVar24 = (float)(int)uVar13 + fVar24;
      fVar20 = fVar26 + fVar16 + fVar16;
      uVar8 = uVar12 + uVar13 * -0x1dde90c9;
    }
    if (1.0 < fVar20) {
      fVar20 = fVar20 - 1.0;
      if (outGradOnly) {
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (cRam0000000184bddac8 == '\0') {
          il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
          cRam0000000184bddac8 = '\x01';
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        pSVar1 = pFVar5->static_fields->RandVecs3D;
        if (pSVar1 == (System_Single_array *)0x0) goto code_r0x0001805b1061;
        uVar7 = (uVar9 ^ uVar7 ^ uVar8 ^ seed) * 0x27d4eb2d & 0x3fc;
        if ((((uint)pSVar1->max_length <= uVar7) ||
            ((uint)pSVar1->max_length <= (uint)((ulonglong)uVar7 | 1))) ||
           ((uint)pSVar1->max_length <= (uint)((ulonglong)uVar7 | 2))) goto code_r0x0001805b105b;
        fVar23 = pSVar1->m_Items[uVar7];
        fVar25 = pSVar1->m_Items[(ulonglong)uVar7 | 1];
        fVar24 = pSVar1->m_Items[(ulonglong)uVar7 | 2];
      }
      else {
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (cRam0000000184bddac9 == '\0') {
          il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
          cRam0000000184bddac9 = '\x01';
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        if (*(int *)&(pFVar5->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pFVar5 = FastNoiseLite_TypeInfo;
        }
        pSVar1 = pFVar5->static_fields->Gradients3D;
        if (pSVar1 == (System_Single_array *)0x0) {
code_r0x0001805b1061:
          /*NullRef*/ THROW();
          return;
        }
        uVar7 = (uVar9 ^ uVar7 ^ uVar8 ^ seed) * 0x27d4eb2d;
        uVar9 = uVar7 & 0xfc;
        if ((((uint)pSVar1->max_length <= uVar9) ||
            ((uint)pSVar1->max_length <= (uint)((ulonglong)uVar9 | 1))) ||
           ((uint)pSVar1->max_length <= (uint)((ulonglong)uVar9 | 2))) {
code_r0x0001805b105b:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar2 = pFVar5->static_fields->RandVecs3D;
        if (pSVar2 == (System_Single_array *)0x0) goto code_r0x0001805b1061;
        uVar7 = (int)uVar7 >> 6 & 0x3fc;
        if ((((uint)pSVar2->max_length <= uVar7) ||
            ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 1))) ||
           ((uint)pSVar2->max_length <= (uint)((ulonglong)uVar7 | 2))) goto code_r0x0001805b105b;
        fVar24 = fVar23 * pSVar1->m_Items[(ulonglong)uVar9 | 1] + fVar24 * pSVar1->m_Items[uVar9] +
                 fVar25 * pSVar1->m_Items[(ulonglong)uVar9 | 2];
        fVar23 = fVar24 * pSVar2->m_Items[uVar7];
        fVar25 = fVar24 * pSVar2->m_Items[(ulonglong)uVar7 | 1];
        fVar24 = fVar24 * pSVar2->m_Items[(ulonglong)uVar7 | 2];
      }
      fVar20 = fVar20 * fVar20 * fVar20 * fVar20;
      fVar21 = x + fVar20 * fVar23;
      fVar19 = y + fVar20 * fVar25;
      fVar27 = fVar27 + fVar20 * fVar24;
      x = fVar21;
      y = fVar19;
    }
    if (iVar6 == 1) {
      *xr = fVar21 * warpAmp + *xr;
      *yr = fVar19 * warpAmp + *yr;
      *zr = fVar27 * warpAmp + *zr;
      return;
    }
    fVar16 = 0.5 - fVar16;
    uVar12 = uVar12 + ((int)uVar13 >> 1 & 0x1dde90c9U);
    fVar18 = 0.5 - fVar18;
    fVar17 = 0.5 - fVar17;
    uVar14 = uVar14 + ((int)uVar10 >> 1 & 0x43c42e4dU);
    uVar15 = uVar15 + ((int)uVar11 >> 1 & 0x668b6e2fU);
    seed = seed + 0x13bc3d;
    iVar6 = iVar6 + 1;
    fVar25 = (float)(int)uVar11 * fVar17;
    fVar24 = (float)(int)uVar13 * fVar16;
    fVar23 = (float)(int)uVar10 * fVar18;
    fVar26 = fVar26 + ((0.75 - fVar16) - (fVar17 + fVar18));
    uVar13 = -uVar13;
    uVar11 = -uVar11;
    uVar10 = -uVar10;
  } while( true );
}


// RVA 0x5b6b70


void FastNoiseLite___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  FastNoiseLite_StaticFields *pFVar3;
  System_Single_array *array;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdda1d == '\0') {
    il2cpp_init_metadata(&FastNoiseLite_TypeInfo);
    il2cpp_init_metadata(&float___TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_003F5E6E00A7BF3E4B1D3F829EE0FAE6DBCF16AD4849794D37A1FC8AE30E63A9
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_2EB5170D3EF7BFA09C9005B1D4B7F4F4576F2EA58BF6122CA48A5F5DA040574B
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_B4BDBE37E519245ED2DB509B2C4D011C3F368CF845E1C6BEAF77FA0DF8F9FD88
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_EB43FC911D35C41642D9F0C6040A94AE91B10F752E350A2709DA9D218FCE9C7E
                 );
    cRam0000000184bdda1d = '\x01';
  }
  array = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,0x100);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_003F5E6E00A7BF3E4B1D3F829EE0FAE6DBCF16AD4849794D37A1FC8AE30E63A9
             );
  FastNoiseLite_TypeInfo->static_fields->Gradients2D = array;
  pFVar3 = FastNoiseLite_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pFVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pFVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


