// RVA 0x80f130


void World_CombatCamera__LateUpdate(World_CombatCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Camera_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  int32_t iVar9;
  Il2CppObject *arg0;
  System_String_o *message;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Resolution_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Resolution_o UStack_98;
  UnityEngine_Touch_Fields UStack_88;
  
  pUVar5 = this->_camera;
  UStack_88.m_FingerId = 0;
  UStack_88.m_Position.fields.x = 0.0;
  UStack_88.m_Position.fields.y = 0.0;
  UStack_88.m_RawPosition.fields.x = 0.0;
  if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
    bVar7 = UnityEngine_Camera__get_orthographic(pUVar5);
    if (!bVar7) {
      pUVar5 = this->_camera;
      if (pUVar5 == (UnityEngine_Camera_o *)0x0) goto LAB_18080f3be;
      arg0 = (Il2CppObject *)func_0x00018347d990(pUVar5,0);
      message = System_String__Format
                          (_Str_The_camera__0__is_not_Orthographic_,arg0);
      pUVar5 = this->_camera;
      UnityEngine_Debug__Log
                ((Il2CppObject *)message,(UnityEngine_Object_o *)pUVar5);
      pUVar1 = &this->_CameraBounds_k__BackingField;
      (pUVar1->fields).m_Center.fields.x = 0.0;
      (pUVar1->fields).m_Center.fields.y = 0.0;
      *(undefined8 *)&this->_CameraBounds_k__BackingField.fields.m_Center.fields.z = 0;
      pUVar1 = &this->_CameraBounds_k__BackingField;
      (pUVar1->fields).m_Extents.fields.y = 0.0;
      (pUVar1->fields).m_Extents.fields.z = 0.0;
    }
    pUVar5 = this->_camera;
    if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar5);
      pUVar10 = UnityEngine_Screen__get_currentResolution(&UStack_98);
      UStack_88.m_FingerId = (pUVar10->fields).m_Width;
      UStack_88.m_Position.fields.x = (float)(pUVar10->fields).m_Height;
      UStack_88._8_8_ = (pUVar10->fields).m_RefreshRate.fields;
      iVar8 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                        ((UnityEngine_Touch_o *)&UStack_88);
      pUVar10 = UnityEngine_Screen__get_currentResolution(&UStack_98);
      UStack_88.m_FingerId = (pUVar10->fields).m_Width;
      UStack_88.m_Position.fields.x = (float)(pUVar10->fields).m_Height;
      UStack_88._8_8_ = (pUVar10->fields).m_RefreshRate.fields;
      iVar9 = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                        ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_88);
      pUVar5 = this->_camera;
      if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
        fVar12 = UnityEngine_Camera__get_orthographicSize(pUVar5);
        pUVar5 = this->_camera;
        if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
          fVar13 = UnityEngine_Camera__get_farClipPlane(pUVar5);
          pUVar5 = this->_camera;
          if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
            fVar14 = UnityEngine_Camera__get_nearClipPlane(pUVar5);
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_98,__this_00);
              fVar2 = (pUVar11->fields).x;
              pUVar11 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_98,__this_00);
              fVar3 = (pUVar11->fields).y;
              pUVar11 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_98,__this_00);
              fVar4 = (pUVar11->fields).z;
              this->_CameraBounds_k__BackingField.fields.m_Center.fields.x = fVar2;
              this->_CameraBounds_k__BackingField.fields.m_Center.fields.y = fVar3;
              this->_CameraBounds_k__BackingField.fields.m_Center.fields.z = fVar4;
              this->_CameraBounds_k__BackingField.fields.m_Extents.fields.x =
                   (fVar12 + fVar12) * ((float)iVar8 / (float)iVar9) * 0.5;
              pUVar1 = &this->_CameraBounds_k__BackingField;
              (pUVar1->fields).m_Extents.fields.y = (fVar12 + fVar12) * 0.5;
              (pUVar1->fields).m_Extents.fields.z = (fVar13 - fVar14) * 0.5;
              return;
            }
          }
        }
      }
    }
  }
LAB_18080f3be:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80f410


