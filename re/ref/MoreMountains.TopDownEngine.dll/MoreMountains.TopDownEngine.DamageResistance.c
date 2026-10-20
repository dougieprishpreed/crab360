// RVA 0x20c5620


void MoreMountains_TopDownEngine_DamageResistance__Awake
               (MoreMountains_TopDownEngine_DamageResistance_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  pMVar1 = this->OnDamageReceived;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
                                            (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
    return;
  }
  return;
}


// RVA 0x20c5660


float MoreMountains_TopDownEngine_DamageResistance__ProcessDamage
                (MoreMountains_TopDownEngine_DamageResistance_o *__this,float damage,
                MoreMountains_TopDownEngine_DamageType_o *type,bool damageApplied,MethodInfo *method
                )

{
  int iVar1;
  UnityEngine_Object_o *y;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  undefined8 uVar6;
  System_ArgumentOutOfRangeException_o *__this_02;
  float fVar7;
  undefined8 uStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820c588d:
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar7 = (float)(*pcVar3)();
    return fVar7;
  }
  bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
  if (bVar4) {
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)type,(UnityEngine_Object_o *)0x0);
    if ((!bVar4) || (this->DamageTypeMode == 0)) {
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)type,(UnityEngine_Object_o *)0x0)
      ;
      if ((!bVar4) || (this->DamageTypeMode != 0)) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)type,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          y = (UnityEngine_Object_o *)this->TypeResistance;
          bVar4 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)type,y);
          if (bVar4) {
            return damage;
          }
        }
        iVar1 = this->DamageModifierMode;
        if (iVar1 == 0) {
          fVar7 = damage * this->DamageMultiplier;
        }
        else {
          if (iVar1 != 1) {
            uVar6 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
            __this_02 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar6);
            System_ArgumentOutOfRangeException___ctor(__this_02);
            uVar6 = func_0x00018044faf0(&
                                        Method_MoreMountains_TopDownEngine_DamageResistance_ProcessDamage__
                                       );
            FUN_18044fd80(__this_02,uVar6);
            pcVar3 = (code *)swi(3);
            fVar7 = (float)(*pcVar3)();
            return fVar7;
          }
          fVar7 = damage - this->FlatDamageReduction;
        }
        if ((this->ClampDamage == false) ||
           ((damage = this->DamageModifierClamps.fields.x, damage <= fVar7 &&
            (damage = this->DamageModifierClamps.fields.y, fVar7 <= damage)))) {
          damage = fVar7;
        }
        if ((damageApplied) &&
           ((this->TriggerFeedbackIfDamageIsZero != false || (damage != 0.0)))) {
          if ((this->AlwaysInterruptFeedbackBeforePlay != false) &&
             (pMVar2 = this->OnDamageReceived,
             pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
            (*(pMVar2->klass->vtable)._33_StopFeedbacks.methodPtr)();
          }
          pMVar2 = this->OnDamageReceived;
          if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
            __this_01 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
            if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c588d;
            pUVar5 = UnityEngine_Transform__get_position(aUStack_38,__this_01);
            uStack_48._0_4_ = (pUVar5->fields).x;
            uStack_48._4_4_ = (pUVar5->fields).y;
            fStack_40 = (pUVar5->fields).z;
            (*(pMVar2->klass->vtable)._17_PlayFeedbacks.methodPtr)
                      (pMVar2,&uStack_48,0x3f800000,0,
                       (pMVar2->klass->vtable)._17_PlayFeedbacks.method);
          }
        }
      }
    }
  }
  return damage;
}


