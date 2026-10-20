// RVA 0x2015c70


void MoreMountains_Tools_MMDebugMenu__Initialization
               (MoreMountains_Tools_MMDebugMenu_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMDebugMenuData_o *pMVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_CanvasGroup_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Rect_o *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Rect_Fields aUStack_78 [7];
  
  pMVar2 = this->Data;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    (*(__this->klass->vtable)._6_FillMenu.methodPtr)
              (__this,0,(__this->klass->vtable)._6_FillMenu.method);
  }
  pMVar2 = this->Data;
  if ((pMVar2 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) ||
     (pUVar3 = this->CloseIcon, pUVar3 == (UnityEngine_UI_Image_o *)0x0))
  goto code_r0x000182016075;
  aUStack_78[0].m_XMin = (pMVar2->fields).TextColor.fields.r;
  aUStack_78[0].m_YMin = (pMVar2->fields).TextColor.fields.g;
  aUStack_78[0].m_Width = (pMVar2->fields).TextColor.fields.b;
  aUStack_78[0].m_Height = (pMVar2->fields).TextColor.fields.a;
  (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,aUStack_78);
  __this_00 = this->MenuContainer;
  if (__this_00 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x000182016075;
  pUVar7 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  this->_containerRect = pUVar7;
  func_0x00018044ee10(&this->_containerRect,pUVar7);
  pUVar7 = this->_containerRect;
  if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182016075;
  pUVar8 = UnityEngine_Transform__get_localPosition
                     ((UnityEngine_Vector3_o *)aUStack_78,(UnityEngine_Transform_o *)pUVar7);
  pMVar2 = this->Data;
  fVar15 = (pUVar8->fields).y;
  fVar14 = (pUVar8->fields).z;
  this->_initialContainerPosition.fields.x = (pUVar8->fields).x;
  this->_initialContainerPosition.fields.y = fVar15;
  this->_initialContainerPosition.fields.z = fVar14;
  if ((pMVar2 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) ||
     (pUVar3 = this->MenuBackground, pUVar3 == (UnityEngine_UI_Image_o *)0x0))
  goto code_r0x000182016075;
  aUStack_78[0].m_XMin = (pMVar2->fields).BackgroundColor.fields.r;
  aUStack_78[0].m_YMin = (pMVar2->fields).BackgroundColor.fields.g;
  aUStack_78[0].m_Width = (pMVar2->fields).BackgroundColor.fields.b;
  aUStack_78[0].m_Height = (pMVar2->fields).BackgroundColor.fields.a;
  (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,aUStack_78);
  pMVar2 = this->Data;
  if (pMVar2 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182016075;
  iVar1 = (pMVar2->fields).ToggleDirection;
  if (iVar1 == 0) {
    fVar14 = this->_initialContainerPosition.fields.x;
    fVar15 = this->_initialContainerPosition.fields.y;
    fVar16 = this->_initialContainerPosition.fields.z;
    pUVar7 = this->_containerRect;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182016075;
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar13 = (pUVar4->upVector).fields.x;
    fVar11 = (pUVar4->upVector).fields.y;
    fVar12 = (pUVar4->upVector).fields.z;
code_r0x000182015fd3:
    pUVar9 = UnityEngine_RectTransform__get_rect
                       ((UnityEngine_Rect_o *)aUStack_78,pUVar7);
    fVar10 = (pUVar9->fields).m_Height;
code_r0x000182015fe5:
    this->_offPosition.fields.x = fVar13 * fVar10 + fVar14;
    this->_offPosition.fields.y = fVar11 * fVar10 + fVar15;
    this->_offPosition.fields.z = fVar12 * fVar10 + fVar16;
  }
  else {
    if (iVar1 == 1) {
      fVar14 = this->_initialContainerPosition.fields.x;
      fVar15 = this->_initialContainerPosition.fields.y;
      fVar16 = this->_initialContainerPosition.fields.z;
      pUVar7 = this->_containerRect;
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182016075;
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar13 = (pUVar4->leftVector).fields.x;
      fVar11 = (pUVar4->leftVector).fields.y;
      fVar12 = (pUVar4->leftVector).fields.z;
code_r0x000182015ef0:
      pUVar9 = UnityEngine_RectTransform__get_rect
                         ((UnityEngine_Rect_o *)aUStack_78,pUVar7);
      fVar10 = (pUVar9->fields).m_Width;
      goto code_r0x000182015fe5;
    }
    if (iVar1 == 2) {
      fVar14 = this->_initialContainerPosition.fields.x;
      fVar15 = this->_initialContainerPosition.fields.y;
      fVar16 = this->_initialContainerPosition.fields.z;
      pUVar7 = this->_containerRect;
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182016075;
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar13 = (pUVar4->rightVector).fields.x;
      fVar11 = (pUVar4->rightVector).fields.y;
      fVar12 = (pUVar4->rightVector).fields.z;
      goto code_r0x000182015ef0;
    }
    if (iVar1 == 3) {
      fVar14 = this->_initialContainerPosition.fields.x;
      fVar15 = this->_initialContainerPosition.fields.y;
      fVar16 = this->_initialContainerPosition.fields.z;
      pUVar7 = this->_containerRect;
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182016075;
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar13 = (pUVar4->downVector).fields.x;
      fVar11 = (pUVar4->downVector).fields.y;
      fVar12 = (pUVar4->downVector).fields.z;
      goto code_r0x000182015fd3;
    }
  }
  pUVar7 = this->_containerRect;
  if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
    aUStack_78[0].m_XMin = this->_offPosition.fields.x;
    aUStack_78[0].m_YMin = this->_offPosition.fields.y;
    aUStack_78[0].m_Width = this->_offPosition.fields.z;
    UnityEngine_Transform__set_localPosition
              ((UnityEngine_Transform_o *)pUVar7,(UnityEngine_Vector3_o *)aUStack_78);
    return;
  }
code_r0x000182016075:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2013660


void MoreMountains_Tools_MMDebugMenu__FillMenu
               (MoreMountains_Tools_MMDebugMenu_o *__this,bool triggerEvents,MethodInfo *method)

{
  int32_t *piVar1;
  code cVar2;
  uint uVar3;
  UnityEngine_UI_Image_o *pUVar4;
  MoreMountains_Tools_MMDebugMenuData_o *pMVar5;
  MoreMountains_Tools_MMDebugMenuTabManager_o *pMVar6;
  System_Collections_Generic_List_MMDebugMenuTab__o *pSVar7;
  System_Collections_Generic_List_MMDebugMenuTabContents__o *pSVar8;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  longlong *plVar9;
  UnityEngine_UI_Text_o *pUVar10;
  MoreMountains_Tools_MMDebugMenuTab_array *pMVar11;
  MoreMountains_Tools_MMDebugMenuTabContents_array *pMVar12;
  code *pcVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  longlong lVar17;
  undefined8 uVar18;
  bool bVar19;
  char cVar20;
  UnityEngine_Transform_o *pUVar21;
  Il2CppMethodPointer pIVar22;
  Il2CppClass *method_00;
  UnityEngine_Object_o *pUVar23;
  Il2CppClass *pIVar24;
  UnityEngine_Component_o *pUVar25;
  UnityEngine_Component_o *__this_01;
  UnityEngine_RectTransform_o *pUVar26;
  UnityEngine_GameObject_o *pUVar27;
  MoreMountains_Tools_MMDebugMenuTab_o *pMVar28;
  MoreMountains_Tools_MMDebugMenuTabContents_o *__this_02;
  Il2CppObject *pIVar29;
  ushort uVar30;
  ushort uVar31;
  int iVar32;
  int iVar33;
  undefined1 auStack_a8 [16];
  Il2CppObject *pIStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_70;
  Il2CppObject *pIStack_68;
  
  if (cRam0000000184be6e02 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<MMDebugMenuTabContents>__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabData>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabData>_MoveNext__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabData>_get_Current__
                 );
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTabContents>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTab>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTab>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTabContents>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTabData>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTab>_get_Item__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuDebugTab>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuTabContents>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuTab>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<RectTransform>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Transform_TypeInfo);
    cRam0000000184be6e02 = '\x01';
  }
  iVar32 = 0;
  auStack_88._0_8_ = (Il2CppClass *)0x0;
  auStack_88._8_8_ = (Il2CppClass *)0x0;
  auStack_78 = (undefined1  [8])0x0;
  pSStack_70 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  pUVar4 = this->MMLogo;
  method_00 = (Il2CppClass *)0x0;
  bVar19 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar19) {
    pMVar5 = this->Data;
    if ((pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) ||
       (pUVar4 = this->MMLogo, pUVar4 == (UnityEngine_UI_Image_o *)0x0))
    goto code_r0x00018201458f;
    auStack_a8._0_8_ = *(undefined8 *)&(pMVar5->fields).TextColor.fields;
    auStack_a8._8_8_ = *(undefined8 *)&(pMVar5->fields).TextColor.fields.b;
    method_00 = (Il2CppClass *)(pUVar4->klass->vtable)._23_set_color.method;
    (*(pUVar4->klass->vtable)._23_set_color.methodPtr)(pUVar4,auStack_a8,method_00);
  }
  pUVar26 = this->Contents;
  if (pUVar26 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar26);
    if (pUVar21 != (UnityEngine_Transform_o *)0x0) {
      auStack_88._0_8_ = UnityEngine_Transform__GetEnumerator(pUVar21);
      auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_a8._8_8_ = auStack_88;
      pIStack_98 = (Il2CppObject *)(auStack_88 + 8);
      while (method_00 = (Il2CppClass *)auStack_88._0_8_,
            (Il2CppClass *)auStack_88._0_8_ != (Il2CppClass *)0x0) {
        cVar20 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        uVar18 = auStack_88._0_8_;
        uVar30 = 0;
        if (cVar20 == '\0') {
          pIVar24 = (Il2CppClass *)func_0x00018044ee30(auStack_88._0_8_);
          auStack_88._8_8_ = pIVar24;
          if (pIVar24 != (Il2CppClass *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,pIVar24);
            method_00 = pIVar24;
          }
          pUVar26 = this->TabBar;
          if (pUVar26 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x00018201458f;
          pUVar21 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar26);
          if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018201458f;
          auStack_88._0_8_ = UnityEngine_Transform__GetEnumerator(pUVar21);
          auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_a8._8_8_ = auStack_88;
          pIStack_98 = (Il2CppObject *)(auStack_88 + 8);
          goto code_r0x000182013a00;
        }
        if ((Il2CppClass *)auStack_88._0_8_ == (Il2CppClass *)0x0) goto code_r0x0001820145a3;
        pIVar22 = (Il2CppMethodPointer)((Il2CppClass_1 *)auStack_88._0_8_)->image;
        if (*(ushort *)(pIVar22 + 0x12e) != 0) {
          do {
            if (*(System_Collections_IEnumerator_c **)
                 (*(longlong *)(pIVar22 + 0xb0) + (ulonglong)uVar30 * 0x10) ==
                System_Collections_IEnumerator_TypeInfo) {
              pIVar22 = pIVar22 + (longlong)
                                  (*(int *)(*(longlong *)(pIVar22 + 0xb0) + 8 +
                                           (ulonglong)uVar30 * 0x10) + 1) * 0x10 + 0x138;
              goto code_r0x0001820138d5;
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 < *(ushort *)(pIVar22 + 0x12e));
        }
        pIVar22 = (Il2CppMethodPointer)
                  FUN_18044cf50(auStack_88._0_8_,System_Collections_IEnumerator_TypeInfo,1);
code_r0x0001820138d5:
        method_00 = (Il2CppClass *)(**(code **)pIVar22)(uVar18,*(undefined8 *)(pIVar22 + 8));
        if (method_00 == (Il2CppClass *)0x0) goto code_r0x000182014595;
        pIVar22 = (Il2CppMethodPointer)(method_00->_1).image;
        cVar2 = (code)(UnityEngine_Transform_TypeInfo->_2).naturalAligment;
        if (((byte)pIVar22[0x130] < (byte)cVar2) ||
           (*(UnityEngine_Transform_c **)
             (*(longlong *)(pIVar22 + 200) + -8 + (ulonglong)(byte)cVar2 * 8) !=
            UnityEngine_Transform_TypeInfo)) goto code_r0x00018201459b;
        pUVar23 = (UnityEngine_Object_o *)
                  UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)method_00);
        UnityEngine_Object__Destroy(pUVar23);
      }
      goto code_r0x0001820145a8;
    }
  }
  goto code_r0x00018201458f;
