// RVA 0x5a8b00


bool Config__get_IsConferenceModeEnabled(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField;
}


// RVA 0x5a8db0


void Config__set_IsConferenceModeEnabled(bool value,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField = value;
  return;
}


// RVA 0x5a8ab0


bool Config__get_ForceVisualEvolutionsForAllD1Runs(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_ForceVisualEvolutionsForAllD1Runs_k__BackingField;
}


// RVA 0x5a8d50


void Config__set_ForceVisualEvolutionsForAllD1Runs(bool value,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->_ForceVisualEvolutionsForAllD1Runs_k__BackingField = value;
  return;
}


// RVA 0x5a8c40


bool Config__get_ShowTimer(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_ShowTimer_k__BackingField;
}


// RVA 0x5a8f60


void Config__set_ShowTimer(bool value,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->_ShowTimer_k__BackingField = value;
  return;
}


// RVA 0x5a86f0


void Config__ToggleFPS(MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this;
  bool bVar1;
  
  bVar1 = Config_TypeInfo->static_fields->__showFpsCounter == false;
  Config_TypeInfo->static_fields->__showFpsCounter = bVar1;
  __this = Config_TypeInfo->static_fields->OnShowFpsChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    this->_arg0 = bVar1;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


// RVA 0x5a8ba0


bool Config__get_ShowFpsCounter(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->__showFpsCounter;
}


// RVA 0x5a8e70


void Config__set_ShowFpsCounter(bool value,MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this;
  
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->__showFpsCounter = value;
  __this = Config_TypeInfo->static_fields->OnShowFpsChanged;
  if (__this != (Helpers_Events_Event_bool__o *)0x0) {
    this->_arg0 = value;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
    this->_arg0 = false;
    return;
  }
  return;
}


// RVA 0x5a8b50


bool Config__get_PrintAudioStateDebugValues(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField;
}


// RVA 0x5a8e10


void Config__set_PrintAudioStateDebugValues(bool value,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField = value;
  return;
}


// RVA 0x5a8bf0


bool Config__get_ShowGenetics(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_ShowGenetics_k__BackingField;
}


// RVA 0x5a8f00


void Config__set_ShowGenetics(bool value,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->_ShowGenetics_k__BackingField = value;
  return;
}


// RVA 0x5a8a60


bool Config__get_EnableMarketingHotkeys(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_EnableMarketingHotkeys_k__BackingField;
}


// RVA 0x5a8cf0


void Config__set_EnableMarketingHotkeys(bool value,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->_EnableMarketingHotkeys_k__BackingField = value;
  return;
}


// RVA 0x5a8a10


bool Config__get_EnableKeyboardNumberShortcuts(MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField;
}


// RVA 0x5a8c90


void Config__set_EnableKeyboardNumberShortcuts(bool value,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField = value;
  return;
}


// RVA 0x5a7ce0


void Config__Initialize(MethodInfo *method)

{
  Config__ReadConfigIniValues();
  Config__ReadLaunchArgumentValues();
  return;
}


// RVA 0x5a7d60


void Config__ReadConfigIniValues(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  char cVar3;
  System_String_o *pSVar4;
  System_IO_FileInfo_o *__this;
  System_Type_o *__this_00;
  System_IO_StreamReader_o *__this_01;
  System_String_array *pSVar5;
  System_String_o *value;
  Unity_VisualScripting_Namespace_o *a;
  System_Type_o *enumType;
  System_Type_o *pSVar6;
  System_String_o *value_00;
  longlong lVar7;
  bool abStackX_10 [8];
  float fStackX_18;
  uint16_t auStackX_20 [4];
  float fStack_78;
  float fStack_74;
  System_IO_FileInfo_o *pSStack_70;
  System_IO_StreamReader_o *pSStack_68;
  System_String_o *apSStack_60 [2];
  undefined8 uStack_50;
  System_IO_StreamReader_o **appSStack_48 [2];
  
  pSStack_70 = (System_IO_FileInfo_o *)0x0;
  pSStack_68 = (System_IO_StreamReader_o *)0x0;
  abStackX_10[0] = false;
  fStack_74 = 0.0;
  apSStack_60[0] = (System_String_o *)0x0;
  fStack_78 = 0.0;
  auStackX_20[0] = 0;
  pSVar4 = UnityEngine_Application__get_dataPath();
  pSVar4 = System_String__Concat(pSVar4,_Str_____config_ini);
  bVar2 = System_IO_File__Exists(pSVar4);
  if (bVar2) {
    __this = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
    System_IO_FileInfo___ctor(__this,pSVar4);
    pSStack_70 = __this;
    func_0x00018044ee10(&pSStack_70);
    handle = Config_var;
    if (pSStack_70 != (System_IO_FileInfo_o *)0x0) {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      __this_00 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)handle);
      if (pSStack_70 == (System_IO_FileInfo_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pSVar4 = (System_String_o *)
               (*(pSStack_70->klass->vtable)._8_get_FullName.methodPtr)
                         (pSStack_70,(pSStack_70->klass->vtable)._8_get_FullName.method);
      __this_01 = (System_IO_StreamReader_o *)func_0x00018044fd60(System_IO_StreamReader_TypeInfo);
      System_IO_StreamReader___ctor(__this_01,pSVar4);
      uStack_50 = 0;
      appSStack_48[0] = &pSStack_68;
      pSStack_68 = __this_01;
code_r0x0001805a7f50:
      if (pSStack_68 != (System_IO_StreamReader_o *)0x0) {
        pSVar4 = (System_String_o *)
                 (*(pSStack_68->klass->vtable)._14_ReadLine.methodPtr)
                           (pSStack_68,(pSStack_68->klass->vtable)._14_ReadLine.method);
        if (pSVar4 == (System_String_o *)0x0) {
          FUN_1805a2aa0(appSStack_48);
          return;
        }
        pSVar5 = System_String__Split(pSVar4,0x3d,1);
        if (pSVar5 != (System_String_array *)0x0) goto code_r0x0001805a7f99;
        goto code_r0x0001805a83c5;
      }
code_r0x0001805a83ca:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    pSStack_70 = (System_IO_FileInfo_o *)0x0;
    func_0x00018044ee10(&pSStack_70,0);
  }
  return;
code_r0x0001805a7f99:
  if ((int)pSVar5->max_length != 2) goto code_r0x0001805a7f50;
  if (pSVar5->m_Items[0] == (System_String_o *)0x0) goto code_r0x0001805a83c0;
  pSVar4 = System_String__Trim(pSVar5->m_Items[0]);
  if (pSVar4 != (System_String_o *)0x0) {
    bVar2 = System_String__StartsWith(pSVar4,0x23);
    if (bVar2) goto code_r0x0001805a7f50;
    if ((uint)pSVar5->max_length < 2) {
      FUN_18044fdb0();
code_r0x0001805a83a7:
      FUN_18044fdc0();
code_r0x0001805a83ac:
      FUN_18044fdc0();
code_r0x0001805a83b1:
      FUN_18044fdc0();
    }
    else if (pSVar5->m_Items[1] != (System_String_o *)0x0) {
      value = System_String__Trim(pSVar5->m_Items[1]);
      if (__this_00 != (System_Type_o *)0x0) {
        a = (Unity_VisualScripting_Namespace_o *)
            System_Type__GetProperty(__this_00,pSVar4,0x39);
        bVar2 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
        if (bVar2) {
          pSVar4 = System_String__Concat
                             (_Str__Config__Could_not_find_property_with_name__,pSVar4);
          goto code_r0x0001805a833a;
        }
        if (a == (Unity_VisualScripting_Namespace_o *)0x0) goto code_r0x0001805a83ac;
        enumType = (System_Type_o *)(*(code *)a->klass[1].rgctx_data)(a);
        lVar7 = _DAT_184bf8b80;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar6 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)(lVar7 + 0x20));
        bVar2 = System_TimeSpan__op_Equality
                          ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)enumType,
                           (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar6,
                           (MethodInfo_8E1420 *)0x0);
        lVar7 = _DAT_184bf8b18;
        value_00 = value;
        if (bVar2) goto code_r0x0001805a81f8;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar6 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)(lVar7 + 0x20));
        bVar2 = System_TimeSpan__op_Equality
                          ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)enumType,
                           (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar6,
                           (MethodInfo_8E1420 *)0x0);
        lVar7 = _DAT_184bf8b38;
        if (bVar2) {
          if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          bVar2 = System_Boolean__TryParse(value,abStackX_10);
          if (bVar2) {
            fStackX_18 = (float)CONCAT31(fStackX_18._1_3_,abStackX_10[0]);
            lVar7 = _DAT_184bf8b18;
code_r0x0001805a81f0:
            value_00 = (System_String_o *)func_0x00018044ede0(lVar7);
code_r0x0001805a81f8:
            System_Reflection_PropertyInfo__SetValue
                      ((System_Reflection_PropertyInfo_o *)a,(Il2CppObject *)0x0,
                       (Il2CppObject *)value_00);
            goto code_r0x0001805a7f50;
          }
        }
        else {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar6 = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar7 + 0x20));
          bVar2 = System_TimeSpan__op_Equality
                            ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)enumType,
                             (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar6,
                             (MethodInfo_8E1420 *)0x0);
          if (bVar2) {
            bVar2 = System_Int32__TryParse(value,(int32_t *)&fStack_74);
            if (bVar2) {
              fStackX_18 = fStack_74;
              lVar7 = _DAT_184bf8b38;
              goto code_r0x0001805a81f0;
            }
          }
          else {
            if (enumType == (System_Type_o *)0x0) goto code_r0x0001805a83a7;
            cVar3 = (*(enumType->klass->vtable)._73_get_IsEnum.methodPtr)(enumType);
            lVar7 = _DAT_184bf8b68;
            if (cVar3 == '\0') {
              if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              pSVar6 = System_Type__GetTypeFromHandle
                                 ((System_RuntimeTypeHandle_o)(lVar7 + 0x20));
              bVar2 = System_TimeSpan__op_Equality
                                ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)enumType,
                                 (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar6,
                                 (MethodInfo_8E1420 *)0x0);
              lVar7 = _DAT_184bf8b78;
              if (bVar2) {
                bVar2 = System_Single__TryParse(value,&fStack_78);
                if (bVar2) {
                  fStackX_18 = fStack_78;
                  lVar7 = _DAT_184bf8b68;
                  goto code_r0x0001805a81f0;
                }
              }
              else {
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                pSVar6 = System_Type__GetTypeFromHandle
                                   ((System_RuntimeTypeHandle_o)(lVar7 + 0x20));
                bVar2 = System_TimeSpan__op_Equality
                                  ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                                   enumType,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
                                             *)pSVar6,(MethodInfo_8E1420 *)0x0);
                if (bVar2) {
                  if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
                    func_0x00018044fe60();
                  }
                  bVar2 = System_Char__TryParse(value,auStackX_20);
                  if (bVar2) {
                    fStackX_18 = (float)CONCAT22(fStackX_18._2_2_,auStackX_20[0]);
                    lVar7 = _DAT_184bf8b78;
                    goto code_r0x0001805a81f0;
                  }
                }
              }
            }
            else {
              if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              bVar2 = System_Enum__TryParse
                                (enumType,value,(Il2CppObject **)apSStack_60);
              value_00 = apSStack_60[0];
              if (bVar2) goto code_r0x0001805a81f8;
            }
          }
        }
        pSVar4 = System_String__Format
                           (_Str__Config__Unable_to_parse_value___0___as___1___for_property__,
                            (Il2CppObject *)value,(Il2CppObject *)enumType,(Il2CppObject *)pSVar4);
