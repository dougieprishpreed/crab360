// RVA 0x7f24a0


System_Collections_IEnumerator_o *
BugReporting_BugReportSnapshot__GenerateBugReport(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(BugReporting_BugReportSnapshot_<GenerateBugReport>d__8_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x7f1660


void BugReporting_BugReportSnapshot__CreateFpsData(System_String_o *rawPath,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_FpsCaptureData__o *source;
  System_Collections_Generic_List_FpsCaptureData__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar19;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  VirtualInvokeData *pVVar15;
  longlong lVar16;
  Newtonsoft_Json_Linq_JObject_o *__this;
  Newtonsoft_Json_Linq_JToken_o *pNVar17;
  Helpers_FpsCaptureData_array *o;
  Newtonsoft_Json_Linq_JArray_o *value;
  System_String_o *pSVar18;
  System_IO_FileInfo_o *__this_00;
  System_String_o *path;
  int iVar20;
  int value_00;
  int iStackX_18;
  int iStackX_20;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_50 [24];
  
  source = Helpers_DataTracker_TypeInfo->static_fields->_latestRunFpsSnapshots;
  if ((source == (System_Collections_Generic_List_FpsCaptureData__o *)0x0) ||
     (iVar6 = FUN_180003600(), iVar6 == 0)) {
    return;
  }
  value_00 = 0;
  iVar6 = 0;
  iStackX_18 = 0;
  iStack_74 = 0;
  iStackX_20 = 0;
  iStack_88 = 0;
  iStack_84 = 0;
  iStack_80 = 0;
  iStack_7c = 0;
  iStack_78 = 0;
  iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<FpsCaptureData>_TypeInfo,
                        source);
  iVar20 = 0;
  do {
    if (iVar7 <= iVar20) {
      __this = (Newtonsoft_Json_Linq_JObject_o *)
               func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
      Newtonsoft_Json_Linq_JObject___ctor(__this);
      pSVar18 = _Str_Average_last_1s;
      iVar20 = -1;
      if (iVar7 < 1) {
        value_00 = -1;
      }
      pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
      if (__this != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_5s;
        if (iVar7 < 5) {
          iVar6 = -1;
        }
        else {
          iVar6 = iVar6 / 5;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iVar6);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_10s;
        if (iVar7 < 10) {
          iStackX_18 = -1;
        }
        else {
          iStackX_18 = iStackX_18 / 10;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStackX_18);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_30s;
        if (iVar7 < 0x1e) {
          iStack_74 = -1;
        }
        else {
          iStack_74 = iStack_74 / 0x1e;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_74);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_60s;
        if (iVar7 < 0x3c) {
          iStackX_20 = -1;
        }
        else {
          iStackX_20 = iStackX_20 / 0x3c;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStackX_20);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_2mins;
        if (iVar7 < 0x78) {
          iStack_88 = -1;
        }
        else {
          iStack_88 = iStack_88 / 0x78;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_88);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_3mins;
        if (iVar7 < 0xb4) {
          iStack_84 = -1;
        }
        else {
          iStack_84 = iStack_84 / 0xb4;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_84);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_5mins;
        if (iVar7 < 300) {
          iStack_80 = -1;
        }
        else {
          iStack_80 = iStack_80 / 300;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_80);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pSVar18 = _Str_Average_last_10mins;
        if (599 < iVar7) {
          iVar20 = iStack_7c / 600;
        }
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iVar20);
        Newtonsoft_Json_Linq_JObject__Add(__this,pSVar18,pNVar17);
        pNVar17 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_78 / iVar7);
        Newtonsoft_Json_Linq_JObject__Add
                  (__this,_Str_Average_for_entire_run,pNVar17);
        o = System_Linq_Enumerable__ToArray<FpsCaptureData>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                       _Method_System_Linq_Enumerable_ToArray<FpsCaptureData>__);
        value = Newtonsoft_Json_Linq_JArray__FromObject(&o->obj);
        Newtonsoft_Json_Linq_JObject__Add
                  (__this,_Str_RawData,(Newtonsoft_Json_Linq_JToken_o *)value);
        pSVar18 = System_IO_Path__Combine(rawPath,_Str_FPS_json);
        __this_00 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
        System_IO_FileInfo___ctor(__this_00,pSVar18);
        pSVar18 = Newtonsoft_Json_JsonConvert__SerializeObject
                            ((Il2CppObject *)__this,0);
        if (__this_00 != (System_IO_FileInfo_o *)0x0) {
          path = (System_String_o *)
                 (*(__this_00->klass->vtable)._8_get_FullName.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._8_get_FullName.method);
          System_IO_File__WriteAllText(path,pSVar18);
          return;
        }
        FUN_18044fdc0();
      }
      /*NullRef*/ THROW();
      return;
    }
    pSVar2 = source->klass;
    uVar19._0_1_ = (pSVar2->_2).rank;
    uVar19._1_1_ = (pSVar2->_2).minimumAlignment;
    uVar5 = 0;
    if (uVar19 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<FpsCaptureData>_TypeInfo)
        {
          pVVar15 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar5].offset;
          goto code_r0x0001807f18a6;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar19);
    }
    pVVar15 = (VirtualInvokeData *)
              FUN_18044cf50(source,
                            System_Collections_Generic_IReadOnlyCollection<FpsCaptureData>_TypeInfo,
                            0);
code_r0x0001807f18a6:
    (*pVVar15->methodPtr)(source,pVVar15->method);
    pSVar2 = source->klass;
    uVar5._0_1_ = (pSVar2->_2).rank;
    uVar5._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar5 != 0) {
      uVar19 = 0;
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar19].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<FpsCaptureData>_TypeInfo) {
          pVVar15 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar19].offset;
          goto code_r0x0001807f1906;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar5);
    }
    pVVar15 = (VirtualInvokeData *)
              FUN_18044cf50(source,System_Collections_Generic_IReadOnlyList<FpsCaptureData>_TypeInfo
                            ,0);
