// RVA 0x205b9f0


void MoreMountains_Tools_TransformController__Update
               (MoreMountains_Tools_TransformController_o *__this,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
    fVar2 = (pUVar6->fields).z;
    fVar4 = (pUVar6->fields).y;
    this->_position.fields.x = (pUVar6->fields).x;
    this->_position.fields.y = fVar4;
    this->_position.fields.z = fVar2;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_localPosition
                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
      fVar2 = (pUVar6->fields).z;
      fVar4 = (pUVar6->fields).y;
      this->_localPosition.fields.x = (pUVar6->fields).x;
      this->_localPosition.fields.y = fVar4;
      this->_localPosition.fields.z = fVar2;
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_eulerAngles
                           ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
        fVar2 = (pUVar6->fields).z;
        fVar4 = (pUVar6->fields).y;
        this->_rotation.fields.x = (pUVar6->fields).x;
        this->_rotation.fields.y = fVar4;
        this->_rotation.fields.z = fVar2;
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_localEulerAngles
                             ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
          fVar2 = (pUVar6->fields).z;
          fVar4 = (pUVar6->fields).y;
          this->_localRotation.fields.x = (pUVar6->fields).x;
          this->_localRotation.fields.y = fVar4;
          this->_localRotation.fields.z = fVar2;
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_localScale
                               ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
            bVar1 = this->ControlPositionX;
            fVar4 = (pUVar6->fields).y;
            fVar2 = (pUVar6->fields).z;
            this->_scale.fields.x = (pUVar6->fields).x;
            this->_scale.fields.y = fVar4;
            this->_scale.fields.z = fVar2;
            if (bVar1 != false) {
              this->_position.fields.x = this->PositionX;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_position.fields.z;
              UStack_18.x = this->_position.fields.x;
              UStack_18.y = this->_position.fields.y;
              UnityEngine_Transform__set_position
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlPositionY != false) {
              this->_position.fields.y = this->PositionY;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_position.fields.z;
              UStack_18.x = this->_position.fields.x;
              UStack_18.y = this->_position.fields.y;
              UnityEngine_Transform__set_position
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlPositionZ != false) {
              this->_position.fields.z = this->PositionZ;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_position.fields.z;
              UStack_18.x = this->_position.fields.x;
              UStack_18.y = this->_position.fields.y;
              UnityEngine_Transform__set_position
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlLocalPositionX != false) {
              this->_localPosition.fields.x = this->LocalPositionX;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_localPosition.fields.z;
              UStack_18.x = this->_localPosition.fields.x;
              UStack_18.y = this->_localPosition.fields.y;
              UnityEngine_Transform__set_localPosition
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlLocalPositionY != false) {
              this->_localPosition.fields.y = this->LocalPositionY;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_localPosition.fields.z;
              UStack_18.x = this->_localPosition.fields.x;
              UStack_18.y = this->_localPosition.fields.y;
              UnityEngine_Transform__set_localPosition
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlLocalPositionZ != false) {
              this->_localPosition.fields.z = this->LocalPositionZ;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_localPosition.fields.z;
              UStack_18.x = this->_localPosition.fields.x;
              UStack_18.y = this->_localPosition.fields.y;
              UnityEngine_Transform__set_localPosition
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlRotationX != false) {
              this->_rotation.fields.x = this->RotationX;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_rotation.fields.z;
              UStack_18.x = this->_rotation.fields.x;
              UStack_18.y = this->_rotation.fields.y;
              UnityEngine_Transform__set_eulerAngles
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlRotationY != false) {
              this->_rotation.fields.y = this->RotationY;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_rotation.fields.z;
              UStack_18.x = this->_rotation.fields.x;
              UStack_18.y = this->_rotation.fields.y;
              UnityEngine_Transform__set_eulerAngles
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlRotationZ != false) {
              this->_rotation.fields.z = this->RotationZ;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_rotation.fields.z;
              UStack_18.x = this->_rotation.fields.x;
              UStack_18.y = this->_rotation.fields.y;
              UnityEngine_Transform__set_eulerAngles
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlLocalRotationX != false) {
              this->_localRotation.fields.x = this->LocalRotationX;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_localRotation.fields.z;
              UStack_18.x = this->_localRotation.fields.x;
              UStack_18.y = this->_localRotation.fields.y;
              UnityEngine_Transform__set_localEulerAngles
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlLocalRotationY != false) {
              this->_localRotation.fields.y = this->LocalRotationY;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_localRotation.fields.z;
              UStack_18.x = this->_localRotation.fields.x;
              UStack_18.y = this->_localRotation.fields.y;
              UnityEngine_Transform__set_localEulerAngles
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlLocalRotationZ != false) {
              this->_localRotation.fields.z = this->LocalRotationZ;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_localRotation.fields.z;
              UStack_18.x = this->_localRotation.fields.x;
              UStack_18.y = this->_localRotation.fields.y;
              UnityEngine_Transform__set_localEulerAngles
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlScaleX != false) {
              this->_scale.fields.x = this->ScaleX;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_scale.fields.z;
              UStack_18.x = this->_scale.fields.x;
              UStack_18.y = this->_scale.fields.y;
              UnityEngine_Transform__set_localScale
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlScaleY != false) {
              this->_scale.fields.y = this->ScaleY;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_scale.fields.z;
              UStack_18.x = this->_scale.fields.x;
              UStack_18.y = this->_scale.fields.y;
              UnityEngine_Transform__set_localScale
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            if (this->ControlScaleZ != false) {
              this->_scale.fields.z = this->ScaleZ;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018205bf4e;
              UStack_18.z = this->_scale.fields.z;
              UStack_18.x = this->_scale.fields.x;
              UStack_18.y = this->_scale.fields.y;
              UnityEngine_Transform__set_localScale
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_18);
            }
            return;
          }
        }
      }
    }
  }
code_r0x00018205bf4e:
  /*NullRef*/ THROW();
  return;
}


