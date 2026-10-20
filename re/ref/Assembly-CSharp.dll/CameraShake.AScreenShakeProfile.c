// RVA 0x7d1a70


UnityEngine_Vector3_o *
CameraShake_AScreenShakeProfile__get_Velocity
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_InputSystem_XR_Eyes_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_RightEyePosition.fields.z;
  fVar2 = this->m_RightEyePosition.fields.y;
  (__return_storage_ptr__->fields).x = this->m_RightEyePosition.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x7d1a40


void CameraShake_AScreenShakeProfile___ctor
               (CameraShake_BossScreenShakeProfile_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->super._impactForce = 1.0;
  this->super._velocity.fields.x = 0.0;
  this->super._velocity.fields.z = 0.0;
  this->super._velocity.fields.y = -1.0;
  this->super._maxListenerAmplitudeStrength = 1.0;
  this->super._maxListenerFrequencyStrength = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