code_r0x0001807f1906:
    lVar16 = (*pVVar15->methodPtr)(auStack_50,source);
    iVar1 = *(int *)(lVar16 + 8);
    iVar8 = iVar1 + value_00;
    if (0 < iVar20) {
      iVar8 = value_00;
    }
    value_00 = iVar8;
    iVar8 = iVar1 + iVar6;
    if (4 < iVar20) {
      iVar8 = iVar6;
    }
    iVar6 = iVar8;
    iVar8 = iVar1 + iStackX_18;
    if (9 < iVar20) {
      iVar8 = iStackX_18;
    }
    iVar9 = iVar1 + iStack_74;
    if (0x1d < iVar20) {
      iVar9 = iStack_74;
    }
    iVar10 = iVar1 + iStackX_20;
    if (0x3b < iVar20) {
      iVar10 = iStackX_20;
    }
    iVar11 = iVar1 + iStack_88;
    if (0x77 < iVar20) {
      iVar11 = iStack_88;
    }
    iVar12 = iVar1 + iStack_84;
    if (0xb3 < iVar20) {
      iVar12 = iStack_84;
    }
    iVar13 = iVar1 + iStack_80;
    if (299 < iVar20) {
      iVar13 = iStack_80;
    }
    iVar14 = iVar1 + iStack_7c;
    if (599 < iVar20) {
      iVar14 = iStack_7c;
    }
    iStack_78 = iStack_78 + iVar1;
    iVar20 = iVar20 + 1;
    iStackX_18 = iVar8;
    iStackX_20 = iVar10;
    iStack_88 = iVar11;
    iStack_84 = iVar12;
    iStack_80 = iVar13;
    iStack_7c = iVar14;
    iStack_74 = iVar9;
  } while( true );
}


// RVA 0x7f1ea0


void BugReporting_BugReportSnapshot__CreateRebindingData
               (System_String_o *rawPath,MethodInfo *method)

