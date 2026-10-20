// RVA 0x20fa2e0


bool MoreMountains_TopDownEngine_PickableDash2D__CheckIfPickable
               (MoreMountains_TopDownEngine_PickableDash2D_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  
  __this_00 = this->super._collidingObject;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Character>__);
    this->super._character = pMVar4;
    func_0x00018044ee10(&this->super._character);
    pMVar4 = this->super._character;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar2) {
      pMVar4 = this->super._character;
      if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820fa389;
      if ((pMVar4->fields).CharacterType == 0) {
        return true;
      }
    }
    return false;
  }
code_r0x0001820fa389:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20fa390


void MoreMountains_TopDownEngine_PickableDash2D__Pick
               (MoreMountains_TopDownEngine_PickableDash2D_o *__this,
               UnityEngine_GameObject_o *picker,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  Il2CppObject *pIVar3;
  MethodInfo_A34490 *pMVar4;
  
  if (cRam0000000184be73fb == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDash2D>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    cRam0000000184be73fb = '\x01';
  }
  pMVar2 = this->super._character;
  if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pMVar2);
    pMVar2 = (MoreMountains_TopDownEngine_Character_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                       );
    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pMVar4 = _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDash2D>__;
      pIVar3 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (pMVar2,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDash2D>__
                         );
      if (pIVar3 != (Il2CppObject *)0x0) {
                                                (*pIVar3->klass->vtable[0x16].methodPtr)
                  (pIVar3,CONCAT71((int7)((ulonglong)pMVar4 >> 8),1),
                   pIVar3->klass->vtable[0x16].method);
        return;
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


