// RVA 0x2059930


bool MoreMountains_Tools_ShaderController__FindShaderProperty
               (MoreMountains_Tools_ShaderController_o *__this,System_String_o *propertyName,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_RawImage_o *pUVar4;
  UnityEngine_Renderer_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  undefined1 uVar8;
  int32_t iVar9;
  UnityEngine_Material_o *pUVar10;
  UnityEngine_Material_o *pUVar11;
  UnityEngine_Material_array *pUVar12;
  UnityEngine_Material_array *pUVar13;
  longlong lVar14;
  undefined8 uVar15;
  UnityEngine_UI_Image_o *pUVar16;
  
  if (this->TargetType == 0) {
    if (this->CreateMaterialInstance != false) {
      pUVar5 = this->TargetRenderer;
      if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto code_r0x000182059c64;
      pUVar12 = UnityEngine_Renderer__GetMaterialArray(pUVar5);
      pUVar5 = this->TargetRenderer;
      if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto code_r0x000182059c64;
      uVar1 = this->TargetMaterialID;
      pUVar13 = UnityEngine_Renderer__GetMaterialArray(pUVar5);
      if (pUVar13 == (UnityEngine_Material_array *)0x0) goto code_r0x000182059c64;
      uVar2 = this->TargetMaterialID;
      if ((uint)pUVar13->max_length <= uVar2) goto code_r0x000182059c7a;
      pUVar10 = pUVar13->m_Items[(int)uVar2];
      pUVar11 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
      UnityEngine_Material___ctor(pUVar11,pUVar10);
      if (pUVar12 == (UnityEngine_Material_array *)0x0) goto code_r0x000182059c64;
      if ((pUVar11 != (UnityEngine_Material_o *)0x0) &&
         (lVar14 = func_0x00018044ee30(pUVar11,(((pUVar12->obj).klass)->_1).element_class),
         lVar14 == 0)) {
        uVar15 = func_0x00018044f6f0();
        FUN_18044fd80(uVar15,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((uint)pUVar12->max_length <= uVar1) goto code_r0x000182059c7a;
      pUVar12->m_Items[(int)uVar1] = pUVar11;
      func_0x00018044ee10(pUVar12->m_Items + (int)uVar1);
    }
    pUVar5 = this->TargetRenderer;
    if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto code_r0x000182059c64;
    if (this->UseMaterialPropertyBlocks == false) {
      pUVar12 = UnityEngine_Renderer__GetMaterialArray(pUVar5);
      if (pUVar12 == (UnityEngine_Material_array *)0x0) goto code_r0x000182059c64;
      uVar1 = this->TargetMaterialID;
      if ((uint)pUVar12->max_length <= uVar1) goto code_r0x000182059c7a;
      pUVar10 = pUVar12->m_Items[(int)uVar1];
    }
    else {
      pUVar12 = UnityEngine_Renderer__GetSharedMaterialArray(pUVar5);
      if (pUVar12 == (UnityEngine_Material_array *)0x0) goto code_r0x000182059c64;
      uVar1 = this->TargetMaterialID;
      if ((uint)pUVar12->max_length <= uVar1) {
code_r0x000182059c7a:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar8;
      }
      pUVar10 = pUVar12->m_Items[(int)uVar1];
    }
    this->TargetMaterial = pUVar10;
code_r0x000182059c00:
    func_0x00018044ee10(&this->TargetMaterial,pUVar10);
  }
  else {
    if (this->TargetType == 1) {
      if (this->CreateMaterialInstance != false) {
        pUVar16 = this->TargetImage;
        if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182059c64;
        pUVar10 = (UnityEngine_Material_o *)
                  (*(pUVar16->klass->vtable)._32_get_material.methodPtr)
                            (pUVar16,(pUVar16->klass->vtable)._32_get_material.method);
        pUVar11 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
        UnityEngine_Material___ctor(pUVar11,pUVar10);
        (*(pUVar16->klass->vtable)._33_set_material.methodPtr)(pUVar16,pUVar11);
      }
      pUVar16 = this->TargetImage;
code_r0x0001820599f7:
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182059c64;
      pUVar10 = (UnityEngine_Material_o *)
                (*(pUVar16->klass->vtable)._32_get_material.methodPtr)
                          (pUVar16,(pUVar16->klass->vtable)._32_get_material.method);
      this->TargetMaterial = pUVar10;
      goto code_r0x000182059c00;
    }
    if (this->TargetType == 2) {
      if (this->CreateMaterialInstance != false) {
        pUVar4 = this->TargetRawImage;
        if (pUVar4 == (UnityEngine_UI_RawImage_o *)0x0) goto code_r0x000182059c64;
        pUVar10 = (UnityEngine_Material_o *)
                  (*(pUVar4->klass->vtable)._32_get_material.methodPtr)
                            (pUVar4,(pUVar4->klass->vtable)._32_get_material.method);
        pUVar11 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
        UnityEngine_Material___ctor(pUVar11,pUVar10);
        (*(pUVar4->klass->vtable)._33_set_material.methodPtr)(pUVar4,pUVar11);
      }
      pUVar16 = (UnityEngine_UI_Image_o *)this->TargetRawImage;
      goto code_r0x0001820599f7;
    }
    if (this->TargetType == 3) {
      if (this->CreateMaterialInstance != false) {
        pUVar3 = this->TargetText;
        if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x000182059c64;
        pUVar10 = (UnityEngine_Material_o *)
                  (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                            (pUVar3,(pUVar3->klass->vtable)._32_get_material.method);
        pUVar11 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
        UnityEngine_Material___ctor(pUVar11,pUVar10);
        (*(pUVar3->klass->vtable)._33_set_material.methodPtr)(pUVar3,pUVar11);
      }
      pUVar16 = (UnityEngine_UI_Image_o *)this->TargetText;
      goto code_r0x0001820599f7;
    }
  }
  if (this->PropertyType != 4) {
    pUVar10 = this->TargetMaterial;
    if (pUVar10 == (UnityEngine_Material_o *)0x0) {
code_r0x000182059c64:
      /*NullRef*/ THROW();
      return (bool)uVar8;
    }
    bVar7 = UnityEngine_Material__HasProperty(pUVar10,propertyName);
    if (!bVar7) {
      return bVar7;
    }
    iVar9 = UnityEngine_Shader__PropertyToID(propertyName);
    this->PropertyID = iVar9;
  }
  this->PropertyFound = true;
  return true;
}


// RVA 0x205a0f0


void MoreMountains_Tools_ShaderController__OnEnable
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  code *pcVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Color_o *pUVar4;
  float fVar5;
  UnityEngine_Color_o UStack_18;
  
  fVar5 = (float)(*(__this->klass->vtable)._22_GetInitialValue.methodPtr)
                           (__this,(__this->klass->vtable)._22_GetInitialValue.method);
  this->InitialValue = fVar5;
  if (this->PropertyType == 5) {
    __this_00 = this->TargetMaterial;
    if (__this_00 == (UnityEngine_Material_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Material__GetColor
                       (&UStack_18,__this_00,this->PropertyID);
    fVar5 = (pUVar4->fields).g;
    fVar2 = (pUVar4->fields).b;
    fVar3 = (pUVar4->fields).a;
    this->InitialColor.fields.r = (pUVar4->fields).r;
    this->InitialColor.fields.g = fVar5;
    this->InitialColor.fields.b = fVar2;
    this->InitialColor.fields.a = fVar3;
  }
  return;
}


// RVA 0x205a220


bool MoreMountains_Tools_ShaderController__RendererIsNull
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_UI_Image_o *x_00;
  UnityEngine_UI_RawImage_o *x_01;
  UnityEngine_UI_Text_o *x_02;
  bool bVar1;
  
  if (this->TargetType == 0) {
    x = (UnityEngine_Object_o *)this->TargetRenderer;
    bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar1) {
      return true;
    }
  }
  if (this->TargetType == 1) {
    x_00 = this->TargetImage;
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
    if (bVar1) {
      return true;
    }
  }
  if (this->TargetType == 2) {
    x_01 = this->TargetRawImage;
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x_01,(UnityEngine_Object_o *)0x0);
    if (bVar1) {
      return true;
    }
  }
  if (this->TargetType == 3) {
    x_02 = this->TargetText;
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x_02,(UnityEngine_Object_o *)0x0);
    if (bVar1) {
      return true;
    }
  }
  return false;
}


