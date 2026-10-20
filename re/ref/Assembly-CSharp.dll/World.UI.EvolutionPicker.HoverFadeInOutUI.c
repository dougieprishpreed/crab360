// RVA 0x850270


void World_UI_EvolutionPicker_HoverFadeInOutUI__OnPointerEnter
               (World_UI_EvolutionPicker_HoverFadeInOutUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  System_Collections_Generic_List_Image__o *pSVar3;
  Il2CppObject *pIVar4;
  undefined4 *puVar5;
  System_Collections_Generic_List_TextMeshProUGUI__o *pSVar6;
  int iVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined1 auStack_38 [48];
  
  fVar1 = this->_hoveredImageOpacity;
  pSVar3 = this->_affectedImages;
  iVar7 = 0;
  if (pSVar3 != (System_Collections_Generic_List_Image__o *)0x0) {
    while (iVar7 < (pSVar3->fields)._size) {
      pSVar3 = this->_affectedImages;
      if ((pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,iVar7,
                              _Method_System_Collections_Generic_List<Image>_get_Item__),
         pIVar4 == (Il2CppObject *)0x0)) goto LAB_18085025c;
      puVar5 = (undefined4 *)
               (*pIVar4->klass->vtable[0x16].methodPtr)
                         (auStack_38,pIVar4,pIVar4->klass->vtable[0x16].method);
      uStack_48 = *puVar5;
      uStack_44 = puVar5[1];
      uStack_40 = puVar5[2];
      fStack_3c = fVar1;
      (*pIVar4->klass->vtable[0x17].methodPtr)(pIVar4,&uStack_48,pIVar4->klass->vtable[0x17].method)
      ;
      pSVar3 = this->_affectedImages;
      iVar7 = iVar7 + 1;
      if (pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) goto LAB_18085025c;
    }
    fVar1 = this->_hoveredTextOpacity;
    pSVar6 = this->_affectedText;
    iVar7 = 0;
    if (pSVar6 != (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) goto LAB_1808501a0;
  }
  goto LAB_18085025c;
  while( true ) {
    puVar5 = (undefined4 *)
             (*pIVar4->klass->vtable[0x16].methodPtr)
                       (auStack_38,pIVar4,pIVar4->klass->vtable[0x16].method);
    uStack_48 = *puVar5;
    uStack_44 = puVar5[1];
    uStack_40 = puVar5[2];
    fStack_3c = fVar1;
    (*pIVar4->klass->vtable[0x17].methodPtr)(pIVar4,&uStack_48,pIVar4->klass->vtable[0x17].method);
    pSVar6 = this->_affectedText;
    iVar7 = iVar7 + 1;
    if (pSVar6 == (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) break;
LAB_1808501a0:
    if ((pSVar6->fields)._size <= iVar7) {
      return;
    }
    pSVar6 = this->_affectedText;
    if ((pSVar6 == (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) ||
       (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar6,iVar7,
                            _Method_System_Collections_Generic_List<TextMeshProUGUI>_get_Item__),
       pIVar4 == (Il2CppObject *)0x0)) break;
  }
LAB_18085025c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850280


void World_UI_EvolutionPicker_HoverFadeInOutUI__OnPointerExit
               (World_UI_EvolutionPicker_HoverFadeInOutUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  Il2CppObject *pIVar3;
  undefined4 *puVar4;
  System_Collections_Generic_List_TextMeshProUGUI__o *pSVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [48];
  
  pSVar2 = this->_affectedImages;
  iVar6 = 0;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    while (iVar6 < (pSVar2->fields)._size) {
      pSVar2 = this->_affectedImages;
      if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,iVar6,
                              _Method_System_Collections_Generic_List<Image>_get_Item__),
         pIVar3 == (Il2CppObject *)0x0)) goto LAB_18085025c;
      puVar4 = (undefined4 *)
               (*pIVar3->klass->vtable[0x16].methodPtr)
                         (auStack_38,pIVar3,pIVar3->klass->vtable[0x16].method);
      uStack_3c = 0x3f800000;
      uStack_48 = *puVar4;
      uStack_44 = puVar4[1];
      uStack_40 = puVar4[2];
      (*pIVar3->klass->vtable[0x17].methodPtr)(pIVar3,&uStack_48,pIVar3->klass->vtable[0x17].method)
      ;
      pSVar2 = this->_affectedImages;
      iVar6 = iVar6 + 1;
      if (pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) goto LAB_18085025c;
    }
    pSVar5 = this->_affectedText;
    iVar6 = 0;
    if (pSVar5 != (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) goto LAB_1808501a0;
  }
  goto LAB_18085025c;
  while( true ) {
    puVar4 = (undefined4 *)
             (*pIVar3->klass->vtable[0x16].methodPtr)
                       (auStack_38,pIVar3,pIVar3->klass->vtable[0x16].method);
    uStack_3c = 0x3f800000;
    uStack_48 = *puVar4;
    uStack_44 = puVar4[1];
    uStack_40 = puVar4[2];
    (*pIVar3->klass->vtable[0x17].methodPtr)(pIVar3,&uStack_48,pIVar3->klass->vtable[0x17].method);
    pSVar5 = this->_affectedText;
    iVar6 = iVar6 + 1;
    if (pSVar5 == (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) break;
LAB_1808501a0:
    if ((pSVar5->fields)._size <= iVar6) {
      return;
    }
    pSVar5 = this->_affectedText;
    if ((pSVar5 == (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) ||
       (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar5,iVar6,
                            _Method_System_Collections_Generic_List<TextMeshProUGUI>_get_Item__),
       pIVar3 == (Il2CppObject *)0x0)) break;
  }
LAB_18085025c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850050


void World_UI_EvolutionPicker_HoverFadeInOutUI__AdjustOpacity
               (World_UI_EvolutionPicker_HoverFadeInOutUI_o *__this,bool isHovered,
               MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  Il2CppObject *pIVar3;
  undefined4 *puVar4;
  System_Collections_Generic_List_TextMeshProUGUI__o *pSVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined1 auStack_38 [48];
  
  fVar7 = 1.0;
  if (isHovered) {
    fVar8 = this->_hoveredImageOpacity;
  }
  else {
    fVar8 = 1.0;
  }
  pSVar2 = this->_affectedImages;
  iVar6 = 0;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    while (iVar6 < (pSVar2->fields)._size) {
      pSVar2 = this->_affectedImages;
      if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,iVar6,
                              _Method_System_Collections_Generic_List<Image>_get_Item__),
         pIVar3 == (Il2CppObject *)0x0)) goto LAB_18085025c;
      puVar4 = (undefined4 *)
               (*pIVar3->klass->vtable[0x16].methodPtr)
                         (auStack_38,pIVar3,pIVar3->klass->vtable[0x16].method);
      uStack_48 = *puVar4;
      uStack_44 = puVar4[1];
      uStack_40 = puVar4[2];
      fStack_3c = fVar8;
      (*pIVar3->klass->vtable[0x17].methodPtr)(pIVar3,&uStack_48,pIVar3->klass->vtable[0x17].method)
      ;
      pSVar2 = this->_affectedImages;
      iVar6 = iVar6 + 1;
      if (pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) goto LAB_18085025c;
    }
    if (isHovered) {
      fVar7 = this->_hoveredTextOpacity;
    }
    pSVar5 = this->_affectedText;
    iVar6 = 0;
    if (pSVar5 != (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) goto LAB_1808501a0;
  }
  goto LAB_18085025c;
  while( true ) {
    puVar4 = (undefined4 *)
             (*pIVar3->klass->vtable[0x16].methodPtr)
                       (auStack_38,pIVar3,pIVar3->klass->vtable[0x16].method);
    uStack_48 = *puVar4;
    uStack_44 = puVar4[1];
    uStack_40 = puVar4[2];
    fStack_3c = fVar7;
    (*pIVar3->klass->vtable[0x17].methodPtr)(pIVar3,&uStack_48,pIVar3->klass->vtable[0x17].method);
    pSVar5 = this->_affectedText;
    iVar6 = iVar6 + 1;
    if (pSVar5 == (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) break;
LAB_1808501a0:
    if ((pSVar5->fields)._size <= iVar6) {
      return;
    }
    pSVar5 = this->_affectedText;
    if ((pSVar5 == (System_Collections_Generic_List_TextMeshProUGUI__o *)0x0) ||
       (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar5,iVar6,
                            _Method_System_Collections_Generic_List<TextMeshProUGUI>_get_Item__),
       pIVar3 == (Il2CppObject *)0x0)) break;
  }
LAB_18085025c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850290


void World_UI_EvolutionPicker_HoverFadeInOutUI___ctor
               (World_UI_EvolutionPicker_HoverFadeInOutUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Image__o *__this_00;
  System_Collections_Generic_List_TextMeshProUGUI__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_Image__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Image>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Image>__ctor__);
  this->_affectedImages = __this_00;
  func_0x00018044ee10(&this->_affectedImages,__this_00);
  __this_01 = (System_Collections_Generic_List_TextMeshProUGUI__o *)
              func_0x00018044fd60(System_Collections_Generic_List<TextMeshProUGUI>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<TextMeshProUGUI>__ctor__);
  this->_affectedText = __this_01;
  func_0x00018044ee10(&this->_affectedText,__this_01);
  this->_hoveredImageOpacity = 0.3;
  this->_hoveredTextOpacity = 0.1;
  return;
}


