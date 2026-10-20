// RVA 0x5db140


UnityEngine_Vector2_o
Vector2Extensions__RotateByDegrees(UnityEngine_Vector2_o vec,float deltaDegrees,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uStackX_24;
  
  fVar5 = deltaDegrees * 0.017453292;
  fVar2 = (float)FUN_1804e31f0(fVar5);
  fVar3 = (float)FUN_1804e3840(fVar5);
  uStackX_24 = vec.fields.y;
  fVar4 = (float)FUN_1804e31f0(fVar5);
  fVar5 = (float)FUN_1804e3840(fVar5);
  UVar1.y = fVar4 * uStackX_24 + fVar5 * vec.fields.x;
  UVar1.x = fVar2 * vec.fields.x - fVar3 * uStackX_24;
  return (UnityEngine_Vector2_o)UVar1;
}