// RVA 0x20c58d0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_DamageResistance__ProcessKnockback
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_DamageResistance_o *__this,UnityEngine_Vector3_o *knockback,
          MoreMountains_TopDownEngine_DamageType_o *type,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  UnityEngine_Object_o *y;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_00;
  float *pfVar6;
  undefined8 uVar7;
  System_ArgumentOutOfRangeException_o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_88 [104];
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    pUVar8 = (UnityEngine_Vector3_o *)(*pcVar4)();
    return pUVar8;
  }
  bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
  if (bVar5) {
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)type,(UnityEngine_Object_o *)0x0);
    if ((!bVar5) || (this->DamageTypeMode == 0)) {
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)type,(UnityEngine_Object_o *)0x0)
      ;
      if ((!bVar5) || (this->DamageTypeMode != 0)) {
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)type,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          y = (UnityEngine_Object_o *)this->TypeResistance;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)type,y);
          if (bVar5) goto DAT_1820c5bda;
        }
        iVar3 = this->KnockbackModifierMode;
        if (iVar3 == 0) {
          fVar12 = this->KnockbackMultiplier;
          fVar10 = fVar12 * (knockback->fields).z;
          fVar11 = fVar12 * (knockback->fields).x;
          fVar12 = fVar12 * (knockback->fields).y;
        }
        else {
          if (iVar3 != 1) {
            uVar7 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
            __this_01 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar7);
            System_ArgumentOutOfRangeException___ctor(__this_01);
            uVar7 = func_0x00018044faf0(&
                                        Method_MoreMountains_TopDownEngine_DamageResistance_ProcessKnockback__
                                       );
            FUN_18044fd80(__this_01,uVar7);
            pcVar4 = (code *)swi(3);
            pUVar8 = (UnityEngine_Vector3_o *)(*pcVar4)();
            return pUVar8;
          }
          fVar1 = (float)FUN_18058b4a0(knockback,0);
          fVar1 = ABS(fVar1) - this->FlatKnockbackMagnitudeReduction;
          if (fVar1 < 0.0) {
            fVar2 = 0.0;
          }
          else {
            fVar2 = 3.4028235e+38;
            if (fVar1 <= 3.4028235e+38) {
              fVar2 = fVar1;
            }
          }
          pfVar6 = (float *)FUN_18063e580(auStack_88,knockback,0);
          fVar1 = *pfVar6;
          fVar12 = pfVar6[1];
          fVar10 = pfVar6[2];
          fVar11 = (float)FUN_18058b4a0(knockback,0);
          if (fVar11 < 0.0) {
            fVar11 = -1.0;
          }
          else {
            fVar11 = 1.0;
          }
          fVar10 = fVar2 * fVar10 * fVar11;
          fVar12 = fVar2 * fVar12 * fVar11;
          fVar11 = fVar2 * fVar1 * fVar11;
        }
        (knockback->fields).x = fVar11;
        (knockback->fields).y = fVar12;
        (knockback->fields).z = fVar10;
        if (this->ClampKnockback == false) {
          fVar1 = (knockback->fields).x;
          fVar2 = (knockback->fields).y;
          fVar10 = (knockback->fields).z;
        }
        else {
          fVar12 = this->KnockbackMaxMagnitude;
          fVar1 = (knockback->fields).x;
          fVar2 = (knockback->fields).y;
          fVar11 = fVar2 * fVar2 + fVar1 * fVar1 + fVar10 * fVar10;
          if (fVar12 * fVar12 < fVar11) {
            dVar9 = (double)fVar11;
            if (dVar9 < 0.0) {
              dVar9 = (double)FUN_1804e2a60(dVar9);
            }
            else {
              dVar9 = SQRT(dVar9);
            }
            fVar11 = (float)dVar9;
            fVar1 = (fVar1 / fVar11) * fVar12;
            fVar2 = (fVar2 / fVar11) * fVar12;
            fVar10 = (fVar10 / fVar11) * fVar12;
          }
        }
        (knockback->fields).x = fVar1;
        (knockback->fields).y = fVar2;
        (knockback->fields).z = fVar10;
        fVar1 = (knockback->fields).y;
        (__return_storage_ptr__->fields).x = (knockback->fields).x;
        (__return_storage_ptr__->fields).y = fVar1;
        (__return_storage_ptr__->fields).z = fVar10;
        return __return_storage_ptr__;
      }
    }
  }
DAT_1820c5bda:
  fVar1 = (knockback->fields).z;
  fVar2 = (knockback->fields).y;
  (__return_storage_ptr__->fields).x = (knockback->fields).x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20c5c40


void MoreMountains_TopDownEngine_DamageResistance___ctor
               (MoreMountains_TopDownEngine_DamageResistance_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Label = _Str_;
  func_0x00018044ee10(&this->Label,_Str_);
  this->DamageMultiplier = 0.25;
  this->FlatDamageReduction = 10.0;
  this->DamageModifierClamps.fields.x = 0.0;
  this->DamageModifierClamps.fields.y = 10.0;
  this->KnockbackMultiplier = 1.0;
  this->FlatKnockbackMagnitudeReduction = 10.0;
  this->KnockbackMaxMagnitude = 10.0;
  return;
}