code_r0x0001805a833a:
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
        goto code_r0x0001805a7f50;
      }
      goto code_r0x0001805a83b1;
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001805a83c0:
  FUN_18044fdc0();
code_r0x0001805a83c5:
  FUN_18044fdc0();
  goto code_r0x0001805a83ca;
}


// RVA 0x5a83e0


void Config__ReadLaunchArgumentValues(MethodInfo *method)

{
  System_Reflection_PropertyInfo_o *__this;
  System_String_o *str;
  code *pcVar1;
  Il2CppType *handle;
  longlong lVar2;
  bool bVar3;
  System_Type_o *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *left;
  Il2CppObject *pIVar7;
  uint uVar8;
  bool abStackX_10 [8];
  undefined1 uStackX_18;
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_38;
  
  handle = Config_var;
  HStack_38.fields.Flag = (System_String_o *)0x0;
  HStack_38.fields.ArgumentsData = (System_String_array *)0x0;
  abStackX_10[0] = false;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (pSVar4 != (System_Type_o *)0x0) {
    lVar5 = (*(pSVar4->klass->vtable)._117_unknown.methodPtr)(pSVar4,0x18);
    if (lVar5 != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(lVar5 + 0x18) <= (int)uVar8) {
          return;
        }
        if (*(uint *)(lVar5 + 0x18) <= uVar8) {
code_r0x0001805a86dc:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this = *(System_Reflection_PropertyInfo_o **)(lVar5 + 0x20 + (longlong)(int)uVar8 * 8);
        if (__this == (System_Reflection_PropertyInfo_o *)0x0) break;
        pSVar6 = (System_String_o *)
                 (*(__this->klass->vtable)._8_unknown.methodPtr)
                           (__this,(__this->klass->vtable)._8_unknown.method);
        if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        bVar3 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                          (pSVar6,&HStack_38,false);
        if (bVar3) {
          if (HStack_38.fields.ArgumentsData == (System_String_array *)0x0) break;
          if ((HStack_38.fields.ArgumentsData)->max_length == 0) goto code_r0x0001805a86af;
          if ((int)(HStack_38.fields.ArgumentsData)->max_length == 0) goto code_r0x0001805a86dc;
          str = (HStack_38.fields.ArgumentsData)->m_Items[0];
          bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                            (str);
          if (bVar3) {
            pSVar6 = System_String__Concat
                               (_Str__Config__Unable_to_overwrite_,pSVar6,
                                _Str__from_Command_line_arg_due_to_invalid_argument_data);
code_r0x0001805a868d:
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
            goto code_r0x0001805a86af;
          }
          left = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                 (*(__this->klass->vtable)._16_unknown.methodPtr)(__this);
          lVar2 = _DAT_184bf8b18;
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar4 = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar2 + 0x20));
          bVar3 = System_TimeSpan__op_Equality
                            (left,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar4,
                             (MethodInfo_8E1420 *)0x0);
          if (!bVar3) {
            pIVar7 = (Il2CppObject *)
                     (*(__this->klass->vtable)._16_unknown.methodPtr)
                               (__this,(__this->klass->vtable)._16_unknown.method);
            pSVar6 = System_String__Format
                               (_Str__Config__Unable_to_overwrite__0__from_Command_line_arg_due_t,
                                (Il2CppObject *)pSVar6,pIVar7);
            goto code_r0x0001805a868d;
          }
          if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          bVar3 = System_Boolean__TryParse(str,abStackX_10);
          if (!bVar3) {
            pIVar7 = (Il2CppObject *)
                     (*(__this->klass->vtable)._16_unknown.methodPtr)
                               (__this,(__this->klass->vtable)._16_unknown.method);
            pSVar6 = System_String__Format
                               (_Str__Config__Unable_to_overwrite__0__from_Command_line_arg_due_i,
                                (Il2CppObject *)pSVar6,pIVar7);
            goto code_r0x0001805a868d;
          }
          uStackX_18 = abStackX_10[0];
          pIVar7 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18);
          System_Reflection_PropertyInfo__SetValue
                    (__this,(Il2CppObject *)0x0,pIVar7);
          uVar8 = uVar8 + 1;
        }
        else {
code_r0x0001805a86af:
          uVar8 = uVar8 + 1;
        }
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a87f0


