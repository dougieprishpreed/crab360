// RVA 0x20fd820


void MoreMountains_TopDownEngine_Stimpack__Pick
               (MoreMountains_TopDownEngine_Stimpack_o *__this,UnityEngine_GameObject_o *picker,
               MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Object_o *pUVar6;
  
  if (cRam0000000184be7408 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__);
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7408 = '\x01';
  }
  if (picker == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820fd99c:
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = System_IntPtr__op_Explicit(picker);
  pUVar6 = (UnityEngine_Object_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar5,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                     );
  if (this->OnlyForPlayerCharacter != false) {
    bVar4 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      pMVar2 = this->super._character;
      if (pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820fd99c;
      if ((pMVar2->fields).CharacterType != 0) {
        return;
      }
    }
  }
  pUVar5 = System_IntPtr__op_Explicit(picker);
  pUVar6 = (UnityEngine_Object_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar5,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                     );
  bVar4 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    fVar1 = this->HealthToGive;
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820fd99c;
    (*(code *)pUVar6->klass[2]._1.events)(pUVar6,fVar1,pUVar5,pUVar6->klass[2]._1.properties);
  }
  return;
}


// RVA 0x20fd9b0


void MoreMountains_TopDownEngine_Stimpack___ctor
               (MoreMountains_TopDownEngine_Stimpack_o *__this,MethodInfo *method)

{
  this->HealthToGive = 10.0;
  this->OnlyForPlayerCharacter = true;
  this->super.DisableObjectOnPick = true;
  this->super.TargetObjectDisableDelay = 1.0;
  this->super.RequireCharacterComponent = true;
  this->super.RequirePlayerType = true;
  return;
}


