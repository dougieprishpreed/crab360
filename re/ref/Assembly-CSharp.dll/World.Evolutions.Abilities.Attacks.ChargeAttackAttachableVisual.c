// RVA 0x6a2c50


void World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual__Initialize
               (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *__this,
               World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *owner,
               float distanceToCharge,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar2 = this->_pivotToScale;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__get_localScale(aUStack_28,pUVar2);
    pUVar2 = this->_pivotToScale;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.y = 1.0;
      aUStack_28[0].fields.z = 1.0;
      aUStack_28[0].fields.x = (distanceToCharge * 0.5) / this->_scaleMultiplier;
      UnityEngine_Transform__set_localScale(pUVar2,aUStack_28);
      __this_00 = this->_chargeVisualRenderer;
      if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
        pUVar2 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00);
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__get_position(aUStack_28,pUVar2);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a2d10


UnityEngine_Transform_o *
World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual__get_Transform
          (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *__this,
          MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x6a2cf0


void World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual___ctor
               (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *__this,
               MethodInfo *method)

{
  this->_scaleMultiplier = 4.0;
  this->_xOffsetMultiplier = 4.0;
  return;
}


