// RVA 0x2075360


void MoreMountains_Tools_MMPanningTexture__Start
               (MoreMountains_Tools_MMPanningTexture_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  UnityEngine_Object_o *x;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Renderer_o *pUVar5;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  UnityEngine_Material_array *pUVar6;
  UnityEngine_Vector4_o *pUVar7;
  UnityEngine_UI_RawImage_o *pUVar8;
  UnityEngine_Vector4_o UStack_18;
  
  pUVar5 = (UnityEngine_Renderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Renderer>__);
  this->_renderer = pUVar5;
  func_0x00018044ee10(&this->_renderer);
  x = (UnityEngine_Object_o *)this->_renderer;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    bVar4 = System_String__IsNullOrEmpty(this->SortingLayerName);
    if (!bVar4) {
      pUVar5 = this->_renderer;
      if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto code_r0x000182075531;
      UnityEngine_Renderer__set_sortingLayerName
                (pUVar5,this->SortingLayerName);
      __this_00 = (UnityEngine_MaterialPropertyBlock_o *)
                  func_0x00018044fd60(UnityEngine_MaterialPropertyBlock_TypeInfo);
      UnityEngine_MaterialPropertyBlock___ctor(__this_00);
      this->_propertyBlock = __this_00;
      func_0x00018044ee10(&this->_propertyBlock,__this_00);
      pUVar5 = this->_renderer;
      if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto code_r0x000182075531;
      UnityEngine_Renderer__Internal_GetPropertyBlock
                (pUVar5,this->_propertyBlock);
    }
  }
  pUVar5 = this->_renderer;
  if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
    pUVar6 = UnityEngine_Renderer__GetSharedMaterialArray(pUVar5);
    if (pUVar6 != (UnityEngine_Material_array *)0x0) {
      uVar2 = this->MaterialIndex;
      if ((uint)pUVar6->max_length <= uVar2) {
code_r0x000182075537:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar6->m_Items[(int)uVar2] != (UnityEngine_Material_o *)0x0) {
        pUVar7 = UnityEngine_Material__GetVector
                           (&UStack_18,pUVar6->m_Items[(int)uVar2],
                            this->MaterialPropertyName);
        this->_position.fields.x = (pUVar7->fields).x;
        pUVar5 = this->_renderer;
        if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
          pUVar6 = UnityEngine_Renderer__GetSharedMaterialArray(pUVar5);
          if (pUVar6 != (UnityEngine_Material_array *)0x0) {
            uVar2 = this->MaterialIndex;
            if ((uint)pUVar6->max_length <= uVar2) goto code_r0x000182075537;
            if (pUVar6->m_Items[(int)uVar2] != (UnityEngine_Material_o *)0x0) {
              pUVar7 = UnityEngine_Material__GetVector
                                 (&UStack_18,pUVar6->m_Items[(int)uVar2],
                                  this->MaterialPropertyName);
              this->_position.fields.y = (pUVar7->fields).y;
              pUVar8 = (UnityEngine_UI_RawImage_o *)
                       UnityEngine_Component__GetComponent<object>
                                 ((UnityEngine_Component_o *)__this,
                                  _Method_UnityEngine_Component_GetComponent<RawImage>__);
              this->_rawImage = pUVar8;
              func_0x00018044ee10(&this->_rawImage,pUVar8);
              fVar1 = this->Speed.fields.y;
              this->_speed.fields.z = this->Speed.fields.x;
              this->_speed.fields.w = fVar1;
              this->_speed.fields.x = 0.0;
              this->_speed.fields.y = 0.0;
              return;
            }
          }
        }
      }
    }
  }
code_r0x000182075531:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2075540


