// RVA 0x5c2670


bool FloatExtensions__IsSameSign_WithZeroNeutral(float a,float b,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = System_Math__Sign(a);
  iVar2 = System_Math__Sign(b);
  if ((iVar1 < 1) && (iVar2 < 1)) {
    return true;
  }
  if (-1 < iVar1) {
    return (bool)((byte)((uint)iVar2 >> 0x1f) ^ 1);
  }
  return false;
}


// RVA 0x5c2650


bool FloatExtensions__IsNaN(float x,MethodInfo *method)

{
  return 0x7f800000 < (uint)ABS(x);
}


// RVA 0x5c2600


bool FloatExtensions__IsInfinity(float f,MethodInfo *method)

{
  return ABS(f) == INFINITY;
}


// RVA 0x5c2620


bool FloatExtensions__IsNaNOrInfinity(float self,MethodInfo *method)

{
  if (0x7f800000 < (uint)ABS(self)) {
    return true;
  }
  return ABS(self) == INFINITY;
}


