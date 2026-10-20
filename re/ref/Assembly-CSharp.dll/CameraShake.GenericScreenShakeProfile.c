// RVA 0x5f2da0


float CameraShake_GenericScreenShakeProfile__get_ImpactTime
                (UnityEngine_UIElements_PanelEventHandler_PointerEvent_o *__this,MethodInfo *method)

{
  return this->_deltaTime_k__BackingField;
}


// RVA 0x615830


float CameraShake_GenericScreenShakeProfile__get_ListenerDuration
                (UnityEngine_Splines_SplineAnimate_o *__this,MethodInfo *method)

{
  return this->m_StartOffset;
}


// RVA 0x7dbf30


void CameraShake_GenericScreenShakeProfile___ctor
               (CameraShake_GenericScreenShakeProfile_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_impactTime = 1.0;
  this->super._velocity.fields.z = 0.0;
  this->_listenerDuration = 1.0;
  this->super._impactForce = 1.0;
  this->super._velocity.fields.x = 0.0;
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