{
  World_UI_GameInput_o *__this;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  UnityEngine_InputSystem_InputActionAsset_o *pUVar2;
  UnityEngine_InputSystem_Keyboard_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputActionMap__o *pUVar5;
  Newtonsoft_Json_Linq_JArray_o *value;
  MoreMountains_TopDownEngine_TopDownEngineInputActions_o *pMVar6;
  Newtonsoft_Json_Linq_JArray_o *value_00;
  System_String_o *pSVar7;
  Newtonsoft_Json_Linq_JObject_o *__this_01;
  Newtonsoft_Json_Linq_JToken_o *pNVar8;
  System_IO_FileInfo_o *__this_02;
  System_String_o *path;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputActionMap__o UStack_48;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputActionMap__o aUStack_38 [2];
  
  aiStackX_18[0] = 0;
  aiStackX_20[0] = 0;
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this = (World_UI_GameInput_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (__this == (World_UI_GameInput_o *)0x0) goto code_r0x0001807f22ee;
  pUVar1 = this->_UiDefaultInputActions_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    pUVar2 = (pUVar1->fields)._asset_k__BackingField;
    if (pUVar2 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
      pUVar5 = UnityEngine_InputSystem_InputActionAsset__get_actionMaps
                         (aUStack_38,pUVar2);
      UStack_48.fields.m_Array = (pUVar5->fields).m_Array;
      UStack_48.fields.m_StartIndex = (pUVar5->fields).m_StartIndex;
      UStack_48.fields.m_Length = (pUVar5->fields).m_Length;
      value = BugReporting_BugReportSnapshot__GenerateInputActionsRebindings
                        (&UStack_48,aiStackX_18);
      pMVar6 = World_UI_GameInput__get_GameplayActions(__this);
      if (pMVar6 != (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *)0x0) {
        pUVar2 = (pMVar6->fields)._asset_k__BackingField;
        if (pUVar2 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
          pUVar5 = UnityEngine_InputSystem_InputActionAsset__get_actionMaps
                             (aUStack_38,pUVar2);
          aUStack_38[0].fields.m_Array = (pUVar5->fields).m_Array;
          aUStack_38[0].fields.m_StartIndex = (pUVar5->fields).m_StartIndex;
          aUStack_38[0].fields.m_Length = (pUVar5->fields).m_Length;
          value_00 = BugReporting_BugReportSnapshot__GenerateInputActionsRebindings
                               (aUStack_38,aiStackX_20);
          pSVar7 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
          if (UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField ==
              (UnityEngine_InputSystem_Keyboard_o *)0x0) {
code_r0x0001807f2113:
            __this_01 = (Newtonsoft_Json_Linq_JObject_o *)
                        func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
            Newtonsoft_Json_Linq_JObject___ctor(__this_01);
            pNVar8 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar7);
            if (__this_01 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
              Newtonsoft_Json_Linq_JObject__Add
                        (__this_01,_Str_Keyboard_Layout,pNVar8);
              pNVar8 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                 (_Str_https___learn_microsoft_com_en_us_globalization_windows_keyb);
              Newtonsoft_Json_Linq_JObject__Add
                        (__this_01,_Str_Windows_Keyboard_Layout_info,pNVar8);
              Newtonsoft_Json_Linq_JObject__Add
                        (__this_01,_Str_UiKeyRebindings,(Newtonsoft_Json_Linq_JToken_o *)value);
              Newtonsoft_Json_Linq_JObject__Add
                        (__this_01,_Str_GameplayKeyRebindings,
                         (Newtonsoft_Json_Linq_JToken_o *)value_00);
              if ((0 < aiStackX_18[0]) || (pSVar7 = _Str_DEFAULT, 0 < aiStackX_20[0])) {
                pSVar7 = _Str_MODIFIED;
              }
              pSVar7 = System_String__Concat
                                 (_Str_rebinding_info_,pSVar7,_Str__json);
              pSVar7 = System_IO_Path__Combine(rawPath,pSVar7);
              __this_02 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
              System_IO_FileInfo___ctor(__this_02,pSVar7);
              pSVar7 = Newtonsoft_Json_JsonConvert__SerializeObject
                                 ((Il2CppObject *)__this_01,1);
              if (__this_02 != (System_IO_FileInfo_o *)0x0) {
                path = (System_String_o *)
                       (*(__this_02->klass->vtable)._8_get_FullName.methodPtr)
                                 (__this_02,(__this_02->klass->vtable)._8_get_FullName.method);
                System_IO_File__WriteAllText(path,pSVar7);
                return;
              }
              FUN_18044fdc0();
              goto code_r0x0001807f22d0;
            }
          }
          else {
            __this_00 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->
                        _current_k__BackingField;
            if (__this_00 != (UnityEngine_InputSystem_Keyboard_o *)0x0) {
              pSVar7 = UnityEngine_InputSystem_Keyboard__get_keyboardLayout
                                 (__this_00);
              goto code_r0x0001807f2113;
            }
code_r0x0001807f22d0:
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001807f22ee:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f24f0


Newtonsoft_Json_Linq_JArray_o *
BugReporting_BugReportSnapshot__GenerateInputActionsRebindings
          (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputActionMap__o *assetActionMaps,
          int32_t *numRebinded,MethodInfo *method)

{
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields UVar1;
  Il2CppObject *arg1;
  System_String_o *value;
  code *pcVar2;
  bool bVar3;
  Newtonsoft_Json_Linq_JArray_o *pNVar4;
  UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields UVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputAction__Fields *pUVar6;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields *pUVar7;
  Newtonsoft_Json_Linq_JArray_o *__this;
  UnityEngine_InputSystem_InputActionMap_o *pUVar8;
  Il2CppObject *arg2;
  System_String_o *pSVar9;
  Newtonsoft_Json_Linq_JObject_o *__this_00;
  Newtonsoft_Json_Linq_JToken_o *pNVar10;
  Newtonsoft_Json_Linq_JObject_o *__this_01;
  int value_00;
  int32_t bindingIndex;
  int iStackX_20;
  int iStack_e8;
  int32_t iStack_e4;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields UStack_e0;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputAction__Fields UStack_d0;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputAction__o UStack_c0;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_b0;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o UStack_a0;
  UnityEngine_InputSystem_InputBinding_o UStack_90;
  
  if (cRam0000000184bdf2b5 == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JArray_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JObject_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JToken_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputAction>_get_Count__);
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_get_Count__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_get_Item__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputAction>_get_Item__);
    il2cpp_init_metadata(&Str__0___1___2_);
    il2cpp_init_metadata(&Str_Intent);
    il2cpp_init_metadata(&Str_Override_path);
    il2cpp_init_metadata(&Str_Action_map);
    il2cpp_init_metadata(&Str_Num_bindings);
    il2cpp_init_metadata(&Str_Original_path);
    il2cpp_init_metadata(&Str_Display_name);
    il2cpp_init_metadata(&Str_EIC_Prefs_Bindings_);
    il2cpp_init_metadata(&Str_Bindings);
    cRam0000000184bdf2b5 = '\x01';
  }
  UStack_d0 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputAction__Fields)ZEXT816(0);
  UStack_e0 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__Fields)ZEXT816(0);
  pNVar4 = (Newtonsoft_Json_Linq_JArray_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JArray_TypeInfo);
  Newtonsoft_Json_Linq_JArray___ctor(pNVar4);
  *numRebinded = 0;
  iStack_e8 = 0;
  if (0 < (assetActionMaps->fields).m_Length) {
    do {
      UVar5 = (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)
              UnityEngine_InputSystem_Utilities_ReadOnlyArray<object>__get_Item
                        ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__o
                          *)assetActionMaps,iStack_e8,
                         _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_get_Item__
                        );
      if (UVar5 == (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)0x0) {
code_r0x0001807f2a7f:
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pNVar4 = (Newtonsoft_Json_Linq_JArray_o *)(*pcVar2)();
        return pNVar4;
      }
      pUVar6 = &UnityEngine_InputSystem_InputActionMap__get_actions
                          (&UStack_c0,(UnityEngine_InputSystem_InputActionMap_o *)UVar5)->fields;
      iStackX_20 = 0;
      UStack_d0 = *pUVar6;
      if (UStack_d0.m_Length != 0 && -1 < UStack_d0._8_8_) {
        do {
          UVar5 = (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)
                  UnityEngine_InputSystem_Utilities_ReadOnlyArray<object>__get_Item
                            ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__o
                              *)&UStack_d0,iStackX_20,
                             _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputAction>_get_Item__
                            );
          if (UVar5 == (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)0x0)
          goto code_r0x0001807f2a7f;
          pUVar7 = &UnityEngine_InputSystem_InputAction__get_bindings
                              (&UStack_b0,(UnityEngine_InputSystem_InputAction_o *)UVar5)->fields;
          UVar1 = *pUVar7;
          UStack_e0 = UVar1;
          __this = (Newtonsoft_Json_Linq_JArray_o *)
                   func_0x00018044fd60(Newtonsoft_Json_Linq_JArray_TypeInfo);
          Newtonsoft_Json_Linq_JArray___ctor(__this);
          value_00 = UVar1.m_Length;
          if (value_00 != 0 && -1 < UVar1._8_8_) {
            bindingIndex = 0;
            __this_00 = (Newtonsoft_Json_Linq_JObject_o *)0x0;
            do {
              pUVar8 = UnityEngine_InputSystem_InputAction__get_actionMap
                                 ((UnityEngine_InputSystem_InputAction_o *)UVar5);
              arg1 = *(Il2CppObject **)((longlong)UVar5 + 0x10);
              iStack_e4 = bindingIndex;
              arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_e4);
              pSVar9 = System_String__Format
                                 (_Str__0___1___2_,(Il2CppObject *)pUVar8,arg1,arg2);
              pSVar9 = System_String__Concat(_Str_EIC_Prefs_Bindings_,pSVar9);
              bVar3 = BetterPrefs__HasKey(pSVar9);
              if (bVar3) {
                pSVar9 = BetterPrefs__GetString
                                   (pSVar9,(System_String_o *)0x0,true);
                bVar3 = System_String__IsNullOrWhiteSpace(pSVar9);
                if (bVar3) goto code_r0x0001807f29f1;
                if (__this_00 == (Newtonsoft_Json_Linq_JObject_o *)0x0) {
                  __this_00 = (Newtonsoft_Json_Linq_JObject_o *)
                              func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
                  Newtonsoft_Json_Linq_JObject___ctor(__this_00);
                  pUVar8 = UnityEngine_InputSystem_InputAction__get_actionMap
                                     ((UnityEngine_InputSystem_InputAction_o *)UVar5);
                  if (pUVar8 == (UnityEngine_InputSystem_InputActionMap_o *)0x0)
                  goto code_r0x0001807f2a7f;
                  value = (pUVar8->fields).m_Name;
                  pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
                  if (__this_00 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x0001807f2a7f;
                  Newtonsoft_Json_Linq_JObject__Add
                            (__this_00,_Str_Action_map,pNVar10);
                  pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                      (*(System_String_o **)((longlong)UVar5 + 0x10));
                  Newtonsoft_Json_Linq_JObject__Add(__this_00,_Str_Intent,pNVar10)
                  ;
                  pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
                  Newtonsoft_Json_Linq_JObject__Add
                            (__this_00,_Str_Num_bindings,pNVar10);
                  if (pNVar4 == (Newtonsoft_Json_Linq_JArray_o *)0x0) goto code_r0x0001807f2a7f;
                  Newtonsoft_Json_Linq_JArray__Add
                            ((Newtonsoft_Json_Linq_JContainer_o *)pNVar4,
                             (Newtonsoft_Json_Linq_JToken_o *)__this_00);
                  Newtonsoft_Json_Linq_JObject__Add
                            (__this_00,_Str_Bindings,(Newtonsoft_Json_Linq_JToken_o *)__this);
                }
                __this_01 = (Newtonsoft_Json_Linq_JObject_o *)
                            func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
                Newtonsoft_Json_Linq_JObject___ctor(__this_01);
                if (__this == (Newtonsoft_Json_Linq_JArray_o *)0x0) goto code_r0x0001807f2a7f;
                Newtonsoft_Json_Linq_JArray__Add
                          ((Newtonsoft_Json_Linq_JContainer_o *)__this,
                           (Newtonsoft_Json_Linq_JToken_o *)__this_01);
                pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar9);
                if (__this_01 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x0001807f2a7f;
                Newtonsoft_Json_Linq_JObject__Add
                          (__this_01,_Str_Override_path,pNVar10);
                pSVar9 = World_UI_GameInput__GetBindingDisplayString
                                   ((System_String_o *)0x0,
                                    (UnityEngine_InputSystem_InputAction_o *)UVar5,bindingIndex);
                pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar9);
                Newtonsoft_Json_Linq_JObject__Add
                          (__this_01,_Str_Display_name,pNVar10);
                pUVar7 = &UnityEngine_InputSystem_InputAction__get_bindings
                                    (&UStack_a0,(UnityEngine_InputSystem_InputAction_o *)UVar5)->fields;
                UStack_e0 = *pUVar7;
                UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__get_Item
                          (&UStack_90,
                           (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputBinding__o *)
                           &UStack_e0,bindingIndex,
                           _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>_get_Item__
                          );
                pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                    (UStack_90.fields.m_Path);
                Newtonsoft_Json_Linq_JObject__Add
                          (__this_01,_Str_Original_path,pNVar10);
                *numRebinded = *numRebinded + 1;
              }
              else {
code_r0x0001807f29f1:
                if (__this == (Newtonsoft_Json_Linq_JArray_o *)0x0) goto code_r0x0001807f2a7f;
                Newtonsoft_Json_Linq_JArray__Add
                          ((Newtonsoft_Json_Linq_JContainer_o *)__this,
                           (Newtonsoft_Json_Linq_JToken_o *)0x0);
              }
              bindingIndex = bindingIndex + 1;
            } while (bindingIndex < value_00);
          }
          iStackX_20 = iStackX_20 + 1;
        } while (iStackX_20 < UStack_d0.m_Length);
      }
      iStack_e8 = iStack_e8 + 1;
    } while (iStack_e8 < (assetActionMaps->fields).m_Length);
  }
  return pNVar4;
}


