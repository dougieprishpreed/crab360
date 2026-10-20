// RVA 0x69d9f0


void World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__set_PreviouslySetVisualPosition
               (UnityEngine_ResourceManagement_ResourceProviders_AssetBundleRequestOptions_o *__this
               ,int64_t value,MethodInfo *method)

{
  this->m_BundleSize = value;
  return;
}


// RVA 0x69d870


void World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__Init
               (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar2 = this->_visualSpriteRenderer;
  if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar2);
    this->_VisualTransform_k__BackingField = pUVar5;
    func_0x00018044ee10(&this->_VisualTransform_k__BackingField);
    pUVar2 = this->_shadowSpriteRenderer;
    if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar2);
      this->_ShadowTransform_k__BackingField = pUVar5;
      func_0x00018044ee10(&this->_ShadowTransform_k__BackingField,pUVar5);
      pUVar2 = this->_visualSpriteRenderer;
      if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
        pUVar6 = (UnityEngine_Animator_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pUVar2,
                            _Method_UnityEngine_Component_GetComponent<Animator>__);
        this->_VisualAnimator_k__BackingField = pUVar6;
        func_0x00018044ee10(&this->_VisualAnimator_k__BackingField,pUVar6);
        pUVar5 = this->_VisualTransform_k__BackingField;
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar5);
          fVar1 = (pUVar7->fields).x;
          pUVar2 = this->_visualSpriteRenderer;
          this->_PreviouslySetVisualPosition_k__BackingField.fields.y =
               (pUVar7->fields).y;
          this->_PreviouslySetVisualPosition_k__BackingField.fields.x = fVar1;
          if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
            UnityEngine_Renderer__set_enabled
                      ((UnityEngine_Renderer_o *)pUVar2,false);
            pUVar2 = this->_shadowSpriteRenderer;
            if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
              if (DAT_184bf2026 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__
                              ,0,0);
                DAT_184bf2026 = '\x01';
              }
              if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
                lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
                if (lVar3 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)pUVar2);
                }
                if (_DAT_184bf20a8 == (code *)0x0) {
                  _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
                }
                                                        (*_DAT_184bf20a8)(lVar3,0);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d9b0


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__get_VisualPosition
          (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *__this,
          MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->_VisualTransform_k__BackingField;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position(aUStack_18,__this_00);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x69da50


void World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__set_VisualPosition
               (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *__this,
               UnityEngine_Vector2_o value,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fStack_34;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar2 = this->_VisualTransform_k__BackingField;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar2);
    fVar1 = (pUVar4->fields).x;
    pUVar2 = this->_VisualTransform_k__BackingField;
    this->_PreviouslySetVisualPosition_k__BackingField.fields.y = (pUVar4->fields).y;
    this->_PreviouslySetVisualPosition_k__BackingField.fields.x = fVar1;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      fStack_34 = value.fields.y;
      aUStack_28[0].fields.y = fStack_34;
      aUStack_28[0].fields.x = value.fields.x;
      aUStack_28[0].fields.z = 0.0;
      UnityEngine_Transform__set_position(pUVar2,aUStack_28);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d970


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__get_ShadowPosition
          (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *__this,
          MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->_ShadowTransform_k__BackingField;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position(aUStack_18,__this_00);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x69da00


void World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__set_ShadowPosition
               (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *__this,
               UnityEngine_Vector2_o value,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->_ShadowTransform_k__BackingField;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    fStackX_c = value.fields.y;
    aUStack_18[0].fields.x = value.fields.x;
    aUStack_18[0].fields.y = fStackX_c;
    aUStack_18[0].fields.z = 0.0;
    UnityEngine_Transform__set_position(__this_00,aUStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d960


void World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda___ctor
               (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *__this,
               MethodInfo *method)

{
  this->_idealDistanceFromPreviousBodyPartOverride = 2.0;
  return;
}


