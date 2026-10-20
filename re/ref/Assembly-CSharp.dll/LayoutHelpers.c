// RVA 0x5c4fd0


void LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive
               (UnityEngine_RectTransform_o *root,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_Collections_Generic_List_object__o *__this;
  UnityEngine_Component_o *__this_00;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar7;
  System_Array_o *destinationArray;
  longlong lVar8;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  int iVar9;
  int iVar10;
  int32_t destinationIndex;
  undefined4 uVar11;
  
  if (root == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)root);
  __this = (System_Collections_Generic_List_object__o *)
           HashSetBasedSpawningPool__Get<GridCellId>
                     (_Method_ListBasedSpawningPool_Get<LayoutGroup>__);
  if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805c4fc5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__GetComponentsInChildren<object>
            (__this_01,true,(System_Collections_Generic_List_T__o *)__this,
             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__);
  iVar9 = 0;
  if (__this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805c4fc5;
  for (; iVar9 < this->_size; iVar9 = iVar9 + 1) {
    __this_00 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this,iVar9,
                           _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
    if (__this_00 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
    pUVar6 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_00,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar6);
    }
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponentInParent<object>
                (__this_01,true,_Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805c4fc5;
    pUVar6 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)x,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar6);
    }
  }
  lVar8 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar8 + 0x38) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x00018044fe60(lVar7);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x38) + 8);
  if (__this == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar8 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar5 = this->_size;
  piVar1 = &this->_version;
  *piVar1 = *piVar1 + 1;
  this->_size = 0;
  if (0 < iVar5) {
    System_Array__Clear((System_Array_o *)this->_items,0,iVar5);
  }
  lVar7 = *(longlong *)(lVar8 + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x00018044fe60(lVar7);
  }
  lVar7 = *(longlong *)(lVar8 + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 == 0) goto LAB_1812fe74d;
  lVar8 = *(longlong *)(lVar8 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_18113e5a0;
  uVar11 = 0;
  if (*(int *)(lVar7 + 0x20) == *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
    iVar9 = *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18);
    iVar10 = iVar9 * 2;
    if (iVar10 < iVar9 + 4) {
      iVar10 = iVar9 + 4;
    }
    lVar8 = *(longlong *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x48) + 0x20) + 0xc0
                     ) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar8,iVar10);
    if (0 < *(int *)(lVar7 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar7 + 0x10);
      if (*(int *)(lVar7 + 0x18) < *(int *)(lVar7 + 0x1c)) {
        iVar5 = *(int32_t *)(lVar7 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar7 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar7 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar7 + 0x18));
        if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18) - *(int *)(lVar7 + 0x18);
        iVar5 = *(int32_t *)(lVar7 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar7 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar5);
    }
    *(System_Array_o **)(lVar7 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar7 + 0x10,destinationArray);
    *(undefined4 *)(lVar7 + 0x18) = 0;
    if (*(int *)(lVar7 + 0x20) != iVar10) {
      uVar11 = *(undefined4 *)(lVar7 + 0x20);
    }
    *(undefined4 *)(lVar7 + 0x1c) = uVar11;
    *(int *)(lVar7 + 0x24) = *(int *)(lVar7 + 0x24) + 1;
  }
  lVar8 = *(longlong *)(lVar7 + 0x10);
  if (lVar8 != 0) {
    uVar2 = *(uint *)(lVar7 + 0x1c);
    if (*(uint *)(lVar8 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar8 + 0x20 + (longlong)(int)uVar2 * 8) =
         __this;
    func_0x00018044ee10(lVar8 + (longlong)(int)uVar2 * 8 + 0x20,__this);
    if (*(longlong *)(lVar7 + 0x10) != 0) {
      iVar10 = *(int *)(lVar7 + 0x1c) + 1;
      iVar9 = 0;
      if (iVar10 != *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
        iVar9 = iVar10;
      }
      *(int *)(lVar7 + 0x1c) = iVar9;
      *(ulonglong *)(lVar7 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar7 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar7 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c4dc0


void LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive
               (UnityEngine_GameObject_o *root,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_Collections_Generic_List_object__o *__this;
  UnityEngine_Component_o *__this_00;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Object_o *x;
  longlong lVar7;
  System_Array_o *destinationArray;
  longlong lVar8;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  int iVar9;
  int iVar10;
  int32_t destinationIndex;
  undefined4 uVar11;
  
  __this = (System_Collections_Generic_List_object__o *)
           HashSetBasedSpawningPool__Get<GridCellId>
                     (_Method_ListBasedSpawningPool_Get<LayoutGroup>__);
  if (root == (UnityEngine_GameObject_o *)0x0) {
LAB_1805c4fc5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__GetComponentsInChildren<object>
            (root,true,(System_Collections_Generic_List_T__o *)__this,
             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__);
  iVar9 = 0;
  if (__this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805c4fc5;
  for (; iVar9 < this->_size; iVar9 = iVar9 + 1) {
    __this_00 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this,iVar9,
                           _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
    if (__this_00 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
    pUVar6 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_00,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar6);
    }
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponentInParent<object>
                (root,true,_Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805c4fc5;
    pUVar6 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)x,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar6);
    }
  }
  lVar8 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar8 + 0x38) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x00018044fe60(lVar7);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x38) + 8);
  if (__this == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar8 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar5 = this->_size;
  piVar1 = &this->_version;
  *piVar1 = *piVar1 + 1;
  this->_size = 0;
  if (0 < iVar5) {
    System_Array__Clear((System_Array_o *)this->_items,0,iVar5);
  }
  lVar7 = *(longlong *)(lVar8 + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x00018044fe60(lVar7);
  }
  lVar7 = *(longlong *)(lVar8 + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 == 0) goto LAB_1812fe74d;
  lVar8 = *(longlong *)(lVar8 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_18113e5a0;
  uVar11 = 0;
  if (*(int *)(lVar7 + 0x20) == *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
    iVar9 = *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18);
    iVar10 = iVar9 * 2;
    if (iVar10 < iVar9 + 4) {
      iVar10 = iVar9 + 4;
    }
    lVar8 = *(longlong *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x48) + 0x20) + 0xc0
                     ) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar8,iVar10);
    if (0 < *(int *)(lVar7 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar7 + 0x10);
      if (*(int *)(lVar7 + 0x18) < *(int *)(lVar7 + 0x1c)) {
        iVar5 = *(int32_t *)(lVar7 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar7 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar7 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar7 + 0x18));
        if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18) - *(int *)(lVar7 + 0x18);
        iVar5 = *(int32_t *)(lVar7 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar7 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar5);
    }
    *(System_Array_o **)(lVar7 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar7 + 0x10,destinationArray);
    *(undefined4 *)(lVar7 + 0x18) = 0;
    if (*(int *)(lVar7 + 0x20) != iVar10) {
      uVar11 = *(undefined4 *)(lVar7 + 0x20);
    }
    *(undefined4 *)(lVar7 + 0x1c) = uVar11;
    *(int *)(lVar7 + 0x24) = *(int *)(lVar7 + 0x24) + 1;
  }
  lVar8 = *(longlong *)(lVar7 + 0x10);
  if (lVar8 != 0) {
    uVar2 = *(uint *)(lVar7 + 0x1c);
    if (*(uint *)(lVar8 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar8 + 0x20 + (longlong)(int)uVar2 * 8) =
         __this;
    func_0x00018044ee10(lVar8 + (longlong)(int)uVar2 * 8 + 0x20,__this);
    if (*(longlong *)(lVar7 + 0x10) != 0) {
      iVar10 = *(int *)(lVar7 + 0x1c) + 1;
      iVar9 = 0;
      if (iVar10 != *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
        iVar9 = iVar10;
      }
      *(int *)(lVar7 + 0x1c) = iVar9;
      *(ulonglong *)(lVar7 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar7 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar7 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


