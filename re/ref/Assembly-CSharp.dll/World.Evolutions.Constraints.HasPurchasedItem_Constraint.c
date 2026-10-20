// RVA 0x6797c0


int32_t World_Evolutions_Constraints_HasPurchasedItem_Constraint__get_ConstraintType
                  (System_Linq_Expressions_MemberExpression_o *__this,MethodInfo *method)

{
  return 0x17;
}


// RVA 0x679730


bool World_Evolutions_Constraints_HasPurchasedItem_Constraint__PassesConstraint
               (World_Evolutions_Constraints_HasPurchasedItem_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__ + 0x20)
  ;
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = **(longlong **)(lVar9 + 0xb8);
  if (lVar9 == 0) {
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  iVar1 = this->_item;
  if ((*(int *)(lVar9 + 0x40) != 2) || (iVar1 == 0)) {
    return false;
  }
  lVar9 = *(longlong *)(lVar9 + 0x48);
  if (lVar9 != 0) {
    if (cRam0000000184bdf111 == '\0') {
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__,iVar1,0)
      ;
      cRam0000000184bdf111 = '\x01';
    }
    lVar5 = _Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__;
    lVar9 = *(longlong *)(lVar9 + 0x18);
    if (lVar9 != 0) {
      if (*(longlong *)(lVar9 + 0x10) == 0) {
        return false;
      }
      lVar3 = *(longlong *)(lVar9 + 0x30);
      if (lVar3 != 0) {
        lVar10 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (_Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__
                            + 0x20) + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        uVar8 = FUN_180004190(1,lVar10,lVar3,iVar1);
        lVar3 = *(longlong *)(lVar9 + 0x10);
        if (lVar3 != 0) {
          uVar13 = (int)(uVar8 & 0x7fffffff) % *(int *)(lVar3 + 0x18);
          if (*(uint *)(lVar3 + 0x18) <= uVar13) {
LAB_181bf3c91:
            /*IndexOutOfRange*/ THROW();
            return (bool)uVar7;
          }
          uVar13 = *(int *)(lVar3 + 0x20 + (longlong)(int)uVar13 * 4) - 1;
          if (-1 < (int)uVar13) {
            lVar3 = *(longlong *)(lVar9 + 0x18);
            if (lVar3 == 0) goto LAB_181bf3c4e;
            iVar14 = 0;
            do {
              if (*(uint *)(lVar3 + 0x18) <= uVar13) goto LAB_181bf3c91;
              if (*(uint *)(lVar3 + 0x20 + (ulonglong)uVar13 * 0xc) == (uVar8 & 0x7fffffff)) {
                lVar10 = *(longlong *)(lVar9 + 0x30);
                if (lVar10 == 0) goto LAB_181bf3c4e;
                uVar2 = *(undefined4 *)(lVar3 + 0x28 + (ulonglong)uVar13 * 0xc);
                lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
                if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                  lVar11 = FUN_18044d630(lVar11);
                }
                cVar6 = FUN_1800058d0(0,lVar11,lVar10,uVar2,iVar1);
                if (cVar6 != '\0') {
                  return true;
                }
              }
              if (*(int *)(lVar3 + 0x18) <= iVar14) {
                uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
                __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
                message = (System_String_o *)
                          func_0x00018044faf0(&
                                              Str_Operations_that_change_non_concurrent_collections_must_have_
                                             );
                System_InvalidOperationException___ctor(__this_00,message);
                FUN_18044fd80(__this_00,lVar5);
                pcVar4 = (code *)swi(3);
                uVar7 = (*pcVar4)();
                return (bool)uVar7;
              }
              if (*(uint *)(lVar3 + 0x18) <= uVar13) goto LAB_181bf3c91;
              iVar14 = iVar14 + 1;
              uVar13 = *(uint *)(lVar3 + 0x24 + (ulonglong)uVar13 * 0xc);
            } while (-1 < (int)uVar13);
          }
          return false;
        }
      }
LAB_181bf3c4e:
      /*NullRef*/ THROW();
      return (bool)uVar7;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


