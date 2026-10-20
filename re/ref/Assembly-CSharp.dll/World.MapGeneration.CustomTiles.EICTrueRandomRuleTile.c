// RVA 0x6425e0


float World_MapGeneration_CustomTiles_EICTrueRandomRuleTile__GetPerlinValue
                (UnityEngine_Vector3Int_o *position,float scale,float offset,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  undefined1 in_register_00001284 [12];
  undefined1 auVar9 [16];
  undefined4 uVar10;
  
  auVar9._4_12_ = in_register_00001284;
  auVar9._0_4_ = offset;
  fVar7 = (float)(position->fields).m_X * 12.9898;
  uVar10 = 1;
  fVar7 = (float)FUN_1804e3840((float)(position->fields).m_Y * 78.233 + fVar7,fVar7,auVar9._0_8_);
  fVar7 = ABS(fVar7 * 43758.547);
  dVar8 = (double)fVar7;
  dVar5 = ABS(dVar8);
  uVar2 = (uint)((ulonglong)dVar8 >> 0x34) & 0x7ff;
  dVar6 = 1.0;
  if (uVar2 != 0) {
    if (uVar2 < 0x7ff) {
      if (dVar5 == 1.0) {
        return (float)(double)((ulonglong)dVar8 & 0x8000000000000000);
      }
      if (0x3fefffffffffffff < (ulonglong)dVar5) {
        if (0x3ff < uVar2) {
          iVar4 = 0;
          iVar1 = (int)(uVar2 - 0x3ff) / 0x18;
          dVar6 = (double)((longlong)(iVar1 * 0x18 + 0x3ff) << 0x34) * 1.0;
          if (7 < iVar1) {
            uVar2 = (iVar1 - 8U >> 3) + 1;
            uVar3 = (ulonglong)uVar2;
            iVar4 = uVar2 * 8;
            do {
              dVar8 = dVar6 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
              dVar6 = dVar8 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
              dVar8 = dVar6 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
              dVar6 = dVar8 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
              dVar8 = dVar6 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
              dVar6 = dVar8 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
              dVar8 = dVar6 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
              dVar6 = dVar8 * 5.9604644775390625e-08;
              dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
          if (iVar4 < iVar1) {
            uVar3 = (ulonglong)(uint)(iVar1 - iVar4);
            do {
              dVar8 = (double)(int)(dVar5 / dVar6) * dVar6;
              dVar6 = dVar6 * 5.9604644775390625e-08;
              dVar5 = dVar5 - dVar8;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
        }
        dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
        if (fVar7 < 0.0) {
          dVar5 = -dVar5;
        }
        return (float)dVar5;
      }
      if (fVar7 < 0.0) {
        dVar5 = -dVar5;
      }
      return (float)dVar5;
    }
    if (((ulonglong)dVar8 & 0xfffffffffffff) != 0) {
      return (float)((uint)fVar7 | 0x400000);
    }
    fVar7 = (float)FUN_1804fb740(&UNK_184535890,0x16,0xffc00000,1,8,0x21,fVar7,
                                 CONCAT44(uVar10,0x3f800000),2);
  }
  return fVar7;
}


// RVA 0x641f20


UnityEngine_Matrix4x4_o *
World_MapGeneration_CustomTiles_EICTrueRandomRuleTile__ApplyRandomTransform
          (UnityEngine_Matrix4x4_o *__return_storage_ptr__,
          World_MapGeneration_CustomTiles_EICTrueRandomRuleTile_o *__this,int32_t type,
          UnityEngine_Matrix4x4_o *original,float perlinScale,UnityEngine_Vector3Int_o *position,
          MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar6;
  undefined4 uVar7;
  undefined8 uVar5;
  UnityEngine_Vector3_StaticFields *pUVar8;
  UnityEngine_Quaternion_StaticFields *pUVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int32_t iVar15;
  int iVar16;
  UnityEngine_Quaternion_o *pUVar17;
  UnityEngine_Matrix4x4_o *pUVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_Fields UStack_158;
  UnityEngine_Vector3_Fields UStack_148;
  UnityEngine_Quaternion_Fields UStack_138;
  UnityEngine_Matrix4x4_Fields UStack_128;
  UnityEngine_Matrix4x4_Fields UStack_e8;
  UnityEngine_Matrix4x4_o aUStack_a8 [2];
  
  FUN_1804e3840((float)(position->fields).m_Y * 78.233 + (float)(position->fields).m_X * 12.9898);
  fVar22 = 1.0;
  fVar21 = (float)FUN_1804e2b20();
  if (type == 1) {
    iVar15 = UnityEngine_RuleTile__get_m_RotationCount
                       ((UnityEngine_RuleTile_o *)__this);
    iVar16 = FUN_1805bab20((float)iVar15 * fVar21);
    iVar15 = UnityEngine_RuleTile__get_m_RotationCount
                       ((UnityEngine_RuleTile_o *)__this);
    if (iVar16 < 0) {
      iVar19 = 0;
    }
    else {
      iVar19 = iVar15 + -1;
      if (iVar16 <= iVar15 + -1) {
        iVar19 = iVar16;
      }
    }
    iVar16 = (*(__this->klass->vtable)._9_get_m_RotationAngle.methodPtr)
                       (__this,(__this->klass->vtable)._9_get_m_RotationAngle.method);
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar5._0_4_ = (pUVar8->zeroVector).fields.x;
    uVar5._4_4_ = (pUVar8->zeroVector).fields.y;
    fVar21 = (pUVar8->zeroVector).fields.z;
    UStack_158.x = 0.0;
    UStack_158.y = 0.0;
    UStack_158.z = (float)-(iVar16 * iVar19) * 0.017453292;
    pUVar17 = UnityEngine_Quaternion__Internal_FromEulerRad
                        ((UnityEngine_Quaternion_o *)&UStack_138,
                         (UnityEngine_Vector3_o *)&UStack_158);
    UStack_138.x = (pUVar17->fields).x;
    UStack_138.y = (pUVar17->fields).y;
    UStack_138.z = (pUVar17->fields).z;
    UStack_138.w = (pUVar17->fields).w;
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_148.x = (pUVar8->oneVector).fields.x;
    UStack_148.y = (pUVar8->oneVector).fields.y;
    UStack_148.z = (pUVar8->oneVector).fields.z;
    UStack_158._0_8_ = uVar5;
    UStack_158.z = fVar21;
    pUVar18 = UnityEngine_Matrix4x4__TRS
                        (aUStack_a8,(UnityEngine_Vector3_o *)&UStack_158,
                         (UnityEngine_Quaternion_o *)&UStack_138,
                         (UnityEngine_Vector3_o *)&UStack_148);
    fVar21 = (pUVar18->fields).m10;
    fVar22 = (pUVar18->fields).m20;
    fVar20 = (pUVar18->fields).m30;
    fVar1 = (pUVar18->fields).m01;
    fVar6 = (pUVar18->fields).m11;
    fVar12 = (pUVar18->fields).m21;
    fVar13 = (pUVar18->fields).m31;
    (__return_storage_ptr__->fields).m00 = (pUVar18->fields).m00;
    (__return_storage_ptr__->fields).m10 = fVar21;
    (__return_storage_ptr__->fields).m20 = fVar22;
    (__return_storage_ptr__->fields).m30 = fVar20;
    fVar21 = (pUVar18->fields).m02;
    fVar22 = (pUVar18->fields).m12;
    fVar20 = (pUVar18->fields).m22;
    fVar14 = (pUVar18->fields).m32;
    (__return_storage_ptr__->fields).m01 = fVar1;
    (__return_storage_ptr__->fields).m11 = fVar6;
    (__return_storage_ptr__->fields).m21 = fVar12;
    (__return_storage_ptr__->fields).m31 = fVar13;
    fVar1 = (pUVar18->fields).m03;
    fVar6 = (pUVar18->fields).m13;
    fVar12 = (pUVar18->fields).m23;
    fVar13 = (pUVar18->fields).m33;
    (__return_storage_ptr__->fields).m02 = fVar21;
    (__return_storage_ptr__->fields).m12 = fVar22;
    (__return_storage_ptr__->fields).m22 = fVar20;
    (__return_storage_ptr__->fields).m32 = fVar14;
    (__return_storage_ptr__->fields).m03 = fVar1;
    (__return_storage_ptr__->fields).m13 = fVar6;
    (__return_storage_ptr__->fields).m23 = fVar12;
    (__return_storage_ptr__->fields).m33 = fVar13;
    return __return_storage_ptr__;
  }
  if (type == 2) {
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar2 = (pUVar8->zeroVector).fields.x;
    uVar7 = (pUVar8->zeroVector).fields.y;
    fVar20 = (pUVar8->zeroVector).fields.z;
    if (0.5 <= fVar21) {
      fVar22 = -1.0;
    }
    UStack_158.y = 1.0;
    UStack_158.x = fVar22;
    fVar1 = (float)uVar2;
    fVar6 = (float)uVar7;
  }
  else {
    if (type != 3) {
      if (type == 4) {
        pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar4._0_4_ = (pUVar8->zeroVector).fields.x;
        uVar4._4_4_ = (pUVar8->zeroVector).fields.y;
        fVar20 = (pUVar8->zeroVector).fields.z;
        pUVar9 = UnityEngine_Quaternion_TypeInfo->static_fields;
        uVar10._0_4_ = (pUVar9->identityQuaternion).fields.x;
        uVar10._4_4_ = (pUVar9->identityQuaternion).fields.y;
        uVar11._0_4_ = (pUVar9->identityQuaternion).fields.z;
        uVar11._4_4_ = (pUVar9->identityQuaternion).fields.w;
        if (ABS(fVar21 - 0.5) <= 0.25) {
          UStack_158.x = -1.0;
        }
        else {
          UStack_158.x = 1.0;
        }
        if (0.5 <= fVar21) {
          fVar22 = -1.0;
        }
        UStack_158.y = fVar22;
        UStack_158.z = 1.0;
        UStack_148._0_8_ = uVar4;
        UStack_148.z = fVar20;
        UStack_138._0_8_ = uVar10;
        UStack_138._8_8_ = uVar11;
        pUVar18 = UnityEngine_Matrix4x4__TRS
                            ((UnityEngine_Matrix4x4_o *)&UStack_128,
                             (UnityEngine_Vector3_o *)&UStack_148,
                             (UnityEngine_Quaternion_o *)&UStack_138,
                             (UnityEngine_Vector3_o *)&UStack_158);
        UStack_e8.m00 = (pUVar18->fields).m00;
        UStack_e8.m10 = (pUVar18->fields).m10;
        UStack_e8.m20 = (pUVar18->fields).m20;
        UStack_e8.m30 = (pUVar18->fields).m30;
        UStack_e8.m01 = (pUVar18->fields).m01;
        UStack_e8.m11 = (pUVar18->fields).m11;
        UStack_e8.m21 = (pUVar18->fields).m21;
        UStack_e8.m31 = (pUVar18->fields).m31;
        UStack_e8.m02 = (pUVar18->fields).m02;
        UStack_e8.m12 = (pUVar18->fields).m12;
        UStack_e8.m22 = (pUVar18->fields).m22;
        UStack_e8.m32 = (pUVar18->fields).m32;
        UStack_e8.m03 = (pUVar18->fields).m03;
        UStack_e8.m13 = (pUVar18->fields).m13;
        UStack_e8.m23 = (pUVar18->fields).m23;
        UStack_e8.m33 = (pUVar18->fields).m33;
        UStack_128.m00 = (original->fields).m00;
        UStack_128.m10 = (original->fields).m10;
        UStack_128.m20 = (original->fields).m20;
        UStack_128.m30 = (original->fields).m30;
        UStack_128.m01 = (original->fields).m01;
        UStack_128.m11 = (original->fields).m11;
        UStack_128.m21 = (original->fields).m21;
        UStack_128.m31 = (original->fields).m31;
        UStack_128.m02 = (original->fields).m02;
        UStack_128.m12 = (original->fields).m12;
        UStack_128.m22 = (original->fields).m22;
        UStack_128.m32 = (original->fields).m32;
        UStack_128.m03 = (original->fields).m03;
        UStack_128.m13 = (original->fields).m13;
        UStack_128.m23 = (original->fields).m23;
        UStack_128.m33 = (original->fields).m33;
        pUVar18 = UnityEngine_Matrix4x4__op_Multiply
                            (aUStack_a8,(UnityEngine_Matrix4x4_o *)&UStack_128,
                             (UnityEngine_Matrix4x4_o *)&UStack_e8);
        fVar21 = (pUVar18->fields).m10;
        fVar22 = (pUVar18->fields).m20;
        fVar20 = (pUVar18->fields).m30;
        fVar1 = (pUVar18->fields).m01;
        fVar6 = (pUVar18->fields).m11;
        fVar12 = (pUVar18->fields).m21;
        fVar13 = (pUVar18->fields).m31;
        (__return_storage_ptr__->fields).m00 = (pUVar18->fields).m00;
        (__return_storage_ptr__->fields).m10 = fVar21;
        (__return_storage_ptr__->fields).m20 = fVar22;
        (__return_storage_ptr__->fields).m30 = fVar20;
        fVar21 = (pUVar18->fields).m02;
        fVar22 = (pUVar18->fields).m12;
        fVar20 = (pUVar18->fields).m22;
        fVar14 = (pUVar18->fields).m32;
        (__return_storage_ptr__->fields).m01 = fVar1;
        (__return_storage_ptr__->fields).m11 = fVar6;
        (__return_storage_ptr__->fields).m21 = fVar12;
        (__return_storage_ptr__->fields).m31 = fVar13;
        fVar1 = (pUVar18->fields).m03;
        fVar6 = (pUVar18->fields).m13;
        fVar12 = (pUVar18->fields).m23;
        fVar13 = (pUVar18->fields).m33;
        (__return_storage_ptr__->fields).m02 = fVar21;
        (__return_storage_ptr__->fields).m12 = fVar22;
        (__return_storage_ptr__->fields).m22 = fVar20;
        (__return_storage_ptr__->fields).m32 = fVar14;
        (__return_storage_ptr__->fields).m03 = fVar1;
        (__return_storage_ptr__->fields).m13 = fVar6;
        (__return_storage_ptr__->fields).m23 = fVar12;
        (__return_storage_ptr__->fields).m33 = fVar13;
        return __return_storage_ptr__;
      }
      if (type != 5) {
        fVar21 = (original->fields).m10;
        fVar22 = (original->fields).m20;
        fVar20 = (original->fields).m30;
        fVar1 = (original->fields).m01;
        fVar6 = (original->fields).m11;
        fVar12 = (original->fields).m21;
        fVar13 = (original->fields).m31;
        (__return_storage_ptr__->fields).m00 = (original->fields).m00;
        (__return_storage_ptr__->fields).m10 = fVar21;
        (__return_storage_ptr__->fields).m20 = fVar22;
        (__return_storage_ptr__->fields).m30 = fVar20;
        fVar21 = (original->fields).m02;
        fVar22 = (original->fields).m12;
        fVar20 = (original->fields).m22;
        fVar14 = (original->fields).m32;
        (__return_storage_ptr__->fields).m01 = fVar1;
        (__return_storage_ptr__->fields).m11 = fVar6;
        (__return_storage_ptr__->fields).m21 = fVar12;
        (__return_storage_ptr__->fields).m31 = fVar13;
        fVar1 = (original->fields).m03;
        fVar6 = (original->fields).m13;
        fVar12 = (original->fields).m23;
        fVar13 = (original->fields).m33;
        (__return_storage_ptr__->fields).m02 = fVar21;
        (__return_storage_ptr__->fields).m12 = fVar22;
        (__return_storage_ptr__->fields).m22 = fVar20;
        (__return_storage_ptr__->fields).m32 = fVar14;
        (__return_storage_ptr__->fields).m03 = fVar1;
        (__return_storage_ptr__->fields).m13 = fVar6;
        (__return_storage_ptr__->fields).m23 = fVar12;
        (__return_storage_ptr__->fields).m33 = fVar13;
        return __return_storage_ptr__;
      }
      iVar15 = UnityEngine_RuleTile__get_m_RotationCount
                         ((UnityEngine_RuleTile_o *)__this);
      iVar16 = FUN_1805bab20((float)iVar15 * fVar21);
      iVar15 = UnityEngine_RuleTile__get_m_RotationCount
                         ((UnityEngine_RuleTile_o *)__this);
      if (iVar16 < 0) {
        iVar19 = 0;
      }
      else {
        iVar19 = iVar15 + -1;
        if (iVar16 <= iVar15 + -1) {
          iVar19 = iVar16;
        }
      }
      iVar16 = (*(__this->klass->vtable)._9_get_m_RotationAngle.methodPtr)
                         (__this,(__this->klass->vtable)._9_get_m_RotationAngle.method);
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar3._0_4_ = (pUVar8->zeroVector).fields.x;
      uVar3._4_4_ = (pUVar8->zeroVector).fields.y;
      fVar20 = (pUVar8->zeroVector).fields.z;
      UStack_158.x = 0.0;
      UStack_158.y = 0.0;
      UStack_158.z = (float)-(iVar16 * iVar19) * 0.017453292;
      pUVar17 = UnityEngine_Quaternion__Internal_FromEulerRad
                          ((UnityEngine_Quaternion_o *)&UStack_138,
                           (UnityEngine_Vector3_o *)&UStack_158);
      if (0.5 <= fVar21) {
        fVar22 = -1.0;
      }
      UStack_138.x = (pUVar17->fields).x;
      UStack_138.y = (pUVar17->fields).y;
      UStack_138.z = (pUVar17->fields).z;
      UStack_138.w = (pUVar17->fields).w;
      UStack_158.y = 1.0;
      UStack_158.x = fVar22;
      UStack_158.z = 1.0;
      UStack_148._0_8_ = uVar3;
      UStack_148.z = fVar20;
      pUVar18 = UnityEngine_Matrix4x4__TRS
                          ((UnityEngine_Matrix4x4_o *)&UStack_128,
                           (UnityEngine_Vector3_o *)&UStack_148,
                           (UnityEngine_Quaternion_o *)&UStack_138,
                           (UnityEngine_Vector3_o *)&UStack_158);
      goto code_r0x000180642465;
    }
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar1 = (pUVar8->zeroVector).fields.x;
    fVar6 = (pUVar8->zeroVector).fields.y;
    fVar20 = (pUVar8->zeroVector).fields.z;
    if (0.5 <= fVar21) {
      fVar22 = -1.0;
    }
    UStack_158.y = fVar22;
    UStack_158.x = 1.0;
  }
  pUVar9 = UnityEngine_Quaternion_TypeInfo->static_fields;
  UStack_158.z = 1.0;
  UStack_148.y = fVar6;
  UStack_148.x = fVar1;
  UStack_138.x = (pUVar9->identityQuaternion).fields.x;
  UStack_138.y = (pUVar9->identityQuaternion).fields.y;
  UStack_138.z = (pUVar9->identityQuaternion).fields.z;
  UStack_138.w = (pUVar9->identityQuaternion).fields.w;
  UStack_148.z = fVar20;
  pUVar18 = UnityEngine_Matrix4x4__TRS
                      (aUStack_a8,(UnityEngine_Vector3_o *)&UStack_148,
                       (UnityEngine_Quaternion_o *)&UStack_138,(UnityEngine_Vector3_o *)&UStack_158);
  UStack_128.m00 = (pUVar18->fields).m00;
  UStack_128.m10 = (pUVar18->fields).m10;
  UStack_128.m20 = (pUVar18->fields).m20;
  UStack_128.m30 = (pUVar18->fields).m30;
  UStack_128.m01 = (pUVar18->fields).m01;
  UStack_128.m11 = (pUVar18->fields).m11;
  UStack_128.m21 = (pUVar18->fields).m21;
  UStack_128.m31 = (pUVar18->fields).m31;
  UStack_128.m02 = (pUVar18->fields).m02;
  UStack_128.m12 = (pUVar18->fields).m12;
  UStack_128.m22 = (pUVar18->fields).m22;
  UStack_128.m32 = (pUVar18->fields).m32;
  UStack_128.m03 = (pUVar18->fields).m03;
  UStack_128.m13 = (pUVar18->fields).m13;
  UStack_128.m23 = (pUVar18->fields).m23;
  UStack_128.m33 = (pUVar18->fields).m33;
  UStack_e8.m00 = (original->fields).m00;
  UStack_e8.m10 = (original->fields).m10;
  UStack_e8.m20 = (original->fields).m20;
  UStack_e8.m30 = (original->fields).m30;
  UStack_e8.m01 = (original->fields).m01;
  UStack_e8.m11 = (original->fields).m11;
  UStack_e8.m21 = (original->fields).m21;
  UStack_e8.m31 = (original->fields).m31;
  UStack_e8.m02 = (original->fields).m02;
  UStack_e8.m12 = (original->fields).m12;
  UStack_e8.m22 = (original->fields).m22;
  UStack_e8.m32 = (original->fields).m32;
  UStack_e8.m03 = (original->fields).m03;
  UStack_e8.m13 = (original->fields).m13;
  UStack_e8.m23 = (original->fields).m23;
  UStack_e8.m33 = (original->fields).m33;
  pUVar18 = UnityEngine_Matrix4x4__op_Multiply
                      (aUStack_a8,(UnityEngine_Matrix4x4_o *)&UStack_e8,
                       (UnityEngine_Matrix4x4_o *)&UStack_128);
code_r0x000180642465:
  fVar21 = (pUVar18->fields).m10;
  fVar22 = (pUVar18->fields).m20;
  fVar20 = (pUVar18->fields).m30;
  fVar1 = (pUVar18->fields).m01;
  fVar6 = (pUVar18->fields).m11;
  fVar12 = (pUVar18->fields).m21;
  fVar13 = (pUVar18->fields).m31;
  (__return_storage_ptr__->fields).m00 = (pUVar18->fields).m00;
  (__return_storage_ptr__->fields).m10 = fVar21;
  (__return_storage_ptr__->fields).m20 = fVar22;
  (__return_storage_ptr__->fields).m30 = fVar20;
  fVar21 = (pUVar18->fields).m02;
  fVar22 = (pUVar18->fields).m12;
  fVar20 = (pUVar18->fields).m22;
  fVar14 = (pUVar18->fields).m32;
  (__return_storage_ptr__->fields).m01 = fVar1;
  (__return_storage_ptr__->fields).m11 = fVar6;
  (__return_storage_ptr__->fields).m21 = fVar12;
  (__return_storage_ptr__->fields).m31 = fVar13;
  fVar1 = (pUVar18->fields).m03;
  fVar6 = (pUVar18->fields).m13;
  fVar12 = (pUVar18->fields).m23;
  fVar13 = (pUVar18->fields).m33;
  (__return_storage_ptr__->fields).m02 = fVar21;
  (__return_storage_ptr__->fields).m12 = fVar22;
  (__return_storage_ptr__->fields).m22 = fVar20;
  (__return_storage_ptr__->fields).m32 = fVar14;
  (__return_storage_ptr__->fields).m03 = fVar1;
  (__return_storage_ptr__->fields).m13 = fVar6;
  (__return_storage_ptr__->fields).m23 = fVar12;
  (__return_storage_ptr__->fields).m33 = fVar13;
  return __return_storage_ptr__;
}


// RVA 0x642630


void World_MapGeneration_CustomTiles_EICTrueRandomRuleTile__GetTileData
               (World_MapGeneration_CustomTiles_EICTrueRandomRuleTile_o *__this,
               UnityEngine_Vector3Int_o *position,UnityEngine_Tilemaps_ITilemap_o *tilemap,
               UnityEngine_Tilemaps_TileData_o *tileData,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Matrix4x4_StaticFields *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  char *pcVar4;
  code *pcVar5;
  Il2CppType **ppIVar6;
  _union_13 _Var7;
  _union_14 _Var8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  Il2CppClass *pIVar19;
  bool bVar20;
  char cVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint uVar24;
  MethodInfo *pMVar25;
  float fVar26;
  Il2CppType ***pppIVar27;
  undefined4 uVar28;
  undefined1 auStack_198 [24];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_180;
  Il2CppClass *pIStack_178;
  Il2CppType **ppIStack_168;
  _union_13 _Stack_160;
  _union_14 _Stack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  void *pvStack_120;
  Il2CppClass *pIStack_118;
  undefined1 auStack_108 [16];
  _union_14 _Stack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_c0 [144];
  
  if (cRam0000000184bde098 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RuleTile_TilingRule>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RuleTile_TilingRule>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<RuleTile_TilingRule>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RuleTile_TilingRule>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Tilemaps_TileData_TypeInfo);
    cRam0000000184bde098 = '\x01';
  }
  ppIStack_168 = (Il2CppType **)0x0;
  _Stack_160.rgctx_data = (Il2CppRGCTXData *)0x0;
  _Stack_158.genericMethod = (void *)0x0;
  uStack_150._0_4_ = 0.0;
  uStack_150._4_2_ = 0;
  uStack_150._6_2_ = 0;
  uStack_148._0_2_ = 0;
  uStack_148._2_1_ = 0;
  uStack_148._3_1_ = 0;
  uStack_148._4_4_ = 0.0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  auStack_128 = (undefined1  [8])0x0;
  pvStack_120 = (void *)0x0;
  pIStack_118 = (Il2CppClass *)0x0;
  pUVar2 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
  ppIVar6 = *(Il2CppType ***)&(pUVar2->identityMatrix).fields;
  _Var7 = *(_union_13 *)&(pUVar2->identityMatrix).fields.m20;
  _Var8 = *(_union_14 *)&(pUVar2->identityMatrix).fields.m01;
  uVar9._0_4_ = (pUVar2->identityMatrix).fields.m21;
  uVar9._4_4_ = (pUVar2->identityMatrix).fields.m31;
  uVar10._0_4_ = (pUVar2->identityMatrix).fields.m02;
  uVar10._4_4_ = (pUVar2->identityMatrix).fields.m12;
  uVar11._0_4_ = (pUVar2->identityMatrix).fields.m22;
  uVar11._4_4_ = (pUVar2->identityMatrix).fields.m32;
  uVar12._0_4_ = (pUVar2->identityMatrix).fields.m03;
  uVar12._4_4_ = (pUVar2->identityMatrix).fields.m13;
  uVar13._0_4_ = (pUVar2->identityMatrix).fields.m23;
  uVar13._4_4_ = (pUVar2->identityMatrix).fields.m33;
  pUVar3 = this->super.m_DefaultSprite;
  UnityEngine_Tilemaps_TileData__set_sprite(tileData,pUVar3);
  UnityEngine_Tilemaps_TileData__set_gameObject
            (tileData,this->super.m_DefaultGameObject);
  World_TargetCursor__set_Mode
            (tileData,this->super.m_DefaultColliderType);
  World_UI_EvolutionPicker_AUnlockedSlot__set_EvolutionAbilityId(tileData,2);
  auStack_108._0_8_ = ppIVar6;
  auStack_108._8_8_ = _Var7;
  _Stack_f8 = _Var8;
  _fStack_f0 = uVar9;
  _fStack_e8 = uVar10;
  _fStack_e0 = uVar11;
  _fStack_d8 = uVar12;
  _fStack_d0 = uVar13;
  UnityEngine_Tilemaps_TileData__set_transform
            (tileData,(UnityEngine_Matrix4x4_o *)auStack_108);
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->super.m_TilingRules;
  ppIStack_168 = ppIVar6;
  _Stack_160 = _Var7;
  _Stack_158 = _Var8;
  uStack_150 = uVar9;
  uStack_148 = uVar10;
  uStack_140 = uVar11;
  uStack_138 = uVar12;
  uStack_130 = uVar13;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar25 = _Method_System_Collections_Generic_List<RuleTile_TilingRule>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)(auStack_198 + 0x10),__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<RuleTile_TilingRule>_GetEnumerator__);
  auStack_128 = (undefined1  [8])auStack_198._16_8_;
  pvStack_120 = pSStack_180;
  pIStack_118 = pIStack_178;
  auStack_198._16_8_ = (InvokerMethod)0x0;
  pSStack_180 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_128;
  do {
    bVar20 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                       ((System_Collections_Generic_List_Enumerator_T__o *)auStack_128,
                        _Method_System_Collections_Generic_List_Enumerator<RuleTile_TilingRule>_MoveNext__
                       );
    pIVar19 = pIStack_118;
    if (!bVar20) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_128,
                 _Method_System_Collections_Generic_List_Enumerator<RuleTile_TilingRule>_Dispose__,
                 pMVar25);
      return;
    }
    auStack_198._0_8_ = *(undefined8 *)&position->fields;
    auStack_198._8_4_ = (position->fields).m_Z;
    pppIVar27 = &ppIStack_168;
    pMVar25 = (MethodInfo *)auStack_198;
    cVar21 = (*(__this->klass->vtable)._10_RuleMatches.methodPtr)
                       (__this,pIStack_118,pMVar25,tilemap,pppIVar27,
                        (__this->klass->vtable)._10_RuleMatches.method);
    uVar28 = (undefined4)((ulonglong)pppIVar27 >> 0x20);
  } while (cVar21 == '\0');
  if (pIVar19 == (Il2CppClass *)0x0) goto code_r0x000180642b7d;
  iVar1 = *(int *)((longlong)&(pIVar19->_1).this_arg.data + 4);
  if (iVar1 == 0) {
code_r0x0001806428a7:
    pcVar4 = (pIVar19->_1).namespaze;
    if (pcVar4 != (char *)0x0) {
      if (*(int *)(pcVar4 + 0x18) != 0) {
        pUVar3 = *(UnityEngine_Sprite_o **)(pcVar4 + 0x20);
        UnityEngine_Tilemaps_TileData__set_sprite(tileData,pUVar3);
code_r0x000180642a76:
        uVar13 = uStack_130;
        uVar12 = uStack_138;
        uVar11 = uStack_140;
        uVar10 = uStack_148;
        uVar9 = uStack_150;
        _Var8 = _Stack_158;
        _Var7 = _Stack_160;
        ppIVar6 = ppIStack_168;
        uVar18 = uStack_130;
        uVar17 = uStack_138;
        uVar16 = uStack_140;
        uVar15 = uStack_148;
        uVar14 = uStack_150;
        auStack_108._0_8_ = ppIVar6;
        auStack_108._8_8_ = _Var7;
        _Stack_f8 = _Var8;
        uStack_150._0_4_ = (float)uVar9;
        uStack_150._4_4_ = SUB84(uVar9,4);
        fStack_f0 = (float)uStack_150;
        fStack_ec = uStack_150._4_4_;
        uStack_148._0_4_ = (float)uVar10;
        uStack_148._4_4_ = SUB84(uVar10,4);
        fStack_e8 = (float)uStack_148;
        fStack_e4 = uStack_148._4_4_;
        uStack_140._0_4_ = (float)uVar11;
        uStack_140._4_4_ = SUB84(uVar11,4);
        fStack_e0 = (float)uStack_140;
        fStack_dc = uStack_140._4_4_;
        uStack_138._0_4_ = (float)uVar12;
        uStack_138._4_4_ = SUB84(uVar12,4);
        fStack_d8 = (float)uStack_138;
        fStack_d4 = uStack_138._4_4_;
        uStack_130._0_4_ = (float)uVar13;
        uStack_130._4_4_ = SUB84(uVar13,4);
        fStack_d0 = (float)uStack_130;
        fStack_cc = uStack_130._4_4_;
        uStack_150 = uVar14;
        uStack_148 = uVar15;
        uStack_140 = uVar16;
        uStack_138 = uVar17;
        uStack_130 = uVar18;
        UnityEngine_Tilemaps_TileData__set_transform
                  (tileData,(UnityEngine_Matrix4x4_o *)auStack_108);
        UnityEngine_Tilemaps_TileData__set_gameObject
                  (tileData,(UnityEngine_GameObject_o *)(pIVar19->_1).byval_arg.data);
        pMVar25 = (MethodInfo *)0x0;
        World_TargetCursor__set_Mode(tileData,(pIVar19->_1).this_arg.bits);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_128,
                   _Method_System_Collections_Generic_List_Enumerator<RuleTile_TilingRule>_Dispose__
                   ,pMVar25);
        return;
      }
      FUN_18044fdb0();
code_r0x000180642b69:
      FUN_18044fdb0();
code_r0x000180642b6e:
      FUN_18044fdc0();
      goto code_r0x000180642b73;
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) goto code_r0x000180642a76;
      goto code_r0x0001806428a7;
    }
    FUN_1804e3840((float)(position->fields).m_Y * 78.233 + (float)(position->fields).m_X * 12.9898);
    fVar26 = (float)FUN_1804e2b20();
    pcVar4 = (pIVar19->_1).namespaze;
    if (pcVar4 != (char *)0x0) {
      uVar22 = FUN_1805bab20((float)*(int *)(pcVar4 + 0x18) * fVar26,0);
      pcVar4 = (pIVar19->_1).namespaze;
      if (pcVar4 != (char *)0x0) {
        if ((int)uVar22 < 0) {
          uVar24 = 0;
        }
        else {
          uVar24 = *(int *)(pcVar4 + 0x18) - 1U;
          if ((int)uVar22 <= (int)(*(int *)(pcVar4 + 0x18) - 1U)) {
            uVar24 = uVar22;
          }
        }
        if (uVar24 < *(uint *)(pcVar4 + 0x18)) {
          pUVar3 = *(UnityEngine_Sprite_o **)(pcVar4 + (longlong)(int)uVar24 * 8 + 0x20);
          UnityEngine_Tilemaps_TileData__set_sprite(tileData,pUVar3);
          if (*(int *)&(pIVar19->_1).this_arg.field_0xc != 0) {
            auStack_198._0_8_ = *(undefined8 *)&position->fields;
            auStack_198._8_4_ = (position->fields).m_Z;
            auStack_108._0_8_ = ppIStack_168;
            auStack_108._8_8_ = _Stack_160;
            _Stack_f8 = _Stack_158;
            fStack_f0 = (float)uStack_150;
            fStack_ec = uStack_150._4_4_;
            fStack_e8 = (float)uStack_148;
            fStack_e4 = uStack_148._4_4_;
            fStack_e0 = (float)uStack_140;
            fStack_dc = uStack_140._4_4_;
            fStack_d8 = (float)uStack_138;
            fStack_d4 = uStack_138._4_4_;
            fStack_d0 = (float)uStack_130;
            fStack_cc = uStack_130._4_4_;
            puVar23 = (undefined8 *)
                      (*(__this->klass->vtable)._17_ApplyRandomTransform.methodPtr)
                                (auStack_c0,__this,
                                 (ulonglong)*(uint *)&(pIVar19->_1).this_arg.field_0xc,auStack_108,
                                 CONCAT44(uVar28,*(undefined4 *)&(pIVar19->_1).this_arg.data),
                                 auStack_198,(__this->klass->vtable)._17_ApplyRandomTransform.method
                                );
            ppIStack_168 = (Il2CppType **)*puVar23;
            _Stack_160 = *(_union_13 *)(puVar23 + 1);
            _Stack_158 = *(_union_14 *)(puVar23 + 2);
            uStack_150 = puVar23[3];
            uStack_148 = puVar23[4];
            uStack_140 = puVar23[5];
            uStack_138 = puVar23[6];
            uStack_130 = puVar23[7];
          }
          goto code_r0x000180642a76;
        }
        goto code_r0x000180642b69;
      }
      goto code_r0x000180642b6e;
    }
code_r0x000180642b73:
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x000180642b7d:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