// RVA 0x7f2b50


void BugReporting_BugReportSnapshot__PrepareRawFolder(System_String_o *rawPath,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  System_IO_DirectoryInfo_o *pSVar3;
  System_String_o *pSVar4;
  System_ArgumentNullException_o *__this;
  undefined8 uVar5;
  System_ArgumentException_o *__this_00;
  System_String_o *message;
  
  pSVar3 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
  System_IO_DirectoryInfo___ctor(pSVar3,rawPath);
  if (pSVar3 == (System_IO_DirectoryInfo_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar2 = (*(pSVar3->klass->vtable)._10_get_Exists.methodPtr)(pSVar3);
  if (cVar2 != '\0') {
    IOHelpers__DeleteSafely(pSVar3,true);
  }
  if (rawPath != (System_String_o *)0x0) {
    if ((rawPath->fields)._stringLength != 0) {
      pSVar4 = System_IO_Path__GetFullPath(rawPath);
      System_IO_FileSystem__CreateDirectory(pSVar4);
      pSVar3 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor
                (pSVar3,pSVar4,(System_String_o *)0x0,(System_String_o *)0x0,false,(MethodInfo *)0x0
                );
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str_path);
    message = (System_String_o *)
              func_0x00018044faf0(&Str_Path_cannot_be_the_empty_string_or_all_whitespace_);
    System_ArgumentException___ctor(__this_00,message,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_System_IO_Directory_CreateDirectory__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar5 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
  __this = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar5);
  pSVar4 = (System_String_o *)func_0x00018044faf0(&Str_path);
  System_ArgumentNullException___ctor(__this,pSVar4);
  uVar5 = func_0x00018044faf0(&Method_System_IO_Directory_CreateDirectory__);
  FUN_18044fd80(__this,uVar5);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7f1280


void BugReporting_BugReportSnapshot__CopyLogToRawFolder(System_String_o *rawPath,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  
  pSVar2 = BugReporting_BugReportSnapshot__GetLogFilePath(false);
  bVar1 = System_String__IsNullOrEmpty(pSVar2);
  if (!bVar1) {
    bVar1 = System_IO_File__Exists(pSVar2);
    if (bVar1) {
      pSVar3 = System_IO_Path__Combine(rawPath,_Str_output_log_log);
      System_IO_File__Copy(pSVar2,pSVar3,true);
    }
  }
  pSVar2 = BugReporting_BugReportSnapshot__GetLogFilePath(true);
  bVar1 = System_String__IsNullOrEmpty(pSVar2);
  if (!bVar1) {
    bVar1 = System_IO_File__Exists(pSVar2);
    if (bVar1) {
      pSVar3 = System_IO_Path__Combine(rawPath,_Str_output_log_prev_log);
      System_IO_File__Copy(pSVar2,pSVar3,true);
    }
  }
  return;
}


// RVA 0x7f13d0


void BugReporting_BugReportSnapshot__CopySaveFilesToRawFolder
               (System_String_o *rawPath,MethodInfo *method)

{
  System_IO_FileInfo_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_String_o *pSVar5;
  System_IO_DirectoryInfo_o *pSVar6;
  System_IO_FileInfo_array *pSVar7;
  System_String_o *pSVar8;
  System_IO_DirectoryInfo_o *__this;
  uint uVar9;
  
  bVar3 = System_IO_Directory__Exists(rawPath);
  if (!bVar3) {
    System_IO_Directory__CreateDirectory(rawPath);
  }
  pSVar5 = SaveSystem_SaveManager__GetSaveFileEndingType();
  pSVar5 = System_String__Concat(_Str___,pSVar5);
  pSVar6 = SaveSystem_SaveManager__GetSaveFolderPath(0);
  if (pSVar6 != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar7 = System_IO_DirectoryInfo__GetFiles(pSVar6,pSVar5);
    if (pSVar7 != (System_IO_FileInfo_array *)0x0) {
      for (uVar9 = 0; (int)uVar9 < (int)pSVar7->max_length; uVar9 = uVar9 + 1) {
        if ((uint)pSVar7->max_length <= uVar9) goto code_r0x0001807f164e;
        pSVar1 = pSVar7->m_Items[(int)uVar9];
        if (pSVar1 == (System_IO_FileInfo_o *)0x0) goto code_r0x0001807f1654;
        pSVar8 = (System_String_o *)
                 (*(pSVar1->klass->vtable)._9_get_Name.methodPtr)
                           (pSVar1,(pSVar1->klass->vtable)._9_get_Name.method);
        pSVar8 = System_IO_Path__Combine(rawPath,pSVar8);
        System_IO_FileInfo__CopyTo(pSVar1,pSVar8);
      }
      pSVar6 = SaveSystem_SaveManager__GetSaveFolderPath(1);
      if (pSVar6 != (System_IO_DirectoryInfo_o *)0x0) {
        cVar4 = (*(pSVar6->klass->vtable)._10_get_Exists.methodPtr)
                          (pSVar6,(pSVar6->klass->vtable)._10_get_Exists.method);
        if (cVar4 != '\0') {
          pSVar8 = System_IO_Path__Combine(rawPath,_Str_backup);
          __this = (System_IO_DirectoryInfo_o *)
                   func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
          System_IO_DirectoryInfo___ctor(__this,pSVar8);
          IOHelpers__CreateIfNotExist(__this);
          pSVar7 = System_IO_DirectoryInfo__GetFiles(pSVar6,pSVar5);
          if (pSVar7 == (System_IO_FileInfo_array *)0x0) goto code_r0x0001807f1654;
          for (uVar9 = 0; (int)uVar9 < (int)pSVar7->max_length; uVar9 = uVar9 + 1) {
            if ((uint)pSVar7->max_length <= uVar9) {
code_r0x0001807f164e:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            if (__this == (System_IO_DirectoryInfo_o *)0x0) goto code_r0x0001807f1654;
            pSVar1 = pSVar7->m_Items[(int)uVar9];
            pSVar5 = (System_String_o *)
                     (*(__this->klass->vtable)._8_get_FullName.methodPtr)
                               (__this,(__this->klass->vtable)._8_get_FullName.method);
            if (pSVar1 == (System_IO_FileInfo_o *)0x0) goto code_r0x0001807f1654;
            pSVar8 = (System_String_o *)
                     (*(pSVar1->klass->vtable)._9_get_Name.methodPtr)
                               (pSVar1,(pSVar1->klass->vtable)._9_get_Name.method);
            pSVar5 = System_IO_Path__Combine(pSVar5,pSVar8);
            System_IO_FileInfo__CopyTo(pSVar1,pSVar5);
          }
        }
        return;
      }
    }
  }
code_r0x0001807f1654:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f0d40


void BugReporting_BugReportSnapshot__CopyCrashDumpToRawFolderIfAtStartOfSession
               (System_String_o *rawPath,MethodInfo *method)

{
  uint uVar1;
  System_IO_FileInfo_o *__this;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_String_o *pSVar5;
  System_IO_DirectoryInfo_o *__this_00;
  System_IO_DirectoryInfo_o *pSVar6;
  System_IO_FileInfo_array *pSVar7;
  System_DateTime_o t1;
  System_DateTime_o t2;
  System_String_o *pSVar8;
  uint uVar9;
  System_IO_FileInfo_o *__this_01;
  
  pSVar5 = System_IO_Path__Combine(rawPath,_Str_Crash);
  __this_00 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
  System_IO_DirectoryInfo___ctor(__this_00,pSVar5);
  IOHelpers__DeleteSafely(__this_00,true);
  if (Helpers_CrashNotifier_TypeInfo->static_fields->_DidDetectCrash_k__BackingField != false) {
    if ((General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField < 1) &&
       (bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__), !bVar3))
    {
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      bVar3 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                        (_Str__DisableRetrievingCrashDumps,false);
      if (!bVar3) {
        IOHelpers__CreateIfNotExist(__this_00);
        pSVar5 = System_Environment__GetFolderPath(0x1c);
        pSVar6 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
        System_IO_DirectoryInfo___ctor(pSVar6,pSVar5);
        if (pSVar6 != (System_IO_DirectoryInfo_o *)0x0) {
          pSVar6 = System_IO_DirectoryInfo__get_Parent(pSVar6);
          if (pSVar6 != (System_IO_DirectoryInfo_o *)0x0) {
            pSVar5 = (System_String_o *)
                     (*(pSVar6->klass->vtable)._8_get_FullName.methodPtr)
                               (pSVar6,(pSVar6->klass->vtable)._8_get_FullName.method);
            pSVar5 = System_IO_Path__Combine
                               (pSVar5,_Str_Local_Temp_Odd_Dreams_Digital_Everything_is_Crab_Crashes
                                );
            pSVar6 = (System_IO_DirectoryInfo_o *)
                     func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
            System_IO_DirectoryInfo___ctor(pSVar6,pSVar5);
            if (pSVar6 != (System_IO_DirectoryInfo_o *)0x0) {
              cVar4 = (*(pSVar6->klass->vtable)._10_get_Exists.methodPtr)(pSVar6);
              if (cVar4 == '\0') {
                UnityEngine_Debug__LogError
                          (_Str__BugReportSnapshot__Unable_to_find_the_crash_directory_at__L);
                return;
              }
              pSVar7 = System_IO_DirectoryInfo__GetFiles(pSVar6,_Str___dmp,1);
              if (pSVar7 == (System_IO_FileInfo_array *)0x0) {
code_r0x0001807f1259:
                FUN_18044fdc0();
              }
              else {
                if (pSVar7->max_length == 0) {
                  UnityEngine_Debug__LogError
                            (_Str__BugReportSnapshot__Unable_to_find_any_crash_dump_files_in__);
                  return;
                }
                __this_01 = (System_IO_FileInfo_o *)0x0;
                for (uVar9 = 0; uVar1 = (uint)pSVar7->max_length, (int)uVar9 < (int)uVar1;
                    uVar9 = uVar9 + 1) {
                  if (uVar1 <= uVar9) {
                    FUN_18044fdb0();
code_r0x0001807f1254:
                    FUN_18044fdc0();
                    goto code_r0x0001807f1259;
                  }
                  __this = pSVar7->m_Items[(int)uVar9];
                  if (__this_01 == (System_IO_FileInfo_o *)0x0) {
code_r0x0001807f10b6:
                    __this_01 = __this;
                  }
                  else {
                    if (__this == (System_IO_FileInfo_o *)0x0) goto code_r0x0001807f1254;
                    t1 = System_IO_FileSystemInfo__get_CreationTimeUtc
                                   ((System_IO_FileSystemInfo_o *)__this);
                    t2 = System_IO_FileSystemInfo__get_CreationTimeUtc
                                   ((System_IO_FileSystemInfo_o *)__this_01);
                    bVar3 = System_DateTime__op_GreaterThan(t1,t2);
                    if (bVar3) goto code_r0x0001807f10b6;
                  }
                }
                if (__this_01 == (System_IO_FileInfo_o *)0x0) {
                  return;
                }
                if (__this_00 != (System_IO_DirectoryInfo_o *)0x0) {
                  pSVar5 = (System_String_o *)
                           (*(__this_00->klass->vtable)._8_get_FullName.methodPtr)
                                     (__this_00,(__this_00->klass->vtable)._8_get_FullName.method);
                  pSVar8 = (System_String_o *)
                           (*(__this_01->klass->vtable)._9_get_Name.methodPtr)
                                     (__this_01,(__this_01->klass->vtable)._9_get_Name.method);
                  pSVar5 = System_IO_Path__Combine(pSVar5,pSVar8);
                  pSVar8 = (System_String_o *)
                           (*(__this_01->klass->vtable)._8_get_FullName.methodPtr)
                                     (__this_01,(__this_01->klass->vtable)._8_get_FullName.method);
                  System_IO_File__Copy(pSVar8,pSVar5);
                  pSVar5 = (System_String_o *)
                           (*(__this_01->klass->vtable)._8_get_FullName.methodPtr)
                                     (__this_01,(__this_01->klass->vtable)._8_get_FullName.method);
                  pSVar5 = System_String__Concat
                                     (_Str__BugReportSnapshot__Retrieved_crash_dump_files_at__,
                                      pSVar5);
                  UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
                  return;
                }
              }
              FUN_18044fdc0();
            }
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
        }
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_Debug__LogWarning
                (_Str__BugReportSnapshot__Found_a_crash_from_the_previous_session_,(MethodInfo *)0x0
                );
    }
  }
  return;
}


// RVA 0x7f2300


System_String_o *
BugReporting_BugReportSnapshot__CreateZipFile
          (System_String_o *rawPath,System_String_o *reportsPath,int32_t runID,MethodInfo *method)

{
  System_Globalization_CultureInfo_o *provider;
  System_String_o *pSVar1;
  System_String_o *arg2;
  Il2CppObject *arg1;
  System_DateTime_Fields SStackX_8;
  int32_t aiStackX_18 [2];
  
  SStackX_8._dateData = 0;
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SStackX_8._dateData =
       (uint64_t)System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  provider = System_Globalization_CultureInfo__get_InvariantCulture();
  pSVar1 = System_DateTime__ToString
                     ((System_DateTime_o)&SStackX_8,_Str_yyyy___MM___dd_HH___mm___ss,
                      (System_IFormatProvider_o *)provider);
  arg2 = UnityEngine_Application__get_version();
  aiStackX_18[0] = runID;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
  pSVar1 = System_String__Format
                     (_Str__0_____1_____2__eic_zip,(Il2CppObject *)pSVar1,arg1,(Il2CppObject *)arg2);
  System_IO_Directory__CreateDirectory(reportsPath);
  pSVar1 = System_IO_Path__Combine(reportsPath,pSVar1);
  Unity_SharpZipLib_Utils_ZipUtility__CompressFolderToZip
            (pSVar1,_Str_EIC_NoHackyHacksP13453,rawPath);
  return pSVar1;
}


// RVA 0x7f2a90


System_String_o * BugReporting_BugReportSnapshot__GetLogFilePath(bool isPrevLog,MethodInfo *method)

{
  System_String_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint16_t uVar4;
  int32_t iVar5;
  System_String_o *__this;
  System_String_o *pSVar6;
  undefined8 uVar7;
  System_IndexOutOfRangeException_o *pSVar8;
  System_String_o *pSVar9;
  System_ArgumentException_o *pSVar10;
  System_ArgumentNullException_o *pSVar11;
  System_String_o *pSVar12;
  int iVar13;
  
  __this = UnityEngine_Application__get_persistentDataPath();
  pSVar9 = _Str_Player_log;
  if (isPrevLog) {
    pSVar9 = _Str_Player_prev_log;
  }
  if (__this == (System_String_o *)0x0) {
    uVar7 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    pSVar11 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar7);
    pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_path1);
    System_ArgumentNullException___ctor(pSVar11,pSVar9);
    uVar7 = func_0x00018044faf0(&Method_System_IO_Path_Combine__);
    FUN_18044fd80(pSVar11,uVar7);
    pcVar2 = (code *)swi(3);
    pSVar9 = (System_String_o *)(*pcVar2)();
    return pSVar9;
  }
  if (pSVar9 == (System_String_o *)0x0) {
    uVar7 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    pSVar11 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar7);
    pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_path2);
    System_ArgumentNullException___ctor(pSVar11,pSVar9);
    uVar7 = func_0x00018044faf0(&Method_System_IO_Path_Combine__);
    FUN_18044fd80(pSVar11,uVar7);
    pcVar2 = (code *)swi(3);
    pSVar9 = (System_String_o *)(*pcVar2)();
    return pSVar9;
  }
  if (this->_stringLength != 0) {
    if ((pSVar9->fields)._stringLength == 0) {
      return __this;
    }
    if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(System_IO_Path_TypeInfo);
    }
    iVar5 = System_String__IndexOfAny
                      (__this,System_IO_Path_TypeInfo->static_fields->InvalidPathChars);
    if (iVar5 != -1) {
      uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      pSVar10 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
      pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_Illegal_characters_in_path_);
      System_ArgumentException___ctor(pSVar10,pSVar9);
      uVar7 = func_0x00018044faf0(&Method_System_IO_Path_Combine__);
      FUN_18044fd80(pSVar10,uVar7);
      pcVar2 = (code *)swi(3);
      pSVar9 = (System_String_o *)(*pcVar2)();
      return pSVar9;
    }
    if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(System_IO_Path_TypeInfo);
    }
    iVar5 = System_String__IndexOfAny
                      (pSVar9,System_IO_Path_TypeInfo->static_fields->InvalidPathChars);
    if (iVar5 != -1) {
      uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      pSVar10 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
      pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_Illegal_characters_in_path_);
      System_ArgumentException___ctor(pSVar10,pSVar9);
      uVar7 = func_0x00018044faf0(&Method_System_IO_Path_Combine__);
      FUN_18044fd80(pSVar10,uVar7);
      pcVar2 = (code *)swi(3);
      pSVar9 = (System_String_o *)(*pcVar2)();
      return pSVar9;
    }
    bVar3 = System_IO_Path__IsPathRooted(pSVar9);
    if (!bVar3) {
      uVar4 = System_String__get_Chars(__this,this->_stringLength + -1)
      ;
      if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(System_IO_Path_TypeInfo);
      }
      pSVar6 = __this;
      pSVar12 = pSVar9;
      if (uVar4 != System_IO_Path_TypeInfo->static_fields->DirectorySeparatorChar) {
        if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(System_IO_Path_TypeInfo);
        }
        if (uVar4 != System_IO_Path_TypeInfo->static_fields->AltDirectorySeparatorChar) {
          if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(System_IO_Path_TypeInfo);
          }
          if (uVar4 != System_IO_Path_TypeInfo->static_fields->VolumeSeparatorChar) {
            if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(System_IO_Path_TypeInfo);
            }
            pSVar1 = System_IO_Path_TypeInfo->static_fields->DirectorySeparatorStr;
            pSVar6 = pSVar1;
            if (((((__this != (System_String_o *)0x0) && (this->_stringLength != 0)) &&
                 (pSVar6 = __this, pSVar1 != (System_String_o *)0x0)) &&
                (((pSVar1->fields)._stringLength != 0 &&
                 (pSVar12 = pSVar1, pSVar9 != (System_String_o *)0x0)))) &&
               ((pSVar9->fields)._stringLength != 0)) {
              pSVar6 = (System_String_o *)
                       func_0x000180474550(this->_stringLength +
                                           (pSVar1->fields)._stringLength +
                                           (pSVar9->fields)._stringLength);
              if (pSVar6 == (System_String_o *)0x0) {
                FUN_18044fdc0();
                pcVar2 = (code *)swi(3);
                pSVar9 = (System_String_o *)(*pcVar2)();
                return pSVar9;
              }
              if ((pSVar6->fields)._stringLength < this->_stringLength) {
                uVar7 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
                pSVar8 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar7);
                System_IndexOutOfRangeException___ctor(pSVar8);
                uVar7 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
                FUN_18044fd80(pSVar8,uVar7);
                pcVar2 = (code *)swi(3);
                pSVar9 = (System_String_o *)(*pcVar2)();
                return pSVar9;
              }
              System_Buffer__Memmove
                        ((uint8_t *)&(pSVar6->fields)._firstChar,
                         (uint8_t *)&this->_firstChar,this->_stringLength * 2);
              iVar13 = this->_stringLength;
              if ((pSVar6->fields)._stringLength - iVar13 < (pSVar1->fields)._stringLength) {
                uVar7 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
                pSVar8 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar7);
                System_IndexOutOfRangeException___ctor(pSVar8);
                uVar7 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
                FUN_18044fd80(pSVar8,uVar7);
                pcVar2 = (code *)swi(3);
                pSVar9 = (System_String_o *)(*pcVar2)();
                return pSVar9;
              }
              System_Buffer__Memmove
                        ((uint8_t *)(&(pSVar6->fields)._firstChar + iVar13),
                         (uint8_t *)&(pSVar1->fields)._firstChar,(pSVar1->fields)._stringLength * 2);
              iVar13 = this->_stringLength + (pSVar1->fields)._stringLength;
              if ((pSVar6->fields)._stringLength - iVar13 < (pSVar9->fields)._stringLength) {
                uVar7 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
                pSVar8 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar7);
                System_IndexOutOfRangeException___ctor(pSVar8);
                uVar7 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
                FUN_18044fd80(pSVar8,uVar7);
                pcVar2 = (code *)swi(3);
                pSVar9 = (System_String_o *)(*pcVar2)();
                return pSVar9;
              }
              System_Buffer__Memmove
                        ((uint8_t *)(&(pSVar6->fields)._firstChar + iVar13),
                         (uint8_t *)&(pSVar9->fields)._firstChar,(pSVar9->fields)._stringLength * 2);
              return pSVar6;
            }
          }
        }
      }
      if ((pSVar6 == (System_String_o *)0x0) || ((pSVar6->fields)._stringLength == 0)) {
        if ((pSVar12 != (System_String_o *)0x0) && ((pSVar12->fields)._stringLength != 0)) {
          return pSVar12;
        }
        return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
      }
      if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields)._stringLength == 0)) {
        return pSVar6;
      }
      iVar13 = (pSVar6->fields)._stringLength;
      pSVar9 = (System_String_o *)
               func_0x000180474550((pSVar12->fields)._stringLength + iVar13,pSVar12,0);
      if (pSVar9 == (System_String_o *)0x0) {
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pSVar9 = (System_String_o *)(*pcVar2)();
        return pSVar9;
      }
      if ((pSVar9->fields)._stringLength < (pSVar6->fields)._stringLength) {
        uVar7 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
        pSVar8 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar7);
        System_IndexOutOfRangeException___ctor(pSVar8);
        uVar7 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
        FUN_18044fd80(pSVar8,uVar7);
        pcVar2 = (code *)swi(3);
        pSVar9 = (System_String_o *)(*pcVar2)();
        return pSVar9;
      }
      System_Buffer__Memmove
                ((uint8_t *)&(pSVar9->fields)._firstChar,(uint8_t *)&(pSVar6->fields)._firstChar,
                 (pSVar6->fields)._stringLength * 2);
      if ((pSVar9->fields)._stringLength - iVar13 < (pSVar12->fields)._stringLength) {
        uVar7 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
        pSVar8 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar7);
        System_IndexOutOfRangeException___ctor(pSVar8);
        uVar7 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
        FUN_18044fd80(pSVar8,uVar7);
        pcVar2 = (code *)swi(3);
        pSVar9 = (System_String_o *)(*pcVar2)();
        return pSVar9;
      }
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar9->fields)._firstChar + iVar13),
                 (uint8_t *)&(pSVar12->fields)._firstChar,(pSVar12->fields)._stringLength * 2);
      return pSVar9;
    }
  }
  return pSVar9;
}


// RVA 0x7f2be0


void BugReporting_BugReportSnapshot___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BugReporting_BugReportSnapshot_StaticFields *pBVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<string>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this,_Method_Helpers_Events_Event<string>__ctor__);
  BugReporting_BugReportSnapshot_TypeInfo->static_fields->OnBugReportBeingCreated =
       (Helpers_Events_Event_string__o *)__this;
  pBVar3 = BugReporting_BugReportSnapshot_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


