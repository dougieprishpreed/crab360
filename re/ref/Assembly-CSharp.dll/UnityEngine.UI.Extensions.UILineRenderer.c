// RVA 0x754480


UnityEngine_Texture_o *
UnityEngine_UI_Extensions_UILineRenderer__get_mainTexture
          (UnityEngine_UI_Extensions_UILineRenderer_o *__this,MethodInfo *method)

{
  UnityEngine_Texture_o *x;
  bool bVar1;
  
  x = this->__texture;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    if (*(int *)&(UnityEngine_UI_Graphic_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_UI_Graphic_TypeInfo);
    }
    return (UnityEngine_Texture_o *)UnityEngine_UI_Graphic_TypeInfo->static_fields->s_WhiteTexture;
  }
  return this->__texture;
}


// RVA 0x754540


void UnityEngine_UI_Extensions_UILineRenderer__set_Texture
               (UnityEngine_UI_Extensions_UILineRenderer_o *__this,UnityEngine_Texture_o *value,
               MethodInfo *method)

{
  UnityEngine_Texture_o *x;
  bool bVar1;
  
  x = this->__texture;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)value);
  if (!bVar1) {
    this->__texture = value;
    func_0x00018044ee10(&this->__texture,value);
    (*(__this->klass->vtable)._28_SetVerticesDirty.methodPtr)
              (__this,(__this->klass->vtable)._28_SetVerticesDirty.method);
    (*(__this->klass->vtable)._29_SetMaterialDirty.methodPtr)
              (__this,(__this->klass->vtable)._29_SetMaterialDirty.method);
  }
  return;
}


// RVA 0x754530


