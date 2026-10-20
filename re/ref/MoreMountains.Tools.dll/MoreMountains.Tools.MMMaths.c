// RVA 0x203f8b0


float MoreMountains_Tools_MMMaths__SpringVelocity
                (float currentValue,float targetValue,float velocity,float damping,float frequency,
                float speed,float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (frequency + frequency) * 3.1415927;
  fVar1 = 1.0 / (frequency * 10.0);
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  if (fVar1 <= deltaTime) {
    deltaTime = fVar1;
  }
  return deltaTime * fVar2 * fVar2 * (targetValue - currentValue) + velocity +
         deltaTime * -2.0 * fVar2 * damping * velocity;
}


// RVA 0x203ffa0


void MoreMountains_Tools_MMMaths__Spring
               (float *currentValue,float targetValue,float *velocity,float damping,float frequency,
               float speed,float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *velocity;
  fVar3 = (frequency + frequency) * 3.1415927;
  fVar1 = 1.0 / (frequency * 10.0);
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  fVar2 = deltaTime;
  if (fVar1 <= deltaTime) {
    fVar2 = fVar1;
  }
  fVar3 = fVar2 * fVar3 * fVar3 * (targetValue - *currentValue) + fVar4 +
          fVar2 * -2.0 * fVar3 * damping * fVar4;
  *velocity = fVar3;
  fVar1 = UnityEngine_Time__get_deltaTime();
  if (fVar1 != 0.0) {
    fVar1 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar1);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    fVar4 = (fVar4 - fVar3) * fVar1 + fVar3;
  }
  *velocity = fVar4;
  *currentValue = fVar4 * deltaTime + *currentValue;
  return;
}


// RVA 0x203fd40


void MoreMountains_Tools_MMMaths__Spring
               (UnityEngine_Vector2_o *currentValue,UnityEngine_Vector2_o targetValue,
               UnityEngine_Vector2_o *velocity,float damping,float frequency,float speed,
               float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStackX_c;
  
  fVar4 = (velocity->fields).y;
  fVar5 = (velocity->fields).x;
  fVar2 = (frequency + frequency) * 3.1415927;
  fVar1 = 1.0 / (frequency * 10.0);
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  fVar6 = deltaTime;
  if (fVar1 <= deltaTime) {
    fVar6 = fVar1;
  }
  fVar6 = fVar6 * fVar2 * fVar2 * (targetValue.fields.x - (currentValue->fields).x) + fVar5 +
          fVar6 * -2.0 * fVar2 * damping * fVar5;
  (velocity->fields).x = fVar6;
  fVar2 = (frequency + frequency) * 3.1415927;
  fVar1 = 1.0 / (frequency * 10.0);
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  fVar3 = deltaTime;
  if (fVar1 <= deltaTime) {
    fVar3 = fVar1;
  }
  fStackX_c = targetValue.fields.y;
  (velocity->fields).y =
       (fStackX_c - (currentValue->fields).y) * fVar3 * fVar2 * fVar2 + fVar4 +
       fVar3 * -2.0 * fVar2 * damping * fVar4;
  fVar1 = UnityEngine_Time__get_deltaTime();
  if (fVar1 != 0.0) {
    fVar1 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar1);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    fVar5 = (fVar5 - fVar6) * fVar1 + fVar6;
  }
  fVar1 = (velocity->fields).y;
  (velocity->fields).x = fVar5;
  fVar5 = UnityEngine_Time__get_deltaTime();
  if (fVar5 != 0.0) {
    fVar5 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar5);
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    fVar4 = (fVar4 - fVar1) * fVar5 + fVar1;
  }
  (velocity->fields).y = fVar4;
  fVar5 = (velocity->fields).x;
  (currentValue->fields).y = fVar4 * deltaTime + (currentValue->fields).y;
  (currentValue->fields).x = deltaTime * fVar5 + (currentValue->fields).x;
  return;
}


// RVA 0x20400d0


void MoreMountains_Tools_MMMaths__Spring
               (UnityEngine_Vector3_o *currentValue,UnityEngine_Vector3_o *targetValue,
               UnityEngine_Vector3_o *velocity,float damping,float frequency,float speed,
               float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = (velocity->fields).z;
  fVar6 = (velocity->fields).x;
  fVar7 = (velocity->fields).y;
  fVar4 = (frequency + frequency) * 3.1415927;
  fVar1 = 1.0 / (frequency * 10.0);
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  fVar3 = deltaTime;
  if (fVar1 <= deltaTime) {
    fVar3 = fVar1;
  }
  fVar4 = ((targetValue->fields).x - (currentValue->fields).x) * fVar3 * fVar4 * fVar4 + fVar6 +
          fVar3 * -2.0 * fVar4 * damping * fVar6;
  (velocity->fields).x = fVar4;
  fVar1 = 1.0 / (frequency * 10.0);
  fVar3 = (frequency + frequency) * 3.1415927;
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  fVar2 = deltaTime;
  if (fVar1 <= deltaTime) {
    fVar2 = fVar1;
  }
  (velocity->fields).y =
       ((targetValue->fields).y - (currentValue->fields).y) * fVar2 * fVar3 * fVar3 + fVar7 +
       fVar2 * -2.0 * fVar3 * damping * fVar7;
  fVar1 = 1.0 / (frequency * 10.0);
  fVar3 = (frequency + frequency) * 3.1415927;
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  fVar2 = deltaTime;
  if (fVar1 <= deltaTime) {
    fVar2 = fVar1;
  }
  (velocity->fields).z =
       ((targetValue->fields).z - (currentValue->fields).z) * fVar2 * fVar3 * fVar3 + fVar5 +
       fVar2 * -2.0 * fVar3 * damping * fVar5;
  fVar1 = UnityEngine_Time__get_deltaTime();
  if (fVar1 != 0.0) {
    fVar1 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar1);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    fVar6 = (fVar6 - fVar4) * fVar1 + fVar4;
  }
  fVar1 = (velocity->fields).y;
  (velocity->fields).x = fVar6;
  fVar6 = UnityEngine_Time__get_deltaTime();
  if (fVar6 != 0.0) {
    fVar6 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar6);
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    fVar7 = (fVar7 - fVar1) * fVar6 + fVar1;
  }
  fVar6 = (velocity->fields).z;
  (velocity->fields).y = fVar7;
  fVar7 = UnityEngine_Time__get_deltaTime();
  if (fVar7 != 0.0) {
    fVar7 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar7);
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    fVar5 = (fVar5 - fVar6) * fVar7 + fVar6;
  }
  (velocity->fields).z = fVar5;
  fVar6 = (velocity->fields).y;
  (currentValue->fields).x = deltaTime * (velocity->fields).x + (currentValue->fields).x;
  (currentValue->fields).y = deltaTime * fVar6 + (currentValue->fields).y;
  (currentValue->fields).z = fVar5 * deltaTime + (currentValue->fields).z;
  return;
}


// RVA 0x203f950


