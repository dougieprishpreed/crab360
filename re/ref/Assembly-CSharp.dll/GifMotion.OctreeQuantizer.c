// RVA 0x7aa3b0


void GifMotion_OctreeQuantizer___ctor
               (GifMotion_OctreeQuantizer_o *__this,int32_t maxColors,int32_t maxColorBits,
               MethodInfo *method)

{
  int32_t colorBits;
  code *pcVar1;
  GifMotion_OctreeQuantizer_Octree_o *octree;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar2;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this_00;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  System_ArgumentOutOfRangeException_o *pSVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  int32_t aiStackX_10 [2];
  
  method_00 = (MethodInfo *)0x0;
  GifMotion_Quantizer___ctor((GifMotion_Quantizer_o *)__this,false);
  if (maxColors < 0x100) {
    if (maxColorBits < 9 && 0 < maxColorBits) {
      octree = (GifMotion_OctreeQuantizer_Octree_o *)
               func_0x00018044fd60(GifMotion_OctreeQuantizer_Octree_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)octree,
                 (System_Type_o *)0x0,method_00);
      (octree->fields)._maxColorBits = maxColorBits;
      (octree->fields)._Leaves_k__BackingField = 0;
      pGVar2 = (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)
               func_0x00018044ee90(GifMotion_OctreeQuantizer_Octree_OctreeNode___TypeInfo,9);
      (octree->fields)._ReducibleNodes_k__BackingField = pGVar2;
      func_0x00018044ee10(&(octree->fields)._ReducibleNodes_k__BackingField);
      colorBits = (octree->fields)._maxColorBits;
      __this_00 = (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)
                  func_0x00018044fd60(GifMotion_OctreeQuantizer_Octree_OctreeNode_TypeInfo);
      GifMotion_OctreeQuantizer_Octree_OctreeNode___ctor
                (__this_00,0,colorBits,octree);
      (octree->fields)._root = __this_00;
      func_0x00018044ee10(&(octree->fields)._root,__this_00);
      (octree->fields)._previousColor = 0;
      (octree->fields)._previousNode = (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0;
      func_0x00018044ee10(&(octree->fields)._previousNode,0);
      this->_octree = octree;
      func_0x00018044ee10(&this->_octree,octree);
      this->_maxColors = maxColors;
      return;
    }
    aiStackX_10[0] = maxColorBits;
    pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
    uVar4 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
    pSVar5 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar4);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_This_should_be_between_1_and_8);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_maxColorBits);
    System_ArgumentOutOfRangeException___ctor(pSVar5,pSVar7,pIVar3,pSVar6);
    uVar4 = func_0x00018044faf0(&Method_GifMotion_OctreeQuantizer__ctor__);
    FUN_18044fd80(pSVar5,uVar4);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  aiStackX_10[0] = maxColors;
  pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
  uVar4 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
  pSVar5 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar4);
  pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_The_number_of_colors_should_be_less_than_256)
  ;
  pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_maxColors);
  System_ArgumentOutOfRangeException___ctor(pSVar5,pSVar7,pIVar3,pSVar6);
  uVar4 = func_0x00018044faf0(&Method_GifMotion_OctreeQuantizer__ctor__);
  FUN_18044fd80(pSVar5,uVar4);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7aa2f0


void GifMotion_OctreeQuantizer__InitialQuantizePixel
               (GifMotion_OctreeQuantizer_o *__this,GifMotion_Quantizer_Color32_o pixel,
               MethodInfo *method)

