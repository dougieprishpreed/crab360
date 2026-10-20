// RVA 0x7d61e0


System_String_o *
Helpers_CommandLineArguments_CommandLineArgumentsHelper__get_ApplicationExecutionPath
          (MethodInfo *method)

{
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
  }
  return Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
         _ApplicationExecutionPath_k__BackingField;
}


// RVA 0x7d62d0


void Helpers_CommandLineArguments_CommandLineArgumentsHelper__set_ApplicationExecutionPath
               (System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_CommandLineArguments_CommandLineArgumentsHelper_StaticFields *pHVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
  }
  Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
  _ApplicationExecutionPath_k__BackingField = value;
  pHVar3 = Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pHVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pHVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7d6230


Helpers_CommandLineArguments_CommandLineArgumentData_array *
Helpers_CommandLineArguments_CommandLineArgumentsHelper__get_CommandLineArguments
          (MethodInfo *method)

{
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
  }
  return Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
         _CommandLineArguments_k__BackingField;
}


// RVA 0x7d5aa0


bool Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
               (System_String_o *flag,bool isCaseSensitive,MethodInfo *method)

{
  bool bVar1;
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_18;
  
  HStack_18.fields.Flag = (System_String_o *)0x0;
  HStack_18.fields.ArgumentsData = (System_String_array *)0x0;
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar1 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                    (flag,&HStack_18,isCaseSensitive);
  return bVar1;
}


// RVA 0x7d5b10


bool Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
               (System_String_o *flag,
               Helpers_CommandLineArguments_CommandLineArgumentData_o *argumentData,
               bool isCaseSensitive,MethodInfo *method)

{
  Helpers_CommandLineArguments_CommandLineArgumentData_array *pHVar1;
  System_String_o *a;
  System_String_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  uint16_t uVar6;
  System_String_o *__this;
  uint uVar7;
  
  (argumentData->fields).Flag = (System_String_o *)0x0;
  (argumentData->fields).ArgumentsData = (System_String_array *)0x0;
  if ((flag == (System_String_o *)0x0) || ((flag->fields)._stringLength < 2)) {
LAB_1807d5cc6:
    bVar4 = false;
  }
  else {
    __this = System_String__Trim(flag);
    if (__this == (System_String_o *)0x0) {
LAB_1807d5ce6:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    uVar6 = System_String__get_Chars(__this,0);
    if (uVar6 == 0x2d) {
      __this = System_String__Substring(__this,1);
    }
    uVar7 = 0;
    while( true ) {
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      pHVar1 = Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
               _CommandLineArguments_k__BackingField;
      if (pHVar1 == (Helpers_CommandLineArguments_CommandLineArgumentData_array *)0x0)
      goto LAB_1807d5ce6;
      if ((int)pHVar1->max_length <= (int)uVar7) goto LAB_1807d5cc6;
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      pHVar1 = Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
               _CommandLineArguments_k__BackingField;
      if (pHVar1 == (Helpers_CommandLineArguments_CommandLineArgumentData_array *)0x0)
      goto LAB_1807d5ce6;
      if ((uint)pHVar1->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar5;
      }
      a = pHVar1->m_Items[(int)uVar7].fields.Flag;
      pSVar2 = pHVar1->m_Items[(int)uVar7].fields.ArgumentsData;
      bVar4 = System_String__Equals(a,__this,isCaseSensitive ^ 1 | 2);
      if (bVar4) break;
      uVar7 = uVar7 + 1;
    }
    (argumentData->fields).Flag = a;
    (argumentData->fields).ArgumentsData = pSVar2;
    func_0x00018044ee10(argumentData,0);
    bVar4 = true;
  }
  return bVar4;
}


// RVA 0x7d6280


System_String_o *
Helpers_CommandLineArguments_CommandLineArgumentsHelper__get_LaunchArgsAsFullString
          (MethodInfo *method)

{
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
  }
  return Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
         _LaunchArgsAsFullString_k__BackingField;
}


// RVA 0x7d6340


void Helpers_CommandLineArguments_CommandLineArgumentsHelper__set_LaunchArgsAsFullString
               (System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
  }
  Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
  _LaunchArgsAsFullString_k__BackingField = value;
  ppSVar3 = &Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
             _LaunchArgsAsFullString_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7d5cf0


