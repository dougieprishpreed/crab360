// RVA 0x872c30


void World_UI_EndResultsScreen_RegularChallangeUISwapper__OnEnable
               (World_UI_EndResultsScreen_RegularChallangeUISwapper_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar2;
  bool bVar3;
  GameFlow_RunData_o GStack_38;
  
  GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_38.fields.Genetic_1 = 0;
  GStack_38.fields.Genetic_2.fields.hasValue = false;
  GStack_38.fields.Genetic_2.fields._1_3_ = 0;
  GStack_38.fields.TutorialStepIndex = 0;
  GStack_38.fields._36_4_ = 0;
  GStack_38.fields.Genetic_2.fields.value = 0;
  GStack_38.fields.Difficulty = 0;
  GStack_38.fields.Challenge = 0;
  GStack_38.fields.ShouldPlayTutorial = false;
  GStack_38.fields._29_3_ = 0;
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_38.fields._intendedRunSeed = (pRVar1->_runData).fields._intendedRunSeed;
  GStack_38.fields.Genetic_1 = (pRVar1->_runData).fields.Genetic_1;
  GStack_38.fields.Genetic_2.fields.hasValue = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  GStack_38.fields.Genetic_2.fields._1_3_ =
       *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  GStack_38.fields.Challenge = (pRVar1->_runData).fields.Challenge;
  GStack_38.fields.ShouldPlayTutorial = (pRVar1->_runData).fields.ShouldPlayTutorial;
  GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  GStack_38.fields.TutorialStepIndex = (pRVar1->_runData).fields.TutorialStepIndex;
  GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
  bVar3 = GameFlow_RunData__get_IsChallenge(&GStack_38);
  __this_00 = this->_image;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite
              (__this_00,(&this->_regularSprite)[bVar3]);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872cd0


void World_UI_EndResultsScreen_RegularChallangeUISwapper__SetRegularOrChallenge
               (World_UI_EndResultsScreen_RegularChallangeUISwapper_o *__this,bool isChallenge,
               MethodInfo *method)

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
    auStack_38._8_8_ = &UNK_180872cf9;
    /*NullRef*/ THROW();
    return;
  }
  y = (UnityEngine_Object_o *)(&this->_regularSprite)[isChallenge];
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


