// RVA 0x5bb290


UnityEngine_Transform_o *
AMonoBehaviourSingleton__get_Transform(AMonoBehaviourSingleton_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Transform_o *pUVar2;
  
  pUVar2 = this->__cachedTransform;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar2;
    func_0x00018044ee10(&this->__cachedTransform,pUVar2);
  }
  return this->__cachedTransform;
}