void MoreMountains_Tools_MMMaths__Spring
               (UnityEngine_Vector4_o *currentValue,UnityEngine_Vector4_o *targetValue,
               UnityEngine_Vector4_o *velocity,float damping,float frequency,float speed,
               float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = (velocity->fields).w;
  fVar5 = (velocity->fields).x;
  fVar6 = (velocity->fields).y;
  fVar7 = (velocity->fields).z;
  fVar1 = 1.0 / (frequency * 10.0);
  if (deltaTime <= fVar1) {
    fVar1 = deltaTime;
  }
  fVar3 = (frequency + frequency) * 3.1415927;
  if (deltaTime < fVar1) {
    fVar1 = deltaTime;
  }
  fVar2 = 1.0 / (frequency * 10.0);
  (velocity->fields).x =
       fVar1 * fVar3 * fVar3 * ((targetValue->fields).x - (currentValue->fields).x) + fVar5 +
       fVar1 * -2.0 * fVar3 * damping * fVar5;
  if (deltaTime <= fVar2) {
    fVar2 = deltaTime;
  }
  fVar1 = (frequency + frequency) * 3.1415927;
  if (deltaTime < fVar2) {
    fVar2 = deltaTime;
  }
  fVar3 = 1.0 / (frequency * 10.0);
  (velocity->fields).y =
       fVar2 * fVar1 * fVar1 * ((targetValue->fields).y - (currentValue->fields).y) + fVar6 +
       fVar2 * -2.0 * fVar1 * damping * fVar6;
  if (deltaTime <= fVar3) {
    fVar3 = deltaTime;
  }
  fVar1 = (frequency + frequency) * 3.1415927;
  if (deltaTime < fVar3) {
    fVar3 = deltaTime;
  }
  fVar2 = 1.0 / (frequency * 10.0);
  (velocity->fields).z =
       fVar3 * fVar1 * fVar1 * ((targetValue->fields).z - (currentValue->fields).z) + fVar7 +
       fVar3 * -2.0 * fVar1 * damping * fVar7;
  if (deltaTime <= fVar2) {
    fVar2 = deltaTime;
  }
  fVar1 = (frequency + frequency) * 3.1415927;
  if (deltaTime < fVar2) {
    fVar2 = deltaTime;
  }
  fVar3 = (velocity->fields).x;
  (velocity->fields).w =
       fVar2 * fVar1 * fVar1 * ((targetValue->fields).w - (currentValue->fields).w) + fVar4 +
       fVar2 * -2.0 * fVar1 * damping * fVar4;
  fVar1 = UnityEngine_Time__get_deltaTime();
  if (fVar1 != 0.0) {
    fVar1 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar1);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    fVar5 = (fVar5 - fVar3) * fVar1 + fVar3;
  }
  (velocity->fields).x = fVar5;
  fVar5 = (velocity->fields).y;
  fVar1 = UnityEngine_Time__get_deltaTime();
  if (fVar1 != 0.0) {
    fVar1 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar1);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    fVar6 = (fVar6 - fVar5) * fVar1 + fVar5;
  }
  fVar5 = (velocity->fields).z;
  (velocity->fields).y = fVar6;
  fVar6 = UnityEngine_Time__get_deltaTime();
  if (fVar6 != 0.0) {
    fVar6 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar6);
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    fVar7 = (fVar7 - fVar5) * fVar6 + fVar5;
  }
  fVar5 = (velocity->fields).w;
  (velocity->fields).z = fVar7;
  fVar6 = UnityEngine_Time__get_deltaTime();
  if (fVar6 != 0.0) {
    fVar6 = MoreMountains_Tools_MMMaths__LerpRate(speed,fVar6);
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    fVar4 = (fVar4 - fVar5) * fVar6 + fVar5;
  }
  (velocity->fields).w = fVar4;
  fVar5 = (velocity->fields).y;
  fVar6 = (velocity->fields).z;
  (currentValue->fields).x = deltaTime * (velocity->fields).x + (currentValue->fields).x;
  (currentValue->fields).y = deltaTime * fVar5 + (currentValue->fields).y;
  (currentValue->fields).z = deltaTime * fVar6 + (currentValue->fields).z;
  (currentValue->fields).w = fVar4 * deltaTime + (currentValue->fields).w;
  return;
}


// RVA 0x203eb80


