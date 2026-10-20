// RVA 0x7d4a00


void General_CameraScaler__Awake(General_CameraScaler_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2Int_Fields UStackX_8;
  UnityEngine_Rect_Fields aUStack_58 [2];
  undefined *puStack_30;
  
  pUVar1 = this->_gameplayCamera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
    puStack_30 = &UNK_1807d4a4e;
    /*NullRef*/ THROW();
    return;
  }
  puStack_30 = &UNK_1807d4a19;
  fVar6 = UnityEngine_Camera__get_orthographicSize(pUVar1);
  this->_gameplayCameraOrthographicSize = fVar6;
  puStack_30 = &UNK_1807d4a25;
  UStackX_8.m_X = UnityEngine_Screen__get_width();
  puStack_30 = &UNK_1807d4a30;
  UStackX_8.m_Y = UnityEngine_Screen__get_height();
  this->_lastScreenSize.fields = UStackX_8;
  fVar6 = (((float)UStackX_8.m_X / (float)UStackX_8.m_Y) * 100.0) / 1.7777778;
  fVar9 = ABS(fVar6);
  if (ABS(fVar6) <= 100.0) {
    fVar9 = 100.0;
  }
  fVar7 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar8 = fVar9 * 1e-06;
  if (fVar9 * 1e-06 <= fVar7) {
    fVar8 = fVar7;
  }
  fVar9 = (float)UStackX_8.m_X;
  fVar7 = (float)UStackX_8.m_Y;
  if (fVar8 <= ABS(100.0 - fVar6)) {
    if (fVar6 < 100.0) {
      fVar7 = (fVar7 * fVar6) / 100.0;
    }
    else {
      fVar9 = (fVar9 * 100.0) / fVar6;
    }
  }
  iVar4 = FUN_1805db360(((float)UStackX_8.m_X - fVar9) * 0.5,0);
  iVar5 = FUN_1805db360(((float)UStackX_8.m_Y - fVar7) * 0.5,0);
  pUVar1 = this->_gameplayCamera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    aUStack_58[0].m_YMin = (float)iVar5;
    aUStack_58[0].m_XMin = (float)iVar4;
    aUStack_58[0].m_Height = fVar7;
    aUStack_58[0].m_Width = fVar9;
    UnityEngine_Camera__set_pixelRect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
    pUVar1 = this->_gameplayCamera;
    this->_lastSetCameraRect.fields.m_XMin = (float)iVar4;
    this->_lastSetCameraRect.fields.m_YMin = (float)iVar5;
    this->_lastSetCameraRect.fields.m_Width = fVar9;
    this->_lastSetCameraRect.fields.m_Height = fVar7;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      fVar6 = this->_sizeMultiplier * this->_gameplayCameraOrthographicSize;
      UnityEngine_Camera__set_orthographicSize(pUVar1,fVar6);
      if (this->_forceUpdateViewportRect != false) {
        pUVar1 = this->_gameplayCamera;
        if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
        aUStack_58[0].m_XMin = 0.0;
        aUStack_58[0].m_YMin = 0.0;
        aUStack_58[0].m_Width = 1.0;
        aUStack_58[0].m_Height = 1.0;
        UnityEngine_Camera__set_rect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
      }
      pUVar1 = this->_nightShaderCamera;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar1 = this->_nightShaderCamera;
        if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
        UnityEngine_Camera__set_orthographicSize(pUVar1,fVar6);
        if (this->_forceUpdateViewportRect != false) {
          pUVar1 = this->_nightShaderCamera;
          if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
          aUStack_58[0].m_XMin = 0.0;
          aUStack_58[0].m_YMin = 0.0;
          aUStack_58[0].m_Width = 1.0;
          aUStack_58[0].m_Height = 1.0;
          UnityEngine_Camera__set_rect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
        }
      }
      return;
    }
  }
code_r0x0001807d4cdb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4cf0


