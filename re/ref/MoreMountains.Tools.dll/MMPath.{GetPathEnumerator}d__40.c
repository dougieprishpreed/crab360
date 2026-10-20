// RVA 0x20480d0


bool MoreMountains_Tools_MMPath_<GetPathEnumerator>d__40__MoveNext
               (MoreMountains_Tools_MMPath__GetPathEnumerator_d__40_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  MoreMountains_Tools_MMPath_o *pMVar3;
  System_Collections_Generic_List_MMPathMovementElement__o *pSVar4;
  code *pcVar5;
  undefined1 uVar6;
  int iVar7;
  Il2CppObject *pIVar8;
  int iVar9;
  
  iVar9 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar9 == 0) {
    this->__1__state = -1;
    if (pMVar3 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x000182048271;
    if ((pMVar3->fields).PathElements ==
        (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) {
      return false;
    }
    if ((((pMVar3->fields).PathElements)->fields)._size < 1) {
      return false;
    }
    this->_index_5__2 = 0;
    (pMVar3->fields)._currentIndex = 0;
  }
  else {
    if (iVar9 != 1) {
      return false;
    }
    this->__1__state = -1;
    if ((pMVar3 == (MoreMountains_Tools_MMPath_o *)0x0) ||
       (pSVar4 = (pMVar3->fields).PathElements,
       pSVar4 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0))
    goto code_r0x000182048271;
    if (1 < (pSVar4->fields)._size) {
      if ((pMVar3->fields).CycleOption == 1) {
        iVar9 = (pMVar3->fields)._direction + this->_index_5__2;
        this->_index_5__2 = iVar9;
        pSVar4 = (pMVar3->fields).PathElements;
        if (pSVar4 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
        goto code_r0x000182048271;
        iVar7 = (pSVar4->fields)._size + -1;
        if (iVar9 < 0) {
          this->_index_5__2 = iVar7;
        }
        else if (iVar7 < iVar9) {
          this->_index_5__2 = 0;
        }
      }
      if ((pMVar3->fields).CycleOption == 0) {
        if (this->_index_5__2 < 1) {
          (pMVar3->fields)._direction = 1;
        }
        else {
          pSVar4 = (pMVar3->fields).PathElements;
          if (pSVar4 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
          goto code_r0x000182048271;
          if ((pSVar4->fields)._size + -1 <= this->_index_5__2) {
            (pMVar3->fields)._direction = -1;
          }
        }
        piVar1 = &this->_index_5__2;
        *piVar1 = *piVar1 + (pMVar3->fields)._direction;
      }
      if ((pMVar3->fields).CycleOption == 2) {
        if (this->_index_5__2 < 1) {
          (pMVar3->fields)._direction = 1;
        }
        else {
          pSVar4 = (pMVar3->fields).PathElements;
          if (pSVar4 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
          goto code_r0x000182048271;
          if ((pSVar4->fields)._size + -1 <= this->_index_5__2) {
            (pMVar3->fields)._direction = 0;
            (pMVar3->fields)._endReached = true;
          }
        }
        piVar1 = &this->_index_5__2;
        *piVar1 = *piVar1 + (pMVar3->fields)._direction;
      }
    }
  }
  pSVar4 = (pMVar3->fields).PathElements;
  (pMVar3->fields)._currentIndex = this->_index_5__2;
  if ((pSVar4 != (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) &&
     (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar4,
                          this->_index_5__2,
                          _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__)
     , pIVar8 != (Il2CppObject *)0x0)) {
    fVar2 = *(float *)&pIVar8[1].monitor;
    *(Il2CppClass **)&this->__2__current.fields = pIVar8[1].klass;
    this->__2__current.fields.z = fVar2;
    this->__1__state = 1;
    return true;
  }
code_r0x000182048271:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x2048280


void MoreMountains_Tools_MMPath_<GetPathEnumerator>d__40__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMPath__GetPathEnumerator_d__40_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMPath_<GetPathEnumerator>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20482c0


Il2CppObject *
MoreMountains_Tools_MMPath_<GetPathEnumerator>d__40__System_Collections_IEnumerator_get_Current
          (MoreMountains_Tools_MMPath__GetPathEnumerator_d__40_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 uStack_18;
  float fStack_10;
  
  uStack_18._0_4_ = this->__2__current.fields.x;
  uStack_18._4_4_ = this->__2__current.fields.y;
  fStack_10 = this->__2__current.fields.z;
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&uStack_18);
  return pIVar1;
}


