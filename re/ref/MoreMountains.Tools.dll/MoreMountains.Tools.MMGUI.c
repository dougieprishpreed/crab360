// RVA 0x203dac0


void MoreMountains_Tools_MMGUI__SetSize
               (UnityEngine_RectTransform_o *rectTransform,UnityEngine_Vector2_o newSize,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Rect_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Vector2_o UVar10;
  UnityEngine_Vector2_o UVar11;
  undefined8 in_R9;
  float fVar12;
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined4 unaff_XMM9_Da;
  float fVar13;
  undefined4 unaff_XMM9_Db;
  undefined4 unaff_XMM9_Dc;
  undefined4 unaff_XMM9_Dd;
  float fVar14;
  float fStackX_c;
  float fStackX_24;
  UnityEngine_Vector2_Fields UVar15;
  UnityEngine_Rect_o UStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (rectTransform == (UnityEngine_RectTransform_o *)0x0) {
    FUN_18044fdc0(0,newSize.fields,method,in_R9,newSize.fields);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uStack_48 = CONCAT44(unaff_XMM9_Db,unaff_XMM9_Da);
  uStack_40 = CONCAT44(unaff_XMM9_Dd,unaff_XMM9_Dc);
  UVar15 = newSize.fields;
  uStack_38 = unaff_XMM8_Qa;
  uStack_30 = unaff_XMM8_Qb;
  uStack_28 = unaff_XMM7_Qa;
  uStack_20 = unaff_XMM7_Qb;
  pUVar8 = UnityEngine_RectTransform__get_rect(&UStack_70,rectTransform);
  fVar13 = UVar15.y - (pUVar8->fields).m_Height;
  fVar14 = newSize.fields.x - (pUVar8->fields).m_Width;
  UVar9 = UnityEngine_RectTransform__get_offsetMin(rectTransform);
  fStackX_c = UVar9.fields.y;
  fVar12 = fStackX_c;
  UVar10 = UnityEngine_RectTransform__get_pivot(rectTransform);
  UVar11 = UnityEngine_RectTransform__get_pivot(rectTransform);
  UVar9.fields.x = UVar9.fields.x - UVar10.fields.x * fVar14;
  fStackX_c = UVar11.fields.y;
  UVar9.fields.y = fVar12 - fStackX_c * fVar13;
  UnityEngine_RectTransform__set_offsetMin(rectTransform,UVar9);
  UVar9 = UnityEngine_RectTransform__get_offsetMax(rectTransform);
  UVar10 = UnityEngine_RectTransform__get_pivot(rectTransform);
  UVar11 = UnityEngine_RectTransform__get_pivot(rectTransform);
  uVar7 = uStack_30;
  uVar6 = uStack_38;
  uVar5 = uStack_40;
  uVar4 = uStack_48;
  fVar12 = (1.0 - UVar10.fields.x) * fVar14 + UVar9.fields.x;
  fStackX_c = UVar11.fields.y;
  fStackX_24 = UVar9.fields.y;
  uStack_60 = CONCAT44((1.0 - fStackX_c) * fVar13 + fStackX_24,fVar12);
  if (DAT_184bf37cf == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  uStack_60,0);
    DAT_184bf37cf = '\x01';
  }
  UStack_70.fields.m_Width = 0.0;
  UStack_70.fields.m_Height = 0.0;
  if (rectTransform == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rectTransform);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar1);
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rectTransform);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uStack_38 = uStack_28;
  uStack_30 = uStack_20;
  uStack_48 = uVar6;
  uStack_40 = uVar7;
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar1);
  fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rectTransform);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uStack_58 = uVar4;
  uStack_50 = uVar5;
  fVar3 = uStack_60._4_4_;
  if (_DAT_184bf3828 == (code *)0x0) {
    _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
  }
  (*_DAT_184bf3828)(lVar1);
  fVar13 = (fVar13 - 0.0) * 0.0 + UStack_70.fields.m_Width;
  fVar14 = (fVar14 - 0.0) * 0.0 + UStack_70.fields.m_Height;
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rectTransform);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar1);
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rectTransform);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3820 == (code *)0x0) {
    _DAT_184bf3820 = (code *)FUN_18044fe30(&UNK_183ad36f0);
  }
  (*_DAT_184bf3820)(lVar1);
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rectTransform);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar1);
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rectTransform);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3828 == (code *)0x0) {
    _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
  }
  (*_DAT_184bf3828)(lVar1);
  UStack_70.fields.m_Height = (fVar3 - fVar14) * 0.0 + 0.0;
  UStack_70.fields.m_Width = (fVar12 - fVar13) * 0.0 + 0.0;
  lVar1 = (rectTransform->fields).super.super.super.m_CachedPtr;
  if (lVar1 != 0) {
    if (_DAT_184bf3810 == (code *)0x0) {
      _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
    }
    (*_DAT_184bf3810)(lVar1,&UStack_70.fields.m_Width);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
            ((Il2CppObject *)rectTransform);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x203d9c0


bool MoreMountains_Tools_MMGUI__PointOrTouchBlockedByUI(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  UnityEngine_EventSystems_EventSystem_o *pUVar5;
  UnityEngine_Touch_array *pUVar6;
  
  pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
  if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    bVar2 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(pUVar5);
    if (bVar2) {
      return true;
    }
    iVar4 = UnityEngine_Input__get_touchCount();
    if (iVar4 < 1) {
      return false;
    }
    pUVar6 = UnityEngine_Input__get_touches();
    if (pUVar6 != (UnityEngine_Touch_array *)0x0) {
      if ((int)pUVar6->max_length == 0) {
code_r0x00018203dab7:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar3;
      }
      iVar4 = UnityEngine_Touch__get_phase(pUVar6->m_Items);
      if (iVar4 != 0) {
        return false;
      }
      pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
      pUVar6 = UnityEngine_Input__get_touches();
      if (pUVar6 != (UnityEngine_Touch_array *)0x0) {
        if ((int)pUVar6->max_length == 0) goto code_r0x00018203dab7;
        iVar4 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                          (pUVar6->m_Items);
        if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
          bVar2 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject
                            (pUVar5,iVar4);
          if (!bVar2) {
            return false;
          }
          return true;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x203d8f0


UnityEngine_Texture2D_o *
MoreMountains_Tools_MMGUI__MakeTex
          (int32_t width,int32_t height,UnityEngine_Color_o *color,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Color_array *colors;
  UnityEngine_Texture2D_o *pUVar6;
  uint uVar7;
  
  colors = (UnityEngine_Color_array *)
           func_0x00018044ee90(UnityEngine_Color___TypeInfo,width * height);
  if (colors != (UnityEngine_Color_array *)0x0) {
    for (uVar7 = 0; (int)uVar7 < (int)colors->max_length; uVar7 = uVar7 + 1) {
      if ((uint)colors->max_length <= uVar7) {
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pUVar6 = (UnityEngine_Texture2D_o *)(*pcVar2)();
        return pUVar6;
      }
      fVar3 = (color->fields).g;
      fVar4 = (color->fields).b;
      fVar5 = (color->fields).a;
      pUVar1 = colors->m_Items + (int)uVar7;
      (pUVar1->fields).r = (color->fields).r;
      (pUVar1->fields).g = fVar3;
      (pUVar1->fields).b = fVar4;
      (pUVar1->fields).a = fVar5;
    }
    pUVar6 = (UnityEngine_Texture2D_o *)func_0x00018044fd60(UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor(pUVar6,width,height);
    if (pUVar6 != (UnityEngine_Texture2D_o *)0x0) {
      UnityEngine_Texture2D__SetPixels(pUVar6,colors);
      UnityEngine_Texture2D__Apply(pUVar6);
      return pUVar6;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_Texture2D_o *)(*pcVar2)();
  return pUVar6;
}


