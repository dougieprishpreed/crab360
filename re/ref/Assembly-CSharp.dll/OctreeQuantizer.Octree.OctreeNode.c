// RVA 0x7a9f80


void GifMotion_OctreeQuantizer_Octree_OctreeNode___ctor
               (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this,int32_t level,
               int32_t colorBits,GifMotion_OctreeQuantizer_Octree_o *octree,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar4;
  code *pcVar5;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o **ppGVar6;
  ulonglong uVar7;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  bool bVar8;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,colorBits);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  this->_leaf = level == colorBits;
  this->_blue = 0;
  this->_green = 0;
  this->_pixelCount = 0;
  this->_red = 0;
  if (octree == (GifMotion_OctreeQuantizer_Octree_o *)0x0) {
code_r0x0001807aa09e:
    /*NullRef*/ THROW();
    return;
  }
  if (level == colorBits) {
    piVar1 = &(octree->fields)._Leaves_k__BackingField;
    *piVar1 = *piVar1 + 1;
    this->_NextReducible_k__BackingField =
         (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0;
  }
  else {
    pGVar4 = (octree->fields)._ReducibleNodes_k__BackingField;
    if (pGVar4 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0)
    goto code_r0x0001807aa09e;
    if ((uint)pGVar4->max_length <= (uint)level) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    this->_NextReducible_k__BackingField = pGVar4->m_Items[level];
  }
  ppGVar6 = &this->_NextReducible_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppGVar6 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppGVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x7a9960


void GifMotion_OctreeQuantizer_Octree_OctreeNode__AddColor
               (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this,
               GifMotion_Quantizer_Color32_o pixel,int32_t colorBits,int32_t level,
               GifMotion_OctreeQuantizer_Octree_o *octree,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Int32_array *pSVar4;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar5;
  System_Int32_array *pSVar6;
  code *pcVar7;
  char cVar8;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this_00;
  longlong lVar9;
  undefined8 uVar10;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o **ppGVar11;
  uint uVar12;
  GifMotion_OctreeQuantizer_Octree_c *pGVar13;
  ulonglong uVar14;
  bool bVar15;
  byte bStackX_11;
  byte bStackX_12;
  
  pGVar13 = GifMotion_OctreeQuantizer_Octree_TypeInfo;
  while( true ) {
    bStackX_11 = pixel.fields.Green;
    if (cRam0000000184bdef67 == '\0') {
      il2cpp_init_metadata(&GifMotion_OctreeQuantizer_Octree_OctreeNode_TypeInfo);
      il2cpp_init_metadata(&GifMotion_OctreeQuantizer_Octree_TypeInfo);
      cRam0000000184bdef67 = '\x01';
      pGVar13 = GifMotion_OctreeQuantizer_Octree_TypeInfo;
    }
    bStackX_12 = pixel.fields.Red;
    if (this->_leaf != false) {
      piVar1 = &this->_red;
      *piVar1 = *piVar1 + (uint)bStackX_12;
      piVar1 = &this->_pixelCount;
      *piVar1 = *piVar1 + 1;
      piVar1 = &this->_green;
      *piVar1 = *piVar1 + (uint)bStackX_11;
      this->_blue = this->_blue + (pixel.fields._0_4_ & 0xff);
      if (octree == (GifMotion_OctreeQuantizer_Octree_o *)0x0) goto code_r0x0001807a9b6f;
      ppGVar11 = &(octree->fields)._previousNode;
      (octree->fields)._previousNode = __this;
      goto SUB_18044ee10;
    }
    if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
      func_0x00018044fe60(pGVar13);
      pGVar13 = GifMotion_OctreeQuantizer_Octree_TypeInfo;
    }
    pSVar4 = pGVar13->static_fields->Mask;
    if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x0001807a9b6f;
    if ((uint)pSVar4->max_length <= (uint)level) goto code_r0x0001807a9b85;
    pGVar5 = this->_Children_k__BackingField;
    if (pGVar5 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0)
    goto code_r0x0001807a9b6f;
    cVar8 = (char)level;
    pSVar6 = pGVar13->static_fields->Mask;
    uVar12 = (int)(pSVar6->m_Items[level] & (uint)bStackX_11) >> (6U - cVar8 & 0x1f) |
             (int)(pSVar6->m_Items[level] & pixel.fields._0_4_ & 0xff) >> (7U - cVar8 & 0x1f) |
             (int)(pSVar4->m_Items[level] & (uint)bStackX_12) >> (5U - cVar8 & 0x1f);
    if ((uint)pGVar5->max_length <= uVar12) goto code_r0x0001807a9b85;
    if (pGVar5->m_Items[(int)uVar12] == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) break;
    level = level + 1;
    __this = pGVar5->m_Items[(int)uVar12];
  }
  __this_00 = (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)
              func_0x00018044fd60(GifMotion_OctreeQuantizer_Octree_OctreeNode_TypeInfo);
  GifMotion_OctreeQuantizer_Octree_OctreeNode___ctor
            (__this_00,level + 1,colorBits,octree);
  pGVar5 = this->_Children_k__BackingField;
  if (pGVar5 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0) {
code_r0x0001807a9b6f:
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_00 != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) &&
     (lVar9 = func_0x00018044ee30(__this_00,(((pGVar5->obj).klass)->_1).element_class), lVar9 == 0))
  {
    uVar10 = func_0x00018044f6f0();
    FUN_18044fd80(uVar10,0);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if ((uint)pGVar5->max_length <= uVar12) {
code_r0x0001807a9b85:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pGVar5->m_Items[(int)uVar12] = __this_00;
  ppGVar11 = pGVar5->m_Items + (int)uVar12;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppGVar11 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar15 = uVar3 == *puVar2;
      if (bVar15) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppGVar11 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar15);
  }
  return;
}


