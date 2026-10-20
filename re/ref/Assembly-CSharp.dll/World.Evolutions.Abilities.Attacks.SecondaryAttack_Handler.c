// RVA 0x6c2750


MoreMountains_Tools_MMInput_IMButton_o *
World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler__get_InputManagerShootButton
          (World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  code *pcVar2;
  MoreMountains_Tools_MMInput_IMButton_o *pMVar3;
  
  pMVar1 = this->super.super.super._inputManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    return (pMVar1->fields)._SecondaryAttackButton_k__BackingField;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pMVar3 = (MoreMountains_Tools_MMInput_IMButton_o *)(*pcVar2)();
  return pMVar3;
}


// RVA 0x6c2720


int32_t World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler__get_InputManagerShootAxis
                  (World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *__this,
                  MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pMVar1 = this->super.super.super._inputManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    return (pMVar1->fields)._SecondaryShootAxis_k__BackingField;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


