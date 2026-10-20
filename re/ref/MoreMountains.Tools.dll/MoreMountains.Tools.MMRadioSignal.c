// RVA 0x2068e90


float MoreMountains_Tools_MMRadioSignal__get_TimescaleTime
                (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->TimeScale == 1) {
    if (_DAT_184bf3688 == (code *)0x0) {
      _DAT_184bf3688 = (code *)FUN_18044fe30(&UNK_183ad2a30);
    }
                                            fVar1 = (float)(*_DAT_184bf3688)();
    return fVar1;
  }
  if (_DAT_184bf36a0 == (code *)0x0) {
    _DAT_184bf36a0 = (code *)FUN_18044fe30(&UNK_183ad2aa8);
  }
                                          fVar1 = (float)(*_DAT_184bf36a0)();
  return fVar1;
}


// RVA 0x2068e70


float MoreMountains_Tools_MMRadioSignal__get_TimescaleDeltaTime
                (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->TimeScale == 1) {
    if (_DAT_184bf3698 == (code *)0x0) {
      _DAT_184bf3698 = (code *)FUN_18044fe30(&UNK_183ad2a80);
    }
                                            fVar1 = (float)(*_DAT_184bf3698)();
    return fVar1;
  }
  if (_DAT_184bf36b0 == (code *)0x0) {
    _DAT_184bf36b0 = (code *)FUN_18044fe30(&UNK_183ad2b00);
  }
                                          fVar1 = (float)(*_DAT_184bf36b0)();
  return fVar1;
}


// RVA 0x2068c00


void MoreMountains_Tools_MMRadioSignal__Awake
               (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  code *pcVar3;
  
  (*(__this->klass->vtable)._8_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._8_Initialization.method);
  if (this->PlayOnStart != false) {
    (*(__this->klass->vtable)._9_StartShaking.methodPtr)
              (__this,(__this->klass->vtable)._9_StartShaking.method);
  }
  bVar1 = this->PlayOnStart;
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,bVar1
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (MoreMountains_Tools_MMRadioSignal_o *)0x0) {
    lVar2 = this->super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar2,bVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2068c50


void MoreMountains_Tools_MMRadioSignal__Initialization
               (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  this->CurrentLevel = 0.0;
  return;
}


// RVA 0x2068c90


void MoreMountains_Tools_MMRadioSignal__StartShaking
               (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMRadioSignal_c *pMVar1;
  float fVar2;
  
  if (this->Playing == false) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
    fVar2 = (float)(*(__this->klass->vtable)._5_get_TimescaleTime.methodPtr)
                             (__this,(__this->klass->vtable)._5_get_TimescaleTime.method);
    pMVar1 = __this->klass;
    this->_shakeStartedTimestamp = fVar2;
    this->Playing = true;
                                            (*(pMVar1->vtable)._10_ShakeStarts.methodPtr)(__this,(pMVar1->vtable)._10_ShakeStarts.method);
    return;
  }
  return;
}


// RVA 0x2068d10


