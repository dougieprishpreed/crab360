// RVA 0x206f510


float MoreMountains_Tools_MMTween__Tween
                (float currentTime,float initialTime,float endTime,float startValue,float endValue,
                int32_t curve,MethodInfo *method)

{
  MoreMountains_Tools_MMTween_TweenDelegate_array *pMVar1;
  MoreMountains_Tools_MMTween_TweenDelegate_o *pMVar2;
  code *pcVar3;
  float fVar4;
  
  fVar4 = MoreMountains_Tools_MMMaths__Remap
                    (currentTime,initialTime,endTime,0.0,1.0);
  if (*(int *)&(MoreMountains_Tools_MMTween_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMTween_TypeInfo);
  }
  pMVar1 = MoreMountains_Tools_MMTween_TypeInfo->static_fields->TweenDelegateArray;
  if (pMVar1 != (MoreMountains_Tools_MMTween_TweenDelegate_array *)0x0) {
    if ((uint)pMVar1->max_length <= (uint)curve) {
      FUN_18044fdb0();
      pcVar3 = (code *)swi(3);
      fVar4 = (float)(*pcVar3)();
      return fVar4;
    }
    pMVar2 = pMVar1->m_Items[curve];
    if (pMVar2 != (MoreMountains_Tools_MMTween_TweenDelegate_o *)0x0) {
      fVar4 = (float)(*(code *)(pMVar2->fields).super.super.invoke_impl)
                               ((pMVar2->fields).super.super.method_code,fVar4,
                                (pMVar2->fields).super.super.method);
      return fVar4 * (endValue - startValue) + startValue;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x206db50


float MoreMountains_Tools_MMTween__Evaluate(float t,int32_t curve,MethodInfo *method)

{
  MoreMountains_Tools_MMTween_TweenDelegate_array *pMVar1;
  MoreMountains_Tools_MMTween_TweenDelegate_o *pMVar2;
  code *pcVar3;
  float fVar4;
  
  if (*(int *)&(MoreMountains_Tools_MMTween_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMTween_TypeInfo);
  }
  pMVar1 = MoreMountains_Tools_MMTween_TypeInfo->static_fields->TweenDelegateArray;
  if (pMVar1 != (MoreMountains_Tools_MMTween_TweenDelegate_array *)0x0) {
    if ((uint)pMVar1->max_length <= (uint)curve) {
      FUN_18044fdb0();
      pcVar3 = (code *)swi(3);
      fVar4 = (float)(*pcVar3)();
      return fVar4;
    }
    pMVar2 = pMVar1->m_Items[curve];
    if (pMVar2 != (MoreMountains_Tools_MMTween_TweenDelegate_o *)0x0) {
                                              fVar4 = (float)(*(code *)(pMVar2->fields).super.super.invoke_impl)
                               ((pMVar2->fields).super.super.method_code,t,
                                (pMVar2->fields).super.super.method);
      return fVar4;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x206da40


float MoreMountains_Tools_MMTween__Evaluate
                (float t,MoreMountains_Tools_MMTweenType_o *tweenType,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_AnimationCurve_o *obj;
  MoreMountains_Tools_MMTween_TweenDelegate_array *pMVar2;
  MoreMountains_Tools_MMTween_TweenDelegate_o *pMVar3;
  longlong lVar4;
  code *pcVar5;
  float fVar6;
  
  if (tweenType != (MoreMountains_Tools_MMTweenType_o *)0x0) {
    if ((tweenType->fields).MMTweenDefinitionType == 0) {
      uVar1 = (tweenType->fields).MMTweenCurve;
      pMVar2 = MoreMountains_Tools_MMTween_TypeInfo->static_fields->TweenDelegateArray;
      if (pMVar2 != (MoreMountains_Tools_MMTween_TweenDelegate_array *)0x0) {
        if ((uint)pMVar2->max_length <= uVar1) {
          FUN_18044fdb0();
          pcVar5 = (code *)swi(3);
          fVar6 = (float)(*pcVar5)();
          return fVar6;
        }
        pMVar3 = pMVar2->m_Items[(int)uVar1];
        if (pMVar3 != (MoreMountains_Tools_MMTween_TweenDelegate_o *)0x0) {
                                                  fVar6 = (float)(*(code *)(pMVar3->fields).super.super.invoke_impl)
                                   ((pMVar3->fields).super.super.method_code,t,
                                    (pMVar3->fields).super.super.method);
          return fVar6;
        }
      }
    }
    else {
      if ((tweenType->fields).MMTweenDefinitionType != 1) {
        return 0.0;
      }
      obj = (tweenType->fields).Curve;
      if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
        if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
          lVar4 = (obj->fields).m_Ptr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf1478 == (code *)0x0) {
            _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
          }
                                                  fVar6 = (float)(*_DAT_184bf1478)(lVar4,t);
          return fVar6;
        }
        FUN_18044fdc0(0,t,0);
        pcVar5 = (code *)swi(3);
        fVar6 = (float)(*pcVar5)();
        return fVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  fVar6 = (float)(*pcVar5)();
  return fVar6;
}


// RVA 0x206d850


float MoreMountains_Tools_MMTween__AntiLinearTween(float currentTime,MethodInfo *method)

{
  return 1.0 - currentTime;
}


// RVA 0x206d960


float MoreMountains_Tools_MMTween__EaseInQuadratic(float currentTime,MethodInfo *method)

{
  return currentTime * currentTime;
}


// RVA 0x206da00


float MoreMountains_Tools_MMTween__EaseOutQuadratic(float currentTime,MethodInfo *method)

{
  return 1.0 - (1.0 - currentTime) * (1.0 - currentTime);
}


// RVA 0x206d910


float MoreMountains_Tools_MMTween__EaseInOutQuadratic(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= currentTime) {
    fVar1 = (1.0 - currentTime) + (1.0 - currentTime);
    return 1.0 - fVar1 * fVar1 * 0.5;
  }
  return (currentTime + currentTime) * (currentTime + currentTime) * 0.5;
}


// RVA 0x206d880


float MoreMountains_Tools_MMTween__EaseInCubic(float currentTime,MethodInfo *method)

{
  return currentTime * currentTime * currentTime;
}


// RVA 0x206d9c0


float MoreMountains_Tools_MMTween__EaseOutCubic(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - currentTime;
  return 1.0 - fVar1 * fVar1 * fVar1;
}


// RVA 0x206d8d0


float MoreMountains_Tools_MMTween__EaseInOutCubic(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= currentTime) {
    fVar1 = (1.0 - currentTime) + (1.0 - currentTime);
    return 1.0 - fVar1 * fVar1 * fVar1 * 0.5;
  }
  fVar1 = currentTime + currentTime;
  return fVar1 * fVar1 * fVar1 * 0.5;
}


// RVA 0x206d970


float MoreMountains_Tools_MMTween__EaseInQuartic(float currentTime,MethodInfo *method)

{
  undefined1 auVar1 [60];
  float fVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  undefined8 in_R8;
  double dVar6;
  double dVar11;
  undefined4 uVar12;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 in_register_00001204 [60];
  undefined1 auVar10 [64];
  float fVar13;
  double dVar14;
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
  auVar10._4_60_ = in_register_00001204;
  auVar10._0_4_ = currentTime;
  dVar5 = 0.0;
  auVar21._0_12_ = ZEXT812(0x40800000);
  auVar21._16_48_ = in_ZMM1._16_48_;
  auVar25._12_4_ = 0;
  auVar25._0_12_ = auVar21._0_12_;
  auVar17 = in_ZMM2._0_16_;
  if (_DAT_184bfb428 != 0) {
    auVar25 = vpunpckldq_avx(auVar25,auVar10._0_16_);
    auVar26 = (undefined1  [16])0x0;
    auVar18 = (undefined1  [16])0x0;
    fVar13 = auVar25._0_4_;
    fVar2 = ABS(fVar13);
    fVar22 = ABS(currentTime);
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
        dVar5 = (double)(ulonglong)(uint)fVar13;
        if (fVar13 == 1.0) {
          if (0x7f800000 < (uint)fVar22) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,(uint)currentTime | 0x400000,
                                         (uint)currentTime | 0x400000,3);
            return fVar2;
          }
          return currentTime;
        }
      }
      if ((uint)fVar22 < 0x7f800000) {
        auVar27 = vcvtps2pd_avx(auVar25);
        dVar6 = auVar27._0_8_;
        if ((int)currentTime < 0x3f880000) {
          auVar18 = auVar26;
          if ((int)currentTime < 1) {
            if (fVar22 == 0.0) {
              fVar2 = fVar13;
              if ((int)fVar13 < 0) {
                fVar2 = INFINITY;
              }
              fVar22 = 0.0;
              if ((int)fVar13 < 0) {
                fVar22 = INFINITY;
              }
              uVar4 = 0;
              if (0 < (int)fVar13) {
                fVar2 = 0.0;
              }
              if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
                auVar17 = vroundss_avx(auVar17,auVar25,8);
                uVar4 = 0;
                if (auVar17._0_4_ == fVar13) {
                  if (((int)ROUND(fVar13) & 1U) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (uint)currentTime & 0x80000000;
                  }
                }
              }
              fVar2 = (float)(uVar4 | (uint)fVar2);
              if (fVar22 == 0.0) {
                return fVar2;
              }
              fVar2 = (float)FUN_1804fc2b0(fVar2,auVar25._0_8_,fVar2,2);
              return fVar2;
            }
            if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
              auVar25 = vroundss_avx(auVar17,auVar25,8);
              if (auVar25._0_4_ != fVar13) {
                fVar2 = (float)FUN_1804fc2b0(fVar22,0xffc00000,0xffc00000,6);
                return fVar2;
              }
              if (((int)ROUND(fVar13) & 1U) != 0) {
                auVar18 = SUB6416(ZEXT464(0x80000000),0);
              }
            }
          }
          auVar25 = vpshufd_avx(auVar27,0xee);
          dVar14 = auVar25._0_8_ - 1.0;
          dVar5 = ABS(dVar14);
          if ((ulonglong)dVar5 < 0x3fb0000000000000) {
            vpshufd_avx(auVar18,0x44);
            dVar34 = dVar14 / (dVar14 + 2.0);
            dVar11 = dVar34 + dVar34;
            dVar23 = dVar11 * dVar11;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = dVar23;
            auVar25 = vpshufd_avx(auVar17,0x44);
            auVar18._8_8_ = 0;
            auVar18._0_8_ = dVar23 * dVar23 * dVar11 * dVar23;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = dVar11 * dVar23;
            auVar17 = vunpcklpd_avx(auVar26,auVar18);
            auVar27._0_8_ =
                 auVar17._0_8_ * (auVar25._0_8_ * 0.012500000003771751 + 0.08333333333333179);
            auVar27._8_8_ =
                 auVar17._8_8_ * (auVar25._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
            auVar25 = vpshufd_avx(auVar27,0xee);
            auVar33._8_8_ = 0;
            auVar33._0_8_ = dVar34 * dVar14;
            auVar17 = vpshufd_avx(auVar33,0xee);
            uVar4 = auVar17._0_4_;
            dVar14 = dVar14 + ((auVar25._0_8_ + auVar27._0_8_) - dVar34 * dVar14);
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
        dVar14 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - auVar17._0_8_) *
                 *(double *)(&UNK_18453bb80 + (ulonglong)uVar4 * 8);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = dVar14;
        auVar17 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar15,ZEXT816(0x3fe0000000000000));
        auVar16._8_8_ = 0;
        auVar16._0_8_ = dVar14;
        auVar17 = vfmadd213sd_fma(auVar17,auVar16,ZEXT816(0x3ff0000000000000));
        dVar6 = dVar6 * ((auVar25._0_8_ * 0.6931471805599453 +
                         *(double *)(&UNK_184535be0 + (ulonglong)uVar4 * 8)) -
                        dVar14 * auVar17._0_8_);
        if (88.72283935546875 < dVar6) {
          auVar25 = vorps_avx(ZEXT416(0x7f800000),auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar25._0_8_,9);
          return fVar2;
        }
        if (dVar6 <= -103.2789306640625) {
          auVar25 = vorps_avx((undefined1  [16])0x0,auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,dVar5,auVar25._0_8_,7);
          return fVar2;
        }
        auVar28._0_8_ = dVar6 * 92.33248261689366;
        auVar28._8_8_ = 0;
        auVar17 = vcvtpd2dq_avx(auVar28);
        auVar25 = vcvtdq2pd_avx(auVar17);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = dVar6;
        auVar26 = vfnmadd231sd_fma(auVar7,auVar25,ZEXT816(0x3f862e42fefa39ef));
        auVar25 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar26,ZEXT816(0x3fe0000000000000));
        auVar25 = vfmadd213sd_fma(auVar25,auVar26,ZEXT816(0x3ff0000000000000));
        auVar29._8_8_ = 0;
        auVar29._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar17._0_4_ & 0x3f) * 8);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = auVar26._0_8_ * auVar25._0_8_;
        auVar26 = vfmadd213sd_fma(auVar8,auVar29,auVar29);
        auVar25 = vpsrad_avx(auVar17,6);
        auVar25 = vpsllq_avx(auVar25,0x34);
        auVar25 = vpaddq_avx(auVar25,auVar26);
        auVar9._0_4_ = (float)auVar25._0_8_;
        auVar9._4_12_ = auVar26._4_12_;
        auVar25 = vorps_avx(auVar9,auVar18);
        return auVar25._0_4_;
      }
      if ((auVar25 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        return 1.0;
      }
      dVar5 = (double)(ulonglong)(uint)fVar13;
      if (currentTime == INFINITY) {
        if (-1 < (int)fVar13) {
          return INFINITY;
        }
        return 0.0;
      }
      if (currentTime == -INFINITY) {
        uVar4 = 0;
        fVar2 = fVar13;
        if ((int)fVar13 < 0) {
          fVar2 = 0.0;
        }
        if (0 < (int)fVar13) {
          fVar2 = INFINITY;
        }
        if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
          auVar25 = vroundss_avx(auVar17,auVar25,8);
          uVar4 = 0;
          if ((auVar25._0_4_ == fVar13) && (uVar4 = 0x80000000, ((int)ROUND(fVar13) & 1U) == 0)) {
            uVar4 = 0;
          }
        }
        return (float)(uVar4 | (uint)fVar2);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar2) {
        if (0x7f800000 < (uint)fVar22) {
          if (currentTime == -NAN) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,0,(uint)fVar13 | 0x400000,5);
            return fVar2;
          }
          fVar2 = (float)FUN_1804fc2b0((uint)currentTime | 0x400000,0,(uint)currentTime | 0x400000,5
                                      );
          return fVar2;
        }
        if (currentTime == 1.0) {
          if (0x7fbfffff < (uint)fVar2) {
            return 1.0;
          }
          fVar2 = (float)FUN_1804fc2b0(fVar22,0x3f800000,0x3f800000,4);
          return fVar2;
        }
        fVar2 = (float)FUN_1804fc2b0(auVar25._0_8_,0,(uint)fVar13 | 0x400000,4);
        return fVar2;
      }
      if ((uint)fVar22 < 0x7f800001) {
        if (fVar22 == 1.0) {
          return 1.0;
        }
        if (-1 < (int)fVar13) {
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
    fVar2 = (float)FUN_1804fc2b0((uint)currentTime | 0x400000,dVar5,(uint)currentTime | 0x400000,3);
    return fVar2;
  }
  auVar21._12_4_ = in_register_00001204._0_4_;
  auVar20._12_52_ = auVar21._12_52_;
  auVar20._0_12_ = ZEXT812(0x40800000);
  auVar19._8_56_ = auVar20._8_56_;
  auVar19._0_4_ = auVar21._0_4_;
  auVar19._4_4_ = currentTime;
  uVar4 = 0;
  fVar2 = ABS(currentTime);
  auVar25 = auVar19._0_16_;
  dVar5 = 0.0;
  if (0x7f7fffff < (uint)fVar2) {
    if (currentTime == INFINITY) {
      return INFINITY;
    }
    if (currentTime != -INFINITY) {
      fVar2 = (float)FUN_1804fc2b0((uint)currentTime | 0x400000,0x40800000,in_R8,3);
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
  dVar6 = (double)auVar19._0_4_;
  dVar11 = (double)currentTime;
  uVar12 = (undefined4)((ulonglong)dVar11 >> 0x20);
  if ((int)currentTime < 0x3f880000) {
    if ((int)currentTime < 1) {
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
            uVar4 = (uint)currentTime & 0x80000000;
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
    auVar30._8_4_ = SUB84(dVar11,0);
    auVar30._0_8_ = dVar11;
    auVar30._16_48_ = in_ZMM3._16_48_;
    auVar30._12_4_ = uVar12;
    auVar31 = auVar30._8_56_;
    dVar14 = dVar11 - 1.0;
    dVar5 = ABS(dVar14);
    if ((ulonglong)dVar5 < 0x3fb0000000000000) {
      dVar34 = dVar14 / (dVar14 + 2.0);
      dVar23 = dVar34 + dVar34;
      dVar11 = dVar23 * dVar23;
      auVar32._8_4_ = SUB84(dVar11,0);
      auVar32._0_8_ = dVar11;
      auVar32._12_4_ = (int)((ulonglong)dVar11 >> 0x20);
      dVar14 = dVar14 + ((dVar23 * dVar11 * (dVar11 * 0.012500000003771751 + 0.08333333333333179) +
                         dVar11 * dVar11 * dVar23 * dVar11 *
                         (auVar32._8_8_ * 0.0004348877777076146 + 0.0022321399879194482)) -
                        dVar34 * dVar14);
      goto LAB_1804e3d5e;
    }
  }
  auVar24._8_4_ = SUB84(dVar11,0);
  auVar24._0_8_ = dVar11;
  auVar24._12_4_ = uVar12;
  auVar24 = auVar24 & _DAT_184535bd0;
  uVar3 = (auVar24._4_4_ >> 0xc) + (uint)((auVar24._0_8_ >> 0x2b & 1) != 0);
  auVar1._4_56_ = auVar31;
  auVar1._0_4_ = SUB164(auVar24 | _DAT_184535bb0,0xc);
  dVar14 = ((double)((ulonglong)(uVar3 | 0x3fe00) << 0x2c) - SUB168(auVar24 | _DAT_184535bb0,0)) *
           *(double *)(&UNK_18453bb80 + (ulonglong)uVar3 * 8);
  dVar14 = ((double)(int)(((ulonglong)(auVar1._0_8_ << 0x20) >> 0x34) - 0x3ff) * 0.6931471805599453
           + *(double *)(&UNK_184535be0 + (ulonglong)uVar3 * 8)) -
           (dVar14 * dVar14 * (dVar14 * 0.3333333333333333 + 0.5) + dVar14);
LAB_1804e3d5e:
  dVar6 = dVar6 * dVar14;
  if (88.72283935546875 < dVar6) {
    fVar2 = (float)FUN_1804fc2b0(dVar6,0x7f800000,in_R8,9);
    return fVar2;
  }
  if (dVar6 <= -103.2789306640625) {
    fVar2 = (float)FUN_1804fc2b0(dVar6,dVar5,in_R8,7);
    return fVar2;
  }
  uVar3 = (uint)(dVar6 * 92.33248261689366);
  dVar6 = dVar6 - (double)(int)uVar3 * 0.010830424696249145;
  return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar3 >> 6) << 0x34) +
                                      (longlong)
                                      ((dVar6 * dVar6 * (dVar6 * 0.16666666666666666 + 0.5) + dVar6)
                                       * *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8)
                                      + *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8))
                                      ) | uVar4);
}


