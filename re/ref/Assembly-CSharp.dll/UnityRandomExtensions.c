// RVA 0x5db020


float UnityRandomExtensions__GetRandomValueInRange(UnityEngine_Vector2_o range,MethodInfo *method)

{
  float fVar1;
  
  if (_DAT_184bf2ee0 == (code *)0x0) {
    _DAT_184bf2ee0 = (code *)FUN_18044fe30(&UNK_183ace788,range.fields.y,0);
  }
                                          fVar1 = (float)(*_DAT_184bf2ee0)();
  return fVar1;
}


// RVA 0x5db040


int32_t UnityRandomExtensions__GetRandomValueInRange
                  (UnityEngine_Vector2Int_o range,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  
  iVar2 = range.fields.m_Y + 1;
  if (_DAT_184bf2ee8 == (code *)0x0) {
    _DAT_184bf2ee8 = (code *)FUN_18044fe30(&UNK_183ace7c0,iVar2,0);
  }
                                          iVar1 = (*_DAT_184bf2ee8)((ulonglong)range.fields & 0xffffffff,iVar2);
  return iVar1;
}


// RVA 0x5dafc0


float UnityRandomExtensions__GetLerpedValueInRange
                (UnityEngine_Vector2_o range,float lerpValue,MethodInfo *method)

{
  float fVar1;
  undefined4 uStackX_24;
  
  uStackX_24 = range.fields.y;
  if (lerpValue < 0.0) {
    lerpValue = 0.0;
  }
  else if (1.0 < lerpValue) {
    lerpValue = 1.0;
  }
  fVar1 = range.fields.x;
  if (lerpValue < 0.0) {
    lerpValue = 0.0;
  }
  else if (1.0 < lerpValue) {
    return (uStackX_24 - fVar1) * 1.0 + fVar1;
  }
  return (uStackX_24 - fVar1) * lerpValue + fVar1;
}


