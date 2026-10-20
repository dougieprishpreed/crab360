// RVA 0x206c450


float MoreMountains_Tools_MMSignal__GetValue
                (float time,int32_t signalType,float phase,float amplitude,float frequency,
                float offset,bool Invert,UnityEngine_AnimationCurve_o *curve,int32_t tweenCurve,
                MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  undefined1 in_register_00001204 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  
  auVar3._4_4_ = in_register_00001204._0_4_;
  auVar3._8_4_ = in_register_00001204._4_4_;
  auVar3._12_4_ = in_register_00001204._8_4_;
  fVar2 = 0.0;
  if (10 < (uint)signalType) goto code_r0x00018206c6f7;
  fVar7 = time * frequency + phase;
  switch(signalType) {
  case 0:
    fVar2 = (float)FUN_1804e3840();
    break;
  case 1:
    fVar7 = (float)FUN_1804e3840();
    if (ABS(fVar7) < 0.99) break;
    goto code_r0x00018206c51f;
  case 2:
    auVar3._0_4_ = fVar7;
    auVar4._4_12_ = auVar3._4_12_;
    auVar4._0_4_ = fVar7 + 0.5;
    fVar2 = (float)func_0x0001804e4f20(auVar4._0_8_);
    fVar2 = (fVar7 - fVar2) + (fVar7 - fVar2);
    break;
  case 3:
    fVar2 = (float)FUN_1804e3840();
    if (fVar2 < 0.0) {
      fVar2 = -1.0;
      break;
    }
code_r0x00018206c51f:
    fVar2 = 1.0;
    break;
  case 4:
    auVar5._4_4_ = auVar3._4_4_;
    auVar5._0_4_ = fVar7;
    auVar5._8_4_ = auVar3._8_4_;
    auVar5._12_4_ = auVar3._12_4_;
    auVar6._4_12_ = auVar5._4_12_;
    auVar6._0_4_ = fVar7 - 0.25;
    fVar2 = (float)FUN_180008e40(auVar6._0_8_);
    fVar2 = 1.0 - ABS(fVar2 - (fVar7 - 0.25)) * 4.0;
    break;
  case 5:
    iVar1 = UnityEngine_Random__Range(0,2);
    fVar2 = (float)iVar1;
    break;
  case 6:
    iVar1 = UnityEngine_Random__Range(0,0x7fffffff);
    fVar2 = ((float)iVar1 + (float)iVar1) * 4.656613e-10 - 1.0;
    break;
  case 7:
    fVar2 = UnityEngine_Mathf__PerlinNoise(time * frequency,time * amplitude);
    break;
  case 8:
    fVar2 = MoreMountains_Tools_MMSignal__ValueNoise(time,frequency);
    fVar2 = fVar2 * amplitude;
    break;
  case 9:
    if (curve == (UnityEngine_AnimationCurve_o *)0x0) {
      return 0.0;
    }
    fVar2 = 1.0;
    if (fVar7 != 1.0) {
      fVar2 = (float)func_0x0001804e4f20();
      fVar2 = fVar7 - fVar2;
    }
    fVar2 = UnityEngine_AnimationCurve__Evaluate(curve,fVar2);
    break;
  case 10:
    if (fVar7 == 1.0) {
      fVar7 = 1.0;
    }
    else {
      fVar2 = (float)func_0x0001804e4f20();
      fVar7 = fVar7 - fVar2;
    }
    fVar2 = MoreMountains_Tools_MMTween__Tween(fVar7,0.0,1.0,0.0,1.0,tweenCurve);
  }
code_r0x00018206c6f7:
  return (float)(int)((uint)!Invert * 2 + -1) * amplitude * fVar2 + offset;
}


// RVA 0x206c010


