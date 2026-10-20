// RVA 0x80fbb0


void World_UI_DayNightUISwapper__OnEnable(World_UI_DayNightUISwapper_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t iVar7;
  UnityEngine_Rect_o *pUVar8;
  UnityEngine_Texture2D_o *pUVar9;
  UnityEngine_Vector2_o UVar10;
  UnityEngine_Texture2D_o *y_00;
  longlong lVar11;
  MethodInfo *method_00;
  float fVar12;
  float in_XMM1_Da;
  float fVar13;
  float fVar14;
  float fStackX_c;
  undefined1 auStack_38 [48];
  
  if (cRam0000000184bdf3ba == '\0') {
    auStack_38._8_8_ = &UNK_18080fbce;
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf3ba = '\x01';
  }
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    auStack_38._8_8_ = &UNK_18080fbea;
    func_0x00018044fe60();
  }
  auStack_38._8_8_ = &UNK_18080fbf1;
  bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar5) {
    if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
      auStack_38._8_8_ = &UNK_18080fc0e;
      func_0x00018044fe60();
    }
    if (DAT_184bddacb == '\0') {
      auStack_38._8_8_ = &UNK_18080fc23;
      il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
      DAT_184bddacb = '\x01';
    }
    if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
      auStack_38._8_8_ = &UNK_18080fc3f;
      func_0x00018044fe60();
    }
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x00018080fc88;
    cVar6 = (pWVar1->fields)._IsDaytimePlayer_k__BackingField;
  }
  else {
    cVar6 = '\0';
  }
  __this_00 = this->_image;
  lVar11 = 0x28;
  if (cVar6 == '\0') {
    lVar11 = 0x30;
  }
  if (__this_00 == (UnityEngine_UI_Image_o *)0x0) {
code_r0x00018080fc88:
    auStack_38._8_8_ = &UNK_18080fc8d;
    /*NullRef*/ THROW();
    return;
  }
  y = *(UnityEngine_Object_o **)((longlong)&__this->klass + lVar11);
  pUVar2 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar2,y);
    if (!bVar5) {
      return;
    }
    pUVar3 = (__this_00->fields).m_Sprite;
    if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      pUVar8 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,pUVar3);
      fVar14 = (pUVar8->fields).m_Width;
      fVar13 = (pUVar8->fields).m_Height;
      bVar5 = UnityEngine_Object__op_Implicit(y);
      if (bVar5) {
        if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
        pUVar8 = UnityEngine_Sprite__get_rect
                           ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
        fVar12 = (pUVar8->fields).m_Width;
        fStackX_c = (pUVar8->fields).m_Height;
      }
      else {
        UVar10 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                           ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        fVar12 = UVar10.fields.x;
        fStackX_c = UVar10.fields.y;
      }
      if ((fVar14 == fVar12) && (fVar13 == fStackX_c)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      (__this_00->fields).super.super.m_SkipLayoutUpdate = bVar5;
      pUVar3 = (__this_00->fields).m_Sprite;
      if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
        pUVar9 = UnityEngine_Sprite__get_texture(pUVar3);
        bVar5 = UnityEngine_Object__op_Implicit(y);
        if (bVar5) {
          if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
          y_00 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
        }
        else {
          y_00 = (UnityEngine_Texture2D_o *)0x0;
        }
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)y_00);
        if (bVar5) {
          if (*(int *)&(UnityEngine_UI_Image_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(UnityEngine_UI_Image_TypeInfo);
          }
          bVar5 = UnityEngine_UI_Image__CheckSecondaryTexturesChanged
                            (__this_00,(UnityEngine_Sprite_o *)y,
                             &UnityEngine_UI_Image_TypeInfo->static_fields->
                              s_TempNewSecondaryTextures);
          UnityEngine_UI_Image__ClearArray
                    (&UnityEngine_UI_Image_TypeInfo->static_fields->s_TempNewSecondaryTextures);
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
    bVar5 = UnityEngine_Object__op_Inequality(y,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      return;
    }
    if (y != (UnityEngine_Object_o *)0x0) {
      pUVar8 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
      fVar14 = (pUVar8->fields).m_Width;
      fVar13 = (pUVar8->fields).m_Height;
      fVar14 = fVar14 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar13 = fVar13 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      (__this_00->fields).super.super.m_SkipLayoutUpdate =
           fVar13 * fVar13 + fVar14 * fVar14 < 9.9999994e-11;
      pUVar9 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        iVar7 = UnityEngine_Sprite__GetSecondaryTextureCount
                          ((UnityEngine_Sprite_o *)y);
        bVar5 = iVar7 == 0;
      }
      else {
        bVar5 = false;
      }
LAB_1835d25f5:
      (__this_00->fields).super.super.m_SkipMaterialUpdate = bVar5;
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


// RVA 0x5f1f50


void World_UI_DayNightUISwapper__SetDayOrNight
               (World_UI_Challenges_VisualConnector_o *__this,bool isUnlocked,MethodInfo *method)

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
    auStack_38._8_8_ = &UNK_1805f1f7c;
    /*NullRef*/ THROW();
    return;
  }
  y = (UnityEngine_Object_o *)(&this->_unlockedConnector)[!isUnlocked];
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


