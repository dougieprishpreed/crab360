// RVA 0x586de0


int32_t World_Evolutions_Constraints_FactDB_Constraint__get_ConstraintType
                  (AkVertexArray_o *__this,MethodInfo *method)

{
  return 0xc;
}


// RVA 0x676f10


bool World_Evolutions_Constraints_FactDB_Constraint__PassesConstraint
               (World_Evolutions_Constraints_FactDB_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  bool bVar5;
  GameState_FactDB_o *__this_00;
  System_String_o *pSVar6;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar7;
  Unity_Collections_NativeText_ReadOnly_o *pUVar8;
  Unity_Collections_NativeText_ReadOnly_o *pUVar9;
  uint16_t *puVar10;
  uint16_t *puVar11;
  
  if ((character == (World_Characters_IVisualStatCharacter_o *)0x0) ||
     (__this_00 = (GameState_FactDB_o *)
                  FUN_180003600(0,World_Characters_IVisualStatCharacter_TypeInfo,character),
     __this_00 == (GameState_FactDB_o *)0x0)) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  pSVar6 = GameState_FactDB__GetStringFact(__this_00,this->_key,_Str_);
  pSVar2 = this->_value;
  if (pSVar6 == pSVar2) {
    return true;
  }
  if (((pSVar6 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
     ((pSVar6->fields)._stringLength == (pSVar2->fields)._stringLength)) {
    iVar1 = (pSVar6->fields)._stringLength;
    puVar11 = &(pSVar2->fields)._firstChar;
    puVar10 = &(pSVar6->fields)._firstChar;
    if (puVar10 != puVar11) {
      thing = (Unity_Collections_NativeText_ReadOnly_o *)
              System_Convert__ToInt64(0);
      pUVar7 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                         ((Unity_Collections_NativeText_ReadOnly_o *)((longlong)iVar1 * 2),
                          (MethodInfo_5F6C50 *)0x0);
      pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar7,(MethodInfo_5F6C50 *)0x0);
      if ((Unity_Collections_NativeText_ReadOnly_o *)0x7 < pUVar8) {
        pUVar7 = (Unity_Collections_NativeText_ReadOnly_o *)
                 System_IntPtr__op_Subtraction((intptr_t)pUVar7,8);
        pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar7,(MethodInfo_5F6C50 *)0x0);
        pUVar9 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0)
        ;
        if (pUVar9 < pUVar8) {
          do {
            bVar5 = System_TimeSpan__op_Inequality
                              (*(System_Xml_Linq_XNamespace_o **)
                                ((longlong)&(thing->fields).m_Data + (longlong)puVar10),
                               *(System_Xml_Linq_XNamespace_o **)
                                ((longlong)&(thing->fields).m_Data + (longlong)puVar11));
            if (bVar5) {
              return false;
            }
            thing = (Unity_Collections_NativeText_ReadOnly_o *)
                    System_IntPtr__Add(thing,8,(MethodInfo_C5C7E0 *)0x0);
            pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (pUVar7,(MethodInfo_5F6C50 *)0x0);
            pUVar9 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (thing,(MethodInfo_5F6C50 *)0x0);
          } while (pUVar9 < pUVar8);
        }
        return *(longlong *)((longlong)&(pUVar7->fields).m_Data + (longlong)puVar10) ==
               *(longlong *)((longlong)&(pUVar7->fields).m_Data + (longlong)puVar11);
      }
      pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar7,(MethodInfo_5F6C50 *)0x0);
      pUVar9 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
      if (pUVar9 < pUVar8) {
        do {
          if (*(char *)((longlong)&(thing->fields).m_Data + (longlong)puVar10) !=
              *(char *)((longlong)&(thing->fields).m_Data + (longlong)puVar11)) {
            return false;
          }
          thing = (Unity_Collections_NativeText_ReadOnly_o *)
                  System_IntPtr__Add(thing,1,(MethodInfo_C5C7E0 *)0x0);
          pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (pUVar7,(MethodInfo_5F6C50 *)0x0);
          pUVar9 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (thing,(MethodInfo_5F6C50 *)0x0);
        } while (pUVar9 < pUVar8);
      }
    }
    return true;
  }
  return false;
}


