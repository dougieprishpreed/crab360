// RVA 0x21068e0


UnityEngine_Transform_o *
MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
          (MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__transform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__transform = pUVar1;
    func_0x00018044ee10(&this->__transform,pUVar1);
    return this->__transform;
  }
  return this->__transform;
}


