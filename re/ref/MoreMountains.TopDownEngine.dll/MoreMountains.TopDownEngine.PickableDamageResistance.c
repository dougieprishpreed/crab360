// RVA 0x20f9f10


void MoreMountains_TopDownEngine_PickableDamageResistance__Pick
               (MoreMountains_TopDownEngine_PickableDamageResistance_o *__this,
               UnityEngine_GameObject_o *picker,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_TopDownEngine_DamageResistance_o *x;
  UnityEngine_Object_c *__this_00;
  char *pcVar4;
  code *pcVar5;
  undefined1 *puVar6;
  longlong lVar7;
  bool bVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Object_o *pUVar10;
  UnityEngine_Object_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *p;
  Il2CppObject *item;
  undefined8 uVar11;
  
  if (cRam0000000184be73f8 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__);
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_Add__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMHelpers_CopyComponent<DamageResistance>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73f8 = '\x01';
  }
  if (picker == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820fa218:
    /*NullRef*/ THROW();
    return;
  }
  pUVar9 = System_IntPtr__op_Explicit(picker);
  pUVar10 = (UnityEngine_Object_o *)
            MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                      (pUVar9,
                       _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                      );
  if (this->OnlyForPlayerCharacter != false) {
    bVar8 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      pMVar3 = this->super._character;
      if (pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820fa218;
      if ((pMVar3->fields).CharacterType != 0) {
        return;
      }
    }
  }
  pUVar9 = System_IntPtr__op_Explicit(picker);
  pUVar10 = (UnityEngine_Object_o *)
            MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                      (pUVar9,
                       _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                      );
  bVar8 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0);
  if (!bVar8) {
    if (pUVar10 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820fa218;
    pUVar10 = (UnityEngine_Object_o *)pUVar10[10].fields.m_CachedPtr;
    bVar8 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0);
    if (!bVar8) {
      iVar1 = this->Mode;
      if (iVar1 == 0) {
        x = this->DamageResistanceToGive;
        bVar8 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (!bVar8) {
          __this_01 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
          UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_01);
          if (((__this_01 != (UnityEngine_Object_o *)0x0) &&
              (__this_02 = UnityEngine_GameObject__get_transform
                                     ((UnityEngine_GameObject_o *)__this_01),
              pUVar10 != (UnityEngine_Object_o *)0x0)) &&
             (p = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar10),
             __this_02 != (UnityEngine_Transform_o *)0x0)) {
            UnityEngine_Transform__set_parentInternal(__this_02,p);
            UnityEngine_Object__set_name
                      (__this_01,this->NewResistanceNodeName);
            item = MoreMountains_Tools_MMHelpers__CopyComponent<object>
                             ((Il2CppObject *)this->DamageResistanceToGive,
                              (UnityEngine_GameObject_o *)__this_01,
                              _Method_MoreMountains_Tools_MMHelpers_CopyComponent<DamageResistance>__
                             );
            lVar7 = _Method_System_Collections_Generic_List<DamageResistance>_Add__;
            __this_00 = pUVar10[2].klass;
            if (__this_00 != (UnityEngine_Object_c *)0x0) {
              puVar6 = (undefined1 *)((longlong)&(__this_00->_1).namespaze + 4);
              *(int *)puVar6 = *(int *)puVar6 + 1;
              pcVar4 = (__this_00->_1).name;
              if (pcVar4 != (char *)0x0) {
                uVar2 = *(uint *)&(__this_00->_1).namespaze;
                if (*(uint *)(pcVar4 + 0x18) <= uVar2) {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)__this_00,item,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
                  return;
                }
                *(uint *)&(__this_00->_1).namespaze = uVar2 + 1;
                if (uVar2 < *(uint *)(pcVar4 + 0x18)) {
                  *(Il2CppObject **)(pcVar4 + (longlong)(int)uVar2 * 8 + 0x20) = item;
                  func_0x00018044ee10(pcVar4 + ((longlong)(int)uVar2 + 4) * 8,item);
                  return;
                }
                /*IndexOutOfRange*/ THROW();
                return;
              }
            }
          }
          goto code_r0x0001820fa218;
        }
      }
      else {
        if (iVar1 == 1) {
          if (pUVar10 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820fa218;
          uVar11 = 1;
        }
        else {
          if (iVar1 != 2) {
            return;
          }
          if (pUVar10 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820fa218;
          uVar11 = 0;
        }
        (*(code *)pUVar10->klass[1]._1.element_class)
                  (pUVar10,this->TargetLabel,uVar11,pUVar10->klass[1]._1.castClass);
      }
    }
  }
  return;
}


// RVA 0x20fa230


void MoreMountains_TopDownEngine_PickableDamageResistance___ctor
               (MoreMountains_TopDownEngine_PickableDamageResistance_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Mode = 1;
  this->TargetLabel = _Str_SomeResistance;
  func_0x00018044ee10(&this->TargetLabel,_Str_SomeResistance);
  this->NewResistanceNodeName = _Str_NewResistance;
  func_0x00018044ee10(&this->NewResistanceNodeName,_Str_NewResistance);
  this->OnlyForPlayerCharacter = true;
  this->super.DisableObjectOnPick = true;
  this->super.TargetObjectDisableDelay = 1.0;
  this->super.RequireCharacterComponent = true;
  this->super.RequirePlayerType = true;
  return;
}


