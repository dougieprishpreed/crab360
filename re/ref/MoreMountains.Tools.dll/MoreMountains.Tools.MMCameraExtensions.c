// RVA 0x20233f0


float MoreMountains_Tools_MMCameraExtensions__MMCameraWorldSpaceWidth
                (UnityEngine_Camera_o *camera,float depth,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if (camera == (UnityEngine_Camera_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar3 = (float)(*pcVar1)();
    return fVar3;
  }
  bVar2 = UnityEngine_Camera__get_orthographic(camera);
  if (!bVar2) {
    fVar3 = UnityEngine_Camera__get_fieldOfView(camera);
    fVar4 = UnityEngine_Camera__get_aspect(camera);
    fVar3 = (float)FUN_1804e52d0(fVar3 * 0.017453292);
    return fVar4 * depth * fVar3;
  }
  fVar3 = UnityEngine_Camera__get_aspect(camera);
  fVar4 = UnityEngine_Camera__get_orthographicSize(camera);
  return fVar4 * fVar3 + fVar4 * fVar3;
}


// RVA 0x2023380


float MoreMountains_Tools_MMCameraExtensions__MMCameraWorldSpaceHeight
                (UnityEngine_Camera_o *camera,float depth,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  if (camera == (UnityEngine_Camera_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar3 = (float)(*pcVar1)();
    return fVar3;
  }
  bVar2 = UnityEngine_Camera__get_orthographic(camera);
  if (!bVar2) {
    fVar3 = UnityEngine_Camera__get_fieldOfView(camera);
    fVar3 = (float)FUN_1804e52d0(fVar3 * 0.017453292);
    return fVar3 * depth;
  }
  fVar3 = UnityEngine_Camera__get_orthographicSize(camera);
  return fVar3 + fVar3;
}


