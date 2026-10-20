// RVA 0x2102fd0


void MoreMountains_TopDownEngine_MMFeedbackTopDownEngineFloatingText__CustomPlayFeedback
               (MoreMountains_TopDownEngine_MMFeedbackTopDownEngineFloatingText_o *__this,
               UnityEngine_Vector3_o *position,float attenuation,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  MoreMountains_TopDownEngine_Health_c *pMVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 *puVar7;
  float *pfVar8;
  System_String_o *pSVar9;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar10;
  MoreMountains_Feedbacks_MMChannelData_o *channelData;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->super.super.Active == false) {
    return;
  }
  pMVar3 = this->TargetHealth;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  if (this->DamageDirectionImpactsTextDirection != bVar6) {
    pMVar3 = this->TargetHealth;
    if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000182103248;
    puVar7 = (undefined8 *)
             (*(pMVar3->klass->vtable)._7_get_LastDamageDirection.methodPtr)(&UStack_18);
    UStack_28._0_8_ = *puVar7;
    UStack_28.z = *(float *)(puVar7 + 1);
    pfVar8 = (float *)FUN_18063e580(&UStack_18,&UStack_28);
    fVar11 = this->DamageDirectionMultiplier;
    fVar1 = pfVar8[1];
    fVar2 = pfVar8[2];
    this->super.Direction.fields.x = fVar11 * *pfVar8;
    this->super.Direction.fields.y = fVar11 * fVar1;
    this->super.Direction.fields.z = fVar11 * fVar2;
  }
  pMVar3 = this->TargetHealth;
  if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar4 = pMVar3->klass;
    if (this->ShowDamage == false) {
      fVar11 = (float)(*(pMVar4->vtable)._4_get_LastHealed.methodPtr)
                                (pMVar3,(pMVar4->vtable)._4_get_LastHealed.method);
    }
    else {
      fVar11 = (float)(*(pMVar4->vtable)._5_get_LastDamage.methodPtr)
                                (pMVar3,(pMVar4->vtable)._5_get_LastDamage.method);
    }
    pSVar9 = System_Single__ToString(fVar11,this->Formatting);
    this->super.Value = pSVar9;
    func_0x00018044ee10(&this->super.Value);
    if (this->super.PositionMode == 1) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
    }
    else {
      __this_00 = this->super.TargetTransform;
    }
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_18,__this_00);
      fVar11 = (pUVar10->fields).z;
      fVar1 = (pUVar10->fields).y;
      this->super._playPosition.fields.x = (pUVar10->fields).x;
      this->super._playPosition.fields.y = fVar1;
      this->super._playPosition.fields.z = fVar11;
      channelData = (MoreMountains_Feedbacks_MMChannelData_o *)
                    (*(__this->klass->vtable)._19_ChannelData.methodPtr)
                              (__this,(ulonglong)(uint)this->super.Channel,
                               (__this->klass->vtable)._19_ChannelData.method);
      UStack_28.z = this->super.Direction.fields.z;
      UStack_28.x = this->super.Direction.fields.x;
      UStack_28.y = this->super.Direction.fields.y;
      UStack_18.z = this->super._playPosition.fields.z;
      UStack_18.x = this->super._playPosition.fields.x;
      UStack_18.y = this->super._playPosition.fields.y;
      MoreMountains_Feedbacks_MMFloatingTextSpawnEvent__Trigger
                (channelData,(UnityEngine_Vector3_o *)&UStack_18,this->super.Value,
                 (UnityEngine_Vector3_o *)&UStack_28,this->super.Intensity,
                 this->super.ForceLifetime,this->super.Lifetime,
                 this->super.ForceColor,this->super.AnimateColorGradient,false
                 );
      return;
    }
  }
code_r0x000182103248:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2103250


void MoreMountains_TopDownEngine_MMFeedbackTopDownEngineFloatingText___ctor
               (MoreMountains_TopDownEngine_MMFeedbackTopDownEngineFloatingText_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_Gradient_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Formatting = _Str_;
  func_0x00018044ee10(&this->Formatting,_Str_);
  this->ShowDamage = true;
  this->DamageDirectionImpactsTextDirection = true;
  this->DamageDirectionMultiplier = 0.5;
  this->super.Intensity = 1.0;
  this->super.Value = _Str_100;
  func_0x00018044ee10(&this->super.Value);
  __this_00 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
  UnityEngine_Gradient___ctor(__this_00);
  this->super.AnimateColorGradient = __this_00;
  func_0x00018044ee10(&this->super.AnimateColorGradient,__this_00);
  this->super.Lifetime = 0.5;
  this->super.PositionMode = 1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super.Direction.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.Direction.fields.y = fVar3;
  this->super.Direction.fields.z = fVar1;
  this->super.super.Active = true;
  this->super.super.Label = _Str_MMFeedback;
  func_0x00018044ee10(&this->super.super.Label,_Str_MMFeedback);
  this->super.super.Chance = 100.0;
  this->super.super._lastPlayTimestamp = -1.0;
  return;
}


