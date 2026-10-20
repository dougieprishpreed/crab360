// RVA 0x20c5e80


void MoreMountains_TopDownEngine_HealthAutoRefill__Initialization
               (MoreMountains_TopDownEngine_HealthAutoRefill_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  ulonglong uVar7;
  
  pMVar6 = this->TargetHealth;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar6 = (MoreMountains_TopDownEngine_Health_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Health>__);
  }
  else {
    pMVar6 = this->TargetHealth;
  }
  ppMVar1 = &this->_health;
  this->_health = pMVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20c6210


void MoreMountains_TopDownEngine_HealthAutoRefill__ProcessRefillHealth
               (MoreMountains_TopDownEngine_HealthAutoRefill_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *pUVar7;
  float fVar8;
  float fVar9;
  
  if (this->RefillHealth != false) {
    pMVar4 = this->_health;
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
DAT_1820c638a:
      /*NullRef*/ THROW();
      return;
    }
    if ((0.0 < (pMVar4->fields).CurrentHealth) &&
       (fVar8 = UnityEngine_Time__get_time(),
       this->CooldownAfterHit <= fVar8 - this->_lastHitTime)) {
      pMVar4 = this->_health;
      if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1820c638a;
      fVar8 = (pMVar4->fields).MaximumHealth;
      pfVar1 = &(pMVar4->fields).CurrentHealth;
      if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
        iVar3 = this->RefillMode;
        if (iVar3 == 0) {
          fVar8 = this->_healthToGive;
          fVar2 = this->HealthPerSecond;
          fVar9 = UnityEngine_Time__get_deltaTime();
          fVar8 = fVar9 * fVar2 + fVar8;
          this->_healthToGive = fVar8;
          if (fVar8 <= 1.0) {
            return;
          }
          pMVar4 = this->_health;
          this->_healthToGive = fVar8 - fVar8;
          pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1820c638a;
          (*(pMVar4->klass->vtable)._36_ReceiveHealth.methodPtr)
                    (pMVar4,fVar8,pUVar7,(pMVar4->klass->vtable)._36_ReceiveHealth.method);
        }
        else {
          if (iVar3 != 1) {
            return;
          }
          fVar8 = UnityEngine_Time__get_time();
          fVar8 = fVar8 - this->_lastBurstTimestamp;
          pfVar1 = &this->DurationBetweenBursts;
          if (fVar8 < *pfVar1 || fVar8 == *pfVar1) {
            return;
          }
          pMVar4 = this->_health;
          fVar8 = this->HealthPerBurst;
          pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1820c638a;
          (*(pMVar4->klass->vtable)._36_ReceiveHealth.methodPtr)
                    (pMVar4,fVar8,pUVar7,(pMVar4->klass->vtable)._36_ReceiveHealth.method);
          fVar8 = UnityEngine_Time__get_time();
          this->_lastBurstTimestamp = fVar8;
        }
        pMVar5 = this->OnHealthRegenerated;
        if (pMVar5 != (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      0x0) {
          (*(code *)(pMVar5->fields).super.super.invoke_impl)
                    ((pMVar5->fields).super.super.method_code,(pMVar5->fields).super.super.method);
        }
      }
    }
  }
  return;
}


// RVA 0x20c61f0


void MoreMountains_TopDownEngine_HealthAutoRefill__OnHit
               (MoreMountains_TopDownEngine_HealthAutoRefill_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_time();
  this->_lastHitTime = fVar1;
  return;
}


// RVA 0x20c6090


void MoreMountains_TopDownEngine_HealthAutoRefill__OnEnable
               (MoreMountains_TopDownEngine_HealthAutoRefill_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MethodInfo *pMVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (this->_health == (MoreMountains_TopDownEngine_Health_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
  pMVar3 = (__this->klass->vtable)._8_OnHit.method;
  *(Il2CppMethodPointer *)(lVar5 + 0x10) = pMVar3->virtualMethodPointer;
  *(MethodInfo **)(lVar5 + 0x28) = pMVar3;
  *(MoreMountains_TopDownEngine_HealthAutoRefill_o **)(lVar5 + 0x20) = __this;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)(lVar5 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar5 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20c5f30


void MoreMountains_TopDownEngine_HealthAutoRefill__OnDisable
               (MoreMountains_TopDownEngine_HealthAutoRefill_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MethodInfo *pMVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (this->_health == (MoreMountains_TopDownEngine_Health_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
  pMVar3 = (__this->klass->vtable)._8_OnHit.method;
  *(Il2CppMethodPointer *)(lVar5 + 0x10) = pMVar3->virtualMethodPointer;
  *(MethodInfo **)(lVar5 + 0x28) = pMVar3;
  *(MoreMountains_TopDownEngine_HealthAutoRefill_o **)(lVar5 + 0x20) = __this;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)(lVar5 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar5 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20c6390


void MoreMountains_TopDownEngine_HealthAutoRefill___ctor
               (MoreMountains_TopDownEngine_HealthAutoRefill_o *__this,MethodInfo *method)

{
  this->CooldownAfterHit = 1.0;
  this->RefillHealth = true;
  this->HealthPerBurst = 5.0;
  this->DurationBetweenBursts = 2.0;
  return;
}