// RVA 0x206da10


float MoreMountains_Tools_MMTween__EaseOutQuartic(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3c60(1.0 - currentTime,0x40800000);
  return 1.0 - fVar1;
}


// RVA 0x206d920


float MoreMountains_Tools_MMTween__EaseInOutQuartic(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= currentTime) {
    fVar1 = (float)FUN_1804e3c60((1.0 - currentTime) + (1.0 - currentTime),0x40800000);
    return 1.0 - fVar1 * 0.5;
  }
  fVar1 = (float)FUN_1804e3c60(currentTime + currentTime,0x40800000);
  return fVar1 * 0.5;
}


// RVA 0x206d980


float MoreMountains_Tools_MMTween__EaseInQuintic(float currentTime,MethodInfo *method)

{
  undefined1 auVar1 [60];
  float fVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  undefined8 in_R8;
  double dVar6;
  double dVar11;
  undefined4 uVar12;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 in_register_00001204 [60];
  undefined1 auVar10 [64];
  float fVar13;
  double dVar14;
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
  auVar10._4_60_ = in_register_00001204;
  auVar10._0_4_ = currentTime;
  dVar5 = 0.0;
  auVar21._0_12_ = ZEXT812(0x40a00000);
  auVar21._16_48_ = in_ZMM1._16_48_;
  auVar25._12_4_ = 0;
  auVar25._0_12_ = auVar21._0_12_;
  auVar17 = in_ZMM2._0_16_;
  if (_DAT_184bfb428 != 0) {
    auVar25 = vpunpckldq_avx(auVar25,auVar10._0_16_);
    auVar26 = (undefined1  [16])0x0;
    auVar18 = (undefined1  [16])0x0;
    fVar13 = auVar25._0_4_;
    fVar2 = ABS(fVar13);
    fVar22 = ABS(currentTime);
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
        dVar5 = (double)(ulonglong)(uint)fVar13;
        if (fVar13 == 1.0) {
          if (0x7f800000 < (uint)fVar22) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,(uint)currentTime | 0x400000,
                                         (uint)currentTime | 0x400000,3);
            return fVar2;
          }
          return currentTime;
        }
      }
      if ((uint)fVar22 < 0x7f800000) {
        auVar27 = vcvtps2pd_avx(auVar25);
        dVar6 = auVar27._0_8_;
        if ((int)currentTime < 0x3f880000) {
          auVar18 = auVar26;
          if ((int)currentTime < 1) {
            if (fVar22 == 0.0) {
              fVar2 = fVar13;
              if ((int)fVar13 < 0) {
                fVar2 = INFINITY;
              }
              fVar22 = 0.0;
              if ((int)fVar13 < 0) {
                fVar22 = INFINITY;
              }
              uVar4 = 0;
              if (0 < (int)fVar13) {
                fVar2 = 0.0;
              }
              if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
                auVar17 = vroundss_avx(auVar17,auVar25,8);
                uVar4 = 0;
                if (auVar17._0_4_ == fVar13) {
                  if (((int)ROUND(fVar13) & 1U) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (uint)currentTime & 0x80000000;
                  }
                }
              }
              fVar2 = (float)(uVar4 | (uint)fVar2);
              if (fVar22 == 0.0) {
                return fVar2;
              }
              fVar2 = (float)FUN_1804fc2b0(fVar2,auVar25._0_8_,fVar2,2);
              return fVar2;
            }
            if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
              auVar25 = vroundss_avx(auVar17,auVar25,8);
              if (auVar25._0_4_ != fVar13) {
                fVar2 = (float)FUN_1804fc2b0(fVar22,0xffc00000,0xffc00000,6);
                return fVar2;
              }
              if (((int)ROUND(fVar13) & 1U) != 0) {
                auVar18 = SUB6416(ZEXT464(0x80000000),0);
              }
            }
          }
          auVar25 = vpshufd_avx(auVar27,0xee);
          dVar14 = auVar25._0_8_ - 1.0;
          dVar5 = ABS(dVar14);
          if ((ulonglong)dVar5 < 0x3fb0000000000000) {
            vpshufd_avx(auVar18,0x44);
            dVar34 = dVar14 / (dVar14 + 2.0);
            dVar11 = dVar34 + dVar34;
            dVar23 = dVar11 * dVar11;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = dVar23;
            auVar25 = vpshufd_avx(auVar17,0x44);
            auVar18._8_8_ = 0;
            auVar18._0_8_ = dVar23 * dVar23 * dVar11 * dVar23;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = dVar11 * dVar23;
            auVar17 = vunpcklpd_avx(auVar26,auVar18);
            auVar27._0_8_ =
                 auVar17._0_8_ * (auVar25._0_8_ * 0.012500000003771751 + 0.08333333333333179);
            auVar27._8_8_ =
                 auVar17._8_8_ * (auVar25._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
            auVar25 = vpshufd_avx(auVar27,0xee);
            auVar33._8_8_ = 0;
            auVar33._0_8_ = dVar34 * dVar14;
            auVar17 = vpshufd_avx(auVar33,0xee);
            uVar4 = auVar17._0_4_;
            dVar14 = dVar14 + ((auVar25._0_8_ + auVar27._0_8_) - dVar34 * dVar14);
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
        dVar14 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - auVar17._0_8_) *
                 *(double *)(&UNK_18453bb80 + (ulonglong)uVar4 * 8);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = dVar14;
        auVar17 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar15,ZEXT816(0x3fe0000000000000));
        auVar16._8_8_ = 0;
        auVar16._0_8_ = dVar14;
        auVar17 = vfmadd213sd_fma(auVar17,auVar16,ZEXT816(0x3ff0000000000000));
        dVar6 = dVar6 * ((auVar25._0_8_ * 0.6931471805599453 +
                         *(double *)(&UNK_184535be0 + (ulonglong)uVar4 * 8)) -
                        dVar14 * auVar17._0_8_);
        if (88.72283935546875 < dVar6) {
          auVar25 = vorps_avx(ZEXT416(0x7f800000),auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar25._0_8_,9);
          return fVar2;
        }
        if (dVar6 <= -103.2789306640625) {
          auVar25 = vorps_avx((undefined1  [16])0x0,auVar18);
          fVar2 = (float)FUN_1804fc2b0(&UNK_184535be0,dVar5,auVar25._0_8_,7);
          return fVar2;
        }
        auVar28._0_8_ = dVar6 * 92.33248261689366;
        auVar28._8_8_ = 0;
        auVar17 = vcvtpd2dq_avx(auVar28);
        auVar25 = vcvtdq2pd_avx(auVar17);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = dVar6;
        auVar26 = vfnmadd231sd_fma(auVar7,auVar25,ZEXT816(0x3f862e42fefa39ef));
        auVar25 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar26,ZEXT816(0x3fe0000000000000));
        auVar25 = vfmadd213sd_fma(auVar25,auVar26,ZEXT816(0x3ff0000000000000));
        auVar29._8_8_ = 0;
        auVar29._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar17._0_4_ & 0x3f) * 8);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = auVar26._0_8_ * auVar25._0_8_;
        auVar26 = vfmadd213sd_fma(auVar8,auVar29,auVar29);
        auVar25 = vpsrad_avx(auVar17,6);
        auVar25 = vpsllq_avx(auVar25,0x34);
        auVar25 = vpaddq_avx(auVar25,auVar26);
        auVar9._0_4_ = (float)auVar25._0_8_;
        auVar9._4_12_ = auVar26._4_12_;
        auVar25 = vorps_avx(auVar9,auVar18);
        return auVar25._0_4_;
      }
      if ((auVar25 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        return 1.0;
      }
      dVar5 = (double)(ulonglong)(uint)fVar13;
      if (currentTime == INFINITY) {
        if (-1 < (int)fVar13) {
          return INFINITY;
        }
        return 0.0;
      }
      if (currentTime == -INFINITY) {
        uVar4 = 0;
        fVar2 = fVar13;
        if ((int)fVar13 < 0) {
          fVar2 = 0.0;
        }
        if (0 < (int)fVar13) {
          fVar2 = INFINITY;
        }
        if (((uint)fVar13 & 0x7f800000) < 0x4b000001) {
          auVar25 = vroundss_avx(auVar17,auVar25,8);
          uVar4 = 0;
          if ((auVar25._0_4_ == fVar13) && (uVar4 = 0x80000000, ((int)ROUND(fVar13) & 1U) == 0)) {
            uVar4 = 0;
          }
        }
        return (float)(uVar4 | (uint)fVar2);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar2) {
        if (0x7f800000 < (uint)fVar22) {
          if (currentTime == -NAN) {
            fVar2 = (float)FUN_1804fc2b0(fVar22,0,(uint)fVar13 | 0x400000,5);
            return fVar2;
          }
          fVar2 = (float)FUN_1804fc2b0((uint)currentTime | 0x400000,0,(uint)currentTime | 0x400000,5
                                      );
          return fVar2;
        }
        if (currentTime == 1.0) {
          if (0x7fbfffff < (uint)fVar2) {
            return 1.0;
          }
          fVar2 = (float)FUN_1804fc2b0(fVar22,0x3f800000,0x3f800000,4);
          return fVar2;
        }
        fVar2 = (float)FUN_1804fc2b0(auVar25._0_8_,0,(uint)fVar13 | 0x400000,4);
        return fVar2;
      }
      if ((uint)fVar22 < 0x7f800001) {
        if (fVar22 == 1.0) {
          return 1.0;
        }
        if (-1 < (int)fVar13) {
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
    fVar2 = (float)FUN_1804fc2b0((uint)currentTime | 0x400000,dVar5,(uint)currentTime | 0x400000,3);
    return fVar2;
  }
  auVar21._12_4_ = in_register_00001204._0_4_;
  auVar20._12_52_ = auVar21._12_52_;
  auVar20._0_12_ = ZEXT812(0x40a00000);
  auVar19._8_56_ = auVar20._8_56_;
  auVar19._0_4_ = auVar21._0_4_;
  auVar19._4_4_ = currentTime;
  uVar4 = 0;
  fVar2 = ABS(currentTime);
  auVar25 = auVar19._0_16_;
  dVar5 = 0.0;
  if (0x7f7fffff < (uint)fVar2) {
    if (currentTime == INFINITY) {
      return INFINITY;
    }
    if (currentTime != -INFINITY) {
      fVar2 = (float)FUN_1804fc2b0((uint)currentTime | 0x400000,0x40a00000,in_R8,3);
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
  dVar6 = (double)auVar19._0_4_;
  dVar11 = (double)currentTime;
  uVar12 = (undefined4)((ulonglong)dVar11 >> 0x20);
  if ((int)currentTime < 0x3f880000) {
    if ((int)currentTime < 1) {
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
            uVar4 = (uint)currentTime & 0x80000000;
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
    auVar30._8_4_ = SUB84(dVar11,0);
    auVar30._0_8_ = dVar11;
    auVar30._16_48_ = in_ZMM3._16_48_;
    auVar30._12_4_ = uVar12;
    auVar31 = auVar30._8_56_;
    dVar14 = dVar11 - 1.0;
    dVar5 = ABS(dVar14);
    if ((ulonglong)dVar5 < 0x3fb0000000000000) {
      dVar34 = dVar14 / (dVar14 + 2.0);
      dVar23 = dVar34 + dVar34;
      dVar11 = dVar23 * dVar23;
      auVar32._8_4_ = SUB84(dVar11,0);
      auVar32._0_8_ = dVar11;
      auVar32._12_4_ = (int)((ulonglong)dVar11 >> 0x20);
      dVar14 = dVar14 + ((dVar23 * dVar11 * (dVar11 * 0.012500000003771751 + 0.08333333333333179) +
                         dVar11 * dVar11 * dVar23 * dVar11 *
                         (auVar32._8_8_ * 0.0004348877777076146 + 0.0022321399879194482)) -
                        dVar34 * dVar14);
      goto LAB_1804e3d5e;
    }
  }
  auVar24._8_4_ = SUB84(dVar11,0);
  auVar24._0_8_ = dVar11;
  auVar24._12_4_ = uVar12;
  auVar24 = auVar24 & _DAT_184535bd0;
  uVar3 = (auVar24._4_4_ >> 0xc) + (uint)((auVar24._0_8_ >> 0x2b & 1) != 0);
  auVar1._4_56_ = auVar31;
  auVar1._0_4_ = SUB164(auVar24 | _DAT_184535bb0,0xc);
  dVar14 = ((double)((ulonglong)(uVar3 | 0x3fe00) << 0x2c) - SUB168(auVar24 | _DAT_184535bb0,0)) *
           *(double *)(&UNK_18453bb80 + (ulonglong)uVar3 * 8);
  dVar14 = ((double)(int)(((ulonglong)(auVar1._0_8_ << 0x20) >> 0x34) - 0x3ff) * 0.6931471805599453
           + *(double *)(&UNK_184535be0 + (ulonglong)uVar3 * 8)) -
           (dVar14 * dVar14 * (dVar14 * 0.3333333333333333 + 0.5) + dVar14);
LAB_1804e3d5e:
  dVar6 = dVar6 * dVar14;
  if (88.72283935546875 < dVar6) {
    fVar2 = (float)FUN_1804fc2b0(dVar6,0x7f800000,in_R8,9);
    return fVar2;
  }
  if (dVar6 <= -103.2789306640625) {
    fVar2 = (float)FUN_1804fc2b0(dVar6,dVar5,in_R8,7);
    return fVar2;
  }
  uVar3 = (uint)(dVar6 * 92.33248261689366);
  dVar6 = dVar6 - (double)(int)uVar3 * 0.010830424696249145;
  return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar3 >> 6) << 0x34) +
                                      (longlong)
                                      ((dVar6 * dVar6 * (dVar6 * 0.16666666666666666 + 0.5) + dVar6)
                                       * *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8)
                                      + *(double *)(&UNK_18453b980 + (ulonglong)(uVar3 & 0x3f) * 8))
                                      ) | uVar4);
}


