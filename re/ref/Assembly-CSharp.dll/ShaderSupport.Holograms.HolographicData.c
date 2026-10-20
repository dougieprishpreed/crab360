// RVA 0x7c3bc0


float ShaderSupport_Holograms_HolographicData__GetDistortionStrength
                (ShaderSupport_Holograms_HolographicData_o *__this,float time,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  __this_00 = this->_distortionCurve;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar2 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,time * this->_distortionTimeMultiplier,(MethodInfo *)0x0
                      );
    return fVar2 * this->_distortionStrengthMultiplier;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x7c3bf0


UnityEngine_Color_o *
ShaderSupport_Holograms_HolographicData__GetEmissionColour
          (UnityEngine_Color_o *__return_storage_ptr__,
          ShaderSupport_Holograms_HolographicData_o *__this,float time,MethodInfo *method)

{
  UnityEngine_Gradient_o *__this_00;
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Color_o *pUVar5;
  UnityEngine_Color_o UStack_18;
  
  __this_00 = this->_gradient;
  if (__this_00 != (UnityEngine_Gradient_o *)0x0) {
    pUVar5 = UnityEngine_Gradient__Evaluate
                       (&UStack_18,__this_00,time * this->_gradientTimeMultiplier);
    fVar2 = (pUVar5->fields).g;
    fVar3 = (pUVar5->fields).b;
    fVar4 = (pUVar5->fields).a;
    (__return_storage_ptr__->fields).r = (pUVar5->fields).r;
    (__return_storage_ptr__->fields).g = fVar2;
    (__return_storage_ptr__->fields).b = fVar3;
    (__return_storage_ptr__->fields).a = fVar4;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Color_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x7c3c30


void ShaderSupport_Holograms_HolographicData___ctor
               (ShaderSupport_Holograms_HolographicData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  UnityEngine_Gradient_o *__this_00;
  MethodInfo *in_R8;
  
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.1,1.0,0.6);
  this->_distortionCurve = pUVar1;
  func_0x00018044ee10(&this->_distortionCurve);
  this->_distortionStrengthMultiplier = 1.0;
  this->_distortionTimeMultiplier = 1.0;
  __this_00 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
  UnityEngine_Gradient___ctor(__this_00);
  this->_gradient = __this_00;
  func_0x00018044ee10(&this->_gradient);
  this->_gradientTimeMultiplier = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


