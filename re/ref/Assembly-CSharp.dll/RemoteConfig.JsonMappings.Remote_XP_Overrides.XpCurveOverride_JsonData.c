// RVA 0x80af20


bool RemoteConfig_JsonMappings_Remote_XP_Overrides_XpCurveOverride_JsonData__get_IsEnabledAndValid
               (RemoteConfig_JsonMappings_Remote_XP_Overrides_XpCurveOverride_JsonData_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  UnityEngine_Keyframe_array *pUVar3;
  
  if ((this->Enabled != false) &&
     (this->Curve != (UnityEngine_AnimationCurve_o *)0x0)) {
    pUVar3 = UnityEngine_AnimationCurve__get_keys(this->Curve);
    if (pUVar3 != (UnityEngine_Keyframe_array *)0x0) {
      return 3 < (int)pUVar3->max_length;
    }
    /*NullRef*/ THROW();
    return (bool)uVar2;
  }
  return false;
}