// RVA 0x206da20


float MoreMountains_Tools_MMTween__EaseOutQuintic(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3c60(1.0 - currentTime,0x40a00000);
  return 1.0 - fVar1;
}


// RVA 0x206d930


float MoreMountains_Tools_MMTween__EaseInOutQuintic(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= currentTime) {
    fVar1 = (float)FUN_1804e3c60((1.0 - currentTime) + (1.0 - currentTime),0x40a00000);
    return 1.0 - fVar1 * 0.5;
  }
  fVar1 = (float)FUN_1804e3c60(currentTime + currentTime,0x40a00000);
  return fVar1 * 0.5;
}


// RVA 0x206d990


float MoreMountains_Tools_MMTween__EaseInSinusoidal(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3840(currentTime * 1.5707964 - 1.5707964,0);
  return fVar1 + 1.0;
}


// RVA 0x206da30


float MoreMountains_Tools_MMTween__EaseOutSinusoidal(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3840((1.0 - currentTime) * 1.5707964 - 1.5707964,0);
  return 1.0 - (fVar1 + 1.0);
}


// RVA 0x206d940


float MoreMountains_Tools_MMTween__EaseInOutSinusoidal(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= currentTime) {
    fVar1 = (float)FUN_1804e3840(((1.0 - currentTime) + (1.0 - currentTime)) * 1.5707964 - 1.5707964
                                 ,0);
    return 1.0 - (fVar1 + 1.0) * 0.5;
  }
  fVar1 = (float)FUN_1804e3840((currentTime + currentTime) * 1.5707964 - 1.5707964,0);
  return (fVar1 + 1.0) * 0.5;
}


