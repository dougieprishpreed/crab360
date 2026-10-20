// RVA 0x20725d0


bool MoreMountains_Tools_MMPersistentBase_<>c__DisplayClass11_0__<GuidIsUnique>b__0
               (MoreMountains_Tools_MMPersistentBase___c__DisplayClass11_0_o *__this,
               MoreMountains_Tools_MMPersistentBase_o *x,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  bool bVar5;
  System_String_o *pSVar6;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar7;
  Unity_Collections_NativeText_ReadOnly_o *pUVar8;
  Unity_Collections_NativeText_ReadOnly_o *pUVar9;
  uint16_t *puVar10;
  uint16_t *puVar11;
  
  if (x == (MoreMountains_Tools_MMPersistentBase_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  pSVar6 = (System_String_o *)
           (*(x->klass->vtable)._9_GetGuid.methodPtr)(x,(x->klass->vtable)._9_GetGuid.method);
  pSVar2 = this->guid;
  if (pSVar6 != pSVar2) {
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
        pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar7,(MethodInfo_5F6C50 *)0x0);
        if ((Unity_Collections_NativeText_ReadOnly_o *)0x7 < pUVar8) {
          pUVar7 = (Unity_Collections_NativeText_ReadOnly_o *)
                   System_IntPtr__op_Subtraction((intptr_t)pUVar7,8);
          pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (pUVar7,(MethodInfo_5F6C50 *)0x0);
          pUVar9 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (thing,(MethodInfo_5F6C50 *)0x0);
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
        pUVar8 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar7,(MethodInfo_5F6C50 *)0x0);
        pUVar9 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0)
        ;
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
  return true;
}


