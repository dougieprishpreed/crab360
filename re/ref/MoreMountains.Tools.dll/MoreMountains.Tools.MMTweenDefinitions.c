// RVA 0x20772a0


float MoreMountains_Tools_MMTweenDefinitions__LinearAnti_Tween(float t,MethodInfo *method)

{
  return 1.0 - t;
}


// RVA 0x2076680


float MoreMountains_Tools_MMTweenDefinitions__AlmostIdentity(float t,MethodInfo *method)

{
  return t * t * (2.0 - t);
}


// RVA 0x2076ef0


float UnityEngine_Rendering_Universal_TilingJob__square(float t,MethodInfo *method)

{
  return t * t;
}


// RVA 0x20771b0


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Quadratic(float t,MethodInfo *method)

{
  return 1.0 - (1.0 - t) * (1.0 - t);
}


// RVA 0x2076b50


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Quadratic(float t,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= t) {
    fVar1 = (1.0 - t) + (1.0 - t);
    return 1.0 - fVar1 * fVar1 * 0.5;
  }
  return (t + t) * (t + t) * 0.5;
}


// RVA 0x2076e00


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Cubic(float t,MethodInfo *method)

{
  return t * t * t;
}


// RVA 0x2077040


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Cubic(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - t;
  return 1.0 - fVar1 * fVar1 * fVar1;
}


// RVA 0x20768a0


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Cubic(float t,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= t) {
    fVar1 = (1.0 - t) + (1.0 - t);
    return 1.0 - fVar1 * fVar1 * fVar1 * 0.5;
  }
  fVar1 = t + t;
  return fVar1 * fVar1 * fVar1 * 0.5;
}


// RVA 0x2076f00


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Quartic(float t,MethodInfo *method)