void MoreMountains_Tools_MMPanningTexture__Update
               (MoreMountains_Tools_MMPanningTexture_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_UI_RawImage_o *pUVar8;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_Renderer_o *pUVar10;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  code *pcVar11;
  UnityEngine_Vector2_o value;
  bool bVar12;
  UnityEngine_Material_o *__this_01;
  float fVar13;
  float fVar14;
  UnityEngine_Vector4_Fields aUStack_98 [9];
  
  if (this->TextureShouldPan != false) {
    pUVar8 = this->_rawImage;
    bVar12 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar12) {
      pUVar9 = (UnityEngine_Object_o *)this->_renderer;
      bVar12 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0)
      ;
      if (bVar12) {
        return;
      }
    }
    this->_speed.fields.z = this->Speed.fields.x;
    this->_speed.fields.w = this->Speed.fields.y;
    fVar1 = this->_speed.fields.x;
    fVar2 = this->_position.fields.x;
    fVar3 = this->_speed.fields.y;
    fVar4 = this->_speed.fields.w;
    fVar5 = this->_position.fields.y;
    fVar14 = this->_position.fields.z;
    fVar6 = this->_speed.fields.z;
    fVar7 = this->_position.fields.w;
    fVar13 = UnityEngine_Time__get_deltaTime();
    fVar14 = (fVar6 / 300.0) * fVar13 + fVar14;
    this->_position.fields.x = (fVar1 / 300.0) * fVar13 + fVar2;
    this->_position.fields.y = (fVar3 / 300.0) * fVar13 + fVar5;
    this->_position.fields.w = (fVar4 / 300.0) * fVar13 + fVar7;
    this->_position.fields.z = fVar14;
    if (1.0 < fVar14) {
      this->_position.fields.z = this->_position.fields.z - 1.0;
    }
    fVar1 = this->_position.fields.w;
    if (1.0 < fVar1) {
      this->_position.fields.w = fVar1 - 1.0;
    }
    pUVar9 = (UnityEngine_Object_o *)this->_renderer;
    bVar12 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar12) {
      pUVar10 = this->_renderer;
      if (pUVar10 == (UnityEngine_Renderer_o *)0x0) goto DAT_182075805;
      UnityEngine_Renderer__Internal_GetPropertyBlock
                (pUVar10,this->_propertyBlock);
      __this_00 = this->_propertyBlock;
      if (__this_00 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto DAT_182075805;
      aUStack_98[0].x = this->_position.fields.x;
      aUStack_98[0].y = this->_position.fields.y;
      aUStack_98[0].z = this->_position.fields.z;
      aUStack_98[0].w = this->_position.fields.w;
      UnityEngine_MaterialPropertyBlock__SetVector
                (__this_00,this->MaterialPropertyName,(UnityEngine_Vector4_o *)aUStack_98
                 );
      pUVar10 = this->_renderer;
      if (pUVar10 == (UnityEngine_Renderer_o *)0x0) goto DAT_182075805;
      UnityEngine_Renderer__Internal_SetPropertyBlockMaterialIndex
                (pUVar10,this->_propertyBlock,this->MaterialIndex);
    }
    pUVar8 = this->_rawImage;
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar12) {
      pUVar8 = this->_rawImage;
      if ((pUVar8 == (UnityEngine_UI_RawImage_o *)0x0) ||
         (__this_01 = (UnityEngine_Material_o *)
                      (*(pUVar8->klass->vtable)._32_get_material.methodPtr)
                                (pUVar8,(pUVar8->klass->vtable)._32_get_material.method),
         __this_01 == (UnityEngine_Material_o *)0x0)) {
DAT_182075805:
        /*NullRef*/ THROW();
        return;
      }
      value.fields.x = this->_position.fields.x;
      value.fields.y = this->_position.fields.y;
      UnityEngine_Material__set_mainTextureOffset(__this_01,value);
    }
  }
  return;
}


// RVA 0x2075810


void MoreMountains_Tools_MMPanningTexture___ctor
               (MoreMountains_Tools_MMPanningTexture_o *__this,MethodInfo *method)

{
  UnityEngine_Vector4_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->TextureShouldPan = true;
  this->Speed.fields.x = 10.0;
  this->Speed.fields.y = 10.0;
  this->SortingLayerName = _Str_Above;
  func_0x00018044ee10(&this->SortingLayerName,_Str_Above);
  this->MaterialPropertyName = _Str__MainTex_ST;
  func_0x00018044ee10(&this->MaterialPropertyName,_Str__MainTex_ST);
  pUVar1 = UnityEngine_Vector4_TypeInfo->static_fields;
  fVar2 = (pUVar1->oneVector).fields.y;
  fVar3 = (pUVar1->oneVector).fields.z;
  fVar4 = (pUVar1->oneVector).fields.w;
  this->_position.fields.x = (pUVar1->oneVector).fields.x;
  this->_position.fields.y = fVar2;
  this->_position.fields.z = fVar3;
  this->_position.fields.w = fVar4;
  return;
}


