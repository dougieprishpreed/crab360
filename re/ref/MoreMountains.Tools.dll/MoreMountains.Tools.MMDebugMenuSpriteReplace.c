// RVA 0x20280a0


bool MoreMountains_Tools_MMDebugMenuSpriteReplace__get_CurrentValue
               (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Sprite_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  code *pcVar4;
  undefined1 uVar5;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  pUVar1 = this->_image;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  pUVar2 = this->OnSprite;
  pUVar3 = (pUVar1->fields).m_Sprite;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pUVar2 != (UnityEngine_Sprite_o *)0x0 || pUVar3 != (UnityEngine_Sprite_o *)0x0) {
    if (pUVar2 != (UnityEngine_Sprite_o *)0x0) {
      if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
        return pUVar3 == pUVar2;
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      return (pUVar2->fields).super.m_CachedPtr == 0;
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
      return (pUVar3->fields).super.m_CachedPtr == 0;
    }
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  return true;
}


// RVA 0x2027ca0


void MoreMountains_Tools_MMDebugMenuSpriteReplace__Initialization
               (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_UI_Image_o *pUVar8;
  MoreMountains_Tools_MMTouchButton_o *pMVar9;
  UnityEngine_Rect_o *pUVar10;
  UnityEngine_Texture2D_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_Texture2D_o *y;
  MethodInfo *method_00;
  float fVar13;
  float in_XMM1_Da;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_38 [48];
  
  if (cRam0000000184be6e30 == '\0') {
    auStack_38._8_8_ = &UNK_182027cbe;
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Image>__);
    auStack_38._8_8_ = &UNK_182027cca;
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<MMTouchButton>__);
    auStack_38._8_8_ = &UNK_182027cd6;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6e30 = '\x01';
  }
  auStack_38._8_8_ = &UNK_182027cec;
  pUVar7 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
    auStack_38._8_8_ = &UNK_182027d04;
    pUVar8 = (UnityEngine_UI_Image_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar7,_Method_UnityEngine_GameObject_GetComponent<Image>__);
    this->_image = pUVar8;
    auStack_38._8_8_ = &UNK_182027d14;
    func_0x00018044ee10(&this->_image);
    auStack_38._8_8_ = &UNK_182027d1e;
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      auStack_38._8_8_ = &UNK_182027d36;
      pMVar9 = (MoreMountains_Tools_MMTouchButton_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar7,_Method_UnityEngine_GameObject_GetComponent<MMTouchButton>__);
      this->_mmTouchButton = pMVar9;
      auStack_38._8_8_ = &UNK_182027d46;
      func_0x00018044ee10(&this->_mmTouchButton);
      pMVar9 = this->_mmTouchButton;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        auStack_38._8_8_ = &UNK_182027d5f;
        func_0x00018044fe60();
      }
      auStack_38._8_8_ = &UNK_182027d6c;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar9,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pMVar9 = this->_mmTouchButton;
        if (pMVar9 == (MoreMountains_Tools_MMTouchButton_o *)0x0) goto code_r0x000182027e46;
        auStack_38._8_8_ = &UNK_182027d8f;
        (*(pMVar9->klass->vtable)._10_set_ReturnToInitialSpriteAutomatically.methodPtr)();
      }
      pUVar8 = this->_image;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        auStack_38._8_8_ = &UNK_182027da8;
        func_0x00018044fe60();
      }
      auStack_38._8_8_ = &UNK_182027db5;
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        return;
      }
      pUVar1 = (UnityEngine_Object_o *)this->OnSprite;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        auStack_38._8_8_ = &UNK_182027dd2;
        func_0x00018044fe60();
      }
      auStack_38._8_8_ = &UNK_182027ddf;
      bVar5 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        return;
      }
      pUVar1 = (UnityEngine_Object_o *)this->OffSprite;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        auStack_38._8_8_ = &UNK_182027dfc;
        func_0x00018044fe60();
      }
      auStack_38._8_8_ = &UNK_182027e09;
      bVar5 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        return;
      }
      pUVar8 = this->_image;
      if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
        if (this->StartsOn == false) {
          auStack_38._8_8_ = &UNK_182027e28;
          UnityEngine_UI_Image__set_sprite(pUVar8,this->OffSprite);
          return;
        }
        pUVar1 = (UnityEngine_Object_o *)this->OnSprite;
        pUVar2 = (UnityEngine_Object_o *)(pUVar8->fields).m_Sprite;
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar2,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar2 = (UnityEngine_Object_o *)(pUVar8->fields).m_Sprite;
          bVar5 = UnityEngine_Object__op_Inequality(pUVar2,pUVar1);
          if (!bVar5) {
            return;
          }
          pUVar3 = (pUVar8->fields).m_Sprite;
          if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
            method_00 = (MethodInfo *)0x0;
            pUVar10 = UnityEngine_Sprite__get_rect
                                ((UnityEngine_Rect_o *)auStack_38,pUVar3);
            fVar16 = (pUVar10->fields).m_Width;
            fVar15 = (pUVar10->fields).m_Height;
            bVar5 = UnityEngine_Object__op_Implicit(pUVar1);
            if (bVar5) {
              if (pUVar1 == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
              pUVar10 = UnityEngine_Sprite__get_rect
                                  ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)pUVar1);
              fVar13 = (pUVar10->fields).m_Width;
              fVar14 = (pUVar10->fields).m_Height;
            }
            else {
              UVar12 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                                 ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                                  method_00);
              fVar13 = UVar12.fields.x;
              fVar14 = UVar12.fields.y;
            }
            if ((fVar16 == fVar13) && (fVar15 == fVar14)) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            (pUVar8->fields).super.super.m_SkipLayoutUpdate = bVar5;
            pUVar3 = (pUVar8->fields).m_Sprite;
            if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
              pUVar11 = UnityEngine_Sprite__get_texture(pUVar3);
              bVar5 = UnityEngine_Object__op_Implicit(pUVar1);
              if (bVar5) {
                if (pUVar1 == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
                y = UnityEngine_Sprite__get_texture
                              ((UnityEngine_Sprite_o *)pUVar1);
              }
              else {
                y = (UnityEngine_Texture2D_o *)0x0;
              }
              bVar5 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)y);
              if (bVar5) {
                if (*(int *)&(UnityEngine_UI_Image_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(UnityEngine_UI_Image_TypeInfo);
                }
                bVar5 = UnityEngine_UI_Image__CheckSecondaryTexturesChanged
                                  (pUVar8,(UnityEngine_Sprite_o *)pUVar1,
                                   &UnityEngine_UI_Image_TypeInfo->static_fields->
                                    s_TempNewSecondaryTextures);
                UnityEngine_UI_Image__ClearArray
                          (&UnityEngine_UI_Image_TypeInfo->static_fields->s_TempNewSecondaryTextures
                           );
                bVar5 = !bVar5;
              }
              else {
                bVar5 = false;
              }
              goto LAB_1835d25f5;
            }
          }
        }
        else {
          bVar5 = UnityEngine_Object__op_Inequality
                            (pUVar1,(UnityEngine_Object_o *)0x0);
          if (!bVar5) {
            return;
          }
          if (pUVar1 != (UnityEngine_Object_o *)0x0) {
            pUVar10 = UnityEngine_Sprite__get_rect
                                ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)pUVar1);
            fVar16 = (pUVar10->fields).m_Width;
            fVar15 = (pUVar10->fields).m_Height;
            fVar16 = fVar16 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            fVar15 = fVar15 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
            (pUVar8->fields).super.super.m_SkipLayoutUpdate =
                 fVar15 * fVar15 + fVar16 * fVar16 < 9.9999994e-11;
            pUVar11 = UnityEngine_Sprite__get_texture
                                ((UnityEngine_Sprite_o *)pUVar1);
            bVar5 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              iVar6 = UnityEngine_Sprite__GetSecondaryTextureCount
                                ((UnityEngine_Sprite_o *)pUVar1);
              bVar5 = iVar6 == 0;
            }
            else {
              bVar5 = false;
            }
