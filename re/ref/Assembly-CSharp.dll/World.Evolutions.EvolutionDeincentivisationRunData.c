// RVA 0x648c60


bool World_Evolutions_EvolutionDeincentivisationRunData__get_IsAWin
               (World_Evolutions_EvolutionDeincentivisationRunData_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_RunEndReason_k__BackingField;
  if (iVar1 == 2) {
    return true;
  }
  return iVar1 == 3;
}


// RVA 0x648b80


bool World_Evolutions_EvolutionDeincentivisationRunData__WasEvolutionUsedInRun
               (World_Evolutions_EvolutionDeincentivisationRunData_o *__this,
               int32_t evolutionAbility,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  lVar7 = _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__;
  pSVar2 = this->_chosenEvolutionsInRun;
  if (pSVar2 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
  if ((pSVar2->fields)._buckets == (System_Int32_array *)0x0) {
    return false;
  }
  pSVar3 = (pSVar2->fields)._comparer;
  if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar11 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                        + 0x20) + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    uVar10 = FUN_180004190(1,lVar11,pSVar3,evolutionAbility);
    pSVar4 = (pSVar2->fields)._buckets;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar13 = (int)(uVar10 & 0x7fffffff) % (int)pSVar4->max_length;
      if ((uint)pSVar4->max_length <= uVar13) {
LAB_181bf3c91:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar9;
      }
      uVar13 = pSVar4->m_Items[(int)uVar13] - 1;
      if (-1 < (int)uVar13) {
        pSVar5 = (pSVar2->fields)._slots;
        if (pSVar5 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181bf3c4e;
        iVar14 = 0;
        do {
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          if ((&pSVar5->m_Items[0].fields.hashCode)[(ulonglong)uVar13 * 3] == (uVar10 & 0x7fffffff))
          {
            pSVar3 = (pSVar2->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181bf3c4e;
            uVar1 = *(undefined4 *)
                     ((longlong)&pSVar5->m_Items[0].fields.value + (ulonglong)uVar13 * 0xc);
            lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            cVar8 = FUN_1800058d0(0,lVar11,pSVar3,uVar1,evolutionAbility);
            if (cVar8 != '\0') {
              return true;
            }
          }
          if ((int)pSVar5->max_length <= iVar14) {
            uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_00,message);
            FUN_18044fd80(__this_00,lVar7);
            pcVar6 = (code *)swi(3);
            uVar9 = (*pcVar6)();
            return (bool)uVar9;
          }
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          iVar14 = iVar14 + 1;
          uVar13 = (&pSVar5->m_Items[0].fields.next)[(ulonglong)uVar13 * 3];
        } while (-1 < (int)uVar13);
      }
      return false;
    }
  }
LAB_181bf3c4e:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x648c70


int32_t World_Evolutions_EvolutionDeincentivisationRunData__get_TotalNumUniqueEvolutionsInRun
                  (World_Evolutions_EvolutionDeincentivisationRunData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_chosenEvolutionsInRun;
  if (pSVar1 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    return (pSVar1->fields)._count;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x648b20


void World_Evolutions_EvolutionDeincentivisationRunData__MarkEvolutionUsed
               (World_Evolutions_EvolutionDeincentivisationRunData_o *__this,
               int32_t evolutionAbilityId,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_00;
  code *pcVar1;
  
  if (evolutionAbilityId != 0) {
    __this_00 = this->_chosenEvolutionsInRun;
    if (__this_00 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
              ((System_Collections_Generic_HashSet_T__o *)__this_00,evolutionAbilityId,
               _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
  }
  return;
}


// RVA 0x648be0


void World_Evolutions_EvolutionDeincentivisationRunData___ctor
               (World_Evolutions_EvolutionDeincentivisationRunData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_00;
  
  __this_00 = (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_00,
             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
  this->_chosenEvolutionsInRun = __this_00;
  func_0x00018044ee10(&this->_chosenEvolutionsInRun,__this_00);
  return;
}


