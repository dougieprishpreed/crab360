// RVA 0x70f4a0


bool World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData__TryGetModificationSpeed
               (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_o *__this,
               int32_t element,float *value,MethodInfo *method)

{
  World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_MovementModifierElementToModificationDataMappings_o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bde86e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMovementModifierElement__MovementSpeedAffectorsData_ModificationData>_TryGetValue__
                 );
    cRam0000000184bde86e = '\x01';
  }
  __this_00 = this->_elementMappings;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 !=
      (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_MovementModifierElementToModificationDataMappings_o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,element,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EMovementModifierElement__MovementSpeedAffectorsData_ModificationData>_TryGetValue__
                      );
    if (bVar2) {
      if (pIStackX_8 == (Il2CppObject *)0x0) goto code_r0x00018070f529;
      fVar3 = *(float *)&pIStackX_8[1].klass;
    }
    else {
      fVar3 = 1.0;
    }
    *value = fVar3;
    return bVar2;
  }
code_r0x00018070f529:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x70f530


bool World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData__TryGetModification
               (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_o *__this,
               int32_t element,
               World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_ModificationData_o
               **modification,MethodInfo *method)

{
  World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_MovementModifierElementToModificationDataMappings_o
  *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if (cRam0000000184bde86f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMovementModifierElement__MovementSpeedAffectorsData_ModificationData>_TryGetValue__
                 );
    cRam0000000184bde86f = '\x01';
  }
  __this_00 = this->_elementMappings;
  if (__this_00 ==
      (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_MovementModifierElementToModificationDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,element,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<EMovementModifierElement__MovementSpeedAffectorsData_ModificationData>_TryGetValue__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    *modification =
         (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_ModificationData_o *)
         0x0;
    return false;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      *modification =
           (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_ModificationData_o *)
           pSVar1->m_Items[(int)uVar4].fields.value;
      func_0x00018044ee10(modification);
      return true;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