LAB_1835d25f5:
            (pUVar8->fields).super.super.m_SkipMaterialUpdate = bVar5;
            (pUVar8->fields).m_Sprite = (UnityEngine_Sprite_o *)pUVar1;
            func_0x00018044ee10(&(pUVar8->fields).m_Sprite);
            UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                      (pUVar8);
            (*(pUVar8->klass->vtable)._26_SetAllDirty.methodPtr)(pUVar8);
            UnityEngine_UI_Image__TrackSprite(pUVar8);
            return;
          }
        }
LAB_1835d281a:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x000182027e46:
  auStack_38._8_8_ = &UNK_182027e4b;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2027eb0


void MoreMountains_Tools_MMDebugMenuSpriteReplace__Swap
               (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *x;
  MoreMountains_Tools_MMDebugMenuSpriteReplace_c *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_image;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  y = (UnityEngine_Object_o *)this->OnSprite;
  x = (UnityEngine_Object_o *)(pUVar1->fields).m_Sprite;
  bVar4 = UnityEngine_Object__op_Inequality(x,y);
  pMVar2 = __this->klass;
  if (!bVar4) {
                                            (*(pMVar2->vtable)._8_SwitchToOffSprite.methodPtr)
              (__this,(pMVar2->vtable)._8_SwitchToOffSprite.method);
    return;
  }
                                          (*(pMVar2->vtable)._10_SwitchToOnSprite.methodPtr)
            (__this,(pMVar2->vtable)._10_SwitchToOnSprite.method);
  return;
}