// RVA 0x7a9e80


int32_t GifMotion_OctreeQuantizer_Octree_OctreeNode__Reduce
                  (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar2;
  code *pcVar3;
  int32_t iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar6 = 0;
  this->_blue = 0;
  this->_green = 0;
  this->_red = 0;
  uVar7 = uVar6;
  do {
    pGVar2 = this->_Children_k__BackingField;
    if (pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0)
    goto code_r0x0001807a9f73;
    uVar5 = (uint)uVar6;
    if ((uint)pGVar2->max_length <= uVar5) goto code_r0x0001807a9f79;
    if (pGVar2->m_Items[uVar6] != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
      piVar1 = &this->_red;
      *piVar1 = *piVar1 + ((this->_Children_k__BackingField)->m_Items[uVar6]->fields).
                          _red;
      pGVar2 = this->_Children_k__BackingField;
      if (pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0) {
code_r0x0001807a9f73:
        /*NullRef*/ THROW();
        return iVar4;
      }
      if ((uint)pGVar2->max_length <= uVar5) {
code_r0x0001807a9f79:
        /*IndexOutOfRange*/ THROW();
        return iVar4;
      }
      if ((pGVar2->m_Items[uVar6] == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) ||
         (piVar1 = &this->_green,
         *piVar1 = *piVar1 + (pGVar2->m_Items[uVar6]->fields)._green,
         pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0))
      goto code_r0x0001807a9f73;
      if ((uint)pGVar2->max_length <= uVar5) goto code_r0x0001807a9f79;
      if ((pGVar2->m_Items[uVar6] == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) ||
         (this->_blue = this->_blue + (pGVar2->m_Items[uVar6]->fields)._blue,
         pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0))
      goto code_r0x0001807a9f73;
      if ((uint)pGVar2->max_length <= uVar5) goto code_r0x0001807a9f79;
      if ((pGVar2->m_Items[uVar6] == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) ||
         (piVar1 = &this->_pixelCount,
         *piVar1 = *piVar1 + (pGVar2->m_Items[uVar6]->fields)._pixelCount,
         pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0))
      goto code_r0x0001807a9f73;
      if ((uint)pGVar2->max_length <= uVar5) goto code_r0x0001807a9f79;
      uVar7 = (ulonglong)((int)uVar7 + 1);
      pGVar2->m_Items[uVar6] = (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0;
      func_0x00018044ee10(pGVar2->m_Items + uVar6,0);
    }
    uVar6 = (ulonglong)(uVar5 + 1);
    if (7 < (int)(uVar5 + 1)) {
      this->_leaf = true;
      return (int)uVar7 + -1;
    }
  } while( true );
}


// RVA 0x7a9b90


void GifMotion_OctreeQuantizer_Octree_OctreeNode__ConstructPalette
               (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this,
               System_Collections_ArrayList_o *palette,int32_t *paletteIndex,MethodInfo *method)

{
  int iVar1;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar2;
  code *pcVar3;
  System_Drawing_Color_o *pSVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  System_Drawing_Color_o SStack_20;
  
  uVar7 = 0;
  if (this->_leaf == false) {
    do {
      pGVar2 = this->_Children_k__BackingField;
      if (pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if ((uint)pGVar2->max_length <= (uint)uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pGVar2->m_Items[uVar7] != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
        GifMotion_OctreeQuantizer_Octree_OctreeNode__ConstructPalette
                  (pGVar2->m_Items[uVar7],palette,paletteIndex);
      }
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < 8);
  }
  else {
    iVar1 = *paletteIndex;
    *paletteIndex = iVar1 + 1;
    this->_paletteIndex = iVar1;
    iVar1 = this->_pixelCount;
    pSVar4 = System_Drawing_Color__FromArgb
                       (&SStack_20,this->_red / iVar1,this->_green / iVar1,
                        this->_blue / iVar1);
    uStack_38 = *(undefined4 *)&(pSVar4->fields).name;
    uStack_34 = *(undefined4 *)((longlong)&(pSVar4->fields).name + 4);
    uStack_30 = (undefined4)(pSVar4->fields).value;
    uStack_2c = *(undefined4 *)((longlong)&(pSVar4->fields).value + 4);
    uStack_28._0_2_ = (pSVar4->fields).knownColor;
    uStack_28._2_2_ = (pSVar4->fields).state;
    uStack_28._4_4_ = *(undefined4 *)&(pSVar4->fields).field_0x14;
    uVar5 = func_0x00018044ede0(System_Drawing_Color_TypeInfo,&uStack_38);
    if (palette == (System_Collections_ArrayList_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(palette->klass->vtable)._29_Add.methodPtr)
              (palette,uVar5,(palette->klass->vtable)._29_Add.method);
  }
  return;
}


// RVA 0x7a9cc0


int32_t GifMotion_OctreeQuantizer_Octree_OctreeNode__GetPaletteIndex
                  (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this,
                  GifMotion_Quantizer_Color32_o pixel,int32_t level,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar2;
  code *pcVar3;
  char cVar4;
  int32_t iVar5;
  undefined8 uVar6;
  System_Exception_o *__this_00;
  System_String_o *message;
  undefined8 unaff_RDI;
  uint uVar7;
  undefined4 in_register_00000084;
  ulonglong uVar8;
  uint uVar9;
  byte bStackX_11;
  byte bStackX_12;
  
  uVar8 = CONCAT44(in_register_00000084,level);
  while( true ) {
    uVar7 = (uint)uVar8;
    if (this->_leaf != false) {
      return this->_paletteIndex;
    }
    pSVar1 = GifMotion_OctreeQuantizer_Octree_TypeInfo->static_fields->Mask;
    if (pSVar1 == (System_Int32_array *)0x0) break;
    if ((uint)pSVar1->max_length <= uVar7) {
code_r0x0001807a9e43:
      /*IndexOutOfRange*/ THROW();
      return iVar5;
    }
    if ((pSVar1 == (System_Int32_array *)0x0) ||
       (pGVar2 = this->_Children_k__BackingField,
       pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0)) break;
    cVar4 = (char)uVar8;
    bStackX_11 = pixel.fields.Green;
    bStackX_12 = pixel.fields.Red;
    uVar9 = (int)(pSVar1->m_Items[(int)uVar7] & pixel.fields._0_4_ & 0xff) >> (7U - cVar4 & 0x1f) |
            (int)(pSVar1->m_Items[(int)uVar7] & (uint)bStackX_11) >> (6U - cVar4 & 0x1f) |
            (int)(pSVar1->m_Items[(int)uVar7] & (uint)bStackX_12) >> (5U - cVar4 & 0x1f);
    if ((uint)pGVar2->max_length <= uVar9) goto code_r0x0001807a9e43;
    if (pGVar2->m_Items[(int)uVar9] == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
      uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar6);
      message = (System_String_o *)func_0x00018044faf0(&Str_Didn_t_expect_this_);
      System_Exception___ctor(__this_00,message);
      uVar6 = func_0x00018044faf0(&
                                  Method_GifMotion_OctreeQuantizer_Octree_OctreeNode_GetPaletteIndex__
                                 );
      FUN_18044fd80(__this_00,uVar6);
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
    if (pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0) break;
    if ((uint)pGVar2->max_length <= uVar9) goto code_r0x0001807a9e43;
    __this = pGVar2->m_Items[(int)uVar9];
    if (__this == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) break;
    uVar8 = (ulonglong)(uVar7 + 1);
    method = (MethodInfo *)0x0;
    pixel.fields = pixel.fields & 0xffffffff;
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x7a9e50


void GifMotion_OctreeQuantizer_Octree_OctreeNode__Increment
               (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this,
               GifMotion_Quantizer_Color32_o pixel,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_pixelCount;
  *piVar1 = *piVar1 + 1;
  piVar1 = &this->_red;
  *piVar1 = *piVar1 + (pixel.fields._2_4_ & 0xff);
  piVar1 = &this->_green;
  *piVar1 = *piVar1 + (pixel.fields._1_4_ & 0xff);
  this->_blue = this->_blue + (pixel.fields._0_4_ & 0xff);
  return;
}


