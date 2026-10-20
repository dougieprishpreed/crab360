// RVA 0x20202a0


void MoreMountains_Tools_MMViewportEdgeTeleporter__Initialization
               (MoreMountains_Tools_MMViewportEdgeTeleporter_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Camera_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (this->AutoGrabMainCamera == false) {
    return;
  }
  pUVar4 = UnityEngine_Camera__get_main();
  ppUVar1 = &this->MainCamera;
  this->MainCamera = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x2020140


void MoreMountains_Tools_MMViewportEdgeTeleporter__DetectEdges
               (MoreMountains_Tools_MMViewportEdgeTeleporter_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar4;
  bool bVar5;
  float fVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar3 = this->MainCamera;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182020297;
  pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7);
  if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto code_r0x000182020297;
  UStack_28.x = (pUVar8->fields).x;
  UStack_28.y = (pUVar8->fields).y;
  UStack_28.z = (pUVar8->fields).z;
  pUVar8 = UnityEngine_Camera__WorldToViewportPoint
                     (&UStack_18,pUVar3,(UnityEngine_Vector3_o *)&UStack_28);
  fVar6 = (pUVar8->fields).y;
  fVar2 = (pUVar8->fields).z;
  this->_viewportPosition.fields.x = (pUVar8->fields).x;
  this->_viewportPosition.fields.y = fVar6;
  this->_viewportPosition.fields.z = fVar2;
  fVar6 = this->ViewportOrigin.fields.x;
  pUVar8 = &this->_viewportPosition;
  if ((pUVar8->fields).x <= fVar6 && fVar6 != (pUVar8->fields).x) {
    fVar6 = this->TeleportDimensions.fields.x;
code_r0x0001820201cf:
    this->_newViewportPosition.fields.x = fVar6;
    this->_newViewportPosition.fields.y = this->_viewportPosition.fields.y;
    bVar5 = true;
    this->_newViewportPosition.fields.z = fVar2;
  }
  else {
    bVar5 = false;
    if (this->ViewportDimensions.fields.x <= this->_viewportPosition.fields.x)
    {
      fVar6 = this->TeleportOrigin.fields.x;
      goto code_r0x0001820201cf;
    }
  }
  fVar6 = this->ViewportOrigin.fields.y;
  pfVar1 = &this->_viewportPosition.fields.y;
  if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
    this->_newViewportPosition.fields.x = this->_viewportPosition.fields.x;
    fVar6 = this->TeleportDimensions.fields.y;
code_r0x000182020216:
    this->_newViewportPosition.fields.z = fVar2;
    this->_newViewportPosition.fields.y = fVar6;
  }
  else {
    if (this->ViewportDimensions.fields.y <= this->_viewportPosition.fields.y)
    {
      this->_newViewportPosition.fields.x = this->_viewportPosition.fields.x;
      fVar6 = this->TeleportOrigin.fields.y;
      goto code_r0x000182020216;
    }
    if (!bVar5) {
      return;
    }
  }
  __this_00 = this->OnTeleport;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
  }
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  pUVar3 = this->MainCamera;
  if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
    UStack_28.z = this->_newViewportPosition.fields.z;
    UStack_28.x = this->_newViewportPosition.fields.x;
    UStack_28.y = this->_newViewportPosition.fields.y;
    pUVar8 = UnityEngine_Camera__ViewportToWorldPoint
                       (&UStack_18,pUVar3,(UnityEngine_Vector3_o *)&UStack_28);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      UStack_28.x = (pUVar8->fields).x;
      UStack_28.y = (pUVar8->fields).y;
      UStack_28.z = (pUVar8->fields).z;
      UnityEngine_Transform__set_position
                (pUVar7,(UnityEngine_Vector3_o *)&UStack_28);
      return;
    }
  }
code_r0x000182020297:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20202e0


void MoreMountains_Tools_MMViewportEdgeTeleporter___ctor
               (MoreMountains_Tools_MMViewportEdgeTeleporter_o *__this,MethodInfo *method)

{
  this->ViewportDimensions.fields.x = 1.0;
  this->ViewportOrigin.fields = (UnityEngine_Vector2_Fields)0x0;
  this->TeleportOrigin.fields.y = 0.0;
  *(undefined8 *)&this->ViewportDimensions.fields.y = 0x3f800000;
  this->TeleportDimensions.fields.x = 1.0;
  this->TeleportDimensions.fields.y = 1.0;
  return;
}


