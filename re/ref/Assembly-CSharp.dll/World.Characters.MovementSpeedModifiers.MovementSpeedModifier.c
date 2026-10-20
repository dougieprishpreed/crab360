// RVA 0x70fa40


void World_Characters_MovementSpeedModifiers_MovementSpeedModifier__OnTriggerEnter2D
               (World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_MovementSpeedModifier__o *list;
  code *pcVar1;
  bool bVar2;
  World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *__this_00;
  
  if (cRam0000000184bde877 == '\0') {
    il2cpp_init_metadata(&
                  Method_NonAllocExtensions_GetComponentNonAlloc<MovementSpeedModificationController>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde877 = '\x01';
  }
  if (other == (UnityEngine_Collider2D_o *)0x0) goto code_r0x00018070fb8b;
  bVar2 = UnityEngine_Collider2D__get_isTrigger(other);
  if (!bVar2) {
    __this_00 = (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *)
                NonAllocExtensions__GetComponentNonAlloc<object>
                          ((UnityEngine_Component_o *)other,
                           _Method_NonAllocExtensions_GetComponentNonAlloc<MovementSpeedModificationController>__
                          );
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if (__this_00 ==
          (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *)0x0) {
code_r0x00018070fb8b:
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        if (__this == (World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *)0x0)
        goto code_r0x00018070fb8b;
        if (this->_element != 0) {
          list = (__this_00->fields)._affectors;
          bVar2 = ListExtensions__AddIfNotExists<object>
                            ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)__this,
                             _Method_ListExtensions_AddIfNotExists<MovementSpeedModifier>__);
          if (bVar2) {
            World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__RefreshMultiplier
                      (__this_00);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x70fba0


void World_Characters_MovementSpeedModifiers_MovementSpeedModifier__OnTriggerExit2D
               (World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_MovementSpeedModifier__o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *__this_01;
  
  if (cRam0000000184bde878 == '\0') {
    il2cpp_init_metadata(&
                  Method_NonAllocExtensions_GetComponentNonAlloc<MovementSpeedModificationController>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde878 = '\x01';
  }
  if (other == (UnityEngine_Collider2D_o *)0x0) goto code_r0x00018070fcc2;
  bVar2 = UnityEngine_Collider2D__get_isTrigger(other);
  if (!bVar2) {
    __this_01 = (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *)
                NonAllocExtensions__GetComponentNonAlloc<object>
                          ((UnityEngine_Component_o *)other,
                           _Method_NonAllocExtensions_GetComponentNonAlloc<MovementSpeedModificationController>__
                          );
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if (__this_01 ==
          (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *)0x0) {
code_r0x00018070fcc2:
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        if (__this == (World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *)0x0)
        goto code_r0x00018070fcc2;
        if (this->_element != 0) {
          __this_00 = (__this_01->fields)._affectors;
          if (__this_00 == (System_Collections_Generic_List_MovementSpeedModifier__o *)0x0)
          goto code_r0x00018070fcc2;
          bVar2 = System_Collections_Generic_List<object>__Remove
                            ((System_Collections_Generic_List_object__o *)__this_00,
                             (Il2CppObject *)__this,
                             _Method_System_Collections_Generic_List<MovementSpeedModifier>_Remove__
                            );
          if (bVar2) {
            World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__RefreshMultiplier
                      (__this_01);
          }
        }
      }
    }
  }
  return;
}


