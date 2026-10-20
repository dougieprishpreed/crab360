// RVA 0x7aa9d0


void GifMotion_OctreeQuantizer_Octree___ctor
               (GifMotion_OctreeQuantizer_Octree_o *__this,int32_t maxColorBits,MethodInfo *method)

{
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array **ppGVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar4;
  ulonglong uVar5;
  bool bVar6;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->_maxColorBits = maxColorBits;
  this->_Leaves_k__BackingField = 0;
  pGVar4 = (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)
           func_0x00018044ee90(GifMotion_OctreeQuantizer_Octree_OctreeNode___TypeInfo,9);
  ppGVar1 = &this->_ReducibleNodes_k__BackingField;
  this->_ReducibleNodes_k__BackingField = pGVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppGVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppGVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x7aa600


void GifMotion_OctreeQuantizer_Octree__AddColor
               (GifMotion_OctreeQuantizer_Octree_o *__this,GifMotion_Quantizer_Color32_o pixel,
               MethodInfo *method)

{
  int32_t *piVar1;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *pGVar2;
  code *pcVar3;
  uint uVar4;
  byte bStackX_11;
  byte bStackX_12;
  
  uVar4 = pixel.fields._0_4_;
  if ((this->_previousColor == uVar4) &&
     (this->_previousNode != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0)) {
    pGVar2 = this->_previousNode;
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
  pGVar2 = this->_root;
  this->_previousColor = uVar4;
  if (pGVar2 != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
    GifMotion_OctreeQuantizer_Octree_OctreeNode__AddColor
              (pGVar2,pixel,this->_maxColorBits,0,__this);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7aa750


void GifMotion_OctreeQuantizer_Octree__Reduce
               (GifMotion_OctreeQuantizer_Octree_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar3;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *pGVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  bool bVar10;
  ulonglong uVar9;
  
  uVar8 = this->_maxColorBits - 1;
  uVar9 = (ulonglong)uVar8;
  if (0 < (int)uVar8) {
    method = (MethodInfo *)this->_ReducibleNodes_k__BackingField;
    if ((GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)method ==
        (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0) goto code_r0x0001807aa91c;
    do {
      if ((uint)((GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)method)->max_length <=
          (uint)uVar9) goto code_r0x0001807aa932;
    } while ((((GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)method)->m_Items[uVar9] ==
              (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) &&
            (uVar8 = (uint)uVar9 - 1, uVar9 = (ulonglong)uVar8, 0 < (int)uVar8));
  }
  pGVar3 = this->_ReducibleNodes_k__BackingField;
  if (pGVar3 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0) {
code_r0x0001807aa91c:
    FUN_18044fdc0(__this,method);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  uVar8 = (uint)uVar9;
  if (uVar8 < (uint)pGVar3->max_length) {
    if (pGVar3->m_Items[(int)uVar8] == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0)
    goto code_r0x0001807aa91c;
    pGVar4 = (pGVar3->m_Items[(int)uVar8]->fields)._NextReducible_k__BackingField;
    pGVar3 = this->_ReducibleNodes_k__BackingField;
    if ((pGVar4 != (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) &&
       (lVar6 = func_0x00018044ee30(pGVar4,(((pGVar3->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar7 = func_0x00018044f6f0();
      FUN_18044fd80(uVar7,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if (uVar8 < (uint)pGVar3->max_length) {
      pGVar3->m_Items[(int)uVar8] = pGVar4;
      if (_DAT_184bfa5b8 != 0) {
        uVar9 = (ulonglong)((uint)((ulonglong)(pGVar3->m_Items + (int)uVar8) >> 0x12) & 0x7fff);
        do {
          uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
          LOCK();
          bVar10 = uVar2 == *puVar1;
          if (bVar10) {
            *puVar1 = uVar2 | 1L << ((uint)((ulonglong)(pGVar3->m_Items + (int)uVar8) >> 0xc) & 0x3f
                                    );
          }
          UNLOCK();
        } while (!bVar10);
      }
      return;
    }
  }
code_r0x0001807aa932:
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x7aa6a0


System_Collections_ArrayList_o *
GifMotion_OctreeQuantizer_Octree__Palletize
          (GifMotion_OctreeQuantizer_Octree_o *__this,int32_t colorCount,MethodInfo *method)

{
  int iVar1;
  int32_t capacity;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *__this_00;
  code *pcVar2;
  System_Collections_ArrayList_o *pSVar3;
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = 0;
  iVar1 = this->_Leaves_k__BackingField;
  while (colorCount < iVar1) {
    GifMotion_OctreeQuantizer_Octree__Reduce(__this);
    iVar1 = this->_Leaves_k__BackingField;
  }
  capacity = this->_Leaves_k__BackingField;
  pSVar3 = (System_Collections_ArrayList_o *)
           func_0x00018044fd60(System_Collections_ArrayList_TypeInfo);
  System_Collections_ArrayList___ctor(pSVar3,capacity);
  __this_00 = this->_root;
  aiStackX_10[0] = 0;
  if (__this_00 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_Collections_ArrayList_o *)(*pcVar2)();
    return pSVar3;
  }
  GifMotion_OctreeQuantizer_Octree_OctreeNode__ConstructPalette
            (__this_00,pSVar3,aiStackX_10);
  return pSVar3;
}


// RVA 0x7aa670


int32_t GifMotion_OctreeQuantizer_Octree__GetPaletteIndex
                  (GifMotion_OctreeQuantizer_Octree_o *__this,GifMotion_Quantizer_Color32_o pixel,
                  MethodInfo *method)

{
  System_Int32_array *pSVar1;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_array *pGVar2;
  code *pcVar3;
  char cVar4;
  int32_t iVar5;
  undefined8 uVar6;
  System_Exception_o *__this_00;
  System_String_o *message;
  GifMotion_OctreeQuantizer_Octree_OctreeNode_o *pGVar7;
  undefined8 unaff_RDI;
  uint uVar8;
  uint uVar9;
  byte bStackX_11;
  byte bStackX_12;
  
  pGVar7 = this->_root;
  if (pGVar7 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar5;
  }
  uVar8 = 0;
  while( true ) {
    if ((pGVar7->fields)._leaf != false) {
      return (pGVar7->fields)._paletteIndex;
    }
    pSVar1 = GifMotion_OctreeQuantizer_Octree_TypeInfo->static_fields->Mask;
    if (pSVar1 == (System_Int32_array *)0x0) break;
    if ((uint)pSVar1->max_length <= uVar8) {
code_r0x0001807a9e43:
      /*IndexOutOfRange*/ THROW();
      return iVar5;
    }
    if ((pSVar1 == (System_Int32_array *)0x0) ||
       (pGVar2 = (pGVar7->fields)._Children_k__BackingField,
       pGVar2 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_array *)0x0)) break;
    cVar4 = (char)uVar8;
    bStackX_11 = pixel.fields.Green;
    bStackX_12 = pixel.fields.Red;
    uVar9 = (int)(pSVar1->m_Items[(int)uVar8] & pixel.fields._0_4_ & 0xff) >> (7U - cVar4 & 0x1f) |
            (int)(pSVar1->m_Items[(int)uVar8] & (uint)bStackX_11) >> (6U - cVar4 & 0x1f) |
            (int)(pSVar1->m_Items[(int)uVar8] & (uint)bStackX_12) >> (5U - cVar4 & 0x1f);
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
    pGVar7 = pGVar2->m_Items[(int)uVar9];
    if (pGVar7 == (GifMotion_OctreeQuantizer_Octree_OctreeNode_o *)0x0) break;
    uVar8 = uVar8 + 1;
    pixel.fields = pixel.fields & 0xffffffff;
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x7aa940


void GifMotion_OctreeQuantizer_Octree___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  GifMotion_OctreeQuantizer_Octree_StaticFields *pGVar3;
  System_Int32_array *array;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdef65 == '\0') {
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&GifMotion_OctreeQuantizer_Octree_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_B2B2194DBDCAF7C5569C7B843237441528A17136EAAC3805E2D6DD6BD62CDBEA
                 );
    cRam0000000184bdef65 = '\x01';
  }
  array = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,8);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_B2B2194DBDCAF7C5569C7B843237441528A17136EAAC3805E2D6DD6BD62CDBEA
             );
  GifMotion_OctreeQuantizer_Octree_TypeInfo->static_fields->Mask = array;
  pGVar3 = GifMotion_OctreeQuantizer_Octree_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pGVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pGVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


