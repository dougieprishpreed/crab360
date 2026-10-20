// RVA 0x2045980


void MoreMountains_Tools_MMSpawnAround__ApplySpawnAroundProperties
               (UnityEngine_GameObject_o *instantiatedObj,
               MoreMountains_Tools_MMSpawnAroundProperties_o *props,UnityEngine_Vector3_o *origin,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Quaternion_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Quaternion_Fields aUStack_88 [6];
  
  if (instantiatedObj != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = UnityEngine_GameObject__get_transform(instantiatedObj);
    UStack_98.z = (origin->fields).z;
    UStack_98.x = (origin->fields).x;
    UStack_98.y = (origin->fields).y;
    pUVar5 = MoreMountains_Tools_MMSpawnAround__SpawnAroundPosition
                       ((UnityEngine_Vector3_o *)aUStack_88,props,
                        (UnityEngine_Vector3_o *)&UStack_98);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      UStack_98.x = (pUVar5->fields).x;
      UStack_98.y = (pUVar5->fields).y;
      UStack_98.z = (pUVar5->fields).z;
      UnityEngine_Transform__set_position
                (pUVar4,(UnityEngine_Vector3_o *)&UStack_98);
      pUVar4 = UnityEngine_GameObject__get_transform(instantiatedObj);
      if (props != (MoreMountains_Tools_MMSpawnAroundProperties_o *)0x0) {
        fVar8 = (props->fields).MinimumRotation.fields.y;
        fVar9 = (props->fields).MinimumRotation.fields.z;
        fVar1 = (props->fields).MaximumRotation.fields.y;
        fVar2 = (props->fields).MaximumRotation.fields.z;
        fVar7 = UnityEngine_Random__Range
                          ((props->fields).MinimumRotation.fields.x,
                           (props->fields).MaximumRotation.fields.x);
        fVar8 = UnityEngine_Random__Range(fVar8,fVar1);
        UStack_98.y = fVar8 * 0.017453292;
        UStack_98.x = fVar7 * 0.017453292;
        UStack_98.z = UnityEngine_Random__Range(fVar9,fVar2);
        UStack_98.z = UStack_98.z * 0.017453292;
        pUVar6 = UnityEngine_Quaternion__Internal_FromEulerRad
                           ((UnityEngine_Quaternion_o *)aUStack_88,
                            (UnityEngine_Vector3_o *)&UStack_98);
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          aUStack_88[0].x = (pUVar6->fields).x;
          aUStack_88[0].y = (pUVar6->fields).y;
          aUStack_88[0].z = (pUVar6->fields).z;
          aUStack_88[0].w = (pUVar6->fields).w;
          UnityEngine_Transform__set_rotation
                    (pUVar4,(UnityEngine_Quaternion_o *)aUStack_88);
          pUVar4 = UnityEngine_GameObject__get_transform(instantiatedObj);
          fVar8 = (props->fields).MinimumScale.fields.y;
          fVar9 = (props->fields).MinimumScale.fields.z;
          fVar1 = (props->fields).MaximumScale.fields.y;
          fVar2 = (props->fields).MaximumScale.fields.z;
          fVar7 = UnityEngine_Random__Range
                            ((props->fields).MinimumScale.fields.x,
                             (props->fields).MaximumScale.fields.x);
          fVar8 = UnityEngine_Random__Range(fVar8,fVar1);
          fVar9 = UnityEngine_Random__Range(fVar9,fVar2);
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            UStack_98.y = fVar8;
            UStack_98.x = fVar7;
            UStack_98.z = fVar9;
            UnityEngine_Transform__set_localScale
                      (pUVar4,(UnityEngine_Vector3_o *)&UStack_98);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2045d40


UnityEngine_Vector3_o *
MoreMountains_Tools_MMSpawnAround__SpawnAroundPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMSpawnAroundProperties_o *props,UnityEngine_Vector3_o *origin,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  UnityEngine_AnimationCurve_o *__this;
  code *pcVar5;
  UnityEngine_Vector3_o *pUVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  if (props == (MoreMountains_Tools_MMSpawnAroundProperties_o *)0x0) {
code_r0x000182046157:
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pUVar6 = (UnityEngine_Vector3_o *)(*pcVar5)();
    return pUVar6;
  }
  if ((props->fields).Shape == 0) {
    fVar10 = UnityEngine_Random__Range
                       ((props->fields).MinimumSphereRadius,(props->fields).MaximumSphereRadius);
    pUVar6 = UnityEngine_Random__get_insideUnitSphere
                       ((UnityEngine_Vector3_o *)&UStack_78);
    fVar8 = (props->fields).NormalToSpawnPlane.fields.x;
    fVar9 = (props->fields).NormalToSpawnPlane.fields.y;
    fVar11 = (props->fields).NormalToSpawnPlane.fields.z;
    fVar1 = (pUVar6->fields).x;
    fVar2 = (pUVar6->fields).y;
    fVar3 = (pUVar6->fields).z;
    fVar13 = fVar11 * fVar2 - fVar9 * fVar3;
    fVar11 = fVar8 * fVar3 - fVar11 * fVar1;
    fVar8 = fVar9 * fVar1 - fVar8 * fVar2;
    bVar7 = DAT_184bdd9c9 == '\0';
    (__return_storage_ptr__->fields).x = fVar13;
    (__return_storage_ptr__->fields).y = fVar11;
    (__return_storage_ptr__->fields).z = fVar8;
    if (bVar7) {
      il2cpp_init_metadata(&System_Math_TypeInfo);
      DAT_184bdd9c9 = '\x01';
    }
    dVar12 = (double)(fVar11 * fVar11 + fVar13 * fVar13 + fVar8 * fVar8);
    if (dVar12 < 0.0) {
      dVar12 = (double)FUN_1804e2a60(dVar12);
    }
    else {
      dVar12 = SQRT(dVar12);
    }
    fVar8 = (float)dVar12;
    if (1e-05 < fVar8) {
      (__return_storage_ptr__->fields).x = (__return_storage_ptr__->fields).x / fVar8;
      (__return_storage_ptr__->fields).y = (__return_storage_ptr__->fields).y / fVar8;
      (__return_storage_ptr__->fields).z = (__return_storage_ptr__->fields).z / fVar8;
    }
    else {
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar9 = (pUVar4->zeroVector).fields.y;
      fVar8 = (pUVar4->zeroVector).fields.z;
      (__return_storage_ptr__->fields).x = (pUVar4->zeroVector).fields.x;
      (__return_storage_ptr__->fields).y = fVar9;
      (__return_storage_ptr__->fields).z = fVar8;
    }
    (__return_storage_ptr__->fields).y = fVar10 * (__return_storage_ptr__->fields).y;
    fVar8 = fVar10 * (__return_storage_ptr__->fields).z;
    fVar10 = fVar10 * (__return_storage_ptr__->fields).x;
  }
  else {
    fVar8 = UnityEngine_Random__Range
                      ((props->fields).MinimumCubeBaseSize.fields.x,
                       (props->fields).MaximumCubeBaseSize.fields.x);
    fVar9 = UnityEngine_Random__Range(-fVar8,fVar8);
    fVar8 = (props->fields).MaximumCubeBaseSize.fields.y;
    (__return_storage_ptr__->fields).x = fVar9 * 0.5;
    fVar8 = UnityEngine_Random__Range
                      ((props->fields).MinimumCubeBaseSize.fields.y,fVar8);
    fVar9 = UnityEngine_Random__Range(-fVar8,fVar8);
    fVar8 = (props->fields).MaximumCubeBaseSize.fields.z;
    (__return_storage_ptr__->fields).y = fVar9 * 0.5;
    fVar8 = UnityEngine_Random__Range
                      ((props->fields).MinimumCubeBaseSize.fields.z,fVar8);
    fVar10 = UnityEngine_Random__Range(-fVar8,fVar8);
    fVar9 = (props->fields).NormalToSpawnPlane.fields.x;
    fVar11 = (props->fields).NormalToSpawnPlane.fields.z;
    fVar1 = (__return_storage_ptr__->fields).x;
    fVar2 = (__return_storage_ptr__->fields).y;
    fVar3 = (props->fields).NormalToSpawnPlane.fields.y;
    fVar8 = fVar3 * fVar1 - fVar9 * fVar2;
    (__return_storage_ptr__->fields).y = fVar9 * fVar10 * 0.5 - fVar11 * fVar1;
    fVar10 = fVar11 * fVar2 - fVar3 * fVar10 * 0.5;
  }
  (__return_storage_ptr__->fields).z = fVar8;
  (__return_storage_ptr__->fields).x = fVar10;
  fVar8 = UnityEngine_Random__Range
                    ((props->fields).MinimumNormalAxisOffset,(props->fields).MaximumNormalAxisOffset
                     );
  if ((props->fields).UseNormalAxisOffsetCurve != false) {
    if (fVar8 == 0.0) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = (props->fields).MinimumNormalAxisOffset;
      fVar9 = (fVar8 - fVar9) / ((props->fields).MaximumNormalAxisOffset - fVar9);
      if ((props->fields).InvertNormalOffsetCurve == false) {
        fVar9 = fVar9 + 0.0;
      }
      else {
        fVar9 = fVar9 * -1.0 + 1.0;
      }
    }
    __this = (props->fields).NormalOffsetCurve;
    if (__this == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x000182046157;
    fVar11 = UnityEngine_AnimationCurve__Evaluate(__this,fVar9);
    fVar9 = (props->fields).NormalOffsetCurveRemapZero;
    fVar9 = ((props->fields).NormalOffsetCurveRemapOne - fVar9) * (fVar11 - 0.0) + fVar9;
    (__return_storage_ptr__->fields).x = fVar9 * (__return_storage_ptr__->fields).x;
    (__return_storage_ptr__->fields).y = fVar9 * (__return_storage_ptr__->fields).y;
    (__return_storage_ptr__->fields).z = fVar9 * (__return_storage_ptr__->fields).z;
  }
  UStack_78.x = (props->fields).NormalToSpawnPlane.fields.x;
  UStack_78.y = (props->fields).NormalToSpawnPlane.fields.y;
  UStack_78.z = (props->fields).NormalToSpawnPlane.fields.z;
  fVar9 = (__return_storage_ptr__->fields).x;
  fVar11 = (__return_storage_ptr__->fields).y;
  fVar1 = (__return_storage_ptr__->fields).z;
  pUVar6 = UnityEngine_Vector3__Normalize
                     (aUStack_68,(UnityEngine_Vector3_o *)&UStack_78);
  (__return_storage_ptr__->fields).x = fVar8 * (pUVar6->fields).x + fVar9 + (origin->fields).x;
  fVar9 = (pUVar6->fields).y;
  fVar2 = (origin->fields).y;
  (__return_storage_ptr__->fields).z = fVar8 * (pUVar6->fields).z + fVar1 + (origin->fields).z;
  (__return_storage_ptr__->fields).y = fVar8 * fVar9 + fVar11 + fVar2;
  return __return_storage_ptr__;
}


// RVA 0x2046250


UnityEngine_Vector3_o *
MoreMountains_Tools_MMSpawnAround__SpawnAroundScale
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMSpawnAroundProperties_o *props,MethodInfo *method)

{
  float maxInclusive;
  float minInclusive;
  code *pcVar1;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (props != (MoreMountains_Tools_MMSpawnAroundProperties_o *)0x0) {
    fVar4 = (props->fields).MaximumScale.fields.y;
    fVar5 = (props->fields).MinimumScale.fields.y;
    maxInclusive = (props->fields).MaximumScale.fields.z;
    minInclusive = (props->fields).MinimumScale.fields.z;
    fVar3 = UnityEngine_Random__Range
                      ((props->fields).MinimumScale.fields.x,(props->fields).MaximumScale.fields.x);
    fVar4 = UnityEngine_Random__Range(fVar5,fVar4);
    fVar5 = UnityEngine_Random__Range(minInclusive,maxInclusive);
    (__return_storage_ptr__->fields).x = fVar3;
    (__return_storage_ptr__->fields).y = fVar4;
    (__return_storage_ptr__->fields).z = fVar5;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Vector3_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x2046160


UnityEngine_Quaternion_o *
MoreMountains_Tools_MMSpawnAround__SpawnAroundRotation
          (UnityEngine_Quaternion_o *__return_storage_ptr__,
          MoreMountains_Tools_MMSpawnAroundProperties_o *props,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float minInclusive;
  code *pcVar4;
  UnityEngine_Quaternion_o *pUVar5;
  float fVar6;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Quaternion_o aUStack_68 [6];
  
  if (props != (MoreMountains_Tools_MMSpawnAroundProperties_o *)0x0) {
    fVar1 = (props->fields).MaximumRotation.fields.y;
    fVar2 = (props->fields).MinimumRotation.fields.y;
    fVar3 = (props->fields).MaximumRotation.fields.z;
    minInclusive = (props->fields).MinimumRotation.fields.z;
    fVar6 = UnityEngine_Random__Range
                      ((props->fields).MinimumRotation.fields.x,
                       (props->fields).MaximumRotation.fields.x);
    UStack_78.fields.y = UnityEngine_Random__Range(fVar2,fVar1);
    UStack_78.fields.x = fVar6 * 0.017453292;
    UStack_78.fields.y = UStack_78.fields.y * 0.017453292;
    UStack_78.fields.z = UnityEngine_Random__Range(minInclusive,fVar3);
    UStack_78.fields.z = UStack_78.fields.z * 0.017453292;
    pUVar5 = UnityEngine_Quaternion__Internal_FromEulerRad(aUStack_68,&UStack_78);
    fVar1 = (pUVar5->fields).y;
    fVar2 = (pUVar5->fields).z;
    fVar3 = (pUVar5->fields).w;
    (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
    (__return_storage_ptr__->fields).y = fVar1;
    (__return_storage_ptr__->fields).z = fVar2;
    (__return_storage_ptr__->fields).w = fVar3;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pUVar5 = (UnityEngine_Quaternion_o *)(*pcVar4)();
  return pUVar5;
}


// RVA 0x2045b90


void MoreMountains_Tools_MMSpawnAround__DrawGizmos
               (MoreMountains_Tools_MMSpawnAroundProperties_o *props,UnityEngine_Vector3_o *origin,
               int32_t quantity,float size,UnityEngine_Color_o *gizmosColor,MethodInfo *method)

{
  float minInclusive;
  float minInclusive_00;
  float maxInclusive;
  float maxInclusive_00;
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  int iVar5;
  float fVar6;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Color_Fields aUStack_a8 [8];
  
  aUStack_a8[0].r = (gizmosColor->fields).r;
  aUStack_a8[0].g = (gizmosColor->fields).g;
  aUStack_a8[0].b = (gizmosColor->fields).b;
  aUStack_a8[0].a = (gizmosColor->fields).a;
  UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)aUStack_a8);
  iVar5 = 0;
  if (0 < quantity) {
    do {
      UStack_c8.x = (origin->fields).x;
      UStack_c8.y = (origin->fields).y;
      UStack_c8.z = (origin->fields).z;
      pUVar4 = MoreMountains_Tools_MMSpawnAround__SpawnAroundPosition
                         ((UnityEngine_Vector3_o *)aUStack_a8,props,
                          (UnityEngine_Vector3_o *)&UStack_c8);
      if (props == (MoreMountains_Tools_MMSpawnAroundProperties_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar1._0_4_ = (pUVar4->fields).x;
      uVar1._4_4_ = (pUVar4->fields).y;
      fVar2 = (pUVar4->fields).z;
      minInclusive = (props->fields).MinimumScale.fields.y;
      minInclusive_00 = (props->fields).MinimumScale.fields.z;
      maxInclusive = (props->fields).MaximumScale.fields.y;
      maxInclusive_00 = (props->fields).MaximumScale.fields.z;
      fVar6 = UnityEngine_Random__Range
                        ((props->fields).MinimumScale.fields.x,(props->fields).MaximumScale.fields.x
                         );
      UStack_d8.fields.y = UnityEngine_Random__Range(minInclusive,maxInclusive);
      UStack_d8.fields.x = fVar6 * size;
      UStack_d8.fields.y = UStack_d8.fields.y * size;
      UStack_d8.fields.z =
           UnityEngine_Random__Range(minInclusive_00,maxInclusive_00);
      UStack_d8.fields.z = UStack_d8.fields.z * size;
      UStack_b8._0_8_ = uVar1;
      UStack_b8.z = fVar2;
      UnityEngine_Gizmos__DrawCube((UnityEngine_Vector3_o *)&UStack_b8,&UStack_d8)
      ;
      iVar5 = iVar5 + 1;
    } while (iVar5 < quantity);
  }
  return;
}