float MoreMountains_Tools_MMMaths__LerpRate(float rate,float deltaTime,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [60];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_register_00001244 [60];
  undefined1 auVar25 [48];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar31 [56];
  uint uVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined4 unaff_XMM6_Da;
  float fVar35;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  
  auVar31 = in_ZMM3._16_56_;
  auVar25 = in_register_00001244._12_48_;
  if (rate < 0.0) {
    rate = 0.0;
  }
  else if (1.0 < rate) {
    rate = 1.0;
  }
  fVar35 = 1.0 - rate;
  dVar13 = System_Math__Log((double)fVar35,2.0);
  auVar30._0_12_ = ZEXT812(0x80000000);
  auVar30._12_4_ = 0;
  auVar27._0_12_ = ZEXT812(0x40000000);
  auVar27._12_4_ = 0;
  fVar35 = (float)((uint)((float)((uint)(float)dVar13 ^ auVar30._0_4_) * 60.0) ^ auVar30._0_4_);
  auVar23._0_16_ = ZEXT416((uint)fVar35);
  auVar23._16_48_ = auVar25;
  auVar24._4_60_ = auVar23._4_60_;
  auVar24._0_4_ = fVar35 * deltaTime;
  uVar8 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar9 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  uVar6 = CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da);
  uVar7 = CONCAT44(unaff_XMM7_Dd,unaff_XMM7_Dc);
  fVar35 = auVar27._0_4_;
  if (_DAT_184bfb428 == 0) {
    fVar10 = ABS(auVar24._0_4_);
    if (0x7f7fffff < (uint)fVar10) {
      if (0x7f800000 < (uint)fVar10) {
        fVar35 = (float)FUN_1804fc2b0();
        return fVar35;
      }
      if ((int)auVar24._0_4_ < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if ((int)fVar10 < 0x3f800001) {
      if (fVar10 == 0.0) {
        return 1.0;
      }
      if (auVar24._0_4_ == 1.0) {
        if ((uint)fVar35 < 0x7f800001) {
          return 2.0;
        }
        fVar35 = (float)FUN_1804fc2b0();
        return fVar35;
      }
    }
    dVar12 = (double)auVar24._0_4_;
    uVar11 = 0;
    auVar26._0_12_ = ZEXT812(0x4000000000000000);
    auVar26._12_4_ = 0x40000000;
    uVar32 = SUB164(auVar26 & _DAT_184535bd0,4) >> 0xc;
    auVar27 = auVar26 & _DAT_184535bd0 | _DAT_184535bb0;
    auVar3._4_56_ = auVar31;
    auVar3._0_4_ = auVar27._12_4_;
    dVar13 = ((double)((ulonglong)(uVar32 | 0x3fe00) << 0x2c) - auVar27._0_8_) *
             *(double *)(&UNK_18453bb80 + (ulonglong)uVar32 * 8);
    dVar13 = ((double)(int)(((ulonglong)(auVar3._0_8_ << 0x20) >> 0x34) - 0x3ff) *
              0.6931471805599453 + *(double *)(&UNK_184535be0 + (ulonglong)uVar32 * 8)) -
             (dVar13 * dVar13 * (dVar13 * 0.3333333333333333 + 0.5) + dVar13);
LAB_1804e3d5e:
    dVar12 = dVar12 * dVar13;
    if (88.72283935546875 < dVar12) {
      fVar35 = (float)FUN_1804fc2b0();
      return fVar35;
    }
    if (-103.2789306640625 < dVar12) {
      uVar32 = (uint)(dVar12 * 92.33248261689366);
      dVar12 = dVar12 - (double)(int)uVar32 * 0.010830424696249145;
      return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar32 >> 6) << 0x34) +
                                          (longlong)
                                          ((dVar12 * dVar12 * (dVar12 * 0.16666666666666666 + 0.5) +
                                           dVar12) * *(double *)
                                                      (&UNK_18453b980 +
                                                      (ulonglong)(uVar32 & 0x3f) * 8) +
                                          *(double *)
                                           (&UNK_18453b980 + (ulonglong)(uVar32 & 0x3f) * 8))) |
                    uVar11);
    }
    fVar35 = (float)FUN_1804fc2b0();
    return fVar35;
  }
  auVar26 = vpunpckldq_avx(auVar24._0_16_,auVar27);
  auVar22 = (undefined1  [16])0x0;
  auVar21 = (undefined1  [16])0x0;
  fVar17 = auVar26._0_4_;
  fVar10 = ABS(fVar17);
  uVar18 = auVar26._0_8_;
  if ((uint)fVar10 < 0x7f800000) {
    if ((uint)fVar10 < 0x3f800001) {
      if ((auVar26 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        if ((uint)fVar35 < 0x7f800001) {
          return 1.0;
        }
        if (0x7fbfffff < (uint)fVar35) {
          return 1.0;
        }
        fVar35 = (float)FUN_1804fc2b0(fVar35,(uint)fVar35 | 0x400000,(uint)fVar35 | 0x400000,3,uVar8
                                      ,uVar9,uVar6,uVar7);
        return fVar35;
      }
      if (fVar17 == 1.0) {
        if ((uint)fVar35 < 0x7f800001) {
          return fVar35;
        }
        fVar35 = (float)FUN_1804fc2b0(fVar35,(uint)fVar35 | 0x400000,(uint)fVar35 | 0x400000,3,uVar8
                                      ,uVar9,uVar6,uVar7);
        return fVar35;
      }
    }
    if ((uint)fVar35 < 0x7f800000) {
      auVar28 = vcvtps2pd_avx(auVar26);
      dVar12 = auVar28._0_8_;
      if ((uint)fVar35 < 0x3f880000) {
        auVar21 = auVar22;
        if (fVar35 == 0.0) {
          if ((auVar27._0_12_ & (undefined1  [12])0x7fffffff) == (undefined1  [12])0x0) {
            fVar35 = fVar17;
            if ((int)fVar17 < 0) {
              fVar35 = INFINITY;
            }
            fVar10 = 0.0;
            if ((int)fVar17 < 0) {
              fVar10 = INFINITY;
            }
            if (0 < (int)fVar17) {
              fVar35 = 0.0;
            }
            if (((uint)fVar17 & 0x7f800000) < 0x4b000001) {
              vroundss_avx(auVar30,auVar26,8);
            }
            if (fVar10 != 0.0) {
              fVar35 = (float)FUN_1804fc2b0(fVar35,uVar18,fVar35,2,uVar8,uVar9,uVar6,uVar7);
              return fVar35;
            }
            return fVar35;
          }
          if (((uint)fVar17 & 0x7f800000) < 0x4b000001) {
            auVar27 = vroundss_avx(auVar30,auVar26,8);
            if (auVar27._0_4_ != fVar17) {
              fVar35 = (float)FUN_1804fc2b0(0,0xffc00000,0xffc00000,6,uVar8,uVar9,uVar6,uVar7);
              return fVar35;
            }
            if (((int)ROUND(fVar17) & 1U) != 0) {
              auVar21 = SUB6416(ZEXT464(0x80000000),0);
            }
          }
        }
        auVar27 = vpshufd_avx(auVar28,0xee);
        dVar13 = auVar27._0_8_ - 1.0;
        if ((ulonglong)ABS(dVar13) < 0x3fb0000000000000) {
          vpshufd_avx(auVar21,0x44);
          dVar33 = dVar13 / (dVar13 + 2.0);
          dVar1 = dVar33 + dVar33;
          dVar2 = dVar1 * dVar1;
          auVar21._8_8_ = 0;
          auVar21._0_8_ = dVar2;
          auVar27 = vpshufd_avx(auVar21,0x44);
          auVar22._8_8_ = 0;
          auVar22._0_8_ = dVar2 * dVar2 * dVar1 * dVar2;
          auVar28._8_8_ = 0;
          auVar28._0_8_ = dVar1 * dVar2;
          auVar30 = vunpcklpd_avx(auVar28,auVar22);
          auVar29._0_8_ =
               auVar30._0_8_ * (auVar27._0_8_ * 0.012500000003771751 + 0.08333333333333179);
          auVar29._8_8_ =
               auVar30._8_8_ * (auVar27._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
          auVar27 = vpshufd_avx(auVar29,0xee);
          auVar34._8_8_ = 0;
          auVar34._0_8_ = dVar33 * dVar13;
          auVar30 = vpshufd_avx(auVar34,0xee);
          uVar11 = auVar30._0_4_;
          dVar13 = dVar13 + ((auVar27._0_8_ + auVar29._0_8_) - dVar33 * dVar13);
          goto LAB_1804e3d5e;
        }
      }
      auVar27 = vpshufd_avx(auVar28,0xee);
      auVar27 = vpand_avx(auVar27,_DAT_184535bd0);
      uVar11 = (auVar27._4_4_ >> 0xc) + (uint)((auVar27._0_8_ >> 0x2b & 1) != 0);
      auVar30 = vpor_avx(auVar27,_DAT_184535bb0);
      auVar27 = vpshufd_avx(auVar30,0xee);
      auVar27 = vpsrlq_avx(auVar27,0x34);
      auVar27 = vpsubq_avx(auVar27,_DAT_184535bc0);
      auVar27 = vcvtdq2pd_avx(auVar27);
      dVar13 = ((double)((ulonglong)(uVar11 | 0x3fe00) << 0x2c) - auVar30._0_8_) *
               *(double *)(&UNK_18453bb80 + (ulonglong)uVar11 * 8);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = dVar13;
      auVar30 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar19,ZEXT816(0x3fe0000000000000));
      auVar20._8_8_ = 0;
      auVar20._0_8_ = dVar13;
      auVar30 = vfmadd213sd_fma(auVar30,auVar20,ZEXT816(0x3ff0000000000000));
      dVar13 = dVar13 * auVar30._0_8_;
      dVar12 = dVar12 * ((auVar27._0_8_ * 0.6931471805599453 +
                         *(double *)(&UNK_184535be0 + (ulonglong)uVar11 * 8)) - dVar13);
      if (88.72283935546875 < dVar12) {
        auVar27 = vorps_avx(ZEXT416(0x7f800000),auVar21);
        fVar35 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar27._0_8_,9,uVar8,uVar9,uVar6,
                                      uVar7);
        return fVar35;
      }
      if (-103.2789306640625 < dVar12) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = dVar12 * 92.33248261689366;
        auVar30 = vcvtpd2dq_avx(auVar4);
        auVar27 = vcvtdq2pd_avx(auVar30);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = dVar12;
        auVar26 = vfnmadd231sd_fma(auVar14,auVar27,ZEXT816(0x3f862e42fefa39ef));
        auVar27 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar26,ZEXT816(0x3fe0000000000000));
        auVar27 = vfmadd213sd_fma(auVar27,auVar26,ZEXT816(0x3ff0000000000000));
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar30._0_4_ & 0x3f) * 8);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = auVar26._0_8_ * auVar27._0_8_;
        auVar26 = vfmadd213sd_fma(auVar15,auVar5,auVar5);
        auVar27 = vpsrad_avx(auVar30,6);
        auVar27 = vpsllq_avx(auVar27,0x34);
        auVar27 = vpaddq_avx(auVar27,auVar26);
        auVar16._0_4_ = (float)auVar27._0_8_;
        auVar16._4_12_ = auVar26._4_12_;
        auVar27 = vorps_avx(auVar16,auVar21);
        return auVar27._0_4_;
      }
      auVar27 = vorps_avx((undefined1  [16])0x0,auVar21);
      fVar35 = (float)FUN_1804fc2b0(&UNK_184535be0,dVar13,auVar27._0_8_,7,uVar8,uVar9,uVar6,uVar7);
      return fVar35;
    }
    if ((auVar26 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
      return 1.0;
    }
    if (fVar35 == INFINITY) {
      if (-1 < (int)fVar17) {
        return INFINITY;
      }
      return 0.0;
    }
    if (fVar35 == -INFINITY) {
      uVar11 = 0;
      fVar35 = fVar17;
      if ((int)fVar17 < 0) {
        fVar35 = 0.0;
      }
      if (0 < (int)fVar17) {
        fVar35 = INFINITY;
      }
      if (((uint)fVar17 & 0x7f800000) < 0x4b000001) {
        auVar27 = vroundss_avx(auVar30,auVar26,8);
        uVar11 = 0;
        if ((auVar27._0_4_ == fVar17) && (uVar11 = 0x80000000, ((int)ROUND(fVar17) & 1U) == 0)) {
          uVar11 = 0;
        }
      }
      return (float)(uVar11 | (uint)fVar35);
    }
  }
  else {
    if (0x7f800000 < (uint)fVar10) {
      if (0x7f800000 < (uint)fVar35) {
        if (fVar35 != -NAN) {
          fVar35 = (float)FUN_1804fc2b0((uint)fVar35 | 0x400000,uVar18,(uint)fVar35 | 0x400000,5,
                                        uVar8,uVar9,uVar6,uVar7);
          return fVar35;
        }
        fVar35 = (float)FUN_1804fc2b0(0xffc00000,uVar18,(uint)fVar17 | 0x400000,5,uVar8,uVar9,uVar6,
                                      uVar7);
        return fVar35;
      }
      if (fVar35 == 1.0) {
        if (0x7fbfffff < (uint)fVar10) {
          return 1.0;
        }
        fVar35 = (float)FUN_1804fc2b0(0x3f800000,0x3f800000,0x3f800000,4,uVar8,uVar9,uVar6,uVar7);
        return fVar35;
      }
      fVar35 = (float)FUN_1804fc2b0(uVar18,uVar18,(uint)fVar17 | 0x400000,4,uVar8,uVar9,uVar6,uVar7)
      ;
      return fVar35;
    }
    if ((uint)fVar35 < 0x7f800001) {
      if (fVar35 == 1.0) {
        return 1.0;
      }
      if (-1 < (int)fVar17) {
        if (0x3f7fffff < (uint)fVar35) {
          return INFINITY;
        }
        return 0.0;
      }
      fVar10 = 0.0;
      if ((uint)fVar35 < 0x3f800000) {
        fVar10 = INFINITY;
      }
      return fVar10;
    }
  }
  fVar35 = (float)FUN_1804fc2b0((uint)fVar35 | 0x400000,uVar18,(uint)fVar35 | 0x400000,3,uVar8,uVar9
                                ,uVar6,uVar7);
  return fVar35;
}


