// RVA 0x840410


void World_UI_TooltipManager__SetTooltipAtBestPosition
               (World_UI_TooltipManager_o *__this,World_UI_ATooltip_o *tooltip,
               UnityEngine_RectTransform_o *target,int32_t tooltipPosition,
               UnityEngine_Vector2_o padding,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  bool bVar8;
  int32_t iVar9;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Rect_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_RectTransform_o *pUVar13;
  UnityEngine_GameObject_o *__this_02;
  longlong lVar14;
  System_Array_o *destinationArray;
  longlong lVar15;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  int iVar16;
  int iVar17;
  int32_t destinationIndex;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3_o UStackY_a8;
  UnityEngine_Rect_o aUStackY_98 [3];
  undefined1 *puStackY_60;
  
  fVar23 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar24 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  if (target == (UnityEngine_RectTransform_o *)0x0) goto code_r0x00018084073f;
  fVar21 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar22 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  pUVar10 = UnityEngine_Transform__get_lossyScale
                      (&UStackY_a8,(UnityEngine_Transform_o *)target);
  fVar2 = (pUVar10->fields).x;
  fVar3 = (pUVar10->fields).y;
  pUVar11 = UnityEngine_RectTransform__get_rect(aUStackY_98,target);
  fVar20 = (pUVar11->fields).m_Width * fVar2;
  pUVar11 = UnityEngine_RectTransform__get_rect(aUStackY_98,target);
  fVar19 = fVar3 * (pUVar11->fields).m_Height;
  if (tooltipPosition == 0) {
    fVar24 = 0.0;
code_r0x0001808405b2:
    fVar22 = fVar19 * 0.5;
    fVar21 = 0.0;
    fVar23 = 0.5;
  }
  else {
    if (tooltipPosition == 1) {
      fVar24 = 1.0;
      fVar19 = -fVar19;
      goto code_r0x0001808405b2;
    }
    if (tooltipPosition == 2) {
      fVar23 = 1.0;
      fVar24 = 0.5;
      fVar21 = -fVar20 * 0.5;
      fVar22 = 0.0;
    }
    else if (tooltipPosition == 3) {
      fVar23 = 0.0;
      fVar21 = fVar20 * 0.5;
      fVar24 = 0.5;
      fVar22 = 0.0;
    }
  }
  UVar12 = UnityEngine_RectTransform__get_pivot(target);
  pUVar11 = UnityEngine_RectTransform__get_rect(aUStackY_98,target);
  fVar19 = (pUVar11->fields).m_Width;
  pUVar11 = UnityEngine_RectTransform__get_rect(aUStackY_98,target);
  fVar20 = (pUVar11->fields).m_Height;
  if (tooltip == (World_UI_ATooltip_o *)0x0) {
code_r0x00018084073f:
    /*NullRef*/ THROW();
    return;
  }
  pUVar13 = (UnityEngine_RectTransform_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)tooltip,
                       _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  pUVar10 = UnityEngine_Transform__get_position
                      (&UStackY_a8,(UnityEngine_Transform_o *)target);
  if (pUVar13 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x00018084073f;
  fVar4 = (pUVar10->fields).x;
  fVar5 = (pUVar10->fields).y;
  value.fields.y = fVar24;
  value.fields.x = fVar23;
  UnityEngine_RectTransform__set_pivot(pUVar13,value);
  pUVar10 = UnityEngine_Transform__get_lossyScale
                      ((UnityEngine_Vector3_o *)aUStackY_98,(UnityEngine_Transform_o *)pUVar13);
  UStackY_a8.fields.x =
       padding.fields.x * (pUVar10->fields).x +
       fVar2 * (0.5 - UVar12.fields.x) * fVar19 + fVar21 + fVar4;
  UStackY_a8.fields.z = 0.0;
  UStackY_a8.fields.y =
       padding.fields.y * (pUVar10->fields).y +
       fVar3 * (0.5 - UVar12.fields.y) * fVar20 + fVar22 + fVar5;
  UnityEngine_Transform__set_position
            ((UnityEngine_Transform_o *)pUVar13,&UStackY_a8);
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)tooltip);
  __this_00 = (System_Collections_Generic_List_object__o *)
              HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<LayoutGroup>__);
  if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805c4fc5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__GetComponentsInChildren<object>
            (__this_02,true,(System_Collections_Generic_List_T__o *)__this_00,
             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__);
  iVar16 = 0;
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805c4fc5;
  for (; iVar16 < (__this_00->fields)._size; iVar16 = iVar16 + 1) {
    __this_01 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_00,iVar16,
                           _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
    if (__this_01 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
    pUVar13 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        (__this_01,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar8) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar13);
    }
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponentInParent<object>
                (__this_02,true,_Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805c4fc5;
    pUVar13 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)x,
                         _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar8) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar13);
    }
  }
  lVar15 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar15 + 0x38) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x00018044fe60(lVar14);
  }
  lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0x38) + 8);
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar15 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar9 = (__this_00->fields)._size;
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_00->fields)._size = 0;
  if (0 < iVar9) {
    System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar9);
  }
  lVar14 = *(longlong *)(lVar15 + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x00018044fe60(lVar14);
  }
  lVar14 = *(longlong *)(lVar15 + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = **(longlong **)(lVar14 + 0xb8);
  if (lVar14 == 0) goto LAB_1812fe74d;
  lVar15 = *(longlong *)(lVar15 + 0x20);
  if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
    lVar15 = FUN_18044d630(lVar15);
  }
  if (*(longlong *)(lVar14 + 0x10) == 0) goto LAB_18113e5a0;
  uVar18 = 0;
  if (*(int *)(lVar14 + 0x20) == *(int *)(*(longlong *)(lVar14 + 0x10) + 0x18)) {
    iVar16 = *(int *)(*(longlong *)(lVar14 + 0x10) + 0x18);
    iVar17 = iVar16 * 2;
    if (iVar17 < iVar16 + 4) {
      iVar17 = iVar16 + 4;
    }
    lVar15 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x48) + 0x20) +
                      0xc0) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
      puStackY_60 = &LAB_18113e497;
      lVar15 = FUN_18044d630(lVar15);
    }
    puStackY_60 = (undefined1 *)0x18113e4a1;
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar15,iVar17);
    if (0 < *(int *)(lVar14 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar14 + 0x10);
      if (*(int *)(lVar14 + 0x18) < *(int *)(lVar14 + 0x1c)) {
        iVar9 = *(int32_t *)(lVar14 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar14 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        puStackY_60 = (undefined1 *)0x18113e4e0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar14 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar14 + 0x18));
        if (*(longlong *)(lVar14 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar14 + 0x10) + 0x18) - *(int *)(lVar14 + 0x18);
        iVar9 = *(int32_t *)(lVar14 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar14 + 0x10);
      }
      puStackY_60 = &LAB_18113e51d;
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar9);
    }
    *(System_Array_o **)(lVar14 + 0x10) = destinationArray;
    puStackY_60 = (undefined1 *)0x18113e52d;
    func_0x00018044ee10(lVar14 + 0x10,destinationArray);
    *(undefined4 *)(lVar14 + 0x18) = 0;
    if (*(int *)(lVar14 + 0x20) != iVar17) {
      uVar18 = *(undefined4 *)(lVar14 + 0x20);
    }
    *(undefined4 *)(lVar14 + 0x1c) = uVar18;
    *(int *)(lVar14 + 0x24) = *(int *)(lVar14 + 0x24) + 1;
  }
  lVar15 = *(longlong *)(lVar14 + 0x10);
  if (lVar15 != 0) {
    uVar6 = *(uint *)(lVar14 + 0x1c);
    if (*(uint *)(lVar15 + 0x18) <= uVar6) {
      puStackY_60 = (undefined1 *)0x18113e5ab;
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar15 + 0x20 + (longlong)(int)uVar6 * 8) =
         __this_00;
    puStackY_60 = (undefined1 *)0x18113e569;
    func_0x00018044ee10(lVar15 + (longlong)(int)uVar6 * 8 + 0x20,__this_00);
    if (*(longlong *)(lVar14 + 0x10) != 0) {
      iVar17 = *(int *)(lVar14 + 0x1c) + 1;
      iVar16 = 0;
      if (iVar17 != *(int *)(*(longlong *)(lVar14 + 0x10) + 0x18)) {
        iVar16 = iVar17;
      }
      *(int *)(lVar14 + 0x1c) = iVar16;
      *(ulonglong *)(lVar14 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar14 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar14 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  puStackY_60 = (undefined1 *)0x18113e5a5;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8403c0


World_UI_GenericTooltip_o *
World_UI_TooltipManager__RentGenericTooltip
          (World_UI_TooltipManager_o *__this,UnityEngine_Transform_o *parent,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  longlong lVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  Il2CppObject *pIVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  World_UI_GenericTooltip_o *pWVar7;
  float fVar8;
  undefined1 auStack_38 [32];
  
  if (cRam0000000184bdf4f9 == '\0') {
    auStack_38._8_8_ = &UNK_1808403e5;
    il2cpp_init_metadata(&Method_World_UI_TooltipManager_DoRentTooltip<GenericTooltip>__);
    cRam0000000184bdf4f9 = '\x01';
  }
  lVar1 = _Method_World_UI_TooltipManager_DoRentTooltip<GenericTooltip>__;
  pWVar7 = this->_genericTooltipPrefab;
  if (*(longlong *)(_Method_World_UI_TooltipManager_DoRentTooltip<GenericTooltip>__ + 0x38) == 0) {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<ATooltip>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<ATooltip>_Dequeue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<ATooltip>_get_Count__);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->_availableTooltips;
  if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
     (bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (__this_00,(Il2CppObject *)key,(Il2CppObject **)&stack0x00000008,
                         _Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_TryGetValue__
                        ), !bVar4)) {
    pIVar5 = UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pWVar7,parent,
                        _Method_UnityEngine_Object_Instantiate<ATooltip>__);
    lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      FUN_18044d630(lVar1);
    }
    pWVar7 = (World_UI_GenericTooltip_o *)func_0x00018044ee30(pIVar5);
    if ((pWVar7 != (World_UI_GenericTooltip_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar7),
       parent != (UnityEngine_Transform_o *)0x0)) {
      pUVar6 = UnityEngine_Transform__get_localScale
                         ((UnityEngine_Vector3_o *)auStack_38,parent);
      fVar8 = 1.0 / (pUVar6->fields).x;
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      auStack_38._0_4_ = fVar8 * (pUVar2->oneVector).fields.x;
      auStack_38._4_4_ = fVar8 * (pUVar2->oneVector).fields.y;
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        auStack_38._8_4_ = fVar8 * (pUVar2->oneVector).fields.z;
        UnityEngine_Transform__set_localScale
                  (__this_01,(UnityEngine_Vector3_o *)auStack_38);
        (*(pWVar7->klass->vtable)._12_Hide.methodPtr)
                  (pWVar7,(pWVar7->klass->vtable)._12_Hide.method);
        return pWVar7;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar7 = (World_UI_GenericTooltip_o *)(*pcVar3)();
  return pWVar7;
}


// RVA 0x840370


World_UI_CharmChanceTooltip_o *
World_UI_TooltipManager__RentCharmChanceTooltip
          (World_UI_TooltipManager_o *__this,UnityEngine_Transform_o *parent,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  longlong lVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  Il2CppObject *pIVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  World_UI_CharmChanceTooltip_o *pWVar7;
  float fVar8;
  undefined1 auStack_38 [32];
  
  if (cRam0000000184bdf4fa == '\0') {
    auStack_38._8_8_ = &UNK_180840395;
    il2cpp_init_metadata(&Method_World_UI_TooltipManager_DoRentTooltip<CharmChanceTooltip>__);
    cRam0000000184bdf4fa = '\x01';
  }
  lVar1 = _Method_World_UI_TooltipManager_DoRentTooltip<CharmChanceTooltip>__;
  pWVar7 = this->_charmChanceTooltipPrefab;
  if (*(longlong *)(_Method_World_UI_TooltipManager_DoRentTooltip<CharmChanceTooltip>__ + 0x38) == 0
     ) {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<ATooltip>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<ATooltip>_Dequeue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<ATooltip>_get_Count__);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->_availableTooltips;
  if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
     (bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (__this_00,(Il2CppObject *)key,(Il2CppObject **)&stack0x00000008,
                         _Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_TryGetValue__
                        ), !bVar4)) {
    pIVar5 = UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pWVar7,parent,
                        _Method_UnityEngine_Object_Instantiate<ATooltip>__);
    lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      FUN_18044d630(lVar1);
    }
    pWVar7 = (World_UI_CharmChanceTooltip_o *)func_0x00018044ee30(pIVar5);
    if ((pWVar7 != (World_UI_CharmChanceTooltip_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar7),
       parent != (UnityEngine_Transform_o *)0x0)) {
      pUVar6 = UnityEngine_Transform__get_localScale
                         ((UnityEngine_Vector3_o *)auStack_38,parent);
      fVar8 = 1.0 / (pUVar6->fields).x;
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      auStack_38._0_4_ = fVar8 * (pUVar2->oneVector).fields.x;
      auStack_38._4_4_ = fVar8 * (pUVar2->oneVector).fields.y;
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        auStack_38._8_4_ = fVar8 * (pUVar2->oneVector).fields.z;
        UnityEngine_Transform__set_localScale
                  (__this_01,(UnityEngine_Vector3_o *)auStack_38);
        (*(pWVar7->klass->vtable)._12_Hide.methodPtr)
                  (pWVar7,(pWVar7->klass->vtable)._12_Hide.method);
        return pWVar7;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar7 = (World_UI_CharmChanceTooltip_o *)(*pcVar3)();
  return pWVar7;
}


// RVA 0x8401d0


World_UI_ATooltip_o *
World_UI_TooltipManager__RentAndGenerateSpecialTooltip
          (World_UI_TooltipManager_o *__this,
          World_Evolutions_ASpecialTooltipProvider_o *specialTooltipProvider,
          UnityEngine_Transform_o *parent,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  World_UI_CharmChanceTooltip_o *__this_00;
  System_NullReferenceException_o *__this_01;
  World_UI_ATooltip_o *pWVar3;
  System_Type_o *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_NotImplementedException_o *__this_02;
  
  if (specialTooltipProvider == (World_Evolutions_ASpecialTooltipProvider_o *)0x0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str__TooltipManager__Special_tooltip_type_cannot_be_null);
    System_NullReferenceException___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_World_UI_TooltipManager_RentAndGenerateSpecialTooltip__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    pWVar3 = (World_UI_ATooltip_o *)(*pcVar2)();
    return pWVar3;
  }
  bVar1 = (World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo->_2).naturalAligment;
  if (((specialTooltipProvider->klass->_2).naturalAligment < bVar1) ||
     ((specialTooltipProvider->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo)) {
    FUN_1800020b0(specialTooltipProvider);
    arg1 = System_Object__GetType((Il2CppObject *)specialTooltipProvider);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_TooltipManager);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Unsupported_special_tooltip_type___1_);
    pSVar4 = System_String__Format(pSVar4,arg0,(Il2CppObject *)arg1);
    uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
    System_NotImplementedException___ctor(__this_02,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_World_UI_TooltipManager_RentAndGenerateSpecialTooltip__);
    FUN_18044fd80(__this_02,uVar5);
    pcVar2 = (code *)swi(3);
    pWVar3 = (World_UI_ATooltip_o *)(*pcVar2)();
    return pWVar3;
  }
  __this_00 = (World_UI_CharmChanceTooltip_o *)
              World_UI_TooltipManager__DoRentTooltip<object>
                        (__this,(World_UI_ATooltip_o *)this->_charmChanceTooltipPrefab,
                         parent,_Method_World_UI_TooltipManager_DoRentTooltip<CharmChanceTooltip>__)
  ;
  if (__this_00 != (World_UI_CharmChanceTooltip_o *)0x0) {
    World_UI_CharmChanceTooltip__Show
              (__this_00,
               (World_Evolutions_CharmChance_SpecialTooltipProvider_o *)specialTooltipProvider);
    return (World_UI_ATooltip_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar3 = (World_UI_ATooltip_o *)(*pcVar2)();
  return pWVar3;
}


// RVA 0x840750


void World_UI_TooltipManager__Update(World_UI_TooltipManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_ATooltip__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  UnityEngine_Object_o *x;
  bool bVar3;
  System_Type_o *key;
  System_Collections_Generic_Queue_T__o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Object_o *pUStackX_8;
  System_Collections_Generic_Queue_T__o *pSStackX_18;
  
  if (cRam0000000184bdf4fc == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<ATooltip>_Enqueue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<ATooltip>_TryDequeue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<ATooltip>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Queue<ATooltip>_TypeInfo);
    cRam0000000184bdf4fc = '\x01';
  }
  pUStackX_8 = (UnityEngine_Object_o *)0x0;
  pSStackX_18 = (System_Collections_Generic_Queue_T__o *)0x0;
  __this_00 = this->_tooltipsNeedingToBeReturnedToPool;
  while (__this_00 != (System_Collections_Generic_Queue_ATooltip__o *)0x0) {
    bVar3 = System_Collections_Generic_Queue<object>__TryDequeue
                      ((System_Collections_Generic_Queue_T__o *)__this_00,
                       (Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Queue<ATooltip>_TryDequeue__);
    x = pUStackX_8;
    if (!bVar3) {
      return;
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if ((pUStackX_8 == (UnityEngine_Object_o *)0x0) ||
         ((*(code *)pUStackX_8->klass[1]._1.properties)(), pUStackX_8 == (UnityEngine_Object_o *)0x0
         )) break;
      key = System_Object__GetType((Il2CppObject *)pUStackX_8);
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->_availableTooltips;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
      bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSVar1,(Il2CppObject *)key,(Il2CppObject **)&pSStackX_18,
                         _Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_TryGetValue__
                        );
      if (!bVar3) {
        __this_01 = (System_Collections_Generic_Queue_T__o *)
                    func_0x00018044fd60(System_Collections_Generic_Queue<ATooltip>_TypeInfo);
        System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
                  ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this_01,
                   _Method_System_Collections_Generic_Queue<ATooltip>__ctor__);
        pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                 this->_availableTooltips;
        pSStackX_18 = __this_01;
        if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
        System_Collections_Generic_Dictionary<object__object>__Add
                  (pSVar1,(Il2CppObject *)key,(Il2CppObject *)__this_01,
                   _Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_Add__);
      }
      if (((pSStackX_18 == (System_Collections_Generic_Queue_T__o *)0x0) ||
          (System_Collections_Generic_Queue<object>__Enqueue
                     (pSStackX_18,(Il2CppObject *)pUStackX_8,
                      _Method_System_Collections_Generic_Queue<ATooltip>_Enqueue__),
          pUStackX_8 == (UnityEngine_Object_o *)0x0)) ||
         (__this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUStackX_8),
         __this_02 == (UnityEngine_Transform_o *)0x0)) break;
      UnityEngine_Transform__set_parentInternal
                (__this_02,this->_availableTooltipsParent);
    }
    __this_00 = this->_tooltipsNeedingToBeReturnedToPool;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x840130