UnityEngine_Rect_o *
UnityEngine_UI_Extensions_UILineRenderer__get_uvRect
          (UnityEngine_Rect_o *__return_storage_ptr__,UnityEngine_UI_RawImage_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = this->m_UVRect.fields.m_YMin;
  fVar2 = this->m_UVRect.fields.m_Width;
  fVar3 = this->m_UVRect.fields.m_Height;
  (__return_storage_ptr__->fields).m_XMin = this->m_UVRect.fields.m_XMin;
  (__return_storage_ptr__->fields).m_YMin = fVar1;
  (__return_storage_ptr__->fields).m_Width = fVar2;
  (__return_storage_ptr__->fields).m_Height = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x7545f0


void UnityEngine_UI_Extensions_UILineRenderer__set_uvRect
               (UnityEngine_UI_RawImage_o *__this,UnityEngine_Rect_o *value,MethodInfo *method)

{
  UnityEngine_UI_RawImage_c *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((((this->m_UVRect.fields.m_XMin == (value->fields).m_XMin) &&
       (this->m_UVRect.fields.m_YMin == (value->fields).m_YMin)) &&
      (this->m_UVRect.fields.m_Width == (value->fields).m_Width)) &&
     (this->m_UVRect.fields.m_Height == (value->fields).m_Height)) {
    return;
  }
  fVar2 = (value->fields).m_XMin;
  fVar3 = (value->fields).m_YMin;
  fVar4 = (value->fields).m_Width;
  fVar5 = (value->fields).m_Height;
  pUVar1 = __this->klass;
  this->m_UVRect.fields.m_XMin = fVar2;
  this->m_UVRect.fields.m_YMin = fVar3;
  this->m_UVRect.fields.m_Width = fVar4;
  this->m_UVRect.fields.m_Height = fVar5;
                                          (*(pUVar1->vtable)._28_SetVerticesDirty.methodPtr)
            (fVar2,(pUVar1->vtable)._28_SetVerticesDirty.method);
  return;
}


// RVA 0x752eb0


void UnityEngine_UI_Extensions_UILineRenderer__OnPopulateMesh
               (UnityEngine_UI_Extensions_UILineRenderer_o *__this,UnityEngine_UI_VertexHelper_o *vh
               ,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Vector2_array *pUVar2;
  code *pcVar3;
  UnityEngine_Vector2_o end;
  UnityEngine_Vector2_o end_00;
  UnityEngine_Vector2_o end_01;
  UnityEngine_Vector2_o start;
  UnityEngine_Vector2_o start_00;
  UnityEngine_Vector2_o start_01;
  UnityEngine_Vector2_o end_02;
  UnityEngine_Vector2_o end_03;
  UnityEngine_Vector2_o start_02;
  UnityEngine_Vector2_o start_03;
  undefined8 uVar4;
  Il2CppClass *pIVar5;
  void *pvVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  UnityEngine_Color32_Fields UVar9;
  void *pvVar10;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Il2CppClass *pIVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  void *pvVar23;
  void *pvVar24;
  undefined8 uVar25;
  UnityEngine_RectTransform_o *pUVar26;
  UnityEngine_Rect_o *pUVar27;
  UnityEngine_Vector2_o UVar28;
  UnityEngine_Vector2_o UVar29;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_UIVertex_array *pUVar30;
  Il2CppObject *pIVar31;
  float *pfVar32;
  int index;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  Il2CppClass *pIVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fStackX_c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  UnityEngine_Rect_o aUStack_168 [6];
  Il2CppClass *pIStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  Il2CppClass *pIStack_f4;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [176];
  
  if (this->Points == (UnityEngine_Vector2_array *)0x0) {
    return;
  }
  pUVar26 = UnityEngine_UI_Graphic__get_rectTransform
                      ((UnityEngine_UI_Graphic_o *)__this);
  if (pUVar26 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar27 = UnityEngine_RectTransform__get_rect(aUStack_168,pUVar26);
    fVar44 = (pUVar27->fields).m_Width;
    pUVar26 = UnityEngine_UI_Graphic__get_rectTransform
                        ((UnityEngine_UI_Graphic_o *)__this);
    if (pUVar26 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar27 = UnityEngine_RectTransform__get_rect(aUStack_168,pUVar26);
      fVar43 = (pUVar27->fields).m_Height;
      pUVar26 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)__this);
      if (pUVar26 != (UnityEngine_RectTransform_o *)0x0) {
        UVar28 = UnityEngine_RectTransform__get_pivot(pUVar26);
        pUVar26 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)__this);
        if (pUVar26 != (UnityEngine_RectTransform_o *)0x0) {
          pUVar27 = UnityEngine_RectTransform__get_rect(aUStack_168,pUVar26);
          fVar40 = (pUVar27->fields).m_Width;
          pUVar26 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)__this);
          if (pUVar26 != (UnityEngine_RectTransform_o *)0x0) {
            UVar29 = UnityEngine_RectTransform__get_pivot(pUVar26);
            pUVar26 = UnityEngine_UI_Graphic__get_rectTransform
                                ((UnityEngine_UI_Graphic_o *)__this);
            if (pUVar26 != (UnityEngine_RectTransform_o *)0x0) {
              fVar40 = -UVar28.fields.x * fVar40;
              pUVar27 = UnityEngine_RectTransform__get_rect(aUStack_168,pUVar26);
              fStackX_c = UVar29.fields.y;
              fVar42 = -fStackX_c * (pUVar27->fields).m_Height;
              if (this->relativeSize == false) {
                fVar44 = 1.0;
                fVar43 = 1.0;
              }
              if (this->UseMargins != false) {
                fVar44 = fVar44 - this->Margin.fields.x;
                fVar43 = fVar43 - this->Margin.fields.y;
                fVar40 = this->Margin.fields.x * 0.5 + fVar40;
                fVar42 = this->Margin.fields.y * 0.5 + fVar42;
              }
              if (vh != (UnityEngine_UI_VertexHelper_o *)0x0) {
                UnityEngine_UI_VertexHelper__Clear(vh);
                __this_00 = (System_Collections_Generic_List_object__o *)
                            func_0x00018044fd60(System_Collections_Generic_List<UIVertex__>_TypeInfo
                                               );
                System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                          ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
                           _Method_System_Collections_Generic_List<UIVertex__>__ctor__);
                pUVar2 = this->Points;
                uVar33 = 1;
                if (this->LineList == false) {
                  while (pUVar2 != (UnityEngine_Vector2_array *)0x0) {
                    if ((int)pUVar2->max_length <= (int)uVar33) goto code_r0x000180753456;
                    pUVar2 = this->Points;
                    if (pUVar2 == (UnityEngine_Vector2_array *)0x0) break;
                    if (((uint)pUVar2->max_length <= uVar33 - 1) ||
                       ((uint)pUVar2->max_length <= uVar33)) goto code_r0x000180753cfc;
                    fVar36 = fVar44 * pUVar2->m_Items[(longlong)(int)uVar33 + -1].fields.x + fVar40;
                    fVar38 = fVar43 * pUVar2->m_Items[(longlong)(int)uVar33 + -1].fields.y + fVar42;
                    fVar35 = fVar44 * pUVar2->m_Items[(int)uVar33].fields.x + fVar40;
                    fVar39 = fVar43 * pUVar2->m_Items[(int)uVar33].fields.y + fVar42;
                    if ((this->LineCaps != false) && (uVar33 == 1)) {
                      end.fields.y = fVar39;
                      end.fields.x = fVar35;
                      start.fields.y = fVar38;
                      start.fields.x = fVar36;
                      pUVar30 = UnityEngine_UI_Extensions_UILineRenderer__CreateLineCap
                                          (__this,start,end,0);
                      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
                      FUN_1800036f0(__this_00,pUVar30,
                                    _Method_System_Collections_Generic_List<UIVertex__>_Add__);
                    }
                    end_00.fields.y = fVar39;
                    end_00.fields.x = fVar35;
                    start_00.fields.y = fVar38;
                    start_00.fields.x = fVar36;
                    pUVar30 = UnityEngine_UI_Extensions_UILineRenderer__CreateLineSegment
                                        (__this,start_00,end_00,1);
                    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
                    FUN_1800036f0(__this_00,pUVar30,
                                  _Method_System_Collections_Generic_List<UIVertex__>_Add__);
                    if (this->LineCaps != false) {
                      pUVar2 = this->Points;
                      if (pUVar2 == (UnityEngine_Vector2_array *)0x0) break;
                      if (uVar33 == (int)pUVar2->max_length - 1U) {
                        end_02.fields.y = fVar39;
                        end_02.fields.x = fVar35;
                        start_02.fields.y = fVar38;
                        start_02.fields.x = fVar36;
                        pUVar30 = UnityEngine_UI_Extensions_UILineRenderer__CreateLineCap
                                            (__this,start_02,end_02,2);
                        FUN_1800036f0(__this_00,pUVar30,
                                      _Method_System_Collections_Generic_List<UIVertex__>_Add__);
                      }
                    }
                    uVar33 = uVar33 + 1;
                    pUVar2 = this->Points;
                  }
                }
                else {
                  while (pUVar2 != (UnityEngine_Vector2_array *)0x0) {
                    if ((int)pUVar2->max_length <= (int)uVar33) goto code_r0x000180753456;
                    pUVar2 = this->Points;
                    if (pUVar2 == (UnityEngine_Vector2_array *)0x0) break;
                    if (((uint)pUVar2->max_length <= uVar33 - 1) ||
                       ((uint)pUVar2->max_length <= uVar33)) goto code_r0x000180753cfc;
                    fVar36 = fVar44 * pUVar2->m_Items[(longlong)(int)uVar33 + -1].fields.x + fVar40;
                    fVar38 = fVar43 * pUVar2->m_Items[(longlong)(int)uVar33 + -1].fields.y + fVar42;
                    fVar35 = fVar44 * pUVar2->m_Items[(int)uVar33].fields.x + fVar40;
                    fVar39 = fVar43 * pUVar2->m_Items[(int)uVar33].fields.y + fVar42;
                    if (this->LineCaps != false) {
                      UVar28.fields.y = fVar39;
                      UVar28.fields.x = fVar35;
                      UVar29.fields.y = fVar38;
                      UVar29.fields.x = fVar36;
                      pUVar30 = UnityEngine_UI_Extensions_UILineRenderer__CreateLineCap
                                          (__this,UVar29,UVar28,0);
                      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
                      FUN_1800036f0(__this_00,pUVar30,
                                    _Method_System_Collections_Generic_List<UIVertex__>_Add__);
                    }
                    end_01.fields.y = fVar39;
                    end_01.fields.x = fVar35;
                    start_01.fields.y = fVar38;
                    start_01.fields.x = fVar36;
                    pUVar30 = UnityEngine_UI_Extensions_UILineRenderer__CreateLineSegment
                                        (__this,start_01,end_01,1);
                    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
                    FUN_1800036f0(__this_00,pUVar30,
                                  _Method_System_Collections_Generic_List<UIVertex__>_Add__);
                    if (this->LineCaps != false) {
                      end_03.fields.y = fVar39;
                      end_03.fields.x = fVar35;
                      start_03.fields.y = fVar38;
                      start_03.fields.x = fVar36;
                      pUVar30 = UnityEngine_UI_Extensions_UILineRenderer__CreateLineCap
                                          (__this,start_03,end_03,2);
                      FUN_1800036f0(__this_00,pUVar30,
                                    _Method_System_Collections_Generic_List<UIVertex__>_Add__);
                    }
                    uVar33 = uVar33 + 2;
                    pUVar2 = this->Points;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto DAT_180753cf6;
code_r0x000180753456:
  index = 0;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    do {
      if ((__this_00->fields)._size <= index) {
        return;
      }
      if ((this->LineList == false) && (index < (__this_00->fields)._size + -1)) {
        pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,index,
                             _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
        if (pIVar31 == (Il2CppObject *)0x0) break;
        if (*(uint *)&pIVar31[1].monitor < 2) goto code_r0x000180753cfc;
        fVar44 = *(float *)((longlong)&pIVar31[8].monitor + 4);
        fVar43 = *(float *)&pIVar31[9].klass;
        fVar40 = *(float *)((longlong)&pIVar31[9].klass + 4);
        pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,index,
                             _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
        if (pIVar31 == (Il2CppObject *)0x0) break;
        if (*(uint *)&pIVar31[1].monitor < 3) goto code_r0x000180753cfc;
        fVar44 = fVar44 - *(float *)&pIVar31[0xf].monitor;
        fVar43 = fVar43 - *(float *)((longlong)&pIVar31[0xf].monitor + 4);
        fStack_180 = fVar40 - *(float *)&pIVar31[0x10].klass;
        fStack_188 = fVar44;
        fStack_184 = fVar43;
        pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,index + 1,
                             _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
        if (pIVar31 == (Il2CppObject *)0x0) break;
        if (*(uint *)&pIVar31[1].monitor < 3) goto code_r0x000180753cfc;
        fVar40 = *(float *)&pIVar31[0xf].monitor;
        fVar42 = *(float *)((longlong)&pIVar31[0xf].monitor + 4);
        fVar35 = *(float *)&pIVar31[0x10].klass;
        pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,index + 1,
                             _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
        if (pIVar31 == (Il2CppObject *)0x0) break;
        if (*(uint *)&pIVar31[1].monitor < 2) goto code_r0x000180753cfc;
        fStack_178 = fVar40 - *(float *)((longlong)&pIVar31[8].monitor + 4);
        fStack_174 = fVar42 - *(float *)&pIVar31[9].klass;
        fStack_170 = fVar35 - *(float *)((longlong)&pIVar31[9].klass + 4);
        fVar40 = (float)FUN_18069b540(CONCAT44(fVar43,fVar44),CONCAT44(fStack_174,fStack_178),0);
        fVar40 = fVar40 * 0.017453292;
        pfVar32 = (float *)FUN_18063e580(auStack_e8,&fStack_188,0);
        fVar44 = *pfVar32;
        fVar43 = pfVar32[1];
        pfVar32 = (float *)FUN_18063e580(auStack_d8,&fStack_178,0);
        if (fVar44 * pfVar32[1] - fVar43 * *pfVar32 < 0.0) {
          fVar44 = -1.0;
        }
        else {
          fVar44 = 1.0;
        }
        fVar43 = (float)FUN_1804e52d0(fVar40 * 0.5);
        fVar43 = this->LineThickness / (fVar43 + fVar43);
        pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,index,
                             _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
        if (pIVar31 == (Il2CppObject *)0x0) break;
        if (*(uint *)&pIVar31[1].monitor < 3) goto code_r0x000180753cfc;
        fVar42 = *(float *)&pIVar31[0xf].monitor;
        fVar35 = *(float *)((longlong)&pIVar31[0xf].monitor + 4);
        fVar36 = *(float *)&pIVar31[0x10].klass;
        pfVar32 = (float *)FUN_18063e580(auStack_c8,&fStack_188,0);
        fVar42 = fVar42 - fVar44 * fVar43 * *pfVar32;
        fVar35 = fVar35 - fVar44 * fVar43 * pfVar32[1];
        fVar36 = fVar36 - fVar44 * fVar43 * pfVar32[2];
        pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,index,
                             _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
        if (pIVar31 == (Il2CppObject *)0x0) break;
        if (*(uint *)&pIVar31[1].monitor < 4) goto code_r0x000180753cfc;
        fVar38 = *(float *)((longlong)&pIVar31[0x16].klass + 4);
        fVar39 = *(float *)&pIVar31[0x16].monitor;
        fVar37 = *(float *)((longlong)&pIVar31[0x16].monitor + 4);
        pfVar32 = (float *)FUN_18063e580(aUStack_168,&fStack_188,0);
        fVar38 = fVar44 * fVar43 * *pfVar32 + fVar38;
        iVar1 = this->LineJoins;
        fVar39 = fVar44 * fVar43 * pfVar32[1] + fVar39;
        fVar37 = fVar44 * fVar43 * pfVar32[2] + fVar37;
        if (iVar1 == 1) {
          fVar34 = (float)FUN_18058b4a0(&fStack_188,0);
          if (((fVar34 * 0.5 <= fVar43) ||
              (fVar34 = (float)FUN_18058b4a0(&fStack_178,0), fVar34 * 0.5 <= fVar43)) ||
             (fVar40 <= 0.2617994)) {
code_r0x0001807538b3:
            fVar34 = (float)FUN_18058b4a0(&fStack_188,0);
            if (((fVar43 < fVar34 * 0.5) &&
                (fVar34 = (float)FUN_18058b4a0(&fStack_178,0), fVar43 < fVar34 * 0.5)) &&
               (0.5235988 < fVar40)) {
              if (fVar44 < 0.0) {
                pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (__this_00,index,
                                     _Method_System_Collections_Generic_List<UIVertex__>_get_Item__)
                ;
                if (pIVar31 == (Il2CppObject *)0x0) break;
                if (*(uint *)&pIVar31[1].monitor < 3) {
code_r0x000180753cfc:
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                pIVar31[0xf].monitor = (void *)CONCAT44(fVar35,fVar42);
                *(float *)&pIVar31[0x10].klass = fVar36;
                pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (__this_00,index + 1,
                                     _Method_System_Collections_Generic_List<UIVertex__>_get_Item__)
                ;
                if (pIVar31 == (Il2CppObject *)0x0) break;
                if (*(uint *)&pIVar31[1].monitor < 2) goto code_r0x000180753cfc;
                *(ulonglong *)((longlong)&pIVar31[8].monitor + 4) = CONCAT44(fVar35,fVar42);
                *(float *)((longlong)&pIVar31[9].klass + 4) = fVar36;
              }
              else {
                pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (__this_00,index,
                                     _Method_System_Collections_Generic_List<UIVertex__>_get_Item__)
                ;
                if (pIVar31 == (Il2CppObject *)0x0) break;
                if (*(uint *)&pIVar31[1].monitor < 4) goto code_r0x000180753cfc;
                pIVar41 = (Il2CppClass *)CONCAT44(fVar39,fVar38);
                *(Il2CppClass **)((longlong)&pIVar31[0x16].klass + 4) = pIVar41;
                *(float *)((longlong)&pIVar31[0x16].monitor + 4) = fVar37;
                pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (__this_00,index + 1,
                                     _Method_System_Collections_Generic_List<UIVertex__>_get_Item__)
                ;
                if (pIVar31 == (Il2CppObject *)0x0) break;
                if (*(int *)&pIVar31[1].monitor == 0) goto code_r0x000180753cfc;
                pIVar31[2].klass = pIVar41;
                *(float *)&pIVar31[2].monitor = fVar37;
              }
            }
            pUVar30 = (UnityEngine_UIVertex_array *)
                      func_0x00018044ee90(UnityEngine_UIVertex___TypeInfo,4);
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if (*(uint *)&pIVar31[1].monitor < 3) goto code_r0x000180753cfc;
            if (pUVar30 == (UnityEngine_UIVertex_array *)0x0) break;
            if ((int)pUVar30->max_length == 0) goto code_r0x000180753cfc;
            pIStack_108 = (Il2CppClass *)pIVar31[0x14].monitor;
            pIVar41 = pIVar31[0x15].klass;
            uVar4 = *(undefined8 *)((longlong)&pIVar31[0x15].klass + 4);
            pIStack_f4 = *(Il2CppClass **)((longlong)&pIVar31[0x15].monitor + 4);
            pIVar5 = pIVar31[0x10].klass;
            pvVar6 = pIVar31[0x10].monitor;
            pIVar7 = pIVar31[0x11].klass;
            pvVar8 = pIVar31[0x11].monitor;
            UVar9 = (UnityEngine_Color32_Fields)pIVar31[0x12].klass;
            pvVar10 = pIVar31[0x12].monitor;
            pIVar11 = pIVar31[0x13].klass;
            pvVar12 = pIVar31[0x13].monitor;
            pIVar13 = pIVar31[0x14].klass;
            *(void **)&pUVar30->m_Items[0].fields.position.fields = pIVar31[0xf].monitor;
            *(Il2CppClass **)&pUVar30->m_Items[0].fields.position.fields.z = pIVar5;
            *(void **)&pUVar30->m_Items[0].fields.normal.fields.y = pvVar6;
            *(Il2CppClass **)&pUVar30->m_Items[0].fields.tangent.fields = pIVar7;
            *(void **)&pUVar30->m_Items[0].fields.tangent.fields.z = pvVar8;
            pUVar30->m_Items[0].fields.color.fields = UVar9;
            *(void **)&pUVar30->m_Items[0].fields.uv0.fields = pvVar10;
            *(Il2CppClass **)&pUVar30->m_Items[0].fields.uv0.fields.z = pIVar11;
            *(void **)&pUVar30->m_Items[0].fields.uv1.fields = pvVar12;
            *(Il2CppClass **)&pUVar30->m_Items[0].fields.uv1.fields.z = pIVar13;
            uStack_100 = SUB84(pIVar41,0);
            uStack_fc = (undefined4)uVar4;
            uStack_f8 = (undefined4)((ulonglong)uVar4 >> 0x20);
            *(Il2CppClass **)&pUVar30->m_Items[0].fields.uv2.fields = pIStack_108;
            pUVar30->m_Items[0].fields.uv2.fields.z = (float)uStack_100;
            pUVar30->m_Items[0].fields.uv2.fields.w = (float)uStack_fc;
            *(undefined8 *)&pUVar30->m_Items[0].fields.uv2.fields.w = uVar4;
            *(Il2CppClass **)&pUVar30->m_Items[0].fields.uv3.fields.y = pIStack_f4;
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if ((*(uint *)&pIVar31[1].monitor < 4) || ((uint)pUVar30->max_length < 2))
            goto code_r0x000180753cfc;
            pIStack_108 = *(Il2CppClass **)((longlong)&pIVar31[0x1b].klass + 4);
            uVar4 = *(undefined8 *)((longlong)&pIVar31[0x1b].monitor + 4);
            pIVar41 = pIVar31[0x1c].klass;
            pIStack_f4 = (Il2CppClass *)pIVar31[0x1c].monitor;
            uVar14 = *(undefined8 *)((longlong)&pIVar31[0x16].monitor + 4);
            uVar15 = *(undefined8 *)((longlong)&pIVar31[0x17].klass + 4);
            uVar16 = *(undefined8 *)((longlong)&pIVar31[0x17].monitor + 4);
            uVar17 = *(undefined8 *)((longlong)&pIVar31[0x18].klass + 4);
            uVar18 = *(undefined8 *)((longlong)&pIVar31[0x18].monitor + 4);
            uVar19 = *(undefined8 *)((longlong)&pIVar31[0x19].klass + 4);
            uVar20 = *(undefined8 *)((longlong)&pIVar31[0x19].monitor + 4);
            uVar21 = *(undefined8 *)((longlong)&pIVar31[0x1a].klass + 4);
            uVar22 = *(undefined8 *)((longlong)&pIVar31[0x1a].monitor + 4);
            *(undefined8 *)&pUVar30->m_Items[0].fields.uv3.fields.w =
                 *(undefined8 *)((longlong)&pIVar31[0x16].klass + 4);
            pUVar30->m_Items[1].fields.position.fields.y = (float)(int)uVar14;
            pUVar30->m_Items[1].fields.position.fields.z = (float)(int)((ulonglong)uVar14 >> 0x20);
            pUVar30->m_Items[1].fields.normal.fields.x = (float)(int)uVar15;
            pUVar30->m_Items[1].fields.normal.fields.y = (float)(int)((ulonglong)uVar15 >> 0x20);
            *(undefined8 *)&pUVar30->m_Items[1].fields.normal.fields.z = uVar16;
            pUVar30->m_Items[1].fields.tangent.fields.y = (float)(int)uVar17;
            pUVar30->m_Items[1].fields.tangent.fields.z = (float)(int)((ulonglong)uVar17 >> 0x20);
            *(undefined8 *)&pUVar30->m_Items[1].fields.tangent.fields.w = uVar18;
            *(undefined8 *)&pUVar30->m_Items[1].fields.color.fields.r = uVar19;
            pUVar30->m_Items[1].fields.uv0.fields.y = (float)(int)uVar20;
            pUVar30->m_Items[1].fields.uv0.fields.z = (float)(int)((ulonglong)uVar20 >> 0x20);
            *(undefined8 *)&pUVar30->m_Items[1].fields.uv0.fields.w = uVar21;
            pUVar30->m_Items[1].fields.uv1.fields.y = (float)(int)uVar22;
            pUVar30->m_Items[1].fields.uv1.fields.z = (float)(int)((ulonglong)uVar22 >> 0x20);
            uStack_100 = (undefined4)uVar4;
            uStack_fc = SUB84(pIVar41,0);
            uStack_f8 = (undefined4)((ulonglong)pIVar41 >> 0x20);
            *(Il2CppClass **)&pUVar30->m_Items[1].fields.uv1.fields.w = pIStack_108;
            pUVar30->m_Items[1].fields.uv2.fields.y = (float)uStack_100;
            pUVar30->m_Items[1].fields.uv2.fields.z = (float)uStack_fc;
            *(Il2CppClass **)&pUVar30->m_Items[1].fields.uv2.fields.z = pIVar41;
            *(Il2CppClass **)&pUVar30->m_Items[1].fields.uv3.fields = pIStack_f4;
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index + 1,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if ((*(int *)&pIVar31[1].monitor == 0) || ((uint)pUVar30->max_length < 3))
            goto code_r0x000180753cfc;
            pIStack_108 = pIVar31[7].klass;
            pvVar6 = pIVar31[7].monitor;
            uVar4 = *(undefined8 *)((longlong)&pIVar31[7].monitor + 4);
            pIStack_f4 = *(Il2CppClass **)((longlong)&pIVar31[8].klass + 4);
            pvVar8 = pIVar31[2].monitor;
            pIVar41 = pIVar31[3].klass;
            pvVar10 = pIVar31[3].monitor;
            pIVar5 = pIVar31[4].klass;
            pvVar12 = pIVar31[4].monitor;
            UVar9 = (UnityEngine_Color32_Fields)pIVar31[5].klass;
            pvVar23 = pIVar31[5].monitor;
            pIVar7 = pIVar31[6].klass;
            pvVar24 = pIVar31[6].monitor;
            *(Il2CppClass **)&pUVar30->m_Items[1].fields.uv3.fields.z = pIVar31[2].klass;
            *(void **)&pUVar30->m_Items[2].fields.position.fields = pvVar8;
            *(Il2CppClass **)&pUVar30->m_Items[2].fields.position.fields.z = pIVar41;
            *(void **)&pUVar30->m_Items[2].fields.normal.fields.y = pvVar10;
            *(Il2CppClass **)&pUVar30->m_Items[2].fields.tangent.fields = pIVar5;
            *(void **)&pUVar30->m_Items[2].fields.tangent.fields.z = pvVar12;
            pUVar30->m_Items[2].fields.color.fields = UVar9;
            *(void **)&pUVar30->m_Items[2].fields.uv0.fields = pvVar23;
            *(Il2CppClass **)&pUVar30->m_Items[2].fields.uv0.fields.z = pIVar7;
            *(void **)&pUVar30->m_Items[2].fields.uv1.fields = pvVar24;
            uStack_100 = SUB84(pvVar6,0);
            uStack_fc = (undefined4)uVar4;
            uStack_f8 = (undefined4)((ulonglong)uVar4 >> 0x20);
            *(Il2CppClass **)&pUVar30->m_Items[2].fields.uv1.fields.z = pIStack_108;
            pUVar30->m_Items[2].fields.uv2.fields.x = (float)uStack_100;
            pUVar30->m_Items[2].fields.uv2.fields.y = (float)uStack_fc;
            pUVar30->m_Items[2].fields.uv2.fields.y = (float)(int)uVar4;
            pUVar30->m_Items[2].fields.uv2.fields.z = (float)(int)((ulonglong)uVar4 >> 0x20);
            *(Il2CppClass **)&pUVar30->m_Items[2].fields.uv2.fields.w = pIStack_f4;
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index + 1,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if ((*(uint *)&pIVar31[1].monitor < 2) || ((uint)pUVar30->max_length < 4))
            goto code_r0x000180753cfc;
            pIStack_108 = *(Il2CppClass **)((longlong)&pIVar31[0xd].monitor + 4);
            uVar4 = *(undefined8 *)((longlong)&pIVar31[0xe].klass + 4);
            pvVar6 = pIVar31[0xe].monitor;
            pIStack_f4 = pIVar31[0xf].klass;
            uVar14 = *(undefined8 *)((longlong)&pIVar31[8].monitor + 4);
            uVar15 = *(undefined8 *)((longlong)&pIVar31[9].klass + 4);
            uVar16 = *(undefined8 *)((longlong)&pIVar31[9].monitor + 4);
            uVar17 = *(undefined8 *)((longlong)&pIVar31[10].klass + 4);
            uVar18 = *(undefined8 *)((longlong)&pIVar31[10].monitor + 4);
            uVar19 = *(undefined8 *)((longlong)&pIVar31[0xb].klass + 4);
            uVar20 = *(undefined8 *)((longlong)&pIVar31[0xb].monitor + 4);
            uVar21 = *(undefined8 *)((longlong)&pIVar31[0xc].klass + 4);
            uVar22 = *(undefined8 *)((longlong)&pIVar31[0xc].monitor + 4);
            uVar25 = *(undefined8 *)((longlong)&pIVar31[0xd].klass + 4);
            pUVar30->m_Items[2].fields.uv3.fields.y = (float)(int)uVar14;
            pUVar30->m_Items[2].fields.uv3.fields.z = (float)(int)((ulonglong)uVar14 >> 0x20);
            *(undefined8 *)&pUVar30->m_Items[2].fields.uv3.fields.w = uVar15;
            pUVar30->m_Items[3].fields.position.fields.y = (float)(int)uVar16;
            pUVar30->m_Items[3].fields.position.fields.z = (float)(int)((ulonglong)uVar16 >> 0x20);
            pUVar30->m_Items[3].fields.normal.fields.x = (float)(int)uVar17;
            pUVar30->m_Items[3].fields.normal.fields.y = (float)(int)((ulonglong)uVar17 >> 0x20);
            *(undefined8 *)&pUVar30->m_Items[3].fields.normal.fields.z = uVar18;
            pUVar30->m_Items[3].fields.tangent.fields.y = (float)(int)uVar19;
            pUVar30->m_Items[3].fields.tangent.fields.z = (float)(int)((ulonglong)uVar19 >> 0x20);
            *(undefined8 *)&pUVar30->m_Items[3].fields.tangent.fields.w = uVar20;
            *(undefined8 *)&pUVar30->m_Items[3].fields.color.fields.r = uVar21;
            uStack_100 = (undefined4)uVar4;
            pUVar30->m_Items[3].fields.uv0.fields.y = (float)(int)uVar22;
            pUVar30->m_Items[3].fields.uv0.fields.z = (float)(int)((ulonglong)uVar22 >> 0x20);
            *(undefined8 *)&pUVar30->m_Items[3].fields.uv0.fields.w = uVar25;
            uStack_fc = SUB84(pvVar6,0);
            uStack_f8 = (undefined4)((ulonglong)pvVar6 >> 0x20);
            *(Il2CppClass **)&pUVar30->m_Items[3].fields.uv1.fields.y = pIStack_108;
            *(ulonglong *)&pUVar30->m_Items[3].fields.uv1.fields.w = CONCAT44(uStack_fc,uStack_100);
            *(void **)&pUVar30->m_Items[3].fields.uv2.fields = pvVar6;
            *(Il2CppClass **)&pUVar30->m_Items[3].fields.uv2.fields.z = pIStack_f4;
            UnityEngine_UI_VertexHelper__AddUIVertexQuad(vh,pUVar30);
          }
          else {
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if (*(uint *)&pIVar31[1].monitor < 3) goto code_r0x000180753cfc;
            pIVar31[0xf].monitor = (void *)CONCAT44(fVar35,fVar42);
            *(float *)&pIVar31[0x10].klass = fVar36;
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if (*(uint *)&pIVar31[1].monitor < 4) goto code_r0x000180753cfc;
            pIVar41 = (Il2CppClass *)CONCAT44(fVar39,fVar38);
            *(Il2CppClass **)((longlong)&pIVar31[0x16].klass + 4) = pIVar41;
            *(float *)((longlong)&pIVar31[0x16].monitor + 4) = fVar37;
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index + 1,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar31[1].monitor == 0) goto code_r0x000180753cfc;
            pIVar31[2].klass = pIVar41;
            *(float *)&pIVar31[2].monitor = fVar37;
            pIVar31 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index + 1,
                                 _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
            if (pIVar31 == (Il2CppObject *)0x0) break;
            if (*(uint *)&pIVar31[1].monitor < 2) goto code_r0x000180753cfc;
            *(ulonglong *)((longlong)&pIVar31[8].monitor + 4) = CONCAT44(fVar35,fVar42);
            *(float *)((longlong)&pIVar31[9].klass + 4) = fVar36;
          }
        }
        else if (iVar1 == 0) goto code_r0x0001807538b3;
      }
      pUVar30 = (UnityEngine_UIVertex_array *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_00,index,
                           _Method_System_Collections_Generic_List<UIVertex__>_get_Item__);
      UnityEngine_UI_VertexHelper__AddUIVertexQuad(vh,pUVar30);
      index = index + 1;
    } while( true );
  }
DAT_180753cf6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x752a40


UnityEngine_UIVertex_array *
UnityEngine_UI_Extensions_UILineRenderer__CreateLineCap
          (UnityEngine_UI_Extensions_UILineRenderer_o *__this,UnityEngine_Vector2_o start,
          UnityEngine_Vector2_o end,int32_t type,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  UnityEngine_UIVertex_array *pUVar4;
  int32_t type_00;
  float fVar5;
  float fVar6;
  undefined8 uStack_58;
  UnityEngine_Vector2_Fields UStack_50;
  UnityEngine_Vector2_Fields UStack_48;
  
  UStack_50 = start.fields;
  UStack_48 = end.fields;
  fVar5 = end.fields.x;
  fVar6 = start.fields.x;
  fVar2 = UStack_48.y;
  fVar1 = UStack_50.y;
  if (type == 0) {
    uStack_58 = CONCAT44(UStack_48.y - UStack_50.y,fVar5 - fVar6);
    uVar3 = FUN_1805f2170(&uStack_58,0);
    fVar2 = this->LineThickness;
    uStack_58._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    end.fields.x = fVar6 - (float)uVar3 * fVar2 * 0.5;
    type_00 = 0;
    end.fields.y = fVar1 - uStack_58._4_4_ * fVar2 * 0.5;
    uStack_58 = uVar3;
  }
  else {
    if (type != 2) {
      UnityEngine_Debug__LogError
                (_Str_Bad_SegmentType_passed_in_to_CreateLineCap__Must_be_SegmentT,(MethodInfo *)0x0
                );
      return (UnityEngine_UIVertex_array *)0x0;
    }
    uStack_58 = CONCAT44(UStack_48.y - UStack_50.y,fVar5 - fVar6);
    uVar3 = FUN_1805f2170(&uStack_58,0);
    fVar1 = this->LineThickness;
    uStack_58._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    start.fields.x = (float)uVar3 * fVar1 * 0.5 + fVar5;
    type_00 = 2;
    start.fields.y = uStack_58._4_4_ * fVar1 * 0.5 + fVar2;
    uStack_58 = uVar3;
  }
  pUVar4 = UnityEngine_UI_Extensions_UILineRenderer__CreateLineSegment
                     (__this,end,start,type_00);
  return pUVar4;
}


// RVA 0x752c10


UnityEngine_UIVertex_array *
UnityEngine_UI_Extensions_UILineRenderer__CreateLineSegment
          (UnityEngine_UI_Extensions_UILineRenderer_o *__this,UnityEngine_Vector2_o start,
          UnityEngine_Vector2_o end,int32_t type,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  undefined4 uVar4;
  float fVar5;
  UnityEngine_UIVertex_StaticFields *pUVar6;
  code *pcVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  UnityEngine_Vector3_Fields *pUVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  longlong lVar25;
  UnityEngine_UIVertex_array *pUVar26;
  float *pfVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  uint uVar31;
  UnityEngine_Vector2_array *pUVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  float fVar38;
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined4 unaff_XMM9_Da;
  undefined4 unaff_XMM9_Db;
  undefined4 unaff_XMM9_Dc;
  undefined4 unaff_XMM9_Dd;
  undefined4 unaff_XMM10_Da;
  undefined4 unaff_XMM10_Db;
  undefined4 unaff_XMM10_Dc;
  undefined4 unaff_XMM10_Dd;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  undefined4 unaff_XMM12_Da;
  undefined4 unaff_XMM12_Db;
  undefined4 unaff_XMM12_Dc;
  undefined4 unaff_XMM12_Dd;
  undefined4 unaff_XMM13_Da;
  undefined4 unaff_XMM13_Db;
  undefined4 unaff_XMM13_Dc;
  undefined4 unaff_XMM13_Dd;
  UnityEngine_Vector2_Fields UStackX_8;
  undefined8 uStack_1b8;
  ulonglong uStack_1b0;
  undefined8 uStack_190;
  float fStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_138 [96];
  undefined8 uStack_d8;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  UnityEngine_Vector2_Fields UStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  uStack_48 = CONCAT44(unaff_XMM9_Db,unaff_XMM9_Da);
  uStack_40 = CONCAT44(unaff_XMM9_Dd,unaff_XMM9_Dc);
  uStack_58 = CONCAT44(unaff_XMM10_Db,unaff_XMM10_Da);
  uStack_50 = CONCAT44(unaff_XMM10_Dd,unaff_XMM10_Dc);
  uStack_68 = CONCAT44(unaff_XMM11_Db,unaff_XMM11_Da);
  uStack_60 = CONCAT44(unaff_XMM11_Dd,unaff_XMM11_Dc);
  uStack_78 = CONCAT44(unaff_XMM12_Db,unaff_XMM12_Da);
  uStack_70 = CONCAT44(unaff_XMM12_Dd,unaff_XMM12_Dc);
  uStack_88 = CONCAT44(unaff_XMM13_Db,unaff_XMM13_Da);
  uStack_80 = CONCAT44(unaff_XMM13_Dd,unaff_XMM13_Dc);
  UStackX_8 = start.fields;
  UStack_98 = end.fields;
  uStack_38 = unaff_XMM8_Qa;
  uStack_30 = unaff_XMM8_Qb;
  uStack_28 = unaff_XMM7_Qa;
  uStack_20 = unaff_XMM7_Qb;
  if (cRam0000000184bdea6c == '\0') {
    uStack_c0 = 0x80752c7b;
    uStack_bc = 1;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<UIVertex>__ctor__);
    uStack_c0 = 0x80752c87;
    uStack_bc = 1;
    il2cpp_init_metadata(&System_Collections_Generic_List<UIVertex>_TypeInfo);
    uStack_c0 = 0x80752c93;
    uStack_bc = 1;
    il2cpp_init_metadata(&UnityEngine_UI_Extensions_UILineRenderer_TypeInfo);
    uStack_c0 = 0x80752c9f;
    uStack_bc = 1;
    il2cpp_init_metadata(&UnityEngine_Vector2___TypeInfo);
    cRam0000000184bdea6c = '\x01';
  }
  uStack_c0 = 0x80752cb2;
  uStack_bc = 1;
  __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
              func_0x00018044fd60(System_Collections_Generic_List<UIVertex>_TypeInfo);
  uStack_c0 = 0x80752cc1;
  uStack_bc = 1;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_00,_Method_System_Collections_Generic_List<UIVertex>__ctor__);
  if (*(int *)&(UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->_2).field_0x1c == 0) {
    uStack_c0 = 0x80752cd9;
    uStack_bc = 1;
    func_0x00018044fe60(UnityEngine_UI_Extensions_UILineRenderer_TypeInfo);
  }
  if (type == 0) {
    if (*(int *)&(UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->_2).field_0x1c == 0) {
      uStack_c0 = 0x80752d2c;
      uStack_bc = 1;
      func_0x00018044fe60(UnityEngine_UI_Extensions_UILineRenderer_TypeInfo);
    }
    pUVar32 = UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->startUvs;
  }
  else if (type == 2) {
    if (*(int *)&(UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->_2).field_0x1c == 0) {
      uStack_c0 = 0x80752cfa;
      uStack_bc = 1;
      func_0x00018044fe60(UnityEngine_UI_Extensions_UILineRenderer_TypeInfo);
    }
    pUVar32 = UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->endUvs;
  }
  else {
    pUVar32 = UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->middleUvs;
  }
  fVar33 = UStackX_8.y;
  fVar34 = UStack_98.y;
  UStackX_8.x = UStackX_8.y - UStack_98.y;
  fVar37 = end.fields.x;
  fVar38 = start.fields.x;
  UStackX_8.y = fVar37 - fVar38;
  uStack_c0 = 0x80752d7f;
  uStack_bc = 1;
  UStackX_8 = (UnityEngine_Vector2_Fields)FUN_1805f2170(&UStackX_8,0);
  fVar35 = this->LineThickness;
  fVar36 = UStackX_8.x * fVar35 * 0.5;
  fVar35 = UStackX_8.y * fVar35 * 0.5;
  uStack_c0 = 0x80752e04;
  uStack_bc = 1;
  lVar25 = func_0x00018044ee90(UnityEngine_Vector2___TypeInfo,4);
  uVar24 = uStack_30;
  uVar23 = uStack_38;
  uVar22 = uStack_40;
  uVar21 = uStack_48;
  uVar20 = uStack_50;
  uVar16 = uStack_58;
  uVar14 = uStack_60;
  uVar13 = uStack_68;
  uVar12 = uStack_70;
  uVar11 = uStack_78;
  uVar10 = uStack_80;
  uVar9 = uStack_88;
  if (lVar25 == 0) {
    uStack_c0 = 0x80752ea5;
    uStack_bc = 1;
    FUN_18044fdc0();
    pcVar7 = (code *)swi(3);
    pUVar26 = (UnityEngine_UIVertex_array *)(*pcVar7)();
    return pUVar26;
  }
  if (*(int *)(lVar25 + 0x18) != 0) {
    *(float *)(lVar25 + 0x20) = fVar38 - fVar36;
    *(float *)(lVar25 + 0x24) = fVar33 - fVar35;
    if (1 < *(uint *)(lVar25 + 0x18)) {
      *(float *)(lVar25 + 0x28) = fVar36 + fVar38;
      *(float *)(lVar25 + 0x2c) = fVar35 + fVar33;
      if (2 < *(uint *)(lVar25 + 0x18)) {
        *(float *)(lVar25 + 0x30) = fVar36 + fVar37;
        *(float *)(lVar25 + 0x34) = fVar35 + fVar34;
        if (3 < *(uint *)(lVar25 + 0x18)) {
          *(float *)(lVar25 + 0x38) = fVar37 - fVar36;
          *(float *)(lVar25 + 0x3c) = fVar34 - fVar35;
          uStack_38 = uStack_28;
          uStack_30 = uStack_20;
          uStack_48 = uVar23;
          uStack_40 = uVar24;
          uStack_58 = uVar21;
          uStack_50 = uVar22;
          uStack_68 = uVar16;
          uStack_60 = uVar20;
          uStack_78 = uVar13;
          uStack_70 = uVar14;
          uStack_88 = uVar11;
          uVar11 = uStack_88;
          uStack_80 = uVar12;
          uStack_88._0_4_ = (undefined4)uVar9;
          uStack_88._4_4_ = SUB84(uVar9,4);
          UStack_98.x = (float)(undefined4)uStack_88;
          UStack_98.y = (float)uStack_88._4_4_;
          uStack_90 = uVar10;
          uStack_88 = uVar11;
          pUVar26 = (UnityEngine_UIVertex_array *)
                    func_0x00018044ee90(UnityEngine_UIVertex___TypeInfo,4);
          if (lVar25 != 0) {
            uVar31 = 0;
            do {
              if (*(int *)(lVar25 + 0x18) <= (int)uVar31) {
                return pUVar26;
              }
              if (*(int *)&(UnityEngine_UIVertex_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(UnityEngine_UIVertex_TypeInfo);
              }
              pUVar6 = UnityEngine_UIVertex_TypeInfo->static_fields;
              uStack_1b0._0_4_ = (pUVar6->simpleVert).fields.position.fields.y;
              uStack_1b0._4_4_ = (pUVar6->simpleVert).fields.position.fields.z;
              fVar37 = (pUVar6->simpleVert).fields.uv0.fields.z;
              uVar9._0_4_ = (pUVar6->simpleVert).fields.uv2.fields.z;
              uVar9._4_4_ = (pUVar6->simpleVert).fields.uv2.fields.w;
              uVar10._0_4_ = (pUVar6->simpleVert).fields.uv3.fields.x;
              uVar10._4_4_ = (pUVar6->simpleVert).fields.uv3.fields.y;
              fVar18 = (pUVar6->simpleVert).fields.normal.fields.x;
              fVar19 = (pUVar6->simpleVert).fields.normal.fields.y;
              uVar11 = *(undefined8 *)&(pUVar6->simpleVert).fields.normal.fields.z;
              uVar12 = *(undefined8 *)&(pUVar6->simpleVert).fields.tangent.fields.y;
              uVar13 = *(undefined8 *)&(pUVar6->simpleVert).fields.uv0.fields.w;
              uVar14 = *(undefined8 *)&(pUVar6->simpleVert).fields.uv1.fields.y;
              pfVar27 = &(pUVar6->simpleVert).fields.uv1.fields.w;
              fVar38 = *pfVar27;
              fVar8 = (pUVar6->simpleVert).fields.uv2.fields.x;
              uVar16 = *(undefined8 *)pfVar27;
              uVar15 = (pUVar6->simpleVert).fields.uv2.fields.y;
              pfVar27 = (float *)(*(__this->klass->vtable)._22_get_color.methodPtr)
                                           (auStack_138,__this,
                                            (__this->klass->vtable)._22_get_color.method);
              fVar35 = *pfVar27;
              fVar33 = pfVar27[1];
              fVar34 = pfVar27[2];
              fVar36 = pfVar27[3];
              if (fVar35 < 0.0) {
                fVar35 = 0.0;
              }
              else if (1.0 < fVar35) {
                fVar35 = 1.0;
              }
              fVar35 = (float)FUN_180008e40(fVar35 * 255.0);
              if (fVar33 < 0.0) {
                fVar33 = 0.0;
              }
              else if (1.0 < fVar33) {
                fVar33 = 1.0;
              }
              fVar33 = (float)FUN_180008e40(fVar33 * 255.0);
              if (fVar34 < 0.0) {
                fVar34 = 0.0;
              }
              else if (1.0 < fVar34) {
                fVar34 = 1.0;
              }
              fVar34 = (float)FUN_180008e40(fVar34 * 255.0);
              if (fVar36 < 0.0) {
                fVar36 = 0.0;
              }
              else if (1.0 < fVar36) {
                fVar36 = 1.0;
              }
              fVar36 = (float)FUN_180008e40(fVar36 * 255.0);
              if (*(uint *)(lVar25 + 0x18) <= uVar31) {
code_r0x000180754098:
                FUN_18044fdb0();
                pcVar7 = (code *)swi(3);
                pUVar26 = (UnityEngine_UIVertex_array *)(*pcVar7)();
                return pUVar26;
              }
              lVar28 = (longlong)(int)uVar31;
              uVar4 = *(undefined4 *)(lVar25 + 0x24 + lVar28 * 8);
              uStack_1b0 = uStack_1b0 & 0xffffffff00000000;
              if (pUVar32 == (UnityEngine_Vector2_array *)0x0) break;
              if ((uint)pUVar32->max_length <= uVar31) goto code_r0x000180754098;
              fVar5 = pUVar32->m_Items[(int)uVar31].fields.y;
              uStack_190 = CONCAT44(pUVar32->m_Items[(int)uVar31].fields.x,
                                    CONCAT13((char)(int)fVar36,
                                             CONCAT12((char)(int)fVar34,
                                                      CONCAT11((char)(int)fVar33,(char)(int)fVar35))
                                            ));
              if (pUVar26 == (UnityEngine_UIVertex_array *)0x0) break;
              if ((uint)pUVar26->max_length <= uVar31) goto code_r0x000180754098;
              lVar29 = (longlong)(int)uVar31;
              lVar30 = lVar29 * 0x6c;
              uVar31 = uVar31 + 1;
              pUVar1 = &pUVar26->m_Items[0].fields.position + lVar29 * 9;
              (pUVar1->fields).x = (float)*(undefined4 *)(lVar25 + 0x20 + lVar28 * 8);
              (pUVar1->fields).y = (float)uVar4;
              *(ulonglong *)&(pUVar1->fields).z = uStack_1b0;
              pUVar17 = &(&pUVar26->m_Items[0].fields.normal)[lVar29 * 9].fields;
              pUVar17->y = fVar18;
              pUVar17->z = fVar19;
              *(undefined8 *)(pUVar17 + 1) = uVar11;
              puVar2 = (undefined8 *)((longlong)&pUVar26->m_Items[0].fields.tangent + lVar30 + 8);
              *puVar2 = uVar12;
              puVar2[1] = uStack_190;
              puVar3 = (ulonglong *)((longlong)&pUVar26->m_Items[0].fields.uv0 + lVar30);
              *puVar3 = (ulonglong)(uint)fVar5;
              puVar3[1] = (ulonglong)(uint)fVar37 << 0x20;
              puVar2 = (undefined8 *)((longlong)&pUVar26->m_Items[0].fields.uv1 + lVar30);
              *puVar2 = uVar13;
              puVar2[1] = uVar14;
              pfVar27 = (float *)((longlong)&pUVar26->m_Items[0].fields.uv2 + lVar30);
              *pfVar27 = fVar38;
              pfVar27[1] = fVar8;
              pfVar27[2] = (float)uVar15;
              pfVar27[3] = (float)(undefined4)uVar9;
              puVar2 = (undefined8 *)((longlong)&pUVar26->m_Items[0].fields.uv2 + lVar30 + 0xc);
              *puVar2 = uVar9;
              puVar2[1] = uVar10;
              uStack_d8 = uVar16;
              fStack_d0 = (float)uVar15;
              fStack_cc = (float)(undefined4)uVar9;
              uStack_c8 = uVar9._4_4_;
              uStack_c4 = (undefined4)uVar10;
              uStack_c0 = uVar10._4_4_;
            } while( true );
          }
          FUN_18044fdc0();
          pcVar7 = (code *)swi(3);
          pUVar26 = (UnityEngine_UIVertex_array *)(*pcVar7)();
          return pUVar26;
        }
      }
    }
  }
  uStack_c0 = 0x80752eab;
  uStack_bc = 1;
  FUN_18044fdb0();
  pcVar7 = (code *)swi(3);
  pUVar26 = (UnityEngine_UIVertex_array *)(*pcVar7)();
  return pUVar26;
}


// RVA 0x753d10


UnityEngine_UIVertex_array *
UnityEngine_UI_Extensions_UILineRenderer__SetVbo
          (UnityEngine_UI_Extensions_UILineRenderer_o *__this,UnityEngine_Vector2_array *vertices,
          UnityEngine_Vector2_array *uvs,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  float fVar4;
  float fVar5;
  UnityEngine_UIVertex_StaticFields *pUVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  UnityEngine_Vector3_Fields *pUVar19;
  float fVar20;
  float fVar21;
  UnityEngine_UIVertex_array *pUVar22;
  float *pfVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uStack_1b8;
  ulonglong uStack_1b0;
  undefined8 uStack_190;
  float fStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_138 [96];
  undefined8 uStack_d8;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  
  pUVar22 = (UnityEngine_UIVertex_array *)func_0x00018044ee90(UnityEngine_UIVertex___TypeInfo,4);
  if (vertices != (UnityEngine_Vector2_array *)0x0) {
    uVar27 = 0;
    do {
      if ((int)vertices->max_length <= (int)uVar27) {
        return pUVar22;
      }
      if (*(int *)&(UnityEngine_UIVertex_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_UIVertex_TypeInfo);
      }
      pUVar6 = UnityEngine_UIVertex_TypeInfo->static_fields;
      uStack_1b0._0_4_ = (pUVar6->simpleVert).fields.position.fields.y;
      uStack_1b0._4_4_ = (pUVar6->simpleVert).fields.position.fields.z;
      fVar8 = (pUVar6->simpleVert).fields.uv0.fields.z;
      uVar11._0_4_ = (pUVar6->simpleVert).fields.uv2.fields.z;
      uVar11._4_4_ = (pUVar6->simpleVert).fields.uv2.fields.w;
      uVar12._0_4_ = (pUVar6->simpleVert).fields.uv3.fields.x;
      uVar12._4_4_ = (pUVar6->simpleVert).fields.uv3.fields.y;
      fVar20 = (pUVar6->simpleVert).fields.normal.fields.x;
      fVar21 = (pUVar6->simpleVert).fields.normal.fields.y;
      uVar13 = *(undefined8 *)&(pUVar6->simpleVert).fields.normal.fields.z;
      uVar14 = *(undefined8 *)&(pUVar6->simpleVert).fields.tangent.fields.y;
      uVar15 = *(undefined8 *)&(pUVar6->simpleVert).fields.uv0.fields.w;
      uVar16 = *(undefined8 *)&(pUVar6->simpleVert).fields.uv1.fields.y;
      pfVar23 = &(pUVar6->simpleVert).fields.uv1.fields.w;
      fVar9 = *pfVar23;
      fVar10 = (pUVar6->simpleVert).fields.uv2.fields.x;
      uVar18 = *(undefined8 *)pfVar23;
      uVar17 = (pUVar6->simpleVert).fields.uv2.fields.y;
      pfVar23 = (float *)(*(__this->klass->vtable)._22_get_color.methodPtr)
                                   (auStack_138,__this,(__this->klass->vtable)._22_get_color.method)
      ;
      fVar28 = *pfVar23;
      fVar29 = pfVar23[1];
      fVar30 = pfVar23[2];
      fVar31 = pfVar23[3];
      if (fVar28 < 0.0) {
        fVar28 = 0.0;
      }
      else if (1.0 < fVar28) {
        fVar28 = 1.0;
      }
      fVar28 = (float)FUN_180008e40(fVar28 * 255.0);
      if (fVar29 < 0.0) {
        fVar29 = 0.0;
      }
      else if (1.0 < fVar29) {
        fVar29 = 1.0;
      }
      fVar29 = (float)FUN_180008e40(fVar29 * 255.0);
      if (fVar30 < 0.0) {
        fVar30 = 0.0;
      }
      else if (1.0 < fVar30) {
        fVar30 = 1.0;
      }
      fVar30 = (float)FUN_180008e40(fVar30 * 255.0);
      if (fVar31 < 0.0) {
        fVar31 = 0.0;
      }
      else if (1.0 < fVar31) {
        fVar31 = 1.0;
      }
      fVar31 = (float)FUN_180008e40(fVar31 * 255.0);
      if ((uint)vertices->max_length <= uVar27) {
code_r0x000180754098:
        FUN_18044fdb0();
        pcVar7 = (code *)swi(3);
        pUVar22 = (UnityEngine_UIVertex_array *)(*pcVar7)();
        return pUVar22;
      }
      lVar24 = (longlong)(int)uVar27;
      fVar4 = vertices->m_Items[(int)uVar27].fields.y;
      uStack_1b0 = uStack_1b0 & 0xffffffff00000000;
      if (uvs == (UnityEngine_Vector2_array *)0x0) break;
      if ((uint)uvs->max_length <= uVar27) goto code_r0x000180754098;
      fVar5 = uvs->m_Items[(int)uVar27].fields.y;
      uStack_190 = CONCAT44(uvs->m_Items[(int)uVar27].fields.x,
                            CONCAT13((char)(int)fVar31,
                                     CONCAT12((char)(int)fVar30,
                                              CONCAT11((char)(int)fVar29,(char)(int)fVar28))));
      if (pUVar22 == (UnityEngine_UIVertex_array *)0x0) break;
      if ((uint)pUVar22->max_length <= uVar27) goto code_r0x000180754098;
      lVar25 = (longlong)(int)uVar27;
      lVar26 = lVar25 * 0x6c;
      uVar27 = uVar27 + 1;
      pUVar1 = &pUVar22->m_Items[0].fields.position + lVar25 * 9;
      (pUVar1->fields).x = vertices->m_Items[lVar24].fields.x;
      (pUVar1->fields).y = fVar4;
      *(ulonglong *)&(pUVar1->fields).z = uStack_1b0;
      pUVar19 = &(&pUVar22->m_Items[0].fields.normal)[lVar25 * 9].fields;
      pUVar19->y = fVar20;
      pUVar19->z = fVar21;
      *(undefined8 *)(pUVar19 + 1) = uVar13;
      puVar2 = (undefined8 *)((longlong)&pUVar22->m_Items[0].fields.tangent + lVar26 + 8);
      *puVar2 = uVar14;
      puVar2[1] = uStack_190;
      puVar3 = (ulonglong *)((longlong)&pUVar22->m_Items[0].fields.uv0 + lVar26);
      *puVar3 = (ulonglong)(uint)fVar5;
      puVar3[1] = (ulonglong)(uint)fVar8 << 0x20;
      puVar2 = (undefined8 *)((longlong)&pUVar22->m_Items[0].fields.uv1 + lVar26);
      *puVar2 = uVar15;
      puVar2[1] = uVar16;
      pfVar23 = (float *)((longlong)&pUVar22->m_Items[0].fields.uv2 + lVar26);
      *pfVar23 = fVar9;
      pfVar23[1] = fVar10;
      pfVar23[2] = (float)uVar17;
      pfVar23[3] = (float)(undefined4)uVar11;
      puVar2 = (undefined8 *)((longlong)&pUVar22->m_Items[0].fields.uv2 + lVar26 + 0xc);
      *puVar2 = uVar11;
      puVar2[1] = uVar12;
      uStack_d8 = uVar18;
      fStack_d0 = (float)uVar17;
      fStack_cc = (float)(undefined4)uVar11;
      uStack_c8 = uVar11._4_4_;
      uStack_c4 = uVar12;
    } while( true );
  }
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pUVar22 = (UnityEngine_UIVertex_array *)(*pcVar7)();
  return pUVar22;
}


// RVA 0x754450


void UnityEngine_UI_Extensions_UILineRenderer___ctor
               (UnityEngine_UI_Extensions_UILineRenderer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *pUVar2;
  UnityEngine_UI_MaskableGraphic_CullStateChangedEvent_o *__this_00;
  UnityEngine_Vector3_array *pUVar3;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->m_UVRect.fields.m_Width = 1.0;
  this->m_UVRect.fields.m_XMin = 0.0;
  this->m_UVRect.fields.m_YMin = 0.0;
  this->m_UVRect.fields.m_Height = 1.0;
  this->LineThickness = 2.0;
  this->super.m_ShouldRecalculateStencil = true;
  this->super.m_Maskable = true;
  __this_00 = (UnityEngine_UI_MaskableGraphic_CullStateChangedEvent_o *)
              func_0x00018044fd60(UnityEngine_UI_MaskableGraphic_CullStateChangedEvent_TypeInfo);
  UnityEngine_Events_UnityEvent<bool>___ctor
            ((UnityEngine_Events_UnityEvent_T0__T1__T2__T3__o *)__this_00,
             _Method_UnityEngine_Events_UnityEvent<bool>__ctor__);
  this->super.m_OnCullStateChanged = __this_00;
  func_0x00018044ee10(&this->super.m_OnCullStateChanged,__this_00);
  this->super.m_ShouldRecalculate = true;
  pUVar3 = (UnityEngine_Vector3_array *)func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,4);
  this->super.m_Corners = pUVar3;
  func_0x00018044ee10(&this->super.m_Corners);
  this->super.super.m_Color.fields.r = 1.0;
  this->super.super.m_Color.fields.g = 1.0;
  this->super.super.m_Color.fields.b = 1.0;
  this->super.super.m_Color.fields.a = 1.0;
  this->super.super.m_RaycastTarget = true;
  this->super.super.m_RaycastTargetCache = true;
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  if (this->super.super.m_ColorTweenRunner ==
      (UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *)0x0) {
    pUVar2 = (UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *)
             func_0x00018044fd60(UnityEngine_UI_CoroutineTween_TweenRunner<ColorTween>_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)pUVar2,
               _Method_UnityEngine_UI_CoroutineTween_TweenRunner<ColorTween>__ctor__);
    this->super.super.m_ColorTweenRunner = pUVar2;
    func_0x00018044ee10(&this->super.super.m_ColorTweenRunner,pUVar2,in_R8,in_R9,
                        unaff_RDI);
  }
  pUVar2 = this->super.super.m_ColorTweenRunner;
  if (pUVar2 != (UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *)0x0) {
    (pUVar2->fields).m_CoroutineContainer = (UnityEngine_MonoBehaviour_o *)__this;
    func_0x00018044ee10(&pUVar2->fields,__this,in_R8,in_R9,unaff_RDI);
    this->super.super._useLegacyMeshGeneration_k__BackingField = true;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7540a0


void UnityEngine_UI_Extensions_UILineRenderer___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  float fVar2;
  ulonglong uVar3;
  UnityEngine_UI_Extensions_UILineRenderer_StaticFields *pUVar4;
  code *pcVar5;
  UnityEngine_Vector2_array *pUVar6;
  UnityEngine_Vector2_array **ppUVar7;
  ulonglong uVar8;
  bool bVar9;
  
  fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  pUVar4 = UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields;
  (pUVar4->UV_TOP_LEFT).fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (pUVar4->UV_TOP_LEFT).fields.y = fVar2;
  pUVar4 = UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields;
  (pUVar4->UV_BOTTOM_LEFT).fields.x = 0.0;
  (pUVar4->UV_BOTTOM_LEFT).fields.y = 1.0;
  (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_TOP_CENTER).fields =
       (UnityEngine_Vector2_Fields)0x3f000000;
  pUVar4 = UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields;
  (pUVar4->UV_BOTTOM_CENTER).fields.x = 0.5;
  (pUVar4->UV_BOTTOM_CENTER).fields.y = 1.0;
  (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_TOP_RIGHT).fields =
       (UnityEngine_Vector2_Fields)0x3f800000;
  pUVar4 = UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields;
  (pUVar4->UV_BOTTOM_RIGHT).fields.x = 1.0;
  (pUVar4->UV_BOTTOM_RIGHT).fields.y = 1.0;
  pUVar6 = (UnityEngine_Vector2_array *)func_0x00018044ee90(UnityEngine_Vector2___TypeInfo,4);
  if (pUVar6 == (UnityEngine_Vector2_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((int)pUVar6->max_length != 0) {
    fVar2 = (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_TOP_LEFT).fields.x
    ;
    pUVar6->m_Items[0].fields.y =
         (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_TOP_LEFT).fields.y;
    pUVar6->m_Items[0].fields.x = fVar2;
    if (1 < (uint)pUVar6->max_length) {
      fVar2 = (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_BOTTOM_LEFT).
              fields.x;
      pUVar6->m_Items[1].fields.y =
           (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_BOTTOM_LEFT).fields
           .y;
      pUVar6->m_Items[1].fields.x = fVar2;
      if (2 < (uint)pUVar6->max_length) {
        fVar2 = (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_BOTTOM_CENTER)
                .fields.x;
        pUVar6->m_Items[2].fields.y =
             (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_BOTTOM_CENTER).
             fields.y;
        pUVar6->m_Items[2].fields.x = fVar2;
        if (3 < (uint)pUVar6->max_length) {
          fVar2 = (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_TOP_CENTER).
                  fields.x;
          pUVar6->m_Items[3].fields.y =
               (UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->UV_TOP_CENTER).
               fields.y;
          pUVar6->m_Items[3].fields.x = fVar2;
          UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->startUvs = pUVar6;
          ppUVar7 = &UnityEngine_UI_Extensions_UILineRenderer_TypeInfo->static_fields->startUvs;
          if (_DAT_184bfa5b8 != 0) {
            uVar8 = (ulonglong)((uint)((ulonglong)ppUVar7 >> 0x12) & 0x7fff);
            do {
              uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
              puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
              LOCK();
              bVar9 = uVar3 == *puVar1;
              if (bVar9) {
                *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppUVar7 >> 0xc) & 0x3f);
              }
              UNLOCK();
            } while (!bVar9);
          }
          return;
        }
      }
    }
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


