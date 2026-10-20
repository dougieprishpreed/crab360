// RVA 0x7e2940


int32_t Helpers_Collisions_RaycastHit2DComparer__Compare
                  (Helpers_Collisions_RaycastHit2DComparer_o *__this,UnityEngine_RaycastHit2D_o *x,
                  UnityEngine_RaycastHit2D_o *y,MethodInfo *method)

{
  bool bVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  float __this_00;
  
  pUVar4 = UnityEngine_RaycastHit2D__get_transform(x);
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
  pUVar4 = UnityEngine_RaycastHit2D__get_transform(y);
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    if (bVar2) {
      UnityEngine_Keyframe__get_outWeight(x);
      __this_00 = UnityEngine_Keyframe__get_outWeight(y);
      iVar3 = System_Single__CompareTo(__this_00,__this_00);
      return iVar3;
    }
    return -1;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}