void General_CameraScaler__Update(General_CameraScaler_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Vector2Int_Fields UVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2Int_Fields UStackX_8;
  UnityEngine_Rect_Fields aUStack_58 [2];
  undefined *puStack_30;
  
  if (this->_runUpdate != false) {
    puStack_30 = &UNK_1807d4d14;
    UStackX_8.m_X = UnityEngine_Screen__get_width();
    puStack_30 = &UNK_1807d4d21;
    UStackX_8.m_Y = UnityEngine_Screen__get_height();
    UVar2 = this->_lastScreenSize.fields;
    if ((UVar2.m_X != UStackX_8.m_X) || (UVar2.m_Y != UStackX_8.m_Y)) {
      this->_lastScreenSize.fields = UStackX_8;
      fVar9 = (((float)UStackX_8.m_X / (float)UStackX_8.m_Y) * 100.0) / 1.7777778;
      fVar10 = ABS(fVar9);
      if (ABS(fVar9) <= 100.0) {
        fVar10 = 100.0;
      }
      fVar7 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
      fVar8 = fVar10 * 1e-06;
      if (fVar10 * 1e-06 <= fVar7) {
        fVar8 = fVar7;
      }
      fVar10 = (float)UStackX_8.m_X;
      fVar7 = (float)UStackX_8.m_Y;
      if (fVar8 <= ABS(100.0 - fVar9)) {
        if (fVar9 < 100.0) {
          fVar7 = (fVar7 * fVar9) / 100.0;
        }
        else {
          fVar10 = (fVar10 * 100.0) / fVar9;
        }
      }
      iVar5 = FUN_1805db360(((float)UStackX_8.m_X - fVar10) * 0.5,0);
      iVar6 = FUN_1805db360(((float)UStackX_8.m_Y - fVar7) * 0.5,0);
      pUVar1 = this->_gameplayCamera;
      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
        aUStack_58[0].m_YMin = (float)iVar6;
        aUStack_58[0].m_XMin = (float)iVar5;
        aUStack_58[0].m_Height = fVar7;
        aUStack_58[0].m_Width = fVar10;
        UnityEngine_Camera__set_pixelRect(pUVar1,(UnityEngine_Rect_o *)aUStack_58)
        ;
        pUVar1 = this->_gameplayCamera;
        this->_lastSetCameraRect.fields.m_XMin = (float)iVar5;
        this->_lastSetCameraRect.fields.m_YMin = (float)iVar6;
        this->_lastSetCameraRect.fields.m_Width = fVar10;
        this->_lastSetCameraRect.fields.m_Height = fVar7;
        if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
          fVar9 = this->_sizeMultiplier *
                  this->_gameplayCameraOrthographicSize;
          UnityEngine_Camera__set_orthographicSize(pUVar1,fVar9);
          if (this->_forceUpdateViewportRect != false) {
            pUVar1 = this->_gameplayCamera;
            if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
            aUStack_58[0].m_XMin = 0.0;
            aUStack_58[0].m_YMin = 0.0;
            aUStack_58[0].m_Width = 1.0;
            aUStack_58[0].m_Height = 1.0;
            UnityEngine_Camera__set_rect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
          }
          pUVar1 = this->_nightShaderCamera;
          bVar4 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
          if (bVar4) {
            pUVar1 = this->_nightShaderCamera;
            if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
            UnityEngine_Camera__set_orthographicSize(pUVar1,fVar9);
            if (this->_forceUpdateViewportRect != false) {
              pUVar1 = this->_nightShaderCamera;
              if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
              aUStack_58[0].m_XMin = 0.0;
              aUStack_58[0].m_YMin = 0.0;
              aUStack_58[0].m_Width = 1.0;
              aUStack_58[0].m_Height = 1.0;
              UnityEngine_Camera__set_rect
                        (pUVar1,(UnityEngine_Rect_o *)aUStack_58);
            }
          }
          return;
        }
      }
code_r0x0001807d4cdb:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x7d4a50


void General_CameraScaler__RefreshCameraScreenSize
               (General_CameraScaler_o *__this,UnityEngine_Vector2Int_o screenSize,
               MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iStackX_14;
  UnityEngine_Rect_Fields aUStack_58 [5];
  
  this->_lastScreenSize.fields = screenSize.fields;
  iStackX_14 = screenSize.fields.m_Y;
  iVar4 = screenSize.fields.m_X;
  fVar8 = (((float)iVar4 / (float)iStackX_14) * 100.0) / 1.7777778;
  fVar9 = ABS(fVar8);
  if (ABS(fVar8) <= 100.0) {
    fVar9 = 100.0;
  }
  fVar6 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar7 = fVar9 * 1e-06;
  if (fVar9 * 1e-06 <= fVar6) {
    fVar7 = fVar6;
  }
  fVar9 = (float)iVar4;
  fVar6 = (float)iStackX_14;
  if (fVar7 <= ABS(100.0 - fVar8)) {
    if (fVar8 < 100.0) {
      fVar6 = (fVar6 * fVar8) / 100.0;
    }
    else {
      fVar9 = (fVar9 * 100.0) / fVar8;
    }
  }
  iVar4 = FUN_1805db360(((float)iVar4 - fVar9) * 0.5,0);
  iVar5 = FUN_1805db360(((float)iStackX_14 - fVar6) * 0.5,0);
  pUVar1 = this->_gameplayCamera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    aUStack_58[0].m_YMin = (float)iVar5;
    aUStack_58[0].m_XMin = (float)iVar4;
    aUStack_58[0].m_Height = fVar6;
    aUStack_58[0].m_Width = fVar9;
    UnityEngine_Camera__set_pixelRect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
    pUVar1 = this->_gameplayCamera;
    this->_lastSetCameraRect.fields.m_XMin = (float)iVar4;
    this->_lastSetCameraRect.fields.m_YMin = (float)iVar5;
    this->_lastSetCameraRect.fields.m_Width = fVar9;
    this->_lastSetCameraRect.fields.m_Height = fVar6;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      fVar8 = this->_sizeMultiplier * this->_gameplayCameraOrthographicSize;
      UnityEngine_Camera__set_orthographicSize(pUVar1,fVar8);
      if (this->_forceUpdateViewportRect != false) {
        pUVar1 = this->_gameplayCamera;
        if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
        aUStack_58[0].m_XMin = 0.0;
        aUStack_58[0].m_YMin = 0.0;
        aUStack_58[0].m_Width = 1.0;
        aUStack_58[0].m_Height = 1.0;
        UnityEngine_Camera__set_rect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
      }
      pUVar1 = this->_nightShaderCamera;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar1 = this->_nightShaderCamera;
        if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
        UnityEngine_Camera__set_orthographicSize(pUVar1,fVar8);
        if (this->_forceUpdateViewportRect != false) {
          pUVar1 = this->_nightShaderCamera;
          if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
          aUStack_58[0].m_XMin = 0.0;
          aUStack_58[0].m_YMin = 0.0;
          aUStack_58[0].m_Width = 1.0;
          aUStack_58[0].m_Height = 1.0;
          UnityEngine_Camera__set_rect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
        }
      }
      return;
    }
  }
