// RVA 0x54a090


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController__get_ColliderCenter
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (__return_storage_ptr__->fields).x = (pUVar2->zeroVector).fields.x;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20bffd0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController__get_AppliedImpact
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_impact.fields.z;
  fVar2 = this->_impact.fields.y;
  (__return_storage_ptr__->fields).x = this->_impact.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x1f15ab0


void UnityEngine_UIElements_BaseVisualElementPanel__set_disposed
               (UnityEngine_TextCore_Text_TextHandle_o *__this,bool value,MethodInfo *method)

{
  *(bool *)&this->_TextInfoNode_k__BackingField = value;
  return;
}


// RVA 0x20bfff0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController__get_MovingPlatformSpeed
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_MovingPlatformSpeed_k__BackingField.fields.z;
  fVar2 = this->_MovingPlatformSpeed_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x =
       this->_MovingPlatformSpeed_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20c0020


void MoreMountains_TopDownEngine_TopDownController__set_MovingPlatformSpeed
               (MoreMountains_TopDownEngine_TopDownController_o *__this,UnityEngine_Vector3_o *value
               ,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_MovingPlatformSpeed_k__BackingField.fields.x = (value->fields).x;
  this->_MovingPlatformSpeed_k__BackingField.fields.y = fVar2;
  this->_MovingPlatformSpeed_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x127d830


void Mono_CSharp_AssemblyDefinition__set_Importer
               (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,
               UnityEngine_Rendering_PostProcessing_TemporalAntialiasing_o *value,MethodInfo *method
               )

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_Rendering_PostProcessing_TemporalAntialiasing_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_temporalAntialiasing_k__BackingField = value;
  ppUVar3 = &this->_temporalAntialiasing_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x1df0420


void Mono_CSharp_ModuleContainer__SetDeclaringAssembly
               (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,
               Unity_Services_Authentication_IAuthenticationNetworkClient_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Authentication_IAuthenticationNetworkClient_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_NetworkClient_k__BackingField = value;
  ppUVar3 = &this->_NetworkClient_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x1f15a00


bool System_Xml_Schema_XmlSchema__get_IsChameleon
               (UnityEngine_UI_Selectable_o *__this,MethodInfo *method)

{
  return this->m_Interactable;
}


// RVA 0x20c0010


void System_Xml_Schema_XmlSchema__set_IsChameleon
               (UnityEngine_Rendering_Universal_Render2DLightingPass_o *__this,bool useDepth,
               MethodInfo *method)

{
  this->m_NeedsDepth = useDepth;
  return;
}


// RVA 0x20bfb90


void MoreMountains_TopDownEngine_TopDownController__Awake
               (MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_forward(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    this->CurrentDirection.fields.x = (pUVar4->fields).x;
    this->CurrentDirection.fields.y = fVar3;
    this->CurrentDirection.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bff60


void MoreMountains_TopDownEngine_TopDownController__Update
               (MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_CheckIfGrounded.methodPtr)
            (__this,(__this->klass->vtable)._33_CheckIfGrounded.method);
  (*(__this->klass->vtable)._46_HandleFriction.methodPtr)
            (__this,(__this->klass->vtable)._46_HandleFriction.method);
                                          (*(__this->klass->vtable)._29_DetermineDirection.methodPtr)
            (__this,(__this->klass->vtable)._29_DetermineDirection.method);
  return;
}


// RVA 0x20bfc30


void MoreMountains_TopDownEngine_TopDownController__ComputeSpeed
               (MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  fVar9 = UnityEngine_Time__get_deltaTime();
  if (fVar9 != 0.0) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820bfd63;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_48,pUVar7);
    fVar9 = (pUVar8->fields).x;
    fVar1 = (pUVar8->fields).y;
    fVar2 = (pUVar8->fields).z;
    fVar3 = this->_positionLastFrame.fields.x;
    fVar4 = this->_positionLastFrame.fields.y;
    fVar5 = this->_positionLastFrame.fields.z;
    fVar10 = UnityEngine_Time__get_deltaTime();
    this->Speed.fields.x = (fVar9 - fVar3) / fVar10;
    this->Speed.fields.y = (fVar1 - fVar4) / fVar10;
    this->Speed.fields.z = (fVar2 - fVar5) / fVar10;
  }
  fVar9 = (float)FUN_180008e40(this->Speed.fields.x * 100.0);
  this->Speed.fields.x = fVar9 / 100.0;
  fVar9 = (float)FUN_180008e40(this->Speed.fields.y * 100.0);
  this->Speed.fields.y = fVar9 / 100.0;
  fVar9 = (float)FUN_180008e40(this->Speed.fields.z * 100.0);
  this->Speed.fields.z = fVar9 / 100.0;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_position(aUStack_48,pUVar7);
    fVar1 = (pUVar8->fields).y;
    fVar9 = (pUVar8->fields).z;
    this->_positionLastFrame.fields.x = (pUVar8->fields).x;
    this->_positionLastFrame.fields.y = fVar1;
    this->_positionLastFrame.fields.z = fVar9;
    return;
  }
code_r0x0001820bfd63:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bc130


void MoreMountains_TopDownEngine_TopDownController__CheckIfGrounded
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  if (this->super._groundedLastFrame != false) {
    this->super.JustGotGrounded = false;
    this->super._groundedLastFrame = this->super.Grounded;
    return;
  }
  this->super.JustGotGrounded = this->super.Grounded != false;
  this->super._groundedLastFrame = this->super.Grounded;
  return;
}