float MoreMountains_Tools_MMSignal__GetValueNormalized
                (float time,int32_t signalType,float phase,float amplitude,float frequency,
                float offset,bool Invert,UnityEngine_AnimationCurve_o *curve,int32_t tweenCurve,
                bool clamp,float clampMin,float clampMax,bool backAndForth,
                float backAndForthTippingPoint,MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  undefined1 in_register_00001204 [12];
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float B;
  float C;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float D;
  
  uVar8 = in_register_00001204._0_4_;
  uVar9 = in_register_00001204._4_4_;
  uVar10 = in_register_00001204._8_4_;
  fVar2 = 0.0;
  if (backAndForth) {
    if (time < backAndForthTippingPoint) {
      C = 0.0;
      D = 1.0;
      fVar7 = 0.0;
      B = backAndForthTippingPoint;
code_r0x00018206c0e4:
      time = MoreMountains_Tools_MMMaths__Remap(time,fVar7,B,C,D);
      uVar8 = extraout_var._0_4_;
      uVar9 = extraout_var._4_4_;
      uVar10 = extraout_var._8_4_;
    }
    else if (time == backAndForthTippingPoint) {
      time = 1.0;
      uVar8 = 0;
      uVar9 = 0;
      uVar10 = 0;
    }
    else if (backAndForthTippingPoint < time) {
      C = 1.0;
      D = 0.0;
      B = 1.0;
      fVar7 = backAndForthTippingPoint;
      goto code_r0x00018206c0e4;
    }
  }
  if (10 < (uint)signalType) goto code_r0x00018206c388;
  fVar7 = time * frequency + phase;
  switch(signalType) {
  case 0:
    fVar2 = (float)FUN_1804e3840();
    goto code_r0x00018206c12f;
  case 1:
    fVar7 = (float)FUN_1804e3840();
    if (0.99 <= ABS(fVar7)) {
      fVar2 = 1.0;
    }
    break;
  case 2:
    auVar3._4_4_ = uVar8;
    auVar3._0_4_ = fVar7;
    auVar3._8_4_ = uVar9;
    auVar3._12_4_ = uVar10;
    auVar4._4_12_ = auVar3._4_12_;
    auVar4._0_4_ = fVar7 + 0.5;
    fVar2 = (float)func_0x0001804e4f20(auVar4._0_8_);
    fVar2 = MoreMountains_Tools_MMMaths__Remap
                      ((fVar7 - fVar2) + (fVar7 - fVar2),-1.0,1.0,0.0,1.0);
    break;
  case 3:
    fVar2 = (float)FUN_1804e3840();
    if (fVar2 < 0.0) {
      fVar2 = -1.0;
    }
    else {
      fVar2 = 1.0;
    }
    fVar2 = MoreMountains_Tools_MMMaths__Remap(fVar2,-1.0,1.0,0.0,1.0);
    break;
  case 4:
    auVar5._4_4_ = uVar8;
    auVar5._0_4_ = fVar7;
    auVar5._8_4_ = uVar9;
    auVar5._12_4_ = uVar10;
    auVar6._4_12_ = auVar5._4_12_;
    auVar6._0_4_ = fVar7 - 0.25;
    fVar2 = (float)FUN_180008e40(auVar6._0_8_);
    fVar2 = 1.0 - ABS(fVar2 - (fVar7 - 0.25)) * 4.0;
    goto code_r0x00018206c12f;
  case 5:
    iVar1 = UnityEngine_Random__Range(0,2);
    fVar2 = (float)iVar1;
    break;
  case 6:
    iVar1 = UnityEngine_Random__Range(0,0x7fffffff);
    fVar2 = ((float)iVar1 + (float)iVar1) * 4.656613e-10 - 1.0;
code_r0x00018206c12f:
    fVar2 = MoreMountains_Tools_MMMaths__Remap(fVar2,-1.0,1.0,0.0,1.0);
    break;
  case 7:
    fVar2 = UnityEngine_Mathf__PerlinNoise(fVar7,fVar7 * amplitude);
    break;
  case 8:
    fVar2 = MoreMountains_Tools_MMSignal__ValueNoise(time,frequency);
    fVar2 = fVar2 * amplitude;
    break;
  case 9:
    if (curve == (UnityEngine_AnimationCurve_o *)0x0) {
      return 0.0;
    }
    if (fVar7 == 1.0) {
      fVar2 = UnityEngine_AnimationCurve__Evaluate(curve,1.0);
    }
    else {
      fVar2 = (float)func_0x0001804e4f20();
      fVar2 = UnityEngine_AnimationCurve__Evaluate(curve,fVar7 - fVar2);
    }
    break;
  case 10:
    if (fVar7 == 1.0) {
      fVar7 = 1.0;
    }
    else {
      fVar2 = (float)func_0x0001804e4f20();
      fVar7 = fVar7 - fVar2;
    }
    fVar2 = MoreMountains_Tools_MMTween__Tween(fVar7,0.0,1.0,0.0,1.0,tweenCurve);
  }
code_r0x00018206c388:
  if (Invert) {
    fVar2 = MoreMountains_Tools_MMMaths__Remap(fVar2,0.0,1.0,1.0,0.0);
  }
  fVar2 = fVar2 * amplitude + offset;
  if ((!clamp) || ((clampMin <= fVar2 && (clampMin = clampMax, fVar2 <= clampMax)))) {
    clampMin = fVar2;
  }
  return clampMin;
}


// RVA 0x206c780


float MoreMountains_Tools_MMSignal__ValueNoise(float time,float frequency,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = (double)func_0x0001804e3410((double)(time * frequency));
  if (*(int *)&(MoreMountains_Tools_MMSignal_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMSignal_TypeInfo);
  }
  pSVar1 = MoreMountains_Tools_MMSignal_TypeInfo->static_fields->hash;
  if (pSVar1 != (System_Int32_array *)0x0) {
    if (((int)dVar4 & 0xffU) < (uint)pSVar1->max_length) {
      return (float)pSVar1->m_Items[(int)dVar4 & 0xffU] * 0.003921569;
    }
    FUN_18044fdb0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x206c860


void MoreMountains_Tools_MMSignal___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSignal_StaticFields *pMVar3;
  System_Int32_array *array;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184be7086 == '\0') {
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSignal_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_EA3CF748EF2EED46C8D386654894EFB4A0ACA29E79789C2D3A4A27B57352CECD
                 );
    cRam0000000184be7086 = '\x01';
  }
  array = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,0x100);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_EA3CF748EF2EED46C8D386654894EFB4A0ACA29E79789C2D3A4A27B57352CECD
             );
  MoreMountains_Tools_MMSignal_TypeInfo->static_fields->hash = array;
  pMVar3 = MoreMountains_Tools_MMSignal_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