code_r0x000182013a00:
  uVar18 = auStack_88._0_8_;
  if ((Il2CppClass *)auStack_88._0_8_ == (Il2CppClass *)0x0) goto code_r0x0001820145c6;
  pIVar22 = (Il2CppMethodPointer)((Il2CppClass_1 *)auStack_88._0_8_)->image;
  if (*(ushort *)(pIVar22 + 0x12e) != 0) {
    method_00 = *(Il2CppClass **)(pIVar22 + 0xb0);
    uVar31 = uVar30;
    do {
      if ((System_Collections_IEnumerator_c *)(&(method_00->_1).image)[(ulonglong)uVar31 * 2] ==
          System_Collections_IEnumerator_TypeInfo) {
        pIVar22 = pIVar22 + (longlong)*(int *)(&(method_00->_1).gc_desc + (ulonglong)uVar31 * 2) *
                            0x10 + 0x138;
        goto code_r0x000182013a66;
      }
      uVar31 = uVar31 + 1;
    } while (uVar31 < *(ushort *)(pIVar22 + 0x12e));
  }
  method_00 = (Il2CppClass *)0x0;
  pIVar22 = (Il2CppMethodPointer)
            FUN_18044cf50(auStack_88._0_8_,System_Collections_IEnumerator_TypeInfo,0);
code_r0x000182013a66:
  cVar20 = (**(code **)pIVar22)(uVar18,*(undefined8 *)(pIVar22 + 8));
  uVar18 = auStack_88._0_8_;
  if (cVar20 == '\0') {
    pIVar24 = (Il2CppClass *)func_0x00018044ee30(auStack_88._0_8_);
    auStack_88._8_8_ = pIVar24;
    if (pIVar24 != (Il2CppClass *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo,pIVar24);
      method_00 = pIVar24;
    }
    pMVar6 = this->TabManager;
    if ((pMVar6 == (MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0) ||
       (pSVar7 = (pMVar6->fields).Tabs,
       pSVar7 == (System_Collections_Generic_List_MMDebugMenuTab__o *)0x0))
    goto code_r0x00018201458f;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar3 = (pSVar7->fields)._size;
    method_00 = (Il2CppClass *)(ulonglong)uVar3;
    (pSVar7->fields)._size = 0;
    if (0 < (int)uVar3) {
      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,uVar3);
    }
    pMVar6 = this->TabManager;
    if ((pMVar6 == (MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0) ||
       (pSVar8 = (pMVar6->fields).TabsContents,
       pSVar8 == (System_Collections_Generic_List_MMDebugMenuTabContents__o *)0x0))
    goto code_r0x00018201458f;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar3 = (pSVar8->fields)._size;
    method_00 = (Il2CppClass *)(ulonglong)uVar3;
    (pSVar8->fields)._size = 0;
    if (0 < (int)uVar3) {
      System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,uVar3);
    }
    pMVar5 = this->Data;
    if ((pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) ||
       (__this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                    (pMVar5->fields).Tabs,
       __this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0))
    goto code_r0x00018201458f;
    method_00 = _Method_System_Collections_Generic_List<MMDebugMenuTabData>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMDebugMenuTabData>_GetEnumerator__);
    auStack_78 = (undefined1  [8])auStack_a8._0_8_;
    pSStack_70 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
    pIStack_68 = pIStack_98;
    auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78;
    iVar33 = iVar32;
    goto code_r0x000182013cb0;
  }
  if ((Il2CppClass *)auStack_88._0_8_ == (Il2CppClass *)0x0) goto code_r0x0001820145c1;
  pIVar22 = (Il2CppMethodPointer)((Il2CppClass_1 *)auStack_88._0_8_)->image;
  if (*(ushort *)(pIVar22 + 0x12e) != 0) {
    uVar31 = uVar30;
    do {
      if (*(System_Collections_IEnumerator_c **)
           (*(longlong *)(pIVar22 + 0xb0) + (ulonglong)uVar31 * 0x10) ==
          System_Collections_IEnumerator_TypeInfo) {
        pIVar22 = pIVar22 + (longlong)
                            (*(int *)(*(longlong *)(pIVar22 + 0xb0) + 8 + (ulonglong)uVar31 * 0x10)
                            + 1) * 0x10 + 0x138;
        goto code_r0x000182013ad5;
      }
      uVar31 = uVar31 + 1;
    } while (uVar31 < *(ushort *)(pIVar22 + 0x12e));
  }
  pIVar22 = (Il2CppMethodPointer)
            FUN_18044cf50(auStack_88._0_8_,System_Collections_IEnumerator_TypeInfo,1);
code_r0x000182013ad5:
  method_00 = (Il2CppClass *)(**(code **)pIVar22)(uVar18,*(undefined8 *)(pIVar22 + 8));
  if (method_00 == (Il2CppClass *)0x0) goto code_r0x0001820145b4;
  pIVar22 = (Il2CppMethodPointer)(method_00->_1).image;
  cVar2 = (code)(UnityEngine_Transform_TypeInfo->_2).naturalAligment;
  if (((byte)pIVar22[0x130] < (byte)cVar2) ||
     (*(UnityEngine_Transform_c **)(*(longlong *)(pIVar22 + 200) + -8 + (ulonglong)(byte)cVar2 * 8)
      != UnityEngine_Transform_TypeInfo)) goto code_r0x0001820145b9;
  pUVar23 = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)method_00);
  UnityEngine_Object__Destroy(pUVar23);
  goto code_r0x000182013a00;