// RVA 0x2059eb0


void MoreMountains_Tools_ShaderController__Initialization
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Material_o *__this_01;
  code *pcVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_MaterialPropertyBlock_o *__this_02;
  UnityEngine_Color_o *pUVar6;
  float fVar7;
  UnityEngine_Color_o UStack_18;
  
  cVar4 = (*(__this->klass->vtable)._7_RendererIsNull.methodPtr)(__this);
  if (cVar4 != '\0') {
    return;
  }
  bVar5 = System_String__IsNullOrEmpty(this->TargetPropertyName);
  if (bVar5) {
    return;
  }
  if (this->TargetType != 0) {
    this->UseMaterialPropertyBlocks = bVar5;
  }
  (*(__this->klass->vtable)._9_StoreSpriteRenderer.methodPtr)
            (__this,(__this->klass->vtable)._9_StoreSpriteRenderer.method);
  bVar5 = (bool)(*(__this->klass->vtable)._4_FindShaderProperty.methodPtr)(__this);
  this->PropertyFound = bVar5;
  if (bVar5 == false) {
    return;
  }
  this->_elapsedTime = 0.0;
  fVar7 = UnityEngine_Random__Range
                    (this->Amplitude.fields.x,this->Amplitude.fields.y);
  this->_randomAmplitude = fVar7;
  fVar7 = UnityEngine_Random__Range
                    (this->Frequency.fields.x,this->Frequency.fields.y);
  this->_randomFrequency = fVar7;
  fVar7 = UnityEngine_Random__Range
                    (this->Shift.fields.x,this->Shift.fields.y);
  this->_randomShift = fVar7;
  if ((this->TargetType == 0) && (this->UseMaterialPropertyBlocks != false)) {
    __this_02 = (UnityEngine_MaterialPropertyBlock_o *)
                func_0x00018044fd60(UnityEngine_MaterialPropertyBlock_TypeInfo);
    UnityEngine_MaterialPropertyBlock___ctor(__this_02);
    this->_propertyBlock = __this_02;
    func_0x00018044ee10(&this->_propertyBlock,__this_02);
    __this_00 = this->TargetRenderer;
    if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto code_r0x00018205a0a0;
    UnityEngine_Renderer__Internal_GetPropertyBlockMaterialIndex
              (__this_00,this->_propertyBlock,this->TargetMaterialID);
  }
  fVar7 = (float)(*(__this->klass->vtable)._22_GetInitialValue.methodPtr)(__this);
  this->InitialValue = fVar7;
  if (this->PropertyType == 5) {
    __this_01 = this->TargetMaterial;
    if (__this_01 == (UnityEngine_Material_o *)0x0) {
code_r0x00018205a0a0:
      /*NullRef*/ THROW();
      return;
    }
    pUVar6 = UnityEngine_Material__GetColor
                       (&UStack_18,__this_01,this->PropertyID);
    fVar7 = (pUVar6->fields).g;
    fVar2 = (pUVar6->fields).b;
    fVar3 = (pUVar6->fields).a;
    this->InitialColor.fields.r = (pUVar6->fields).r;
    this->InitialColor.fields.g = fVar7;
    this->InitialColor.fields.b = fVar2;
    this->InitialColor.fields.a = fVar3;
  }
  this->_shaking = false;
  if (this->ControlMode == 2) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false);
  }
                                          (*(__this->klass->vtable)._10_StoreSpriteRendererTexture.methodPtr)
            (__this,(__this->klass->vtable)._10_StoreSpriteRendererTexture.method);
  return;
}


// RVA 0x205a9b0


void MoreMountains_Tools_ShaderController__StoreSpriteRenderer
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_SpriteRenderer_o *pUVar3;
  
  x = (UnityEngine_Object_o *)this->TargetRenderer;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = (UnityEngine_Component_o *)this->TargetRenderer;
    if (__this_00 == (UnityEngine_Component_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = (UnityEngine_SpriteRenderer_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_00,_Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
  }
  else {
    pUVar3 = (UnityEngine_SpriteRenderer_o *)0x0;
  }
  this->_spriteRenderer = pUVar3;
  func_0x00018044ee10(&this->_spriteRenderer);
  pUVar3 = this->_spriteRenderer;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  this->SpriteRendererIsNull = bVar2;
  return;
}


// RVA 0x205a950


void MoreMountains_Tools_ShaderController__StoreSpriteRendererTexture
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  UnityEngine_Texture2D_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar4;
  UnityEngine_Sprite_o *__this_01;
  UnityEngine_Texture2D_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (this->SpriteRendererIsNull != false) {
    return;
  }
  __this_00 = this->_spriteRenderer;
  if ((__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) &&
     (__this_01 = UnityEngine_SpriteRenderer__get_sprite(__this_00),
     __this_01 != (UnityEngine_Sprite_o *)0x0)) {
    pUVar5 = UnityEngine_Sprite__get_texture(__this_01);
    ppUVar1 = &this->_spriteRendererTexture;
    this->_spriteRendererTexture = pUVar5;
    if (_DAT_184bfa5b8 != 0) {
      uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
        LOCK();
        bVar7 = uVar3 == *puVar2;
        if (bVar7) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar7);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205a3d0


void MoreMountains_Tools_ShaderController__SetStoredSpriteRendererTexture
               (MoreMountains_Tools_ShaderController_o *__this,
               UnityEngine_MaterialPropertyBlock_o *block,MethodInfo *method)

{
  UnityEngine_Texture2D_o *obj;
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (this->SpriteRendererIsNull != false) {
    return;
  }
  if (block != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    obj = this->_spriteRendererTexture;
    iVar4 = UnityEngine_Shader__PropertyToID
                      (this->SpriteRendererTextureProperty);
    if (obj == (UnityEngine_Texture2D_o *)0x0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_value);
    }
    if (block != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
      lVar1 = (block->fields).m_Ptr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)block);
      }
      if (obj != (UnityEngine_Texture2D_o *)0x0) {
        lVar2 = (obj->fields).super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)obj,_Str_value);
        }
        if (pcRam0000000184bf1fd8 == (code *)0x0) {
          pcRam0000000184bf1fd8 = (code *)FUN_18044fe30(&UNK_183ac5520);
        }
                                                (*pcRam0000000184bf1fd8)(lVar1,iVar4,lVar2);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1f880c0


void MoreMountains_Tools_ShaderController__SetDrivenLevelAbsolute
               (MoreMountains_Feedbacks_MMFeedbackAudioSource_o *__this,float value,
               MethodInfo *method)

{
  this->_duration = value;
  return;
}


// RVA 0x205a360


void MoreMountains_Tools_ShaderController__SetDrivenLevelNormalized
               (MoreMountains_Tools_ShaderController_o *__this,float normalizedLevel,float remapZero
               ,float remapOne,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = MoreMountains_Tools_MMMaths__Remap
                    (normalizedLevel,0.0,1.0,remapZero,remapOne);
  this->DrivenLevel = fVar1;
  return;
}


// RVA 0x205a150


