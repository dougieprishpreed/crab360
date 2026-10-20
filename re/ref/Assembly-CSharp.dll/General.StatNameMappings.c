// RVA 0x7eb1f0


General_StatNameMappings_o * General_StatNameMappings__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  General_StatNameMappings_o *pGVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._statNameMappings;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pGVar3 = (General_StatNameMappings_o *)(*pcVar1)();
  return pGVar3;
}


// RVA 0x7eaf30


bool General_StatNameMappings__TryGetFriendlyDisplayName
               (General_StatNameMappings_o *__this,int32_t stat,
               UnityEngine_Localization_LocalizedString_o **displayName,MethodInfo *method)

{
  General_StatNameMappings_StatMappingDataEntryDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIStackX_8;
  
  if (DAT_184bdf1d9 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EStat__StatNameMappings_StatMappingDataEntry>_TryGetValue__
                 );
    DAT_184bdf1d9 = '\x01';
  }
  __this_00 = this->_statMappingData;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 != (General_StatNameMappings_StatMappingDataEntryDictionary_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,stat,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EStat__StatNameMappings_StatMappingDataEntry>_TryGetValue__
                      );
    if ((bVar2) && (pIStackX_8 != (Il2CppObject *)0x0)) {
      *displayName = (UnityEngine_Localization_LocalizedString_o *)pIStackX_8[1].klass;
      func_0x00018044ee10(displayName);
      return true;
    }
    *displayName = (UnityEngine_Localization_LocalizedString_o *)0x0;
    func_0x00018044ee10(displayName,0);
    return false;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x7eae50


bool General_StatNameMappings__TryGetDescription
               (General_StatNameMappings_o *__this,int32_t stat,System_String_o **description,
               MethodInfo *method)

