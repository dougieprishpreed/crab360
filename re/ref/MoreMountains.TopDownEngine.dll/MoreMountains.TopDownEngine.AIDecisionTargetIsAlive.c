// RVA 0x2087340


bool MoreMountains_TopDownEngine_AIDecisionTargetIsAlive__CheckIfTargetIsAlive
               (MoreMountains_TopDownEngine_AIDecisionTargetIsAlive_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  UnityEngine_Transform_o *pUVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_Character_o *pMVar8;
  
  if (cRam0000000184be7162 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7162 = '\x01';
  }
  pMVar1 = this->super._brain;
  if (pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar2 = (pMVar1->fields).Target;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      pMVar1 = this->super._brain;
      if ((pMVar1 == (MoreMountains_Tools_AIBrain_o *)0x0) ||
         (pUVar2 = (pMVar1->fields).Target, pUVar2 == (UnityEngine_Transform_o *)0x0))
      goto code_r0x000182087483;
      this = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2);
      pMVar8 = (MoreMountains_TopDownEngine_Character_o *)
               MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                         (this,
                          _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                         );
      this->_character = pMVar8;
      func_0x00018044ee10(&this->_character);
      pMVar8 = this->_character;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar8,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pMVar8 = this->_character;
        if ((pMVar8 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
           (pMVar3 = (pMVar8->fields).ConditionState,
           pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)
                     0x0)) goto code_r0x000182087483;
        iVar7 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
        if (iVar7 != 4) {
          return true;
        }
      }
    }
    return false;
  }
code_r0x000182087483:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


