// RVA 0x20ebd10


void MoreMountains_TopDownEngine_DamageOverTimeInterrupter__Pick
               (MoreMountains_TopDownEngine_DamageOverTimeInterrupter_o *__this,
               UnityEngine_GameObject_o *picker,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  UnityEngine_Object_c *pUVar2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Object_o *pUVar7;
  
  if (cRam0000000184be73e1 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__);
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73e1 = '\x01';
  }
  if (picker == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820ebe93:
    /*NullRef*/ THROW();
    return;
  }
  pUVar6 = System_IntPtr__op_Explicit(picker);
  pUVar7 = (UnityEngine_Object_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar6,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                     );
  if (this->OnlyForPlayerCharacter != false) {
    bVar5 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pMVar1 = this->super._character;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820ebe93;
      if ((pMVar1->fields).CharacterType != 0) {
        return;
      }
    }
  }
  pUVar6 = System_IntPtr__op_Explicit(picker);
  pUVar7 = (UnityEngine_Object_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar6,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                     );
  bVar5 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (pUVar7 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820ebe93;
    pUVar2 = pUVar7->klass;
    if (this->InterruptByTypeOnly != false) {
                                              (*(code *)pUVar2[1].vtable._0_Equals.method)
                (pUVar7,this->TargetDamageType,pUVar2[1].vtable._1_Finalize.methodPtr);
      return;
    }
    uVar3._0_2_ = pUVar2[1]._2.interfaces_count;
    uVar3._2_2_ = pUVar2[1]._2.interface_offsets_count;
    uVar3._4_1_ = pUVar2[1]._2.typeHierarchyDepth;
    uVar3._5_1_ = pUVar2[1]._2.genericRecursionDepth;
    uVar3._6_1_ = pUVar2[1]._2.rank;
    uVar3._7_1_ = pUVar2[1]._2.minimumAlignment;
    (**(code **)&pUVar2[1]._2.field_count)(pUVar7,uVar3);
  }
  return;
}


// RVA 0x20ebea0


void MoreMountains_TopDownEngine_DamageOverTimeInterrupter___ctor
               (MoreMountains_TopDownEngine_DamageOverTimeInterrupter_o *__this,MethodInfo *method)

{
  this->OnlyForPlayerCharacter = true;
  this->super.DisableObjectOnPick = true;
  this->super.TargetObjectDisableDelay = 1.0;
  this->super.RequireCharacterComponent = true;
  this->super.RequirePlayerType = true;
  return;
}


