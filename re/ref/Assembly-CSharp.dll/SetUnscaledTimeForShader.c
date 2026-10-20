// RVA 0x5ca9c0


void SetUnscaledTimeForShader__OnPreRender(SetUnscaledTimeForShader_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  
  iVar1 = SetUnscaledTimeForShader_TypeInfo->static_fields->_unscaledTimeShaderPropertyId;
  fVar2 = UnityEngine_Time__get_unscaledTime();
  if (pcRam0000000184bf21f0 == (code *)0x0) {
    pcRam0000000184bf21f0 = (code *)FUN_18044fe30(&UNK_183ac68f0,fVar2,0);
  }
                                          (*pcRam0000000184bf21f0)(iVar1,fVar2);
  return;
}


// RVA 0x5caa30


void SetUnscaledTimeForShader___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__UnscaledTime);
  SetUnscaledTimeForShader_TypeInfo->static_fields->_unscaledTimeShaderPropertyId = iVar1;
  return;
}