void Helpers_CommandLineArguments_CommandLineArgumentsHelper___cctor(MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  int length;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  uint16_t uVar6;
  System_String_array *value;
  System_String_o *pSVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  System_String_o *pSVar8;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar9;
  uint uVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  
  uStack_58 = (System_String_o *)0x0;
  uStack_50 = (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0;
  uStack_48 = (System_String_o *)0x0;
  uStack_40 = (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0;
  value = System_Environment__GetCommandLineArgs();
  pSVar7 = System_String__Join(_Str__,value);
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
  }
  Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
  _LaunchArgsAsFullString_k__BackingField = pSVar7;
  func_0x00018044ee10(&Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->
                       static_fields->_LaunchArgsAsFullString_k__BackingField,pSVar7);
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<CommandLineArgumentData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<CommandLineArgumentData>__ctor__);
  if (value != (System_String_array *)0x0) {
    if ((int)value->max_length != 0) {
      pSVar7 = value->m_Items[0];
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
      }
      Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
      _ApplicationExecutionPath_k__BackingField = pSVar7;
      func_0x00018044ee10(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->
                          static_fields,pSVar7);
      __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
                 _Method_System_Collections_Generic_List<string>__ctor__);
      pSVar7 = (System_String_o *)0x0;
      uVar10 = 1;
code_r0x0001807d5efd:
      do {
        if ((int)value->max_length <= (int)uVar10) goto code_r0x0001807d6091;
        if ((uint)value->max_length <= uVar10) break;
        pSVar8 = value->m_Items[(int)uVar10];
        bVar5 = System_String__IsNullOrWhiteSpace(pSVar8);
        if (!bVar5) {
          if (pSVar8 == (System_String_o *)0x0) goto code_r0x0001807d61c7;
          pSVar8 = System_String__Trim(pSVar8);
          if (pSVar8 == (System_String_o *)0x0) goto code_r0x0001807d61c7;
          uVar6 = System_String__get_Chars(pSVar8,0);
          if (uVar6 != 0x2d) {
            uVar6 = System_String__get_Chars(pSVar8,0);
            if (uVar6 == 0x22) {
              pSVar8 = System_String__Substring
                                 (pSVar8,1,(pSVar8->fields)._stringLength + -1);
              if (pSVar8 == (System_String_o *)0x0) goto code_r0x0001807d61c7;
            }
            uVar6 = System_String__get_Chars
                              (pSVar8,(pSVar8->fields)._stringLength + -1);
            if (uVar6 == 0x22) {
              System_String__Substring
                        (pSVar8,0,(pSVar8->fields)._stringLength + -1);
            }
            if (__this_00 ==
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto code_r0x0001807d61c7;
            FUN_1800036f0(__this_00);
            uVar10 = uVar10 + 1;
            goto code_r0x0001807d5efd;
          }
          if (pSVar7 != (System_String_o *)0x0) {
            if (__this_00 ==
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto code_r0x0001807d61c7;
            pUVar9 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                               (__this_00,_Method_System_Collections_Generic_List<string>_ToArray__)
            ;
            uStack_58 = pSVar7;
            func_0x00018044ee10(&uStack_58,pSVar7);
            uStack_50 = pUVar9;
            func_0x00018044ee10(&uStack_50,pUVar9);
            if (__this == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)0x0) goto code_r0x0001807d61c7;
            auStack_38._0_4_ = (float)uStack_58;
            auStack_38._4_4_ = uStack_58._4_4_;
            auStack_38._8_4_ = (undefined4)uStack_50;
            auStack_38._12_4_ = uStack_50._4_4_;
            FUN_18000b6f0(__this,auStack_38,
                          _Method_System_Collections_Generic_List<CommandLineArgumentData>_Add__);
            length = (__this_00->fields)._size;
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            (__this_00->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
            }
          }
          pSVar7 = System_String__Substring(pSVar8,1);
        }
        uVar10 = uVar10 + 1;
      } while( true );
    }
code_r0x0001807d61cd:
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x0001807d61c7:
  /*NullRef*/ THROW();
  return;
code_r0x0001807d6091:
  if (pSVar7 == (System_String_o *)0x0) {
    if (__this != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) {
code_r0x0001807d6160:
      pUVar9 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                         (__this,
                          _Method_System_Collections_Generic_List<CommandLineArgumentData>_ToArray__
                         );
      Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
      _CommandLineArguments_k__BackingField =
           (Helpers_CommandLineArguments_CommandLineArgumentData_array *)pUVar9;
      func_0x00018044ee10(&Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->
                           static_fields->_CommandLineArguments_k__BackingField,pUVar9);
      return;
    }
  }
  else if (__this_00 !=
           (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
    pUVar9 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                       (__this_00,_Method_System_Collections_Generic_List<string>_ToArray__);
    uStack_48 = pSVar7;
    func_0x00018044ee10(&uStack_48,pSVar7);
    uStack_40 = pUVar9;
    func_0x00018044ee10(&uStack_40,pUVar9);
    lVar4 = _Method_System_Collections_Generic_List<CommandLineArgumentData>_Add__;
    if (__this != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) {
      piVar1 = &this->_version;
      *piVar1 = *piVar1 + 1;
      pUVar9 = this->_items;
      if (pUVar9 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0) {
        uVar10 = this->_size;
        if (uVar10 < (uint)pUVar9->max_length) {
          this->_size = uVar10 + 1;
          if ((uint)pUVar9->max_length <= uVar10) goto code_r0x0001807d61cd;
          pfVar2 = &pUVar9->m_Items[0].fields.Time + (longlong)(int)uVar10 * 4;
          *pfVar2 = (float)uStack_48;
          pfVar2[1] = (float)uStack_48._4_4_;
          (((Unity_Cinemachine_TargetPositionCache_CacheCurve_Item_o *)(pfVar2 + 2))->fields).Pos.
          fields.x = (undefined4)uStack_40;
          pfVar2[3] = uStack_40._4_4_;
          func_0x00018044ee10(&pUVar9->m_Items[0].fields.Time + (longlong)(int)uVar10 * 4,0);
        }
        else {
          auStack_38._0_4_ = (float)uStack_48;
          auStack_38._4_4_ = uStack_48._4_4_;
          auStack_38._8_4_ = (undefined4)uStack_40;
          auStack_38._12_4_ = uStack_40._4_4_;
          System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                    ((System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)__this,
                     (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_38,
                     *(MethodInfo_DF1B70 **)
                      (*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x70));
        }
        goto code_r0x0001807d6160;
      }
    }
  }
  goto code_r0x0001807d61c7;
}