code_r0x000182013cb0:
  bVar19 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                     ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,
                      _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabData>_MoveNext__
                     );
  pIVar29 = pIStack_68;
  if (bVar19) {
    if (pIStack_68 == (Il2CppObject *)0x0) goto code_r0x000182014636;
    if (*(char *)&pIStack_68[1].monitor != '\0') {
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182014631;
      pMVar28 = (pMVar5->fields).TabPrefab;
      pUVar25 = (UnityEngine_Component_o *)
                UnityEngine_Object__Instantiate<object>
                          ((Il2CppObject *)pMVar28,
                           _Method_UnityEngine_Object_Instantiate<MMDebugMenuTab>__);
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x00018201462c;
      if (pUVar25 == (UnityEngine_Component_o *)0x0) goto code_r0x000182014627;
      fVar14 = (pMVar5->fields).TextColor.fields.g;
      fVar15 = (pMVar5->fields).TextColor.fields.b;
      fVar16 = (pMVar5->fields).TextColor.fields.a;
      *(float *)&pUVar25[2].klass = (pMVar5->fields).TextColor.fields.r;
      *(float *)((longlong)&pUVar25[2].klass + 4) = fVar14;
      *(float *)&pUVar25[2].monitor = fVar15;
      *(float *)((longlong)&pUVar25[2].monitor + 4) = fVar16;
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182014622;
      fVar14 = (pMVar5->fields).BackgroundColor.fields.g;
      fVar15 = (pMVar5->fields).BackgroundColor.fields.b;
      fVar16 = (pMVar5->fields).BackgroundColor.fields.a;
      *(float *)&pUVar25[3].monitor = (pMVar5->fields).BackgroundColor.fields.r;
      *(float *)((longlong)&pUVar25[3].monitor + 4) = fVar14;
      *(float *)&pUVar25[3].fields.super.m_CachedPtr = fVar15;
      *(float *)((longlong)&pUVar25[3].fields.super.m_CachedPtr + 4) = fVar16;
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x00018201461d;
      fVar14 = (pMVar5->fields).BackgroundColor.fields.g;
      fVar15 = (pMVar5->fields).BackgroundColor.fields.b;
      fVar16 = (pMVar5->fields).BackgroundColor.fields.a;
      *(float *)&pUVar25[2].fields.super.m_CachedPtr = (pMVar5->fields).BackgroundColor.fields.r;
      *(float *)((longlong)&pUVar25[2].fields.super.m_CachedPtr + 4) = fVar14;
      *(float *)&pUVar25[3].klass = fVar15;
      *(float *)((longlong)&pUVar25[3].klass + 4) = fVar16;
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182014618;
      fVar14 = (pMVar5->fields).TextColor.fields.g;
      fVar15 = (pMVar5->fields).TextColor.fields.b;
      fVar16 = (pMVar5->fields).TextColor.fields.a;
      *(float *)&pUVar25[4].klass = (pMVar5->fields).TextColor.fields.r;
      *(float *)((longlong)&pUVar25[4].klass + 4) = fVar14;
      *(float *)&pUVar25[4].monitor = fVar15;
      *(float *)((longlong)&pUVar25[4].monitor + 4) = fVar16;
      plVar9 = (longlong *)pUVar25[1].monitor;
      if (plVar9 == (longlong *)0x0) goto code_r0x000182014613;
      (**(code **)(*plVar9 + 0x5e8))(plVar9,pIVar29[1].klass);
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x00018201460e;
      if ((UnityEngine_UI_Text_o *)pUVar25[1].monitor == (UnityEngine_UI_Text_o *)0x0)
      goto code_r0x000182014609;
      UnityEngine_UI_Text__set_font
                ((UnityEngine_UI_Text_o *)pUVar25[1].monitor,(pMVar5->fields).RegularFont);
      pUVar21 = UnityEngine_Component__get_transform(pUVar25);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182014604;
      UnityEngine_Transform__set_parentInternal
                (pUVar21,(UnityEngine_Transform_o *)this->TabBar);
      *(int *)&pUVar25[4].fields.super.m_CachedPtr = iVar33;
      pUVar25[5].klass = (UnityEngine_Component_c *)this->TabManager;
      func_0x00018044ee10(pUVar25 + 5);
      pMVar6 = this->TabManager;
      if (pMVar6 == (MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0) goto code_r0x0001820145ff;
      pSVar7 = (pMVar6->fields).Tabs;
      if (pSVar7 == (System_Collections_Generic_List_MMDebugMenuTab__o *)0x0)
      goto code_r0x0001820145fa;
      FUN_1800036f0(pSVar7,pUVar25);
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820145f5;
      __this_01 = (UnityEngine_Component_o *)
                  UnityEngine_Object__Instantiate<object>
                            ((Il2CppObject *)(pMVar5->fields).TabContentsPrefab,
                             _Method_UnityEngine_Object_Instantiate<MMDebugMenuTabContents>__);
      if (__this_01 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820145f0;
      pUVar21 = UnityEngine_Component__get_transform(__this_01);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820145eb;
      UnityEngine_Transform__set_parentInternal
                (pUVar21,(UnityEngine_Transform_o *)this->TabContainer)
      ;
      pUVar26 = (UnityEngine_RectTransform_o *)
                UnityEngine_Component__GetComponent<object>
                          (__this_01,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
      MoreMountains_Tools_MMRectTransformExtensions__MMSetLeft(pUVar26,0.0);
      MoreMountains_Tools_MMRectTransformExtensions__MMSetRight(pUVar26,0.0);
      MoreMountains_Tools_MMRectTransformExtensions__MMSetTop(pUVar26,0.0);
      MoreMountains_Tools_MMRectTransformExtensions__MMSetBottom(pUVar26,0.0);
      *(int *)&__this_01[1].monitor = iVar33;
      FUN_18033d570(7,__this,__this_01,iVar33,triggerEvents);
      pMVar5 = this->Data;
      if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820145e6;
      if (iVar33 == (pMVar5->fields).InitialActiveTabIndex) {
        pUVar27 = UnityEngine_Component__get_gameObject(__this_01);
        if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820145e1;
        UnityEngine_GameObject__SetActive(pUVar27,true);
        (*(code *)pUVar25->klass[1]._1.byval_arg.data)
                  (pUVar25,*(undefined8 *)&pUVar25->klass[1]._1.byval_arg.bits);
      }
      else {
        pUVar27 = UnityEngine_Component__get_gameObject(__this_01);
        if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820145d2;
        UnityEngine_GameObject__SetActive(pUVar27,false);
        (*(code *)pUVar25->klass[1]._1.this_arg.data)
                  (pUVar25,*(undefined8 *)&pUVar25->klass[1]._1.this_arg.bits);
      }
      pMVar6 = this->TabManager;
      if (pMVar6 == (MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0) goto code_r0x0001820145dc;
      pSVar8 = (pMVar6->fields).TabsContents;
      if (pSVar8 == (System_Collections_Generic_List_MMDebugMenuTabContents__o *)0x0)
      goto code_r0x0001820145d7;
      method_00 = _Method_System_Collections_Generic_List<MMDebugMenuTabContents>_Add__;
      FUN_1800036f0(pSVar8,__this_01);
      iVar33 = iVar33 + 1;
    }
    goto code_r0x000182013cb0;
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
             _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabData>_Dispose__,
             (MethodInfo *)method_00);
  pMVar5 = this->Data;
  if (pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
    if ((pMVar5->fields).DisplayDebugTab == false) {
code_r0x0001820144fb:
      pMVar5 = this->Data;
      if (pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
        iVar33 = (pMVar5->fields).MaxTabs - iVar33;
        if (0 < iVar33) {
          do {
            pMVar5 = this->Data;
            if (pMVar5 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x00018201458f;
            pUVar26 = (pMVar5->fields).TabSpacerPrefab;
            pUVar25 = (UnityEngine_Component_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)pUVar26,
                                 _Method_UnityEngine_Object_Instantiate<RectTransform>__);
            if (pUVar25 == (UnityEngine_Component_o *)0x0) goto code_r0x00018201458f;
            pUVar21 = UnityEngine_Component__get_transform(pUVar25);
            if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018201458f;
            method_00 = (Il2CppClass *)0x0;
            UnityEngine_Transform__set_parentInternal
                      (pUVar21,(UnityEngine_Transform_o *)this->TabBar)
            ;
            iVar32 = iVar32 + 1;
          } while (iVar32 < iVar33);
        }
        return;
      }
    }
    else {
      pMVar28 = (pMVar5->fields).TabPrefab;
      pMVar28 = (MoreMountains_Tools_MMDebugMenuTab_o *)
                UnityEngine_Object__Instantiate<object>
                          ((Il2CppObject *)pMVar28,
                           _Method_UnityEngine_Object_Instantiate<MMDebugMenuTab>__);
      pMVar5 = this->Data;
      if ((pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) &&
         (pMVar28 != (MoreMountains_Tools_MMDebugMenuTab_o *)0x0)) {
        fVar14 = (pMVar5->fields).TextColor.fields.g;
        fVar15 = (pMVar5->fields).TextColor.fields.b;
        fVar16 = (pMVar5->fields).TextColor.fields.a;
        (pMVar28->fields).SelectedBackgroundColor.fields.r = (pMVar5->fields).TextColor.fields.r;
        (pMVar28->fields).SelectedBackgroundColor.fields.g = fVar14;
        (pMVar28->fields).SelectedBackgroundColor.fields.b = fVar15;
        (pMVar28->fields).SelectedBackgroundColor.fields.a = fVar16;
        pMVar5 = this->Data;
        if (pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
          fVar14 = (pMVar5->fields).BackgroundColor.fields.g;
          fVar15 = (pMVar5->fields).BackgroundColor.fields.b;
          fVar16 = (pMVar5->fields).BackgroundColor.fields.a;
          (pMVar28->fields).SelectedTextColor.fields.r = (pMVar5->fields).BackgroundColor.fields.r;
          (pMVar28->fields).SelectedTextColor.fields.g = fVar14;
          (pMVar28->fields).SelectedTextColor.fields.b = fVar15;
          (pMVar28->fields).SelectedTextColor.fields.a = fVar16;
          pMVar5 = this->Data;
          if (pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
            fVar14 = (pMVar5->fields).BackgroundColor.fields.g;
            fVar15 = (pMVar5->fields).BackgroundColor.fields.b;
            fVar16 = (pMVar5->fields).BackgroundColor.fields.a;
            (pMVar28->fields).DeselectedBackgroundColor.fields.r =
                 (pMVar5->fields).BackgroundColor.fields.r;
            (pMVar28->fields).DeselectedBackgroundColor.fields.g = fVar14;
            (pMVar28->fields).DeselectedBackgroundColor.fields.b = fVar15;
            (pMVar28->fields).DeselectedBackgroundColor.fields.a = fVar16;
            pMVar5 = this->Data;
            if (pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
              fVar14 = (pMVar5->fields).TextColor.fields.g;
              fVar15 = (pMVar5->fields).TextColor.fields.b;
              fVar16 = (pMVar5->fields).TextColor.fields.a;
              (pMVar28->fields).DeselectedTextColor.fields.r = (pMVar5->fields).TextColor.fields.r;
              (pMVar28->fields).DeselectedTextColor.fields.g = fVar14;
              (pMVar28->fields).DeselectedTextColor.fields.b = fVar15;
              (pMVar28->fields).DeselectedTextColor.fields.a = fVar16;
              pMVar5 = this->Data;
              if ((pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) &&
                 (pUVar10 = (pMVar28->fields).TabText, pUVar10 != (UnityEngine_UI_Text_o *)0x0)) {
                method_00 = (Il2CppClass *)(pUVar10->klass->vtable)._75_set_text.method;
                (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                          (pUVar10,(pMVar5->fields).DebugTabName);
                pMVar5 = this->Data;
                if ((pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) &&
                   (pUVar10 = (pMVar28->fields).TabText, pUVar10 != (UnityEngine_UI_Text_o *)0x0)) {
                  method_00 = (Il2CppClass *)0x0;
                  UnityEngine_UI_Text__set_font
                            (pUVar10,(pMVar5->fields).RegularFont);
                  pUVar21 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pMVar28);
                  if (pUVar21 != (UnityEngine_Transform_o *)0x0) {
                    method_00 = (Il2CppClass *)0x0;
                    UnityEngine_Transform__set_parentInternal
                              (pUVar21,(UnityEngine_Transform_o *)this->TabBar);
                    (pMVar28->fields).Index = iVar33;
                    (pMVar28->fields).Manager = this->TabManager;
                    func_0x00018044ee10(&(pMVar28->fields).Manager);
                    lVar17 = _Method_System_Collections_Generic_List<MMDebugMenuTab>_Add__;
                    pMVar6 = this->TabManager;
                    if ((pMVar6 != (MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0) &&
                       (pSVar7 = (pMVar6->fields).Tabs,
                       pSVar7 != (System_Collections_Generic_List_MMDebugMenuTab__o *)0x0)) {
                      piVar1 = &(pSVar7->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      pMVar11 = (pSVar7->fields)._items;
                      if (pMVar11 != (MoreMountains_Tools_MMDebugMenuTab_array *)0x0) {
                        uVar3 = (pSVar7->fields)._size;
                        method_00 = (Il2CppClass *)(longlong)(int)uVar3;
                        if (uVar3 < (uint)pMVar11->max_length) {
                          (pSVar7->fields)._size = uVar3 + 1;
                          if ((uint)pMVar11->max_length <= uVar3) goto code_r0x000182014642;
                          pMVar11->m_Items[(longlong)method_00] = pMVar28;
                          func_0x00018044ee10(pMVar11->m_Items + (longlong)&(method_00->_1).image,
                                              pMVar28);
                        }
                        else {
                          method_00 = *(Il2CppClass **)
                                       (*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x70);
                          System_Collections_Generic_List<object>__AddWithResize
                                    ((System_Collections_Generic_List_object__o *)pSVar7,
                                     (Il2CppObject *)pMVar28,(MethodInfo_E9F6C0 *)method_00);
                        }
                        pMVar5 = this->Data;
                        if (pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
                          pUVar25 = (UnityEngine_Component_o *)
                                    UnityEngine_Object__Instantiate<object>
                                              ((Il2CppObject *)(pMVar5->fields).DebugTabPrefab,
                                               _Method_UnityEngine_Object_Instantiate<MMDebugMenuDebugTab>__
                                              );
                          if (((pUVar25 != (UnityEngine_Component_o *)0x0) &&
                              (pMVar5 = this->Data,
                              pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0)) &&
                             (plVar9 = (longlong *)pUVar25[1].fields.super.m_CachedPtr,
                             plVar9 != (longlong *)0x0)) {
                            auStack_a8._0_8_ = *(undefined8 *)&(pMVar5->fields).TextColor.fields;
                            auStack_a8._8_8_ = *(undefined8 *)&(pMVar5->fields).TextColor.fields.b;
                            method_00 = *(Il2CppClass **)(*plVar9 + 0x2b0);
                            (**(code **)(*plVar9 + 0x2a8))(plVar9,auStack_a8);
                            pMVar5 = this->Data;
                            if ((pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) &&
                               (pUVar10 = (UnityEngine_UI_Text_o *)
                                          pUVar25[1].fields.super.m_CachedPtr,
                               pUVar10 != (UnityEngine_UI_Text_o *)0x0)) {
                              method_00 = (Il2CppClass *)0x0;
                              UnityEngine_UI_Text__set_font
                                        (pUVar10,(pMVar5->fields).RegularFont);
                              pUVar21 = UnityEngine_Component__get_transform
                                                  (pUVar25);
                              if (pUVar21 != (UnityEngine_Transform_o *)0x0) {
                                method_00 = (Il2CppClass *)0x0;
                                UnityEngine_Transform__set_parentInternal
                                          (pUVar21,(UnityEngine_Transform_o *)
                                                   this->TabContainer);
                                if (((pUVar25[2].klass != (UnityEngine_Component_c *)0x0) &&
                                    (pMVar5 = this->Data,
                                    pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0)) &&
                                   (pUVar10 = *(UnityEngine_UI_Text_o **)
                                               &((pUVar25[2].klass)->_2).static_fields_size,
                                   pUVar10 != (UnityEngine_UI_Text_o *)0x0)) {
                                  method_00 = (Il2CppClass *)0x0;
                                  UnityEngine_UI_Text__set_font
                                            (pUVar10,(pMVar5->fields).RegularFont)
                                  ;
                                  if (((pUVar25[2].klass != (UnityEngine_Component_c *)0x0) &&
                                      (pMVar5 = this->Data,
                                      pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0)) &&
                                     (plVar9 = *(longlong **)
                                                &((pUVar25[2].klass)->_2).static_fields_size,
                                     plVar9 != (longlong *)0x0)) {
                                    auStack_a8._0_8_ =
                                         *(undefined8 *)&(pMVar5->fields).TextColor.fields;
                                    auStack_a8._8_8_ =
                                         *(undefined8 *)&(pMVar5->fields).TextColor.fields.b;
                                    method_00 = *(Il2CppClass **)(*plVar9 + 0x2b0);
                                    (**(code **)(*plVar9 + 0x2a8))(plVar9,auStack_a8);
                                    pMVar5 = this->Data;
                                    if ((pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) &&
                                       ((UnityEngine_UI_Text_o *)pUVar25[2].monitor !=
                                        (UnityEngine_UI_Text_o *)0x0)) {
                                      method_00 = (Il2CppClass *)0x0;
                                      UnityEngine_UI_Text__set_font
                                                ((UnityEngine_UI_Text_o *)pUVar25[2].monitor,
                                                 (pMVar5->fields).RegularFont);
                                      pMVar5 = this->Data;
                                      if ((pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0)
                                         && (plVar9 = (longlong *)pUVar25[2].monitor,
                                            plVar9 != (longlong *)0x0)) {
                                        auStack_a8._0_8_ =
                                             *(undefined8 *)&(pMVar5->fields).TextColor.fields;
                                        auStack_a8._8_8_ =
                                             *(undefined8 *)&(pMVar5->fields).TextColor.fields.b;
                                        method_00 = *(Il2CppClass **)(*plVar9 + 0x2b0);
                                        (**(code **)(*plVar9 + 0x2a8))(plVar9,auStack_a8,method_00);
                                        __this_02 = (MoreMountains_Tools_MMDebugMenuTabContents_o *)
                                                    UnityEngine_Component__GetComponent<object>
                                                              (pUVar25,
                                                  _Method_UnityEngine_Component_GetComponent<MMDebugMenuTabContents>__
                                                  );
                                        if (__this_02 !=
                                            (MoreMountains_Tools_MMDebugMenuTabContents_o *)0x0) {
                                          (__this_02->fields).Index = iVar33;
                                          pIVar24 = 
                                          _Method_System_Collections_Generic_List<MMDebugMenuTabContents>_Add__
                                          ;
                                          pMVar6 = this->TabManager;
                                          if ((pMVar6 != (
                                                  MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0)
                                             && (pSVar8 = (pMVar6->fields).TabsContents,
                                                pSVar8 != (
                                                  System_Collections_Generic_List_MMDebugMenuTabContents__o
                                                  *)0x0)) {
                                            piVar1 = &(pSVar8->fields)._version;
                                            *piVar1 = *piVar1 + 1;
                                            pMVar12 = (pSVar8->fields)._items;
                                            if (pMVar12 !=
                                                (MoreMountains_Tools_MMDebugMenuTabContents_array *)
                                                0x0) {
                                              uVar3 = (pSVar8->fields)._size;
                                              if (uVar3 < (uint)pMVar12->max_length) {
                                                (pSVar8->fields)._size = uVar3 + 1;
                                                if ((uint)pMVar12->max_length <= uVar3) {
code_r0x000182014642:
                                                  /*IndexOutOfRange*/ THROW();
                                                  return;
                                                }
                                                pMVar12->m_Items[(int)uVar3] = __this_02;
                                                func_0x00018044ee10(pMVar12->m_Items + (int)uVar3,
                                                                    __this_02);
                                              }
                                              else {
                                                System_Collections_Generic_List<object>__AddWithResize
                                                          ((
                                                  System_Collections_Generic_List_object__o *)pSVar8
                                                  ,(Il2CppObject *)__this_02,
                                                  (MethodInfo_E9F6C0 *)
                                                  ((System_Collections_Generic_List_T__c *)
                                                  (pIVar24->_1).byval_arg.data)->rgctx_data->
                                                  _14_System_Collections_Generic_List_T__AddWithResize
                                                  );
                                              }
                                              pUVar26 = (UnityEngine_RectTransform_o *)
                                                        UnityEngine_Component__GetComponent<object>
                                                                  ((UnityEngine_Component_o *)
                                                                   __this_02,
                                                                                                                                      
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                              MoreMountains_Tools_MMRectTransformExtensions__MMSetLeft
                                                        (pUVar26,0.0);
                                              MoreMountains_Tools_MMRectTransformExtensions__MMSetRight
                                                        (pUVar26,0.0);
                                              MoreMountains_Tools_MMRectTransformExtensions__MMSetTop
                                                        (pUVar26,0.0);
                                              method_00 = (Il2CppClass *)0x0;
                                              MoreMountains_Tools_MMRectTransformExtensions__MMSetBottom
                                                        (pUVar26,0.0);
                                              pMVar5 = this->Data;
                                              if (pMVar5 != (MoreMountains_Tools_MMDebugMenuData_o *
                                                            )0x0) {
                                                if (iVar33 == (pMVar5->fields).InitialActiveTabIndex
                                                   ) {
                                                  pUVar27 = UnityEngine_Component__get_gameObject
                                                                      (pUVar25);
                                                  if (pUVar27 != (UnityEngine_GameObject_o *)0x0) {
                                                    method_00 = (Il2CppClass *)0x0;
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar27,true);
                                                    pMVar6 = this->TabManager;
                                                    if ((pMVar6 != (
                                                  MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0)
                                                  && (pSVar7 = (pMVar6->fields).Tabs,
                                                     pSVar7 != (
                                                  System_Collections_Generic_List_MMDebugMenuTab__o
                                                  *)0x0)) {
                                                    method_00 = 
                                                  _Method_System_Collections_Generic_List<MMDebugMenuTab>_get_Item__
                                                  ;
                                                  pIVar29 = 
                                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                            ((
                                                  System_Collections_Generic_List_object__o *)pSVar7
                                                  ,iVar33,(MethodInfo_DE4380 *)
                                                                                                                    
                                                  _Method_System_Collections_Generic_List<MMDebugMenuTab>_get_Item__
                                                  );
                                                  if (pIVar29 != (Il2CppObject *)0x0) {
                                                    method_00 = pIVar29->klass;
                                                    (*method_00->vtable[6].methodPtr)
                                                              (pIVar29,method_00->vtable[6].method);
                                                    goto code_r0x0001820144f8;
                                                  }
                                                  }
                                                  }
                                                }
                                                else {
                                                  pUVar27 = UnityEngine_Component__get_gameObject
                                                                      (pUVar25);
                                                  if (pUVar27 != (UnityEngine_GameObject_o *)0x0) {
                                                    method_00 = (Il2CppClass *)0x0;
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar27,false);
                                                    pMVar6 = this->TabManager;
                                                    if ((pMVar6 != (
                                                  MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0)
                                                  && (pSVar7 = (pMVar6->fields).Tabs,
                                                     pSVar7 != (
                                                  System_Collections_Generic_List_MMDebugMenuTab__o
                                                  *)0x0)) {
                                                    method_00 = 
                                                  _Method_System_Collections_Generic_List<MMDebugMenuTab>_get_Item__
                                                  ;
                                                  pIVar29 = 
                                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                            ((
                                                  System_Collections_Generic_List_object__o *)pSVar7
                                                  ,iVar33,(MethodInfo_DE4380 *)
                                                                                                                    
                                                  _Method_System_Collections_Generic_List<MMDebugMenuTab>_get_Item__
                                                  );
                                                  if (pIVar29 != (Il2CppObject *)0x0) {
                                                    method_00 = pIVar29->klass;
                                                    (*method_00->vtable[7].methodPtr)
                                                              (pIVar29,method_00->vtable[7].method);
code_r0x0001820144f8:
                                                    iVar33 = iVar33 + 1;
                                                    goto code_r0x0001820144fb;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018201458f:
  FUN_18044fdc0();
code_r0x000182014595:
  FUN_18044fdc0();
code_r0x00018201459b:
  FUN_18044ee50(method_00);
code_r0x0001820145a3:
  FUN_18044fdc0();
code_r0x0001820145a8:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820145b4:
  FUN_18044fdc0();
code_r0x0001820145b9:
  FUN_18044ee50(method_00);
code_r0x0001820145c1:
  FUN_18044fdc0();
code_r0x0001820145c6:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820145d2:
  FUN_18044fdc0();
code_r0x0001820145d7:
  FUN_18044fdc0();
code_r0x0001820145dc:
  FUN_18044fdc0();
code_r0x0001820145e1:
  FUN_18044fdc0();
code_r0x0001820145e6:
  FUN_18044fdc0();
code_r0x0001820145eb:
  FUN_18044fdc0();
code_r0x0001820145f0:
  FUN_18044fdc0();
code_r0x0001820145f5:
  FUN_18044fdc0();
code_r0x0001820145fa:
  FUN_18044fdc0();
code_r0x0001820145ff:
  FUN_18044fdc0();
code_r0x000182014604:
  FUN_18044fdc0();
code_r0x000182014609:
  FUN_18044fdc0();
code_r0x00018201460e:
  FUN_18044fdc0();
code_r0x000182014613:
  FUN_18044fdc0();
code_r0x000182014618:
  FUN_18044fdc0();
code_r0x00018201461d:
  FUN_18044fdc0();
code_r0x000182014622:
  FUN_18044fdc0();
code_r0x000182014627:
  FUN_18044fdc0();
code_r0x00018201462c:
  FUN_18044fdc0();
code_r0x000182014631:
  FUN_18044fdc0();
code_r0x000182014636:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
}


// RVA 0x2014650


void MoreMountains_Tools_MMDebugMenu__FillTab
               (MoreMountains_Tools_MMDebugMenu_o *__this,
               MoreMountains_Tools_MMDebugMenuTabContents_o *tab,int32_t index,bool triggerEvents,
               MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  MoreMountains_Tools_MMDebugMenuData_o *pMVar3;
  System_Collections_Generic_List_MMDebugMenuTabData__o *__this_00;
  UnityEngine_Transform_o *p;
  System_Collections_IEnumerator_c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MoreMountains_Tools_MMDebugMenuItemTitle_o *original;
  MoreMountains_Tools_MMDebugMenuItemButton_o *pMVar6;
  MoreMountains_Tools_MMDebugMenuItemCheckbox_o *original_00;
  MoreMountains_Tools_MMDebugMenuItemSlider_o *original_01;
  UnityEngine_Object_c *pUVar7;
  void *pvVar8;
  MoreMountains_Tools_MMDebugMenuItemValue_o *original_02;
  UnityEngine_UI_Text_o *pUVar9;
  longlong *plVar10;
  code *pcVar11;
  float fVar12;
  float fVar13;
  System_Collections_IEnumerator_o *pSVar14;
  char cVar15;
  bool bVar16;
  Il2CppObject *pIVar17;
  VirtualInvokeData *pVVar18;
  longlong lVar19;
  System_String_o *pSVar20;
  UnityEngine_Object_o *pUVar21;
  UnityEngine_Transform_o *pUVar22;
  ushort uVar23;
  UnityEngine_GameObject_o *pUVar24;
  MoreMountains_Tools_MMDebugMenuItemText_o *original_03;
  MoreMountains_Tools_MMDebugMenuItemChoices_o *original_04;
  MethodInfo *method_00;
  float fVar25;
  float __this_01;
  System_Collections_IEnumerator_o *apSStackX_10 [2];
  char cStackX_20;
  longlong lStack_e8;
  float fStack_e0;
  float fStack_dc;
  UnityEngine_Transform_o *pUStack_d8;
  undefined8 uStack_d0;
  System_Collections_IEnumerator_o **ppSStack_c8;
  undefined8 uStack_c0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_b8;
  undefined1 auStack_b0 [8];
  void *pvStack_a8;
  Il2CppObject *pIStack_a0;
  MoreMountains_Tools_MMDebugMenu_o *pMStack_98;
  UnityEngine_Object_o *pUStack_90;
  undefined1 auStack_78 [16];
  Il2CppObject *pIStack_68;
  
  cStackX_20 = triggerEvents;
  if (cRam0000000184be6e03 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<Image>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_get_Current__
                 );
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerator<MMDebugMenuItem>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTabData>_get_Item__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMReorderableArray<MMDebugMenuItem>_GetEnumerator__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuItemButton>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuItemCheckbox>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuItemChoices>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuItemSlider>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuItemText>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuItemTitle>__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<MMDebugMenuItemValue>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_MMDebugMenuItemText_);
    il2cpp_init_metadata(&Str_MMDebugMenuItemChoices_);
    il2cpp_init_metadata(&Str_MMDebugMenuItemButton_);
    il2cpp_init_metadata(&Str_MMDebugMenuItemSpacer_);
    il2cpp_init_metadata(&Str_MMDebugMenuItemSpacer_FinalSpacer);
    il2cpp_init_metadata(&Str_F3);
    il2cpp_init_metadata(&Str_MMDebugMenuItemCheckbox_);
    il2cpp_init_metadata(&Str_MMDebugMenuItemSlider_);
    il2cpp_init_metadata(&Str_MMDebugMenuItemValue_);
    cRam0000000184be6e03 = '\x01';
  }
  apSStackX_10[0] = (System_Collections_IEnumerator_o *)0x0;
  auStack_b0 = (undefined1  [8])0x0;
  pvStack_a8 = (void *)0x0;
  pIStack_a0 = (Il2CppObject *)0x0;
  if (((tab != (MoreMountains_Tools_MMDebugMenuTabContents_o *)0x0) &&
      (pMVar3 = this->Data, pMVar3 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0)) &&
     (__this_00 = (pMVar3->fields).Tabs,
     __this_00 != (System_Collections_Generic_List_MMDebugMenuTabData__o *)0x0)) {
    p = (tab->fields).Parent;
    pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)__this_00,index,
                         _Method_System_Collections_Generic_List<MMDebugMenuTabData>_get_Item__);
    if ((pIVar17 != (Il2CppObject *)0x0) && (pIVar17[2].klass != (Il2CppClass *)0x0)) {
      pUStack_d8 = p;
      pMStack_98 = __this;
      apSStackX_10[0] =
           MoreMountains_Tools_MMReorderableArray<object>__GetEnumerator
                     ((MoreMountains_Tools_MMReorderableArray_T__o *)pIVar17[2].klass,
                      _Method_MoreMountains_Tools_MMReorderableArray<MMDebugMenuItem>_GetEnumerator__
                     );
      uStack_d0 = 0;
      ppSStack_c8 = apSStackX_10;
      while (apSStackX_10[0] != (System_Collections_IEnumerator_o *)0x0) {
        cVar15 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        pSVar14 = apSStackX_10[0];
        if (cVar15 == '\0') {
          if (apSStackX_10[0] != (System_Collections_IEnumerator_o *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo);
          }
          pMVar3 = this->Data;
          if (pMVar3 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
            pUVar24 = (pMVar3->fields).SpacerBigPrefab;
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)pUVar24,
                                 _Method_UnityEngine_Object_Instantiate<GameObject>__);
            if (pUVar21 != (UnityEngine_Object_o *)0x0) {
              UnityEngine_Object__set_name
                        (pUVar21,_Str_MMDebugMenuItemSpacer_FinalSpacer);
              pUVar22 = UnityEngine_GameObject__get_transform
                                  ((UnityEngine_GameObject_o *)pUVar21);
              if (pUVar22 != (UnityEngine_Transform_o *)0x0) {
                UnityEngine_Transform__set_parentInternal(pUVar22,p);
                return;
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
        if (apSStackX_10[0] == (System_Collections_IEnumerator_o *)0x0) goto code_r0x000182015ba3;
        pSVar4 = apSStackX_10[0]->klass;
        uVar1._0_1_ = (pSVar4->_2).rank;
        uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
        uVar23 = 0;
        if (uVar1 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          do {
            if (pIVar5[uVar23].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IEnumerator<MMDebugMenuItem>_TypeInfo) {
              pVVar18 = pSVar4->vtable + pIVar5[uVar23].offset;
              goto code_r0x000182014922;
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 < uVar1);
        }
        pVVar18 = (VirtualInvokeData *)
                  FUN_18044cf50(apSStackX_10[0],
                                System_Collections_Generic_IEnumerator<MMDebugMenuItem>_TypeInfo);
code_r0x000182014922:
        lVar19 = (*pVVar18->methodPtr)(pSVar14,pVVar18->method);
        lStack_e8 = lVar19;
        if (lVar19 == 0) goto code_r0x000182015b9e;
        if (*(char *)(lVar19 + 0x18) != '\0') {
          switch(*(undefined4 *)(lVar19 + 0x1c)) {
          case 0:
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x00018201599e;
            original = (pMVar3->fields).TitlePrefab;
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)original,
                                 _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemTitle>__);
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemSlider_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x000182015999;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            plVar10 = (longlong *)pUVar21[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015994;
            (**(code **)(*plVar10 + 0x5e8))
                      (plVar10,*(undefined8 *)(lVar19 + 0x20),*(undefined8 *)(*plVar10 + 0x5f0));
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x00018201598f;
            plVar10 = (longlong *)pUVar21[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x00018201598a;
            lStack_e8._0_4_ = (pMVar3->fields).TextColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).TextColor.fields.g;
            fStack_e0 = (pMVar3->fields).TextColor.fields.b;
            fStack_dc = (pMVar3->fields).TextColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015985;
            if ((UnityEngine_UI_Text_o *)pUVar21[1].monitor == (UnityEngine_UI_Text_o *)0x0)
            goto code_r0x000182015980;
            UnityEngine_UI_Text__set_font
                      ((UnityEngine_UI_Text_o *)pUVar21[1].monitor,(pMVar3->fields).BoldFont);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x00018201597b;
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015976;
            lStack_e8._0_4_ = (pMVar3->fields).AccentColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).AccentColor.fields.g;
            fStack_e0 = (pMVar3->fields).AccentColor.fields.b;
            fStack_dc = (pMVar3->fields).AccentColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))();
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182015970;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
            break;
          case 1:
            pMVar3 = this->Data;
            if (*(int *)(lVar19 + 0xa8) == 0) {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159a3;
              pUVar24 = (pMVar3->fields).SpacerSmallPrefab;
            }
            else {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159b2;
              pUVar24 = (pMVar3->fields).SpacerBigPrefab;
            }
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)pUVar24,
                                 _Method_UnityEngine_Object_Instantiate<GameObject>__);
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemSpacer_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820159ad;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            pUVar22 = UnityEngine_GameObject__get_transform
                                ((UnityEngine_GameObject_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820159a8;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
            break;
          case 2:
            pMVar3 = this->Data;
            if (*(int *)(lVar19 + 0x98) == 0) {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159b7;
              pMVar6 = (pMVar3->fields).ButtonBorderPrefab;
              pUVar21 = (UnityEngine_Object_o *)
                        UnityEngine_Object__Instantiate<object>
                                  ((Il2CppObject *)pMVar6,
                                   _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemButton>__);
            }
            else {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159fd;
              pMVar6 = (pMVar3->fields).ButtonPrefab;
              pUVar21 = (UnityEngine_Object_o *)
                        UnityEngine_Object__Instantiate<object>
                                  ((Il2CppObject *)pMVar6,
                                   _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemButton>__);
            }
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemButton_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820159f8;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            if (plVar10 == (longlong *)0x0) goto code_r0x0001820159f3;
            (**(code **)(*plVar10 + 0x5e8))
                      (plVar10,*(undefined8 *)(lVar19 + 0x90),*(undefined8 *)(*plVar10 + 0x5f0));
            pUVar21[2].monitor = *(void **)(lVar19 + 0xa0);
            func_0x00018044ee10(&pUVar21[2].monitor);
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            pMVar3 = (pMStack_98->fields).Data;
            if (*(int *)(lVar19 + 0x98) == 0) {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159ee;
              if (plVar10 == (longlong *)0x0) goto code_r0x0001820159e9;
              lStack_e8._0_4_ = (pMVar3->fields).AccentColor.fields.r;
              lStack_e8._4_4_ = (pMVar3->fields).AccentColor.fields.g;
              fStack_e0 = (pMVar3->fields).AccentColor.fields.b;
              fStack_dc = (pMVar3->fields).AccentColor.fields.a;
              (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8,*(undefined8 *)(*plVar10 + 0x2b0));
              pMVar3 = this->Data;
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159e4;
              pUVar7 = pUVar21[2].klass;
              if (pUVar7 == (UnityEngine_Object_c *)0x0) goto code_r0x0001820159df;
              lStack_e8._0_4_ = (pMVar3->fields).TextColor.fields.r;
              lStack_e8._4_4_ = (pMVar3->fields).TextColor.fields.g;
              fStack_e0 = (pMVar3->fields).TextColor.fields.b;
              fStack_dc = (pMVar3->fields).TextColor.fields.a;
              (**(code **)((longlong)(pUVar7->_1).image + 0x2a8))(pUVar7,&lStack_e8);
            }
            else {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159cb;
              if (plVar10 == (longlong *)0x0) goto code_r0x0001820159c6;
              lStack_e8._0_4_ = (pMVar3->fields).BackgroundColor.fields.r;
              lStack_e8._4_4_ = (pMVar3->fields).BackgroundColor.fields.g;
              fStack_e0 = (pMVar3->fields).BackgroundColor.fields.b;
              fStack_dc = (pMVar3->fields).BackgroundColor.fields.a;
              (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8,*(undefined8 *)(*plVar10 + 0x2b0));
              pMVar3 = this->Data;
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159c1;
              pUVar7 = pUVar21[2].klass;
              if (pUVar7 == (UnityEngine_Object_c *)0x0) goto code_r0x0001820159bc;
              lStack_e8._0_4_ = (pMVar3->fields).AccentColor.fields.r;
              lStack_e8._4_4_ = (pMVar3->fields).AccentColor.fields.g;
              fStack_e0 = (pMVar3->fields).AccentColor.fields.b;
              fStack_dc = (pMVar3->fields).AccentColor.fields.a;
              (**(code **)((longlong)(pUVar7->_1).image + 0x2a8))(pUVar7,&lStack_e8);
            }
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x0001820159da;
            pUVar9 = (UnityEngine_UI_Text_o *)pUVar21[1].fields.m_CachedPtr;
            if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x0001820159d5;
            UnityEngine_UI_Text__set_font(pUVar9,(pMVar3->fields).RegularFont);
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820159d0;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
            break;
          case 3:
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a3e;
            original_00 = (pMVar3->fields).CheckboxPrefab;
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)original_00,
                                 _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemCheckbox>__);
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemCheckbox_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x000182015a39;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015a34;
            (**(code **)(*plVar10 + 0x5e8))(plVar10,*(undefined8 *)(lVar19 + 0xb0));
            plVar10 = (longlong *)pUVar21[1].monitor;
            if (*(char *)(lVar19 + 0xb8) == '\0') {
              if (plVar10 == (longlong *)0x0) goto code_r0x000182015a02;
              (**(code **)(*plVar10 + 0x358))(plVar10,*(undefined8 *)(*plVar10 + 0x360));
            }
            else {
              if (plVar10 == (longlong *)0x0) goto code_r0x000182015a2f;
              (**(code **)(*plVar10 + 0x348))(plVar10,*(undefined8 *)(*plVar10 + 0x350));
            }
            pUVar21[2].klass = *(UnityEngine_Object_c **)(lVar19 + 0xc0);
            func_0x00018044ee10(pUVar21 + 2);
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182015a2a;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
            if ((UnityEngine_Component_o *)pUVar21[1].monitor == (UnityEngine_Component_o *)0x0)
            goto code_r0x000182015a25;
            pIVar17 = UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)pUVar21[1].monitor,
                                 _Method_UnityEngine_Component_GetComponent<Image>__);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a20;
            if (pIVar17 == (Il2CppObject *)0x0) goto code_r0x000182015a1b;
            lStack_e8._0_4_ = (pMVar3->fields).AccentColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).AccentColor.fields.g;
            fStack_e0 = (pMVar3->fields).AccentColor.fields.b;
            fStack_dc = (pMVar3->fields).AccentColor.fields.a;
            (*pIVar17->klass->vtable[0x17].methodPtr)
                      (pIVar17,&lStack_e8,pIVar17->klass->vtable[0x17].method);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a16;
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015a11;
            lStack_e8._0_4_ = (pMVar3->fields).TextColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).TextColor.fields.g;
            fStack_e0 = (pMVar3->fields).TextColor.fields.b;
            fStack_dc = (pMVar3->fields).TextColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a0c;
            pUVar9 = (UnityEngine_UI_Text_o *)pUVar21[1].fields.m_CachedPtr;
            if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x000182015a07;
            UnityEngine_UI_Text__set_font(pUVar9,(pMVar3->fields).RegularFont);
            break;
          case 4:
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a98;
            original_01 = (pMVar3->fields).SliderPrefab;
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)original_01,
                                 _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemSlider>__);
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemSlider_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x000182015a93;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            *(undefined4 *)&pUVar21[1].monitor = *(undefined4 *)(lVar19 + 200);
            *(undefined4 *)&pUVar21[3].monitor = *(undefined4 *)(lVar19 + 0xd8);
            *(undefined4 *)((longlong)&pUVar21[3].monitor + 4) = *(undefined4 *)(lVar19 + 0xdc);
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            fVar25 = MoreMountains_Tools_MMMaths__Remap
                               (*(float *)(lVar19 + 0xe0),*(float *)(lVar19 + 0xd8),
                                *(float *)(lVar19 + 0xdc),0.0,1.0);
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015a8e;
            (**(code **)(*plVar10 + 0x428))(plVar10,fVar25);
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182015a89;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
            pUVar7 = pUVar21[2].klass;
            if (pUVar7 == (UnityEngine_Object_c *)0x0) goto code_r0x000182015a84;
            pvVar8 = (pUVar7->_1).image;
            (**(code **)((longlong)pvVar8 + 0x5e8))
                      (pUVar7,*(undefined8 *)(lVar19 + 0xd0),
                       *(undefined8 *)((longlong)pvVar8 + 0x5f0));
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a7f;
            pUVar7 = pUVar21[2].klass;
            if (pUVar7 == (UnityEngine_Object_c *)0x0) goto code_r0x000182015a7a;
            lStack_e8._0_4_ = (pMVar3->fields).TextColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).TextColor.fields.g;
            fStack_e0 = (pMVar3->fields).TextColor.fields.b;
            fStack_dc = (pMVar3->fields).TextColor.fields.a;
            (**(code **)((longlong)(pUVar7->_1).image + 0x2a8))(pUVar7,&lStack_e8);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a75;
            if (pUVar21[2].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015a70;
            UnityEngine_UI_Text__set_font
                      ((UnityEngine_UI_Text_o *)pUVar21[2].klass,(pMVar3->fields).RegularFont);
            plVar10 = (longlong *)pUVar21[2].monitor;
            if (*(int *)(lVar19 + 200) == 1) {
              pSVar20 = System_Single__ToString(__this_01);
            }
            else {
              pSVar20 = System_Single__ToString(__this_01,_Str_F3);
            }
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015a6b;
            (**(code **)(*plVar10 + 0x5e8))(plVar10,pSVar20,*(undefined8 *)(*plVar10 + 0x5f0));
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a66;
            plVar10 = (longlong *)pUVar21[2].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015a61;
            lStack_e8._0_4_ = (pMVar3->fields).AccentColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).AccentColor.fields.g;
            fStack_e0 = (pMVar3->fields).AccentColor.fields.b;
            fStack_dc = (pMVar3->fields).AccentColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a5c;
            if ((UnityEngine_UI_Text_o *)pUVar21[2].monitor == (UnityEngine_UI_Text_o *)0x0)
            goto code_r0x000182015a57;
            UnityEngine_UI_Text__set_font
                      ((UnityEngine_UI_Text_o *)pUVar21[2].monitor,(pMVar3->fields).BoldFont);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a52;
            plVar10 = (longlong *)pUVar21[2].fields.m_CachedPtr;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015a4d;
            lStack_e8._0_4_ = (pMVar3->fields).AccentColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).AccentColor.fields.g;
            fStack_e0 = (pMVar3->fields).AccentColor.fields.b;
            fStack_dc = (pMVar3->fields).AccentColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8,*(undefined8 *)(*plVar10 + 0x2b0));
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015a48;
            pUVar7 = pUVar21[3].klass;
            if (pUVar7 == (UnityEngine_Object_c *)0x0) goto code_r0x000182015a43;
            pvVar8 = (pUVar7->_1).image;
            lStack_e8._0_4_ = (pMVar3->fields).TextColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).TextColor.fields.g;
            fStack_e0 = (pMVar3->fields).TextColor.fields.b;
            fStack_dc = (pMVar3->fields).TextColor.fields.a;
            (**(code **)((longlong)pvVar8 + 0x2a8))
                      (pUVar7,&lStack_e8,*(undefined8 *)((longlong)pvVar8 + 0x2b0));
            pUVar21[3].fields.m_CachedPtr = *(intptr_t *)(lVar19 + 0xe8);
            func_0x00018044ee10();
            break;
          case 5:
            iVar2 = *(int *)(lVar19 + 0x28);
            pMVar3 = this->Data;
            if (iVar2 == 0) {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015acf;
code_r0x000182015236:
              original_03 = (pMVar3->fields).TextTinyPrefab;
            }
            else if (iVar2 == 1) {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015aa7;
              original_03 = (pMVar3->fields).TextSmallPrefab;
            }
            else {
              if (iVar2 != 2) {
                if (pMVar3 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0)
                goto code_r0x000182015236;
                goto code_r0x000182015a9d;
              }
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015aa2;
              original_03 = (pMVar3->fields).TextLongPrefab;
            }
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)original_03,
                                 _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemText>__);
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemText_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x000182015aca;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            plVar10 = (longlong *)pUVar21[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015ac5;
            (**(code **)(*plVar10 + 0x5e8))
                      (plVar10,*(undefined8 *)(lVar19 + 0x30),*(undefined8 *)(*plVar10 + 0x5f0));
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015ac0;
            plVar10 = (longlong *)pUVar21[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015abb;
            lStack_e8._0_4_ = (pMVar3->fields).TextColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).TextColor.fields.g;
            fStack_e0 = (pMVar3->fields).TextColor.fields.b;
            fStack_dc = (pMVar3->fields).TextColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015ab6;
            if ((UnityEngine_UI_Text_o *)pUVar21[1].monitor == (UnityEngine_UI_Text_o *)0x0)
            goto code_r0x000182015ab1;
            UnityEngine_UI_Text__set_font
                      ((UnityEngine_UI_Text_o *)pUVar21[1].monitor,(pMVar3->fields).RegularFont);
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182015aac;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
            break;
          case 6:
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015b15;
            original_02 = (pMVar3->fields).ValuePrefab;
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)original_02,
                                 _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemValue>__);
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemValue_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x000182015b10;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            plVar10 = (longlong *)pUVar21[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015b0b;
            (**(code **)(*plVar10 + 0x5e8))
                      (plVar10,*(undefined8 *)(lVar19 + 0x78),*(undefined8 *)(*plVar10 + 0x5f0));
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015b06;
            plVar10 = (longlong *)pUVar21[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015b01;
            lStack_e8._0_4_ = (pMVar3->fields).TextColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).TextColor.fields.g;
            fStack_e0 = (pMVar3->fields).TextColor.fields.b;
            fStack_dc = (pMVar3->fields).TextColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015afc;
            if ((UnityEngine_UI_Text_o *)pUVar21[1].monitor == (UnityEngine_UI_Text_o *)0x0)
            goto code_r0x000182015af7;
            UnityEngine_UI_Text__set_font
                      ((UnityEngine_UI_Text_o *)pUVar21[1].monitor,(pMVar3->fields).RegularFont);
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015af2;
            (**(code **)(*plVar10 + 0x5e8))
                      (plVar10,*(undefined8 *)(lVar19 + 0x80),*(undefined8 *)(*plVar10 + 0x5f0));
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015aed;
            plVar10 = (longlong *)pUVar21[1].fields.m_CachedPtr;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015ae8;
            lStack_e8._0_4_ = (pMVar3->fields).AccentColor.fields.r;
            lStack_e8._4_4_ = (pMVar3->fields).AccentColor.fields.g;
            fStack_e0 = (pMVar3->fields).AccentColor.fields.b;
            fStack_dc = (pMVar3->fields).AccentColor.fields.a;
            (**(code **)(*plVar10 + 0x2a8))(plVar10,&lStack_e8);
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015ae3;
            pUVar9 = (UnityEngine_UI_Text_o *)pUVar21[1].fields.m_CachedPtr;
            if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x000182015ade;
            UnityEngine_UI_Text__set_font(pUVar9,(pMVar3->fields).BoldFont);
            if (pUVar21[2].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015ad9;
            *(undefined4 *)&((pUVar21[2].klass)->_1).byval_arg.field_0xc =
                 *(undefined4 *)(lVar19 + 0x88);
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182015ad4;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
            break;
          case 7:
            pMVar3 = this->Data;
            if (*(int *)(lVar19 + 0x38) == 0) {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015b99;
              original_04 = (pMVar3->fields).TwoChoicesPrefab;
            }
            else {
              if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015b1a;
              original_04 = (pMVar3->fields).ThreeChoicesPrefab;
            }
            pUVar21 = (UnityEngine_Object_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)original_04,
                                 _Method_UnityEngine_Object_Instantiate<MMDebugMenuItemChoices>__);
            pUStack_90 = pUVar21;
            pSVar20 = System_String__Concat
                                (_Str_MMDebugMenuItemChoices_,*(System_String_o **)(lVar19 + 0x10));
            if (pUVar21 == (UnityEngine_Object_o *)0x0) goto code_r0x000182015b94;
            UnityEngine_Object__set_name(pUVar21,pSVar20);
            if (pUVar21[4].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015b8f;
            pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pUVar21[4].klass,0,
                                 _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                                );
            if (pIVar17 == (Il2CppObject *)0x0) goto code_r0x000182015b8a;
            plVar10 = (longlong *)pIVar17[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015b85;
            (**(code **)(*plVar10 + 0x5e8))
                      (plVar10,*(undefined8 *)(lVar19 + 0x40),*(undefined8 *)(*plVar10 + 0x5f0));
            if (pUVar21[4].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015b80;
            pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pUVar21[4].klass,1,
                                 _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                                );
            if (pIVar17 == (Il2CppObject *)0x0) goto code_r0x000182015b7b;
            plVar10 = (longlong *)pIVar17[1].monitor;
            if (plVar10 == (longlong *)0x0) goto code_r0x000182015b76;
            (**(code **)(*plVar10 + 0x5e8))
                      (plVar10,*(undefined8 *)(lVar19 + 0x50),*(undefined8 *)(*plVar10 + 0x5f0));
            if (pUVar21[4].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015b71;
            pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pUVar21[4].klass,0,
                                 _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                                );
            if (pIVar17 == (Il2CppObject *)0x0) goto code_r0x000182015b6c;
            pIVar17[2].monitor = *(void **)(lVar19 + 0x48);
            func_0x00018044ee10(&pIVar17[2].monitor);
            if (pUVar21[4].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015b67;
            pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pUVar21[4].klass,1,
                                 _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                                );
            if (pIVar17 == (Il2CppObject *)0x0) goto code_r0x000182015b62;
            pIVar17[2].monitor = *(void **)(lVar19 + 0x58);
            func_0x00018044ee10(&pIVar17[2].monitor);
            if (*(int *)(lVar19 + 0x38) == 1) {
              if (pUVar21[4].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015b33;
              pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pUVar21[4].klass,2,
                                   _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                                  );
              if (pIVar17 == (Il2CppObject *)0x0) goto code_r0x000182015b2e;
              pIVar17[2].monitor = *(void **)(lVar19 + 0x68);
              func_0x00018044ee10(&pIVar17[2].monitor);
              if (pUVar21[4].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015b29;
              pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pUVar21[4].klass,2,
                                   _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                                  );
              if (pIVar17 == (Il2CppObject *)0x0) goto code_r0x000182015b24;
              plVar10 = (longlong *)pIVar17[1].monitor;
              if (plVar10 == (longlong *)0x0) goto code_r0x000182015b1f;
              (**(code **)(*plVar10 + 0x5e8))
                        (plVar10,*(undefined8 *)(lVar19 + 0x60),*(undefined8 *)(*plVar10 + 0x5f0));
            }
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015b5d;
            fVar25 = (pMVar3->fields).BackgroundColor.fields.g;
            fVar12 = (pMVar3->fields).BackgroundColor.fields.b;
            fVar13 = (pMVar3->fields).BackgroundColor.fields.a;
            *(float *)&pUVar21[2].fields.m_CachedPtr = (pMVar3->fields).BackgroundColor.fields.r;
            *(float *)((longlong)&pUVar21[2].fields.m_CachedPtr + 4) = fVar25;
            *(float *)&pUVar21[3].klass = fVar12;
            *(float *)((longlong)&pUVar21[3].klass + 4) = fVar13;
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015b58;
            fVar25 = (pMVar3->fields).TextColor.fields.g;
            fVar12 = (pMVar3->fields).TextColor.fields.b;
            fVar13 = (pMVar3->fields).TextColor.fields.a;
            *(float *)&pUVar21[2].klass = (pMVar3->fields).TextColor.fields.r;
            *(float *)((longlong)&pUVar21[2].klass + 4) = fVar25;
            *(float *)&pUVar21[2].monitor = fVar12;
            *(float *)((longlong)&pUVar21[2].monitor + 4) = fVar13;
            pMVar3 = this->Data;
            if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0) goto code_r0x000182015b53;
            fVar25 = (pMVar3->fields).AccentColor.fields.g;
            fVar12 = (pMVar3->fields).AccentColor.fields.b;
            fVar13 = (pMVar3->fields).AccentColor.fields.a;
            *(float *)&pUVar21[3].monitor = (pMVar3->fields).AccentColor.fields.r;
            *(float *)((longlong)&pUVar21[3].monitor + 4) = fVar25;
            *(float *)&pUVar21[3].fields.m_CachedPtr = fVar12;
            *(float *)((longlong)&pUVar21[3].fields.m_CachedPtr + 4) = fVar13;
            if (pUVar21[4].klass == (UnityEngine_Object_c *)0x0) goto code_r0x000182015b4e;
            method_00 = 
            _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_GetEnumerator__;
            System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,
                       (System_Collections_Generic_List_TextSection_Relocation__o *)pUVar21[4].klass
                       ,(MethodInfo_DD9F30 *)
                        _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_GetEnumerator__
                      );
            auStack_b0 = (undefined1  [8])auStack_78._0_8_;
            pvStack_a8 = (void *)auStack_78._8_8_;
            pIStack_a0 = pIStack_68;
            uStack_c0 = 0;
            pSStack_b8 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_b0;
            while (bVar16 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b0
                                       ,
                                       _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_MoveNext__
                                      ), bVar16) {
              if (pIStack_a0 != (Il2CppObject *)0x0) {
                pMVar3 = this->Data;
                if (pMVar3 == (MoreMountains_Tools_MMDebugMenuData_o *)0x0)
                goto code_r0x000182015b3e;
                if ((UnityEngine_UI_Text_o *)pIStack_a0[1].monitor == (UnityEngine_UI_Text_o *)0x0)
                goto code_r0x000182015b39;
                method_00 = (MethodInfo *)0x0;
                UnityEngine_UI_Text__set_font
                          ((UnityEngine_UI_Text_o *)pIStack_a0[1].monitor,
                           (pMVar3->fields).RegularFont);
              }
            }
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_b0,
                       _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_Dispose__
                       ,method_00);
            (*(code *)pUVar21->klass[1]._1.name)(pUVar21);
            if (cStackX_20 != '\0') {
              (*(code *)pUVar21->klass[1]._1.image)(pUVar21);
            }
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar21);
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182015b49;
            UnityEngine_Transform__set_parentInternal(pUVar22,p);
          }
        }
      }
      goto code_r0x000182015ba8;
    }
  }
  FUN_18044fdc0();
code_r0x000182015970:
  FUN_18044fdc0();
code_r0x000182015976:
  FUN_18044fdc0();
code_r0x00018201597b:
  FUN_18044fdc0();
code_r0x000182015980:
  FUN_18044fdc0();
code_r0x000182015985:
  FUN_18044fdc0();
code_r0x00018201598a:
  FUN_18044fdc0();
code_r0x00018201598f:
  FUN_18044fdc0();
code_r0x000182015994:
  FUN_18044fdc0();
code_r0x000182015999:
  FUN_18044fdc0();
code_r0x00018201599e:
  FUN_18044fdc0();
code_r0x0001820159a3:
  FUN_18044fdc0();
code_r0x0001820159a8:
  FUN_18044fdc0();
code_r0x0001820159ad:
  FUN_18044fdc0();
code_r0x0001820159b2:
  FUN_18044fdc0();
code_r0x0001820159b7:
  FUN_18044fdc0();
code_r0x0001820159bc:
  FUN_18044fdc0();
code_r0x0001820159c1:
  FUN_18044fdc0();
code_r0x0001820159c6:
  FUN_18044fdc0();
code_r0x0001820159cb:
  FUN_18044fdc0();
code_r0x0001820159d0:
  FUN_18044fdc0();
code_r0x0001820159d5:
  FUN_18044fdc0();
code_r0x0001820159da:
  FUN_18044fdc0();
code_r0x0001820159df:
  FUN_18044fdc0();
code_r0x0001820159e4:
  FUN_18044fdc0();
code_r0x0001820159e9:
  FUN_18044fdc0();
code_r0x0001820159ee:
  FUN_18044fdc0();
code_r0x0001820159f3:
  FUN_18044fdc0();
code_r0x0001820159f8:
  FUN_18044fdc0();
code_r0x0001820159fd:
  FUN_18044fdc0();
code_r0x000182015a02:
  FUN_18044fdc0();
code_r0x000182015a07:
  FUN_18044fdc0();
code_r0x000182015a0c:
  FUN_18044fdc0();
code_r0x000182015a11:
  FUN_18044fdc0();
code_r0x000182015a16:
  FUN_18044fdc0();
code_r0x000182015a1b:
  FUN_18044fdc0();
code_r0x000182015a20:
  FUN_18044fdc0();
code_r0x000182015a25:
  FUN_18044fdc0();
code_r0x000182015a2a:
  FUN_18044fdc0();
code_r0x000182015a2f:
  FUN_18044fdc0();
code_r0x000182015a34:
  FUN_18044fdc0();
code_r0x000182015a39:
  FUN_18044fdc0();
code_r0x000182015a3e:
  FUN_18044fdc0();
code_r0x000182015a43:
  FUN_18044fdc0();
code_r0x000182015a48:
  FUN_18044fdc0();
code_r0x000182015a4d:
  FUN_18044fdc0();
code_r0x000182015a52:
  FUN_18044fdc0();
code_r0x000182015a57:
  FUN_18044fdc0();
code_r0x000182015a5c:
  FUN_18044fdc0();
code_r0x000182015a61:
  FUN_18044fdc0();
code_r0x000182015a66:
  FUN_18044fdc0();
code_r0x000182015a6b:
  FUN_18044fdc0();
code_r0x000182015a70:
  FUN_18044fdc0();
code_r0x000182015a75:
  FUN_18044fdc0();
code_r0x000182015a7a:
  FUN_18044fdc0();
code_r0x000182015a7f:
  FUN_18044fdc0();
code_r0x000182015a84:
  FUN_18044fdc0();
code_r0x000182015a89:
  FUN_18044fdc0();
code_r0x000182015a8e:
  FUN_18044fdc0();
code_r0x000182015a93:
  FUN_18044fdc0();
code_r0x000182015a98:
  FUN_18044fdc0();
code_r0x000182015a9d:
  FUN_18044fdc0();
code_r0x000182015aa2:
  FUN_18044fdc0();
code_r0x000182015aa7:
  FUN_18044fdc0();
code_r0x000182015aac:
  FUN_18044fdc0();
code_r0x000182015ab1:
  FUN_18044fdc0();
code_r0x000182015ab6:
  FUN_18044fdc0();
code_r0x000182015abb:
  FUN_18044fdc0();
code_r0x000182015ac0:
  FUN_18044fdc0();
code_r0x000182015ac5:
  FUN_18044fdc0();
code_r0x000182015aca:
  FUN_18044fdc0();
code_r0x000182015acf:
  FUN_18044fdc0();
code_r0x000182015ad4:
  FUN_18044fdc0();
code_r0x000182015ad9:
  FUN_18044fdc0();
code_r0x000182015ade:
  FUN_18044fdc0();
code_r0x000182015ae3:
  FUN_18044fdc0();
code_r0x000182015ae8:
  FUN_18044fdc0();
code_r0x000182015aed:
  FUN_18044fdc0();
code_r0x000182015af2:
  FUN_18044fdc0();
code_r0x000182015af7:
  FUN_18044fdc0();
code_r0x000182015afc:
  FUN_18044fdc0();
code_r0x000182015b01:
  FUN_18044fdc0();
code_r0x000182015b06:
  FUN_18044fdc0();
code_r0x000182015b0b:
  FUN_18044fdc0();
code_r0x000182015b10:
  FUN_18044fdc0();
code_r0x000182015b15:
  FUN_18044fdc0();
code_r0x000182015b1a:
  FUN_18044fdc0();
code_r0x000182015b1f:
  FUN_18044fdc0();
code_r0x000182015b24:
  FUN_18044fdc0();
code_r0x000182015b29:
  FUN_18044fdc0();
code_r0x000182015b2e:
  FUN_18044fdc0();
code_r0x000182015b33:
  FUN_18044fdc0();
code_r0x000182015b39:
  FUN_18044fdc0();
code_r0x000182015b3e:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x000182015b49:
  FUN_18044fdc0();
code_r0x000182015b4e:
  FUN_18044fdc0();
code_r0x000182015b53:
  FUN_18044fdc0();
code_r0x000182015b58:
  FUN_18044fdc0();
code_r0x000182015b5d:
  FUN_18044fdc0();
code_r0x000182015b62:
  FUN_18044fdc0();
code_r0x000182015b67:
  FUN_18044fdc0();
code_r0x000182015b6c:
  FUN_18044fdc0();
code_r0x000182015b71:
  FUN_18044fdc0();
code_r0x000182015b76:
  FUN_18044fdc0();
code_r0x000182015b7b:
  FUN_18044fdc0();
code_r0x000182015b80:
  FUN_18044fdc0();
code_r0x000182015b85:
  FUN_18044fdc0();
code_r0x000182015b8a:
  FUN_18044fdc0();
code_r0x000182015b8f:
  FUN_18044fdc0();
code_r0x000182015b94:
  FUN_18044fdc0();
code_r0x000182015b99:
  FUN_18044fdc0();
code_r0x000182015b9e:
  FUN_18044fdc0();
code_r0x000182015ba3:
  FUN_18044fdc0();
code_r0x000182015ba8:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}


// RVA 0x20161a0


void MoreMountains_Tools_MMDebugMenu__OpenMenu
               (MoreMountains_Tools_MMDebugMenu_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar5;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar6;
  
  __this_00 = this->OnOpenEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
  }
  lVar4 = (*(__this->klass->vtable)._11_ToggleCo.methodPtr)(__this,0);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMDebugMenu_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_02,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2013630


void MoreMountains_Tools_MMDebugMenu__CloseMenu
               (MoreMountains_Tools_MMDebugMenu_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._11_ToggleCo.methodPtr)
                    (__this,CONCAT71((int7)((ulonglong)method >> 8),1));
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMDebugMenu_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2016270


void MoreMountains_Tools_MMDebugMenu__ToggleMenu
               (MoreMountains_Tools_MMDebugMenu_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._11_ToggleCo.methodPtr)
                    (__this,(ulonglong)this->Active);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMDebugMenu_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20161f0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMDebugMenu__ToggleCo
          (MoreMountains_Tools_MMDebugMenu_o *__this,bool active,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMDebugMenu_<ToggleCo>d__26_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(bool *)&__this_00[2].monitor = active;
  return __this_00;
}


// RVA 0x2015be0


void MoreMountains_Tools_MMDebugMenu__HandleInput
               (MoreMountains_Tools_MMDebugMenu_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuData_o *pMVar1;
  UnityEngine_InputSystem_Keyboard_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_InputSystem_Controls_KeyControl_o *__this_01;
  
  pMVar1 = this->Data;
  if ((pMVar1 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) &&
     (__this_00 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField
     , __this_00 != (UnityEngine_InputSystem_Keyboard_o *)0x0)) {
    __this_01 = UnityEngine_InputSystem_Keyboard__get_Item
                          (__this_00,(pMVar1->fields).ToggleKey);
    if (__this_01 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0) {
      bVar3 = UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame
                        ((UnityEngine_InputSystem_Controls_ButtonControl_o *)__this_01);
      if (bVar3) {
                                                (*(__this->klass->vtable)._10_ToggleMenu.methodPtr)
                  (__this,(__this->klass->vtable)._10_ToggleMenu.method);
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2013530


void MoreMountains_Tools_MMDebugMenu__CaptureConsoleLog
               (MoreMountains_Tools_MMDebugMenu_o *__this,System_String_o *logString,
               System_String_o *stackTrace,int32_t type,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  MoreMountains_Tools_MMDebug_DebugLogItem_o MStack_30;
  
  SStack_48.klass = (System_Enum_c *)UnityEngine_LogType_TypeInfo;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  iStack_38 = type;
  pSVar1 = System_Enum__ToString(&SStack_48);
  pSVar1 = System_String__Concat(logString,_Str___,pSVar1,_Str__);
  MoreMountains_Tools_MMDebug__LogDebugToConsole
            (&MStack_30,(Il2CppObject *)pSVar1,_Str__00FFFF,3,false);
  return;
}


// RVA 0x2016110


void MoreMountains_Tools_MMDebugMenu__OnEnable
               (MoreMountains_Tools_MMDebugMenu_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *b;
  UnityEngine_Application_LogCallback_o *pUVar2;
  UnityEngine_Application_LogCallback_o *pUVar3;
  undefined8 unaff_RBX;
  UnityEngine_Application_LogCallback_o *pUVar4;
  
  b = (System_Delegate_o *)func_0x00018044fd60(UnityEngine_Application_LogCallback_TypeInfo);
  if (__this == (MoreMountains_Tools_MMDebugMenu_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_Application_LogCallback___ctor();
  pUVar2 = (UnityEngine_Application_LogCallback_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)
                      UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler,b);
  if (pUVar2 == (UnityEngine_Application_LogCallback_o *)0x0) {
    UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler =
         (UnityEngine_Application_LogCallback_o *)0x0;
  }
  else {
    pUVar4 = (UnityEngine_Application_LogCallback_o *)0x0;
    if (pUVar2->klass == UnityEngine_Application_LogCallback_TypeInfo) {
      pUVar4 = pUVar2;
    }
    if (pUVar4 == (UnityEngine_Application_LogCallback_o *)0x0) {
      FUN_18044ee50(pUVar2,UnityEngine_Application_LogCallback_TypeInfo,pUVar2,0,unaff_RBX);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler = pUVar4;
    pUVar3 = (UnityEngine_Application_LogCallback_o *)0x0;
    if (pUVar2->klass == UnityEngine_Application_LogCallback_TypeInfo) {
      pUVar3 = pUVar2;
    }
    if (pUVar3 == (UnityEngine_Application_LogCallback_o *)0x0) {
      FUN_18044ee50(pUVar2,UnityEngine_Application_LogCallback_TypeInfo,pUVar2,pUVar4,unaff_RBX);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(&UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler);
  if (pcRam0000000184bf1578 == (code *)0x0) {
    pcRam0000000184bf1578 = (code *)FUN_18044fe30(&UNK_183abfa80);
  }
                                          (*pcRam0000000184bf1578)(1);
  return;
}


// RVA 0x2016080


void MoreMountains_Tools_MMDebugMenu__OnDisable
               (MoreMountains_Tools_MMDebugMenu_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  System_Delegate_o *value;
  UnityEngine_Application_LogCallback_o *pUVar4;
  UnityEngine_Application_LogCallback_o **ppUVar5;
  UnityEngine_Application_LogCallback_o *pUVar6;
  undefined8 unaff_RBX;
  ulonglong uVar7;
  UnityEngine_Application_LogCallback_o *pUVar8;
  bool bVar9;
  
  value = (System_Delegate_o *)func_0x00018044fd60(UnityEngine_Application_LogCallback_TypeInfo);
  if (__this == (MoreMountains_Tools_MMDebugMenu_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_Application_LogCallback___ctor();
  pUVar4 = (UnityEngine_Application_LogCallback_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)
                      UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler,value);
  if (pUVar4 == (UnityEngine_Application_LogCallback_o *)0x0) {
    UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler =
         (UnityEngine_Application_LogCallback_o *)0x0;
  }
  else {
    pUVar8 = (UnityEngine_Application_LogCallback_o *)0x0;
    if (pUVar4->klass == UnityEngine_Application_LogCallback_TypeInfo) {
      pUVar8 = pUVar4;
    }
    if (pUVar8 == (UnityEngine_Application_LogCallback_o *)0x0) {
      FUN_18044ee50(pUVar4,UnityEngine_Application_LogCallback_TypeInfo,pUVar4,0,unaff_RBX);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler = pUVar8;
    pUVar6 = (UnityEngine_Application_LogCallback_o *)0x0;
    if (pUVar4->klass == UnityEngine_Application_LogCallback_TypeInfo) {
      pUVar6 = pUVar4;
    }
    if (pUVar6 == (UnityEngine_Application_LogCallback_o *)0x0) {
      FUN_18044ee50(pUVar4,UnityEngine_Application_LogCallback_TypeInfo,pUVar4,pUVar8,unaff_RBX);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  ppUVar5 = &UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar2 == *puVar1;
      if (bVar9) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


