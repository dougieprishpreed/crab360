// RVA 0x202c7f0


float MoreMountains_Tools_MMFloatExtensions__MMNormalizeAngle
                (float angleInDegrees,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e2b20(angleInDegrees,0x43b40000);
  if (fVar1 < 0.0) {
    fVar1 = fVar1 + 360.0;
  }
  return fVar1;
}


// RVA 0x202c820


float MoreMountains_Tools_MMFloatExtensions__RoundDown
                (float number,int32_t decimalPlaces,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1804e3c60(0x41200000);
  fVar1 = (float)func_0x0001804e4f20(fVar1 * number);
  fVar2 = (float)FUN_1804e3c60(0x41200000);
  return fVar1 / fVar2;
}