void MoreMountains_Tools_ShaderController__OneTime
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *__this_00;
  float fVar3;
  
  if (this->CacheMaterial == false) {
    (*(__this->klass->vtable)._8_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._8_Initialization.method);
  }
  if (this->GetInitialValueOnOneTime != false) {
    fVar3 = (float)(*(__this->klass->vtable)._22_GetInitialValue.methodPtr)
                             (__this,(__this->klass->vtable)._22_GetInitialValue.method);
    this->InitialValue = fVar3;
  }
  cVar2 = (*(__this->klass->vtable)._7_RendererIsNull.methodPtr)(__this);
  if ((cVar2 == '\0') && (this->PropertyFound != false)) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_00,true);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
    this->ControlMode = 2;
    if (this->UseUnscaledTime == false) {
      fVar3 = UnityEngine_Time__get_time();
    }
    else {
      fVar3 = UnityEngine_Time__get_unscaledTime();
    }
    this->_startedTimestamp = fVar3;
    this->_shaking = true;
  }
  return;
}


// RVA 0x205aa80


void MoreMountains_Tools_ShaderController__ToDestination
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  MoreMountains_Tools_ShaderController_c *pMVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  UnityEngine_Color_o *pUVar6;
  float fVar7;
  UnityEngine_Color_o UStack_18;
  
  if (this->CacheMaterial == false) {
    (*(__this->klass->vtable)._8_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._8_Initialization.method);
  }
  cVar5 = (*(__this->klass->vtable)._7_RendererIsNull.methodPtr)
                    (__this,(__this->klass->vtable)._7_RendererIsNull.method);
  if ((cVar5 == '\0') && (this->PropertyFound != false)) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
    if (this->PropertyType == 5) {
      fVar7 = this->FromColor.fields.g;
      fVar3 = this->FromColor.fields.b;
      fVar4 = this->FromColor.fields.a;
      __this_00 = this->TargetMaterial;
      this->_fromColorStorage.fields.r = this->FromColor.fields.r;
      this->_fromColorStorage.fields.g = fVar7;
      this->_fromColorStorage.fields.b = fVar3;
      this->_fromColorStorage.fields.a = fVar4;
      if (__this_00 == (UnityEngine_Material_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar6 = UnityEngine_Material__GetColor
                         (&UStack_18,__this_00,this->PropertyID);
      fVar7 = (pUVar6->fields).g;
      fVar3 = (pUVar6->fields).b;
      fVar4 = (pUVar6->fields).a;
      this->FromColor.fields.r = (pUVar6->fields).r;
      this->FromColor.fields.g = fVar7;
      this->FromColor.fields.b = fVar3;
      this->FromColor.fields.a = fVar4;
    }
    this->ControlMode = 4;
    if (this->UseUnscaledTime == false) {
      fVar7 = UnityEngine_Time__get_time();
    }
    else {
      fVar7 = UnityEngine_Time__get_unscaledTime();
    }
    pMVar1 = __this->klass;
    this->_startedTimestamp = fVar7;
    this->_shaking = true;
    fVar7 = (float)(*(pMVar1->vtable)._22_GetInitialValue.methodPtr)
                             (__this,(pMVar1->vtable)._22_GetInitialValue.method);
    this->_initialValue = fVar7;
  }
  return;
}


// RVA 0x205a3a0


void MoreMountains_Tools_ShaderController__SetFromColor
               (MoreMountains_Tools_ShaderController_o *__this,UnityEngine_Color_o *newColor,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (newColor->fields).g;
  fVar2 = (newColor->fields).b;
  fVar3 = (newColor->fields).a;
  this->FromColor.fields.r = (newColor->fields).r;
  this->FromColor.fields.g = fVar1;
  this->FromColor.fields.b = fVar2;
  this->FromColor.fields.a = fVar3;
  return;
}


// RVA 0x205a410


void MoreMountains_Tools_ShaderController__SetToColor
               (MoreMountains_Tools_ShaderController_o *__this,UnityEngine_Color_o *newColor,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (newColor->fields).g;
  fVar2 = (newColor->fields).b;
  fVar3 = (newColor->fields).a;
  this->ToColor.fields.r = (newColor->fields).r;
  this->ToColor.fields.g = fVar1;
  this->ToColor.fields.b = fVar2;
  this->ToColor.fields.a = fVar3;
  return;
}


// RVA 0x205a3c0


void MoreMountains_Tools_ShaderController__SetRemapOneTimeMin
               (UnityEngine_Rendering_Universal_Light2D_o *__this,float value,MethodInfo *method)

{
  this->m_PointLightOuterRadius = value;
  return;
}


// RVA 0x205a3b0


void MoreMountains_Tools_ShaderController__SetRemapOneTimeMax
               (MoreMountains_TopDownEngine_Health_o *__this,float value,MethodInfo *method)

{
  this->_LastDamageActuallyTaken_k__BackingField = value;
  return;
}


// RVA 0x1f9f8a0


void MoreMountains_Tools_ShaderController__SetToDestinationValue
               (TMPro_TMP_Dropdown_o *__this,float value,MethodInfo *method)

{
  this->m_AlphaFadeSpeed = value;
  return;
}


// RVA 0x2059c80


float MoreMountains_Tools_ShaderController__GetDeltaTime
                (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->UseUnscaledTime != false) {
    if (_DAT_184bf36b0 == (code *)0x0) {
      _DAT_184bf36b0 = (code *)FUN_18044fe30(&UNK_183ad2b00);
    }
                                            fVar1 = (float)(*_DAT_184bf36b0)();
    return fVar1;
  }
  if (_DAT_184bf3698 == (code *)0x0) {
    _DAT_184bf3698 = (code *)FUN_18044fe30(&UNK_183ad2a80);
  }
                                          fVar1 = (float)(*_DAT_184bf3698)();
  return fVar1;
}


// RVA 0x2059e90


float MoreMountains_Tools_ShaderController__GetTime
                (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->UseUnscaledTime != false) {
    if (_DAT_184bf36a0 == (code *)0x0) {
      _DAT_184bf36a0 = (code *)FUN_18044fe30(&UNK_183ad2aa8);
    }
                                            fVar1 = (float)(*_DAT_184bf36a0)();
    return fVar1;
  }
  if (_DAT_184bf3688 == (code *)0x0) {
    _DAT_184bf3688 = (code *)FUN_18044fe30(&UNK_183ad2a30);
  }
                                          fVar1 = (float)(*_DAT_184bf3688)();
  return fVar1;
}


// RVA 0x205b5b0


void System_Xml_XmlNode__get_LastChild
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._21_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._21_Initialization.method);
  return;
}


// RVA 0x205a0b0


void MoreMountains_Tools_ShaderController__OnDisable
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_ShaderController_c *pMVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (this->RevertToInitialValueAfterEnd != false) {
    fVar3 = this->InitialColor.fields.r;
    fVar4 = this->InitialColor.fields.g;
    fVar5 = this->InitialColor.fields.b;
    fVar6 = this->InitialColor.fields.a;
    this->CurrentValue = this->InitialValue;
    pMVar2 = __this->klass;
    fVar1 = this->InitialValue;
    this->_currentColor.fields.r = fVar3;
    this->_currentColor.fields.g = fVar4;
    this->_currentColor.fields.b = fVar5;
    this->_currentColor.fields.a = fVar6;
                                            (*(pMVar2->vtable)._23_SetValue.methodPtr)(fVar3,fVar1,(pMVar2->vtable)._23_SetValue.method);
    return;
  }
  return;
}


// RVA 0x205ab70