// RVA 0x203ec40


float MoreMountains_Tools_MMMaths__Lerp
                (float value,float target,float rate,float deltaTime,MethodInfo *method)

{
  float fVar1;
  
  if (deltaTime != 0.0) {
    fVar1 = MoreMountains_Tools_MMMaths__LerpRate(rate,deltaTime);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    value = (value - target) * fVar1 + target;
  }
  return value;
}


// RVA 0x203efb0


UnityEngine_Vector2_o
MoreMountains_Tools_MMMaths__Lerp
          (UnityEngine_Vector2_o value,UnityEngine_Vector2_o target,float rate,float deltaTime,
          MethodInfo *method)

{
  float fVar1;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  
  if (deltaTime != 0.0) {
    uStack_4c = value.fields.y;
    fVar1 = MoreMountains_Tools_MMMaths__LerpRate(rate,deltaTime);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    value.fields.x = (value.fields.x - target.fields.x) * fVar1 + target.fields.x;
    uStack_54 = target.fields.y;
    value.fields.y = (uStack_4c - uStack_54) * fVar1 + uStack_54;
  }
  return (UnityEngine_Vector2_o)value.fields;
}


// RVA 0x203eeb0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__Lerp
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *value,
          UnityEngine_Vector3_o *target,float rate,float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (deltaTime != 0.0) {
    fVar4 = (target->fields).x;
    fVar1 = (target->fields).y;
    fVar2 = (target->fields).z;
    fVar5 = MoreMountains_Tools_MMMaths__LerpRate(rate,deltaTime);
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    fVar3 = (value->fields).z;
    (__return_storage_ptr__->fields).x = ((value->fields).x - fVar4) * fVar5 + fVar4;
    fVar4 = (value->fields).y;
    (__return_storage_ptr__->fields).z = (fVar3 - fVar2) * fVar5 + fVar2;
    (__return_storage_ptr__->fields).y = (fVar4 - fVar1) * fVar5 + fVar1;
    return __return_storage_ptr__;
  }
  fVar4 = (value->fields).z;
  fVar1 = (value->fields).y;
  (__return_storage_ptr__->fields).x = (value->fields).x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar4;
  return __return_storage_ptr__;
}


// RVA 0x203ecc0


UnityEngine_Color_o *
MoreMountains_Tools_MMMaths__Lerp
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *value,
          UnityEngine_Color_o *target,float rate,float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (deltaTime == 0.0) {
    fVar1 = (value->fields).g;
    fVar2 = (value->fields).b;
    fVar3 = (value->fields).a;
    (__return_storage_ptr__->fields).r = (value->fields).r;
    (__return_storage_ptr__->fields).g = fVar1;
    (__return_storage_ptr__->fields).b = fVar2;
    (__return_storage_ptr__->fields).a = fVar3;
  }
  else {
    fVar1 = (target->fields).r;
    fVar2 = (target->fields).g;
    fVar3 = (target->fields).b;
    fVar4 = (target->fields).a;
    fVar6 = MoreMountains_Tools_MMMaths__LerpRate(rate,deltaTime);
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    fVar5 = (value->fields).b;
    (__return_storage_ptr__->fields).r = ((value->fields).r - fVar1) * fVar6 + fVar1;
    fVar1 = (value->fields).g;
    (__return_storage_ptr__->fields).b = (fVar5 - fVar3) * fVar6 + fVar3;
    (__return_storage_ptr__->fields).g = (fVar1 - fVar2) * fVar6 + fVar2;
    (__return_storage_ptr__->fields).a = ((value->fields).a - fVar4) * fVar6 + fVar4;
  }
  return __return_storage_ptr__;
}