{
  undefined1 auVar1 [60];
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined8 in_R8;
  double dVar5;
  double dVar10;
  undefined4 uVar11;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 in_register_00001204 [60];
  undefined1 auVar9 [64];
  float fVar12;
  double dVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];
  undefined1 in_ZMM1 [64];
  float fVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  undefined1 auVar31 [56];
  undefined1 in_ZMM3 [64];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  
  auVar31 = in_ZMM3._8_56_;
  auVar9._4_60_ = in_register_00001204;
  auVar9._0_4_ = t;
  auVar21._0_12_ = ZEXT812(0x40800000);
  auVar21._16_48_ = in_ZMM1._16_48_;
  auVar25._12_4_ = 0;
  auVar25._0_12_ = auVar21._0_12_;
  auVar17 = in_ZMM2._0_16_;
  if (_DAT_184bfb428 != 0) {
    auVar25 = vpunpckldq_avx(auVar25,auVar9._0_16_);
    auVar26 = (undefined1  [16])0x0;
    auVar18 = (undefined1  [16])0x0;
    fVar12 = auVar25._0_4_;
    fVar2 = ABS(fVar12);
    fVar22 = ABS(t);
    uVar14 = auVar25._0_8_;
    if ((uint)fVar2 < 0x7f800000) {
      if ((uint)fVar2 < 0x3f800001) {
        if ((auVar25 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
          if ((uint)fVar22 < 0x7f800001) {
            return 1.0;
          }
          if (0x7fbfffff < (uint)fVar22) {
            return 1.0;
          }
          fVar2 = (float)FUN_1804fc2b0(fVar22,(uint)fVar22 | 0x400000,(uint)fVar22 | 0x400000,3);
          return fVar2;
        }
        method = (MethodInfo *)(ulonglong)(uint)fVar12;
        if (fVar12 == 1.0) {
          if (0x7f800000 < (uint)fVar22) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,(uint)t | 0x400000,(uint)t | 0x400000,3);
            return fVar2;
          }
          return t;
        }
      }
      if ((uint)fVar22 < 0x7f800000) {
        auVar27 = vcvtps2pd_avx(auVar25);
        dVar5 = auVar27._0_8_;
        if ((int)t < 0x3f880000) {
          auVar18 = auVar26;
          if ((int)t < 1) {
            if (fVar22 == 0.0) {
              fVar2 = fVar12;
              if ((int)fVar12 < 0) {
                fVar2 = INFINITY;
              }
              fVar22 = 0.0;
              if ((int)fVar12 < 0) {
                fVar22 = INFINITY;
              }
              uVar4 = 0;
              if (0 < (int)fVar12) {
                fVar2 = 0.0;
              }
              if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
                auVar25 = vroundss_avx(auVar17,auVar25,8);
                uVar4 = 0;
                if (auVar25._0_4_ == fVar12) {
                  if (((int)ROUND(fVar12) & 1U) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (uint)t & 0x80000000;
                  }
                }
              }
              fVar2 = (float)(uVar4 | (uint)fVar2);
              if (fVar22 == 0.0) {
                return fVar2;
              }
              fVar2 = (float)FUN_1804fc2b0(fVar2,uVar14,fVar2,2);
              return fVar2;
            }
            if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
              auVar25 = vroundss_avx(auVar17,auVar25,8);
              if (auVar25._0_4_ != fVar12) {
                fVar2 = (float)FUN_1804fc2b0(fVar22,0xffc00000,0xffc00000,6);
                return fVar2;
              }
              if (((int)ROUND(fVar12) & 1U) != 0) {
                auVar18 = SUB6416(ZEXT464(0x80000000),0);
              }
            }
          }
          auVar25 = vpshufd_avx(auVar27,0xee);
          dVar13 = auVar25._0_8_ - 1.0;
          method = (MethodInfo *)ABS(dVar13);
          if (method < (MethodInfo *)0x3fb0000000000000) {
            vpshufd_avx(auVar18,0x44);
            dVar34 = dVar13 / (dVar13 + 2.0);
            dVar10 = dVar34 + dVar34;
            dVar23 = dVar10 * dVar10;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = dVar23;
            auVar25 = vpshufd_avx(auVar17,0x44);
            auVar18._8_8_ = 0;
            auVar18._0_8_ = dVar23 * dVar23 * dVar10 * dVar23;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = dVar10 * dVar23;
            auVar17 = vunpcklpd_avx(auVar26,auVar18);
            auVar27._0_8_ =
                 auVar17._0_8_ * (auVar25._0_8_ * 0.012500000003771751 + 0.08333333333333179);
            auVar27._8_8_ =
                 auVar17._8_8_ * (auVar25._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
            auVar25 = vpshufd_avx(auVar27,0xee);
            auVar33._8_8_ = 0;
            auVar33._0_8_ = dVar34 * dVar13;
            auVar17 = vpshufd_avx(auVar33,0xee);
            uVar4 = auVar17._0_4_;
            dVar13 = dVar13 + ((auVar25._0_8_ + auVar27._0_8_) - dVar34 * dVar13);
            goto LAB_1804e3d5e;
          }
        }
        auVar25 = vpshufd_avx(auVar27,0xee);
        auVar25 = vpand_avx(auVar25,_DAT_184535bd0);
        uVar4 = (auVar25._4_4_ >> 0xc) + (uint)((auVar25._0_8_ >> 0x2b & 1) != 0);
        auVar17 = vpor_avx(auVar25,_DAT_184535bb0);
        auVar25 = vpshufd_avx(auVar17,0xee);
        auVar25 = vpsrlq_avx(auVar25,0x34);
        auVar25 = vpsubq_avx(auVar25,_DAT_184535bc0);
        auVar25 = vcvtdq2pd_avx(auVar25);
        dVar13 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - auVar17._0_8_) *
                 *(double *)(&UNK_18453bb80 + (ulonglong)uVar4 * 8);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = dVar13;
        auVar17 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar15,ZEXT816(0x3fe0000000000000));
        auVar16._8_8_ = 0;
        auVar16._0_8_ = dVar13;
        auVar17 = vfmadd213sd_fma(auVar17,auVar16,ZEXT816(0x3ff0000000000000));
        dVar5 = dVar5 * ((auVar25._0_8_ * 0.6931471805599453 +
                         *(double *)(&UNK_184535be0 + (ulonglong)uVar4 * 8)) -
                        dVar13 * auVar17._0_8_);
        if (88.72283935546875 < dVar5) {
          auVar25 = vorps_avx(ZEXT416(0x7f800000),auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar25._0_8_,9);
          return fVar2;
        }
        if (dVar5 <= -103.2789306640625) {
          auVar25 = vorps_avx((undefined1  [16])0x0,auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,method,auVar25._0_8_,7);
          return fVar2;
        }
        auVar28._0_8_ = dVar5 * 92.33248261689366;
        auVar28._8_8_ = 0;
        auVar17 = vcvtpd2dq_avx(auVar28);
        auVar25 = vcvtdq2pd_avx(auVar17);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar5;
        auVar26 = vfnmadd231sd_fma(auVar6,auVar25,ZEXT816(0x3f862e42fefa39ef));
        auVar25 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar26,ZEXT816(0x3fe0000000000000));
        auVar25 = vfmadd213sd_fma(auVar25,auVar26,ZEXT816(0x3ff0000000000000));
        auVar29._8_8_ = 0;
        auVar29._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar17._0_4_ & 0x3f) * 8);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = auVar26._0_8_ * auVar25._0_8_;
        auVar26 = vfmadd213sd_fma(auVar7,auVar29,auVar29);
        auVar25 = vpsrad_avx(auVar17,6);
        auVar25 = vpsllq_avx(auVar25,0x34);
        auVar25 = vpaddq_avx(auVar25,auVar26);
        auVar8._0_4_ = (float)auVar25._0_8_;
        auVar8._4_12_ = auVar26._4_12_;
        auVar25 = vorps_avx(auVar8,auVar18);
        return auVar25._0_4_;
      }
      if ((auVar25 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        return 1.0;
      }
      method = (MethodInfo *)(ulonglong)(uint)fVar12;
      if (t == INFINITY) {
        if (-1 < (int)fVar12) {
          return INFINITY;
        }
        return 0.0;
      }
      if (t == -INFINITY) {
        uVar4 = 0;
        fVar2 = fVar12;
        if ((int)fVar12 < 0) {
          fVar2 = 0.0;
        }
        if (0 < (int)fVar12) {
          fVar2 = INFINITY;
        }
        if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
          auVar25 = vroundss_avx(auVar17,auVar25,8);
          uVar4 = 0;
          if ((auVar25._0_4_ == fVar12) && (uVar4 = 0x80000000, ((int)ROUND(fVar12) & 1U) == 0)) {
            uVar4 = 0;
          }
        }
        return (float)(uVar4 | (uint)fVar2);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar2) {
        if (0x7f800000 < (uint)fVar22) {
          if (t == -NAN) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,uVar14,(uint)fVar12 | 0x400000,5);
            return fVar2;
          }
          fVar2 = (float)FUN_1804fc2b0((uint)t | 0x400000,uVar14,(uint)t | 0x400000,5);
          return fVar2;
        }
        if (t == 1.0) {
          if (0x7fbfffff < (uint)fVar2) {
            return 1.0;
          }
          fVar2 = (float)FUN_1804fc2b0(fVar22,0x3f800000,0x3f800000,4);
          return fVar2;
        }
        fVar2 = (float)FUN_1804fc2b0(uVar14,uVar14,(uint)fVar12 | 0x400000,4);
        return fVar2;
      }
      if ((uint)fVar22 < 0x7f800001) {
        if (fVar22 == 1.0) {
          return 1.0;
        }
        if (-1 < (int)fVar12) {
          if (0x3f7fffff < (uint)fVar22) {
            return INFINITY;
          }
          return 0.0;
        }
        fVar2 = 0.0;
        if ((uint)fVar22 < 0x3f800000) {
          fVar2 = INFINITY;
        }
        return fVar2;
      }
    }
    fVar2 = (float)FUN_1804fc2b0((uint)t | 0x400000,method,(uint)t | 0x400000,3);
    return fVar2;
  }
  auVar21._12_4_ = in_register_00001204._0_4_;
  auVar20._12_52_ = auVar21._12_52_;
  auVar20._0_12_ = ZEXT812(0x40800000);
  auVar19._8_56_ = auVar20._8_56_;
  auVar19._0_4_ = auVar21._0_4_;
  auVar19._4_4_ = t;
  uVar4 = 0;
  fVar2 = ABS(t);
  auVar25 = auVar19._0_16_;
  if (0x7f7fffff < (uint)fVar2) {
    if (t == INFINITY) {
      return INFINITY;
    }
    if (t != -INFINITY) {
      fVar2 = (float)FUN_1804fc2b0((uint)t | 0x400000,0x40800000,in_R8,3);
      return fVar2;
    }
    if (_DAT_184bd99f8 < 2) {
      fVar2 = (float)(int)ROUND(auVar19._0_4_);
    }
    else {
      auVar25 = roundss(auVar17,auVar25,8);
      fVar2 = auVar25._0_4_;
    }
    uVar4 = 0;
    if ((fVar2 == auVar19._0_4_) && (uVar4 = 0x80000000, ((int)ROUND(auVar19._0_4_) & 1U) == 0)) {
      uVar4 = 0;
    }
    return (float)(uVar4 | 0x7f800000);
  }
  dVar5 = (double)auVar19._0_4_;
  dVar10 = (double)t;
  uVar11 = (undefined4)((ulonglong)dVar10 >> 0x20);
  if ((int)t < 0x3f880000) {
    if ((int)t < 1) {
      if (fVar2 == 0.0) {
        fVar2 = auVar19._0_4_;
        if (auVar19._0_4_ != 0.0) {
          fVar2 = 0.0;
        }
        if (_DAT_184bd99f8 < 2) {
          fVar22 = (float)(int)ROUND(auVar19._0_4_);
        }
        else {
          auVar25 = roundss(auVar17,auVar25,8);
          fVar22 = auVar25._0_4_;
        }
        uVar4 = 0;
        if (fVar22 == auVar19._0_4_) {
          if (((int)ROUND(auVar19._0_4_) & 1U) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (uint)t & 0x80000000;
          }
        }
        return (float)(uVar4 | (uint)fVar2);
      }
      if (_DAT_184bd99f8 < 2) {
        fVar22 = (float)(int)ROUND(auVar19._0_4_);
      }
      else {
        auVar25 = roundss(auVar17,auVar25,8);
        fVar22 = auVar25._0_4_;
      }
      if (fVar22 != auVar19._0_4_) {
        fVar2 = (float)FUN_1804fc2b0(fVar2,0xffc00000,in_R8,6);
        return fVar2;
      }
      if (((int)ROUND(auVar19._0_4_) & 1U) != 0) {
        uVar4 = 0x80000000;
      }
    }
    auVar30._8_4_ = SUB84(dVar10,0);
    auVar30._0_8_ = dVar10;
    auVar30._16_48_ = in_ZMM3._16_48_;
    auVar30._12_4_ = uVar11;
    auVar31 = auVar30._8_56_;
    dVar13 = dVar10 - 1.0;
    method = (MethodInfo *)ABS(dVar13);
    if (method < (MethodInfo *)0x3fb0000000000000) {
      dVar34 = dVar13 / (dVar13 + 2.0);
      dVar23 = dVar34 + dVar34;
      dVar10 = dVar23 * dVar23;
      auVar32._8_4_ = SUB84(dVar10,0);
      auVar32._0_8_ = dVar10;
      auVar32._12_4_ = (int)((ulonglong)dVar10 >> 0x20);
      dVar13 = dVar13 + ((dVar23 * dVar10 * (dVar10 * 0.012500000003771751 + 0.08333333333333179) +
                         dVar10 * dVar10 * dVar23 * dVar10 *
                         (auVar32._8_8_ * 0.0004348877777076146 + 0.0022321399879194482)) -
                        dVar34 * dVar13);
      goto LAB_1804e3d5e;
    }
  }
  auVar24._8_4_ = SUB84(dVar10,0);
  auVar24._0_8_ = dVar10;
  auVar24._12_4_ = uVar11;
  auVar24 = auVar24 & _DAT_184535bd0;
  uVar3 = (auVar24._4_4_ >> 0xc) + (uint)((auVar24._0_8_ >> 0x2b & 1) != 0);
  auVar1._4_56_ = auVar31;
  auVar1._0_4_ = SUB164(auVar24 | _DAT_184535bb0,0xc);
  dVar13 = ((double)((ulonglong)(uVar3 | 0x3fe00) << 0x2c) - SUB168(auVar24 | _DAT_184535bb0,0)) *
           *(double *)(&UNK_18453bb80 + (ulonglong)uVar3 * 8);
  dVar13 = ((double)(int)(((ulonglong)(auVar1._0_8_ << 0x20) >> 0x34) - 0x3ff) * 0.6931471805599453
           + *(double *)(&UNK_184535be0 + (ulonglong)uVar3 * 8)) -
           (dVar13 * dVar13 * (dVar13 * 0.3333333333333333 + 0.5) + dVar13);
