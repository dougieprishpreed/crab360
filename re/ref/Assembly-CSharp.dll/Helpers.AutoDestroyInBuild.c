// RVA 0x7d3120


void Helpers_AutoDestroyInBuild__Awake(Helpers_AutoDestroyInBuild_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar1 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38) == 0)
  {
    FUN_18044d6b0();
  }
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    pUVar1 = (UnityEngine_GameObject_o *)(pUVar1->fields).super.m_CachedPtr;
  }
  if (_DAT_184bf3368 == (code *)0x0) {
    _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
  }
                                          (*_DAT_184bf3368)(pUVar1,0);
  return;
}


// RVA 0x7d3180


void Helpers_AutoDestroyInBuild___ctor
               (Unity_Cinemachine_CinemachineSplineSmoother_o *__this,MethodInfo *method)

{
  this->AutoSmooth = true;
  return;
}