// RVA 0x203ede0


UnityEngine_Quaternion_o *
MoreMountains_Tools_MMMaths__Lerp
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Quaternion_o *value,
          UnityEngine_Quaternion_o *target,float rate,float deltaTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Quaternion_o *pUVar3;
  float fVar4;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (deltaTime != 0.0) {
    UStack_38.x = (value->fields).x;
    UStack_38.y = (value->fields).y;
    UStack_38.z = (value->fields).z;
    UStack_38.w = (value->fields).w;
    UStack_28.x = (target->fields).x;
    UStack_28.y = (target->fields).y;
    UStack_28.z = (target->fields).z;
    UStack_28.w = (target->fields).w;
    fVar4 = MoreMountains_Tools_MMMaths__LerpRate(rate,deltaTime);
    pUVar3 = UnityEngine_Quaternion__Lerp
                       (&UStack_18,(UnityEngine_Quaternion_o *)&UStack_28,
                        (UnityEngine_Quaternion_o *)&UStack_38,fVar4);
    fVar4 = (pUVar3->fields).y;
    fVar1 = (pUVar3->fields).z;
    fVar2 = (pUVar3->fields).w;
    (__return_storage_ptr__->fields).x = (pUVar3->fields).x;
    (__return_storage_ptr__->fields).y = fVar4;
    (__return_storage_ptr__->fields).z = fVar1;
    (__return_storage_ptr__->fields).w = fVar2;
    return __return_storage_ptr__;
  }
  fVar4 = (value->fields).y;
  fVar1 = (value->fields).z;
  fVar2 = (value->fields).w;
  (__return_storage_ptr__->fields).x = (value->fields).x;
  (__return_storage_ptr__->fields).y = fVar4;
  (__return_storage_ptr__->fields).z = fVar1;
  (__return_storage_ptr__->fields).w = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x203ee60


UnityEngine_Color32_o
MoreMountains_Tools_MMMaths__Lerp
          (UnityEngine_Color32_o value,UnityEngine_Color32_o target,float rate,float deltaTime,
          MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  UnityEngine_Color32_Fields UVar4;
  
  uVar1 = value.fields.rgba;
  if (deltaTime != 0.0) {
    fVar3 = MoreMountains_Tools_MMMaths__LerpRate(rate,deltaTime);
    uVar2 = target.fields.rgba;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    else if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    UVar4.rgba._3_1_ =
         (char)(int)((float)(int)((uVar1 >> 0x18) - (uVar2 >> 0x18)) * fVar3 +
                    (float)(uVar2 >> 0x18));
    UVar4.rgba._2_1_ =
         (char)(int)((float)(int)((uVar1 >> 0x10 & 0xff) - (uVar2 >> 0x10 & 0xff)) * fVar3 +
                    (float)(uVar2 >> 0x10 & 0xff));
    UVar4.rgba._1_1_ =
         (char)(int)((float)(int)((uVar1 >> 8 & 0xff) - (uVar2 >> 8 & 0xff)) * fVar3 +
                    (float)(uVar2 >> 8 & 0xff));
    UVar4.rgba._0_1_ =
         (char)(int)((float)(int)((uVar1 & 0xff) - (uVar2 & 0xff)) * fVar3 + (float)(uVar2 & 0xff));
    UVar4.r = 0;
    UVar4.g = 0;
    UVar4.b = 0;
    UVar4.a = 0;
    return (UnityEngine_Color32_o)UVar4;
  }
  return (UnityEngine_Color32_o)(value.fields & 0xffffffff);
}


// RVA 0x203e890


float MoreMountains_Tools_MMMaths__Clamp
                (float value,float min,float max,bool clampMin,bool clampMax,MethodInfo *method)

{
  if ((!clampMin) || (min <= value)) {
    min = value;
  }
  if (clampMax) {
    if (min <= max) {
      max = min;
    }
    return max;
  }
  return min;
}


// RVA 0x203f810


float MoreMountains_Tools_MMMaths__RoundToNearestHalf(float a,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e2b20(a,0x3f000000);
  return a - fVar1;
}


// RVA 0x203f060


UnityEngine_Quaternion_o *
MoreMountains_Tools_MMMaths__LookAt2D
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Vector2_o direction,
          MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Quaternion_o *pUVar4;
  float fVar5;
  float fStackX_c;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  fStackX_c = direction.fields.y;
  fVar5 = (float)func_0x0001804e57f0(fStackX_c);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_38.x = (pUVar1->forwardVector).fields.x;
  UStack_38.y = (pUVar1->forwardVector).fields.y;
  UStack_38.z = (pUVar1->forwardVector).fields.z;
  pUVar4 = UnityEngine_Quaternion__AngleAxis
                     (aUStack_28,fVar5 * 57.29578,(UnityEngine_Vector3_o *)&UStack_38);
  fVar5 = (pUVar4->fields).y;
  fVar2 = (pUVar4->fields).z;
  fVar3 = (pUVar4->fields).w;
  (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
  (__return_storage_ptr__->fields).y = fVar5;
  (__return_storage_ptr__->fields).z = fVar2;
  (__return_storage_ptr__->fields).w = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x2040460


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__Vector2ToVector3
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector2_o target,
          MethodInfo *method)

{
  (__return_storage_ptr__->fields).x = target.fields.x;
  (__return_storage_ptr__->fields).y = target.fields.y;
  (__return_storage_ptr__->fields).z = 0.0;
  return __return_storage_ptr__;
}


// RVA 0x2040470


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__Vector2ToVector3
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector2_o target,
          float newZValue,MethodInfo *method)

{
  (__return_storage_ptr__->fields).z = newZValue;
  (__return_storage_ptr__->fields).x = target.fields.x;
  (__return_storage_ptr__->fields).y = target.fields.y;
  return __return_storage_ptr__;
}


// RVA 0x203f840


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__RoundVector3
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)FUN_180008e40((vector->fields).x);
  fVar2 = (float)FUN_180008e40((vector->fields).y);
  fVar3 = (float)FUN_180008e40((vector->fields).z);
  (__return_storage_ptr__->fields).x = fVar1;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x203f2e0


UnityEngine_Vector2_o
MoreMountains_Tools_MMMaths__RandomVector2
          (UnityEngine_Vector2_o minimum,UnityEngine_Vector2_o maximum,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  undefined4 uStackX_24;
  undefined4 uStack_24;
  
  fVar2 = UnityEngine_Random__Range(minimum.fields.x,maximum.fields.x);
  uStackX_24 = maximum.fields.y;
  uStack_24 = minimum.fields.y;
  fVar3 = UnityEngine_Random__Range(uStack_24,uStackX_24);
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  return (UnityEngine_Vector2_o)UVar1;
}