// RVA 0x206d860


float MoreMountains_Tools_MMTween__EaseInBounce(float currentTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1804e3840(((currentTime - 0.075) * 6.2831855) / 0.3,0);
  fVar2 = (float)FUN_1804e3c60(0x40000000,currentTime * -10.0);
  return fVar1 * fVar2 + 1.0;
}


// RVA 0x206d9a0


float MoreMountains_Tools_MMTween__EaseOutBounce(float currentTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1804e3840((((1.0 - currentTime) - 0.075) * 6.2831855) / 0.3,0);
  fVar2 = (float)FUN_1804e3c60(0x40000000,(1.0 - currentTime) * -10.0);
  return 1.0 - (fVar1 * fVar2 + 1.0);
}


// RVA 0x206d8b0


float MoreMountains_Tools_MMTween__EaseInOutBounce(float currentTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (currentTime < 0.5) {
    fVar1 = (float)FUN_1804e3840((((currentTime + currentTime) - 0.075) * 6.2831855) / 0.3,0);
    fVar2 = (float)FUN_1804e3c60(0x40000000,(currentTime + currentTime) * -10.0);
    fVar1 = (fVar1 * fVar2 + 1.0) * 0.5;
  }
  else {
    fVar2 = (1.0 - currentTime) + (1.0 - currentTime);
    fVar1 = (float)FUN_1804e3840(((fVar2 - 0.075) * 6.2831855) / 0.3,0);
    fVar2 = (float)FUN_1804e3c60(0x40000000,fVar2 * -10.0);
    fVar1 = 1.0 - (fVar1 * fVar2 + 1.0) * 0.5;
  }
  return fVar1;
}


// RVA 0x206d950


float MoreMountains_Tools_MMTween__EaseInOverhead(float currentTime,MethodInfo *method)

{
  return (currentTime * 2.6 - 1.6) * currentTime * currentTime;
}


// RVA 0x206d9f0


float MoreMountains_Tools_MMTween__EaseOutOverhead(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - currentTime;
  return 1.0 - (fVar1 * 2.6 - 1.6) * fVar1 * fVar1;
}


// RVA 0x206d900


float MoreMountains_Tools_MMTween__EaseInOutOverhead(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  if (0.5 <= currentTime) {
    fVar1 = (1.0 - currentTime) + (1.0 - currentTime);
    return 1.0 - (fVar1 * 2.6 - 1.6) * fVar1 * fVar1 * 0.5;
  }
  fVar1 = currentTime + currentTime;
  return (fVar1 * 2.6 - 1.6) * fVar1 * fVar1 * 0.5;
}


// RVA 0x206d8a0


float MoreMountains_Tools_MMTween__EaseInExponential(float currentTime,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [60];
  float fVar4;
  uint uVar5;
  double dVar6;
  undefined8 in_R8;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_register_00001204 [60];
  double dVar13;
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
  
  dVar6 = 0.0;
  if (currentTime == 0.0) {
    return 0.0;
  }
  fVar8 = currentTime - 1.0;
  auVar18._4_4_ = in_register_00001204._0_4_;
  auVar18._0_4_ = fVar8;
  auVar18._8_4_ = in_register_00001204._4_4_;
  auVar18._12_4_ = in_register_00001204._8_4_;
  auVar20._0_12_ = ZEXT812(0x44800000);
  auVar20._12_4_ = 0;
  auVar19 = in_ZMM2._0_16_;
  fVar7 = auVar20._0_4_;
  if (_DAT_184bfb428 == 0) {
    fVar4 = ABS(fVar8);
    if (0x7f7fffff < (uint)fVar4) {
      if (0x7f800000 < (uint)fVar4) {
        fVar7 = (float)FUN_1804fc2b0(0x44800000,0,in_R8,4);
        return fVar7;
      }
      if ((int)fVar8 < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if ((int)fVar4 < 0x3f800001) {
      if (fVar4 == 0.0) {
        return 1.0;
      }
      dVar6 = (double)(ulonglong)(uint)fVar8;
      if (fVar8 == 1.0) {
        if ((uint)fVar7 < 0x7f800001) {
          return 1024.0;
        }
        fVar7 = (float)FUN_1804fc2b0(0x44800000,(uint)fVar7 | 0x400000,in_R8,3);
        return fVar7;
      }
    }
    dVar9 = (double)fVar8;
    uVar5 = 0;
    auVar19._0_12_ = ZEXT812(0x4090000000000000);
    auVar19._12_4_ = 0x40900000;
    uVar25 = SUB164(auVar19 & _DAT_184535bd0,4) >> 0xc;
    auVar20 = auVar19 & _DAT_184535bd0 | _DAT_184535bb0;
    auVar3._4_56_ = in_ZMM3._8_56_;
    auVar3._0_4_ = auVar20._12_4_;
    dVar13 = ((double)((ulonglong)(uVar25 | 0x3fe00) << 0x2c) - auVar20._0_8_) *
             *(double *)(&UNK_18453bb80 + (ulonglong)uVar25 * 8);
    dVar13 = ((double)(int)(((ulonglong)(auVar3._0_8_ << 0x20) >> 0x34) - 0x3ff) *
              0.6931471805599453 + *(double *)(&UNK_184535be0 + (ulonglong)uVar25 * 8)) -
             (dVar13 * dVar13 * (dVar13 * 0.3333333333333333 + 0.5) + dVar13);
LAB_1804e3d5e:
    dVar9 = dVar9 * dVar13;
    if (88.72283935546875 < dVar9) {
      fVar7 = (float)FUN_1804fc2b0(dVar9,0x7f800000,in_R8,9);
      return fVar7;
    }
    if (-103.2789306640625 < dVar9) {
      uVar25 = (uint)(dVar9 * 92.33248261689366);
      dVar9 = dVar9 - (double)(int)uVar25 * 0.010830424696249145;
      return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar25 >> 6) << 0x34) +
                                          (longlong)
                                          ((dVar9 * dVar9 * (dVar9 * 0.16666666666666666 + 0.5) +
                                           dVar9) * *(double *)
                                                     (&UNK_18453b980 +
                                                     (ulonglong)(uVar25 & 0x3f) * 8) +
                                          *(double *)
                                           (&UNK_18453b980 + (ulonglong)(uVar25 & 0x3f) * 8))) |
                    uVar5);
    }
    fVar7 = (float)FUN_1804fc2b0(dVar9,dVar6,in_R8,7);
    return fVar7;
  }
  auVar18 = vpunpckldq_avx(auVar18,auVar20);
  auVar17 = (undefined1  [16])0x0;
  auVar16 = (undefined1  [16])0x0;
  fVar4 = auVar18._0_4_;
  fVar8 = ABS(fVar4);
  if ((uint)fVar8 < 0x7f800000) {
    if ((uint)fVar8 < 0x3f800001) {
      if ((auVar18 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        if ((uint)fVar7 < 0x7f800001) {
          return 1.0;
        }
        if (0x7fbfffff < (uint)fVar7) {
          return 1.0;
        }
        fVar7 = (float)FUN_1804fc2b0(fVar7,(uint)fVar7 | 0x400000,(uint)fVar7 | 0x400000,3);
        return fVar7;
      }
      dVar6 = (double)(ulonglong)(uint)fVar4;
      if (fVar4 == 1.0) {
        if ((uint)fVar7 < 0x7f800001) {
          return fVar7;
        }
        fVar7 = (float)FUN_1804fc2b0(fVar7,(uint)fVar7 | 0x400000,(uint)fVar7 | 0x400000,3);
        return fVar7;
      }
    }
    if ((uint)fVar7 < 0x7f800000) {
      auVar21 = vcvtps2pd_avx(auVar18);
      dVar9 = auVar21._0_8_;
      if ((uint)fVar7 < 0x3f880000) {
        auVar16 = auVar17;
        if (fVar7 == 0.0) {
          if ((auVar20._0_12_ & (undefined1  [12])0x7fffffff) == (undefined1  [12])0x0) {
            fVar7 = fVar4;
            if ((int)fVar4 < 0) {
              fVar7 = INFINITY;
            }
            fVar8 = 0.0;
            if ((int)fVar4 < 0) {
              fVar8 = INFINITY;
            }
            if (0 < (int)fVar4) {
              fVar7 = 0.0;
            }
            if (((uint)fVar4 & 0x7f800000) < 0x4b000001) {
              vroundss_avx(auVar19,auVar18,8);
            }
            if (fVar8 != 0.0) {
              fVar7 = (float)FUN_1804fc2b0(fVar7,auVar18._0_8_,fVar7,2);
              return fVar7;
            }
            return fVar7;
          }
          if (((uint)fVar4 & 0x7f800000) < 0x4b000001) {
            auVar20 = vroundss_avx(auVar19,auVar18,8);
            if (auVar20._0_4_ != fVar4) {
              fVar7 = (float)FUN_1804fc2b0(0,0xffc00000,0xffc00000,6);
              return fVar7;
            }
            if (((int)ROUND(fVar4) & 1U) != 0) {
              auVar16 = SUB6416(ZEXT464(0x80000000),0);
            }
          }
        }
        auVar20 = vpshufd_avx(auVar21,0xee);
        dVar13 = auVar20._0_8_ - 1.0;
        dVar6 = ABS(dVar13);
        if ((ulonglong)dVar6 < 0x3fb0000000000000) {
          vpshufd_avx(auVar16,0x44);
          dVar26 = dVar13 / (dVar13 + 2.0);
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
          auVar27._0_8_ = dVar26 * dVar13;
          auVar18 = vpshufd_avx(auVar27,0xee);
          uVar5 = auVar18._0_4_;
          dVar13 = dVar13 + ((auVar20._0_8_ + auVar22._0_8_) - dVar26 * dVar13);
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
      dVar13 = ((double)((ulonglong)(uVar5 | 0x3fe00) << 0x2c) - auVar18._0_8_) *
               *(double *)(&UNK_18453bb80 + (ulonglong)uVar5 * 8);
      auVar14._8_8_ = 0;
      auVar14._0_8_ = dVar13;
      auVar18 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar14,ZEXT816(0x3fe0000000000000));
      auVar15._8_8_ = 0;
      auVar15._0_8_ = dVar13;
      auVar18 = vfmadd213sd_fma(auVar18,auVar15,ZEXT816(0x3ff0000000000000));
      dVar9 = dVar9 * ((auVar20._0_8_ * 0.6931471805599453 +
                       *(double *)(&UNK_184535be0 + (ulonglong)uVar5 * 8)) - dVar13 * auVar18._0_8_)
      ;
      if (88.72283935546875 < dVar9) {
        auVar20 = vorps_avx(ZEXT416(0x7f800000),auVar16);
        fVar7 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar20._0_8_,9);
        return fVar7;
      }
      if (-103.2789306640625 < dVar9) {
        auVar23._0_8_ = dVar9 * 92.33248261689366;
        auVar23._8_8_ = 0;
        auVar18 = vcvtpd2dq_avx(auVar23);
        auVar20 = vcvtdq2pd_avx(auVar18);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = dVar9;
        auVar19 = vfnmadd231sd_fma(auVar10,auVar20,ZEXT816(0x3f862e42fefa39ef));
        auVar20 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar19,ZEXT816(0x3fe0000000000000));
        auVar20 = vfmadd213sd_fma(auVar20,auVar19,ZEXT816(0x3ff0000000000000));
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar18._0_4_ & 0x3f) * 8);
        auVar11._8_8_ = 0;
        auVar11._0_8_ = auVar19._0_8_ * auVar20._0_8_;
        auVar19 = vfmadd213sd_fma(auVar11,auVar24,auVar24);
        auVar20 = vpsrad_avx(auVar18,6);
        auVar20 = vpsllq_avx(auVar20,0x34);
        auVar20 = vpaddq_avx(auVar20,auVar19);
        auVar12._0_4_ = (float)auVar20._0_8_;
        auVar12._4_12_ = auVar19._4_12_;
        auVar20 = vorps_avx(auVar12,auVar16);
        return auVar20._0_4_;
      }
      auVar20 = vorps_avx((undefined1  [16])0x0,auVar16);
      fVar7 = (float)FUN_1804fc2b0(&UNK_184535be0,dVar6,auVar20._0_8_,7);
      return fVar7;
    }
    if ((auVar18 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
      return 1.0;
    }
    dVar6 = (double)(ulonglong)(uint)fVar4;
    if (fVar7 == INFINITY) {
      if (-1 < (int)fVar4) {
        return INFINITY;
      }
      return 0.0;
    }
    if (fVar7 == -INFINITY) {
      uVar5 = 0;
      fVar7 = fVar4;
      if ((int)fVar4 < 0) {
        fVar7 = 0.0;
      }
      if (0 < (int)fVar4) {
        fVar7 = INFINITY;
      }
      if (((uint)fVar4 & 0x7f800000) < 0x4b000001) {
        auVar20 = vroundss_avx(auVar19,auVar18,8);
        uVar5 = 0;
        if ((auVar20._0_4_ == fVar4) && (uVar5 = 0x80000000, ((int)ROUND(fVar4) & 1U) == 0)) {
          uVar5 = 0;
        }
      }
      return (float)(uVar5 | (uint)fVar7);
    }
  }
  else {
    if (0x7f800000 < (uint)fVar8) {
      if (0x7f800000 < (uint)fVar7) {
        if (fVar7 != -NAN) {
          fVar7 = (float)FUN_1804fc2b0((uint)fVar7 | 0x400000,0,(uint)fVar7 | 0x400000,5);
          return fVar7;
        }
        fVar7 = (float)FUN_1804fc2b0(0xffc00000,0,(uint)fVar4 | 0x400000,5);
        return fVar7;
      }
      if (fVar7 == 1.0) {
        if (0x7fbfffff < (uint)fVar8) {
          return 1.0;
        }
        fVar7 = (float)FUN_1804fc2b0(0x3f800000,0x3f800000,0x3f800000,4);
        return fVar7;
      }
      fVar7 = (float)FUN_1804fc2b0(auVar18._0_8_,0,(uint)fVar4 | 0x400000,4);
      return fVar7;
    }
    if ((uint)fVar7 < 0x7f800001) {
      if (fVar7 == 1.0) {
        return 1.0;
      }
      if (-1 < (int)fVar4) {
        if (0x3f7fffff < (uint)fVar7) {
          return INFINITY;
        }
        return 0.0;
      }
      fVar8 = 0.0;
      if ((uint)fVar7 < 0x3f800000) {
        fVar8 = INFINITY;
      }
      return fVar8;
    }
  }
  fVar7 = (float)FUN_1804fc2b0((uint)fVar7 | 0x400000,dVar6,(uint)fVar7 | 0x400000,3);
  return fVar7;
}