LAB_1804e3d5e:
  dVar5 = dVar5 * dVar13;
  if (88.72283935546875 < dVar5) {
    fVar2 = (float)FUN_1804fc2b0(dVar5,0x7f800000,in_R8,9);
    return fVar2;
  }
  if (dVar5 <= -103.2789306640625) {
    fVar2 = (float)FUN_1804fc2b0(dVar5,method,in_R8,7);
    return fVar2;
  }
  uVar3 = (uint)(dVar5 * 92.33248261689366);
  dVar5 = dVar5 - (double)(int)uVar3 * 0.010830424696249145;
  return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar3 >> 6) << 0x34) +
                                      (longlong)
                                      ((dVar5 * dVar5 * (dVar5 * 0.16666666666666666 + 0.5) + dVar5)
                                       * *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8)
                                      + *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8))
                                      ) | uVar4);
}


// RVA 0x20771d0


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Quartic(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3c60(1.0 - t,0x40800000);
  return 1.0 - fVar1;
}


// RVA 0x2076b90


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Quartic(float t,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= t) {
    fVar1 = (float)FUN_1804e3c60((1.0 - t) + (1.0 - t),0x40800000);
    return 1.0 - fVar1 * 0.5;
  }
  fVar1 = (float)FUN_1804e3c60(t + t,0x40800000);
  return fVar1 * 0.5;
}


// RVA 0x2076f10


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Quintic(float t,MethodInfo *method)