void MoreMountains_Tools_ShaderController__UpdateValue
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  MoreMountains_Tools_MMAudioAnalyzer_o *pMVar5;
  MoreMountains_Tools_Beat_array *pMVar6;
  MoreMountains_Tools_MMTweenType_o *pMVar7;
  UnityEngine_Gradient_o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar8;
  code *pcVar9;
  char cVar10;
  UnityEngine_Color_o *pUVar11;
  UnityEngine_GameObject_o *__this_01;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Color_o aUStack_88 [8];
  
  if (this->SafeMode != false) {
    cVar10 = (*(__this->klass->vtable)._7_RendererIsNull.methodPtr)();
    if (cVar10 != '\0') {
      return;
    }
    if (this->PropertyFound == false) {
      return;
    }
  }
  switch(this->ControlMode) {
  case 0:
    if (this->UseUnscaledTime == false) {
      fVar15 = UnityEngine_Time__get_time();
    }
    else {
      fVar15 = UnityEngine_Time__get_unscaledTime();
    }
    if (fVar15 - this->_lastPingPongPauseAt < this->PingPongPauseDuration) {
      return;
    }
    fVar15 = this->PingPong;
    if (this->UseUnscaledTime == false) {
      fVar13 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar13 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    fVar15 = fVar13 * this->_pingPongDirection + fVar15;
    this->PingPong = fVar15;
    if (fVar15 < 0.0) {
      this->PingPong = 0.0;
      this->_pingPongDirection = -this->_pingPongDirection;
      if (this->UseUnscaledTime == false) {
        fVar15 = UnityEngine_Time__get_time();
      }
      else {
        fVar15 = UnityEngine_Time__get_unscaledTime();
      }
      this->_lastPingPongPauseAt = fVar15;
    }
    fVar15 = this->PingPong;
    pfVar1 = &this->Duration;
    if (*pfVar1 <= fVar15 && fVar15 != *pfVar1) {
      this->_pingPongDirection = -this->_pingPongDirection;
      this->PingPong = this->Duration;
      if (this->UseUnscaledTime == false) {
        fVar15 = UnityEngine_Time__get_time();
      }
      else {
        fVar15 = UnityEngine_Time__get_unscaledTime();
      }
      this->_lastPingPongPauseAt = fVar15;
    }
    fVar15 = this->PingPong;
    fVar13 = this->Duration;
    fVar14 = this->MinValue;
    fVar2 = this->MaxValue;
    pMVar7 = this->Curve;
    fVar14 = MoreMountains_Tools_MMTween__Tween
                       (fVar15,0.0,fVar13,fVar14,fVar2,pMVar7);
    fVar15 = this->MaxValue;
    fVar13 = this->MinValue;
    goto code_r0x00018205b1ed;
  case 1:
    fVar15 = this->_elapsedTime;
    if (this->UseUnscaledTime == false) {
      fVar13 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar13 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    fVar13 = fVar13 + fVar15;
    this->_elapsedTime = fVar13;
    fVar15 = UnityEngine_Mathf__PerlinNoise
                       (fVar13 * this->_randomFrequency,this->_randomShift);
    this->CurrentValueNormalized = fVar15;
    if (this->RemapNoiseValues == false) {
      this->CurrentValue = ((fVar15 + fVar15) - 1.0) * this->_randomAmplitude;
    }
    else {
      this->CurrentValue = fVar15;
      fVar15 = MoreMountains_Tools_MMMaths__Remap
                         (fVar15,0.0,1.0,this->RemapNoiseZero,
                          this->RemapNoiseOne);
      this->CurrentValue = fVar15;
    }
    break;
  case 2:
    if (this->_shaking == false) {
      return;
    }
    if (this->UseUnscaledTime == false) {
      fVar15 = UnityEngine_Time__get_time();
    }
    else {
      fVar15 = UnityEngine_Time__get_unscaledTime();
    }
    fVar15 = MoreMountains_Tools_MMMaths__Remap
                       (fVar15 - this->_startedTimestamp,0.0,
                        this->OneTimeDuration,0.0,1.0);
    pUVar8 = this->OneTimeCurve;
    this->_remappedTimeSinceStart = fVar15;
    if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018205b589;
    fVar15 = UnityEngine_AnimationCurve__Evaluate(pUVar8,fVar15);
    this->CurrentValueNormalized = fVar15;
    fVar15 = MoreMountains_Tools_MMMaths__Remap
                       (fVar15,0.0,1.0,this->OneTimeRemapMin,
                        this->OneTimeRemapMax);
    this->CurrentValue = fVar15 * this->OneTimeAmplitude;
    break;
  case 3:
    pMVar5 = this->AudioAnalyzer;
    if ((pMVar5 == (MoreMountains_Tools_MMAudioAnalyzer_o *)0x0) ||
       (pMVar6 = (pMVar5->fields).Beats, pMVar6 == (MoreMountains_Tools_Beat_array *)0x0))
    goto code_r0x00018205b589;
    uVar4 = this->BeatID;
    if ((uint)pMVar6->max_length <= uVar4) {
DAT_18205b583:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pMVar6->m_Items[(int)uVar4] == (MoreMountains_Tools_Beat_o *)0x0) goto code_r0x00018205b589;
    fVar15 = this->CurrentValue;
    fVar13 = (pMVar6->m_Items[(int)uVar4]->fields).CurrentValue;
    fVar14 = this->AudioAnalyzerMultiplier;
    fVar2 = this->AudioAnalyzerOffset;
    fVar3 = this->AudioAnalyzerLerp;
    if (this->UseUnscaledTime == false) {
      fVar12 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar12 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    fVar12 = fVar12 * fVar3;
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
    }
    else if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
    pMVar5 = this->AudioAnalyzer;
    this->CurrentValue = ((fVar14 * fVar13 + fVar2) - fVar15) * fVar12 + fVar15;
    if ((pMVar5 == (MoreMountains_Tools_MMAudioAnalyzer_o *)0x0) ||
       (pMVar6 = (pMVar5->fields).Beats, pMVar6 == (MoreMountains_Tools_Beat_array *)0x0))
    goto code_r0x00018205b589;
    uVar4 = this->BeatID;
    if ((uint)pMVar6->max_length <= uVar4) goto DAT_18205b583;
    if (pMVar6->m_Items[(int)uVar4] == (MoreMountains_Tools_Beat_o *)0x0) goto code_r0x00018205b589;
    fVar15 = (pMVar6->m_Items[(int)uVar4]->fields).CurrentValue;
    goto code_r0x00018205b013;
  case 4:
    if (this->_shaking == false) {
      return;
    }
    if (this->UseUnscaledTime == false) {
      fVar15 = UnityEngine_Time__get_time();
    }
    else {
      fVar15 = UnityEngine_Time__get_unscaledTime();
    }
    fVar15 = MoreMountains_Tools_MMMaths__Remap
                       (fVar15 - this->_startedTimestamp,0.0,
                        this->ToDestinationDuration,0.0,1.0);
    pUVar8 = this->ToDestinationCurve;
    this->_remappedTimeSinceStart = fVar15;
    if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018205b589;
    fVar14 = UnityEngine_AnimationCurve__Evaluate(pUVar8,fVar15);
    fVar13 = this->_initialValue;
    fVar15 = this->ToDestinationValue;
    fVar14 = (this->ToDestinationValue - fVar13) * fVar14 + fVar13;
    this->CurrentValue = fVar14;
    goto code_r0x00018205b1f5;
  case 5:
    fVar15 = this->DrivenLevel;
    this->CurrentValue = this->DrivenLevel;
code_r0x00018205b013:
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
    else if (1.0 < fVar15) {
      fVar15 = 1.0;
    }
    goto code_r0x00018205b208;
  case 6:
    if (this->UseUnscaledTime == false) {
      fVar15 = UnityEngine_Time__get_time();
    }
    else {
      fVar15 = UnityEngine_Time__get_unscaledTime();
    }
    if (fVar15 - this->_lastLoopPauseAt < this->LoopPauseDuration) {
      return;
    }
    fVar15 = this->LoopTime;
    if (this->UseUnscaledTime == false) {
      fVar13 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar13 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    fVar13 = fVar13 + fVar15;
    pfVar1 = &this->LoopDuration;
    this->LoopTime = fVar13;
    if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
      this->LoopTime = 0.0;
      if (this->UseUnscaledTime == false) {
        fVar15 = UnityEngine_Time__get_time();
      }
      else {
        fVar15 = UnityEngine_Time__get_unscaledTime();
      }
      this->_lastLoopPauseAt = fVar15;
    }
    fVar15 = this->LoopTime;
    fVar13 = this->LoopDuration;
    fVar14 = this->LoopStartValue;
    fVar2 = this->LoopEndValue;
    pMVar7 = this->LoopCurve;
    fVar14 = MoreMountains_Tools_MMTween__Tween
                       (fVar15,0.0,fVar13,fVar14,fVar2,pMVar7);
    fVar15 = this->LoopEndValue;
    fVar13 = this->LoopStartValue;
code_r0x00018205b1ed:
    this->CurrentValue = fVar14;
code_r0x00018205b1f5:
    fVar15 = MoreMountains_Tools_MMMaths__Remap(fVar14,fVar13,fVar15,0.0,1.0);
code_r0x00018205b208:
    this->CurrentValueNormalized = fVar15;
  }
  if (this->PropertyType == 5) {
    fVar15 = this->CurrentValue;
    if (this->ColorMode == 0) {
      fVar13 = this->FromColor.fields.r;
      fVar14 = this->FromColor.fields.g;
      fVar2 = this->FromColor.fields.b;
      fVar3 = this->FromColor.fields.a;
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      fVar12 = this->ToColor.fields.b;
      this->_currentColor.fields.r =
           (this->ToColor.fields.r - fVar13) * fVar15 + fVar13;
      fVar13 = this->ToColor.fields.g;
      this->_currentColor.fields.b = (fVar12 - fVar2) * fVar15 + fVar2;
      this->_currentColor.fields.g = (fVar13 - fVar14) * fVar15 + fVar14;
      this->_currentColor.fields.a =
           (this->ToColor.fields.a - fVar3) * fVar15 + fVar3;
    }
    else {
      __this_00 = this->ColorRamp;
      if (__this_00 == (UnityEngine_Gradient_o *)0x0) goto code_r0x00018205b589;
      pUVar11 = UnityEngine_Gradient__Evaluate(aUStack_88,__this_00,fVar15);
      fVar15 = (pUVar11->fields).g;
      fVar13 = (pUVar11->fields).b;
      fVar14 = (pUVar11->fields).a;
      this->_currentColor.fields.r = (pUVar11->fields).r;
      this->_currentColor.fields.g = fVar15;
      this->_currentColor.fields.b = fVar13;
      this->_currentColor.fields.a = fVar14;
    }
  }
  if (this->AddToInitialValue != false) {
    this->CurrentValue = this->CurrentValue + this->InitialValue;
  }
  if ((this->ControlMode != 2) || (this->_shaking == false)) {
code_r0x00018205b460:
    if ((this->ControlMode == 4) && (this->_shaking != false)) {
      if (this->UseUnscaledTime == false) {
        fVar15 = UnityEngine_Time__get_time();
      }
      else {
        fVar15 = UnityEngine_Time__get_unscaledTime();
      }
      fVar15 = fVar15 - this->_startedTimestamp;
      pfVar1 = &this->ToDestinationDuration;
      if (*pfVar1 <= fVar15 && fVar15 != *pfVar1) {
        fVar15 = this->_fromColorStorage.fields.r;
        fVar13 = this->_fromColorStorage.fields.g;
        fVar14 = this->_fromColorStorage.fields.b;
        fVar2 = this->_fromColorStorage.fields.a;
        this->_shaking = false;
        this->FromColor.fields.r = fVar15;
        this->FromColor.fields.g = fVar13;
        this->FromColor.fields.b = fVar14;
        this->FromColor.fields.a = fVar2;
        if (this->RevertToInitialValueAfterEnd == false) {
          this->CurrentValue = this->ToDestinationValue;
        }
        else {
          this->CurrentValue = this->InitialValue;
          if (this->PropertyType == 5) {
            fVar15 = this->InitialColor.fields.g;
            fVar13 = this->InitialColor.fields.b;
            fVar14 = this->InitialColor.fields.a;
            this->_currentColor.fields.r = this->InitialColor.fields.r;
            this->_currentColor.fields.g = fVar15;
            this->_currentColor.fields.b = fVar13;
            this->_currentColor.fields.a = fVar14;
          }
        }
        (*(__this->klass->vtable)._23_SetValue.methodPtr)(__this,this->CurrentValue);
        if (this->DisableAfterToDestination == false) {
          return;
        }
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this,false);
        return;
      }
    }
    (*(__this->klass->vtable)._23_SetValue.methodPtr)
              (__this,this->CurrentValue,(__this->klass->vtable)._23_SetValue.method);
    return;
  }
  if (this->UseUnscaledTime == false) {
    fVar15 = UnityEngine_Time__get_time();
  }
  else {
    fVar15 = UnityEngine_Time__get_unscaledTime();
  }
  fVar15 = fVar15 - this->_startedTimestamp;
  pfVar1 = &this->OneTimeDuration;
  if (fVar15 < *pfVar1 || fVar15 == *pfVar1) goto code_r0x00018205b460;
  this->_shaking = false;
  if (this->RevertToInitialValueAfterEnd == false) {
    pUVar8 = this->OneTimeCurve;
    if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018205b589;
    fVar15 = UnityEngine_AnimationCurve__Evaluate(pUVar8,1.0);
    this->CurrentValue = fVar15;
    fVar15 = MoreMountains_Tools_MMMaths__Remap
                       (fVar15,0.0,1.0,this->OneTimeRemapMin,
                        this->OneTimeRemapMax);
    fVar15 = fVar15 * this->OneTimeAmplitude;
    this->CurrentValue = fVar15;
    if (this->AddToInitialValue != false) {
      this->CurrentValue = fVar15 + this->InitialValue;
    }
  }
  else {
    this->CurrentValue = this->InitialValue;
    if (this->PropertyType == 5) {
      fVar15 = this->InitialColor.fields.g;
      fVar13 = this->InitialColor.fields.b;
      fVar14 = this->InitialColor.fields.a;
      this->_currentColor.fields.r = this->InitialColor.fields.r;
      this->_currentColor.fields.g = fVar15;
      this->_currentColor.fields.b = fVar13;
      this->_currentColor.fields.a = fVar14;
    }
  }
  (*(__this->klass->vtable)._23_SetValue.methodPtr)(__this,this->CurrentValue);
  if (this->DisableAfterOneTime != false) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false);
  }
  if (this->DisableGameObjectAfterOneTime == false) {
    return;
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,false);
    return;
  }