// RVA 0x206d9e0


float MoreMountains_Tools_MMTween__EaseOutExponential(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (1.0 - currentTime != 0.0) {
    fVar1 = (float)FUN_1804e3c60(0x44800000,(1.0 - currentTime) - 1.0);
  }
  return 1.0 - fVar1;
}


// RVA 0x206d8f0


float MoreMountains_Tools_MMTween__EaseInOutExponential(float currentTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (0.5 <= currentTime) {
    fVar1 = 0.0;
    fVar2 = (1.0 - currentTime) + (1.0 - currentTime);
    if (fVar2 != 0.0) {
      fVar1 = (float)FUN_1804e3c60(0x44800000,fVar2 - 1.0);
    }
    return 1.0 - fVar1 * 0.5;
  }
  fVar1 = 0.0;
  if (currentTime + currentTime != 0.0) {
    fVar1 = (float)FUN_1804e3c60(0x44800000,(currentTime + currentTime) - 1.0);
  }
  return fVar1 * 0.5;
}


// RVA 0x206d890


float MoreMountains_Tools_MMTween__EaseInElastic(float currentTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if ((currentTime != 0.0) && (fVar1 = 1.0, currentTime != 1.0)) {
    fVar1 = (float)FUN_1804e3840((((currentTime - 1.0) - 0.1) * 6.2831855) / 0.4,0);
    fVar2 = (float)FUN_1804e3c60(0x40000000,(currentTime - 1.0) * 10.0);
    fVar1 = fVar1 * -fVar2;
  }
  return fVar1;
}


// RVA 0x206d9d0


float MoreMountains_Tools_MMTween__EaseOutElastic(float currentTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0 - currentTime;
  fVar2 = 0.0;
  if (fVar1 != 0.0) {
    if (fVar1 == 1.0) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = (float)FUN_1804e3840((((fVar1 - 1.0) - 0.1) * 6.2831855) / 0.4,0);
      fVar1 = (float)FUN_1804e3c60(0x40000000,(fVar1 - 1.0) * 10.0);
      fVar2 = fVar2 * -fVar1;
    }
  }
  return 1.0 - fVar2;
}


// RVA 0x206d8e0


float MoreMountains_Tools_MMTween__EaseInOutElastic(float currentTime,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (currentTime < 0.5) {
    fVar2 = currentTime + currentTime;
    fVar1 = 0.0;
    if ((fVar2 != 0.0) && (fVar1 = 1.0, fVar2 != 1.0)) {
      fVar1 = (float)FUN_1804e3840((((fVar2 - 1.0) - 0.1) * 6.2831855) / 0.4,0);
      fVar2 = (float)FUN_1804e3c60(0x40000000,(fVar2 - 1.0) * 10.0);
      fVar1 = fVar1 * -fVar2;
    }
    fVar1 = fVar1 * 0.5;
  }
  else {
    fVar1 = 0.0;
    fVar2 = (1.0 - currentTime) + (1.0 - currentTime);
    if (fVar2 != 0.0) {
      if (fVar2 == 1.0) {
        fVar1 = 1.0;
      }
      else {
        fVar1 = (float)FUN_1804e3840((((fVar2 - 1.0) - 0.1) * 6.2831855) / 0.4,0);
        fVar2 = (float)FUN_1804e3c60(0x40000000,(fVar2 - 1.0) * 10.0);
        fVar1 = fVar1 * -fVar2;
      }
    }
    fVar1 = 1.0 - fVar1 * 0.5;
  }
  return fVar1;
}


// RVA 0x206d870


float MoreMountains_Tools_MMTween__EaseInCircular(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - currentTime * currentTime;
  if (0.0 <= fVar1) {
    return 1.0 - SQRT(fVar1);
  }
  fVar1 = (float)FUN_1804e4b20(fVar1,0);
  return 1.0 - fVar1;
}


// RVA 0x206d9b0


float MoreMountains_Tools_MMTween__EaseOutCircular(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 1.0 - (1.0 - currentTime) * (1.0 - currentTime);
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_1804e4b20(fVar1,0);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  return 1.0 - (1.0 - fVar1);
}


// RVA 0x206d8c0


float MoreMountains_Tools_MMTween__EaseInOutCircular(float currentTime,MethodInfo *method)

{
  float fVar1;
  
  if (currentTime < 0.5) {
    fVar1 = 1.0 - (currentTime + currentTime) * (currentTime + currentTime);
    if (fVar1 < 0.0) {
      fVar1 = (float)FUN_1804e4b20(fVar1,0);
    }
    else {
      fVar1 = SQRT(fVar1);
    }
    return (1.0 - fVar1) * 0.5;
  }
  fVar1 = (1.0 - currentTime) + (1.0 - currentTime);
  fVar1 = 1.0 - fVar1 * fVar1;
  if (0.0 <= fVar1) {
    return 1.0 - (1.0 - SQRT(fVar1)) * 0.5;
  }
  fVar1 = (float)FUN_1804e4b20(fVar1,0);
  return 1.0 - (1.0 - fVar1) * 0.5;
}


// RVA 0x206d840


float MoreMountains_Tools_MMTween__AlmostIdentity(float currentTime,MethodInfo *method)

{
  return currentTime * currentTime * (2.0 - currentTime);
}


// RVA 0x206dbe0


MoreMountains_Tools_MMTween_TweenDelegate_o *
MoreMountains_Tools_MMTween__GetTweenMethod(int32_t tween,MethodInfo *method)