{
  undefined1 auVar1 [60];
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined8 in_R8;
  double dVar5;
  double dVar10;
  undefined4 uVar11;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 in_register_00001204 [60];
  undefined1 auVar9 [64];
  float fVar12;
  double dVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];
  undefined1 in_ZMM1 [64];
  float fVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  undefined1 auVar31 [56];
  undefined1 in_ZMM3 [64];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  
  auVar31 = in_ZMM3._8_56_;
  auVar9._4_60_ = in_register_00001204;
  auVar9._0_4_ = t;
  auVar21._0_12_ = ZEXT812(0x40a00000);
  auVar21._16_48_ = in_ZMM1._16_48_;
  auVar25._12_4_ = 0;
  auVar25._0_12_ = auVar21._0_12_;
  auVar17 = in_ZMM2._0_16_;
  if (_DAT_184bfb428 != 0) {
    auVar25 = vpunpckldq_avx(auVar25,auVar9._0_16_);
    auVar26 = (undefined1  [16])0x0;
    auVar18 = (undefined1  [16])0x0;
    fVar12 = auVar25._0_4_;
    fVar2 = ABS(fVar12);
    fVar22 = ABS(t);
    uVar14 = auVar25._0_8_;
    if ((uint)fVar2 < 0x7f800000) {
      if ((uint)fVar2 < 0x3f800001) {
        if ((auVar25 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
          if ((uint)fVar22 < 0x7f800001) {
            return 1.0;
          }
          if (0x7fbfffff < (uint)fVar22) {
            return 1.0;
          }
          fVar2 = (float)FUN_1804fc2b0(fVar22,(uint)fVar22 | 0x400000,(uint)fVar22 | 0x400000,3);
          return fVar2;
        }
        method = (MethodInfo *)(ulonglong)(uint)fVar12;
        if (fVar12 == 1.0) {
          if (0x7f800000 < (uint)fVar22) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,(uint)t | 0x400000,(uint)t | 0x400000,3);
            return fVar2;
          }
          return t;
        }
      }
      if ((uint)fVar22 < 0x7f800000) {
        auVar27 = vcvtps2pd_avx(auVar25);
        dVar5 = auVar27._0_8_;
        if ((int)t < 0x3f880000) {
          auVar18 = auVar26;
          if ((int)t < 1) {
            if (fVar22 == 0.0) {
              fVar2 = fVar12;
              if ((int)fVar12 < 0) {
                fVar2 = INFINITY;
              }
              fVar22 = 0.0;
              if ((int)fVar12 < 0) {
                fVar22 = INFINITY;
              }
              uVar4 = 0;
              if (0 < (int)fVar12) {
                fVar2 = 0.0;
              }
              if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
                auVar25 = vroundss_avx(auVar17,auVar25,8);
                uVar4 = 0;
                if (auVar25._0_4_ == fVar12) {
                  if (((int)ROUND(fVar12) & 1U) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (uint)t & 0x80000000;
                  }
                }
              }
              fVar2 = (float)(uVar4 | (uint)fVar2);
              if (fVar22 == 0.0) {
                return fVar2;
              }
              fVar2 = (float)FUN_1804fc2b0(fVar2,uVar14,fVar2,2);
              return fVar2;
            }
            if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
              auVar25 = vroundss_avx(auVar17,auVar25,8);
              if (auVar25._0_4_ != fVar12) {
                fVar2 = (float)FUN_1804fc2b0(fVar22,0xffc00000,0xffc00000,6);
                return fVar2;
              }
              if (((int)ROUND(fVar12) & 1U) != 0) {
                auVar18 = SUB6416(ZEXT464(0x80000000),0);
              }
            }
          }
          auVar25 = vpshufd_avx(auVar27,0xee);
          dVar13 = auVar25._0_8_ - 1.0;
          method = (MethodInfo *)ABS(dVar13);
          if (method < (MethodInfo *)0x3fb0000000000000) {
            vpshufd_avx(auVar18,0x44);
            dVar34 = dVar13 / (dVar13 + 2.0);
            dVar10 = dVar34 + dVar34;
            dVar23 = dVar10 * dVar10;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = dVar23;
            auVar25 = vpshufd_avx(auVar17,0x44);
            auVar18._8_8_ = 0;
            auVar18._0_8_ = dVar23 * dVar23 * dVar10 * dVar23;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = dVar10 * dVar23;
            auVar17 = vunpcklpd_avx(auVar26,auVar18);
            auVar27._0_8_ =
                 auVar17._0_8_ * (auVar25._0_8_ * 0.012500000003771751 + 0.08333333333333179);
            auVar27._8_8_ =
                 auVar17._8_8_ * (auVar25._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
            auVar25 = vpshufd_avx(auVar27,0xee);
            auVar33._8_8_ = 0;
            auVar33._0_8_ = dVar34 * dVar13;
            auVar17 = vpshufd_avx(auVar33,0xee);
            uVar4 = auVar17._0_4_;
            dVar13 = dVar13 + ((auVar25._0_8_ + auVar27._0_8_) - dVar34 * dVar13);
            goto LAB_1804e3d5e;
          }
        }
        auVar25 = vpshufd_avx(auVar27,0xee);
        auVar25 = vpand_avx(auVar25,_DAT_184535bd0);
        uVar4 = (auVar25._4_4_ >> 0xc) + (uint)((auVar25._0_8_ >> 0x2b & 1) != 0);
        auVar17 = vpor_avx(auVar25,_DAT_184535bb0);
        auVar25 = vpshufd_avx(auVar17,0xee);
        auVar25 = vpsrlq_avx(auVar25,0x34);
        auVar25 = vpsubq_avx(auVar25,_DAT_184535bc0);
        auVar25 = vcvtdq2pd_avx(auVar25);
        dVar13 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - auVar17._0_8_) *
                 *(double *)(&UNK_18453bb80 + (ulonglong)uVar4 * 8);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = dVar13;
        auVar17 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar15,ZEXT816(0x3fe0000000000000));
        auVar16._8_8_ = 0;
        auVar16._0_8_ = dVar13;
        auVar17 = vfmadd213sd_fma(auVar17,auVar16,ZEXT816(0x3ff0000000000000));
        dVar5 = dVar5 * ((auVar25._0_8_ * 0.6931471805599453 +
                         *(double *)(&UNK_184535be0 + (ulonglong)uVar4 * 8)) -
                        dVar13 * auVar17._0_8_);
        if (88.72283935546875 < dVar5) {
          auVar25 = vorps_avx(ZEXT416(0x7f800000),auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar25._0_8_,9);
          return fVar2;
        }
        if (dVar5 <= -103.2789306640625) {
          auVar25 = vorps_avx((undefined1  [16])0x0,auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,method,auVar25._0_8_,7);
          return fVar2;
        }
        auVar28._0_8_ = dVar5 * 92.33248261689366;
        auVar28._8_8_ = 0;
        auVar17 = vcvtpd2dq_avx(auVar28);
        auVar25 = vcvtdq2pd_avx(auVar17);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar5;
        auVar26 = vfnmadd231sd_fma(auVar6,auVar25,ZEXT816(0x3f862e42fefa39ef));
        auVar25 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar26,ZEXT816(0x3fe0000000000000));
        auVar25 = vfmadd213sd_fma(auVar25,auVar26,ZEXT816(0x3ff0000000000000));
        auVar29._8_8_ = 0;
        auVar29._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar17._0_4_ & 0x3f) * 8);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = auVar26._0_8_ * auVar25._0_8_;
        auVar26 = vfmadd213sd_fma(auVar7,auVar29,auVar29);
        auVar25 = vpsrad_avx(auVar17,6);
        auVar25 = vpsllq_avx(auVar25,0x34);
        auVar25 = vpaddq_avx(auVar25,auVar26);
        auVar8._0_4_ = (float)auVar25._0_8_;
        auVar8._4_12_ = auVar26._4_12_;
        auVar25 = vorps_avx(auVar8,auVar18);
        return auVar25._0_4_;
      }
      if ((auVar25 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        return 1.0;
      }
      method = (MethodInfo *)(ulonglong)(uint)fVar12;
      if (t == INFINITY) {
        if (-1 < (int)fVar12) {
          return INFINITY;
        }
        return 0.0;
      }
      if (t == -INFINITY) {
        uVar4 = 0;
        fVar2 = fVar12;
        if ((int)fVar12 < 0) {
          fVar2 = 0.0;
        }
        if (0 < (int)fVar12) {
          fVar2 = INFINITY;
        }
        if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
          auVar25 = vroundss_avx(auVar17,auVar25,8);
          uVar4 = 0;
          if ((auVar25._0_4_ == fVar12) && (uVar4 = 0x80000000, ((int)ROUND(fVar12) & 1U) == 0)) {
            uVar4 = 0;
          }
        }
        return (float)(uVar4 | (uint)fVar2);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar2) {
        if (0x7f800000 < (uint)fVar22) {
          if (t == -NAN) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,uVar14,(uint)fVar12 | 0x400000,5);
            return fVar2;
          }
          fVar2 = (float)FUN_1804fc2b0((uint)t | 0x400000,uVar14,(uint)t | 0x400000,5);
          return fVar2;
        }
        if (t == 1.0) {
          if (0x7fbfffff < (uint)fVar2) {
            return 1.0;
          }
          fVar2 = (float)FUN_1804fc2b0(fVar22,0x3f800000,0x3f800000,4);
          return fVar2;
        }
        fVar2 = (float)FUN_1804fc2b0(uVar14,uVar14,(uint)fVar12 | 0x400000,4);
        return fVar2;
      }
      if ((uint)fVar22 < 0x7f800001) {
        if (fVar22 == 1.0) {
          return 1.0;
        }
        if (-1 < (int)fVar12) {
          if (0x3f7fffff < (uint)fVar22) {
            return INFINITY;
          }
          return 0.0;
        }
        fVar2 = 0.0;
        if ((uint)fVar22 < 0x3f800000) {
          fVar2 = INFINITY;
        }
        return fVar2;
      }
    }
    fVar2 = (float)FUN_1804fc2b0((uint)t | 0x400000,method,(uint)t | 0x400000,3);
    return fVar2;
  }
  auVar21._12_4_ = in_register_00001204._0_4_;
  auVar20._12_52_ = auVar21._12_52_;
  auVar20._0_12_ = ZEXT812(0x40a00000);
  auVar19._8_56_ = auVar20._8_56_;
  auVar19._0_4_ = auVar21._0_4_;
  auVar19._4_4_ = t;
  uVar4 = 0;
  fVar2 = ABS(t);
  auVar25 = auVar19._0_16_;
  if (0x7f7fffff < (uint)fVar2) {
    if (t == INFINITY) {
      return INFINITY;
    }
    if (t != -INFINITY) {
      fVar2 = (float)FUN_1804fc2b0((uint)t | 0x400000,0x40a00000,in_R8,3);
      return fVar2;
    }
    if (_DAT_184bd99f8 < 2) {
      fVar2 = (float)(int)ROUND(auVar19._0_4_);
    }
    else {
      auVar25 = roundss(auVar17,auVar25,8);
      fVar2 = auVar25._0_4_;
    }
    uVar4 = 0;
    if ((fVar2 == auVar19._0_4_) && (uVar4 = 0x80000000, ((int)ROUND(auVar19._0_4_) & 1U) == 0)) {
      uVar4 = 0;
    }
    return (float)(uVar4 | 0x7f800000);
  }
  dVar5 = (double)auVar19._0_4_;
  dVar10 = (double)t;
  uVar11 = (undefined4)((ulonglong)dVar10 >> 0x20);
  if ((int)t < 0x3f880000) {
    if ((int)t < 1) {
      if (fVar2 == 0.0) {
        fVar2 = auVar19._0_4_;
        if (auVar19._0_4_ != 0.0) {
          fVar2 = 0.0;
        }
        if (_DAT_184bd99f8 < 2) {
          fVar22 = (float)(int)ROUND(auVar19._0_4_);
        }
        else {
          auVar25 = roundss(auVar17,auVar25,8);
          fVar22 = auVar25._0_4_;
        }
        uVar4 = 0;
        if (fVar22 == auVar19._0_4_) {
          if (((int)ROUND(auVar19._0_4_) & 1U) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (uint)t & 0x80000000;
          }
        }
        return (float)(uVar4 | (uint)fVar2);
      }
      if (_DAT_184bd99f8 < 2) {
        fVar22 = (float)(int)ROUND(auVar19._0_4_);
      }
      else {
        auVar25 = roundss(auVar17,auVar25,8);
        fVar22 = auVar25._0_4_;
      }
      if (fVar22 != auVar19._0_4_) {
        fVar2 = (float)FUN_1804fc2b0(fVar2,0xffc00000,in_R8,6);
        return fVar2;
      }
      if (((int)ROUND(auVar19._0_4_) & 1U) != 0) {
        uVar4 = 0x80000000;
      }
    }
    auVar30._8_4_ = SUB84(dVar10,0);
    auVar30._0_8_ = dVar10;
    auVar30._16_48_ = in_ZMM3._16_48_;
    auVar30._12_4_ = uVar11;
    auVar31 = auVar30._8_56_;
    dVar13 = dVar10 - 1.0;
    method = (MethodInfo *)ABS(dVar13);
    if (method < (MethodInfo *)0x3fb0000000000000) {
      dVar34 = dVar13 / (dVar13 + 2.0);
      dVar23 = dVar34 + dVar34;
      dVar10 = dVar23 * dVar23;
      auVar32._8_4_ = SUB84(dVar10,0);
      auVar32._0_8_ = dVar10;
      auVar32._12_4_ = (int)((ulonglong)dVar10 >> 0x20);
      dVar13 = dVar13 + ((dVar23 * dVar10 * (dVar10 * 0.012500000003771751 + 0.08333333333333179) +
                         dVar10 * dVar10 * dVar23 * dVar10 *
                         (auVar32._8_8_ * 0.0004348877777076146 + 0.0022321399879194482)) -
                        dVar34 * dVar13);
      goto LAB_1804e3d5e;
    }
  }
  auVar24._8_4_ = SUB84(dVar10,0);
  auVar24._0_8_ = dVar10;
  auVar24._12_4_ = uVar11;
  auVar24 = auVar24 & _DAT_184535bd0;
  uVar3 = (auVar24._4_4_ >> 0xc) + (uint)((auVar24._0_8_ >> 0x2b & 1) != 0);
  auVar1._4_56_ = auVar31;
  auVar1._0_4_ = SUB164(auVar24 | _DAT_184535bb0,0xc);
  dVar13 = ((double)((ulonglong)(uVar3 | 0x3fe00) << 0x2c) - SUB168(auVar24 | _DAT_184535bb0,0)) *
           *(double *)(&UNK_18453bb80 + (ulonglong)uVar3 * 8);
  dVar13 = ((double)(int)(((ulonglong)(auVar1._0_8_ << 0x20) >> 0x34) - 0x3ff) * 0.6931471805599453
           + *(double *)(&UNK_184535be0 + (ulonglong)uVar3 * 8)) -
           (dVar13 * dVar13 * (dVar13 * 0.3333333333333333 + 0.5) + dVar13);