bool Config__TryGetConfigFile(System_IO_FileInfo_o **configFile,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_IO_FileInfo_o *__this;
  
  pSVar2 = UnityEngine_Application__get_dataPath();
  pSVar2 = System_String__Concat(pSVar2,_Str_____config_ini);
  bVar1 = System_IO_File__Exists(pSVar2);
  if (bVar1) {
    __this = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
    System_IO_FileInfo___ctor(__this,pSVar2);
    *configFile = __this;
    func_0x00018044ee10(configFile,__this);
    return *configFile != (System_IO_FileInfo_o *)0x0;
  }
  *configFile = (System_IO_FileInfo_o *)0x0;
  func_0x00018044ee10(configFile,0);
  return false;
}


// RVA 0x5a88e0


void Config___cctor(MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this;
  
  Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField = false;
  Config_TypeInfo->static_fields->_ForceVisualEvolutionsForAllD1Runs_k__BackingField = false;
  Config_TypeInfo->static_fields->__showFpsCounter = false;
  Config_TypeInfo->static_fields->_ShowTimer_k__BackingField = false;
  Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField = true;
  Config_TypeInfo->static_fields->_ShowGenetics_k__BackingField = true;
  Config_TypeInfo->static_fields->_EnableMarketingHotkeys_k__BackingField = false;
  Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField = true;
  __this = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this,_Method_Helpers_Events_Event<bool>__ctor__);
  Config_TypeInfo->static_fields->OnShowFpsChanged = (Helpers_Events_Event_bool__o *)__this;
  func_0x00018044ee10(&Config_TypeInfo->static_fields->OnShowFpsChanged,__this);
  Config_TypeInfo->static_fields->s_ShowFpsCounter = true;
  return;
}


