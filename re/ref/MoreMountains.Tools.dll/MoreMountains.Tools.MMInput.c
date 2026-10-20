// RVA 0x203e2a0


int32_t MoreMountains_Tools_MMInput__ProcessAxisAsButton
                  (System_String_o *axisName,float threshold,int32_t currentState,int32_t AxisType,
                  MethodInfo *method)

{
  int32_t iVar1;
  bool bVar2;
  float fVar3;
  
  fVar3 = UnityEngine_Input__GetAxis(axisName);
  if (AxisType == 0) {
    bVar2 = threshold < fVar3;
  }
  else {
    bVar2 = fVar3 < threshold;
  }
  if (bVar2 || threshold == fVar3) {
    return (currentState != 0) + 1;
  }
  iVar1 = 3;
  if (currentState != 2) {
    iVar1 = 0;
  }
  return iVar1;
}


