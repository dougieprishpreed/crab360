// RVA 0x7db8b0


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_StartingLevel(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = BetterPrefs__GetInt(_Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti,0,
                              true);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (99 < iVar1) {
    return 99;
  }
  return iVar1;
}


// RVA 0x7dbdb0


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_StartingLevel
               (int32_t value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  System_String_o *key;
  bool bVar2;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [4];
  
  if (value < 100) {
    if (value < 0) {
      value._0_1_ = false;
      value._1_1_ = false;
      value._2_1_ = false;
      value._3_1_ = false;
    }
  }
  else {
    value._0_1_ = true;
    value._1_1_ = false;
    value._2_1_ = false;
    value._3_1_ = false;
  }
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    bVar3 = aSStackX_8[0] !=
            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
            )value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                BetterPrefs_TypeInfo->static_fields->_intCache;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      System_Collections_Generic_Dictionary<object__int>__set_Item
                (__this_00,(Il2CppObject *)key,value,
                 _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
      if (!bVar2 || bVar3) {
        UnityEngine_PlayerPrefs__SetInt(key,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db9a0


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_StartingTime(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = BetterPrefs__GetInt(_Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti,0,
                              true);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x3c0 < iVar1) {
    return 0x3c0;
  }
  return iVar1;
}


// RVA 0x7dbeb0


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_StartingTime
               (int32_t value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  System_String_o *key;
  bool bVar2;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [4];
  
  if (value < 0x3c1) {
    if (value < 0) {
      value._0_1_ = false;
      value._1_1_ = false;
      value._2_1_ = false;
      value._3_1_ = false;
    }
  }
  else {
    value._0_1_ = true;
    value._1_1_ = true;
    value._2_1_ = false;
    value._3_1_ = false;
  }
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    bVar3 = aSStackX_8[0] !=
            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
            )value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                BetterPrefs_TypeInfo->static_fields->_intCache;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      System_Collections_Generic_Dictionary<object__int>__set_Item
                (__this_00,(Il2CppObject *)key,value,
                 _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
      if (!bVar2 || bVar3) {
        UnityEngine_PlayerPrefs__SetInt(key,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db560


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_ExtinctionLevel(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  System_String_o *key;
  bool bVar2;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value;
  int32_t iVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    if (!bVar2) {
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                  BetterPrefs_TypeInfo->static_fields->_intCache;
      value = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )UnityEngine_PlayerPrefs__GetInt(key,0);
      if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
      goto LAB_1805bbfc7;
      System_Collections_Generic_Dictionary<object__int>__set_Item
                (__this_00,(Il2CppObject *)key,(int32_t)value,
                 _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
      aSStackX_8[0] = value;
    }
    iVar3._0_1_ = aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult;
    iVar3._1_1_ = aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult;
    iVar3._2_1_ = aSStackX_8[0].SerializeUnityFieldsTrueResult;
    iVar3._3_1_ = aSStackX_8[0].SerializeUnityFieldsFalseResult;
    return iVar3;
  }
LAB_1805bbfc7:
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7dba60


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_ExtinctionLevel
               (int32_t value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  System_String_o *key;
  bool bVar2;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [4];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    bVar3 = aSStackX_8[0] !=
            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
            )value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                BetterPrefs_TypeInfo->static_fields->_intCache;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      System_Collections_Generic_Dictionary<object__int>__set_Item
                (__this_00,(Il2CppObject *)key,value,
                 _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
      if (!bVar2 || bVar3) {
        UnityEngine_PlayerPrefs__SetInt(key,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db6f0


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_StartingAttack_Primary(MethodInfo *method)

{
  code *pcVar1;
  System_String_o *uniqueKeyName;
  int32_t iVar2;
  longlong *plVar3;
  int32_t *piVar4;
  longlong lVar5;
  undefined4 auStackX_10 [4];
  int32_t aiStackX_20 [2];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar5 = _Method_BetterPrefs_GetEnum<EAttackAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_GetEnum<EAttackAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  auStackX_10[0] = 0;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),auStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar3,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar4 = (int32_t *)func_0x00018044eff0();
    iVar2 = *piVar4;
    aiStackX_20[0] = BetterPrefs__GetInt(uniqueKeyName,iVar2,true);
    plVar3 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar5 = **(longlong **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(lVar5 + 0x40)) {
        piVar4 = (int32_t *)func_0x00018044eff0();
        return *piVar4;
      }
      FUN_18044ee50(plVar3,lVar5);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7dbbf0


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_StartingAttack_Primary
               (int32_t value,MethodInfo *method)

{
  int32_t value_00;
  code *pcVar1;
  longlong lVar2;
  System_String_o *uniqueKeyName;
  longlong *plVar3;
  int32_t *piVar4;
  int32_t aiStackX_10 [6];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar2 = _Method_BetterPrefs_SetEnum<EAttackAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_SetEnum<EAttackAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  aiStackX_10[0] = value;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar2 + 0x38),aiStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      piVar4 = (int32_t *)func_0x00018044eff0();
      value_00 = *piVar4;
      BetterPrefs__SetInt(uniqueKeyName,value_00,true);
      return;
    }
    FUN_18044ee50(plVar3,_DAT_184bf8b38);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db760


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_StartingAttack_Secondary
                  (MethodInfo *method)

{
  code *pcVar1;
  System_String_o *uniqueKeyName;
  int32_t iVar2;
  longlong *plVar3;
  int32_t *piVar4;
  longlong lVar5;
  undefined4 auStackX_10 [4];
  int32_t aiStackX_20 [2];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar5 = _Method_BetterPrefs_GetEnum<EAttackAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_GetEnum<EAttackAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  auStackX_10[0] = 0;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),auStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar3,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar4 = (int32_t *)func_0x00018044eff0();
    iVar2 = *piVar4;
    aiStackX_20[0] = BetterPrefs__GetInt(uniqueKeyName,iVar2,true);
    plVar3 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar5 = **(longlong **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(lVar5 + 0x40)) {
        piVar4 = (int32_t *)func_0x00018044eff0();
        return *piVar4;
      }
      FUN_18044ee50(plVar3,lVar5);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7dbc60


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_StartingAttack_Secondary
               (int32_t value,MethodInfo *method)

{
  int32_t value_00;
  code *pcVar1;
  longlong lVar2;
  System_String_o *uniqueKeyName;
  longlong *plVar3;
  int32_t *piVar4;
  int32_t aiStackX_10 [6];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar2 = _Method_BetterPrefs_SetEnum<EAttackAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_SetEnum<EAttackAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  aiStackX_10[0] = value;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar2 + 0x38),aiStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      piVar4 = (int32_t *)func_0x00018044eff0();
      value_00 = *piVar4;
      BetterPrefs__SetInt(uniqueKeyName,value_00,true);
      return;
    }
    FUN_18044ee50(plVar3,_DAT_184bf8b38);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db7d0


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_StartingAttack_Ultimate
                  (MethodInfo *method)

{
  code *pcVar1;
  System_String_o *uniqueKeyName;
  int32_t iVar2;
  longlong *plVar3;
  int32_t *piVar4;
  longlong lVar5;
  undefined4 auStackX_10 [4];
  int32_t aiStackX_20 [2];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar5 = _Method_BetterPrefs_GetEnum<EAttackAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_GetEnum<EAttackAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  auStackX_10[0] = 0;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),auStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar3,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar4 = (int32_t *)func_0x00018044eff0();
    iVar2 = *piVar4;
    aiStackX_20[0] = BetterPrefs__GetInt(uniqueKeyName,iVar2,true);
    plVar3 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar5 = **(longlong **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(lVar5 + 0x40)) {
        piVar4 = (int32_t *)func_0x00018044eff0();
        return *piVar4;
      }
      FUN_18044ee50(plVar3,lVar5);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7dbcd0


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_StartingAttack_Ultimate
               (int32_t value,MethodInfo *method)

{
  int32_t value_00;
  code *pcVar1;
  longlong lVar2;
  System_String_o *uniqueKeyName;
  longlong *plVar3;
  int32_t *piVar4;
  int32_t aiStackX_10 [6];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar2 = _Method_BetterPrefs_SetEnum<EAttackAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_SetEnum<EAttackAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  aiStackX_10[0] = value;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar2 + 0x38),aiStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      piVar4 = (int32_t *)func_0x00018044eff0();
      value_00 = *piVar4;
      BetterPrefs__SetInt(uniqueKeyName,value_00,true);
      return;
    }
    FUN_18044ee50(plVar3,_DAT_184bf8b38);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db840


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_StartingDash(MethodInfo *method)

{
  code *pcVar1;
  System_String_o *uniqueKeyName;
  int32_t iVar2;
  longlong *plVar3;
  int32_t *piVar4;
  longlong lVar5;
  undefined4 auStackX_10 [4];
  int32_t aiStackX_20 [2];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar5 = _Method_BetterPrefs_GetEnum<EDashAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_GetEnum<EDashAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  auStackX_10[0] = 0;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),auStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar3,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar4 = (int32_t *)func_0x00018044eff0();
    iVar2 = *piVar4;
    aiStackX_20[0] = BetterPrefs__GetInt(uniqueKeyName,iVar2,true);
    plVar3 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar5 = **(longlong **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(lVar5 + 0x40)) {
        piVar4 = (int32_t *)func_0x00018044eff0();
        return *piVar4;
      }
      FUN_18044ee50(plVar3,lVar5);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7dbd40


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_StartingDash
               (int32_t value,MethodInfo *method)

{
  int32_t value_00;
  code *pcVar1;
  longlong lVar2;
  System_String_o *uniqueKeyName;
  longlong *plVar3;
  int32_t *piVar4;
  int32_t aiStackX_10 [6];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar2 = _Method_BetterPrefs_SetEnum<EDashAbilityId>__;
  if (*(longlong *)(_Method_BetterPrefs_SetEnum<EDashAbilityId>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  aiStackX_10[0] = value;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar2 + 0x38),aiStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      piVar4 = (int32_t *)func_0x00018044eff0();
      value_00 = *piVar4;
      BetterPrefs__SetInt(uniqueKeyName,value_00,true);
      return;
    }
    FUN_18044ee50(plVar3,_DAT_184bf8b38);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db690


bool DebugHelpers_GameplayOverrideSettings__get_EDITOR_OverrideStartingMutagenPoints
               (MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__bool__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  undefined1 uVar4;
  int32_t iVar5;
  bool abStackX_8 [8];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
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
    if (bVar3) {
      return abStackX_8[0];
    }
    iVar5 = UnityEngine_PlayerPrefs__GetInt(key,0);
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,iVar5 != 0,_Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__)
      ;
      return iVar5 != 0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7dbb90


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_OverrideStartingMutagenPoints
               (bool value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__bool__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  bool bVar4;
  bool abStackX_8 [16];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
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
    bVar4 = abStackX_8[0] != value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,value,_Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__);
      if (!bVar3 || bVar4) {
        UnityEngine_PlayerPrefs__SetInt(key,(uint)value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db920


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_StartingMutagenPoints(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = BetterPrefs__GetInt(_Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti,0,
                              true);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (999 < iVar1) {
    return 999;
  }
  return iVar1;
}


// RVA 0x7dbe30


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_StartingMutagenPoints
               (int32_t value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  System_String_o *key;
  bool bVar2;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [4];
  
  if (value < 1000) {
    if (value < 0) {
      value._0_1_ = false;
      value._1_1_ = false;
      value._2_1_ = false;
      value._3_1_ = false;
    }
  }
  else {
    value._0_1_ = true;
    value._1_1_ = true;
    value._2_1_ = false;
    value._3_1_ = false;
  }
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    bVar3 = aSStackX_8[0] !=
            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
            )value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                BetterPrefs_TypeInfo->static_fields->_intCache;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      System_Collections_Generic_Dictionary<object__int>__set_Item
                (__this_00,(Il2CppObject *)key,value,
                 _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
      if (!bVar2 || bVar3) {
        UnityEngine_PlayerPrefs__SetInt(key,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db5c0


int32_t DebugHelpers_GameplayOverrideSettings__get_EDITOR_ForcedDeathTip(MethodInfo *method)

{
  code *pcVar1;
  System_String_o *uniqueKeyName;
  int32_t iVar2;
  longlong *plVar3;
  int32_t *piVar4;
  longlong lVar5;
  undefined4 auStackX_10 [4];
  int32_t aiStackX_20 [2];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar5 = _Method_BetterPrefs_GetEnum<EContextualDeathTip>__;
  if (*(longlong *)(_Method_BetterPrefs_GetEnum<EContextualDeathTip>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  auStackX_10[0] = 0;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),auStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar3,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar4 = (int32_t *)func_0x00018044eff0();
    iVar2 = *piVar4;
    aiStackX_20[0] = BetterPrefs__GetInt(uniqueKeyName,iVar2,true);
    plVar3 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar5 = **(longlong **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(lVar5 + 0x40)) {
        piVar4 = (int32_t *)func_0x00018044eff0();
        return *piVar4;
      }
      FUN_18044ee50(plVar3,lVar5);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7dbac0


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_ForcedDeathTip
               (int32_t value,MethodInfo *method)

{
  int32_t value_00;
  code *pcVar1;
  longlong lVar2;
  System_String_o *uniqueKeyName;
  longlong *plVar3;
  int32_t *piVar4;
  int32_t aiStackX_10 [6];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_GeneralSetti;
  lVar2 = _Method_BetterPrefs_SetEnum<EContextualDeathTip>__;
  if (*(longlong *)(_Method_BetterPrefs_SetEnum<EContextualDeathTip>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  aiStackX_10[0] = value;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar2 + 0x38),aiStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      piVar4 = (int32_t *)func_0x00018044eff0();
      value_00 = *piVar4;
      BetterPrefs__SetInt(uniqueKeyName,value_00,true);
      return;
    }
    FUN_18044ee50(plVar3,_DAT_184bf8b38);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db630


bool DebugHelpers_GameplayOverrideSettings__get_EDITOR_IsPreAppliedEvolutionsEnabled
               (MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__bool__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  undefined1 uVar4;
  int32_t iVar5;
  bool abStackX_8 [8];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv;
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
    if (bVar3) {
      return abStackX_8[0];
    }
    iVar5 = UnityEngine_PlayerPrefs__GetInt(key,0);
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,iVar5 != 0,_Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__)
      ;
      return iVar5 != 0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7dbb30


void DebugHelpers_GameplayOverrideSettings__set_EDITOR_IsPreAppliedEvolutionsEnabled
               (bool value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__bool__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  bool bVar4;
  bool abStackX_8 [16];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv;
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
    bVar4 = abStackX_8[0] != value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,value,_Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__);
      if (!bVar3 || bVar4) {
        UnityEngine_PlayerPrefs__SetInt(key,(uint)value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db3c0


bool DebugHelpers_GameplayOverrideSettings__EDITOR_TryGetPreAppliedEvolutions
               (System_Collections_Generic_List_PreAppliedEvolutionData__o **evolutions,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  System_String_o *json;
  System_Collections_Generic_List_PreAppliedEvolutionData__o *pSVar3;
  int32_t index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  json = BetterPrefs__GetString
                   (_Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv,
                    (System_String_o *)0x0,true);
  pSVar3 = (System_Collections_Generic_List_PreAppliedEvolutionData__o *)
           JsonUtils__FromJsonAsList<object>
                     (json,_Method_JsonUtils_FromJsonAsList<PreAppliedEvolutionData>__);
  *evolutions = pSVar3;
  func_0x00018044ee10(evolutions,pSVar3);
  if (*evolutions == (System_Collections_Generic_List_PreAppliedEvolutionData__o *)0x0) {
code_r0x0001807db50b:
    /*NullRef*/ THROW();
    return (bool)uVar2;
  }
  index = ((*evolutions)->fields)._size;
code_r0x0001807db47f:
  index = index + -1;
  if (index < 0) {
    if (*evolutions == (System_Collections_Generic_List_PreAppliedEvolutionData__o *)0x0) {
      return false;
    }
    return 0 < ((*evolutions)->fields)._size;
  }
  if (*evolutions != (System_Collections_Generic_List_PreAppliedEvolutionData__o *)0x0)
  goto code_r0x0001807db48d;
  goto code_r0x0001807db506;
code_r0x0001807db48d:
  System_Collections_Generic_List<DataPoint<object>>__get_Item
            (&UStack_18,
             (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)*evolutions,index
             ,_Method_System_Collections_Generic_List<PreAppliedEvolutionData>_get_Item__);
  if (UStack_18.fields.displayName._4_4_ == 0) {
    if ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
        *evolutions ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      FUN_18044fdc0();
code_r0x0001807db506:
      FUN_18044fdc0();
      goto code_r0x0001807db50b;
    }
    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
              ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               *evolutions,index,
               _Method_System_Collections_Generic_List<PreAppliedEvolutionData>_RemoveAt__);
  }
  goto code_r0x0001807db47f;
}


// RVA 0x7db310


void DebugHelpers_GameplayOverrideSettings__EDITOR_SetPreAppliedEvolutions
               (System_Collections_Generic_List_PreAppliedEvolutionData__o *evolutions,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  System_String_o *b;
  System_String_o *pSStackX_8;
  
  if ((evolutions == (System_Collections_Generic_List_PreAppliedEvolutionData__o *)0x0) ||
     ((evolutions->fields)._size == 0)) {
    b = (System_String_o *)0x0;
  }
  else {
    b = JsonUtils__ToJson<object>
                  ((System_Collections_Generic_List_T__o *)evolutions,false,
                   _Method_JsonUtils_ToJson<PreAppliedEvolutionData>__);
  }
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv;
  pSStackX_8 = (System_String_o *)0x0;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)key,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    if (bVar3) {
      bVar3 = System_String__op_Inequality(pSStackX_8,b);
    }
    else {
      bVar3 = true;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             BetterPrefs_TypeInfo->static_fields->_stringCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar1,(Il2CppObject *)key,(Il2CppObject *)b,
                 _Method_System_Collections_Generic_Dictionary<string__string>_set_Item__);
      if (bVar3 != false) {
        UnityEngine_PlayerPrefs__SetString(key,b);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db160


int32_t DebugHelpers_GameplayOverrideSettings__EDITOR_GetPreAppliedEvolutionsMode
                  (MethodInfo *method)

{
  code *pcVar1;
  System_String_o *uniqueKeyName;
  int32_t iVar2;
  longlong *plVar3;
  int32_t *piVar4;
  longlong lVar5;
  undefined4 auStackX_10 [4];
  int32_t aiStackX_20 [2];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv;
  lVar5 = _Method_BetterPrefs_GetEnum<EPreAppliedEvolutionMode>__;
  if (*(longlong *)(_Method_BetterPrefs_GetEnum<EPreAppliedEvolutionMode>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  auStackX_10[0] = 0;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),auStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar3,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar4 = (int32_t *)func_0x00018044eff0();
    iVar2 = *piVar4;
    aiStackX_20[0] = BetterPrefs__GetInt(uniqueKeyName,iVar2,true);
    plVar3 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar5 = **(longlong **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(lVar5 + 0x40)) {
        piVar4 = (int32_t *)func_0x00018044eff0();
        return *piVar4;
      }
      FUN_18044ee50(plVar3,lVar5);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7db230


void DebugHelpers_GameplayOverrideSettings__EDITOR_SetPreAppliedEvolutionsMode
               (int32_t mode,MethodInfo *method)

{
  int32_t value;
  code *pcVar1;
  longlong lVar2;
  System_String_o *uniqueKeyName;
  longlong *plVar3;
  int32_t *piVar4;
  int32_t aiStackX_10 [6];
  
  uniqueKeyName = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv;
  lVar2 = _Method_BetterPrefs_SetEnum<EPreAppliedEvolutionMode>__;
  if (*(longlong *)(_Method_BetterPrefs_SetEnum<EPreAppliedEvolutionMode>__ + 0x38) == 0) {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  aiStackX_10[0] = mode;
  plVar3 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar2 + 0x38),aiStackX_10);
  if (plVar3 != (longlong *)0x0) {
    if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      piVar4 = (int32_t *)func_0x00018044eff0();
      value = *piVar4;
      BetterPrefs__SetInt(uniqueKeyName,value,true);
      return;
    }
    FUN_18044ee50(plVar3,_DAT_184bf8b38);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db1d0


float DebugHelpers_GameplayOverrideSettings__EDITOR_GetPreAppliedEvolutionsTimerDuration
                (MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    if (!bVar3) {
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
      value = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )UnityEngine_PlayerPrefs__GetFloat(key,1.0);
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
      goto code_r0x0001805bbe9f;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,(float)value,
                 _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      aSStackX_8[0] = value;
    }
    return (float)aSStackX_8[0];
  }
code_r0x0001805bbe9f:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x7db2a0


void DebugHelpers_GameplayOverrideSettings__EDITOR_SetPreAppliedEvolutionsTimerDuration
               (float duration,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields SVar3;
  bool bVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_PreAppliedEv;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    SVar3 = aSStackX_8[0];
    if (bVar4) {
      bVar4 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon <= ABS((float)SVar3 - duration) &&
              ABS((float)SVar3 - duration) != UnityEngine_Mathf_TypeInfo->static_fields->Epsilon;
    }
    else {
      bVar4 = true;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,duration,_Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      if (bVar4) {
        UnityEngine_PlayerPrefs__SetFloat(key,duration);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7db520


bool DebugHelpers_GameplayOverrideSettings__get_CHEAT_IsForcedEvolutionsEnabled(MethodInfo *method)

{
  return DebugHelpers_GameplayOverrideSettings_TypeInfo->static_fields->
         BUILD_IsForcedEvolutionsEnabled;
}


// RVA 0x7dba20


void DebugHelpers_GameplayOverrideSettings__set_CHEAT_IsForcedEvolutionsEnabled
               (bool value,MethodInfo *method)

{
  DebugHelpers_GameplayOverrideSettings_TypeInfo->static_fields->BUILD_IsForcedEvolutionsEnabled =
       value;
  return;
}


// RVA 0x7db090


bool DebugHelpers_GameplayOverrideSettings__CHEAT_TryGetForcedEvolutionsToPickFrom
               (System_Collections_Generic_List_ForcedEvolutionsToPickFromEntry__o **evolutions,
               MethodInfo *method)

{
  System_String_o *json;
  System_Collections_Generic_List_ForcedEvolutionsToPickFromEntry__o *pSVar1;
  
  if (cRam0000000184bdf20c == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&Method_JsonUtils_FromJsonAsList<ForcedEvolutionsToPickFromEntry>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ForcedEvolutionsToPickFromEntry>_get_Count__
                 );
    il2cpp_init_metadata(&Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_ForcedEvolut);
    cRam0000000184bdf20c = '\x01';
  }
  json = BetterPrefs__GetString
                   (_Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_ForcedEvolut,
                    (System_String_o *)0x0,true);
  pSVar1 = (System_Collections_Generic_List_ForcedEvolutionsToPickFromEntry__o *)
           JsonUtils__FromJsonAsList<object>
                     (json,_Method_JsonUtils_FromJsonAsList<ForcedEvolutionsToPickFromEntry>__);
  *evolutions = pSVar1;
  func_0x00018044ee10(evolutions,pSVar1);
  if (*evolutions == (System_Collections_Generic_List_ForcedEvolutionsToPickFromEntry__o *)0x0) {
    return false;
  }
  return 0 < ((*evolutions)->fields)._size;
}


// RVA 0x7dafe0


void DebugHelpers_GameplayOverrideSettings__CHEATS_SetAvailableEvolutionsToPickFrom
               (System_Collections_Generic_List_ForcedEvolutionsToPickFromEntry__o *evolutions,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  System_String_o *b;
  System_String_o *pSStackX_8;
  
  if (cRam0000000184bdf20d == '\0') {
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<ForcedEvolutionsToPickFromEntry>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ForcedEvolutionsToPickFromEntry>_get_Count__
                 );
    il2cpp_init_metadata(&Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_ForcedEvolut);
    cRam0000000184bdf20d = '\x01';
  }
  if ((evolutions == (System_Collections_Generic_List_ForcedEvolutionsToPickFromEntry__o *)0x0) ||
     ((evolutions->fields)._size == 0)) {
    b = (System_String_o *)0x0;
  }
  else {
    b = JsonUtils__ToJson<object>
                  ((System_Collections_Generic_List_T__o *)evolutions,false,
                   _Method_JsonUtils_ToJson<ForcedEvolutionsToPickFromEntry>__);
  }
  key = _Str_EIC_EditorDebugHelpers_GameplayOverrideSettings_ForcedEvolut;
  pSStackX_8 = (System_String_o *)0x0;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)key,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    if (bVar3) {
      bVar3 = System_String__op_Inequality(pSStackX_8,b);
    }
    else {
      bVar3 = true;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             BetterPrefs_TypeInfo->static_fields->_stringCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar1,(Il2CppObject *)key,(Il2CppObject *)b,
                 _Method_System_Collections_Generic_Dictionary<string__string>_set_Item__);
      if (bVar3 != false) {
        UnityEngine_PlayerPrefs__SetString(key,b);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


