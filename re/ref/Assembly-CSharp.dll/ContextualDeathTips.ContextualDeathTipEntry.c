// RVA 0x7f5d00


UnityEngine_Localization_LocalizedString_o *
ContextualDeathTips_ContextualDeathTipEntry__GetDescriptionLocKeyForDevice
          (ContextualDeathTips_ContextualDeathTipEntry_o *__this,int32_t activeDevice,
          MethodInfo *method)

{
  code *pcVar1;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg0;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_NotSupportedException_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  
  if (activeDevice != 0) {
    if (activeDevice != 1) {
      handle.fields.value =
           (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_UI_EGameDevice_var);
      func_0x0001800021b0(_DAT_184bf8bd0);
      arg0 = System_Type__GetTypeFromHandle(handle);
      pSVar2 = (System_String_o *)func_0x00018044faf0(&Str__0__not_supported);
      pSVar2 = System_String__Format(pSVar2,(Il2CppObject *)arg0);
      uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
      System_NotSupportedException___ctor(__this_00,pSVar2);
      uVar3 = func_0x00018044faf0(&
                                  Method_ContextualDeathTips_ContextualDeathTipEntry_GetDescriptionLocKeyForDevice__
                                 );
      FUN_18044fd80(__this_00,uVar3);
      pcVar1 = (code *)swi(3);
      pUVar4 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar1)();
      return pUVar4;
    }
    if (this->_overrideForGamepad != false) {
      return this->_infoGamePadOverrideLocKey;
    }
  }
  return this->_infoLocKey;
}