code_r0x00018205b589:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2059ca0


float MoreMountains_Tools_ShaderController__GetInitialValue
                (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Vector4_o *pUVar8;
  UnityEngine_Color_o *pUVar9;
  float fVar10;
  UnityEngine_Color_o UStack_18;
  
  pUVar1 = this->TargetMaterial;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    UnityEngine_Debug__LogWarning
              (_Str_Material_is_null,(UnityEngine_Object_o *)__this);
code_r0x000182059e58:
    return 0.0;
  }
  switch(this->PropertyType) {
  case 0:
  case 2:
    pUVar1 = this->TargetMaterial;
    if (pUVar1 != (UnityEngine_Material_o *)0x0) {
      iVar7 = UnityEngine_Material__GetInt(pUVar1,this->PropertyID);
      return (float)iVar7;
    }
    break;
  case 1:
    pUVar1 = this->TargetMaterial;
    if (pUVar1 != (UnityEngine_Material_o *)0x0) {
      iVar7 = this->PropertyID;
      if (cRam0000000184bf2299 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Material>__,
                      iVar7,0);
        il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
        cRam0000000184bf2299 = '\x01';
      }
      if (pUVar1 != (UnityEngine_Material_o *)0x0) {
        lVar2 = (pUVar1->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf23a0 == (code *)0x0) {
          pcRam0000000184bf23a0 = (code *)FUN_18044fe30(&UNK_183ac7980);
        }
                                                fVar10 = (float)(*pcRam0000000184bf23a0)(lVar2,iVar7);
        return fVar10;
      }
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      fVar10 = (float)(*pcVar3)();
      return fVar10;
    }
    break;
  case 3:
    pUVar1 = this->TargetMaterial;
    if (pUVar1 != (UnityEngine_Material_o *)0x0) {
      pUVar8 = UnityEngine_Material__GetVector
                         ((UnityEngine_Vector4_o *)&UStack_18,pUVar1,this->PropertyID);
      return (pUVar8->fields).x;
    }
    break;
  case 4:
    pUVar1 = this->TargetMaterial;
    if (pUVar1 != (UnityEngine_Material_o *)0x0) {
      bVar6 = UnityEngine_Material__IsKeywordEnabled
                        (pUVar1,this->TargetPropertyName);
      if (!bVar6) {
        return 0.0;
      }
      return 1.0;
    }
    break;
  case 5:
    if (this->ControlMode == 4) {
      return 0.0;
    }
    pUVar1 = this->TargetMaterial;
    if (pUVar1 != (UnityEngine_Material_o *)0x0) {
      pUVar9 = UnityEngine_Material__GetColor
                         (&UStack_18,pUVar1,this->PropertyID);
      fVar10 = (pUVar9->fields).g;
      fVar4 = (pUVar9->fields).b;
      fVar5 = (pUVar9->fields).a;
      this->InitialColor.fields.r = (pUVar9->fields).r;
      this->InitialColor.fields.g = fVar10;
      this->InitialColor.fields.b = fVar4;
      this->InitialColor.fields.a = fVar5;
      return 0.0;
    }
    break;
  default:
    goto code_r0x000182059e58;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar10 = (float)(*pcVar3)();
  return fVar10;
}


