// RVA 0x2086320


void MoreMountains_TopDownEngine_AIDecisionHealth__Initialization
               (MoreMountains_TopDownEngine_AIDecisionHealth_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182086430;
  pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
  this->_character = pMVar4;
  func_0x00018044ee10(&this->_character);
  x = this->super._brain;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pMVar4 = this->_character;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      pMVar4 = this->_character;
      if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
code_r0x000182086430:
        /*NullRef*/ THROW();
        return;
      }
      pMVar5 = (pMVar4->fields).CharacterHealth;
    }
    else {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182086430;
      pMVar5 = (MoreMountains_TopDownEngine_Health_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponent<Health>__);
    }
    this->_health = pMVar5;
    func_0x00018044ee10(&this->_health,pMVar5);
  }
  return;
}


// RVA 0x2086120


bool MoreMountains_TopDownEngine_AIDecisionHealth__EvaluateHealth
               (MoreMountains_TopDownEngine_AIDecisionHealth_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  
  if ((this->OnlyOnce != false) && (this->_once != false)) {
    return false;
  }
  pMVar2 = this->_health;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      pSVar7 = (System_String_o *)func_0x00018347d990(pUVar6,0);
      pSVar7 = System_String__Concat
                         (_Str_You_ve_added_an_AIDecisionHealth_to_,pSVar7,
                          _Str__s_AI_Brain__but_this_object_doesn_t_have_a_Health_component);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
      return false;
    }
code_r0x00018208630d:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  pMVar2 = this->_health;
  if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018208630d;
  bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)pMVar2);
  if (!bVar4) {
    return false;
  }
  if (this->TrueIfHealthIs == 0) {
    pMVar2 = this->_health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018208630d;
    fVar9 = (float)this->HealthValue;
    pfVar1 = &(pMVar2->fields).CurrentHealth;
    bVar4 = fVar9 == *pfVar1;
    bVar8 = fVar9 < *pfVar1;
  }
  else {
    if (this->TrueIfHealthIs == 1) {
      pMVar2 = this->_health;
      if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018208630d;
      bVar4 = (pMVar2->fields).CurrentHealth <= (float)this->HealthValue;
      goto code_r0x0001820862a1;
    }
    if (this->TrueIfHealthIs == 2) {
      pMVar2 = this->_health;
      if (pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        if ((pMVar2->fields).CurrentHealth != (float)this->HealthValue) {
          return false;
        }
        this->_once = true;
        return true;
      }
      goto code_r0x00018208630d;
    }
    if (this->TrueIfHealthIs == 3) {
      pMVar2 = this->_health;
      if (pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        bVar4 = (float)this->HealthValue <= (pMVar2->fields).CurrentHealth;
        goto code_r0x0001820862a1;
      }
      goto code_r0x00018208630d;
    }
    if (this->TrueIfHealthIs != 4) {
      return false;
    }
    pMVar2 = this->_health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018208630d;
    fVar9 = (pMVar2->fields).CurrentHealth;
    fVar10 = (float)this->HealthValue;
    bVar4 = fVar9 == fVar10;
    bVar8 = fVar9 < fVar10;
  }
  bVar4 = !bVar8 && !bVar4;
code_r0x0001820862a1:
  if (!bVar4) {
    return false;
  }
  this->_once = true;
  return true;
}


