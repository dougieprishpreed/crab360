// RVA 0x66e1f0


void World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationStateOnShielded
               (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *__this,
               World_Characters_IVisualStatCharacter_o *owningCharacter,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar5;
  byte bVar6;
  
  if (this->_shouldDisableVisualsOnShieldedStatusAdded == false) {
    return;
  }
  bVar4 = true;
  pWVar1 = this->_constraintData;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_constraintData;
    if (pWVar1 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) goto LAB_18066e322;
    bVar4 = World_Evolutions_Constraints_ConstraintData__PassesConstraints
                      (pWVar1,owningCharacter);
    if (bVar4) goto LAB_18066e282;
  }
  else {
LAB_18066e282:
    if (this->_shouldDisableVisualsOnShieldedStatusAdded != false) {
      if (owningCharacter == (World_Characters_IVisualStatCharacter_o *)0x0) goto LAB_18066e322;
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (x == (UnityEngine_Object_o *)0x0) goto LAB_18066e322;
        bVar6 = (byte)(int)x[4].fields.m_CachedPtr;
      }
      else {
        bVar6 = 0;
      }
      bVar4 = (bool)(~bVar6 & 1);
    }
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
    if (bVar4 != bVar3) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18066e322;
      UnityEngine_GameObject__SetActive(pUVar5,bVar4);
    }
    return;
  }
LAB_18066e322:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66e200


void World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
               (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *__this,
               World_Characters_IVisualStatCharacter_o *owningCharacter,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar5;
  byte bVar6;
  
  bVar4 = true;
  pWVar1 = this->_constraintData;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_constraintData;
    if (pWVar1 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) goto LAB_18066e322;
    bVar4 = World_Evolutions_Constraints_ConstraintData__PassesConstraints
                      (pWVar1,owningCharacter);
    if (bVar4) goto LAB_18066e282;
  }
  else {
LAB_18066e282:
    if (this->_shouldDisableVisualsOnShieldedStatusAdded != false) {
      if (owningCharacter == (World_Characters_IVisualStatCharacter_o *)0x0) goto LAB_18066e322;
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (x == (UnityEngine_Object_o *)0x0) goto LAB_18066e322;
        bVar6 = (byte)(int)x[4].fields.m_CachedPtr;
      }
      else {
        bVar6 = 0;
      }
      bVar4 = (bool)(~bVar6 & 1);
    }
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
    if (bVar4 != bVar3) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18066e322;
      UnityEngine_GameObject__SetActive(pUVar5,bVar4);
    }
    return;
  }
LAB_18066e322:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66e330


void World_Evolutions_Constraints_ActivateOnPlayerConstraint___ctor
               (MoreMountains_Tools_MMLineRendererDriver_o *__this,MethodInfo *method)

{
  this->BindPositionsToTargetsAtUpdate = true;
  return;
}