LAB_1804e3d5e:
  dVar5 = dVar5 * dVar13;
  if (88.72283935546875 < dVar5) {
    fVar2 = (float)FUN_1804fc2b0(dVar5,0x7f800000,in_R8,9);
    return fVar2;
  }
  if (dVar5 <= -103.2789306640625) {
    fVar2 = (float)FUN_1804fc2b0(dVar5,method,in_R8,7);
    return fVar2;
  }
  uVar3 = (uint)(dVar5 * 92.33248261689366);
  dVar5 = dVar5 - (double)(int)uVar3 * 0.010830424696249145;
  return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar3 >> 6) << 0x34) +
                                      (longlong)
                                      ((dVar5 * dVar5 * (dVar5 * 0.16666666666666666 + 0.5) + dVar5)
                                       * *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8)
                                      + *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8))
                                      ) | uVar4);
}


// RVA 0x2077210


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Quintic(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3c60(1.0 - t,0x40a00000);
  return 1.0 - fVar1;
}


// RVA 0x2076c10


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Quintic(float t,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= t) {
    fVar1 = (float)FUN_1804e3c60((1.0 - t) + (1.0 - t),0x40a00000);
    return 1.0 - fVar1 * 0.5;
  }
  fVar1 = (float)FUN_1804e3c60(t + t,0x40a00000);
  return fVar1 * 0.5;
}


