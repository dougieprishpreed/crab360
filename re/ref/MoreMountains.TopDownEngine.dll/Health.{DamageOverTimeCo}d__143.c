// RVA 0x20d1f60


bool MoreMountains_TopDownEngine_Health_<DamageOverTimeCo>d__143__MoveNext
               (MoreMountains_TopDownEngine_Health__DamageOverTimeCo_d__143_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  MoreMountains_TopDownEngine_Health_InterruptiblesDamageOverTimeCoroutine_o *pMVar5;
  code *pcVar6;
  undefined1 uVar7;
  UnityEngine_Vector2_o UVar8;
  Il2CppObject *pIVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStackX_c;
  UnityEngine_Vector2_Fields UStack_68;
  float fStack_60;
  undefined1 auStack_58 [80];
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    fVar12 = this->damageDirection.fields.x;
    fVar11 = this->damageDirection.fields.y;
    fVar13 = this->damageDirection.fields.z;
    this->__1__state = -1;
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar12 = fVar12 - (pUVar4->zeroVector).fields.x;
    fVar11 = fVar11 - (pUVar4->zeroVector).fields.y;
    fVar13 = fVar13 - (pUVar4->zeroVector).fields.z;
    this->_i_5__3 = 0;
    this->_shouldRandomiseDirection_5__2 =
         fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13 < 9.9999994e-11;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    piVar1 = &this->_i_5__3;
    *piVar1 = *piVar1 + 1;
    this->__1__state = -1;
  }
  if (this->_i_5__3 < this->amountOfRepeats) {
    if (this->_shouldRandomiseDirection_5__2 == false) {
      UStack_68.x = this->damageDirection.fields.x;
      UStack_68.y = this->damageDirection.fields.y;
      fStack_60 = this->damageDirection.fields.z;
    }
    else {
      UVar8 = UnityEngine_Random__get_insideUnitCircle();
      fStackX_c = UVar8.fields.y;
      fVar12 = UVar8.fields.x;
      dVar10 = (double)(fStackX_c * fStackX_c + fVar12 * fVar12);
      if (dVar10 < 0.0) {
        dVar10 = (double)FUN_1804e2a60(SUB84(dVar10,0));
      }
      else {
        dVar10 = SQRT(dVar10);
      }
      fVar11 = (float)dVar10;
      if (1e-05 < fVar11) {
        UStack_68.x = fVar12 / fVar11;
        UStack_68.y = fStackX_c / fVar11;
        fStack_60 = 0.0;
      }
      else {
        UStack_68 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
        fStack_60 = 0.0;
      }
    }
    if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      (*(pMVar3->klass->vtable)._21_Damage.methodPtr)
                (auStack_58,pMVar3,(ulonglong)(uint)this->damage,
                 this->instigator,this->invincibilityDuration,&UStack_68,
                 this->typedDamages,0,this->damageType,
                 this->contextualTip,0,1,(pMVar3->klass->vtable)._21_Damage.method);
      pIVar9 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitFor
                         (this->durationBetweenRepeats);
      this->__2__current = pIVar9;
      func_0x00018044ee10(&this->__2__current,pIVar9);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    pMVar5 = this->damageOverTimeInfo;
    if (pMVar5 != (MoreMountains_TopDownEngine_Health_InterruptiblesDamageOverTimeCoroutine_o *)0x0)
    {
      (pMVar5->fields).IsRunning = false;
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x20d2200


void MoreMountains_TopDownEngine_Health_<DamageOverTimeCo>d__143__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Health__DamageOverTimeCo_d__143_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Health_<DamageOverTimeCo>d__143_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


