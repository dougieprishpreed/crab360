// RVA 0x5cafd0


float SpriteFillShaderHelper__get_Fill
                (NavMeshPlus_Components_NavMeshLink_o *__this,MethodInfo *method)

{
  return this->m_Width;
}


// RVA 0x5cafe0


void SpriteFillShaderHelper__set_Fill
               (SpriteFillShaderHelper_o *__this,float value,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  code *pcVar1;
  
  this->__fill = value;
  if (this->_hasInitialised != false) {
    __this_00 = this->_propertyMaterial;
    if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Material_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Material__SetFloatImpl
              (__this_00,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY,
               this->__fill);
  }
  return;
}


// RVA 0x5cad10


void SpriteFillShaderHelper__Awake(SpriteFillShaderHelper_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar1;
  UnityEngine_Material_o *pUVar2;
  bool bVar3;
  float fVar4;
  
  __this_00 = this->_spriteRenderer;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar2 = UnityEngine_Renderer__GetMaterial
                       ((UnityEngine_Renderer_o *)__this_00);
    this->_propertyMaterial = pUVar2;
    func_0x00018044ee10(&this->_propertyMaterial,pUVar2);
    pUVar2 = this->_propertyMaterial;
    if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
    }
    if (pUVar2 != (UnityEngine_Material_o *)0x0) {
      fVar4 = UnityEngine_Material__GetFloatImpl
                        (pUVar2,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY
                         );
      bVar3 = DAT_184bddbd3 == '\0';
      this->_defaultValueOnDisable = fVar4;
      this->_hasInitialised = true;
      if (bVar3) {
        il2cpp_init_metadata(&SpriteFillShaderHelper_TypeInfo);
        DAT_184bddbd3 = '\x01';
      }
      if (this->_hasInitialised != false) {
        pUVar2 = this->_propertyMaterial;
        if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
        }
        if (pUVar2 == (UnityEngine_Material_o *)0x0) goto code_r0x0001805cae15;
        UnityEngine_Material__SetFloatImpl
                  (pUVar2,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY,
                   this->__fill);
      }
      return;
    }
  }
code_r0x0001805cae15:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cae20


void SpriteFillShaderHelper__OnDestroy(SpriteFillShaderHelper_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  bool bVar2;
  
  pUVar1 = this->_propertyMaterial;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar1 = this->_propertyMaterial;
    UnityEngine_Object__Destroy((UnityEngine_Object_o *)pUVar1);
  }
  return;
}


// RVA 0x5caeb0


void SpriteFillShaderHelper__OnDisable(SpriteFillShaderHelper_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  code *pcVar1;
  
  if (this->_resetOnDisable == false) {
    return;
  }
  this->__fill = this->_defaultValueOnDisable;
  if (this->_hasInitialised != false) {
    __this_00 = this->_propertyMaterial;
    if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Material_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Material__SetFloatImpl
              (__this_00,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY,
               this->__fill);
  }
  return;
}


// RVA 0x5caed0


void SpriteFillShaderHelper__RefreshVisualState(SpriteFillShaderHelper_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  code *pcVar1;
  
  if (this->_hasInitialised != false) {
    __this_00 = this->_propertyMaterial;
    if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Material_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Material__SetFloatImpl
              (__this_00,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY,
               this->__fill);
  }
  return;
}


// RVA 0x5caf60


void SpriteFillShaderHelper__ResetFill(SpriteFillShaderHelper_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  code *pcVar1;
  
  this->__fill = this->_defaultValueOnDisable;
  if (this->_hasInitialised != false) {
    __this_00 = this->_propertyMaterial;
    if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Material_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Material__SetFloatImpl
              (__this_00,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY,
               this->__fill);
  }
  return;
}


// RVA 0x5cafc0


void SpriteFillShaderHelper___ctor(SpriteFillShaderHelper_o *__this,MethodInfo *method)

{
  this->__fill = 1.0;
  return;
}


// RVA 0x5caf70


void SpriteFillShaderHelper___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__FillAmount);
  SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY = iVar1;
  return;
}