// RVA 0x203f330


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__RandomVector3
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *minimum,
          UnityEngine_Vector3_o *maximum,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = UnityEngine_Random__Range((minimum->fields).x,(maximum->fields).x);
  fVar2 = UnityEngine_Random__Range((minimum->fields).y,(maximum->fields).y);
  fVar3 = UnityEngine_Random__Range((minimum->fields).z,(maximum->fields).z);
  (__return_storage_ptr__->fields).x = fVar1;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x203f240


UnityEngine_Vector2_o
MoreMountains_Tools_MMMaths__RandomPointOnCircle(float circleRadius,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_Fields aUStackX_18 [2];
  
  aUStackX_18[0] =
       (UnityEngine_Vector2_Fields)UnityEngine_Random__get_insideUnitCircle();
  uVar1 = FUN_1805f2170(aUStackX_18,0);
  aUStackX_18[0].y = (float)((ulonglong)uVar1 >> 0x20);
  UVar2.x = (float)uVar1 * circleRadius;
  UVar2.y = aUStackX_18[0].y * circleRadius;
  return (UnityEngine_Vector2_o)UVar2;
}


// RVA 0x203f290


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__RandomPointOnSphere
          (UnityEngine_Vector3_o *__return_storage_ptr__,float sphereRadius,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar2 = UnityEngine_Random__get_onUnitSphere(aUStack_28);
  (__return_storage_ptr__->fields).x = sphereRadius * (pUVar2->fields).x;
  fVar1 = (pUVar2->fields).y;
  (__return_storage_ptr__->fields).z = sphereRadius * (pUVar2->fields).z;
  (__return_storage_ptr__->fields).y = sphereRadius * fVar1;
  return __return_storage_ptr__;
}


// RVA 0x203f590


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__RotatePointAroundPivot
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *point,
          UnityEngine_Vector3_o *pivot,float angle,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = angle * 0.017453292;
  fVar3 = (float)FUN_1804e31f0(fVar6);
  fVar1 = (point->fields).x;
  fVar2 = (pivot->fields).x;
  fVar4 = (float)FUN_1804e3840(fVar6);
  (__return_storage_ptr__->fields).x =
       (fVar3 * (fVar1 - fVar2) - fVar4 * ((point->fields).y - (pivot->fields).y)) +
       (pivot->fields).x;
  fVar5 = (float)FUN_1804e31f0(fVar6);
  fVar1 = (point->fields).y;
  fVar2 = (pivot->fields).y;
  fVar6 = (float)FUN_1804e3840(fVar6);
  fVar3 = (point->fields).x;
  fVar4 = (pivot->fields).x;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).y =
       fVar5 * (fVar1 - fVar2) + fVar6 * (fVar3 - fVar4) + (pivot->fields).y;
  return __return_storage_ptr__;
}


// RVA 0x203f3d0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__RotatePointAroundPivot
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *point,
          UnityEngine_Vector3_o *pivot,UnityEngine_Vector3_o *angle,MethodInfo *method)

{
  UnityEngine_Quaternion_o *pUVar1;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_Fields UStack_18;
  
  UStack_38.fields.x = (angle->fields).x * 0.017453292;
  UStack_38.fields.y = (angle->fields).y * 0.017453292;
  UStack_38.fields.z = (angle->fields).z * 0.017453292;
  pUVar1 = UnityEngine_Quaternion__Internal_FromEulerRad
                     ((UnityEngine_Quaternion_o *)&UStack_18,&UStack_38);
  UStack_38.fields.x = (point->fields).x - (pivot->fields).x;
  UStack_38.fields.y = (point->fields).y - (pivot->fields).y;
  UStack_38.fields.z = (point->fields).z - (pivot->fields).z;
  UStack_18.x = (pUVar1->fields).x;
  UStack_18.y = (pUVar1->fields).y;
  UStack_18.z = (pUVar1->fields).z;
  UStack_18.w = (pUVar1->fields).w;
  pUVar2 = UnityEngine_Quaternion__op_Multiply
                     (&UStack_28,(UnityEngine_Quaternion_o *)&UStack_18,&UStack_38,(MethodInfo *)0x0
                     );
  fVar3 = (pivot->fields).x + (pUVar2->fields).x;
  fVar4 = (pivot->fields).y + (pUVar2->fields).y;
  (point->fields).z = (pivot->fields).z + (pUVar2->fields).z;
  (__return_storage_ptr__->fields).x = fVar3;
  (__return_storage_ptr__->fields).y = fVar4;
  (point->fields).x = fVar3;
  (point->fields).y = fVar4;
  (__return_storage_ptr__->fields).z = (point->fields).z;
  return __return_storage_ptr__;
}


// RVA 0x203f4d0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__RotatePointAroundPivot
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *point,
          UnityEngine_Vector3_o *pivot,UnityEngine_Quaternion_o *quaternion,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_Fields UStack_18;
  
  UStack_38.fields.x = (point->fields).x - (pivot->fields).x;
  UStack_38.fields.z = (point->fields).z - (pivot->fields).z;
  UStack_38.fields.y = (point->fields).y - (pivot->fields).y;
  UStack_18.x = (quaternion->fields).x;
  UStack_18.y = (quaternion->fields).y;
  UStack_18.z = (quaternion->fields).z;
  UStack_18.w = (quaternion->fields).w;
  pUVar1 = UnityEngine_Quaternion__op_Multiply
                     (&UStack_28,(UnityEngine_Quaternion_o *)&UStack_18,&UStack_38,(MethodInfo *)0x0
                     );
  fVar2 = (pivot->fields).x + (pUVar1->fields).x;
  fVar3 = (pivot->fields).y + (pUVar1->fields).y;
  (point->fields).z = (pivot->fields).z + (pUVar1->fields).z;
  (__return_storage_ptr__->fields).x = fVar2;
  (__return_storage_ptr__->fields).y = fVar3;
  (point->fields).x = fVar2;
  (point->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = (point->fields).z;
  return __return_storage_ptr__;
}


// RVA 0x203f660


UnityEngine_Vector2_o
MoreMountains_Tools_MMMaths__RotateVector2
          (UnityEngine_Vector2_o vector,float angle,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (angle != 0.0) {
    fVar2 = (float)FUN_1804e3840(angle * 0.017453292);
    fVar3 = (float)FUN_1804e31f0(angle * 0.017453292);
    uStack_38 = vector.fields.x;
    uStack_34 = vector.fields.y;
    UVar1.y = uStack_34 * fVar3 + uStack_38 * fVar2;
    UVar1.x = uStack_38 * fVar3 - uStack_34 * fVar2;
    return (UnityEngine_Vector2_o)UVar1;
  }
  return (UnityEngine_Vector2_o)vector.fields;
}


// RVA 0x203e520


float MoreMountains_Tools_MMMaths__AngleBetween
                (UnityEngine_Vector2_o vectorA,UnityEngine_Vector2_o vectorB,MethodInfo *method)

