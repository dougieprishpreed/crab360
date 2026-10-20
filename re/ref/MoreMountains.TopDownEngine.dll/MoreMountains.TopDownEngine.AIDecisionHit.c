// RVA 0x2086450


void MoreMountains_TopDownEngine_AIDecisionHit__Initialization
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    this->_character = pMVar4;
    func_0x00018044ee10(&this->_character);
    pMVar4 = this->_character;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      pMVar4 = this->_character;
      if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x00018208653d;
      pMVar5 = (pMVar4->fields).CharacterHealth;
    }
    else {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018208653d;
      pMVar5 = (MoreMountains_TopDownEngine_Health_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponent<Health>__);
    }
    this->_health = pMVar5;
    func_0x00018044ee10(&this->_health,pMVar5);
    this->_hitCounter = 0;
    return;
  }
code_r0x00018208653d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2086440


bool MoreMountains_TopDownEngine_AIDecisionHit__EvaluateHits
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  return this->NumberOfHits <= this->_hitCounter;
}


// RVA 0x2086810


void MoreMountains_TopDownEngine_AIDecisionHit__OnEnterState
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  this->_hitCounter = 0;
  return;
}


// RVA 0x2086830


void MoreMountains_TopDownEngine_AIDecisionHit__OnExitState
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  this->_hitCounter = 0;
  return;
}


// RVA 0x2086850


void System_Runtime_Serialization_Formatters_Binary___BinaryWriter__WriteDelayedNullItem
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_hitCounter;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x2086690


void MoreMountains_TopDownEngine_AIDecisionHit__OnEnable
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *pMVar5;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    (*(__this->klass->vtable)._8_Initialization.methodPtr)(__this);
  }
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_health;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnHit;
    b = (System_Delegate_o *)
        func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar4,b);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0) {
      (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnHit = pMVar5;
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnHit);
  }
  return;
}


// RVA 0x2086550


void MoreMountains_TopDownEngine_AIDecisionHit__OnDisable
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *pMVar5;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_health;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnHit;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0) {
      (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnHit = pMVar5;
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnHit);
  }
  return;
}


// RVA 0x2086860


void MoreMountains_TopDownEngine_AIDecisionHit___ctor
               (MoreMountains_TopDownEngine_AIDecisionHit_o *__this,MethodInfo *method)

{
  this->NumberOfHits = 1;
  return;
}


