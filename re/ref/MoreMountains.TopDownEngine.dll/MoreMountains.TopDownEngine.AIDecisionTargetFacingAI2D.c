// RVA 0x2087130


bool MoreMountains_TopDownEngine_AIDecisionTargetFacingAI2D__EvaluateTargetFacingDirection
               (MoreMountains_TopDownEngine_AIDecisionTargetFacingAI2D_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_AIBrain_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (cRam0000000184be7161 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7161 = '\x01';
  }
  pMVar2 = this->super._brain;
  if (pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar7 = (pMVar2->fields).Target;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      return false;
    }
    pMVar2 = this->super._brain;
    if (((pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
        (pUVar7 = (pMVar2->fields).Target, pUVar7 != (UnityEngine_Transform_o *)0x0)) &&
       (__this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar7),
       __this_00 != (UnityEngine_GameObject_o *)0x0)) {
      pMVar6 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (__this_00,_Method_UnityEngine_GameObject_GetComponent<Character>__);
      if (pMVar6 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
        pMVar6 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
                 MoreMountains_TopDownEngine_Character__FindAbility<object>
                           ((MoreMountains_TopDownEngine_Character_o *)pMVar6,
                            _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                           );
      }
      this->_orientation2D = pMVar6;
      func_0x00018044ee10(&this->_orientation2D);
      pMVar6 = this->_orientation2D;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        return false;
      }
      pMVar6 = this->_orientation2D;
      if (pMVar6 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
        if ((pMVar6->fields).IsFacingRight != false) {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182087333;
          pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7);
          pMVar6 = this->_orientation2D;
          if (pMVar6 == (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0)
          goto code_r0x000182087333;
          fVar1 = (pUVar8->fields).x;
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pMVar6);
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182087333;
          pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7);
          if ((pUVar8->fields).x <= fVar1 && fVar1 != (pUVar8->fields).x) {
            return true;
          }
        }
        pMVar6 = this->_orientation2D;
        if (pMVar6 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
          if ((pMVar6->fields).IsFacingRight != false) {
            return false;
          }
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7);
            pMVar6 = this->_orientation2D;
            if (pMVar6 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
              fVar1 = (pUVar8->fields).x;
              pUVar7 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pMVar6);
              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7);
                if ((pUVar8->fields).x <= fVar1) {
                  return false;
                }
                return true;
              }
            }
          }
        }
      }
    }
  }
code_r0x000182087333:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