// RVA 0x2076d30


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Bounce(float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1804e3840(((t - 0.075) * 6.2831855) / 0.3);
  fVar2 = (float)FUN_1804e3c60(0x40000000,t * -10.0);
  return fVar1 * fVar2 + 1.0;
}


// RVA 0x2076f50


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Bounce(float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1804e3840((((1.0 - t) - 0.075) * 6.2831855) / 0.3);
  fVar2 = (float)FUN_1804e3c60(0x40000000,(1.0 - t) * -10.0);
  return 1.0 - (fVar1 * fVar2 + 1.0);
}


// RVA 0x20766a0


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Bounce(float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (t < 0.5) {
    fVar1 = (float)FUN_1804e3840((((t + t) - 0.075) * 6.2831855) / 0.3);
    fVar2 = (float)FUN_1804e3c60(0x40000000,(t + t) * -10.0);
    fVar1 = (fVar1 * fVar2 + 1.0) * 0.5;
  }
  else {
    fVar2 = (1.0 - t) + (1.0 - t);
    fVar1 = (float)FUN_1804e3840(((fVar2 - 0.075) * 6.2831855) / 0.3);
    fVar2 = (float)FUN_1804e3c60(0x40000000,fVar2 * -10.0);
    fVar1 = 1.0 - (fVar1 * fVar2 + 1.0) * 0.5;
  }
  return fVar1;
}


// RVA 0x2076f20


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Sinusoidal(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3840(t * 1.5707964 - 1.5707964);
  return fVar1 + 1.0;
}


// RVA 0x2077250


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Sinusoidal(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3840((1.0 - t) * 1.5707964 - 1.5707964);
  return 1.0 - (fVar1 + 1.0);
}


// RVA 0x2076c90


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Sinusoidal(float t,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= t) {
    fVar1 = (float)FUN_1804e3840(((1.0 - t) + (1.0 - t)) * 1.5707964 - 1.5707964);
    return 1.0 - (fVar1 + 1.0) * 0.5;
  }
  fVar1 = (float)FUN_1804e3840((t + t) * 1.5707964 - 1.5707964);
  return (fVar1 + 1.0) * 0.5;
}


// RVA 0x2076ed0


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Overhead(float t,MethodInfo *method)

{
  return (t * 2.6 - 1.6) * t * t;
}


// RVA 0x2077170


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Overhead(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - t;
  return 1.0 - (fVar1 * 2.6 - 1.6) * fVar1 * fVar1;
}


// RVA 0x2076ae0


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Overhead(float t,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= t) {
    fVar1 = (1.0 - t) + (1.0 - t);
    return 1.0 - (fVar1 * 2.6 - 1.6) * fVar1 * fVar1 * 0.5;
  }
  fVar1 = t + t;
  return (fVar1 * 2.6 - 1.6) * fVar1 * fVar1 * 0.5;
}


