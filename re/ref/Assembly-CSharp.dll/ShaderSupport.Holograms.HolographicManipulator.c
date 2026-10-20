// RVA 0x7c3db0


void ShaderSupport_Holograms_HolographicManipulator__Start
               (ShaderSupport_Holograms_HolographicManipulator_o *__this,MethodInfo *method)

{
  int32_t nameID;
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Texture_o *value;
  UnityEngine_Material_o *pUVar4;
  UnityEngine_Material_o *__this_00;
  System_String_o *pSVar5;
  float value_00;
  
  pUVar1 = this->_image;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    x = (UnityEngine_Object_o *)(pUVar1->fields).m_Sprite;
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pSVar5 = (System_String_o *)func_0x00018347d990(__this,0);
      pSVar5 = System_String__Concat
                         (_Str__,pSVar5,_Str___UI_SetSpriteTexture__Image_has_no_sprite_);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5);
      return;
    }
    if (x != (UnityEngine_Object_o *)0x0) {
      value = (UnityEngine_Texture_o *)
              UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)x);
      pUVar1 = this->_image;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar4 = (UnityEngine_Material_o *)
                 (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                           (pUVar1,(pUVar1->klass->vtable)._32_get_material.method);
        this->_originalMaterial = pUVar4;
        func_0x00018044ee10(&this->_originalMaterial,pUVar4);
        pUVar1 = this->_image;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar4 = (UnityEngine_Material_o *)
                   (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                             (pUVar1,(pUVar1->klass->vtable)._32_get_material.method);
          __this_00 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_00,pUVar4);
          (*(pUVar1->klass->vtable)._33_set_material.methodPtr)
                    (pUVar1,__this_00,(pUVar1->klass->vtable)._33_set_material.method);
          if (__this_00 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetTexture(__this_00,_Str__MainTex,value);
            bVar3 = UnityEngine_Application__get_isPlaying();
            if (!bVar3) {
              return;
            }
            if (*(int *)&(ShaderSupport_Holograms_HolographicManipulator_TypeInfo->_2).field_0x1c ==
                0) {
              func_0x00018044fe60();
            }
            nameID = ShaderSupport_Holograms_HolographicManipulator_TypeInfo->static_fields->
                     UNSCALED_TIME_SHADER_PARAM;
            value_00 = UnityEngine_Time__get_unscaledTime();
            UnityEngine_Shader__SetGlobalFloatImpl(nameID,value_00);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3cf0


void ShaderSupport_Holograms_HolographicManipulator__OnDestroy
               (ShaderSupport_Holograms_HolographicManipulator_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *x;
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  x = this->_originalMaterial;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = this->_image;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    obj = (UnityEngine_Object_o *)(*(pUVar1->klass->vtable)._32_get_material.methodPtr)();
    UnityEngine_Object__Destroy(obj);
    pUVar1 = this->_image;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      (*(pUVar1->klass->vtable)._33_set_material.methodPtr)
                (pUVar1,this->_originalMaterial,
                 (pUVar1->klass->vtable)._33_set_material.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3ff0


void ShaderSupport_Holograms_HolographicManipulator__Update
               (ShaderSupport_Holograms_HolographicManipulator_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  ShaderSupport_Holograms_HolographicData_o *pSVar2;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Gradient_o *__this_01;
  code *pcVar3;
  UnityEngine_Material_o *__this_02;
  UnityEngine_Color_o *pUVar4;
  float value;
  float fVar5;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  value = UnityEngine_Time__get_unscaledTime();
  pUVar1 = this->_image;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    __this_02 = (UnityEngine_Material_o *)
                (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                          (pUVar1,(pUVar1->klass->vtable)._32_get_material.method);
    if (*(int *)&(ShaderSupport_Holograms_HolographicManipulator_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(ShaderSupport_Holograms_HolographicManipulator_TypeInfo);
    }
    if (__this_02 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloatImpl
                (__this_02,
                 ShaderSupport_Holograms_HolographicManipulator_TypeInfo->static_fields->
                 UNSCALED_TIME_SHADER_PARAM,value);
      pSVar2 = this->_holographicData;
      if ((pSVar2 != (ShaderSupport_Holograms_HolographicData_o *)0x0) &&
         (__this_00 = (pSVar2->fields)._distortionCurve,
         __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar5 = UnityEngine_AnimationCurve__Evaluate
                          (__this_00,value * (pSVar2->fields)._distortionTimeMultiplier);
        UnityEngine_Material__SetFloatImpl
                  (__this_02,
                   ShaderSupport_Holograms_HolographicManipulator_TypeInfo->static_fields->
                   DISTORTION_SHADER_PARAM,fVar5 * (pSVar2->fields)._distortionStrengthMultiplier);
        pSVar2 = this->_holographicData;
        if ((pSVar2 != (ShaderSupport_Holograms_HolographicData_o *)0x0) &&
           (__this_01 = (pSVar2->fields)._gradient, __this_01 != (UnityEngine_Gradient_o *)0x0)) {
          pUVar4 = UnityEngine_Gradient__Evaluate
                             ((UnityEngine_Color_o *)aUStack_28,__this_01,
                              value * (pSVar2->fields)._gradientTimeMultiplier);
          aUStack_28[0].r = (pUVar4->fields).r;
          aUStack_28[0].g = (pUVar4->fields).g;
          aUStack_28[0].b = (pUVar4->fields).b;
          aUStack_28[0].a = (pUVar4->fields).a;
          UnityEngine_Material__SetColor
                    (__this_02,
                     ShaderSupport_Holograms_HolographicManipulator_TypeInfo->static_fields->
                     EMISSION_COLOUR_SHADER_PARAM,(UnityEngine_Color_o *)aUStack_28);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c4150


void ShaderSupport_Holograms_HolographicManipulator___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__DistortionStrength);
  ShaderSupport_Holograms_HolographicManipulator_TypeInfo->static_fields->DISTORTION_SHADER_PARAM =
       iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__EmissionColor);
  ShaderSupport_Holograms_HolographicManipulator_TypeInfo->static_fields->
  EMISSION_COLOUR_SHADER_PARAM = iVar1;
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__UnscaledTime);
  ShaderSupport_Holograms_HolographicManipulator_TypeInfo->static_fields->UNSCALED_TIME_SHADER_PARAM
       = iVar1;
  return;
}


