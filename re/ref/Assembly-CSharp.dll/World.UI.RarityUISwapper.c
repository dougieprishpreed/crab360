// RVA 0x83b6c0


void World_UI_RarityUISwapper__ChangeRarity
               (World_UI_RarityUISwapper_o *__this,int32_t rarity,MethodInfo *method)

{
  General_SpriteRarityMapping_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Sprite_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Object_o *y;
  UnityEngine_Rect_o *pUVar6;
  UnityEngine_Texture2D_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Texture2D_o *y_00;
  MethodInfo *method_00;
  float fVar9;
  float in_XMM1_Da;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Rect_o aUStack_38 [3];
  
  if (DAT_184bdf48f == '\0') {
    aUStack_38[0].fields.m_Width = -1.2096059e-38;
    aUStack_38[0].fields.m_Height = 1.4013e-45;
    il2cpp_init_metadata(&Method_General_RarityMapping<Sprite>_GetForRarity__);
    DAT_184bdf48f = '\x01';
  }
  __this_00 = this->_rarityIcons;
  if (__this_00 != (General_SpriteRarityMapping_o *)0x0) {
    __this_01 = this->_image;
    aUStack_38[0].fields.m_Width = -1.2096106e-38;
    aUStack_38[0].fields.m_Height = 1.4013e-45;
    y = (UnityEngine_Object_o *)
        General_RarityMapping<object>__GetForRarity
                  ((General_RarityMapping_T__o *)__this_00,rarity,
                   _Method_General_RarityMapping<Sprite>_GetForRarity__);
    if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar1 = (UnityEngine_Object_o *)(__this_01->fields).m_Sprite;
      bVar4 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pUVar1 = (UnityEngine_Object_o *)(__this_01->fields).m_Sprite;
        bVar4 = UnityEngine_Object__op_Inequality(pUVar1,y);
        if (!bVar4) {
          return;
        }
        pUVar2 = (__this_01->fields).m_Sprite;
        if (pUVar2 != (UnityEngine_Sprite_o *)0x0) {
          method_00 = (MethodInfo *)0x0;
          pUVar6 = UnityEngine_Sprite__get_rect(aUStack_38,pUVar2);
          fVar12 = (pUVar6->fields).m_Width;
          fVar11 = (pUVar6->fields).m_Height;
          bVar4 = UnityEngine_Object__op_Implicit(y);
          if (bVar4) {
            if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
            pUVar6 = UnityEngine_Sprite__get_rect
                               (aUStack_38,(UnityEngine_Sprite_o *)y);
            fVar9 = (pUVar6->fields).m_Width;
            fVar10 = (pUVar6->fields).m_Height;
          }
          else {
            UVar8 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                              ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                               method_00);
            fVar9 = UVar8.fields.x;
            fVar10 = UVar8.fields.y;
          }
          if ((fVar12 == fVar9) && (fVar11 == fVar10)) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          (__this_01->fields).super.super.m_SkipLayoutUpdate = bVar4;
          pUVar2 = (__this_01->fields).m_Sprite;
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
                                (__this_01,(UnityEngine_Sprite_o *)y,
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
                             (aUStack_38,(UnityEngine_Sprite_o *)y);
          fVar12 = (pUVar6->fields).m_Width;
          fVar11 = (pUVar6->fields).m_Height;
          fVar12 = fVar12 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          fVar11 = fVar11 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          (__this_01->fields).super.super.m_SkipLayoutUpdate =
               fVar11 * fVar11 + fVar12 * fVar12 < 9.9999994e-11;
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
          (__this_01->fields).super.super.m_SkipMaterialUpdate = bVar4;
          (__this_01->fields).m_Sprite = (UnityEngine_Sprite_o *)y;
          func_0x00018044ee10(&(__this_01->fields).m_Sprite);
          UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                    (__this_01);
          (*(__this_01->klass->vtable)._26_SetAllDirty.methodPtr)(__this_01);
          UnityEngine_UI_Image__TrackSprite(__this_01);
          return;
        }
      }
LAB_1835d281a:
      /*NullRef*/ THROW();
      return;
    }
  }
  aUStack_38[0].fields.m_Width = -1.2096154e-38;
  aUStack_38[0].fields.m_Height = 1.4013e-45;
  /*NullRef*/ THROW();
  return;
}


