// RVA 0x2037b30


UnityEngine_Vector3_o *
MoreMountains_Tools_MMAim__get_CurrentPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          NavMeshPlus_Components_NavMeshLink_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_StartPoint.fields.z;
  fVar2 = this->m_StartPoint.fields.y;
  (__return_storage_ptr__->fields).x = this->m_StartPoint.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x2037b50


void MoreMountains_Tools_MMAim__set_CurrentPosition
               (MoreMountains_Tools_MMObjectBounds_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_Size_k__BackingField.fields.x = (value->fields).x;
  this->_Size_k__BackingField.fields.y = fVar2;
  this->_Size_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x1b71bb0


void UnityEngine_UIElements_FieldMouseDragger<long>__set_startValue
               (Unity_SharpZipLib_Zip_ZipFile_ZipUpdate_o *__this,int64_t value,MethodInfo *method)

{
  this->sizePatchOffset_ = value;
  return;
}


// RVA 0x2037860


void MoreMountains_Tools_MMAim__Initialization
               (MoreMountains_Tools_MMAim_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Single_array *pSVar3;
  UnityEngine_Camera_o *pUVar4;
  System_Single_array **ppSVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (this->RotationMode == 1) {
    pSVar3 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,5);
    ppSVar5 = &this->_possibleAngleValues;
    this->_possibleAngleValues = pSVar3;
  }
  else if (this->RotationMode == 2) {
    pSVar3 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,9);
    ppSVar5 = &this->_possibleAngleValues;
    this->_possibleAngleValues = pSVar3;
  }
  else {
    pUVar4 = UnityEngine_Camera__get_main();
    ppSVar5 = (System_Single_array **)&this->_mainCamera;
    this->_mainCamera = pUVar4;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2037360


UnityEngine_Vector2_o
MoreMountains_Tools_MMAim__GetCurrentAim(MoreMountains_Tools_MMAim_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  UnityEngine_InputSystem_Mouse_o *pUVar3;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  UnityEngine_Camera_o *__this_01;
  MoreMountains_Tools_MMAim_c *pMVar4;
  System_Single_array *pSVar5;
  code *pcVar6;
  UnityEngine_Vector2_Fields UVar7;
  UnityEngine_Vector3_o *pUVar8;
  float *pfVar9;
  ulonglong uVar10;
  longlong lVar11;
  UnityEngine_Vector2_o UVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStackX_c;
  UnityEngine_Vector2_Fields UStack_88;
  float fStack_80;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  iVar1 = this->AimControl;
  if (iVar1 == 0) {
code_r0x0001820373db:
    fStackX_c = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    uVar10 = (ulonglong)(uint)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
code_r0x00018203740e:
    this->_currentAim.fields.x = (float)(int)uVar10;
    this->_currentAim.fields.y = fStackX_c;
    this->_currentAim.fields.z = 0.0;
  }
  else {
    if (iVar1 == 1) {
      uVar10 = (*(__this->klass->vtable)._6_get_PrimaryMovement.methodPtr)
                         (__this,(__this->klass->vtable)._6_get_PrimaryMovement.method);
code_r0x0001820375d0:
      fStackX_c = (float)(uVar10 >> 0x20);
      goto code_r0x00018203740e;
    }
    if (iVar1 == 2) {
      uVar10 = (*(__this->klass->vtable)._8_get_SecondaryMovement.methodPtr)
                         (__this,(__this->klass->vtable)._8_get_SecondaryMovement.method);
      goto code_r0x0001820375d0;
    }
    if (iVar1 == 3) {
      pUVar3 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
      if ((pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) ||
         (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                      (pUVar3->fields).super.super.m_Description.fields.m_Serial,
         __this_00 == (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0))
      goto code_r0x000182037854;
      UVar7 = (UnityEngine_Vector2_Fields)
              UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                        (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__
                        );
      __this_01 = this->_mainCamera;
      this->_mousePosition.fields.x = UVar7.x;
      this->_mousePosition.fields.y = UVar7.y;
      this->_mousePosition.fields.z = 10.0;
      if (__this_01 == (UnityEngine_Camera_o *)0x0) goto code_r0x000182037854;
      fStack_80 = this->_mousePosition.fields.z;
      UStack_88 = UVar7;
      pUVar8 = UnityEngine_Camera__ScreenToWorldPoint
                         (aUStack_78,__this_01,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0
                         );
      fVar17 = (pUVar8->fields).z;
      fVar14 = (pUVar8->fields).y;
      pMVar4 = __this->klass;
      this->_direction.fields.x = (pUVar8->fields).x;
      this->_direction.fields.y = fVar14;
      this->_direction.fields.z = fVar17;
      lVar11 = (*(pMVar4->vtable)._4_get_CurrentPosition.methodPtr)
                         (aUStack_78,__this,(pMVar4->vtable)._4_get_CurrentPosition.method);
      this->_direction.fields.z = *(float *)(lVar11 + 8);
      fVar17 = this->_direction.fields.x;
      fVar14 = this->_direction.fields.y;
      fVar15 = this->_direction.fields.z;
      pfVar9 = (float *)(*(__this->klass->vtable)._4_get_CurrentPosition.methodPtr)
                                  (aUStack_78,__this,
                                   (__this->klass->vtable)._4_get_CurrentPosition.method);
      fVar16 = pfVar9[1];
      fVar18 = pfVar9[2];
      this->_currentAim.fields.x = fVar17 - *pfVar9;
      this->_currentAim.fields.y = fVar14 - fVar16;
      this->_currentAim.fields.z = fVar15 - fVar18;
    }
    else if (iVar1 != 4) goto code_r0x0001820373db;
  }
  fVar14 = (float)func_0x0001804e57f0(this->_currentAim.fields.y);
  fVar17 = this->MinimumAngle;
  fVar14 = fVar14 * 57.29578;
  this->CurrentAngle = fVar14;
  if ((fVar14 < fVar17) ||
     (pfVar9 = &this->MaximumAngle, *pfVar9 <= fVar14 && fVar14 != *pfVar9)) {
    fVar17 = fVar17 - fVar14;
    fVar15 = (float)func_0x0001804e4f20(fVar17 / 360.0);
    fVar17 = fVar17 - fVar15 * 360.0;
    if (fVar17 < 0.0) {
      fVar17 = 0.0;
    }
    else if (360.0 < fVar17) {
      fVar17 = 360.0;
    }
    if (180.0 < fVar17) {
      fVar17 = fVar17 - 360.0;
    }
    fVar14 = this->MaximumAngle - fVar14;
    fVar15 = (float)func_0x0001804e4f20(fVar14 / 360.0);
    fVar14 = fVar14 - fVar15 * 360.0;
    if (fVar14 < 0.0) {
      fVar14 = 0.0;
    }
    else if (360.0 < fVar14) {
      fVar14 = 360.0;
    }
    if (180.0 < fVar14) {
      fVar14 = fVar14 - 360.0;
    }
    lVar11 = 0x1c;
    if (ABS(fVar17) < ABS(fVar14)) {
      lVar11 = 0x18;
    }
    this->CurrentAngle = *(float *)((longlong)&__this->klass + lVar11);
  }
  if ((this->RotationMode == 1) || (this->RotationMode == 2)) {
    pSVar5 = this->_possibleAngleValues;
    if (pSVar5 == (System_Single_array *)0x0) {
code_r0x000182037854:
      FUN_18044fdc0();
      pcVar6 = (code *)swi(3);
      UVar12.fields = (UnityEngine_Vector2_Fields)(*pcVar6)();
      return (UnityEngine_Vector2_o)UVar12.fields;
    }
    if (pSVar5->max_length == 0) {
      fVar17 = 0.0;
    }
    else {
      if ((int)pSVar5->max_length == 0) {
code_r0x00018203785a:
        FUN_18044fdb0();
        pcVar6 = (code *)swi(3);
        UVar12.fields = (UnityEngine_Vector2_Fields)(*pcVar6)();
        return (UnityEngine_Vector2_o)UVar12.fields;
      }
      fVar14 = this->CurrentAngle;
      fVar17 = pSVar5->m_Items[0];
      uVar2 = (uint)pSVar5->max_length;
      for (uVar13 = 0; (int)uVar13 < (int)uVar2; uVar13 = uVar13 + 1) {
        if (uVar2 <= uVar13) goto code_r0x00018203785a;
        fVar15 = pSVar5->m_Items[(int)uVar13];
        if ((ABS(fVar15 - fVar14) < ABS(fVar17 - fVar14)) ||
           (((ABS(fVar17 - fVar14) == ABS(fVar15 - fVar14) && (fVar17 < fVar15)) && (0.0 <= fVar14))
           )) {
          fVar17 = fVar15;
        }
      }
    }
    this->CurrentAngle = fVar17;
  }
  fVar17 = this->MinimumAngle;
  fVar14 = this->CurrentAngle;
  if ((fVar17 <= fVar14) && (fVar17 = this->MaximumAngle, fVar14 <= fVar17)) {
    fVar17 = fVar14;
  }
  this->CurrentAngle = fVar17;
  fVar17 = (float)FUN_18058b4a0(&this->_currentAim,0);
  if (fVar17 == 0.0) {
    fVar17 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  }
  else {
    fVar17 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
    fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
    fVar15 = this->CurrentAngle;
    if (fVar15 != 0.0) {
      fVar16 = (float)FUN_1804e3840(fVar15 * 0.017453292);
      fVar15 = (float)FUN_1804e31f0(fVar15 * 0.017453292);
      fVar18 = fVar17 * fVar16;
      fVar17 = fVar17 * fVar15 - fVar14 * fVar16;
      fVar14 = fVar14 * fVar15 + fVar18;
    }
  }
  this->_currentAim.fields.x = fVar17;
  this->_currentAim.fields.y = fVar14;
  this->_currentAim.fields.z = 0.0;
  UVar7.y = fVar14;
  UVar7.x = fVar17;
  return (UnityEngine_Vector2_o)UVar7;
}


// RVA 0x2037a90


void MoreMountains_Tools_MMAim__SetAim
               (MoreMountains_Tools_MMAim_o *__this,UnityEngine_Vector2_o newAim,MethodInfo *method)

{
  this->_currentAim.fields.x = newAim.fields.x;
  this->_currentAim.fields.y = newAim.fields.y;
  this->_currentAim.fields.z = 0.0;
  return;
}


// RVA 0x2037ac0


void MoreMountains_Tools_MMAim___ctor(MoreMountains_Tools_MMAim_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  this->AimControl = 2;
  this->MinimumAngle = -180.0;
  this->MaximumAngle = 180.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_currentAim.fields.x = (pUVar2->zeroVector).fields.x;
  this->_currentAim.fields.y = fVar3;
  this->_currentAim.fields.z = fVar1;
  return;
}