void MoreMountains_Tools_MMRadioSignal__Update
               (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  (*(__this->klass->vtable)._14_ProcessUpdate.methodPtr)
            (__this,(__this->klass->vtable)._14_ProcessUpdate.method);
  if (this->SignalMode == 2) {
    (*(__this->klass->vtable)._13_ProcessDrivenMode.methodPtr)
              (__this,(__this->klass->vtable)._13_ProcessDrivenMode.method);
  }
  else if (this->SignalMode == 1) {
    fVar3 = this->_signalTime;
    fVar2 = (float)(*(__this->klass->vtable)._6_get_TimescaleDeltaTime.methodPtr)
                             (__this,(__this->klass->vtable)._6_get_TimescaleDeltaTime.method);
    fVar2 = fVar2 + fVar3;
    pfVar1 = &this->Duration;
    this->_signalTime = fVar2;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      this->_signalTime = 0.0;
    }
    fVar3 = MoreMountains_Tools_MMMaths__Remap
                      (this->_signalTime,0.0,this->Duration,0.0,1.0);
    this->DriverTime = fVar3;
  }
  if ((this->Playing != false) || (this->SignalMode == 2)) {
    (*(__this->klass->vtable)._15_Shake.methodPtr)(__this,(__this->klass->vtable)._15_Shake.method);
  }
  if (((this->SignalMode == 0) && (this->Playing != false)) &&
     (fVar3 = (float)(*(__this->klass->vtable)._5_get_TimescaleTime.methodPtr)
                               (__this,(__this->klass->vtable)._5_get_TimescaleTime.method),
     fVar3 = fVar3 - this->_shakeStartedTimestamp, pfVar1 = &this->Duration,
     *pfVar1 <= fVar3 && fVar3 != *pfVar1)) {
    (*(__this->klass->vtable)._17_ShakeComplete.methodPtr)
              (__this,(__this->klass->vtable)._17_ShakeComplete.method);
  }
  fVar3 = this->_levelLastFrame;
  fVar2 = (float)(*(__this->klass->vtable)._4_get_Level.methodPtr)
                           (__this,(__this->klass->vtable)._4_get_Level.method);
  if (fVar3 != fVar2) {
    uVar4 = (*(__this->klass->vtable)._4_get_Level.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_Level.method);
    (*(__this->klass->vtable)._12_ApplyLevel.methodPtr)
              (__this,uVar4,(__this->klass->vtable)._12_ApplyLevel.method);
  }
  fVar3 = (float)(*(__this->klass->vtable)._4_get_Level.methodPtr)
                           (__this,(__this->klass->vtable)._4_get_Level.method);
  this->_levelLastFrame = fVar3;
  return;
}


// RVA 0x2068ba0


void MoreMountains_Tools_MMRadioSignal__ApplyLevel
               (MoreMountains_Tools_MMRadioSignal_o *__this,float level,MethodInfo *method)

{
  if (this->OnValueChange != (MoreMountains_Tools_MMRadioSignalOnValueChange_o *)0x0) {
    UnityEngine_Events_UnityEvent<float>__Invoke
              ((UnityEngine_Events_UnityEvent_float__o *)this->OnValueChange,level,
               _Method_UnityEngine_Events_UnityEvent<float>_Invoke__);
  }
  return;
}


// RVA 0x2068c80