{
  int32_t *piVar1;
  GifMotion_OctreeQuantizer_Octree_o *octree;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *pGVar2;
  code *pcVar3;
  uint uVar4;
  byte bStackX_11;
  byte bStackX_12;
  
  uVar4 = pixel.fields._0_4_;
  octree = this->_octree;
  if (octree != (GifMotion_OctreeQuantizer_Octree_o *)0x0) {
    if (((octree->fields)._previousColor == uVar4) &&
       ((octree->fields)._previousNode != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0)) {
      pGVar2 = (octree->fields)._previousNode;
      bStackX_12 = pixel.fields.Red;
      piVar1 = &(pGVar2->fields)._red;
      *piVar1 = *piVar1 + (uint)bStackX_12;
      bStackX_11 = pixel.fields.Green;
      piVar1 = &(pGVar2->fields)._green;
      *piVar1 = *piVar1 + (uint)bStackX_11;
      piVar1 = &(pGVar2->fields)._pixelCount;
      *piVar1 = *piVar1 + 1;
      (pGVar2->fields)._blue = (pGVar2->fields)._blue + (uVar4 & 0xff);
      return;
    }
    pGVar2 = (octree->fields)._root;
    (octree->fields)._previousColor = uVar4;
    if (pGVar2 != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
      GifMotion_OctreeQuantizer_Octree_OctreeNode__AddColor
                (pGVar2,pixel,(octree->fields)._maxColorBits,0,octree);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7aa370


uint8_t GifMotion_OctreeQuantizer__QuantizePixel
                  (GifMotion_OctreeQuantizer_o *__this,GifMotion_Quantizer_Color32_o pixel,
                  MethodInfo *method)

{
  System_Int32_array *pSVar1;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar2;
  GifMotion_OctreeQuantizer_Octree_o *pGVar3;
  code *pcVar4;
  char cVar5;
  uint8_t uVar6;
  undefined8 uVar7;
  System_Exception_o *__this_00;
  System_String_o *message;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *pGVar8;
  undefined8 unaff_RDI;
  uint uVar9;
  uint uVar10;
  byte bStackX_11;
  byte bStackX_12;
  
  if (pixel.fields.Alpha == 0) {
    return (uint8_t)this->_maxColors;
  }
  pGVar3 = this->_octree;
  if ((pGVar3 == (GifMotion_OctreeQuantizer_Octree_o *)0x0) ||
     (pGVar8 = (pGVar3->fields)._root,
     pGVar8 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0)) {
    /*NullRef*/ THROW();
    return uVar6;
  }
  uVar9 = 0;
  while( true ) {
    if ((pGVar8->fields)._leaf != false) {
      return (uint8_t)(pGVar8->fields)._paletteIndex;
    }
    pSVar1 = GifMotion_OctreeQuantizer_Octree_TypeInfo->static_fields->Mask;
    if (pSVar1 == (System_Int32_array *)0x0) break;
    if ((uint)pSVar1->max_length <= uVar9) {
code_r0x0001807a9e43:
      /*IndexOutOfRange*/ THROW();
      return uVar6;
    }
    if ((pSVar1 == (System_Int32_array *)0x0) ||
       (pGVar2 = (pGVar8->fields)._Children_k__BackingField,
       pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0)) break;
    cVar5 = (char)uVar9;
    bStackX_11 = pixel.fields.Green;
    bStackX_12 = pixel.fields.Red;
    uVar10 = (int)(pSVar1->m_Items[(int)uVar9] & pixel.fields._0_4_ & 0xff) >> (7U - cVar5 & 0x1f) |
             (int)(pSVar1->m_Items[(int)uVar9] & (uint)bStackX_11) >> (6U - cVar5 & 0x1f) |
             (int)(pSVar1->m_Items[(int)uVar9] & (uint)bStackX_12) >> (5U - cVar5 & 0x1f);
    if ((uint)pGVar2->max_length <= uVar10) goto code_r0x0001807a9e43;
    if (pGVar2->m_Items[(int)uVar10] == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
      uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar7);
      message = (System_String_o *)func_0x00018044faf0(&Str_Didn_t_expect_this_);
      System_Exception___ctor(__this_00,message);
      uVar7 = func_0x00018044faf0(&
                                  Method_GifMotion_OctreeQuantizer_Octree_OctreeNode_GetPaletteIndex__
                                 );
      FUN_18044fd80(__this_00,uVar7);
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return uVar6;
    }
    if (pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0) break;
    if ((uint)pGVar2->max_length <= uVar10) goto code_r0x0001807a9e43;
    pGVar8 = pGVar2->m_Items[(int)uVar10];
    if (pGVar8 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) break;
    uVar9 = uVar9 + 1;
    pixel.fields = pixel.fields & 0xffffffff;
  }
  /*NullRef*/ THROW();
  return uVar6;
}


// RVA 0x7aa0c0


System_Drawing_Imaging_ColorPalette_o *
GifMotion_OctreeQuantizer__GetPalette
          (GifMotion_OctreeQuantizer_o *__this,System_Drawing_Imaging_ColorPalette_o *original,
          MethodInfo *method)

{
  System_Drawing_Color_o *pSVar1;
  undefined8 uVar2;
  int iVar3;
  int32_t capacity;
  GifMotion_OctreeQuantizer_Octree_o *__this_00;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this_01;
  System_Drawing_Color_array *pSVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int64_t iVar9;
  int16_t iVar10;
  int16_t iVar11;
  int iVar12;
  System_Collections_ArrayList_o *__this_02;
  longlong *plVar13;
  undefined4 *puVar14;
  System_Drawing_Color_o *pSVar15;
  System_Drawing_Imaging_ColorPalette_o *pSVar16;
  uint uVar17;
  ulonglong uVar18;
  int32_t aiStackX_8 [2];
  System_Drawing_Color_o SStack_38;
  
  __this_00 = this->_octree;
  if (__this_00 != (GifMotion_OctreeQuantizer_Octree_o *)0x0) {
    iVar12 = this->_maxColors;
    uVar18 = 0;
    aiStackX_8[0] = 0;
    iVar3 = (__this_00->fields)._Leaves_k__BackingField;
    while (iVar12 + -1 < iVar3) {
      GifMotion_OctreeQuantizer_Octree__Reduce(__this_00);
      iVar3 = (__this_00->fields)._Leaves_k__BackingField;
    }
    capacity = (__this_00->fields)._Leaves_k__BackingField;
    __this_02 = (System_Collections_ArrayList_o *)
                func_0x00018044fd60(System_Collections_ArrayList_TypeInfo);
    System_Collections_ArrayList___ctor(__this_02,capacity);
    __this_01 = (__this_00->fields)._root;
    aiStackX_8[0] = 0;
    if (__this_01 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pSVar16 = (System_Drawing_Imaging_ColorPalette_o *)(*pcVar5)();
      return pSVar16;
    }
    GifMotion_OctreeQuantizer_Octree_OctreeNode__ConstructPalette
              (__this_01,__this_02,aiStackX_8);
    if (__this_02 != (System_Collections_ArrayList_o *)0x0) {
      while( true ) {
        iVar12 = (*(__this_02->klass->vtable)._22_get_Count.methodPtr)(__this_02);
        uVar17 = (uint)uVar18;
        if (iVar12 <= (int)uVar17) break;
        if (original == (System_Drawing_Imaging_ColorPalette_o *)0x0) goto code_r0x0001807aa2cf;
        pSVar4 = (original->fields)._entries;
        plVar13 = (longlong *)
                  (*(__this_02->klass->vtable)._27_get_Item.methodPtr)
                            (__this_02,uVar18,(__this_02->klass->vtable)._27_get_Item.method);
        if ((pSVar4 == (System_Drawing_Color_array *)0x0) || (plVar13 == (longlong *)0x0))
        goto code_r0x0001807aa2cf;
        if (*(Il2CppClass **)(*plVar13 + 0x40) != (System_Drawing_Color_TypeInfo->_1).element_class)
        {
          FUN_18044ee50(plVar13,System_Drawing_Color_TypeInfo);
          pcVar5 = (code *)swi(3);
          pSVar16 = (System_Drawing_Imaging_ColorPalette_o *)(*pcVar5)();
          return pSVar16;
        }
        puVar14 = (undefined4 *)func_0x00018044eff0();
        if ((uint)pSVar4->max_length <= uVar17) goto code_r0x0001807aa2de;
        uVar6 = puVar14[1];
        uVar7 = puVar14[2];
        uVar8 = puVar14[3];
        uVar2 = *(undefined8 *)(puVar14 + 4);
        pSVar15 = pSVar4->m_Items + (int)uVar17;
        *(undefined4 *)&(pSVar15->fields).name = *puVar14;
        *(undefined4 *)((longlong)&(pSVar15->fields).name + 4) = uVar6;
        *(undefined4 *)&(pSVar15->fields).value = uVar7;
        *(undefined4 *)((longlong)&(pSVar15->fields).value + 4) = uVar8;
        pSVar15 = pSVar4->m_Items + (int)uVar17;
        (pSVar15->fields).knownColor = (short)uVar2;
        (pSVar15->fields).state = (short)((ulonglong)uVar2 >> 0x10);
        *(int *)&(pSVar15->fields).field_0x14 = (int)((ulonglong)uVar2 >> 0x20);
        func_0x00018044ee10(pSVar4->m_Items + (int)uVar17,0);
        uVar18 = (ulonglong)(uVar17 + 1);
      }
      if (original != (System_Drawing_Imaging_ColorPalette_o *)0x0) {
        pSVar4 = (original->fields)._entries;
        uVar17 = this->_maxColors;
        pSVar15 = System_Drawing_Color__FromArgb(&SStack_38,0,0,0,0);
        if (pSVar4 != (System_Drawing_Color_array *)0x0) {
          if (uVar17 < (uint)pSVar4->max_length) {
            uVar6 = *(undefined4 *)((longlong)&(pSVar15->fields).name + 4);
            iVar9 = (pSVar15->fields).value;
            uVar7 = *(undefined4 *)((longlong)&(pSVar15->fields).value + 4);
            iVar10 = (pSVar15->fields).knownColor;
            iVar11 = (pSVar15->fields).state;
            uVar8 = *(undefined4 *)&(pSVar15->fields).field_0x14;
            pSVar1 = pSVar4->m_Items + (int)uVar17;
            *(undefined4 *)&(pSVar1->fields).name = *(undefined4 *)&(pSVar15->fields).name;
            *(undefined4 *)((longlong)&(pSVar1->fields).name + 4) = uVar6;
            *(int *)&(pSVar1->fields).value = (int)iVar9;
            *(undefined4 *)((longlong)&(pSVar1->fields).value + 4) = uVar7;
            pSVar15 = pSVar4->m_Items + (int)uVar17;
            (pSVar15->fields).knownColor = iVar10;
            (pSVar15->fields).state = iVar11;
            *(undefined4 *)&(pSVar15->fields).field_0x14 = uVar8;
            func_0x00018044ee10(pSVar4->m_Items + (int)uVar17,0);
            return original;
          }
code_r0x0001807aa2de:
          FUN_18044fdb0();
          pcVar5 = (code *)swi(3);
          pSVar16 = (System_Drawing_Imaging_ColorPalette_o *)(*pcVar5)();
          return pSVar16;
        }
      }
    }
  }
code_r0x0001807aa2cf:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar16 = (System_Drawing_Imaging_ColorPalette_o *)(*pcVar5)();
  return pSVar16;
}