// RVA 0x2076ea0


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Exponential(float t,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [60];
  float fVar4;
  uint uVar5;
  undefined8 in_R8;
  float fVar6;
  float fVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_register_00001204 [60];
  double dVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 in_ZMM3 [64];
  uint uVar25;
  double dVar26;
  undefined1 auVar27 [16];
  
  if (t == 0.0) {
    return 0.0;
  }
  fVar7 = t - 1.0;
  auVar18._4_4_ = in_register_00001204._0_4_;
  auVar18._0_4_ = fVar7;
  auVar18._8_4_ = in_register_00001204._4_4_;
  auVar18._12_4_ = in_register_00001204._8_4_;
  auVar20._0_12_ = ZEXT812(0x44800000);
  auVar20._12_4_ = 0;
  auVar19 = in_ZMM2._0_16_;
  fVar6 = auVar20._0_4_;
  if (_DAT_184bfb428 == 0) {
    fVar4 = ABS(fVar7);
    if (0x7f7fffff < (uint)fVar4) {
      if (0x7f800000 < (uint)fVar4) {
        fVar6 = (float)FUN_1804fc2b0(0x44800000,CONCAT44(0x44800000,fVar7),in_R8,4);
        return fVar6;
      }
      if ((int)fVar7 < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if ((int)fVar4 < 0x3f800001) {
      if (fVar4 == 0.0) {
        return 1.0;
      }
      method = (MethodInfo *)(ulonglong)(uint)fVar7;
      if (fVar7 == 1.0) {
        if ((uint)fVar6 < 0x7f800001) {
          return 1024.0;
        }
        fVar6 = (float)FUN_1804fc2b0(0x44800000,(uint)fVar6 | 0x400000,in_R8,3);
        return fVar6;
      }
    }
    dVar8 = (double)fVar7;
    uVar5 = 0;
    auVar19._0_12_ = ZEXT812(0x4090000000000000);
    auVar19._12_4_ = 0x40900000;
    uVar25 = SUB164(auVar19 & _DAT_184535bd0,4) >> 0xc;
    auVar20 = auVar19 & _DAT_184535bd0 | _DAT_184535bb0;
    auVar3._4_56_ = in_ZMM3._8_56_;
    auVar3._0_4_ = auVar20._12_4_;
    dVar12 = ((double)((ulonglong)(uVar25 | 0x3fe00) << 0x2c) - auVar20._0_8_) *
             *(double *)(&UNK_18453bb80 + (ulonglong)uVar25 * 8);
    dVar12 = ((double)(int)(((ulonglong)(auVar3._0_8_ << 0x20) >> 0x34) - 0x3ff) *
              0.6931471805599453 + *(double *)(&UNK_184535be0 + (ulonglong)uVar25 * 8)) -
             (dVar12 * dVar12 * (dVar12 * 0.3333333333333333 + 0.5) + dVar12);
LAB_1804e3d5e:
    dVar8 = dVar8 * dVar12;
    if (88.72283935546875 < dVar8) {
      fVar6 = (float)FUN_1804fc2b0(dVar8,0x7f800000,in_R8,9);
      return fVar6;
    }
    if (-103.2789306640625 < dVar8) {
      uVar25 = (uint)(dVar8 * 92.33248261689366);
      dVar8 = dVar8 - (double)(int)uVar25 * 0.010830424696249145;
      return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar25 >> 6) << 0x34) +
                                          (longlong)
                                          ((dVar8 * dVar8 * (dVar8 * 0.16666666666666666 + 0.5) +
                                           dVar8) * *(double *)
                                                     (&UNK_18453b980 +
                                                     (ulonglong)(uVar25 & 0x3f) * 8) +
                                          *(double *)
                                           (&UNK_18453b980 + (ulonglong)(uVar25 & 0x3f) * 8))) |
                    uVar5);
    }
    fVar6 = (float)FUN_1804fc2b0(dVar8,method,in_R8,7);
    return fVar6;
  }
  auVar18 = vpunpckldq_avx(auVar18,auVar20);
  auVar17 = (undefined1  [16])0x0;
  auVar16 = (undefined1  [16])0x0;
  fVar4 = auVar18._0_4_;
  fVar7 = ABS(fVar4);
  uVar13 = auVar18._0_8_;
  if ((uint)fVar7 < 0x7f800000) {
    if ((uint)fVar7 < 0x3f800001) {
      if ((auVar18 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        if ((uint)fVar6 < 0x7f800001) {
          return 1.0;
        }
        if (0x7fbfffff < (uint)fVar6) {
          return 1.0;
        }
        fVar6 = (float)FUN_1804fc2b0(fVar6,(uint)fVar6 | 0x400000,(uint)fVar6 | 0x400000,3);
        return fVar6;
      }
      method = (MethodInfo *)(ulonglong)(uint)fVar4;
      if (fVar4 == 1.0) {
        if ((uint)fVar6 < 0x7f800001) {
          return fVar6;
        }
        fVar6 = (float)FUN_1804fc2b0(fVar6,(uint)fVar6 | 0x400000,(uint)fVar6 | 0x400000,3);
        return fVar6;
      }
    }
    if ((uint)fVar6 < 0x7f800000) {
      auVar21 = vcvtps2pd_avx(auVar18);
      dVar8 = auVar21._0_8_;
      if ((uint)fVar6 < 0x3f880000) {
        auVar16 = auVar17;
        if (fVar6 == 0.0) {
          if ((auVar20._0_12_ & (undefined1  [12])0x7fffffff) == (undefined1  [12])0x0) {
            fVar6 = fVar4;
            if ((int)fVar4 < 0) {
              fVar6 = INFINITY;
            }
            fVar7 = 0.0;
            if ((int)fVar4 < 0) {
              fVar7 = INFINITY;
            }
            if (0 < (int)fVar4) {
              fVar6 = 0.0;
            }
            if (((uint)fVar4 & 0x7f800000) < 0x4b000001) {
              vroundss_avx(auVar19,auVar18,8);
            }
            if (fVar7 != 0.0) {
              fVar6 = (float)FUN_1804fc2b0(fVar6,uVar13,fVar6,2);
              return fVar6;
            }
            return fVar6;
          }
          if (((uint)fVar4 & 0x7f800000) < 0x4b000001) {
            auVar20 = vroundss_avx(auVar19,auVar18,8);
            if (auVar20._0_4_ != fVar4) {
              fVar6 = (float)FUN_1804fc2b0(0,0xffc00000,0xffc00000,6);
              return fVar6;
            }
            if (((int)ROUND(fVar4) & 1U) != 0) {
              auVar16 = SUB6416(ZEXT464(0x80000000),0);
            }
          }
        }
        auVar20 = vpshufd_avx(auVar21,0xee);
        dVar12 = auVar20._0_8_ - 1.0;
        method = (MethodInfo *)ABS(dVar12);
        if (method < (MethodInfo *)0x3fb0000000000000) {
          vpshufd_avx(auVar16,0x44);
          dVar26 = dVar12 / (dVar12 + 2.0);
          dVar1 = dVar26 + dVar26;
          dVar2 = dVar1 * dVar1;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = dVar2;
          auVar20 = vpshufd_avx(auVar16,0x44);
          auVar17._8_8_ = 0;
          auVar17._0_8_ = dVar2 * dVar2 * dVar1 * dVar2;
          auVar21._8_8_ = 0;
          auVar21._0_8_ = dVar1 * dVar2;
          auVar18 = vunpcklpd_avx(auVar21,auVar17);
          auVar22._0_8_ =
               auVar18._0_8_ * (auVar20._0_8_ * 0.012500000003771751 + 0.08333333333333179);
          auVar22._8_8_ =
               auVar18._8_8_ * (auVar20._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
          auVar20 = vpshufd_avx(auVar22,0xee);
          auVar27._8_8_ = 0;
          auVar27._0_8_ = dVar26 * dVar12;
          auVar18 = vpshufd_avx(auVar27,0xee);
          uVar5 = auVar18._0_4_;
          dVar12 = dVar12 + ((auVar20._0_8_ + auVar22._0_8_) - dVar26 * dVar12);
          goto LAB_1804e3d5e;
        }
      }
      auVar20 = vpshufd_avx(auVar21,0xee);
      auVar20 = vpand_avx(auVar20,_DAT_184535bd0);
      uVar5 = (auVar20._4_4_ >> 0xc) + (uint)((auVar20._0_8_ >> 0x2b & 1) != 0);
      auVar18 = vpor_avx(auVar20,_DAT_184535bb0);
      auVar20 = vpshufd_avx(auVar18,0xee);
      auVar20 = vpsrlq_avx(auVar20,0x34);
      auVar20 = vpsubq_avx(auVar20,_DAT_184535bc0);
      auVar20 = vcvtdq2pd_avx(auVar20);
      dVar12 = ((double)((ulonglong)(uVar5 | 0x3fe00) << 0x2c) - auVar18._0_8_) *
               *(double *)(&UNK_18453bb80 + (ulonglong)uVar5 * 8);
      auVar14._8_8_ = 0;
      auVar14._0_8_ = dVar12;
      auVar18 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar14,ZEXT816(0x3fe0000000000000));
      auVar15._8_8_ = 0;
      auVar15._0_8_ = dVar12;
      auVar18 = vfmadd213sd_fma(auVar18,auVar15,ZEXT816(0x3ff0000000000000));
      dVar8 = dVar8 * ((auVar20._0_8_ * 0.6931471805599453 +
                       *(double *)(&UNK_184535be0 + (ulonglong)uVar5 * 8)) - dVar12 * auVar18._0_8_)
      ;
      if (88.72283935546875 < dVar8) {
        auVar20 = vorps_avx(ZEXT416(0x7f800000),auVar16);
        fVar6 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar20._0_8_,9);
        return fVar6;
      }
      if (-103.2789306640625 < dVar8) {
        auVar23._0_8_ = dVar8 * 92.33248261689366;
        auVar23._8_8_ = 0;
        auVar18 = vcvtpd2dq_avx(auVar23);
        auVar20 = vcvtdq2pd_avx(auVar18);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = dVar8;
        auVar19 = vfnmadd231sd_fma(auVar9,auVar20,ZEXT816(0x3f862e42fefa39ef));
        auVar20 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar19,ZEXT816(0x3fe0000000000000));
        auVar20 = vfmadd213sd_fma(auVar20,auVar19,ZEXT816(0x3ff0000000000000));
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar18._0_4_ & 0x3f) * 8);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = auVar19._0_8_ * auVar20._0_8_;
        auVar19 = vfmadd213sd_fma(auVar10,auVar24,auVar24);
        auVar20 = vpsrad_avx(auVar18,6);
        auVar20 = vpsllq_avx(auVar20,0x34);
        auVar20 = vpaddq_avx(auVar20,auVar19);
        auVar11._0_4_ = (float)auVar20._0_8_;
        auVar11._4_12_ = auVar19._4_12_;
        auVar20 = vorps_avx(auVar11,auVar16);
        return auVar20._0_4_;
      }
      auVar20 = vorps_avx((undefined1  [16])0x0,auVar16);
      fVar6 = (float)FUN_1804fc2b0(&UNK_184535be0,method,auVar20._0_8_,7);
      return fVar6;
    }
    if ((auVar18 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
      return 1.0;
    }
    method = (MethodInfo *)(ulonglong)(uint)fVar4;
    if (fVar6 == INFINITY) {
      if (-1 < (int)fVar4) {
        return INFINITY;
      }
      return 0.0;
    }
    if (fVar6 == -INFINITY) {
      uVar5 = 0;
      fVar6 = fVar4;
      if ((int)fVar4 < 0) {
        fVar6 = 0.0;
      }
      if (0 < (int)fVar4) {
        fVar6 = INFINITY;
      }
      if (((uint)fVar4 & 0x7f800000) < 0x4b000001) {
        auVar20 = vroundss_avx(auVar19,auVar18,8);
        uVar5 = 0;
        if ((auVar20._0_4_ == fVar4) && (uVar5 = 0x80000000, ((int)ROUND(fVar4) & 1U) == 0)) {
          uVar5 = 0;
        }
      }
      return (float)(uVar5 | (uint)fVar6);
    }
  }
  else {
    if (0x7f800000 < (uint)fVar7) {
      if (0x7f800000 < (uint)fVar6) {
        if (fVar6 != -NAN) {
          fVar6 = (float)FUN_1804fc2b0((uint)fVar6 | 0x400000,uVar13,(uint)fVar6 | 0x400000,5);
          return fVar6;
        }
        fVar6 = (float)FUN_1804fc2b0(0xffc00000,uVar13,(uint)fVar4 | 0x400000,5);
        return fVar6;
      }
      if (fVar6 == 1.0) {
        if (0x7fbfffff < (uint)fVar7) {
          return 1.0;
        }
        fVar6 = (float)FUN_1804fc2b0(0x3f800000,0x3f800000,0x3f800000,4);
        return fVar6;
      }
      fVar6 = (float)FUN_1804fc2b0(uVar13,uVar13,(uint)fVar4 | 0x400000,4);
      return fVar6;
    }
    if ((uint)fVar6 < 0x7f800001) {
      if (fVar6 == 1.0) {
        return 1.0;
      }
      if (-1 < (int)fVar4) {
        if (0x3f7fffff < (uint)fVar6) {
          return INFINITY;
        }
        return 0.0;
      }
      fVar7 = 0.0;
      if ((uint)fVar6 < 0x3f800000) {
        fVar7 = INFINITY;
      }
      return fVar7;
    }
  }
  fVar6 = (float)FUN_1804fc2b0((uint)fVar6 | 0x400000,method,(uint)fVar6 | 0x400000,3);
  return fVar6;
}