// RVA 0x205a420


void MoreMountains_Tools_ShaderController__SetValue
               (MoreMountains_Tools_ShaderController_o *__this,float newValue,MethodInfo *method)

{
  char cVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Renderer_o *pUVar4;
  UnityEngine_MaterialPropertyBlock_o *pUVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  int32_t value;
  UnityEngine_Material_o *pUVar10;
  UnityEngine_Vector4_o *pUVar11;
  undefined4 uVar12;
  float fVar13;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  if ((this->TargetType == 1) && (this->UseMaterialForRendering != false)) {
    if (this->SafeMode != false) {
      pUVar2 = this->TargetImage;
      bVar9 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        return;
      }
    }
    pUVar2 = this->TargetImage;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018205a90f;
    pUVar10 = (UnityEngine_Material_o *)
              (*(pUVar2->klass->vtable)._34_get_materialForRendering.methodPtr)
                        (pUVar2,(pUVar2->klass->vtable)._34_get_materialForRendering.method);
    this->TargetMaterial = pUVar10;
    func_0x00018044ee10(&this->TargetMaterial,pUVar10);
  }
  switch(this->PropertyType) {
  case 0:
    uVar12 = 0;
    if (0.0 < newValue) {
      uVar12 = 0x3f800000;
    }
    value = FUN_1805db360(uVar12);
    cVar1 = this->UseMaterialPropertyBlocks;
    goto joined_r0x00018205a6c7;
  case 1:
    if (this->UseMaterialPropertyBlocks == false) {
      pUVar10 = this->TargetMaterial;
      if (pUVar10 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloatImpl
                  (pUVar10,this->PropertyID,newValue);
        return;
      }
      goto code_r0x00018205a90f;
    }
    pUVar3 = (UnityEngine_Object_o *)this->TargetRenderer;
    bVar9 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pUVar4 = this->TargetRenderer;
    if (pUVar4 == (UnityEngine_Renderer_o *)0x0) goto code_r0x00018205a90f;
    UnityEngine_Renderer__Internal_GetPropertyBlockMaterialIndex
              (pUVar4,this->_propertyBlock,this->TargetMaterialID);
    (*(__this->klass->vtable)._10_StoreSpriteRendererTexture.methodPtr)
              (__this,(__this->klass->vtable)._10_StoreSpriteRendererTexture.method);
    pUVar5 = this->_propertyBlock;
    if (pUVar5 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto code_r0x00018205a90f;
    UnityEngine_MaterialPropertyBlock__SetFloatImpl
              (pUVar5,this->PropertyID,newValue);
    break;
  case 2:
    value = FUN_1805db360(newValue);
    cVar1 = this->UseMaterialPropertyBlocks;
joined_r0x00018205a6c7:
    if (cVar1 == '\0') {
      pUVar10 = this->TargetMaterial;
      if (pUVar10 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetInt(pUVar10,this->PropertyID,value);
        return;
      }
      goto code_r0x00018205a90f;
    }
    pUVar3 = (UnityEngine_Object_o *)this->TargetRenderer;
    bVar9 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pUVar4 = this->TargetRenderer;
    if (pUVar4 == (UnityEngine_Renderer_o *)0x0) goto code_r0x00018205a90f;
    UnityEngine_Renderer__Internal_GetPropertyBlockMaterialIndex
              (pUVar4,this->_propertyBlock,this->TargetMaterialID);
    (*(__this->klass->vtable)._10_StoreSpriteRendererTexture.methodPtr)
              (__this,(__this->klass->vtable)._10_StoreSpriteRendererTexture.method);
    pUVar5 = this->_propertyBlock;
    if (pUVar5 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto code_r0x00018205a90f;
    UnityEngine_MaterialPropertyBlock__SetInt
              (pUVar5,this->PropertyID,value);
    break;
  case 3:
    pUVar10 = this->TargetMaterial;
    if (pUVar10 == (UnityEngine_Material_o *)0x0) goto code_r0x00018205a90f;
    pUVar11 = UnityEngine_Material__GetVector
                        ((UnityEngine_Vector4_o *)aUStack_28,pUVar10,this->PropertyID);
    bVar9 = this->X;
    fVar13 = (pUVar11->fields).y;
    fVar7 = (pUVar11->fields).z;
    fVar8 = (pUVar11->fields).w;
    this->_vectorValue.fields.x = (pUVar11->fields).x;
    this->_vectorValue.fields.y = fVar13;
    this->_vectorValue.fields.z = fVar7;
    this->_vectorValue.fields.w = fVar8;
    if (bVar9 != false) {
      this->_vectorValue.fields.x = newValue;
    }
    if (this->Y != false) {
      this->_vectorValue.fields.y = newValue;
    }
    if (this->Z != false) {
      this->_vectorValue.fields.z = newValue;
    }
    if (this->W != false) {
      this->_vectorValue.fields.w = newValue;
    }
    if (this->UseMaterialPropertyBlocks == false) {
      pUVar10 = this->TargetMaterial;
      if (pUVar10 != (UnityEngine_Material_o *)0x0) {
        aUStack_28[0].r = this->_vectorValue.fields.x;
        aUStack_28[0].g = this->_vectorValue.fields.y;
        aUStack_28[0].b = this->_vectorValue.fields.z;
        aUStack_28[0].a = this->_vectorValue.fields.w;
        UnityEngine_Material__SetVector
                  (pUVar10,this->PropertyID,(UnityEngine_Vector4_o *)aUStack_28);
        return;
      }
      goto code_r0x00018205a90f;
    }
    pUVar3 = (UnityEngine_Object_o *)this->TargetRenderer;
    bVar9 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pUVar4 = this->TargetRenderer;
    if (pUVar4 == (UnityEngine_Renderer_o *)0x0) goto code_r0x00018205a90f;
    UnityEngine_Renderer__Internal_GetPropertyBlockMaterialIndex
              (pUVar4,this->_propertyBlock,this->TargetMaterialID);
    pUVar5 = this->_propertyBlock;
    if (pUVar5 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto code_r0x00018205a90f;
    aUStack_28[0].r = this->_vectorValue.fields.x;
    aUStack_28[0].g = this->_vectorValue.fields.y;
    aUStack_28[0].b = this->_vectorValue.fields.z;
    aUStack_28[0].a = this->_vectorValue.fields.w;
    UnityEngine_MaterialPropertyBlock__SetVector
              (pUVar5,this->PropertyID,(UnityEngine_Vector4_o *)aUStack_28);
    break;
  case 4:
    if (newValue <= 0.0) {
      fVar13 = 0.0;
    }
    else {
      fVar13 = 1.0;
    }
    pUVar10 = this->TargetMaterial;
    if (pUVar10 != (UnityEngine_Material_o *)0x0) {
      if (fVar13 == 0.0) {
        UnityEngine_Material__DisableKeyword
                  (pUVar10,this->TargetPropertyName);
        return;
      }
      UnityEngine_Material__EnableKeyword
                (pUVar10,this->TargetPropertyName);
      return;
    }
    goto code_r0x00018205a90f;
  case 5:
    if (this->UseMaterialPropertyBlocks == false) {
      pUVar10 = this->TargetMaterial;
      if (pUVar10 != (UnityEngine_Material_o *)0x0) {
        aUStack_28[0].r = this->_currentColor.fields.r;
        aUStack_28[0].g = this->_currentColor.fields.g;
        aUStack_28[0].b = this->_currentColor.fields.b;
        aUStack_28[0].a = this->_currentColor.fields.a;
        UnityEngine_Material__SetColor
                  (pUVar10,this->PropertyID,(UnityEngine_Color_o *)aUStack_28);
        return;
      }
      goto code_r0x00018205a90f;
    }
    pUVar3 = (UnityEngine_Object_o *)this->TargetRenderer;
    bVar9 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pUVar4 = this->TargetRenderer;
    if (pUVar4 == (UnityEngine_Renderer_o *)0x0) goto code_r0x00018205a90f;
    UnityEngine_Renderer__Internal_GetPropertyBlockMaterialIndex
              (pUVar4,this->_propertyBlock,this->TargetMaterialID);
    (*(__this->klass->vtable)._10_StoreSpriteRendererTexture.methodPtr)
              (__this,(__this->klass->vtable)._10_StoreSpriteRendererTexture.method);
    pUVar5 = this->_propertyBlock;
    if (pUVar5 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto code_r0x00018205a90f;
    aUStack_28[0].r = this->_currentColor.fields.r;
    aUStack_28[0].g = this->_currentColor.fields.g;
    aUStack_28[0].b = this->_currentColor.fields.b;
    aUStack_28[0].a = this->_currentColor.fields.a;
    UnityEngine_MaterialPropertyBlock__SetColor
              (pUVar5,this->PropertyID,(UnityEngine_Color_o *)aUStack_28);
    break;
  default:
    goto code_r0x00018205a52c;
  }
  (*(__this->klass->vtable)._11_SetStoredSpriteRendererTexture.methodPtr)
            (__this,this->_propertyBlock,
             (__this->klass->vtable)._11_SetStoredSpriteRendererTexture.method);
  pUVar4 = this->TargetRenderer;
  if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__Internal_SetPropertyBlockMaterialIndex
              (pUVar4,this->_propertyBlock,this->TargetMaterialID);
code_r0x00018205a52c:
    return;
  }
code_r0x00018205a90f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205a930


void MoreMountains_Tools_ShaderController__Stop
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  this->_shaking = false;
  if (__this != (MoreMountains_Tools_ShaderController_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205a330


void MoreMountains_Tools_ShaderController__RestoreInitialValues
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_ShaderController_c *pMVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = this->InitialColor.fields.r;
  fVar4 = this->InitialColor.fields.g;
  fVar5 = this->InitialColor.fields.b;
  fVar6 = this->InitialColor.fields.a;
  pMVar2 = __this->klass;
  fVar1 = this->InitialValue;
  this->_currentColor.fields.r = fVar3;
  this->_currentColor.fields.g = fVar4;
  this->_currentColor.fields.b = fVar5;
  this->_currentColor.fields.a = fVar6;
                                          (*(pMVar2->vtable)._23_SetValue.methodPtr)(fVar3,fVar1,(pMVar2->vtable)._23_SetValue.method);
  return;
}


// RVA 0x205b5d0


void MoreMountains_Tools_ShaderController___ctor
               (MoreMountains_Tools_ShaderController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Keyframe_array *pUVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  float fStack_118;
  float fStack_114;
  UnityEngine_Keyframe_Fields UStack_f8;
  UnityEngine_Keyframe_Fields UStack_d8;
  UnityEngine_Keyframe_Fields UStack_b8;
  UnityEngine_Keyframe_Fields UStack_98;
  UnityEngine_Keyframe_Fields UStack_78;
  UnityEngine_Keyframe_Fields aUStack_58 [2];
  
  this->CacheMaterial = true;
  this->PropertyType = 1;
  this->FromColor.fields.r = 0.0;
  this->FromColor.fields.g = 0.0;
  this->FromColor.fields.b = 0.0;
  this->FromColor.fields.a = 1.0;
  this->ToColor.fields.r = 1.0;
  this->ToColor.fields.g = 1.0;
  this->ToColor.fields.b = 1.0;
  this->ToColor.fields.a = 1.0;
  this->UseUnscaledTime = true;
  this->RevertToInitialValueAfterEnd = true;
  this->SpriteRendererTextureProperty = _Str__MainTex;
  func_0x00018044ee10(&this->SpriteRendererTextureProperty,_Str__MainTex);
  this->MaxValue = 5.0;
  this->Duration = 1.0;
  this->PingPongPauseDuration = 1.0;
  this->LoopEndValue = 5.0;
  this->LoopDuration = 1.0;
  this->LoopPauseDuration = 1.0;
  this->Amplitude.fields.x = 0.0;
  this->Amplitude.fields.y = 5.0;
  this->Frequency.fields.x = 1.0;
  *(undefined8 *)&this->Frequency.fields.y = 0x3f800000;
  this->Shift.fields.y = 1.0;
  this->RemapNoiseOne = 1.0;
  this->OneTimeDuration = 1.0;
  this->OneTimeAmplitude = 1.0;
  this->OneTimeRemapMax = 1.0;
  pUVar2 = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
  UStack_f8.m_Time = 0.0;
  UStack_f8.m_Value = 0.0;
  UStack_f8.m_InTangent = 0.0;
  UStack_f8.m_OutTangent = 0.0;
  UStack_f8.m_WeightedMode = 0;
  UStack_f8.m_InWeight = 0.0;
  UStack_f8.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_f8,0.0,0.0);
  if (pUVar2 != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)pUVar2->max_length != 0) {
      pUVar2->m_Items[0].fields.m_Time = UStack_f8.m_Time;
      pUVar2->m_Items[0].fields.m_Value = UStack_f8.m_Value;
      pUVar2->m_Items[0].fields.m_InTangent = UStack_f8.m_InTangent;
      pUVar2->m_Items[0].fields.m_OutTangent = UStack_f8.m_OutTangent;
      pUVar2->m_Items[0].fields.m_OutTangent = UStack_f8.m_OutTangent;
      pUVar2->m_Items[0].fields.m_WeightedMode = UStack_f8.m_WeightedMode;
      pUVar2->m_Items[0].fields.m_InWeight = UStack_f8.m_InWeight;
      pUVar2->m_Items[0].fields.m_OutWeight = UStack_f8.m_OutWeight;
      UStack_d8.m_Time = 0.0;
      UStack_d8.m_Value = 0.0;
      UStack_d8.m_InTangent = 0.0;
      UStack_d8.m_OutTangent = 0.0;
      UStack_d8.m_WeightedMode = 0;
      UStack_d8.m_InWeight = 0.0;
      UStack_d8.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_d8,0.5,1.0);
      if (1 < (uint)pUVar2->max_length) {
        pUVar2->m_Items[1].fields.m_Time = UStack_d8.m_Time;
        pUVar2->m_Items[1].fields.m_Value = UStack_d8.m_Value;
        pUVar2->m_Items[1].fields.m_InTangent = UStack_d8.m_InTangent;
        pUVar2->m_Items[1].fields.m_OutTangent = UStack_d8.m_OutTangent;
        pUVar2->m_Items[1].fields.m_OutTangent = UStack_d8.m_OutTangent;
        pUVar2->m_Items[1].fields.m_WeightedMode = UStack_d8.m_WeightedMode;
        pUVar2->m_Items[1].fields.m_InWeight = UStack_d8.m_InWeight;
        pUVar2->m_Items[1].fields.m_OutWeight = UStack_d8.m_OutWeight;
        UStack_b8.m_Time = 0.0;
        UStack_b8.m_Value = 0.0;
        UStack_b8.m_InTangent = 0.0;
        UStack_b8.m_OutTangent = 0.0;
        UStack_b8.m_WeightedMode = 0;
        UStack_b8.m_InWeight = 0.0;
        UStack_b8.m_OutWeight = 0.0;
        UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_b8,1.0,0.0);
        if (2 < (uint)pUVar2->max_length) {
          fStack_118 = UStack_b8.m_Time;
          fStack_114 = UStack_b8.m_Value;
          pUVar2->m_Items[2].fields.m_Time = fStack_118;
          pUVar2->m_Items[2].fields.m_Value = fStack_114;
          pUVar2->m_Items[2].fields.m_InTangent = UStack_b8.m_InTangent;
          pUVar2->m_Items[2].fields.m_OutTangent = UStack_b8.m_OutTangent;
          pUVar2->m_Items[2].fields.m_OutTangent = UStack_b8.m_OutTangent;
          pUVar2->m_Items[2].fields.m_WeightedMode = UStack_b8.m_WeightedMode;
          pUVar2->m_Items[2].fields.m_InWeight = UStack_b8.m_InWeight;
          pUVar2->m_Items[2].fields.m_OutWeight = UStack_b8.m_OutWeight;
          pUVar3 = (UnityEngine_AnimationCurve_o *)
                   func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
          UnityEngine_AnimationCurve___ctor(pUVar3,pUVar2);
          this->OneTimeCurve = pUVar3;
          func_0x00018044ee10(&this->OneTimeCurve,pUVar3);
          this->AudioAnalyzerMultiplier = 1.0;
          this->AudioAnalyzerLerp = 60.0;
          this->ToDestinationValue = 1.0;
          this->ToDestinationDuration = 1.0;
          pUVar2 = (UnityEngine_Keyframe_array *)
                   func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
          UStack_98.m_Time = 0.0;
          UStack_98.m_Value = 0.0;
          UStack_98.m_InTangent = 0.0;
          UStack_98.m_OutTangent = 0.0;
          UStack_98.m_WeightedMode = 0;
          UStack_98.m_InWeight = 0.0;
          UStack_98.m_OutWeight = 0.0;
          UnityEngine_Keyframe___ctor
                    ((UnityEngine_Keyframe_o *)&UStack_98,0.0,0.0);
          if (pUVar2 == (UnityEngine_Keyframe_array *)0x0) goto code_r0x00018205b9dd;
          if ((int)pUVar2->max_length != 0) {
            pUVar2->m_Items[0].fields.m_Time = UStack_98.m_Time;
            pUVar2->m_Items[0].fields.m_Value = UStack_98.m_Value;
            pUVar2->m_Items[0].fields.m_InTangent = UStack_98.m_InTangent;
            pUVar2->m_Items[0].fields.m_OutTangent = UStack_98.m_OutTangent;
            pUVar2->m_Items[0].fields.m_OutTangent = UStack_98.m_OutTangent;
            pUVar2->m_Items[0].fields.m_WeightedMode = UStack_98.m_WeightedMode;
            pUVar2->m_Items[0].fields.m_InWeight = UStack_98.m_InWeight;
            pUVar2->m_Items[0].fields.m_OutWeight = UStack_98.m_OutWeight;
            UStack_78.m_Time = 0.0;
            UStack_78.m_Value = 0.0;
            UStack_78.m_InTangent = 0.0;
            UStack_78.m_OutTangent = 0.0;
            UStack_78.m_WeightedMode = 0;
            UStack_78.m_InWeight = 0.0;
            UStack_78.m_OutWeight = 0.0;
            UnityEngine_Keyframe___ctor
                      ((UnityEngine_Keyframe_o *)&UStack_78,0.5,0.6);
            if (1 < (uint)pUVar2->max_length) {
              pUVar2->m_Items[1].fields.m_Time = UStack_78.m_Time;
              pUVar2->m_Items[1].fields.m_Value = UStack_78.m_Value;
              pUVar2->m_Items[1].fields.m_InTangent = UStack_78.m_InTangent;
              pUVar2->m_Items[1].fields.m_OutTangent = UStack_78.m_OutTangent;
              pUVar2->m_Items[1].fields.m_OutTangent = UStack_78.m_OutTangent;
              pUVar2->m_Items[1].fields.m_WeightedMode = UStack_78.m_WeightedMode;
              pUVar2->m_Items[1].fields.m_InWeight = UStack_78.m_InWeight;
              pUVar2->m_Items[1].fields.m_OutWeight = UStack_78.m_OutWeight;
              aUStack_58[0].m_Time = 0.0;
              aUStack_58[0].m_Value = 0.0;
              aUStack_58[0].m_InTangent = 0.0;
              aUStack_58[0].m_OutTangent = 0.0;
              aUStack_58[0].m_WeightedMode = 0;
              aUStack_58[0].m_InWeight = 0.0;
              aUStack_58[0].m_OutWeight = 0.0;
              UnityEngine_Keyframe___ctor
                        ((UnityEngine_Keyframe_o *)aUStack_58,1.0,1.0);
              if (2 < (uint)pUVar2->max_length) {
                fStack_118 = (float)aUStack_58[0]._0_8_;
                fStack_114 = SUB84(aUStack_58[0]._0_8_,4);
                pUVar2->m_Items[2].fields.m_Time = fStack_118;
                pUVar2->m_Items[2].fields.m_Value = fStack_114;
                pUVar2->m_Items[2].fields.m_InTangent = aUStack_58[0].m_InTangent;
                pUVar2->m_Items[2].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                pUVar2->m_Items[2].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                pUVar2->m_Items[2].fields.m_WeightedMode = aUStack_58[0].m_WeightedMode;
                pUVar2->m_Items[2].fields.m_InWeight = aUStack_58[0].m_InWeight;
                pUVar2->m_Items[2].fields.m_OutWeight = aUStack_58[0].m_OutWeight;
                pUVar3 = (UnityEngine_AnimationCurve_o *)
                         func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
                UnityEngine_AnimationCurve___ctor(pUVar3,pUVar2);
                this->ToDestinationCurve = pUVar3;
                func_0x00018044ee10(&this->ToDestinationCurve);
                this->_pingPongDirection = 1.0;
                ExampleSceneManagerController___ctor
                          ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
                return;
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x00018205b9dd:
  /*NullRef*/ THROW();
  return;
}