{
  General_StatNameMappings_StatMappingDataEntryDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bdf1da == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EStat__StatNameMappings_StatMappingDataEntry>_TryGetValue__
                 );
    cRam0000000184bdf1da = '\x01';
  }
  __this_00 = this->_statMappingData;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 != (General_StatNameMappings_StatMappingDataEntryDictionary_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,stat,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EStat__StatNameMappings_StatMappingDataEntry>_TryGetValue__
                      );
    if ((!bVar2) || (pIStackX_8 == (Il2CppObject *)0x0)) {
      *description = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
      func_0x00018044ee10(description);
      return false;
    }
    if ((UnityEngine_Localization_LocalizedString_o *)pIStackX_8[1].monitor !=
        (UnityEngine_Localization_LocalizedString_o *)0x0) {
      pSVar4 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         ((UnityEngine_Localization_LocalizedString_o *)pIStackX_8[1].monitor);
      pSVar4 = General_StatNameMappings__InflateVariablesFromString
                         (__this,pSVar4,stat);
      *description = pSVar4;
      func_0x00018044ee10(description,pSVar4);
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7eafe0


bool General_StatNameMappings__TryGetSprite
               (General_StatNameMappings_o *__this,int32_t stat,UnityEngine_Sprite_o **sprite,
               MethodInfo *method)

{
  General_StatNameMappings_StatMappingDataEntryDictionary_o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIStackX_8;
  
  if (DAT_184bdf1db == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EStat__StatNameMappings_StatMappingDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf1db = '\x01';
  }
  __this_00 = this->_statMappingData;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 != (General_StatNameMappings_StatMappingDataEntryDictionary_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,stat,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EStat__StatNameMappings_StatMappingDataEntry>_TryGetValue__
                      );
    if ((bVar2) && (pIStackX_8 != (Il2CppObject *)0x0)) {
      *sprite = (UnityEngine_Sprite_o *)pIStackX_8[2].klass;
      func_0x00018044ee10(sprite);
      x = (UnityEngine_Object_o *)*sprite;
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      return bVar2;
    }
    *sprite = (UnityEngine_Sprite_o *)0x0;
    func_0x00018044ee10(sprite,0);
    return false;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x7ea640


UnityEngine_Localization_LocalizedString_o *
General_StatNameMappings__GetStatChangeLocString
          (General_StatNameMappings_o *__this,bool isAdding,bool isPercentage,MethodInfo *method)

{
  if (isAdding) {
    if (isPercentage) {
      return this->_statPercentageIncreaseLocKey;
    }
    return this->_statFlatIncreaseLocKey;
  }
  if (isPercentage) {
    return this->_statPercentageDecreaseLocKey;
  }
  return this->_statFlatDecreaseLocKey;
}


// RVA 0x7ea670


System_String_o *
General_StatNameMappings__InflateVariablesFromString
          (General_StatNameMappings_o *__this,System_String_o *rawString,int32_t stat,
          MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Text_RegularExpressions_Regex_o *__this_00;
  code *pcVar3;
  int startIndex;
  bool bVar4;
  int32_t iVar5;
  System_Text_StringBuilder_o *__this_01;
  System_Text_RegularExpressions_MatchCollection_o *__this_02;
  longlong *plVar6;
  System_Text_RegularExpressions_GroupCollection_o *__this_03;
  System_Text_RegularExpressions_Capture_o *__this_04;
  System_String_o *pSVar7;
  System_String_o *value;
  longlong lVar8;
  World_WorldStats_o *__this_05;
  undefined8 uVar9;
  ulonglong uVar10;
  float fVar11;
  int32_t iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  uint uStack_ac;
  int iStack_a4;
  int iStack_a0;
  int32_t iStack_9c;
  undefined4 uStack_90;
  System_String_o *pSStack_88;
  System_Text_StringBuilder_o *pSStack_80;
  System_Text_RegularExpressions_MatchCollection_o *pSStack_78;
  System_Text_StringBuilder_o *pSStack_68;
  
  uStack_b4 = 0;
  iStack_b8 = 0;
  uStack_90 = 0;
  __this_01 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  pSStack_68 = __this_01;
  System_Text_StringBuilder___ctor(__this_01);
  if (rawString != (System_String_o *)0x0) {
    iStack_9c = (rawString->fields)._stringLength;
    if (*(int *)&(General_StatNameMappings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(General_StatNameMappings_TypeInfo);
    }
    __this_00 = General_StatNameMappings_TypeInfo->static_fields->VARIABLE_QUERY_EXTRACTION_KEY;
    if (__this_00 != (System_Text_RegularExpressions_Regex_o *)0x0) {
      pSStack_80 = __this_01;
      __this_02 = System_Text_RegularExpressions_Regex__Matches
                            (__this_00,rawString);
      pSStack_78 = __this_02;
      if (__this_02 != (System_Text_RegularExpressions_MatchCollection_o *)0x0) {
        iStack_b0 = 0;
        uVar10 = 0;
        uStack_ac = 0;
        while( true ) {
          startIndex = iStack_b0;
          iVar5 = System_Text_RegularExpressions_MatchCollection__get_Count
                            (__this_02);
          if (iVar5 <= (int)uVar10) break;
          plVar6 = (longlong *)
                   (*(__this_02->klass->vtable)._35_get_Item.methodPtr)
                             (__this_02,uVar10,(__this_02->klass->vtable)._35_get_Item.method);
          if (plVar6 == (longlong *)0x0) goto code_r0x0001807eadd1;
          __this_03 = (System_Text_RegularExpressions_GroupCollection_o *)
                      (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
          if (__this_03 == (System_Text_RegularExpressions_GroupCollection_o *)0x0)
          goto code_r0x0001807eadd1;
          __this_04 = (System_Text_RegularExpressions_Capture_o *)
                      System_Text_RegularExpressions_GroupCollection__get_Item
                                (__this_03,1);
          if (__this_04 == (System_Text_RegularExpressions_Capture_o *)0x0)
          goto code_r0x0001807eadd1;
          pSVar7 = System_Text_RegularExpressions_Capture__get_Value(__this_04);
          pSStack_88 = pSVar7;
          value = System_String__Substring
                            (rawString,startIndex,(int)plVar6[2] - startIndex);
          if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807eadd1;
          System_Text_StringBuilder__Append(__this_01,value);
          if ((value == (System_String_o *)0x0) || (pSVar7 == (System_String_o *)0x0))
          goto code_r0x0001807eadd1;
          iVar1 = (value->fields)._stringLength;
          iVar2 = (pSVar7->fields)._stringLength;
          iStack_a4 = iVar1;
          iStack_a0 = iVar2;
          bVar4 = System_String__StartsWith
                            (pSVar7,_Str_CHARM_REGULAR_ENEMY_CHANCE,3);
          if (bVar4) {
            bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
            if (bVar4) {
              lVar8 = FUN_1805a2f60(0);
              if (lVar8 == 0) goto code_r0x0001807eadfb;
              if (*(World_Characters_PlayerCharmController_o **)(lVar8 + 0x298) ==
                  (World_Characters_PlayerCharmController_o *)0x0) goto code_r0x0001807eadf6;
              fVar11 = World_Characters_PlayerCharmController__GetRegularEnemyCharmChance
                                 (*(World_Characters_PlayerCharmController_o **)(lVar8 + 0x298));
              fVar11 = fVar11 * 100.0;
            }
            else {
              fVar11 = 0.0;
            }
            iVar5 = FUN_1805baac0(fVar11);
            pSVar7 = StringExtensions__ToStringFast(iVar5);
            System_Text_StringBuilder__Append(__this_01,pSVar7);
          }
          else {
            bVar4 = System_String__StartsWith
                              (pSVar7,_Str_CHARM_ALPHA_ENEMY_CHANCE,3);
            if (bVar4) {
              bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
              if (bVar4) {
                lVar8 = FUN_1805a2f60(0);
                if (lVar8 == 0) goto code_r0x0001807eadf1;
                if (*(World_Characters_PlayerCharmController_o **)(lVar8 + 0x298) ==
                    (World_Characters_PlayerCharmController_o *)0x0) goto code_r0x0001807eadec;
                fVar11 = World_Characters_PlayerCharmController__GetAlphaEnemyCharmChance
                                   (*(World_Characters_PlayerCharmController_o **)(lVar8 + 0x298));
                fVar11 = fVar11 * 100.0;
              }
              else {
                fVar11 = 0.0;
              }
              iVar5 = FUN_1805baac0(fVar11);
              pSVar7 = StringExtensions__ToStringFast(iVar5);
              System_Text_StringBuilder__Append(__this_01,pSVar7);
            }
            else {
              bVar4 = System_String__StartsWith(pSVar7,_Str_CHARM_LIMIT,3);
              if (bVar4) {
                bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
                if (bVar4) {
                  lVar8 = FUN_1805a2f60(0);
                  if (lVar8 == 0) goto code_r0x0001807eade7;
                  plVar6 = *(longlong **)(lVar8 + 0x298);
                  if (plVar6 == (longlong *)0x0) goto code_r0x0001807eade2;
                  uStack_b4 = (**(code **)(*plVar6 + 0x1b8))
                                        (plVar6,*(undefined8 *)(*plVar6 + 0x1c0));
                }
                else {
                  uStack_b4 = 1;
                }
                iVar5 = (int32_t)&uStack_b4;
              }
              else {
                bVar4 = System_String__StartsWith(pSVar7,_Str_CHARM_HARDCAP,3);
                if (!bVar4) goto code_r0x0001807eab4f;
                bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                                  (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
                if (bVar4) {
                  lVar8 = Singleton_get_Instance();
                  if (lVar8 == 0) goto code_r0x0001807eadd7;
                  iVar5 = *(int32_t *)(lVar8 + 0x7c);
                }
                else {
                  iVar5 = 0;
                }
                __this_05 = World_WorldStats__get_Instance();
                if (__this_05 == (World_WorldStats_o *)0x0) goto code_r0x0001807eaddd;
                iStack_b8 = World_WorldStats__GetMaxCharmCap(__this_05,iVar5);
                iVar5 = (int32_t)&iStack_b8;
              }
              pSVar7 = System_Int32__ToString(iVar5,_Str_0);
              System_Text_StringBuilder__Append(__this_01,pSVar7);
            }
          }
code_r0x0001807eab4f:
          iStack_b0 = startIndex + 2 + iVar2 + iVar1;
          uStack_ac = (int)uVar10 + 1;
          uVar10 = (ulonglong)uStack_ac;
        }
        if (iStack_9c - startIndex < 1) {
          if (__this_01 != (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807ead96;
        }
        else {
          pSVar7 = System_String__Substring
                             (rawString,startIndex,iStack_9c - startIndex);
          if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
            System_Text_StringBuilder__Append(__this_01,pSVar7);
code_r0x0001807ead96:
            pSVar7 = (System_String_o *)
                     (*(pSStack_68->klass->vtable)._3_ToString.methodPtr)
                               (__this_01,(pSStack_68->klass->vtable)._3_ToString.method);
            return pSVar7;
          }
        }
      }
    }
  }
code_r0x0001807eadd1:
  FUN_18044fdc0();
code_r0x0001807eadd7:
  FUN_18044fdc0();
code_r0x0001807eaddd:
  FUN_18044fdc0();
code_r0x0001807eade2:
  FUN_18044fdc0();
code_r0x0001807eade7:
  FUN_18044fdc0();
code_r0x0001807eadec:
  FUN_18044fdc0();
code_r0x0001807eadf1:
  FUN_18044fdc0();
code_r0x0001807eadf6:
  FUN_18044fdc0();
code_r0x0001807eadfb:
  FUN_18044fdc0();
  uVar9 = func_0x00018044f6f0();
  FUN_18044fd80(uVar9,0);
  pcVar3 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar3)();
  return pSVar7;
}


// RVA 0x7eb160


void General_StatNameMappings___ctor(General_StatNameMappings_o *__this,MethodInfo *method)

{
  General_StatNameMappings_StatMappingDataEntryDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (General_StatNameMappings_StatMappingDataEntryDictionary_o *)
              func_0x00018044fd60(General_StatNameMappings_StatMappingDataEntryDictionary_TypeInfo);
  if (cRam0000000184bdf1df == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<EStat__StatNameMappings_StatMappingDataEntry>__ctor__
                 );
    cRam0000000184bdf1df = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EStat__StatNameMappings_StatMappingDataEntry>__ctor__);
  this->_statMappingData = __this_00;
  func_0x00018044ee10(&this->_statMappingData);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


// RVA 0x7eb0d0


void General_StatNameMappings___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  General_StatNameMappings_StaticFields *pGVar3;
  System_Text_RegularExpressions_Regex_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Text_RegularExpressions_Regex_o *)
           func_0x00018044fd60(System_Text_RegularExpressions_Regex_TypeInfo);
  System_Text_RegularExpressions_Regex___ctor(__this,_Str__________,9);
  General_StatNameMappings_TypeInfo->static_fields->VARIABLE_QUERY_EXTRACTION_KEY = __this;
  pGVar3 = General_StatNameMappings_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pGVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pGVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