{
  MoreMountains_Tools_MMTween_TweenDelegate_o *pMVar1;
  
  switch(tween) {
  default:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 1:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 2:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 3:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 4:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 5:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 6:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 7:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 8:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 9:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 10:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0xb:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0xc:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0xd:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0xe:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0xf:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x10:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x11:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x12:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x13:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x14:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x15:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x16:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x17:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x18:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x19:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x1a:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x1b:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x1c:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x1d:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x1e:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x1f:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
    break;
  case 0x20:
    pMVar1 = (MoreMountains_Tools_MMTween_TweenDelegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
  }
  System_Func<double__double>___ctor();
  return pMVar1;
}


// RVA 0x206eeb0


UnityEngine_Vector2_o
MoreMountains_Tools_MMTween__Tween
          (float currentTime,float initialTime,float endTime,UnityEngine_Vector2_o startValue,
          UnityEngine_Vector2_o endValue,int32_t curve,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector2_Fields UVar3;
  float fStack_64;
  
  fVar1 = MoreMountains_Tools_MMTween__Tween
                    (currentTime,initialTime,endTime,startValue.fields.x,endValue.fields.x,curve);
  fStack_64 = startValue.fields.y;
  fVar2 = MoreMountains_Tools_MMTween__Tween
                    (currentTime,initialTime,endTime,fStack_64,endValue.fields.y,curve);
  UVar3.y = fVar2;
  UVar3.x = fVar1;
  return (UnityEngine_Vector2_o)UVar3;
}


// RVA 0x206ed50


UnityEngine_Vector3_o *
MoreMountains_Tools_MMTween__Tween
          (UnityEngine_Vector3_o *__return_storage_ptr__,float currentTime,float initialTime,
          float endTime,UnityEngine_Vector3_o *startValue,UnityEngine_Vector3_o *endValue,
          int32_t curve,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (endValue->fields).x;
  fVar1 = MoreMountains_Tools_MMTween__Tween
                    (currentTime,initialTime,endTime,(startValue->fields).x,fVar3,curve);
  fVar2 = MoreMountains_Tools_MMTween__Tween
                    (currentTime,initialTime,endTime,(startValue->fields).y,(endValue->fields).y,
                     curve);
  fVar3 = MoreMountains_Tools_MMTween__Tween
                    (currentTime,initialTime,endTime,(startValue->fields).z,(endValue->fields).z,
                     curve);
  (startValue->fields).z = fVar3;
  (startValue->fields).x = fVar1;
  (startValue->fields).y = fVar2;
  fVar3 = (startValue->fields).z;
  (__return_storage_ptr__->fields).x = fVar1;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x206f900


UnityEngine_Quaternion_o *
MoreMountains_Tools_MMTween__Tween
          (UnityEngine_Quaternion_o *__return_storage_ptr__,float currentTime,float initialTime,
          float endTime,UnityEngine_Quaternion_o *startValue,UnityEngine_Quaternion_o *endValue,
          int32_t curve,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Quaternion_o *pUVar3;
  float fVar4;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [4];
  
  UStack_68.x = (endValue->fields).x;
  UStack_68.y = (endValue->fields).y;
  UStack_68.z = (endValue->fields).z;
  UStack_68.w = (endValue->fields).w;
  UStack_58.x = (startValue->fields).x;
  UStack_58.y = (startValue->fields).y;
  UStack_58.z = (startValue->fields).z;
  UStack_58.w = (startValue->fields).w;
  fVar4 = MoreMountains_Tools_MMTween__Tween
                    (currentTime,initialTime,endTime,0.0,1.0,curve);
  pUVar3 = UnityEngine_Quaternion__Slerp
                     (aUStack_48,(UnityEngine_Quaternion_o *)&UStack_58,
                      (UnityEngine_Quaternion_o *)&UStack_68,fVar4);
  fVar4 = (pUVar3->fields).y;
  fVar1 = (pUVar3->fields).z;
  fVar2 = (pUVar3->fields).w;
  (__return_storage_ptr__->fields).x = (pUVar3->fields).x;
  (__return_storage_ptr__->fields).y = fVar4;
  (__return_storage_ptr__->fields).z = fVar1;
  (__return_storage_ptr__->fields).w = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x206f610


float MoreMountains_Tools_MMTween__Tween
                (float currentTime,float initialTime,float endTime,float startValue,float endValue,
                UnityEngine_AnimationCurve_o *curve,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  
  fVar2 = MoreMountains_Tools_MMMaths__Remap
                    (currentTime,initialTime,endTime,0.0,1.0);
  if (curve != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar2 = UnityEngine_AnimationCurve__Evaluate(curve,fVar2);
    return fVar2 * (endValue - startValue) + startValue;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x206f680


UnityEngine_Vector2_o
MoreMountains_Tools_MMTween__Tween
          (float currentTime,float initialTime,float endTime,UnityEngine_Vector2_o startValue,
          UnityEngine_Vector2_o endValue,UnityEngine_AnimationCurve_o *curve,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  float fVar5;
  float fStack_68;
  float fStack_64;
  
  fVar4 = MoreMountains_Tools_MMMaths__Remap
                    (currentTime,initialTime,endTime,0.0,1.0);
  if (curve != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar4 = UnityEngine_AnimationCurve__Evaluate(curve,fVar4);
    fStack_68 = startValue.fields.x;
    fVar5 = MoreMountains_Tools_MMMaths__Remap
                      (currentTime,initialTime,endTime,0.0,1.0);
    fVar5 = UnityEngine_AnimationCurve__Evaluate(curve,fVar5);
    fStack_64 = startValue.fields.y;
    UVar2.y = fVar5 * (endValue.fields.y - fStack_64) + fStack_64;
    UVar2.x = fVar4 * (endValue.fields.x - fStack_68) + fStack_68;
    return (UnityEngine_Vector2_o)UVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x206fa00


UnityEngine_Vector3_o *
MoreMountains_Tools_MMTween__Tween
          (UnityEngine_Vector3_o *__return_storage_ptr__,float currentTime,float initialTime,
          float endTime,UnityEngine_Vector3_o *startValue,UnityEngine_Vector3_o *endValue,
          UnityEngine_AnimationCurve_o *curve,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = MoreMountains_Tools_MMMaths__Remap
                    (currentTime,initialTime,endTime,0.0,1.0);
  if (curve != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar6 = (startValue->fields).x;
    fVar3 = UnityEngine_AnimationCurve__Evaluate(curve,fVar3);
    fVar6 = fVar3 * ((endValue->fields).x - fVar6) + fVar6;
    fVar3 = (startValue->fields).y;
    fVar4 = MoreMountains_Tools_MMMaths__Remap
                      (currentTime,initialTime,endTime,0.0,1.0);
    fVar4 = UnityEngine_AnimationCurve__Evaluate(curve,fVar4);
    fVar3 = fVar4 * ((endValue->fields).y - fVar3) + fVar3;
    fVar4 = (startValue->fields).z;
    fVar5 = MoreMountains_Tools_MMMaths__Remap
                      (currentTime,initialTime,endTime,0.0,1.0);
    fVar5 = UnityEngine_AnimationCurve__Evaluate(curve,fVar5);
    (startValue->fields).z = fVar5 * ((endValue->fields).z - fVar4) + fVar4;
    (startValue->fields).x = fVar6;
    (startValue->fields).y = fVar3;
    fVar4 = (startValue->fields).z;
    (__return_storage_ptr__->fields).x = fVar6;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar4;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Vector3_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x206f7e0


UnityEngine_Quaternion_o *
MoreMountains_Tools_MMTween__Tween
          (UnityEngine_Quaternion_o *__return_storage_ptr__,float currentTime,float initialTime,
          float endTime,UnityEngine_Quaternion_o *startValue,UnityEngine_Quaternion_o *endValue,
          UnityEngine_AnimationCurve_o *curve,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Quaternion_o *pUVar4;
  float fVar5;
  UnityEngine_Quaternion_Fields UStack_78;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_o aUStack_58 [5];
  
  fVar5 = MoreMountains_Tools_MMMaths__Remap
                    (currentTime,initialTime,endTime,0.0,1.0);
  if (curve != (UnityEngine_AnimationCurve_o *)0x0) {
    UStack_78.x = (endValue->fields).x;
    UStack_78.y = (endValue->fields).y;
    UStack_78.z = (endValue->fields).z;
    UStack_78.w = (endValue->fields).w;
    UStack_68.x = (startValue->fields).x;
    UStack_68.y = (startValue->fields).y;
    UStack_68.z = (startValue->fields).z;
    UStack_68.w = (startValue->fields).w;
    fVar5 = UnityEngine_AnimationCurve__Evaluate(curve,fVar5);
    pUVar4 = UnityEngine_Quaternion__Slerp
                       (aUStack_58,(UnityEngine_Quaternion_o *)&UStack_68,
                        (UnityEngine_Quaternion_o *)&UStack_78,fVar5 + 0.0);
    fVar5 = (pUVar4->fields).y;
    fVar2 = (pUVar4->fields).z;
    fVar3 = (pUVar4->fields).w;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar5;
    (__return_storage_ptr__->fields).z = fVar2;
    (__return_storage_ptr__->fields).w = fVar3;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Quaternion_o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x206fc20


float MoreMountains_Tools_MMTween__Tween
                (float currentTime,float initialTime,float endTime,float startValue,float endValue,
                MoreMountains_Tools_MMTweenType_o *tweenType,MethodInfo *method)

{
  int32_t curve;
  UnityEngine_AnimationCurve_o *__this;
  code *pcVar1;
  float fVar2;
  
  if (tweenType != (MoreMountains_Tools_MMTweenType_o *)0x0) {
    if ((tweenType->fields).MMTweenDefinitionType == 0) {
      curve = (tweenType->fields).MMTweenCurve;
      fVar2 = MoreMountains_Tools_MMTween__Tween
                        (currentTime,initialTime,endTime,startValue,endValue,curve,(MethodInfo *)0x0
                        );
    }
    else if ((tweenType->fields).MMTweenDefinitionType == 1) {
      __this = (tweenType->fields).Curve;
      fVar2 = MoreMountains_Tools_MMMaths__Remap
                        (currentTime,initialTime,endTime,0.0,1.0);
      if (__this == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018206fd75;
      fVar2 = UnityEngine_AnimationCurve__Evaluate(__this,fVar2);
      fVar2 = fVar2 * (endValue - startValue) + startValue;
    }
    else {
      fVar2 = 0.0;
    }
    return fVar2;
  }
code_r0x00018206fd75:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x206efc0


UnityEngine_Vector2_o
MoreMountains_Tools_MMTween__Tween
          (float currentTime,float initialTime,float endTime,UnityEngine_Vector2_o startValue,
          UnityEngine_Vector2_o endValue,MoreMountains_Tools_MMTweenType_o *tweenType,
          MethodInfo *method)

{
  int32_t curve;
  UnityEngine_AnimationCurve_o *__this;
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_94;
  
  if (tweenType != (MoreMountains_Tools_MMTweenType_o *)0x0) {
    fVar6 = startValue.fields.x;
    fStack_94 = startValue.fields.y;
    if ((tweenType->fields).MMTweenDefinitionType == 0) {
      curve = (tweenType->fields).MMTweenCurve;
      fVar6 = MoreMountains_Tools_MMTween__Tween
                        (currentTime,initialTime,endTime,fVar6,endValue.fields.x,curve);
      fVar4 = MoreMountains_Tools_MMTween__Tween
                        (currentTime,initialTime,endTime,fStack_94,endValue.fields.y,curve);
      UVar2.y = fVar4;
      UVar2.x = fVar6;
    }
    else if ((tweenType->fields).MMTweenDefinitionType == 1) {
      __this = (tweenType->fields).Curve;
      fVar4 = MoreMountains_Tools_MMMaths__Remap
                        (currentTime,initialTime,endTime,0.0,1.0);
      if (__this == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018206f29c;
      fVar4 = UnityEngine_AnimationCurve__Evaluate(__this,fVar4);
      fVar5 = MoreMountains_Tools_MMMaths__Remap
                        (currentTime,initialTime,endTime,0.0,1.0);
      fVar5 = UnityEngine_AnimationCurve__Evaluate(__this,fVar5);
      UVar2.y = fVar5 * (endValue.fields.y - fStack_94) + fStack_94;
      UVar2.x = fVar4 * (endValue.fields.x - fVar6) + fVar6;
    }
    else {
      UVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
    }
    return (UnityEngine_Vector2_o)UVar2;
  }
code_r0x00018206f29c:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x206e9a0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMTween__Tween
          (UnityEngine_Vector3_o *__return_storage_ptr__,float currentTime,float initialTime,
          float endTime,UnityEngine_Vector3_o *startValue,UnityEngine_Vector3_o *endValue,
          MoreMountains_Tools_MMTweenType_o *tweenType,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int32_t curve;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_AnimationCurve_o *__this;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (tweenType != (MoreMountains_Tools_MMTweenType_o *)0x0) {
    if ((tweenType->fields).MMTweenDefinitionType == 0) {
      curve = (tweenType->fields).MMTweenCurve;
      fVar6 = (endValue->fields).x;
      fVar11 = (endValue->fields).y;
      fVar12 = (endValue->fields).z;
      fVar6 = MoreMountains_Tools_MMTween__Tween
                        (currentTime,initialTime,endTime,(startValue->fields).x,fVar6,curve);
      fVar11 = MoreMountains_Tools_MMTween__Tween
                         (currentTime,initialTime,endTime,(startValue->fields).y,fVar11,curve);
      fVar12 = MoreMountains_Tools_MMTween__Tween
                         (currentTime,initialTime,endTime,(startValue->fields).z,fVar12,curve);
      (__return_storage_ptr__->fields).z = fVar12;
      (__return_storage_ptr__->fields).x = fVar6;
      (__return_storage_ptr__->fields).y = fVar11;
    }
    else if ((tweenType->fields).MMTweenDefinitionType == 1) {
      __this = (tweenType->fields).Curve;
      fVar6 = MoreMountains_Tools_MMMaths__Remap
                        (currentTime,initialTime,endTime,0.0,1.0);
      if (__this == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018206ed42;
      fVar11 = (startValue->fields).x;
      fVar12 = (startValue->fields).y;
      fVar1 = (startValue->fields).z;
      fVar7 = UnityEngine_AnimationCurve__Evaluate(__this,fVar6);
      fVar6 = (endValue->fields).x;
      fVar2 = (endValue->fields).y;
      fVar8 = MoreMountains_Tools_MMMaths__Remap
                        (currentTime,initialTime,endTime,0.0,1.0);
      fVar9 = UnityEngine_AnimationCurve__Evaluate(__this,fVar8);
      fVar8 = (endValue->fields).z;
      fVar10 = MoreMountains_Tools_MMMaths__Remap
                         (currentTime,initialTime,endTime,0.0,1.0);
      fVar10 = UnityEngine_AnimationCurve__Evaluate(__this,fVar10);
      (__return_storage_ptr__->fields).x = fVar7 * (fVar6 - fVar11) + fVar11;
      (__return_storage_ptr__->fields).y = fVar9 * (fVar2 - fVar12) + fVar12;
      (__return_storage_ptr__->fields).z = fVar10 * (fVar8 - fVar1) + fVar1;
    }
    else {
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar11 = (pUVar3->zeroVector).fields.y;
      fVar6 = (pUVar3->zeroVector).fields.z;
      (__return_storage_ptr__->fields).x = (pUVar3->zeroVector).fields.x;
      (__return_storage_ptr__->fields).y = fVar11;
      (__return_storage_ptr__->fields).z = fVar6;
    }
    return __return_storage_ptr__;
  }
code_r0x00018206ed42:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pUVar5 = (UnityEngine_Vector3_o *)(*pcVar4)();
  return pUVar5;
}


// RVA 0x206f2b0


UnityEngine_Quaternion_o *
MoreMountains_Tools_MMTween__Tween
          (UnityEngine_Quaternion_o *__return_storage_ptr__,float currentTime,float initialTime,
          float endTime,UnityEngine_Quaternion_o *startValue,UnityEngine_Quaternion_o *endValue,
          MoreMountains_Tools_MMTweenType_o *tweenType,MethodInfo *method)

{
  int32_t curve;
  UnityEngine_Quaternion_StaticFields *pUVar1;
  UnityEngine_AnimationCurve_o *__this;
  code *pcVar2;
  UnityEngine_Quaternion_o *pUVar3;
  UnityEngine_Quaternion_Fields *a;
  UnityEngine_Quaternion_Fields *b;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Quaternion_Fields UStack_78;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_o aUStack_58 [5];
  
  if (tweenType == (MoreMountains_Tools_MMTweenType_o *)0x0) {
code_r0x00018206f503:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar3 = (UnityEngine_Quaternion_o *)(*pcVar2)();
    return pUVar3;
  }
  if ((tweenType->fields).MMTweenDefinitionType == 0) {
    curve = (tweenType->fields).MMTweenCurve;
    UStack_68.x = (endValue->fields).x;
    UStack_68.y = (endValue->fields).y;
    UStack_68.z = (endValue->fields).z;
    UStack_68.w = (endValue->fields).w;
    UStack_78.x = (startValue->fields).x;
    UStack_78.y = (startValue->fields).y;
    UStack_78.z = (startValue->fields).z;
    UStack_78.w = (startValue->fields).w;
    fVar4 = MoreMountains_Tools_MMTween__Tween
                      (currentTime,initialTime,endTime,0.0,1.0,curve);
    b = &UStack_68;
    a = &UStack_78;
  }
  else {
    if ((tweenType->fields).MMTweenDefinitionType != 1) {
      pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
      fVar4 = (pUVar1->identityQuaternion).fields.x;
      fVar5 = (pUVar1->identityQuaternion).fields.y;
      fVar6 = (pUVar1->identityQuaternion).fields.z;
      fVar7 = (pUVar1->identityQuaternion).fields.w;
      goto code_r0x00018206f4d1;
    }
    __this = (tweenType->fields).Curve;
    fVar4 = MoreMountains_Tools_MMMaths__Remap
                      (currentTime,initialTime,endTime,0.0,1.0);
    if (__this == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018206f503;
    UStack_78.x = (endValue->fields).x;
    UStack_78.y = (endValue->fields).y;
    UStack_78.z = (endValue->fields).z;
    UStack_78.w = (endValue->fields).w;
    UStack_68.x = (startValue->fields).x;
    UStack_68.y = (startValue->fields).y;
    UStack_68.z = (startValue->fields).z;
    UStack_68.w = (startValue->fields).w;
    fVar4 = UnityEngine_AnimationCurve__Evaluate(__this,fVar4);
    fVar4 = fVar4 + 0.0;
    b = &UStack_78;
    a = &UStack_68;
  }
  pUVar3 = UnityEngine_Quaternion__Slerp
                     (aUStack_58,(UnityEngine_Quaternion_o *)a,(UnityEngine_Quaternion_o *)b,fVar4);
  fVar4 = (pUVar3->fields).x;
  fVar5 = (pUVar3->fields).y;
  fVar6 = (pUVar3->fields).z;
  fVar7 = (pUVar3->fields).w;
code_r0x00018206f4d1:
  (__return_storage_ptr__->fields).x = fVar4;
  (__return_storage_ptr__->fields).y = fVar5;
  (__return_storage_ptr__->fields).z = fVar6;
  (__return_storage_ptr__->fields).w = fVar7;
  return __return_storage_ptr__;
}


// RVA 0x206e660


UnityEngine_Coroutine_o *
MoreMountains_Tools_MMTween__MoveTransform
          (UnityEngine_MonoBehaviour_o *mono,UnityEngine_Transform_o *targetTransform,
          UnityEngine_Vector3_o *origin,UnityEngine_Vector3_o *destination,
          UnityEngine_WaitForSeconds_o *delay,float delayDuration,float duration,int32_t curve,
          bool ignoreTimescale,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  UnityEngine_Gyroscope_o *__this;
  UnityEngine_Coroutine_o *pUVar6;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar8;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<MoveTransformCo>d__56_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].monitor = targetTransform;
    func_0x00018044ee10(&__this[2].monitor,targetTransform);
    fVar4 = (origin->fields).y;
    fVar1 = (origin->fields).z;
    __this[2].fields = (UnityEngine_Gyroscope_Fields)(origin->fields).x;
    *(float *)&__this[2].field_0x14 = fVar4;
    uVar7 = *(undefined8 *)&destination->fields;
    *(float *)&__this[3].klass = fVar1;
    fVar1 = (destination->fields).z;
    *(undefined8 *)((longlong)&__this[3].klass + 4) = uVar7;
    *(float *)((longlong)&__this[3].monitor + 4) = fVar1;
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    func_0x00018044ee10(&__this[1].fields);
    __this[3].fields.m_GyroIndex = curve;
    __this[3].field_0x14 = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].klass = duration;
    if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
      if (__this == (UnityEngine_Gyroscope_o *)0x0) {
        uVar7 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar7);
        pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_00,pSVar8);
        uVar7 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_00,uVar7);
        pcVar3 = (code *)swi(3);
        pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
        return pUVar6;
      }
      if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
        lVar2 = (mono->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)mono,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        cVar5 = (*_DAT_184bf3238)(lVar2);
        if (cVar5 != '\0') {
          if (DAT_184bf31d7 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          lVar2 = (mono->fields).super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)mono);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  pUVar6 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(lVar2,__this);
          return pUVar6;
        }
        uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_01,pSVar8);
        uVar7 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_01,uVar7);
        pcVar3 = (code *)swi(3);
        pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
        return pUVar6;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
      return pUVar6;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
  return pUVar6;
}


// RVA 0x206e230


UnityEngine_Coroutine_o *
MoreMountains_Tools_MMTween__MoveRectTransform
          (UnityEngine_MonoBehaviour_o *mono,UnityEngine_RectTransform_o *targetTransform,
          UnityEngine_Vector3_o *origin,UnityEngine_Vector3_o *destination,
          UnityEngine_WaitForSeconds_o *delay,float delayDuration,float duration,int32_t curve,
          bool ignoreTimescale,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  UnityEngine_Gyroscope_o *__this;
  UnityEngine_Coroutine_o *pUVar6;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar7;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar8;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<MoveRectTransformCo>d__55_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].monitor = targetTransform;
    func_0x00018044ee10(&__this[2].monitor,targetTransform);
    fVar4 = (origin->fields).y;
    fVar1 = (origin->fields).z;
    __this[2].fields = (UnityEngine_Gyroscope_Fields)(origin->fields).x;
    *(float *)&__this[2].field_0x14 = fVar4;
    uVar7 = *(undefined8 *)&destination->fields;
    *(float *)&__this[3].klass = fVar1;
    fVar1 = (destination->fields).z;
    *(undefined8 *)((longlong)&__this[3].klass + 4) = uVar7;
    *(float *)((longlong)&__this[3].monitor + 4) = fVar1;
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    func_0x00018044ee10(&__this[1].fields);
    __this[3].fields.m_GyroIndex = curve;
    __this[3].field_0x14 = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].klass = duration;
    if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
      if (__this == (UnityEngine_Gyroscope_o *)0x0) {
        uVar7 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar7);
        pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_00,pSVar8);
        uVar7 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_00,uVar7);
        pcVar3 = (code *)swi(3);
        pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
        return pUVar6;
      }
      if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
        lVar2 = (mono->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)mono,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        cVar5 = (*_DAT_184bf3238)(lVar2);
        if (cVar5 != '\0') {
          if (DAT_184bf31d7 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          lVar2 = (mono->fields).super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)mono);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  pUVar6 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(lVar2,__this);
          return pUVar6;
        }
        uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_01,pSVar8);
        uVar7 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_01,uVar7);
        pcVar3 = (code *)swi(3);
        pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
        return pUVar6;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
      return pUVar6;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar3)();
  return pUVar6;
}