// RVA 0x2077120


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Exponential(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (1.0 - t != 0.0) {
    fVar1 = (float)FUN_1804e3c60(0x44800000,(1.0 - t) - 1.0);
  }
  return 1.0 - fVar1;
}


// RVA 0x2076a40


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Exponential(float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (0.5 <= t) {
    fVar1 = 0.0;
    fVar2 = (1.0 - t) + (1.0 - t);
    if (fVar2 != 0.0) {
      fVar1 = (float)FUN_1804e3c60(0x44800000,fVar2 - 1.0);
    }
    return 1.0 - fVar1 * 0.5;
  }
  fVar1 = 0.0;
  if (t + t != 0.0) {
    fVar1 = (float)FUN_1804e3c60(0x44800000,(t + t) - 1.0);
  }
  return fVar1 * 0.5;
}


// RVA 0x2076e10


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Elastic(float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if ((t != 0.0) && (fVar1 = 1.0, t != 1.0)) {
    fVar1 = (float)FUN_1804e3840((((t - 1.0) - 0.1) * 6.2831855) / 0.4);
    fVar2 = (float)FUN_1804e3c60(0x40000000,(t - 1.0) * 10.0);
    fVar1 = fVar1 * -fVar2;
  }
  return fVar1;
}


// RVA 0x2077070


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Elastic(float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0 - t;
  fVar2 = 0.0;
  if (fVar1 != 0.0) {
    if (fVar1 == 1.0) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = (float)FUN_1804e3840((((fVar1 - 1.0) - 0.1) * 6.2831855) / 0.4);
      fVar1 = (float)FUN_1804e3c60(0x40000000,(fVar1 - 1.0) * 10.0);
      fVar2 = fVar2 * -fVar1;
    }
  }
  return 1.0 - fVar2;
}


// RVA 0x20768f0


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Elastic(float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (t < 0.5) {
    fVar2 = t + t;
    fVar1 = 0.0;
    if ((fVar2 != 0.0) && (fVar1 = 1.0, fVar2 != 1.0)) {
      fVar1 = (float)FUN_1804e3840((((fVar2 - 1.0) - 0.1) * 6.2831855) / 0.4);
      fVar2 = (float)FUN_1804e3c60(0x40000000,(fVar2 - 1.0) * 10.0);
      fVar1 = fVar1 * -fVar2;
    }
    fVar1 = fVar1 * 0.5;
  }
  else {
    fVar1 = 0.0;
    fVar2 = (1.0 - t) + (1.0 - t);
    if (fVar2 != 0.0) {
      if (fVar2 == 1.0) {
        fVar1 = 1.0;
      }
      else {
        fVar1 = (float)FUN_1804e3840((((fVar2 - 1.0) - 0.1) * 6.2831855) / 0.4);
        fVar2 = (float)FUN_1804e3c60(0x40000000,(fVar2 - 1.0) * 10.0);
        fVar1 = fVar1 * -fVar2;
      }
    }
    fVar1 = 1.0 - fVar1 * 0.5;
  }
  return fVar1;
}


// RVA 0x2076da0


float MoreMountains_Tools_MMTweenDefinitions__EaseIn_Circular(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - t * t;
  if (0.0 <= fVar1) {
    return 1.0 - SQRT(fVar1);
  }
  fVar1 = (float)FUN_1804e4b20(fVar1);
  return 1.0 - fVar1;
}


// RVA 0x2076fe0


float MoreMountains_Tools_MMTweenDefinitions__EaseOut_Circular(float t,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - (1.0 - t) * (1.0 - t);
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_1804e4b20(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  return 1.0 - (1.0 - fVar1);
}


// RVA 0x20767c0


float MoreMountains_Tools_MMTweenDefinitions__EaseInOut_Circular(float t,MethodInfo *method)

{
  float fVar1;
  
  if (t < 0.5) {
    fVar1 = 1.0 - (t + t) * (t + t);
    if (fVar1 < 0.0) {
      fVar1 = (float)FUN_1804e4b20(fVar1);
    }
    else {
      fVar1 = SQRT(fVar1);
    }
    return (1.0 - fVar1) * 0.5;
  }
  fVar1 = (1.0 - t) + (1.0 - t);
  fVar1 = 1.0 - fVar1 * fVar1;
  if (0.0 <= fVar1) {
    return 1.0 - (1.0 - SQRT(fVar1)) * 0.5;
  }
  fVar1 = (float)FUN_1804e4b20(fVar1);
  return 1.0 - (1.0 - fVar1) * 0.5;
}


