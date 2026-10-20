// RVA 0x865550


bool World_UI_MainMenuScreen_DoomsdayClock__get_IsDoomsdayClockEnabled
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return (RemoteConfigManager_TypeInfo->static_fields->_DoomsdayClockEndDate_k__BackingField).fields
         .hasValue;
}


// RVA 0x8655f0


System_Nullable_DateTime__o *
World_UI_MainMenuScreen_DoomsdayClock__get_TargetEndTime
          (System_Nullable_DateTime__o *__return_storage_ptr__,
          World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  RemoteConfigManager_StaticFields *pRVar1;
  uint64_t uVar2;
  undefined7 uVar3;
  
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields;
  uVar3 = *(undefined7 *)&(pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.field_0x1;
  uVar2 = (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData;
  (__return_storage_ptr__->fields).hasValue =
       (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.hasValue;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
  (__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  return __return_storage_ptr__;
}


// RVA 0x864bb0


void World_UI_MainMenuScreen_DoomsdayClock__Awake
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  System_Nullable_DateTime__o *pSVar1;
  RemoteConfigManager_StaticFields *pRVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar5;
  double dVar6;
  bool bVar7;
  int32_t iVar8;
  System_DateTime_o value;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  UnityEngine_GameObject_o *__this_00;
  int value_00;
  int32_t aiStackX_18 [2];
  System_TimeSpan_Fields SStackX_20;
  System_DateTime_Fields SStack_38;
  System_Nullable_T__Fields aSStack_30 [2];
  
  SStackX_20._ticks = 0;
  SStack_38._dateData = 0;
  aSStack_30[0].hasValue = false;
  aSStack_30[0]._1_7_ = 0;
  aSStack_30[0].value = (Il2CppObject *)0x0;
  bVar7 = World_UI_MainMenuScreen_DoomsdayClock__IsStillPlayable(__this);
  if (bVar7) {
    pSVar1 = &RemoteConfigManager_TypeInfo->static_fields->_DoomsdayClockEndDate_k__BackingField;
    aSStack_30[0].hasValue = (pSVar1->fields).hasValue;
    aSStack_30[0]._1_7_ = *(undefined7 *)&(pSVar1->fields).field_0x1;
    aSStack_30[0].value =
         (Il2CppObject *)
         (RemoteConfigManager_TypeInfo->static_fields->_DoomsdayClockEndDate_k__BackingField).fields
         .value.fields._dateData;
    if ((char)*(undefined4 *)&pSVar1->fields == '\0') {
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_00,false);
        return;
      }
    }
    else {
      SStack_38._dateData = (uint64_t)System_DateTime__get_Now();
      value = System_DateTime__ToUniversalTime((System_DateTime_o)&SStack_38);
      pRVar2 = RemoteConfigManager_TypeInfo->static_fields;
      aSStack_30[0].hasValue = (pRVar2->_DoomsdayClockEndDate_k__BackingField).fields.hasValue;
      aSStack_30[0]._1_7_ =
           *(undefined7 *)&(pRVar2->_DoomsdayClockEndDate_k__BackingField).fields.field_0x1;
      aSStack_30[0].value =
           (Il2CppObject *)
           (pRVar2->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData;
      SStack_38._dateData =
           (uint64_t)
           System_Nullable<CancellationToken>__get_Value
                     ((System_Nullable_T__o *)aSStack_30,
                      _Method_System_Nullable<DateTime>_get_Value__);
      SStackX_20._ticks =
           (int64_t)System_DateTime__Subtract((System_DateTime_o)&SStack_38,value)
      ;
      iVar8 = System_TimeSpan__get_Days((System_TimeSpan_o)&SStackX_20);
      if (1 < iVar8) {
        locKey = this->_xDaysRemainingToDDayDateLocKey;
        iVar8 = System_TimeSpan__get_Days((System_TimeSpan_o)&SStackX_20);
        LocalizedStringExt__SetVariable(locKey,_Str_NumDaysRemaining,iVar8);
        pUVar3 = this->_dateLocHandler;
        if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar3,this->_xDaysRemainingToDDayDateLocKey);
          pTVar4 = this->_remainingTimeText;
          aiStackX_18[0] =
               System_TimeSpan__get_Days((System_TimeSpan_o)&SStackX_20);
          pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
          pSVar10 = System_String__Format
                              (_Str__0__Days_remaining_until_the_end_the_Demo_finishes,pIVar9);
          if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
            (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                      (pTVar4,pSVar10,(pTVar4->klass->vtable)._66_set_text.method);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      dVar6 = System_TimeSpan__get_TotalHours((System_TimeSpan_o)&SStackX_20);
      dVar6 = (double)func_0x0001804e3410(SUB84((double)(float)dVar6,0));
      value_00 = (int)dVar6;
      if (2 < value_00) {
        LocalizedStringExt__SetVariable
                  (this->_xHoursRemainingToDDayDateLocKey,_Str_NumHoursRemaining,value_00
                   );
        pUVar3 = this->_dateLocHandler;
        if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar3,this->_xHoursRemainingToDDayDateLocKey);
          pTVar4 = this->_remainingTimeText;
          aiStackX_18[0] = value_00;
          pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
          pSVar10 = System_String__Format
                              (_Str_Only__0__Hours_remaining_until_the_end_of_the_Demo_,pIVar9);
          if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
            (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                      (pTVar4,pSVar10,(pTVar4->klass->vtable)._66_set_text.method);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      pUVar3 = this->_dateLocHandler;
      if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar3,this->_closureImminentToDDayDateLocKey);
        pTVar4 = this->_remainingTimeText;
        if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                    (pTVar4,_Str_End_of_the_Demo_is_imminent___Thanks_for_playing__Join_our_D,
                     (pTVar4->klass->vtable)._66_set_text.method);
          return;
        }
      }
    }
  }
  else {
    pSVar10 = System_String__Concat(_Str_DDAY_,this->_registryKey);
    BetterPrefs__SetBool(pSVar10,true,true);
    pUVar3 = this->_dateLocHandler;
    if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar3,this->_gamePassedDDayDateLocKey);
      pTVar4 = this->_remainingTimeText;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                  (pTVar4,_Str_The_Demo_has_now_finished___Thank_you_for_playing_and_follow,
                   (pTVar4->klass->vtable)._66_set_text.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8654a0


void World_UI_MainMenuScreen_DoomsdayClock__Start
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar4;
  
  bVar3 = World_UI_MainMenuScreen_DoomsdayClock__get_IsDoomsdayClockEnabled
                    (__this);
  if (bVar3) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808654f1;
    uVar4 = 1;
  }
  else {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001808654f1:
      /*NullRef*/ THROW();
      return;
    }
    uVar4 = 0;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  uVar4,0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x865220


bool World_UI_MainMenuScreen_DoomsdayClock__IsStillPlayable
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  RemoteConfigManager_StaticFields *pRVar4;
  System_DateTime_o t2;
  System_DateTime_Fields t1;
  bool bVar5;
  System_String_o *uniqueKeyName;
  System_DateTime_Fields SStackX_18;
  undefined1 uStack_10;
  
  SStackX_18._dateData = 0;
  bVar5 = World_UI_MainMenuScreen_DoomsdayClock__get_IsDoomsdayClockEnabled
                    (__this);
  if (!bVar5) {
    return true;
  }
  SStackX_18._dateData = (uint64_t)System_DateTime__get_Now();
  SStackX_18._dateData =
       (uint64_t)System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_18);
  t1._dateData = SStackX_18._dateData;
  pRVar4 = RemoteConfigManager_TypeInfo->static_fields;
  uVar3 = *(undefined4 *)
           ((longlong)&(pRVar4->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData
           + 1);
  uVar2 = *(undefined2 *)
           ((longlong)&(pRVar4->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData
           + 5);
  uVar1 = *(undefined1 *)
           ((longlong)&(pRVar4->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData
           + 7);
  uStack_10 = (undefined1)
              ((ulonglong)
               *(undefined8 *)&(pRVar4->_DoomsdayClockEndDate_k__BackingField).fields.field_0x1 >>
              0x38);
  if ((pRVar4->_DoomsdayClockEndDate_k__BackingField).fields.hasValue != false) {
    t2.fields._dateData._1_4_ = uVar3;
    t2.fields._dateData._0_1_ = uStack_10;
    t2.fields._dateData._5_2_ = uVar2;
    t2.fields._dateData._7_1_ = uVar1;
    bVar5 = System_DateTime__op_LessThan((System_DateTime_o)t1._dateData,t2);
    if (bVar5) {
      uniqueKeyName =
           System_String__Concat(_Str_DDAY_,this->_registryKey);
      bVar5 = BetterPrefs__HasKey(uniqueKeyName);
      return !bVar5;
    }
  }
  return false;
}


// RVA 0x8651a0


bool World_UI_MainMenuScreen_DoomsdayClock__HasRegistryKeyBeenSet
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  System_String_o *__this_00;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_18 [2];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bdf633 == '\0') {
    uStack_30 = (ulonglong)&UNK_1808651be;
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    cRam0000000184bdf633 = '\x01';
  }
  if (cRam0000000184bdf636 == '\0') {
    uStack_30 = (ulonglong)&UNK_1808651da;
    il2cpp_init_metadata(&Str_DDAY_);
    cRam0000000184bdf636 = '\x01';
  }
  uStack_30 = (ulonglong)&UNK_1808651f4;
  __this_00 = System_String__Concat(_Str_DDAY_,this->_registryKey);
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_18086520c;
    func_0x00018044fe60();
  }
  auStack_38 = (undefined1  [8])0x0;
  uStack_30 = 0;
  apUStackX_18[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_18;
  if (__this_00 == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((__this_00->fields)._stringLength == 0) {
    thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
    ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                    ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
    UStack_18.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_18.fields.Length = 0;
    UStack_18.fields._12_4_ = 0;
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_18,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
    UStack_48.fields.Ptr = UStack_18.fields.Ptr;
    UStack_48.fields.Length = UStack_18.fields.Length;
    UStack_48.fields._12_4_ = UStack_18.fields._12_4_;
  }
  else {
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(__this_00);
    uStack_30 = (ulonglong)(uint)(__this_00->fields)._stringLength;
    apUStackX_18[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   ((System_Span_T__o *)auStack_38,
                    _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_18[0],(int32_t)uStack_30,
               (MethodInfo_627650 *)0x0);
  }
  if (_DAT_184bf2eb0 == (code *)0x0) {
    _DAT_184bf2eb0 = (code *)FUN_18044fe30(&UNK_183ace610);
  }
  uVar1 = (*_DAT_184bf2eb0)(&UStack_48);
  return (bool)uVar1;
}


// RVA 0x865410


void World_UI_MainMenuScreen_DoomsdayClock__SetDDay
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__bool__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *key;
  bool bVar4;
  bool abStackX_8 [16];
  
  key = System_String__Concat(_Str_DDAY_,this->_registryKey);
  abStackX_8[0] = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,abStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__bool>_TryGetValue__);
    bVar4 = abStackX_8[0] != true;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,true,_Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__);
      if (!bVar3 || bVar4) {
        UnityEngine_PlayerPrefs__SetInt(key,1);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8650e0


void World_UI_MainMenuScreen_DoomsdayClock__ClearDDay
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  System_Collections_Generic_Dictionary_string__int__o *__this_00;
  System_Collections_Generic_Dictionary_string__string__o *__this_01;
  System_Collections_Generic_Dictionary_string__bool__o *__this_02;
  System_Collections_Generic_Dictionary_string__float__o *pSVar3;
  System_Collections_Generic_IEqualityComparer_TKey__o *pSVar4;
  System_Int32_array *pSVar5;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  bool bVar14;
  char cVar15;
  uint uVar16;
  System_String_o *str;
  longlong lVar17;
  longlong *plVar18;
  uint uVar19;
  
  str = System_String__Concat(_Str_DDAY_,this->_registryKey);
  bVar14 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                     (str);
  if (bVar14) {
    return;
  }
  bVar14 = UnityEngine_PlayerPrefs__HasKey(str);
  if (!bVar14) {
    return;
  }
  UnityEngine_PlayerPrefs__DeleteKey(str);
  UnityEngine_PlayerPrefs__Save();
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this_00 = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this_00 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
code_r0x0001805bbc3d:
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Dictionary<object__bool>__Remove
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,(Il2CppObject *)str,
             _Method_System_Collections_Generic_Dictionary<string__int>_Remove__);
  __this_01 = BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (__this_01 == (System_Collections_Generic_Dictionary_string__string__o *)0x0)
  goto code_r0x0001805bbc3d;
  System_Collections_Generic_Dictionary<object__object>__Remove
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,(Il2CppObject *)str,
             _Method_System_Collections_Generic_Dictionary<string__string>_Remove__);
  __this_02 = BetterPrefs_TypeInfo->static_fields->_boolCache;
  if (__this_02 == (System_Collections_Generic_Dictionary_string__bool__o *)0x0)
  goto code_r0x0001805bbc3d;
  System_Collections_Generic_Dictionary<object__bool>__Remove
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,(Il2CppObject *)str,
             _Method_System_Collections_Generic_Dictionary<string__bool>_Remove__);
  lVar12 = _Method_System_Collections_Generic_Dictionary<string__float>_Remove__;
  pSVar3 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar3 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
  goto code_r0x0001805bbc3d;
  if (str == (System_String_o *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(5);
  }
  if ((pSVar3->fields)._buckets != (System_Int32_array *)0x0) {
    pSVar4 = (pSVar3->fields)._comparer;
    if (pSVar4 == (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0) {
      if (str == (System_String_o *)0x0) goto LAB_18183c07a;
      uVar16 = (*(str->klass->vtable)._2_GetHashCode.methodPtr)
                         (str,(str->klass->vtable)._2_GetHashCode.method);
    }
    else {
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 8);
      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = FUN_18044d630(lVar17);
      }
      uVar16 = FUN_1800043c0(1,lVar17,pSVar4,str);
    }
    pSVar5 = (pSVar3->fields)._buckets;
    if (pSVar5 == (System_Int32_array *)0x0) {
LAB_18183c07a:
      /*NullRef*/ THROW();
      return;
    }
    uVar19 = (uint)((longlong)((ulonglong)uVar16 & 0xffffffff7fffffff) %
                   (longlong)(int)pSVar5->max_length);
    if ((uint)pSVar5->max_length <= uVar19) {
LAB_18183c080:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar13 = pSVar5->m_Items[(int)uVar19] - 1;
    uVar11 = 0xffffffff;
    while (uVar10 = uVar13, -1 < (int)uVar10) {
      pSVar6 = (pSVar3->fields)._entries;
      if (pSVar6 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
      goto LAB_18183c07a;
      if ((uint)pSVar6->max_length <= uVar10) goto LAB_18183c080;
      if (pSVar6->m_Items[uVar10].fields.hashCode == (uVar16 & 0x7fffffff)) {
        pSVar4 = (pSVar3->fields)._comparer;
        if (pSVar4 == (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0) {
          plVar18 = (longlong *)
                    FUN_180028170(*(undefined8 *)
                                   (*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 0x18));
          if (plVar18 == (longlong *)0x0) goto LAB_18183c07a;
          cVar15 = (**(code **)(*plVar18 + 0x1b8))
                             (plVar18,pSVar6->m_Items[uVar10].fields.key,str,
                              *(undefined8 *)(*plVar18 + 0x1c0));
        }
        else {
          pIVar7 = pSVar6->m_Items[uVar10].fields.key;
          lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 8);
          if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
            lVar17 = FUN_18044d630(lVar17);
          }
          cVar15 = FUN_180004330(0,lVar17,pSVar4,pIVar7,str);
        }
        if (cVar15 != '\0') {
          if ((int)uVar11 < 0) {
            pSVar5 = (pSVar3->fields)._buckets;
            if (pSVar5 == (System_Int32_array *)0x0) goto LAB_18183c07a;
            if ((uint)pSVar5->max_length <= uVar19) goto LAB_18183c080;
            pSVar5->m_Items[(int)uVar19] = pSVar6->m_Items[uVar10].fields.next + 1;
          }
          else {
            pSVar8 = (pSVar3->fields)._entries;
            if (pSVar8 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
            goto LAB_18183c07a;
            if ((uint)pSVar8->max_length <= uVar11) goto LAB_18183c080;
            pSVar8->m_Items[(int)uVar11].fields.next = pSVar6->m_Items[uVar10].fields.next;
          }
          pSVar6->m_Items[uVar10].fields.hashCode = -1;
          pSVar6->m_Items[uVar10].fields.next = (pSVar3->fields)._freeList;
          pSVar6->m_Items[uVar10].fields.key = (Il2CppObject *)0x0;
          uVar1 = (pSVar3->fields)._freeCount;
          uVar2 = (pSVar3->fields)._version;
          (pSVar3->fields)._freeCount = uVar1 + 1;
          (pSVar3->fields)._version = uVar2 + 1;
          (pSVar3->fields)._freeList = uVar10;
          return;
        }
      }
      uVar11 = uVar10;
      uVar13 = pSVar6->m_Items[uVar10].fields.next;
    }
  }
  return;
}


// RVA 0x865160


System_String_o *
World_UI_MainMenuScreen_DoomsdayClock__GenerateRegistryKey
          (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  
  pSVar3 = _Str_DDAY_;
  pSVar7 = this->_registryKey;
  if ((_Str_DDAY_ == (System_String_o *)0x0) || ((_Str_DDAY_->fields)._stringLength == 0)) {
    if ((pSVar7 != (System_String_o *)0x0) && ((pSVar7->fields)._stringLength != 0)) {
      return pSVar7;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((pSVar7 == (System_String_o *)0x0) || ((pSVar7->fields)._stringLength == 0)) {
    return _Str_DDAY_;
  }
  iVar1 = (_Str_DDAY_->fields)._stringLength;
  pSVar4 = (System_String_o *)func_0x000180474550((pSVar7->fields)._stringLength + iVar1,pSVar7,0);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  if ((pSVar3->fields)._stringLength <= (pSVar4->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar3->fields)._firstChar,
               (pSVar3->fields)._stringLength * 2);
    if ((pSVar7->fields)._stringLength <= (pSVar4->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar7->fields)._firstChar,(pSVar7->fields)._stringLength * 2);
      return pSVar4;
    }
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
  System_IndexOutOfRangeException___ctor(pSVar6);
  uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar6,uVar5);
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


// RVA 0x865500


void World_UI_MainMenuScreen_DoomsdayClock___ctor
               (World_UI_MainMenuScreen_DoomsdayClock_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_registryKey = _Str_PP3_1;
  func_0x00018044ee10(&this->_registryKey,_Str_PP3_1);
  return;
}