{
  System_Math_c *pSVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fStackX_24;
  float fStack_74;
  
  fStackX_24 = vectorB.fields.y;
  fStack_74 = vectorA.fields.y;
  fVar6 = vectorA.fields.x;
  fVar5 = vectorB.fields.x;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_Math_TypeInfo);
  }
  pSVar1 = System_Math_TypeInfo;
  dVar4 = (double)((fStackX_24 * fStackX_24 + fVar5 * fVar5) *
                  (fStack_74 * fStack_74 + fVar6 * fVar6));
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_1804e2a60(dVar4);
  }
  else {
    dVar4 = SQRT(dVar4);
  }
  if ((float)dVar4 < 1e-15) {
    fVar3 = 0.0;
  }
  else {
    fVar2 = (fStackX_24 * fStack_74 + fVar5 * fVar6) / (float)dVar4;
    fVar3 = -1.0;
    if ((-1.0 <= fVar2) && (fVar3 = 1.0, fVar2 <= 1.0)) {
      fVar3 = fVar2;
    }
    if (*(int *)&(pSVar1->_2).field_0x1c == 0) {
      func_0x00018044fe60(pSVar1);
    }
    dVar4 = (double)func_0x0001804e4bc0((double)fVar3);
    fVar3 = (float)dVar4 * 57.29578;
  }
  if (0.0 < fStackX_24 * fVar6 - fVar5 * fStack_74) {
    fVar3 = 360.0 - fVar3;
  }
  return fVar3;
}


// RVA 0x203e6d0


float MoreMountains_Tools_MMMaths__AngleDirection
                (UnityEngine_Vector3_o *vectorA,UnityEngine_Vector3_o *vectorB,
                UnityEngine_Vector3_o *up,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (vectorB->fields).z;
  fVar2 = (vectorA->fields).y;
  fVar3 = (vectorA->fields).z;
  fVar4 = (vectorB->fields).x;
  fVar5 = (vectorA->fields).x;
  fVar6 = (vectorB->fields).y;
  return (fVar4 * fVar3 - fVar1 * fVar5) * (up->fields).y +
         (fVar1 * fVar2 - fVar6 * fVar3) * (up->fields).x +
         (fVar6 * fVar5 - fVar4 * fVar2) * (up->fields).z;
}


// RVA 0x203e9b0


float MoreMountains_Tools_MMMaths__DistanceBetweenPointAndLine
                (UnityEngine_Vector3_o *point,UnityEngine_Vector3_o *lineStart,
                UnityEngine_Vector3_o *lineEnd,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  
  uVar4 = (lineEnd->fields).x;
  uVar5 = (lineEnd->fields).y;
  fVar13 = (point->fields).y;
  fVar10 = (point->fields).x;
  fVar12 = (point->fields).z;
  fVar1 = (lineStart->fields).x;
  fVar2 = (lineStart->fields).y;
  fVar3 = (lineStart->fields).z;
  fVar9 = (float)uVar4 - fVar1;
  fVar8 = (float)uVar5 - fVar2;
  fVar11 = (lineEnd->fields).z - fVar3;
  _fStack_a8 = CONCAT44(fVar8,fVar9);
  fStack_a0 = fVar11;
  fVar6 = (float)FUN_18058b4a0(&fStack_a8,0);
  if (1e-06 < fVar6) {
    fVar9 = fVar9 / fVar6;
    fVar8 = fVar8 / fVar6;
    fVar11 = fVar11 / fVar6;
  }
  fVar13 = (fVar13 - fVar2) * fVar8 + (fVar10 - fVar1) * fVar9 + (fVar12 - fVar3) * fVar11;
  if (fVar13 < 0.0) {
    fVar6 = 0.0;
  }
  else if (fVar13 <= fVar6) {
    fVar6 = fVar13;
  }
  fVar10 = (fVar9 * fVar6 + fVar1) - (point->fields).x;
  fVar13 = (fVar8 * fVar6 + fVar2) - (point->fields).y;
  fVar12 = (fVar11 * fVar6 + fVar3) - (point->fields).z;
  dVar7 = (double)(fVar13 * fVar13 + fVar10 * fVar10 + fVar12 * fVar12);
  if (dVar7 < 0.0) {
    dVar7 = (double)FUN_1804e2a60(dVar7);
  }
  else {
    dVar7 = SQRT(dVar7);
  }
  return (float)dVar7;
}


// RVA 0x203f100


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__ProjectPointOnLine
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *point,
          UnityEngine_Vector3_o *lineStart,UnityEngine_Vector3_o *lineEnd,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  fVar10 = (point->fields).y;
  fVar1 = (lineStart->fields).y;
  fVar2 = (point->fields).x;
  fVar3 = (lineStart->fields).x;
  fVar4 = (point->fields).z;
  fVar5 = (lineStart->fields).z;
  fVar7 = (lineEnd->fields).x - (lineStart->fields).x;
  fVar8 = (lineEnd->fields).y - (lineStart->fields).y;
  fVar9 = (lineEnd->fields).z - (lineStart->fields).z;
  fStack_78 = fVar7;
  fStack_74 = fVar8;
  fStack_70 = fVar9;
  fVar6 = (float)FUN_18058b4a0(&fStack_78,0);
  if (1e-06 < fVar6) {
    fVar7 = fVar7 / fVar6;
    fVar8 = fVar8 / fVar6;
    fVar9 = fVar9 / fVar6;
  }
  fVar10 = (fVar10 - fVar1) * fVar8 + (fVar2 - fVar3) * fVar7 + (fVar4 - fVar5) * fVar9;
  if (fVar10 < 0.0) {
    fVar6 = 0.0;
  }
  else if (fVar10 <= fVar6) {
    fVar6 = fVar10;
  }
  fVar10 = (lineStart->fields).y;
  (__return_storage_ptr__->fields).x = fVar7 * fVar6 + (lineStart->fields).x;
  fVar1 = (lineStart->fields).z;
  (__return_storage_ptr__->fields).y = fVar8 * fVar6 + fVar10;
  (__return_storage_ptr__->fields).z = fVar9 * fVar6 + fVar1;
  return __return_storage_ptr__;
}


// RVA 0x2040410


int32_t MoreMountains_Tools_MMMaths__Sum(System_Int32_array *array,MethodInfo *method)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int32_t iVar4;
  int iVar5;
  
  if (array == (System_Int32_array *)0x0) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  uVar1 = (uint)array->max_length;
  iVar5 = 0;
  uVar3 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)uVar3) {
      return iVar5;
    }
    if (uVar1 <= uVar3) break;
    iVar5 = iVar5 + array->m_Items[(int)uVar3];
    uVar3 = uVar3 + 1;
  }
  /*IndexOutOfRange*/ THROW();
  return iVar4;
}


// RVA 0x203f3c0


int32_t MoreMountains_Tools_MMMaths__RollADice(int32_t numberOfSides,MethodInfo *method)

{
  int32_t iVar1;
  
  if (_DAT_184bf2ee8 == (code *)0x0) {
    _DAT_184bf2ee8 = (code *)FUN_18044fe30(&UNK_183ace7c0,numberOfSides + 1,0);
  }
                                          iVar1 = (*_DAT_184bf2ee8)(1,numberOfSides + 1);
  return iVar1;
}