// RVA 0x206e520


UnityEngine_Coroutine_o *
MoreMountains_Tools_MMTween__MoveTransform
          (UnityEngine_MonoBehaviour_o *mono,UnityEngine_Transform_o *targetTransform,
          UnityEngine_Transform_o *origin,UnityEngine_Transform_o *destination,
          UnityEngine_WaitForSeconds_o *delay,float delayDuration,float duration,int32_t curve,
          bool updatePosition,bool updateRotation,bool ignoreTimescale,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Gyroscope_o *__this;
  UnityEngine_Coroutine_o *pUVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<MoveTransformCo>d__57_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].monitor = targetTransform;
    func_0x00018044ee10(&__this[2].monitor,targetTransform);
    *(UnityEngine_Transform_o **)&__this[2].fields = origin;
    func_0x00018044ee10(&__this[2].fields,origin);
    __this[3].klass = (UnityEngine_Gyroscope_c *)destination;
    func_0x00018044ee10(__this + 3,destination);
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    func_0x00018044ee10(&__this[1].fields);
    *(int32_t *)&__this[3].monitor = curve;
    *(bool *)((longlong)&__this[2].klass + 4) = updatePosition;
    *(bool *)((longlong)&__this[3].monitor + 4) = updateRotation;
    *(bool *)((longlong)&__this[3].monitor + 5) = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].klass = duration;
    if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
      if (__this == (UnityEngine_Gyroscope_o *)0x0) {
        uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_00,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_00,uVar5);
        pcVar2 = (code *)swi(3);
        pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
        return pUVar4;
      }
      if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
        lVar1 = (mono->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)mono,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        cVar3 = (*_DAT_184bf3238)(lVar1);
        if (cVar3 != '\0') {
          if (DAT_184bf31d7 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          lVar1 = (mono->fields).super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)mono);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  pUVar4 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(lVar1,__this);
          return pUVar4;
        }
        uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_01,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_01,uVar5);
        pcVar2 = (code *)swi(3);
        pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
        return pUVar4;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
      return pUVar4;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x206e870


