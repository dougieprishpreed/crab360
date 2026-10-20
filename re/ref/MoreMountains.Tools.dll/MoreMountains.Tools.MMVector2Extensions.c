// RVA 0x2035210


UnityEngine_Vector2_o
MoreMountains_Tools_MMVector2Extensions__MMRotate
          (UnityEngine_Vector2_o vector,float angleInDegrees,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  undefined4 uStackX_24;
  
  fVar2 = (float)FUN_1804e3840(angleInDegrees * 0.017453292);
  fVar3 = (float)FUN_1804e31f0(angleInDegrees * 0.017453292);
  uStackX_24 = vector.fields.y;
  UVar1.y = uStackX_24 * fVar3 + vector.fields.x * fVar2;
  UVar1.x = vector.fields.x * fVar3 - uStackX_24 * fVar2;
  return (UnityEngine_Vector2_o)UVar1;
}


// RVA 0x20352a0


UnityEngine_Vector2_o
MoreMountains_Tools_MMVector2Extensions__MMSetX
          (UnityEngine_Vector2_o vector,float newValue,MethodInfo *method)

{
  undefined8 uStackX_20;
  
  uStackX_20._4_4_ = vector.fields.y;
  uStackX_20._0_4_ = newValue;
  return (UnityEngine_Vector2_o)uStackX_20;
}


// RVA 0x20352c0


UnityEngine_Vector2_o
MoreMountains_Tools_MMVector2Extensions__MMSetY
          (UnityEngine_Vector2_o vector,float newValue,MethodInfo *method)

{
  undefined8 uStackX_20;
  
  uStackX_20._0_4_ = vector.fields.x;
  uStackX_20._4_4_ = newValue;
  return (UnityEngine_Vector2_o)uStackX_20;
}