// RVA 0x203e820


bool MoreMountains_Tools_MMMaths__Chance(int32_t percent,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Random__Range(0,100);
  return iVar1 <= percent;
}


// RVA 0x203e750


float MoreMountains_Tools_MMMaths__Approach(float from,float to,float amount,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = ABS(from);
  if (ABS(from) <= ABS(to)) {
    fVar2 = ABS(to);
  }
  fVar1 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar3 = fVar2 * 1e-06;
  if (fVar2 * 1e-06 <= fVar1) {
    fVar3 = fVar1;
  }
  if (fVar3 <= ABS(to - from)) {
    if (to <= from) {
      if ((to < from) && (from = from - amount, from < to)) {
        return to;
      }
    }
    else {
      from = from + amount;
      if (to < from) {
        return to;
      }
    }
  }
  return from;
}


// RVA 0x1f1c5c0


float MoreMountains_Tools_MMMaths__Remap(float x,float A,float B,float C,float D,MethodInfo *method)

{
  return ((x - A) / (B - A)) * (D - C) + C;
}


// RVA 0x203e850


float MoreMountains_Tools_MMMaths__ClampAngle
                (float angle,float minimumAngle,float maximumAngle,MethodInfo *method)

{
  if (angle < -360.0) {
    angle = angle + 360.0;
  }
  if (360.0 < angle) {
    angle = angle + -360.0;
  }
  if ((minimumAngle <= angle) && (minimumAngle = angle, maximumAngle < angle)) {
    return maximumAngle;
  }
  return minimumAngle;
}


// RVA 0x203f7c0


float MoreMountains_Tools_MMMaths__RoundToDecimal
                (float value,int32_t numberOfDecimals,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 in_register_00001204 [12];
  double adStackX_10 [3];
  
  if (0 < numberOfDecimals) {
    auVar6._0_4_ = value * 10.0 * (float)numberOfDecimals;
    auVar6._4_12_ = in_register_00001204;
    fVar3 = (float)FUN_180008e40(auVar6._0_8_);
    return fVar3 / ((float)numberOfDecimals * 10.0);
  }
  auVar5._4_4_ = in_register_00001204._0_4_;
  auVar5._8_4_ = in_register_00001204._4_4_;
  auVar5._12_4_ = in_register_00001204._8_4_;
  if (value < 0.0) {
    dVar4 = (double)func_0x0001804e3b90((double)value,adStackX_10);
    if (dVar4 == -0.5) {
      fVar3 = (float)adStackX_10[0];
      if (((longlong)adStackX_10[0] & 1U) != 0) {
        return fVar3 - 1.0;
      }
    }
    else {
      fVar3 = (float)func_0x0001804e4e80();
    }
  }
  else {
    dVar4 = (double)func_0x0001804e3b90((double)value,adStackX_10);
    if (dVar4 != 0.5) {
      fVar3 = value + 0.5;
      auVar5._0_4_ = fVar3;
      if (1 < _DAT_184bd99f8) {
        auVar6 = roundss(auVar5,auVar5,9);
        return auVar6._0_4_;
      }
      fVar1 = ABS(fVar3);
      if ((uint)fVar1 < 0x4b000000) {
        if ((uint)fVar1 < 0x3f800000) {
          if (fVar1 != 0.0) {
            if (fVar3 == fVar1) {
              return 0.0;
            }
            return -1.0;
          }
        }
        else {
          fVar2 = (float)(-1 << (0x96U - (char)((uint)fVar1 >> 0x17) & 0x1f) & (uint)fVar3);
          auVar5 = ZEXT416((uint)fVar2);
          if ((fVar3 != fVar1) && (fVar3 != fVar2)) {
            auVar5 = ZEXT416((uint)(fVar2 - 1.0));
          }
        }
      }
      else if (0x7f800000 < (uint)fVar1) {
        return (float)((uint)fVar3 | 0x400000);
      }
      return auVar5._0_4_;
    }
    fVar3 = (float)adStackX_10[0];
    if (((longlong)adStackX_10[0] & 1U) != 0) {
      return fVar3 + 1.0;
    }
  }
  return fVar3;
}


// RVA 0x203f700


float MoreMountains_Tools_MMMaths__RoundToClosest
                (float value,System_Single_array *possibleValues,bool pickSmallestDistance,
                MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  float fVar5;
  
  if (possibleValues == (System_Single_array *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar5 = (float)(*pcVar3)();
    return fVar5;
  }
  if (possibleValues->max_length == 0) {
    return 0.0;
  }
  fVar5 = value;
  if ((int)possibleValues->max_length != 0) {
    fVar5 = possibleValues->m_Items[0];
    uVar4 = 0;
    uVar2 = (uint)possibleValues->max_length;
    method = (MethodInfo *)(ulonglong)uVar2;
    while( true ) {
      if ((int)uVar2 <= (int)uVar4) {
        return fVar5;
      }
      if (uVar2 <= uVar4) break;
      fVar1 = possibleValues->m_Items[(int)uVar4];
      if (ABS(fVar1 - value) < ABS(fVar5 - value)) {
code_r0x00018203f78d:
        fVar5 = fVar1;
code_r0x00018203f790:
        uVar4 = uVar4 + 1;
      }
      else {
        if (ABS(fVar5 - value) != ABS(fVar1 - value)) goto code_r0x00018203f790;
        if (!pickSmallestDistance) {
          if (fVar5 < fVar1) goto code_r0x00018203f788;
          goto code_r0x00018203f790;
        }
        if (fVar1 < fVar5) {
code_r0x00018203f788:
          if (0.0 <= value) goto code_r0x00018203f78d;
          goto code_r0x00018203f790;
        }
        uVar4 = uVar4 + 1;
      }
    }
  }
  FUN_18044fdb0(fVar5,possibleValues,pickSmallestDistance,method);
  pcVar3 = (code *)swi(3);
  fVar5 = (float)(*pcVar3)();
  return fVar5;
}


// RVA 0x203e930


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__DirectionFromAngle
          (UnityEngine_Vector3_o *__return_storage_ptr__,float angle,float additionalAngle,
          MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  
  bVar1 = DAT_184bdd8e6 == '\0';
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  if (bVar1) {
    il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
    DAT_184bdd8e6 = '\x01';
  }
  fVar2 = (float)FUN_1804e3840((angle + additionalAngle) * 0.017453292);
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).x = fVar2;
  fVar2 = (float)FUN_1804e31f0((angle + additionalAngle) * 0.017453292);
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x203e8b0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMMaths__DirectionFromAngle2D
          (UnityEngine_Vector3_o *__return_storage_ptr__,float angle,float additionalAngle,
          MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  
  bVar1 = DAT_184bdd8e6 == '\0';
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  if (bVar1) {
    il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
    DAT_184bdd8e6 = '\x01';
  }
  fVar2 = (float)FUN_1804e31f0((angle + additionalAngle) * 0.017453292);
  (__return_storage_ptr__->fields).x = fVar2;
  fVar2 = (float)FUN_1804e3840((angle + additionalAngle) * 0.017453292);
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = 0.0;
  return __return_storage_ptr__;
}


