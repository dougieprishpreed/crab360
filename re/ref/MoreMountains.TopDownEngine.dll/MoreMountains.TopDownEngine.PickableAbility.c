// RVA 0x20f9d20


bool MoreMountains_TopDownEngine_PickableAbility__CheckIfPickable
               (MoreMountains_TopDownEngine_PickableAbility_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  
  __this_00 = this->super._collidingObject;
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820f9dd1:
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Character>__);
  this->super._character = pMVar4;
  func_0x00018044ee10(&this->super._character);
  pMVar4 = this->super._character;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return false;
  }
  if (this->OnlyPickableByPlayerCharacters != bVar2) {
    pMVar4 = this->super._character;
    if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820f9dd1;
    if ((pMVar4->fields).CharacterType != 0) {
      return false;
    }
  }
  return true;
}


// RVA 0x20f9de0


void MoreMountains_TopDownEngine_PickableAbility__Pick
               (MoreMountains_TopDownEngine_PickableAbility_o *__this,
               UnityEngine_GameObject_o *picker,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_CharacterAbility_o *x;
  
  pMVar2 = this->super._character;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    iVar1 = this->Method;
    pMVar2 = this->super._character;
    if (pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
code_r0x0001820f9ea6:
      /*NullRef*/ THROW();
      return;
    }
    x = MoreMountains_TopDownEngine_Character__FindAbilityByString
                  (pMVar2,this->AbilityTypeAsString);
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      if (x == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) goto code_r0x0001820f9ea6;
      (*(x->klass->vtable)._22_PermitAbility.methodPtr)
                (x,(ulonglong)(iVar1 == 0),(x->klass->vtable)._22_PermitAbility.method);
    }
  }
  return;
}


// RVA 0x20f9eb0


void MoreMountains_TopDownEngine_PickableAbility___ctor
               (MoreMountains_TopDownEngine_PickableAbility_o *__this,MethodInfo *method)

{
  this->OnlyPickableByPlayerCharacters = true;
  this->super.DisableObjectOnPick = true;
  this->super.TargetObjectDisableDelay = 1.0;
  this->super.RequireCharacterComponent = true;
  this->super.RequirePlayerType = true;
  return;
}