void MoreMountains_Tools_MMRadioSignal__ShakeComplete
               (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  this->Playing = false;
  if (__this != (MoreMountains_Tools_MMRadioSignal_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2068c60


void MoreMountains_Tools_MMRadioSignal__OnDisable
               (MoreMountains_Tools_MMRadioSignal_o *__this,MethodInfo *method)

{
  if (this->Playing != false) {
                                            (*(__this->klass->vtable)._17_ShakeComplete.methodPtr)
              (__this,(__this->klass->vtable)._17_ShakeComplete.method);
    return;
  }
  return;
}


// RVA 0x8a31e0


void MoreMountains_Tools_MMRadioSignal__Play
               (BezierSolution_BendMeshAlongBezier_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (__this != (BezierSolution_BendMeshAlongBezier_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2068cf0


void MoreMountains_Tools_MMRadioSignal__Stop
               (UnityEngine_UI_CanvasScaler_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._17_Handle.methodPtr)(__this,(__this->klass->vtable)._17_Handle.method);
  return;
}


// RVA 0x2068ad0


float MoreMountains_Tools_MMRadioSignal__ApplyBias
                (MoreMountains_Tools_MMRadioSignal_o *__this,float t,float bias,MethodInfo *method)

{
  undefined1 auVar1 [60];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [64];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  undefined1 auVar12 [12];
  double dVar11;
  double dVar19;
  undefined4 uVar20;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var [60];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  double dVar21;
  undefined1 auVar24 [16];
  undefined1 auVar28 [64];
  undefined8 uVar22;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_register_00001244 [60];
  undefined1 auVar34 [48];
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  float fVar35;
  double dVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [56];
  undefined1 in_ZMM3 [64];
  undefined1 auVar42 [16];
  undefined4 unaff_XMM6_Da;
  double dVar43;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  float fVar44;
  undefined1 in_ZMM7 [64];
  undefined1 auVar45 [64];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auVar16 [16];
  undefined1 auVar29 [64];
  undefined8 uVar23;
  undefined1 auVar30 [64];
  undefined1 auVar46 [64];
  
  if (bias == 0.5) {
    return t;
  }
  auVar45._0_12_ = ZEXT812(0x3f800000);
  auVar45._16_48_ = in_ZMM7._16_48_;
  auVar45._12_4_ = 0;
  fVar7 = 0.0;
  auVar41 = in_ZMM3._16_56_;
  auVar38._0_12_ = ZEXT812(0x3f800000);
  auVar38._12_4_ = 0;
  auVar34 = in_register_00001244._12_48_;
  fVar10 = MoreMountains_Tools_MMMaths__Remap(bias,0.0,auVar38._0_4_,1.0,0.0);
  fVar35 = auVar45._4_4_;
  auVar31._4_4_ = extraout_var._0_4_;
  auVar31._0_4_ = fVar10;
  auVar31._8_4_ = extraout_var._4_4_;
  auVar31._12_4_ = extraout_var._8_4_;
  auVar31._16_48_ = auVar34;
  auVar32._4_60_ = auVar31._4_60_;
  fVar44 = auVar45._0_4_;
  fVar10 = (fVar10 + fVar10) - fVar44;
  uVar23 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar6 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  auVar17._16_48_ = extraout_var._12_48_;
  if (fVar10 < fVar7) {
    auVar32._0_4_ = fVar10 + fVar44;
    uVar23 = auVar32._0_8_;
    auVar17._0_16_ = auVar45._0_16_;
    auVar18._4_60_ = auVar17._4_60_;
    auVar18._0_4_ = fVar44 - t;
    if (auVar32._0_4_ <= 0.01) {
      auVar33._4_60_ = auVar32._4_60_;
      auVar33._0_4_ = 0x3c23d70a;
      uVar23 = auVar33._0_8_;
    }
    fVar10 = (float)FUN_1804e3c60(auVar18._0_8_,uVar23);
    return fVar35 - fVar10;
  }
  auVar46._4_60_ = auVar45._4_60_;
  fVar44 = fVar44 - fVar10;
  auVar12._4_4_ = in_register_00001244._0_4_;
  auVar12._0_4_ = t;
  auVar12._8_4_ = in_register_00001244._4_4_;
  auVar16._12_4_ = in_register_00001244._8_4_;
  auVar16._0_12_ = auVar12;
  if (fVar44 <= 0.01) {
    fVar44 = 0.01;
  }
  auVar46._0_4_ = fVar44;
  auVar30._0_12_ = auVar46._0_12_;
  uStack_28 = in_ZMM7._0_8_;
  uStack_20 = in_ZMM7._8_8_;
  if (_DAT_184bfb428 != 0) {
    auVar16 = vpunpckldq_avx(auVar46._0_16_,auVar16);
    auVar27 = (undefined1  [16])0x0;
    auVar26 = (undefined1  [16])0x0;
    fVar44 = auVar16._0_4_;
    fVar10 = ABS(fVar44);
    fVar7 = ABS(t);
    uVar22 = auVar16._0_8_;
    if ((uint)fVar10 < 0x7f800000) {
      if ((uint)fVar10 < 0x3f800001) {
        if ((auVar16 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
          if ((uint)fVar7 < 0x7f800001) {
            return 1.0;
          }
          if (0x7fbfffff < (uint)fVar7) {
            return 1.0;
          }
          fVar10 = (float)FUN_1804fc2b0(fVar7,(uint)fVar7 | 0x400000,(uint)fVar7 | 0x400000,3,uVar23
                                        ,uVar6,uStack_28,uStack_20);
          return fVar10;
        }
        if (fVar44 == 1.0) {
          if ((uint)fVar7 < 0x7f800001) {
            return t;
          }
          fVar10 = (float)FUN_1804fc2b0(fVar7,(uint)t | 0x400000,(uint)t | 0x400000,3,uVar23,uVar6,
                                        uStack_28,uStack_20);
          return fVar10;
        }
      }
      if ((uint)fVar7 < 0x7f800000) {
        auVar39 = vcvtps2pd_avx(auVar16);
        dVar11 = auVar39._0_8_;
        if ((int)t < 0x3f880000) {
          auVar26 = auVar27;
          if ((int)t < 1) {
            if ((auVar12 & (undefined1  [12])0x7fffffff) == (undefined1  [12])0x0) {
              fVar10 = fVar44;
              if ((int)fVar44 < 0) {
                fVar10 = INFINITY;
              }
              fVar7 = 0.0;
              if ((int)fVar44 < 0) {
                fVar7 = INFINITY;
              }
              uVar9 = 0;
              if (0 < (int)fVar44) {
                fVar10 = 0.0;
              }
              if (((uint)fVar44 & 0x7f800000) < 0x4b000001) {
                auVar38 = vroundss_avx(auVar38,auVar16,8);
                uVar9 = 0;
                if (auVar38._0_4_ == fVar44) {
                  if (((int)ROUND(fVar44) & 1U) == 0) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = (uint)t & 0x80000000;
                  }
                }
              }
              fVar10 = (float)(uVar9 | (uint)fVar10);
              if (fVar7 == 0.0) {
                return fVar10;
              }
              fVar10 = (float)FUN_1804fc2b0(fVar10,uVar22,fVar10,2,uVar23,uVar6,uStack_28,uStack_20)
              ;
              return fVar10;
            }
            if (((uint)fVar44 & 0x7f800000) < 0x4b000001) {
              auVar38 = vroundss_avx(auVar38,auVar16,8);
              if (auVar38._0_4_ != fVar44) {
                fVar10 = (float)FUN_1804fc2b0(fVar7,0xffc00000,0xffc00000,6,uVar23,uVar6,uStack_28,
                                              uStack_20);
                return fVar10;
              }
              if (((int)ROUND(fVar44) & 1U) != 0) {
                auVar26 = SUB6416(ZEXT464(0x80000000),0);
              }
            }
          }
          auVar38 = vpshufd_avx(auVar39,0xee);
          dVar21 = auVar38._0_8_ - 1.0;
          if ((ulonglong)ABS(dVar21) < 0x3fb0000000000000) {
            vpshufd_avx(auVar26,0x44);
            dVar43 = dVar21 / (dVar21 + 2.0);
            dVar19 = dVar43 + dVar43;
            dVar36 = dVar19 * dVar19;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = dVar36;
            auVar38 = vpshufd_avx(auVar26,0x44);
            auVar27._8_8_ = 0;
            auVar27._0_8_ = dVar36 * dVar36 * dVar19 * dVar36;
            auVar39._8_8_ = 0;
            auVar39._0_8_ = dVar19 * dVar36;
            auVar16 = vunpcklpd_avx(auVar39,auVar27);
            auVar40._0_8_ =
                 auVar16._0_8_ * (auVar38._0_8_ * 0.012500000003771751 + 0.08333333333333179);
            auVar40._8_8_ =
                 auVar16._8_8_ * (auVar38._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
            auVar38 = vpshufd_avx(auVar40,0xee);
            auVar42._8_8_ = 0;
            auVar42._0_8_ = dVar43 * dVar21;
            auVar16 = vpshufd_avx(auVar42,0xee);
            uVar9 = auVar16._0_4_;
            dVar21 = dVar21 + ((auVar38._0_8_ + auVar40._0_8_) - dVar43 * dVar21);
            goto LAB_1804e3d5e;
          }
        }
        auVar38 = vpshufd_avx(auVar39,0xee);
        auVar38 = vpand_avx(auVar38,_DAT_184535bd0);
        uVar9 = (auVar38._4_4_ >> 0xc) + (uint)((auVar38._0_8_ >> 0x2b & 1) != 0);
        auVar16 = vpor_avx(auVar38,_DAT_184535bb0);
        auVar38 = vpshufd_avx(auVar16,0xee);
        auVar38 = vpsrlq_avx(auVar38,0x34);
        auVar38 = vpsubq_avx(auVar38,_DAT_184535bc0);
        auVar38 = vcvtdq2pd_avx(auVar38);
        dVar21 = ((double)((ulonglong)(uVar9 | 0x3fe00) << 0x2c) - auVar16._0_8_) *
                 *(double *)(&UNK_18453bb80 + (ulonglong)uVar9 * 8);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = dVar21;
        auVar16 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar24,ZEXT816(0x3fe0000000000000));
        auVar25._8_8_ = 0;
        auVar25._0_8_ = dVar21;
        auVar16 = vfmadd213sd_fma(auVar16,auVar25,ZEXT816(0x3ff0000000000000));
        dVar21 = dVar21 * auVar16._0_8_;
        dVar11 = dVar11 * ((auVar38._0_8_ * 0.6931471805599453 +
                           *(double *)(&UNK_184535be0 + (ulonglong)uVar9 * 8)) - dVar21);
        if (88.72283935546875 < dVar11) {
          auVar38 = vorps_avx(ZEXT416(0x7f800000),auVar26);
          fVar10 = (float)FUN_1804fc2b0(&UNK_184535be0,0x7f800000,auVar38._0_8_,9,uVar23,uVar6,
                                        uStack_28,uStack_20);
          return fVar10;
        }
        if (-103.2789306640625 < dVar11) {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = dVar11 * 92.33248261689366;
          auVar16 = vcvtpd2dq_avx(auVar2);
          auVar38 = vcvtdq2pd_avx(auVar16);
          auVar13._8_8_ = 0;
          auVar13._0_8_ = dVar11;
          auVar27 = vfnmadd231sd_fma(auVar13,auVar38,ZEXT816(0x3f862e42fefa39ef));
          auVar38 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar27,ZEXT816(0x3fe0000000000000))
          ;
          auVar38 = vfmadd213sd_fma(auVar38,auVar27,ZEXT816(0x3ff0000000000000));
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulonglong *)(&UNK_18453b980 + (ulonglong)(auVar16._0_4_ & 0x3f) * 8);
          auVar14._8_8_ = 0;
          auVar14._0_8_ = auVar27._0_8_ * auVar38._0_8_;
          auVar27 = vfmadd213sd_fma(auVar14,auVar3,auVar3);
          auVar38 = vpsrad_avx(auVar16,6);
          auVar38 = vpsllq_avx(auVar38,0x34);
          auVar38 = vpaddq_avx(auVar38,auVar27);
          auVar15._0_4_ = (float)auVar38._0_8_;
          auVar15._4_12_ = auVar27._4_12_;
          auVar38 = vorps_avx(auVar15,auVar26);
          return auVar38._0_4_;
        }
        auVar38 = vorps_avx((undefined1  [16])0x0,auVar26);
        fVar10 = (float)FUN_1804fc2b0(&UNK_184535be0,dVar21,auVar38._0_8_,7,uVar23,uVar6,uStack_28,
                                      uStack_20);
        return fVar10;
      }
      if ((auVar16 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        return 1.0;
      }
      if (t == INFINITY) {
        if (-1 < (int)fVar44) {
          return INFINITY;
        }
        return 0.0;
      }
      if (t == -INFINITY) {
        uVar9 = 0;
        fVar10 = fVar44;
        if ((int)fVar44 < 0) {
          fVar10 = 0.0;
        }
        if (0 < (int)fVar44) {
          fVar10 = INFINITY;
        }
        if (((uint)fVar44 & 0x7f800000) < 0x4b000001) {
          auVar38 = vroundss_avx(auVar38,auVar16,8);
          uVar9 = 0;
          if ((auVar38._0_4_ == fVar44) && (uVar9 = 0x80000000, ((int)ROUND(fVar44) & 1U) == 0)) {
            uVar9 = 0;
          }
        }
        return (float)(uVar9 | (uint)fVar10);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar10) {
        if (0x7f800000 < (uint)fVar7) {
          if (t != -NAN) {
            fVar10 = (float)FUN_1804fc2b0((uint)t | 0x400000,uVar22,(uint)t | 0x400000,5,uVar23,
                                          uVar6,uStack_28,uStack_20);
            return fVar10;
          }
          fVar10 = (float)FUN_1804fc2b0(fVar7,uVar22,(uint)fVar44 | 0x400000,5,uVar23,uVar6,
                                        uStack_28,uStack_20);
          return fVar10;
        }
        if (t == 1.0) {
          if (0x7fbfffff < (uint)fVar10) {
            return 1.0;
          }
          fVar10 = (float)FUN_1804fc2b0(fVar7,0x3f800000,0x3f800000,4,uVar23,uVar6,uStack_28,
                                        uStack_20);
          return fVar10;
        }
        fVar10 = (float)FUN_1804fc2b0(uVar22,uVar22,(uint)fVar44 | 0x400000,4,uVar23,uVar6,uStack_28
                                      ,uStack_20);
        return fVar10;
      }
      if ((uint)fVar7 < 0x7f800001) {
        if (fVar7 == 1.0) {
          return 1.0;
        }
        if (-1 < (int)fVar44) {
          if (0x3f7fffff < (uint)fVar7) {
            return INFINITY;
          }
          return 0.0;
        }
        fVar10 = 0.0;
        if ((uint)fVar7 < 0x3f800000) {
          fVar10 = INFINITY;
        }
        return fVar10;
      }
    }
    fVar10 = (float)FUN_1804fc2b0((uint)t | 0x400000,uVar22,(uint)t | 0x400000,3,uVar23,uVar6,
                                  uStack_28,uStack_20);
    return fVar10;
  }
  auVar30._12_4_ = in_register_00001244._0_4_;
  auVar30._16_48_ = auVar34;
  auVar29._12_52_ = auVar30._12_52_;
  auVar29._0_8_ = auVar46._0_8_;
  auVar29._8_4_ = fVar35;
  auVar28._8_56_ = auVar29._8_56_;
  auVar28._0_8_ = CONCAT44(t,fVar44);
  uVar9 = 0;
  fVar10 = ABS(fVar44);
  fVar7 = ABS(t);
  auVar16 = auVar28._0_16_;
  if (0x7f7fffff < (uint)fVar10) {
    if (0x7f800000 < (uint)fVar10) {
      if (0x7f800000 < (uint)fVar7) {
        if (t != -NAN) {
          fVar10 = (float)FUN_1804fc2b0();
          return fVar10;
        }
        fVar10 = (float)FUN_1804fc2b0();
        return fVar10;
      }
      if (t == 1.0) {
        if (0x7fbfffff < (uint)fVar10) {
          return 1.0;
        }
        fVar10 = (float)FUN_1804fc2b0();
        return fVar10;
      }
      fVar10 = (float)FUN_1804fc2b0();
      return fVar10;
    }
    if ((uint)fVar7 < 0x7f800001) {
      if (fVar7 == 1.0) {
        return 1.0;
      }
      if ((int)fVar44 < 0) {
        if (ABS(t) != 0.0) {
          fVar10 = 0.0;
          if ((uint)fVar7 < 0x3f800000) {
            fVar10 = INFINITY;
          }
          if (ABS(t) == 0.0) {
            fVar10 = (float)FUN_1804fc2b0(fVar7,auVar28._0_8_,0x7f800000,2,uVar23,uVar6,uStack_28,
                                          uStack_20);
          }
          return fVar10;
        }
      }
      else if ((uint)fVar7 < 0x3f800000) {
        return 0.0;
      }
      return INFINITY;
    }
LAB_1804e42d0:
    fVar10 = (float)FUN_1804fc2b0();
    return fVar10;
  }
  if ((uint)fVar10 < 0x3f800001) {
    if (fVar10 == 0.0) {
      if ((uint)fVar7 < 0x7f800001) {
        return 1.0;
      }
      if (0x7fbfffff < (uint)fVar7) {
        return 1.0;
      }
      fVar10 = (float)FUN_1804fc2b0();
      return fVar10;
    }
    if (fVar44 == 1.0) {
      if ((uint)ABS(t) < 0x7f800001) {
        return t;
      }
      fVar10 = (float)FUN_1804fc2b0();
      return fVar10;
    }
  }
  if (0x7f7fffff < (uint)fVar7) {
    if (fVar10 == 0.0) {
      return 1.0;
    }
    if (t == INFINITY) {
      if (-1 < (int)fVar44) {
        return INFINITY;
      }
      return 0.0;
    }
    if (t == -INFINITY) {
      uVar9 = 0;
      fVar10 = fVar44;
      if ((int)fVar44 < 0) {
        fVar10 = 0.0;
      }
      if (0 < (int)fVar44) {
        fVar10 = INFINITY;
      }
      if (((uint)fVar44 & 0x7f800000) < 0x4b000001) {
        if (_DAT_184bd99f8 < 2) {
          fVar7 = (float)(int)ROUND(fVar44);
        }
        else {
          auVar38 = roundss(auVar38,auVar16,8);
          fVar7 = auVar38._0_4_;
        }
        uVar9 = 0;
        if ((fVar7 == fVar44) && (uVar9 = 0x80000000, ((int)ROUND(fVar44) & 1U) == 0)) {
          uVar9 = 0;
        }
      }
      return (float)(uVar9 | (uint)fVar10);
    }
    goto LAB_1804e42d0;
  }
  dVar11 = (double)fVar44;
  dVar19 = (double)t;
  uVar20 = (undefined4)((ulonglong)dVar19 >> 0x20);
  if ((int)t < 0x3f880000) {
    if ((int)t < 1) {
      if (ABS(t) == 0.0) {
        fVar10 = fVar44;
        if ((int)fVar44 < 0) {
          fVar10 = INFINITY;
        }
        fVar7 = 0.0;
        if ((int)fVar44 < 0) {
          fVar7 = INFINITY;
        }
        uVar9 = 0;
        if (0 < (int)fVar44) {
          fVar10 = 0.0;
        }
        uVar8 = (uint)fVar44 & 0x7f800000;
        if (uVar8 < 0x4b000001) {
          if (_DAT_184bd99f8 < 2) {
            uVar8 = (uint)ROUND(fVar44);
            fVar35 = (float)(int)uVar8;
          }
          else {
            auVar38 = roundss(auVar38,auVar16,8);
            fVar35 = auVar38._0_4_;
          }
          uVar9 = 0;
          if (fVar35 == fVar44) {
            uVar8 = (uint)(int)ROUND(fVar44) >> 1 | (uint)(fVar35 < fVar44) << 0x1f;
            if (((int)ROUND(fVar44) & 1U) == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = (uint)t & 0x80000000;
            }
          }
        }
        fVar10 = (float)(uVar9 | (uint)fVar10);
        if (fVar7 != 0.0) {
          fVar10 = (float)FUN_1804fc2b0(fVar10,auVar28._0_8_,uVar8,2,uVar23,uVar6,uStack_28,
                                        uStack_20);
        }
                                                                    return fVar10;
      }
      if (((uint)fVar44 & 0x7f800000) < 0x4b000001) {
        if (_DAT_184bd99f8 < 2) {
          fVar10 = (float)(int)ROUND(fVar44);
        }
        else {
          auVar38 = roundss(auVar38,auVar16,8);
          fVar10 = auVar38._0_4_;
        }
        if (fVar10 != fVar44) {
          fVar10 = (float)FUN_1804fc2b0();
          return fVar10;
        }
        if (((int)ROUND(fVar44) & 1U) != 0) {
          uVar9 = 0x80000000;
        }
      }
    }
    auVar4._8_4_ = SUB84(dVar19,0);
    auVar4._0_8_ = dVar19;
    auVar4._12_4_ = uVar20;
    auVar4._16_48_ = auVar41._8_48_;
    auVar41 = auVar4._8_56_;
    dVar21 = dVar19 - 1.0;
    if ((ulonglong)ABS(dVar21) < 0x3fb0000000000000) {
      dVar43 = dVar21 / (dVar21 + 2.0);
      dVar36 = dVar43 + dVar43;
      dVar19 = dVar36 * dVar36;
      auVar5._8_4_ = SUB84(dVar19,0);
      auVar5._0_8_ = dVar19;
      auVar5._12_4_ = (int)((ulonglong)dVar19 >> 0x20);
      dVar21 = dVar21 + ((dVar36 * dVar19 * (dVar19 * 0.012500000003771751 + 0.08333333333333179) +
                         dVar19 * dVar19 * dVar36 * dVar19 *
                         (auVar5._8_8_ * 0.0004348877777076146 + 0.0022321399879194482)) -
                        dVar43 * dVar21);
      goto LAB_1804e3d5e;
    }
  }
  auVar37._8_4_ = SUB84(dVar19,0);
  auVar37._0_8_ = dVar19;
  auVar37._12_4_ = uVar20;
  auVar37 = auVar37 & _DAT_184535bd0;
  uVar8 = (auVar37._4_4_ >> 0xc) + (uint)((auVar37._0_8_ >> 0x2b & 1) != 0);
  auVar1._4_56_ = auVar41;
  auVar1._0_4_ = SUB164(auVar37 | _DAT_184535bb0,0xc);
  dVar21 = ((double)((ulonglong)(uVar8 | 0x3fe00) << 0x2c) - SUB168(auVar37 | _DAT_184535bb0,0)) *
           *(double *)(&UNK_18453bb80 + (ulonglong)uVar8 * 8);
  dVar21 = ((double)(int)(((ulonglong)(auVar1._0_8_ << 0x20) >> 0x34) - 0x3ff) * 0.6931471805599453
           + *(double *)(&UNK_184535be0 + (ulonglong)uVar8 * 8)) -
           (dVar21 * dVar21 * (dVar21 * 0.3333333333333333 + 0.5) + dVar21);
LAB_1804e3d5e:
  dVar11 = dVar11 * dVar21;
  if (88.72283935546875 < dVar11) {
    fVar10 = (float)FUN_1804fc2b0();
    return fVar10;
  }
  if (-103.2789306640625 < dVar11) {
    uVar8 = (uint)(dVar11 * 92.33248261689366);
    dVar11 = dVar11 - (double)(int)uVar8 * 0.010830424696249145;
    return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar8 >> 6) << 0x34) +
                                        (longlong)
                                        ((dVar11 * dVar11 * (dVar11 * 0.16666666666666666 + 0.5) +
                                         dVar11) * *(double *)
                                                    (&UNK_18453b980 + (ulonglong)(uVar8 & 0x3f) * 8)
                                        + *(double *)
                                           (&UNK_18453b980 + (ulonglong)(uVar8 & 0x3f) * 8))) |
                  uVar9);
  }
  fVar10 = (float)FUN_1804fc2b0();
  return fVar10;
}


// RVA 0x2068100


void MoreMountains_Tools_MMRadioSignal___ctor
               (MoreMountains_Tools_MMRadioSignalAudioAnalyzer_o *__this,MethodInfo *method)

{
  this->super.SignalMode = 1;
  this->super.Duration = 2.0;
  this->super.GlobalMultiplier = 1.0;
  this->super.PlayOnStart = true;
  return;
}