UnityEngine_Coroutine_o *
MoreMountains_Tools_MMTween__RotateTransformAround
          (UnityEngine_MonoBehaviour_o *mono,UnityEngine_Transform_o *targetTransform,
          UnityEngine_Transform_o *center,UnityEngine_Transform_o *destination,float angle,
          UnityEngine_WaitForSeconds_o *delay,float delayDuration,float duration,int32_t curve,
          bool ignoreTimescale,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Gyroscope_o *__this;
  UnityEngine_Coroutine_o *pUVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<RotateTransformAroundCo>d__58_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].klass = (UnityEngine_Gyroscope_c *)targetTransform;
    func_0x00018044ee10(__this + 2,targetTransform);
    __this[3].klass = (UnityEngine_Gyroscope_c *)center;
    func_0x00018044ee10(__this + 3,center);
    *(UnityEngine_Transform_o **)&__this[3].fields = destination;
    func_0x00018044ee10(&__this[3].fields,destination);
    *(float *)((longlong)&__this[2].monitor + 4) = angle;
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    func_0x00018044ee10(&__this[1].fields);
    __this[2].fields.m_GyroIndex = curve;
    *(bool *)&__this[3].monitor = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].monitor = duration;
    if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
      if (__this == (UnityEngine_Gyroscope_o *)0x0) {
        uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_00,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_00,uVar5);
        pcVar2 = (code *)swi(3);
        pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
        return pUVar4;
      }
      if (mono != (UnityEngine_MonoBehaviour_o *)0x0) {
        lVar1 = (mono->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)mono,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        cVar3 = (*_DAT_184bf3238)(lVar1);
        if (cVar3 != '\0') {
          if (DAT_184bf31d7 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          lVar1 = (mono->fields).super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)mono);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  pUVar4 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(lVar1,__this);
          return pUVar4;
        }
        uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_01,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_01,uVar5);
        pcVar2 = (code *)swi(3);
        pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
        return pUVar4;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
      return pUVar4;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x206e150


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMTween__MoveRectTransformCo
          (UnityEngine_RectTransform_o *targetTransform,UnityEngine_Vector3_o *origin,
          UnityEngine_Vector3_o *destination,UnityEngine_WaitForSeconds_o *delay,float delayDuration
          ,float duration,int32_t curve,bool ignoreTimescale,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_Gyroscope_o *__this;
  System_Collections_IEnumerator_o *pSVar5;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<MoveRectTransformCo>d__55_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].monitor = targetTransform;
    func_0x00018044ee10(&__this[2].monitor,targetTransform);
    fVar4 = (origin->fields).y;
    fVar2 = (origin->fields).z;
    __this[2].fields = (UnityEngine_Gyroscope_Fields)(origin->fields).x;
    *(float *)&__this[2].field_0x14 = fVar4;
    uVar1 = *(undefined8 *)&destination->fields;
    *(float *)&__this[3].klass = fVar2;
    fVar2 = (destination->fields).z;
    *(undefined8 *)((longlong)&__this[3].klass + 4) = uVar1;
    *(float *)((longlong)&__this[3].monitor + 4) = fVar2;
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    func_0x00018044ee10(&__this[1].fields,delay);
    __this[3].fields.m_GyroIndex = curve;
    __this[3].field_0x14 = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].klass = duration;
    return (System_Collections_IEnumerator_o *)__this;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Collections_IEnumerator_o *)(*pcVar3)();
  return pSVar5;
}


// RVA 0x206e350


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMTween__MoveTransformCo
          (UnityEngine_Transform_o *targetTransform,UnityEngine_Vector3_o *origin,
          UnityEngine_Vector3_o *destination,UnityEngine_WaitForSeconds_o *delay,float delayDuration
          ,float duration,int32_t curve,bool ignoreTimescale,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_Gyroscope_o *__this;
  System_Collections_IEnumerator_o *pSVar5;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<MoveTransformCo>d__56_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].monitor = targetTransform;
    func_0x00018044ee10(&__this[2].monitor,targetTransform);
    fVar4 = (origin->fields).y;
    fVar2 = (origin->fields).z;
    __this[2].fields = (UnityEngine_Gyroscope_Fields)(origin->fields).x;
    *(float *)&__this[2].field_0x14 = fVar4;
    uVar1 = *(undefined8 *)&destination->fields;
    *(float *)&__this[3].klass = fVar2;
    fVar2 = (destination->fields).z;
    *(undefined8 *)((longlong)&__this[3].klass + 4) = uVar1;
    *(float *)((longlong)&__this[3].monitor + 4) = fVar2;
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    func_0x00018044ee10(&__this[1].fields,delay);
    __this[3].fields.m_GyroIndex = curve;
    __this[3].field_0x14 = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].klass = duration;
    return (System_Collections_IEnumerator_o *)__this;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Collections_IEnumerator_o *)(*pcVar3)();
  return pSVar5;
}


// RVA 0x206e430


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMTween__MoveTransformCo
          (UnityEngine_Transform_o *targetTransform,UnityEngine_Transform_o *origin,
          UnityEngine_Transform_o *destination,UnityEngine_WaitForSeconds_o *delay,
          float delayDuration,float duration,int32_t curve,bool updatePosition,bool updateRotation,
          bool ignoreTimescale,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<MoveTransformCo>d__57_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].monitor = targetTransform;
    func_0x00018044ee10(&__this[2].monitor,targetTransform);
    *(UnityEngine_Transform_o **)&__this[2].fields = origin;
    func_0x00018044ee10(&__this[2].fields,origin);
    __this[3].klass = (UnityEngine_Gyroscope_c *)destination;
    func_0x00018044ee10(__this + 3,destination);
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    func_0x00018044ee10(&__this[1].fields,delay);
    *(int32_t *)&__this[3].monitor = curve;
    *(bool *)((longlong)&__this[2].klass + 4) = updatePosition;
    *(bool *)((longlong)&__this[3].monitor + 4) = updateRotation;
    *(bool *)((longlong)&__this[3].monitor + 5) = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].klass = duration;
    return (System_Collections_IEnumerator_o *)__this;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x206e780


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMTween__RotateTransformAroundCo
          (UnityEngine_Transform_o *targetTransform,UnityEngine_Transform_o *center,
          UnityEngine_Transform_o *destination,float angle,UnityEngine_WaitForSeconds_o *delay,
          float delayDuration,float duration,int32_t curve,bool ignoreTimescale,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this = (UnityEngine_Gyroscope_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTween_<RotateTransformAroundCo>d__58_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this,0);
  if (__this != (UnityEngine_Gyroscope_o *)0x0) {
    __this[2].klass = (UnityEngine_Gyroscope_c *)targetTransform;
    func_0x00018044ee10(__this + 2,targetTransform);
    __this[3].klass = (UnityEngine_Gyroscope_c *)center;
    func_0x00018044ee10(__this + 3,center);
    *(UnityEngine_Transform_o **)&__this[3].fields = destination;
    func_0x00018044ee10(&__this[3].fields,destination);
    *(UnityEngine_WaitForSeconds_o **)&__this[1].fields = delay;
    *(float *)((longlong)&__this[2].monitor + 4) = angle;
    func_0x00018044ee10(&__this[1].fields);
    __this[2].fields.m_GyroIndex = curve;
    *(bool *)&__this[3].monitor = ignoreTimescale;
    *(float *)&__this[1].monitor = delayDuration;
    *(float *)&__this[2].monitor = duration;
    return (System_Collections_IEnumerator_o *)__this;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x206fd80


void MoreMountains_Tools_MMTween___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  lVar4 = func_0x00018044ee90(MoreMountains_Tools_MMTween_TweenDelegate___TypeInfo,0x21);
  uVar5 = func_0x00018044fd60(MoreMountains_Tools_MMTween_TweenDelegate_TypeInfo);
  System_Func<double__double>___ctor();
  if (lVar4 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(int *)(lVar4 + 0x18) == 0) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  *(undefined8 *)(lVar4 + 0x20) = uVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)(lVar4 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