// RVA 0x2027f60


void MoreMountains_Tools_MMDebugMenuSpriteReplace__SwitchToOffSprite
               (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *x;
  UnityEngine_Object_o *x_00;
  bool bVar1;
  
  x = this->_image;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    x_00 = (UnityEngine_Object_o *)this->OffSprite;
    bVar1 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
    if (!bVar1) {
      (*(__this->klass->vtable)._9_SpriteOff.methodPtr)
                (__this,(__this->klass->vtable)._9_SpriteOff.method);
    }
  }
  return;
}


// RVA 0x2027e50


void MoreMountains_Tools_MMDebugMenuSpriteReplace__SpriteOff
               (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Sprite_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Rect_o *pUVar6;
  UnityEngine_Texture2D_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Texture2D_o *y_00;
  MethodInfo *method_00;
  float fVar9;
  float in_XMM1_Da;
  float fVar10;
  float fVar11;
  float fStackX_c;
  undefined1 auStack_38 [48];
  
  __this_00 = this->_image;
  if (__this_00 == (UnityEngine_UI_Image_o *)0x0) {
    auStack_38._8_8_ = &UNK_182027e75;
    /*NullRef*/ THROW();
    return;
  }
  y = (UnityEngine_Object_o *)this->OffSprite;
  pUVar1 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
    bVar4 = UnityEngine_Object__op_Inequality(pUVar1,y);
    if (!bVar4) {
      return;
    }
    pUVar2 = (__this_00->fields).m_Sprite;
    if (pUVar2 != (UnityEngine_Sprite_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      pUVar6 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,pUVar2);
      fVar11 = (pUVar6->fields).m_Width;
      fVar10 = (pUVar6->fields).m_Height;
      bVar4 = UnityEngine_Object__op_Implicit(y);
      if (bVar4) {
        if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
        pUVar6 = UnityEngine_Sprite__get_rect
                           ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
        fVar9 = (pUVar6->fields).m_Width;
        fStackX_c = (pUVar6->fields).m_Height;
      }
      else {
        UVar8 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                          ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        fVar9 = UVar8.fields.x;
        fStackX_c = UVar8.fields.y;
      }
      if ((fVar11 == fVar9) && (fVar10 == fStackX_c)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      (__this_00->fields).super.super.m_SkipLayoutUpdate = bVar4;
      pUVar2 = (__this_00->fields).m_Sprite;
      if (pUVar2 != (UnityEngine_Sprite_o *)0x0) {
        pUVar7 = UnityEngine_Sprite__get_texture(pUVar2);
        bVar4 = UnityEngine_Object__op_Implicit(y);
        if (bVar4) {
          if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
          y_00 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
        }
        else {
          y_00 = (UnityEngine_Texture2D_o *)0x0;
        }
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)y_00);
        if (bVar4) {
          if (*(int *)&(UnityEngine_UI_Image_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(UnityEngine_UI_Image_TypeInfo);
          }
          bVar4 = UnityEngine_UI_Image__CheckSecondaryTexturesChanged
                            (__this_00,(UnityEngine_Sprite_o *)y,
                             &UnityEngine_UI_Image_TypeInfo->static_fields->
                              s_TempNewSecondaryTextures);
          UnityEngine_UI_Image__ClearArray
                    (&UnityEngine_UI_Image_TypeInfo->static_fields->s_TempNewSecondaryTextures);
          bVar4 = !bVar4;
        }
        else {
          bVar4 = false;
        }
        goto LAB_1835d25f5;
      }
    }
  }
  else {
    bVar4 = UnityEngine_Object__op_Inequality(y,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      return;
    }
    if (y != (UnityEngine_Object_o *)0x0) {
      pUVar6 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
      fVar11 = (pUVar6->fields).m_Width;
      fVar10 = (pUVar6->fields).m_Height;
      fVar11 = fVar11 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar10 = fVar10 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      (__this_00->fields).super.super.m_SkipLayoutUpdate =
           fVar10 * fVar10 + fVar11 * fVar11 < 9.9999994e-11;
      pUVar7 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        iVar5 = UnityEngine_Sprite__GetSecondaryTextureCount
                          ((UnityEngine_Sprite_o *)y);
        bVar4 = iVar5 == 0;
      }
      else {
        bVar4 = false;
      }
LAB_1835d25f5:
      (__this_00->fields).super.super.m_SkipMaterialUpdate = bVar4;
      (__this_00->fields).m_Sprite = (UnityEngine_Sprite_o *)y;
      func_0x00018044ee10(&(__this_00->fields).m_Sprite);
      UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                (__this_00);
      (*(__this_00->klass->vtable)._26_SetAllDirty.methodPtr)(__this_00);
      UnityEngine_UI_Image__TrackSprite(__this_00);
      return;
    }
  }
LAB_1835d281a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028000


