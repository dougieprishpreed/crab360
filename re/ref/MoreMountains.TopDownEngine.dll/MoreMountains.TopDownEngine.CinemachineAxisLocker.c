// RVA 0x2101e90


void MoreMountains_TopDownEngine_CinemachineAxisLocker__Start
               (MoreMountains_TopDownEngine_CinemachineAxisLocker_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  UnityEngine_Collider2D_o *pUVar3;
  UnityEngine_Collider_o *__this_00;
  code *pcVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Bounds_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  float fStackX_c;
  UnityEngine_Bounds_o aUStack_58 [3];
  
  iVar1 = this->Method;
  if (iVar1 == 0) {
    fVar5 = this->ForcedPosition.fields.y;
    fVar2 = this->ForcedPosition.fields.z;
    this->_forcedPosition.fields.x = this->ForcedPosition.fields.x;
    this->_forcedPosition.fields.y = fVar5;
    this->_forcedPosition.fields.z = fVar2;
    return;
  }
  if (iVar1 == 1) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_58,__this_01);
      fVar5 = (pUVar9->fields).y;
      fVar2 = (pUVar9->fields).z;
      this->_forcedPosition.fields.x = (pUVar9->fields).x;
      this->_forcedPosition.fields.y = fVar5;
      this->_forcedPosition.fields.z = fVar2;
      return;
    }
  }
  else if (iVar1 == 2) {
    __this_00 = this->TargetCollider;
    if (__this_00 != (UnityEngine_Collider_o *)0x0) {
      pUVar7 = UnityEngine_Collider__get_bounds(aUStack_58,__this_00);
      fVar2 = (pUVar7->fields).m_Center.fields.y;
      fVar5 = (pUVar7->fields).m_Center.fields.z;
      this->_forcedPosition.fields.x = (pUVar7->fields).m_Center.fields.x;
      this->_forcedPosition.fields.y = fVar2;
      this->_forcedPosition.fields.z = fVar5;
      return;
    }
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    pUVar3 = this->TargetCollider2D;
    if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
      pUVar7 = UnityEngine_Collider2D__get_bounds(aUStack_58,pUVar3);
      fVar2 = (pUVar7->fields).m_Center.fields.x;
      fVar5 = (pUVar7->fields).m_Center.fields.y;
      fVar6 = (pUVar7->fields).m_Center.fields.z;
      pUVar3 = this->TargetCollider2D;
      if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
        UVar8 = UnityEngine_Collider2D__get_offset(pUVar3);
        fStackX_c = UVar8.fields.y;
        this->_forcedPosition.fields.x = UVar8.fields.x + fVar2;
        this->_forcedPosition.fields.y = fStackX_c + fVar5;
        this->_forcedPosition.fields.z = fVar6 + 0.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2101e10


void MoreMountains_TopDownEngine_CinemachineAxisLocker__PostPipelineStageCallback
               (MoreMountains_TopDownEngine_CinemachineAxisLocker_o *__this,
               Unity_Cinemachine_CinemachineVirtualCameraBase_o *vcam,int32_t stage,
               Unity_Cinemachine_CameraState_o *state,float deltaTime,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  bVar1 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if ((bVar1) && (stage == 0)) {
    fVar2 = (state->fields).RawPosition.fields.y;
    fVar3 = (state->fields).RawPosition.fields.z;
    if (this->LockXAxis == false) {
      fVar4 = (state->fields).RawPosition.fields.x;
    }
    else {
      fVar4 = this->_forcedPosition.fields.x;
    }
    if (this->LockYAxis != false) {
      fVar2 = this->_forcedPosition.fields.y;
    }
    if (this->LockZAxis != false) {
      fVar3 = this->_forcedPosition.fields.z;
    }
    (state->fields).RawPosition.fields.x = fVar4;
    (state->fields).RawPosition.fields.y = fVar2;
    (state->fields).RawPosition.fields.z = fVar3;
  }
  return;
}


