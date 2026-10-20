// RVA 0x205ea60


void MoreMountains_Tools_MMAutoOrderInLayer__Start
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._5_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._5_Initialization.method);
                                          (*(__this->klass->vtable)._6_DrawCircle.methodPtr)
            (__this,(__this->klass->vtable)._6_DrawCircle.method);
  return;
}


// RVA 0x205ea10


void MoreMountains_Tools_MMAutoOrderInLayer__Initialization
               (MoreMountains_Tools_MMAutoOrderInLayer_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_SpriteRenderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
  ppUVar1 = &this->_spriteRenderer;
  this->_spriteRenderer = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x205e780


void MoreMountains_Tools_MMAutoOrderInLayer__AutomateLayerOrder
               (MoreMountains_Tools_MMAutoOrderInLayer_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  MoreMountains_Tools_MMAutoOrderInLayer_StaticFields *pMVar2;
  UnityEngine_Component_o *pUVar3;
  code *pcVar4;
  Il2CppType *pIVar5;
  bool bVar6;
  int32_t iVar7;
  int32_t iVar8;
  System_Type_o *pSVar9;
  UnityEngine_Component_array *pUVar10;
  uint uVar11;
  UnityEngine_Component_o *pUVar12;
  int32_t iVar13;
  
  pUVar1 = this->_spriteRenderer;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  pIVar5 = UnityEngine_SpriteRenderer_var;
  if (!bVar6) {
    if (this->BasedOnParentOrder == bVar6) {
      pMVar2 = MoreMountains_Tools_MMAutoOrderInLayer_TypeInfo->static_fields;
      iVar13 = pMVar2->CurrentMaxCharacterOrderInLayer + this->GlobalCounterIncrement;
      pMVar2->CurrentMaxCharacterOrderInLayer =
           pMVar2->CurrentMaxCharacterOrderInLayer + this->GlobalCounterIncrement;
    }
    else {
      iVar13 = 0;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
      pUVar10 = UnityEngine_Component__GetComponentsInParent
                          ((UnityEngine_Component_o *)__this,pSVar9);
      if (pUVar10 != (UnityEngine_Component_array *)0x0) {
        iVar13 = 0;
        for (uVar11 = 0; (int)uVar11 < (int)pUVar10->max_length; uVar11 = uVar11 + 1) {
          if ((uint)pUVar10->max_length <= uVar11) goto code_r0x00018205ea00;
          pUVar3 = pUVar10->m_Items[(int)uVar11];
          if (pUVar3 == (UnityEngine_Component_o *)0x0) goto code_r0x00018205ea06;
          pUVar12 = (UnityEngine_Component_o *)0x0;
          if ((UnityEngine_SpriteRenderer_c *)pUVar3->klass == UnityEngine_SpriteRenderer_TypeInfo)
          {
            pUVar12 = pUVar3;
          }
          if (pUVar12 == (UnityEngine_Component_o *)0x0) {
            FUN_18044ee50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          iVar7 = UnityEngine_Renderer__get_sortingLayerID
                            ((UnityEngine_Renderer_o *)pUVar12);
          pUVar1 = this->_spriteRenderer;
          if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x00018205ea06;
          iVar8 = UnityEngine_Renderer__get_sortingLayerID
                            ((UnityEngine_Renderer_o *)pUVar1);
          if ((iVar7 == iVar8) &&
             (iVar7 = UnityEngine_Renderer__get_sortingOrder
                                ((UnityEngine_Renderer_o *)pUVar12),
             iVar13 < iVar7)) {
            iVar13 = UnityEngine_Renderer__get_sortingOrder
                               ((UnityEngine_Renderer_o *)pUVar12);
          }
        }
        iVar13 = this->ParentIncrement + iVar13;
      }
    }
    pUVar1 = this->_spriteRenderer;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) {
code_r0x00018205ea06:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Renderer__set_sortingOrder
              ((UnityEngine_Renderer_o *)pUVar1,iVar13);
    pIVar5 = UnityEngine_SpriteRenderer_var;
    if (this->ApplyNewOrderToChildren != false) {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
      pUVar10 = UnityEngine_Component__GetComponentsInChildren
                          ((UnityEngine_Component_o *)__this,pSVar9);
      if (pUVar10 != (UnityEngine_Component_array *)0x0) {
        for (uVar11 = 0; (int)uVar11 < (int)pUVar10->max_length; uVar11 = uVar11 + 1) {
          if ((uint)pUVar10->max_length <= uVar11) {
code_r0x00018205ea00:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pUVar3 = pUVar10->m_Items[(int)uVar11];
          if (pUVar3 == (UnityEngine_Component_o *)0x0) goto code_r0x00018205ea06;
          pUVar12 = (UnityEngine_Component_o *)0x0;
          if ((UnityEngine_SpriteRenderer_c *)pUVar3->klass == UnityEngine_SpriteRenderer_TypeInfo)
          {
            pUVar12 = pUVar3;
          }
          if (pUVar12 == (UnityEngine_Component_o *)0x0) {
            FUN_18044ee50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          iVar7 = UnityEngine_Renderer__get_sortingLayerID
                            ((UnityEngine_Renderer_o *)pUVar12);
          pUVar1 = this->_spriteRenderer;
          if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x00018205ea06;
          iVar8 = UnityEngine_Renderer__get_sortingLayerID
                            ((UnityEngine_Renderer_o *)pUVar1);
          if (iVar7 == iVar8) {
            UnityEngine_Renderer__set_sortingOrder
                      ((UnityEngine_Renderer_o *)pUVar12,this->ChildrenIncrement + iVar13
                       );
          }
        }
      }
    }
  }
  return;
}


// RVA 0x205eaa0


void MoreMountains_Tools_MMAutoOrderInLayer___ctor
               (MoreMountains_Tools_MMAutoOrderInLayer_o *__this,MethodInfo *method)

{
  this->GlobalCounterIncrement = 5;
  this->ParentIncrement = 1;
  return;
}