void MoreMountains_Tools_MMDebugMenuSpriteReplace__SwitchToOnSprite
               (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *x;
  UnityEngine_Object_o *x_00;
  bool bVar1;
  
  x = this->_image;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    x_00 = (UnityEngine_Object_o *)this->OnSprite;
    bVar1 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
    if (!bVar1) {
      (*(__this->klass->vtable)._11_SpriteOn.methodPtr)
                (__this,(__this->klass->vtable)._11_SpriteOn.method);
    }
  }
  return;
}


// RVA 0x2027e80


void MoreMountains_Tools_MMDebugMenuSpriteReplace__SpriteOn
               (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Sprite_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Rect_o *pUVar6;
  UnityEngine_Texture2D_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Texture2D_o *y_00;
  MethodInfo *method_00;
  float fVar9;
  float in_XMM1_Da;
  float fVar10;
  float fVar11;
  float fStackX_c;
  undefined1 auStack_38 [48];
  
  __this_00 = this->_image;
  if (__this_00 == (UnityEngine_UI_Image_o *)0x0) {
    auStack_38._8_8_ = &UNK_182027ea5;
    /*NullRef*/ THROW();
    return;
  }
  y = (UnityEngine_Object_o *)this->OnSprite;
  pUVar1 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
    bVar4 = UnityEngine_Object__op_Inequality(pUVar1,y);
    if (!bVar4) {
      return;
    }
    pUVar2 = (__this_00->fields).m_Sprite;
    if (pUVar2 != (UnityEngine_Sprite_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      pUVar6 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,pUVar2);
      fVar11 = (pUVar6->fields).m_Width;
      fVar10 = (pUVar6->fields).m_Height;
      bVar4 = UnityEngine_Object__op_Implicit(y);
      if (bVar4) {
        if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
        pUVar6 = UnityEngine_Sprite__get_rect
                           ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
        fVar9 = (pUVar6->fields).m_Width;
        fStackX_c = (pUVar6->fields).m_Height;
      }
      else {
        UVar8 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                          ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        fVar9 = UVar8.fields.x;
        fStackX_c = UVar8.fields.y;
      }
      if ((fVar11 == fVar9) && (fVar10 == fStackX_c)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      (__this_00->fields).super.super.m_SkipLayoutUpdate = bVar4;
      pUVar2 = (__this_00->fields).m_Sprite;
      if (pUVar2 != (UnityEngine_Sprite_o *)0x0) {
        pUVar7 = UnityEngine_Sprite__get_texture(pUVar2);
        bVar4 = UnityEngine_Object__op_Implicit(y);
        if (bVar4) {
          if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
          y_00 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
        }
        else {
          y_00 = (UnityEngine_Texture2D_o *)0x0;
        }
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)y_00);
        if (bVar4) {
          if (*(int *)&(UnityEngine_UI_Image_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(UnityEngine_UI_Image_TypeInfo);
          }
          bVar4 = UnityEngine_UI_Image__CheckSecondaryTexturesChanged
                            (__this_00,(UnityEngine_Sprite_o *)y,
                             &UnityEngine_UI_Image_TypeInfo->static_fields->
                              s_TempNewSecondaryTextures);
          UnityEngine_UI_Image__ClearArray
                    (&UnityEngine_UI_Image_TypeInfo->static_fields->s_TempNewSecondaryTextures);
          bVar4 = !bVar4;
        }
        else {
          bVar4 = false;
        }
        goto LAB_1835d25f5;
      }
    }
  }
  else {
    bVar4 = UnityEngine_Object__op_Inequality(y,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      return;
    }
    if (y != (UnityEngine_Object_o *)0x0) {
      pUVar6 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
      fVar11 = (pUVar6->fields).m_Width;
      fVar10 = (pUVar6->fields).m_Height;
      fVar11 = fVar11 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar10 = fVar10 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      (__this_00->fields).super.super.m_SkipLayoutUpdate =
           fVar10 * fVar10 + fVar11 * fVar11 < 9.9999994e-11;
      pUVar7 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        iVar5 = UnityEngine_Sprite__GetSecondaryTextureCount
                          ((UnityEngine_Sprite_o *)y);
        bVar4 = iVar5 == 0;
      }
      else {
        bVar4 = false;
      }
LAB_1835d25f5:
      (__this_00->fields).super.super.m_SkipMaterialUpdate = bVar4;
      (__this_00->fields).m_Sprite = (UnityEngine_Sprite_o *)y;
      func_0x00018044ee10(&(__this_00->fields).m_Sprite);
      UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                (__this_00);
      (*(__this_00->klass->vtable)._26_SetAllDirty.methodPtr)(__this_00);
      UnityEngine_UI_Image__TrackSprite(__this_00);
      return;
    }
  }
LAB_1835d281a:
  /*NullRef*/ THROW();
  return;
}