UnityEngine_Bounds_o *
World_CombatCamera__get_CameraBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,World_CombatCamera_o *__this,
          MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  undefined8 uVar2;
  UnityEngine_Bounds_o *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pUVar1 = &this->_CameraBounds_k__BackingField;
  fVar4 = (pUVar1->fields).m_Center.fields.y;
  uVar2 = *(undefined8 *)&this->_CameraBounds_k__BackingField.fields.m_Center.fields.z;
  pUVar3 = &this->_CameraBounds_k__BackingField;
  fVar5 = (pUVar3->fields).m_Extents.fields.y;
  fVar6 = (pUVar3->fields).m_Extents.fields.z;
  (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar1->fields).m_Center.fields.x;
  (__return_storage_ptr__->fields).m_Center.fields.y = fVar4;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar2;
  (__return_storage_ptr__->fields).m_Extents.fields.y = fVar5;
  (__return_storage_ptr__->fields).m_Extents.fields.z = fVar6;
  return __return_storage_ptr__;
}


// RVA 0x80f430


void World_CombatCamera__set_CameraBounds
               (World_CombatCamera_o *__this,UnityEngine_Bounds_o *value,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (value->fields).m_Center.fields.y;
  uVar2 = *(undefined8 *)&(value->fields).m_Center.fields.z;
  fVar4 = (value->fields).m_Extents.fields.y;
  fVar5 = (value->fields).m_Extents.fields.z;
  pUVar1 = &this->_CameraBounds_k__BackingField;
  (pUVar1->fields).m_Center.fields.x = (value->fields).m_Center.fields.x;
  (pUVar1->fields).m_Center.fields.y = fVar3;
  *(undefined8 *)&this->_CameraBounds_k__BackingField.fields.m_Center.fields.z = uVar2;
  pUVar1 = &this->_CameraBounds_k__BackingField;
  (pUVar1->fields).m_Extents.fields.y = fVar4;
  (pUVar1->fields).m_Extents.fields.z = fVar5;
  return;
}


// RVA 0x80f140


void World_CombatCamera__RecalculateOrthographicBounds
               (World_CombatCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Camera_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  int32_t iVar9;
  Il2CppObject *arg0;
  System_String_o *message;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Resolution_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Resolution_o UStack_98;
  UnityEngine_Touch_Fields UStack_88;
  
  pUVar5 = this->_camera;
  UStack_88.m_FingerId = 0;
  UStack_88.m_Position.fields.x = 0.0;
  UStack_88.m_Position.fields.y = 0.0;
  UStack_88.m_RawPosition.fields.x = 0.0;
  if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
    bVar7 = UnityEngine_Camera__get_orthographic(pUVar5);
    if (!bVar7) {
      pUVar5 = this->_camera;
      if (pUVar5 == (UnityEngine_Camera_o *)0x0) goto LAB_18080f3be;
      arg0 = (Il2CppObject *)func_0x00018347d990(pUVar5,0);
      message = System_String__Format
                          (_Str_The_camera__0__is_not_Orthographic_,arg0);
      pUVar5 = this->_camera;
      UnityEngine_Debug__Log
                ((Il2CppObject *)message,(UnityEngine_Object_o *)pUVar5);
      pUVar1 = &this->_CameraBounds_k__BackingField;
      (pUVar1->fields).m_Center.fields.x = 0.0;
      (pUVar1->fields).m_Center.fields.y = 0.0;
      *(undefined8 *)&this->_CameraBounds_k__BackingField.fields.m_Center.fields.z = 0;
      pUVar1 = &this->_CameraBounds_k__BackingField;
      (pUVar1->fields).m_Extents.fields.y = 0.0;
      (pUVar1->fields).m_Extents.fields.z = 0.0;
    }
    pUVar5 = this->_camera;
    if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar5);
      pUVar10 = UnityEngine_Screen__get_currentResolution(&UStack_98);
      UStack_88.m_FingerId = (pUVar10->fields).m_Width;
      UStack_88.m_Position.fields.x = (float)(pUVar10->fields).m_Height;
      UStack_88._8_8_ = (pUVar10->fields).m_RefreshRate.fields;
      iVar8 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                        ((UnityEngine_Touch_o *)&UStack_88);
      pUVar10 = UnityEngine_Screen__get_currentResolution(&UStack_98);
      UStack_88.m_FingerId = (pUVar10->fields).m_Width;
      UStack_88.m_Position.fields.x = (float)(pUVar10->fields).m_Height;
      UStack_88._8_8_ = (pUVar10->fields).m_RefreshRate.fields;
      iVar9 = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                        ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_88);
      pUVar5 = this->_camera;
      if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
        fVar12 = UnityEngine_Camera__get_orthographicSize(pUVar5);
        pUVar5 = this->_camera;
        if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
          fVar13 = UnityEngine_Camera__get_farClipPlane(pUVar5);
          pUVar5 = this->_camera;
          if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
            fVar14 = UnityEngine_Camera__get_nearClipPlane(pUVar5);
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_98,__this_00);
              fVar2 = (pUVar11->fields).x;
              pUVar11 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_98,__this_00);
              fVar3 = (pUVar11->fields).y;
              pUVar11 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_98,__this_00);
              fVar4 = (pUVar11->fields).z;
              this->_CameraBounds_k__BackingField.fields.m_Center.fields.x = fVar2;
              this->_CameraBounds_k__BackingField.fields.m_Center.fields.y = fVar3;
              this->_CameraBounds_k__BackingField.fields.m_Center.fields.z = fVar4;
              this->_CameraBounds_k__BackingField.fields.m_Extents.fields.x =
                   (fVar12 + fVar12) * ((float)iVar8 / (float)iVar9) * 0.5;
              pUVar1 = &this->_CameraBounds_k__BackingField;
              (pUVar1->fields).m_Extents.fields.y = (fVar12 + fVar12) * 0.5;
              (pUVar1->fields).m_Extents.fields.z = (fVar13 - fVar14) * 0.5;
              return;
            }
          }
        }
      }
    }
  }
