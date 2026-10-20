// RVA 0x2048310


bool MoreMountains_Tools_MMPathMovement_<GetPathEnumerator>d__48__MoveNext
               (MoreMountains_Tools_MMPathMovement__GetPathEnumerator_d__48_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  MoreMountains_Tools_MMPathMovement_o *pMVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  System_Collections_Generic_List_MMPathMovementElement__o *pSVar5;
  code *pcVar6;
  undefined1 uVar7;
  int32_t iVar8;
  int iVar9;
  Il2CppObject *pIVar10;
  int iVar11;
  undefined8 uStack_18;
  float fStack_10;
  
  iVar11 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar11 == 0) {
    this->__1__state = -1;
    if (pMVar3 == (MoreMountains_Tools_MMPathMovement_o *)0x0) goto code_r0x000182048642;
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
    if (iVar11 != 1) {
      return false;
    }
    this->__1__state = -1;
    if ((pMVar3 == (MoreMountains_Tools_MMPathMovement_o *)0x0) ||
       (pSVar5 = (pMVar3->fields).PathElements,
       pSVar5 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0))
    goto code_r0x000182048642;
    if (1 < (pSVar5->fields)._size) {
      iVar11 = (pMVar3->fields).CycleOption;
      if (iVar11 == 0) {
        if (this->_index_5__2 < 1) goto code_r0x000182048503;
        if (pSVar5 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
        goto code_r0x000182048642;
        if ((pSVar5->fields)._size + -1 <= this->_index_5__2) {
          (pMVar3->fields)._direction = -1;
        }
      }
      else {
        if (iVar11 == 1) {
          iVar11 = (pMVar3->fields)._direction + this->_index_5__2;
          this->_index_5__2 = iVar11;
          pSVar5 = (pMVar3->fields).PathElements;
          if (pSVar5 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
          goto code_r0x000182048642;
          iVar9 = (pSVar5->fields)._size + -1;
          if (-1 < iVar11) {
            if (iVar11 <= iVar9) goto code_r0x000182048510;
            iVar9 = 0;
          }
          this->_index_5__2 = iVar9;
          goto code_r0x000182048510;
        }
        if (iVar11 == 2) {
          if (this->_index_5__2 < 1) {
code_r0x000182048503:
            (pMVar3->fields)._direction = 1;
          }
          else {
            if (pSVar5 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
            goto code_r0x000182048642;
            if ((pSVar5->fields)._size + -1 <= this->_index_5__2) {
              (pMVar3->fields)._direction = 0;
              pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
              uStack_18._0_4_ = (pUVar4->zeroVector).fields.x;
              uStack_18._4_4_ = (pUVar4->zeroVector).fields.y;
              fStack_10 = (pUVar4->zeroVector).fields.z;
              (*(pMVar3->klass->vtable)._5_set_CurrentSpeed.methodPtr)
                        (pMVar3,&uStack_18,(pMVar3->klass->vtable)._5_set_CurrentSpeed.method);
              (pMVar3->fields)._endReached = true;
            }
          }
        }
        else {
          if (iVar11 != 3) {
            if (iVar11 == 4) {
              do {
                pSVar5 = (pMVar3->fields).PathElements;
                if (pSVar5 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
                goto code_r0x000182048642;
                iVar8 = UnityEngine_Random__Range(0,(pSVar5->fields)._size);
              } while (iVar8 == this->_index_5__2);
              this->_index_5__2 = iVar8;
            }
            goto code_r0x000182048510;
          }
          if (this->_index_5__2 < 1) {
            if ((pMVar3->fields)._direction == -1) {
              pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
              uStack_18._0_4_ = (pUVar4->zeroVector).fields.x;
              uStack_18._4_4_ = (pUVar4->zeroVector).fields.y;
              fStack_10 = (pUVar4->zeroVector).fields.z;
              (*(pMVar3->klass->vtable)._5_set_CurrentSpeed.methodPtr)
                        (pMVar3,&uStack_18,(pMVar3->klass->vtable)._5_set_CurrentSpeed.method);
              (pMVar3->fields)._endReached = true;
            }
            goto code_r0x000182048503;
          }
          if (pSVar5 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
          goto code_r0x000182048642;
          if ((pSVar5->fields)._size + -1 <= this->_index_5__2) {
            if ((pMVar3->fields)._direction == 1) {
              pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
              uStack_18._0_4_ = (pUVar4->zeroVector).fields.x;
              uStack_18._4_4_ = (pUVar4->zeroVector).fields.y;
              fStack_10 = (pUVar4->zeroVector).fields.z;
              (*(pMVar3->klass->vtable)._5_set_CurrentSpeed.methodPtr)
                        (pMVar3,&uStack_18,(pMVar3->klass->vtable)._5_set_CurrentSpeed.method);
              (pMVar3->fields)._endReached = true;
            }
            (pMVar3->fields)._direction = -1;
          }
        }
      }
      piVar1 = &this->_index_5__2;
      *piVar1 = *piVar1 + (pMVar3->fields)._direction;
    }
  }
code_r0x000182048510:
  pSVar5 = (pMVar3->fields).PathElements;
  (pMVar3->fields)._currentIndex = this->_index_5__2;
  if ((pSVar5 != (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) &&
     (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar5,
                           this->_index_5__2,
                           _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__
                          ), pIVar10 != (Il2CppObject *)0x0)) {
    fVar2 = *(float *)&pIVar10[1].monitor;
    *(Il2CppClass **)&this->__2__current.fields = pIVar10[1].klass;
    this->__2__current.fields.z = fVar2;
    this->__1__state = 1;
    return true;
  }
code_r0x000182048642:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x2048650


void MoreMountains_Tools_MMPathMovement_<GetPathEnumerator>d__48__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMPathMovement__GetPathEnumerator_d__48_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMPathMovement_<GetPathEnumerator>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x2048690


Il2CppObject *
MoreMountains_Tools_MMPathMovement_<GetPathEnumerator>d__48__System_Collections_IEnumerator_get_Current
          (MoreMountains_Tools_MMPathMovement__GetPathEnumerator_d__48_o *__this,MethodInfo *method)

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