// RVA 0x20bfbe0


void MoreMountains_TopDownEngine_TopDownController__ClearKnockbackImpact
               (MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_impact.fields.x = (pUVar2->zeroVector).fields.x;
  this->_impact.fields.y = fVar3;
  this->_impact.fields.z = fVar1;
  return;
}


// RVA 0x889be0


void UnityEngine_InputSystem_Users_InputUserSettings__set_invertStickX
               (UnityEngine_Accessibility_AccessibilityManager_NotificationContext_o *__this,
               bool value,MethodInfo *method)

{
  this->_isBoldTextEnabled_k__BackingField = value;
  return;
}


// RVA 0x20bfd70


void MoreMountains_TopDownEngine_TopDownController__Reset
               (MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_impact.fields.x = (pUVar2->zeroVector).fields.x;
  this->_impact.fields.y = fVar3;
  this->_impact.fields.z = fVar1;
  this->GravityActive = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->Speed.fields.x = (pUVar2->zeroVector).fields.x;
  this->Speed.fields.y = fVar3;
  this->Speed.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->Velocity.fields.x = (pUVar2->zeroVector).fields.x;
  this->Velocity.fields.y = fVar3;
  this->Velocity.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->VelocityLastFrame.fields.x = (pUVar2->zeroVector).fields.x;
  this->VelocityLastFrame.fields.y = fVar3;
  this->VelocityLastFrame.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->Acceleration.fields.x = (pUVar2->zeroVector).fields.x;
  this->Acceleration.fields.y = fVar3;
  this->Acceleration.fields.z = fVar1;
  this->Grounded = true;
  this->JustGotGrounded = false;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->CurrentMovement.fields.x = (pUVar2->zeroVector).fields.x;
  this->CurrentMovement.fields.y = fVar3;
  this->CurrentMovement.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->CurrentDirection.fields.x = (pUVar2->zeroVector).fields.x;
  this->CurrentDirection.fields.y = fVar3;
  this->CurrentDirection.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->AddedForce.fields.x = (pUVar2->zeroVector).fields.x;
  this->AddedForce.fields.y = fVar3;
  this->AddedForce.fields.z = fVar1;
  return;
}


// RVA 0x20bffb0


void MoreMountains_TopDownEngine_TopDownController___ctor
               (MoreMountains_TopDownEngine_TopDownController_o *__this,MethodInfo *method)

{
  this->Gravity = 40.0;
  this->GravityActive = true;
  this->CrouchedRaycastLengthMultiplier = 1.0;
  this->FreeMovement = true;
  return;
}