UnityEngine_Vector2_o
World_UI_TooltipManager__GetOffsetToCentre
          (World_UI_TooltipManager_o *__this,UnityEngine_RectTransform_o *target,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Rect_o *pUVar5;
  float fStackX_14;
  UnityEngine_Rect_o aUStack_48 [4];
  
  if (target != (UnityEngine_RectTransform_o *)0x0) {
    UVar4 = UnityEngine_RectTransform__get_pivot(target);
    pUVar5 = UnityEngine_RectTransform__get_rect(aUStack_48,target);
    fStackX_14 = UVar4.fields.y;
    fVar1 = (pUVar5->fields).m_Width;
    pUVar5 = UnityEngine_RectTransform__get_rect(aUStack_48,target);
    UVar3.y = (0.5 - fStackX_14) * (pUVar5->fields).m_Height;
    UVar3.x = (0.5 - UVar4.fields.x) * fVar1;
    return (UnityEngine_Vector2_o)UVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}


// RVA 0x840930


void World_UI_TooltipManager___ctor(World_UI_TooltipManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_ATooltip__o *__this_00;
  System_Collections_Generic_Dictionary_Type__Queue_ATooltip___o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_Queue_ATooltip__o *)
              func_0x00018044fd60(System_Collections_Generic_Queue<ATooltip>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this_00,
             _Method_System_Collections_Generic_Queue<ATooltip>__ctor__);
  this->_tooltipsNeedingToBeReturnedToPool = __this_00;
  func_0x00018044ee10(&this->_tooltipsNeedingToBeReturnedToPool,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_Type__Queue_ATooltip___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<Type__Queue<ATooltip>>__ctor__);
  this->_availableTooltips = __this_01;
  func_0x00018044ee10(&this->_availableTooltips,__this_01);
  return;
}