LAB_18080f3be:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80ef20


UnityEngine_Rect_o *
World_CombatCamera__GetOrthographicRect
          (UnityEngine_Rect_o *__return_storage_ptr__,World_CombatCamera_o *__this,
          MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Resolution_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  Il2CppObject *arg0;
  System_String_o *message;
  UnityEngine_Rect_o *pUVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Resolution_o UStack_68;
  UnityEngine_Touch_Fields UStack_58;
  
  pUVar2 = this->_camera;
  UStack_58.m_FingerId = 0;
  UStack_58.m_Position.fields.x = 0.0;
  UStack_58.m_Position.fields.y = 0.0;
  UStack_58.m_RawPosition.fields.x = 0.0;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    bVar4 = UnityEngine_Camera__get_orthographic(pUVar2);
    pUVar2 = this->_camera;
    if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
      if (!bVar4) {
        arg0 = (Il2CppObject *)func_0x00018347d990();
        message = System_String__Format
                            (_Str_The_camera__0__is_not_Orthographic_,arg0);
        pUVar2 = this->_camera;
        UnityEngine_Debug__Log
                  ((Il2CppObject *)message,(UnityEngine_Object_o *)pUVar2);
        (__return_storage_ptr__->fields).m_XMin = 0.0;
        (__return_storage_ptr__->fields).m_YMin = 0.0;
        (__return_storage_ptr__->fields).m_Width = 0.0;
        (__return_storage_ptr__->fields).m_Height = 0.0;
        return __return_storage_ptr__;
      }
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar2);
      pUVar7 = UnityEngine_Screen__get_currentResolution(&UStack_68);
      UStack_58.m_FingerId = (pUVar7->fields).m_Width;
      UStack_58.m_Position.fields.x = (float)(pUVar7->fields).m_Height;
      UStack_58._8_8_ = (pUVar7->fields).m_RefreshRate.fields;
      iVar5 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                        ((UnityEngine_Touch_o *)&UStack_58);
      pUVar7 = UnityEngine_Screen__get_currentResolution(&UStack_68);
      UStack_58.m_FingerId = (pUVar7->fields).m_Width;
      UStack_58.m_Position.fields.x = (float)(pUVar7->fields).m_Height;
      UStack_58._8_8_ = (pUVar7->fields).m_RefreshRate.fields;
      iVar6 = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                        ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_58);
      pUVar2 = this->_camera;
      if ((pUVar2 != (UnityEngine_Camera_o *)0x0) &&
         (fVar10 = UnityEngine_Camera__get_orthographicSize(pUVar2),
         __this_00 != (UnityEngine_Transform_o *)0x0)) {
        fVar10 = fVar10 + fVar10;
        fVar11 = fVar10 * ((float)iVar5 / (float)iVar6);
        pUVar8 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_68,__this_00);
        fVar1 = (pUVar8->fields).x;
        pUVar8 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_68,__this_00);
        (__return_storage_ptr__->fields).m_XMin = fVar1 - fVar11 * 0.5;
        fVar1 = (pUVar8->fields).y;
        (__return_storage_ptr__->fields).m_Width = fVar11;
        (__return_storage_ptr__->fields).m_Height = fVar10;
        (__return_storage_ptr__->fields).m_YMin = fVar1 - fVar10 * 0.5;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar9 = (UnityEngine_Rect_o *)(*pcVar3)();
  return pUVar9;
}


// RVA 0x80f3d0


void World_CombatCamera___ctor(World_CombatCamera_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