code_r0x0001807d4cdb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d49c0


void General_CameraScaler__AdjustOversizedCameraSize
               (General_CameraScaler_o *__this,float sizeAdjustment,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2Int_Fields UStackX_8;
  UnityEngine_Rect_Fields aUStack_58 [2];
  undefined *puStack_30;
  
  this->_sizeMultiplier = sizeAdjustment;
  puStack_30 = &UNK_1807d49d5;
  UStackX_8.m_X = UnityEngine_Screen__get_width();
  puStack_30 = &UNK_1807d49e0;
  UStackX_8.m_Y = UnityEngine_Screen__get_height();
  this->_lastScreenSize.fields = UStackX_8;
  fVar8 = (((float)UStackX_8.m_X / (float)UStackX_8.m_Y) * 100.0) / 1.7777778;
  fVar9 = ABS(fVar8);
  if (ABS(fVar8) <= 100.0) {
    fVar9 = 100.0;
  }
  fVar6 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar7 = fVar9 * 1e-06;
  if (fVar9 * 1e-06 <= fVar6) {
    fVar7 = fVar6;
  }
  fVar9 = (float)UStackX_8.m_X;
  fVar6 = (float)UStackX_8.m_Y;
  if (fVar7 <= ABS(100.0 - fVar8)) {
    if (fVar8 < 100.0) {
      fVar6 = (fVar6 * fVar8) / 100.0;
    }
    else {
      fVar9 = (fVar9 * 100.0) / fVar8;
    }
  }
  iVar4 = FUN_1805db360(((float)UStackX_8.m_X - fVar9) * 0.5,0);
  iVar5 = FUN_1805db360(((float)UStackX_8.m_Y - fVar6) * 0.5,0);
  pUVar1 = this->_gameplayCamera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    aUStack_58[0].m_YMin = (float)iVar5;
    aUStack_58[0].m_XMin = (float)iVar4;
    aUStack_58[0].m_Height = fVar6;
    aUStack_58[0].m_Width = fVar9;
    UnityEngine_Camera__set_pixelRect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
    pUVar1 = this->_gameplayCamera;
    this->_lastSetCameraRect.fields.m_XMin = (float)iVar4;
    this->_lastSetCameraRect.fields.m_YMin = (float)iVar5;
    this->_lastSetCameraRect.fields.m_Width = fVar9;
    this->_lastSetCameraRect.fields.m_Height = fVar6;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      fVar8 = this->_sizeMultiplier * this->_gameplayCameraOrthographicSize;
      UnityEngine_Camera__set_orthographicSize(pUVar1,fVar8);
      if (this->_forceUpdateViewportRect != false) {
        pUVar1 = this->_gameplayCamera;
        if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
        aUStack_58[0].m_XMin = 0.0;
        aUStack_58[0].m_YMin = 0.0;
        aUStack_58[0].m_Width = 1.0;
        aUStack_58[0].m_Height = 1.0;
        UnityEngine_Camera__set_rect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
      }
      pUVar1 = this->_nightShaderCamera;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar1 = this->_nightShaderCamera;
        if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
        UnityEngine_Camera__set_orthographicSize(pUVar1,fVar8);
        if (this->_forceUpdateViewportRect != false) {
          pUVar1 = this->_nightShaderCamera;
          if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001807d4cdb;
          aUStack_58[0].m_XMin = 0.0;
          aUStack_58[0].m_YMin = 0.0;
          aUStack_58[0].m_Width = 1.0;
          aUStack_58[0].m_Height = 1.0;
          UnityEngine_Camera__set_rect(pUVar1,(UnityEngine_Rect_o *)aUStack_58);
        }
      }
      return;
    }
  }
code_r0x0001807d4cdb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4d60


void General_CameraScaler___ctor(General_CameraScaler_o *__this,MethodInfo *method)

{
  this->_runUpdate = true;
  this->_sizeMultiplier = 1.0;
  return;
}


