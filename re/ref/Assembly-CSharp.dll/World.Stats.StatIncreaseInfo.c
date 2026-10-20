// RVA 0x5ed210


World_Stats_StatChangedResult_o *
World_Stats_StatIncreaseInfo__ApplyToStats
          (World_Stats_StatChangedResult_o *__return_storage_ptr__,
          World_Stats_StatIncreaseInfo_o *__this,World_Stats_AEntityStats_o *entityStats,
          System_Text_StringBuilder_o *statModificationBuilderInfo,MethodInfo *method)

{
  byte bVar1;
  int increaseType;
  World_Stats_StatValueTypes_HybridStatValue_c *pWVar2;
  bool isImproving;
  code *pcVar3;
  int32_t iVar4;
  float fVar5;
  World_Stats_StatValueTypes_HybridStatValue_o *statValue;
  World_Stats_StatChangedResult_o *pWVar6;
  undefined8 uVar7;
  Il2CppObject *pIVar8;
  System_Type_o *pSVar9;
  System_String_o *pSVar10;
  System_NotImplementedException_o *pSVar11;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  float fVar12;
  int32_t aiStackX_8 [2];
  World_Stats_StatChangedResult_o WStack_28;
  
  if (entityStats != (World_Stats_AEntityStats_o *)0x0) {
    increaseType = this->StatValueType;
    statValue = (World_Stats_StatValueTypes_HybridStatValue_o *)
                World_Stats_AEntityStats__GetStatValue
                          (entityStats,this->StatToAffect);
    if (increaseType == 0) {
      fVar12 = this->DeltaFlatValue;
    }
    else {
      if (increaseType != 1) {
        WStack_28.fields.StatToAffect = this->StatToAffect;
        WStack_28.fields.StatValueType = this->StatValueType;
        WStack_28.fields.DeltaFlatValue = this->DeltaFlatValue;
        WStack_28.fields.DeltaPercentageValue = this->DeltaPercentageValue;
        uVar7 = func_0x00018044faf0(&World_Stats_StatIncreaseInfo_TypeInfo);
        pIVar8 = (Il2CppObject *)func_0x00018044ede0(uVar7);
        pSVar9 = System_Object__GetType(pIVar8);
        handle.fields.value =
             (System_RuntimeTypeHandle_Fields)
             func_0x00018044faf0(&World_Stats_EStatIncreaseType_var);
        func_0x0001800021b0(_DAT_184bf8bd0);
        arg1 = System_Type__GetTypeFromHandle(handle);
        aiStackX_8[0] = this->StatValueType;
        uVar7 = func_0x00018044faf0(&World_Stats_EStatIncreaseType_TypeInfo);
        pIVar8 = (Il2CppObject *)func_0x00018044ede0(uVar7,aiStackX_8);
        pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0___Doesn_t_support__1___2_);
        pSVar10 = System_String__Format
                            (pSVar10,(Il2CppObject *)pSVar9,(Il2CppObject *)arg1,pIVar8);
        uVar7 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        pSVar11 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar7);
        System_NotImplementedException___ctor(pSVar11,pSVar10);
        uVar7 = func_0x00018044faf0(&Method_World_Stats_StatIncreaseInfo_ApplyToStats__);
        FUN_18044fd80(pSVar11,uVar7);
        pcVar3 = (code *)swi(3);
        pWVar6 = (World_Stats_StatChangedResult_o *)(*pcVar3)();
        return pWVar6;
      }
      fVar12 = this->DeltaPercentageValue;
    }
    isImproving = 0.0 <= fVar12;
    if (statValue != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
      if ((statValue->fields).super.super._isLowerStatValueBetter != false) {
        isImproving = fVar12 < 0.0;
        fVar12 = fVar12 * -1.0;
      }
      pWVar2 = statValue->klass;
      bVar1 = (World_Stats_StatValueTypes_HybridStatValue_TypeInfo->_2).naturalAligment;
      if (((pWVar2->_2).naturalAligment < bVar1) ||
         ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_Stats_StatValueTypes_HybridStatValue_TypeInfo)) {
        bVar1 = (World_Stats_StatValueTypes_FlatStatValue_TypeInfo->_2).naturalAligment;
        if (((pWVar2->_2).naturalAligment < bVar1) ||
           ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)World_Stats_StatValueTypes_FlatStatValue_TypeInfo)) {
          bVar1 = (World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo->_2).naturalAligment;
          if (((pWVar2->_2).naturalAligment < bVar1) ||
             ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo)) {
            bVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).
                    naturalAligment;
            if (((pWVar2->_2).naturalAligment < bVar1) ||
               ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo)) {
              aiStackX_8[0] = this->StatToAffect;
              uVar7 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
              pIVar8 = (Il2CppObject *)func_0x00018044ede0(uVar7);
              FUN_1800020b0(statValue);
              pSVar9 = System_Object__GetType((Il2CppObject *)statValue);
              pSVar10 = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str_Unable_to_change_stat__0__due_to__no_override_set_for__1_
                                           );
              pSVar10 = System_String__Format
                                  (pSVar10,pIVar8,(Il2CppObject *)pSVar9);
              uVar7 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
              pSVar11 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar7);
              System_NotImplementedException___ctor(pSVar11,pSVar10);
              uVar7 = func_0x00018044faf0(&Method_World_Stats_StatIncreaseInfo_ApplyToStats__);
              FUN_18044fd80(pSVar11,uVar7);
              pcVar3 = (code *)swi(3);
              pWVar6 = (World_Stats_StatChangedResult_o *)(*pcVar3)();
              return pWVar6;
            }
            pWVar6 = World_Stats_StatIncreaseInfo__ApplyStatOverride
                               (&WStack_28,__this,this->StatToAffect,
                                (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)statValue,
                                fVar12,increaseType,isImproving,statModificationBuilderInfo);
          }
          else {
            pWVar6 = World_Stats_StatIncreaseInfo__ApplyStatOverride
                               (&WStack_28,__this,this->StatToAffect,
                                (World_Stats_StatValueTypes_FlatIntStatValue_o *)statValue,fVar12,
                                increaseType,isImproving,statModificationBuilderInfo);
          }
        }
        else {
          pWVar6 = World_Stats_StatIncreaseInfo__ApplyStatOverride
                             (&WStack_28,__this,this->StatToAffect,
                              (World_Stats_StatValueTypes_FlatStatValue_o *)statValue,fVar12,
                              increaseType,isImproving,statModificationBuilderInfo,(MethodInfo *)0x0
                             );
        }
      }
      else {
        pWVar6 = World_Stats_StatIncreaseInfo__ApplyStatOverride
                           (&WStack_28,__this,this->StatToAffect,statValue,fVar12,
                            increaseType,isImproving,statModificationBuilderInfo);
      }
      iVar4 = (pWVar6->fields).StatValueType;
      fVar12 = (pWVar6->fields).DeltaFlatValue;
      fVar5 = (pWVar6->fields).DeltaPercentageValue;
      (__return_storage_ptr__->fields).StatToAffect = (pWVar6->fields).StatToAffect;
      (__return_storage_ptr__->fields).StatValueType = iVar4;
      (__return_storage_ptr__->fields).DeltaFlatValue = fVar12;
      (__return_storage_ptr__->fields).DeltaPercentageValue = fVar5;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar6 = (World_Stats_StatChangedResult_o *)(*pcVar3)();
  return pWVar6;
}


// RVA 0x5ec420


World_Stats_StatChangedResult_o *
World_Stats_StatIncreaseInfo__ApplyStatOverride
          (World_Stats_StatChangedResult_o *__return_storage_ptr__,
          World_Stats_StatIncreaseInfo_o *__this,int32_t stat,
          World_Stats_StatValueTypes_HybridStatValue_o *statValue,float deltaValue,
          int32_t increaseType,bool isImproving,System_Text_StringBuilder_o *statBuilderInfo,
          MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  System_Text_StringBuilder_o *__this_00;
  System_Text_StringBuilder_o *pSVar3;
  bool bVar4;
  General_StatNameMappings_o *pGVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  UnityEngine_Localization_LocalizedString_o *pUVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  Il2CppObject *arg0;
  Il2CppObject *__this_01;
  System_Type_o *arg1;
  System_Type_o *arg2;
  System_NotImplementedException_o *__this_02;
  World_Stats_StatChangedResult_o *pWVar11;
  UnityEngine_Localization_LocalizedString_o *apUStack_50 [5];
  
  __this_00 = statBuilderInfo;
  if (cRam0000000184bddd80 == '\0') {
    il2cpp_init_metadata(&General_StatNameMappings_TypeInfo);
    il2cpp_init_metadata(&Str_0__);
    cRam0000000184bddd80 = '\x01';
    __this_00 = statBuilderInfo;
  }
  apUStack_50[0] = (UnityEngine_Localization_LocalizedString_o *)0x0;
  (__return_storage_ptr__->fields).StatToAffect = 0;
  (__return_storage_ptr__->fields).StatValueType = 0;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  pSVar6 = (System_String_o *)0x0;
  pSVar3 = __this_00;
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    statBuilderInfo = __this_00;
    pGVar5 = General_StatNameMappings__get_Instance();
    if (pGVar5 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ec7c2;
    bVar4 = General_StatNameMappings__TryGetFriendlyDisplayName
                      (pGVar5,stat,apUStack_50);
    pSVar6 = (System_String_o *)0x0;
    pSVar3 = statBuilderInfo;
    if (bVar4) {
      if (apUStack_50[0] == (UnityEngine_Localization_LocalizedString_o *)0x0)
      goto code_r0x0001805ec7c2;
      pSVar6 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (apUStack_50[0]);
      pSVar3 = statBuilderInfo;
    }
  }
  statBuilderInfo._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
  (__return_storage_ptr__->fields).StatToAffect = stat;
  (__return_storage_ptr__->fields).StatValueType = increaseType;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  statBuilderInfo = pSVar3;
  if (increaseType == 0) {
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      pSVar7 = System_Single__ToString(ABS(deltaValue),_Str_0__);
      pGVar5 = General_StatNameMappings__get_Instance();
      if (pGVar5 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ec7c2;
      pUVar8 = General_StatNameMappings__GetStatChangeLocString
                         (pGVar5,isImproving,false);
      if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x0001805ec7c2;
      pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (pUVar8);
      pSVar6 = System_String__Format
                         (pSVar9,(Il2CppObject *)pSVar7,(Il2CppObject *)pSVar6);
      System_Text_StringBuilder__Append(__this_00,pSVar6);
    }
    if (statValue == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
code_r0x0001805ec7c2:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pWVar11 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
      return pWVar11;
    }
    fVar1 = (statValue->fields)._currentFlatValue;
    World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
              (statValue,deltaValue + fVar1);
    (__return_storage_ptr__->fields).DeltaFlatValue = (statValue->fields)._currentFlatValue - fVar1;
  }
  else {
    if (increaseType != 1) {
      statBuilderInfo._0_4_ = stat;
      uVar10 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
      arg0 = (Il2CppObject *)func_0x00018044ede0(uVar10,&statBuilderInfo);
      uVar10 = func_0x00018044faf0(&World_Stats_EStatIncreaseType_TypeInfo);
      __this_01 = (Il2CppObject *)func_0x00018044ede0(uVar10);
      arg1 = System_Object__GetType(__this_01);
      FUN_1800020b0(statValue);
      arg2 = System_Object__GetType((Il2CppObject *)statValue);
      pSVar6 = (System_String_o *)
               func_0x00018044faf0(&Str_Unable_to_change_stat__0__due_to__no_stat_override_set_for__
                                  );
      pSVar6 = System_String__Format
                         (pSVar6,arg0,(Il2CppObject *)arg1,(Il2CppObject *)arg2);
      uVar10 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar10);
      System_NotImplementedException___ctor(__this_02,pSVar6);
      uVar10 = func_0x00018044faf0(&Method_World_Stats_StatIncreaseInfo_ApplyStatOverride__);
      FUN_18044fd80(__this_02,uVar10);
      pcVar2 = (code *)swi(3);
      pWVar11 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
      return pWVar11;
    }
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      pSVar7 = System_Single__ToString(ABS(deltaValue) * 100.0,_Str_0__);
      pGVar5 = General_StatNameMappings__get_Instance();
      if (pGVar5 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ec7c2;
      pUVar8 = General_StatNameMappings__GetStatChangeLocString
                         (pGVar5,isImproving,true);
      if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x0001805ec7c2;
      pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (pUVar8);
      pSVar6 = System_String__Format
                         (pSVar9,(Il2CppObject *)pSVar7,(Il2CppObject *)pSVar6);
      System_Text_StringBuilder__Append(__this_00,pSVar6);
    }
    if (statValue == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto code_r0x0001805ec7c2;
    fVar1 = (statValue->fields)._percentageMultiplier;
    World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
              (statValue,deltaValue + fVar1);
    (__return_storage_ptr__->fields).DeltaPercentageValue =
         (statValue->fields)._percentageMultiplier - fVar1;
  }
  return __return_storage_ptr__;
}


// RVA 0x5eca90


World_Stats_StatChangedResult_o *
World_Stats_StatIncreaseInfo__ApplyStatOverride
          (World_Stats_StatChangedResult_o *__return_storage_ptr__,
          World_Stats_StatIncreaseInfo_o *__this,int32_t stat,
          World_Stats_StatValueTypes_FlatStatValue_o *statValue,float deltaValue,
          int32_t increaseType,bool isImproving,System_Text_StringBuilder_o *statBuilderInfo,
          MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  System_Text_StringBuilder_o *__this_00;
  System_Text_StringBuilder_o *pSVar3;
  bool bVar4;
  General_StatNameMappings_o *pGVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  UnityEngine_Localization_LocalizedString_o *pUVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  Il2CppObject *arg0;
  Il2CppObject *__this_01;
  System_Type_o *arg1;
  System_Type_o *arg2;
  System_NotImplementedException_o *__this_02;
  World_Stats_StatChangedResult_o *pWVar11;
  UnityEngine_Localization_LocalizedString_o *apUStack_50 [5];
  
  __this_00 = statBuilderInfo;
  if (cRam0000000184bddd81 == '\0') {
    il2cpp_init_metadata(&General_StatNameMappings_TypeInfo);
    il2cpp_init_metadata(&Str_0__);
    cRam0000000184bddd81 = '\x01';
    __this_00 = statBuilderInfo;
  }
  apUStack_50[0] = (UnityEngine_Localization_LocalizedString_o *)0x0;
  (__return_storage_ptr__->fields).StatToAffect = 0;
  (__return_storage_ptr__->fields).StatValueType = 0;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  pSVar6 = (System_String_o *)0x0;
  pSVar3 = __this_00;
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    statBuilderInfo = __this_00;
    pGVar5 = General_StatNameMappings__get_Instance();
    if (pGVar5 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ece18;
    bVar4 = General_StatNameMappings__TryGetFriendlyDisplayName
                      (pGVar5,stat,apUStack_50);
    pSVar6 = (System_String_o *)0x0;
    pSVar3 = statBuilderInfo;
    if (bVar4) {
      if (apUStack_50[0] == (UnityEngine_Localization_LocalizedString_o *)0x0)
      goto code_r0x0001805ece18;
      pSVar6 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (apUStack_50[0]);
      pSVar3 = statBuilderInfo;
    }
  }
  statBuilderInfo._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
  (__return_storage_ptr__->fields).StatToAffect = stat;
  (__return_storage_ptr__->fields).StatValueType = increaseType;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  statBuilderInfo = pSVar3;
  if (increaseType == 0) {
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      pSVar7 = System_Single__ToString(ABS(deltaValue),_Str_0__);
      pGVar5 = General_StatNameMappings__get_Instance();
      if (pGVar5 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ece18;
      pUVar8 = General_StatNameMappings__GetStatChangeLocString
                         (pGVar5,isImproving,false);
      if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x0001805ece18;
      pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (pUVar8);
      pSVar6 = System_String__Format
                         (pSVar9,(Il2CppObject *)pSVar7,(Il2CppObject *)pSVar6);
      System_Text_StringBuilder__Append(__this_00,pSVar6);
    }
    if (statValue == (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) {
code_r0x0001805ece18:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pWVar11 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
      return pWVar11;
    }
  }
  else {
    if (increaseType != 1) {
      statBuilderInfo._0_4_ = stat;
      uVar10 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
      arg0 = (Il2CppObject *)func_0x00018044ede0(uVar10,&statBuilderInfo);
      uVar10 = func_0x00018044faf0(&World_Stats_EStatIncreaseType_TypeInfo);
      __this_01 = (Il2CppObject *)func_0x00018044ede0(uVar10);
      arg1 = System_Object__GetType(__this_01);
      FUN_1800020b0(statValue);
      arg2 = System_Object__GetType((Il2CppObject *)statValue);
      pSVar6 = (System_String_o *)
               func_0x00018044faf0(&Str_Unable_to_change_stat__0__due_to__no_stat_override_set_for__
                                  );
      pSVar6 = System_String__Format
                         (pSVar6,arg0,(Il2CppObject *)arg1,(Il2CppObject *)arg2);
      uVar10 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar10);
      System_NotImplementedException___ctor(__this_02,pSVar6);
      uVar10 = func_0x00018044faf0(&Method_World_Stats_StatIncreaseInfo_ApplyStatOverride__);
      FUN_18044fd80(__this_02,uVar10);
      pcVar2 = (code *)swi(3);
      pWVar11 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
      return pWVar11;
    }
    if (statValue == (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) goto code_r0x0001805ece18;
    fVar1 = (statValue->fields)._currentFlatValue;
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      pSVar7 = System_Single__ToString(ABS(deltaValue) * 100.0,_Str_0__);
      pGVar5 = General_StatNameMappings__get_Instance();
      if (pGVar5 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ece18;
      pUVar8 = General_StatNameMappings__GetStatChangeLocString
                         (pGVar5,isImproving,true);
      if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x0001805ece18;
      pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (pUVar8);
      pSVar6 = System_String__Format
                         (pSVar9,(Il2CppObject *)pSVar7,(Il2CppObject *)pSVar6);
      System_Text_StringBuilder__Append(__this_00,pSVar6);
    }
    deltaValue = fVar1 * deltaValue;
  }
  fVar1 = (statValue->fields)._currentFlatValue;
  World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
            (statValue,deltaValue + fVar1);
  (__return_storage_ptr__->fields).DeltaFlatValue = (statValue->fields)._currentFlatValue - fVar1;
  return __return_storage_ptr__;
}


// RVA 0x5ece20


World_Stats_StatChangedResult_o *
World_Stats_StatIncreaseInfo__ApplyStatOverride
          (World_Stats_StatChangedResult_o *__return_storage_ptr__,
          World_Stats_StatIncreaseInfo_o *__this,int32_t stat,
          World_Stats_StatValueTypes_FlatIntStatValue_o *statValue,float deltaValue,
          int32_t increaseType,bool isImproving,System_Text_StringBuilder_o *statBuilderInfo,
          MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  System_Text_StringBuilder_o *__this_00;
  int32_t iVar4;
  bool bVar5;
  float fVar6;
  int iVar7;
  General_StatNameMappings_o *pGVar8;
  System_String_o *pSVar9;
  UnityEngine_Localization_LocalizedString_o *pUVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  System_String_o *format;
  undefined8 uVar13;
  Il2CppObject *__this_01;
  System_Type_o *arg1;
  System_Type_o *arg2;
  System_NotImplementedException_o *__this_02;
  World_Stats_StatChangedResult_o *pWVar14;
  float fVar15;
  UnityEngine_Localization_LocalizedString_o *apUStack_48 [4];
  
  __this_00 = statBuilderInfo;
  if (cRam0000000184bddd82 == '\0') {
    il2cpp_init_metadata(&General_StatNameMappings_TypeInfo);
    il2cpp_init_metadata(&Str_0__);
    cRam0000000184bddd82 = '\x01';
    __this_00 = statBuilderInfo;
  }
  apUStack_48[0] = (UnityEngine_Localization_LocalizedString_o *)0x0;
  (__return_storage_ptr__->fields).StatToAffect = 0;
  (__return_storage_ptr__->fields).StatValueType = 0;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  pSVar9 = (System_String_o *)0x0;
  statBuilderInfo = __this_00;
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    pGVar8 = General_StatNameMappings__get_Instance();
    if (pGVar8 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ed200;
    bVar5 = General_StatNameMappings__TryGetFriendlyDisplayName
                      (pGVar8,stat,apUStack_48);
    pSVar9 = (System_String_o *)0x0;
    if (bVar5) {
      if (apUStack_48[0] == (UnityEngine_Localization_LocalizedString_o *)0x0)
      goto code_r0x0001805ed200;
      pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (apUStack_48[0]);
    }
  }
  iVar4 = increaseType;
  fVar15 = deltaValue;
  (__return_storage_ptr__->fields).StatToAffect = stat;
  (__return_storage_ptr__->fields).StatValueType = increaseType;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  if (increaseType == 0) {
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      fVar6 = (float)(int)fVar15;
      fVar3 = (float)-(int)fVar6;
      if (0 < (int)fVar6) {
        fVar3 = fVar6;
      }
      pGVar8 = General_StatNameMappings__get_Instance();
      if (pGVar8 == (General_StatNameMappings_o *)0x0) {
code_r0x0001805ed1fa:
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pWVar14 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
        return pWVar14;
      }
      pUVar10 = General_StatNameMappings__GetStatChangeLocString
                          (pGVar8,isImproving,false);
      if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x0001805ed1fa;
      pSVar11 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                          (pUVar10);
      deltaValue = fVar3;
      pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&deltaValue);
      pSVar9 = System_String__Format(pSVar11,pIVar12,(Il2CppObject *)pSVar9);
      System_Text_StringBuilder__Append(__this_00,pSVar9);
    }
    if (statValue == (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0) {
code_r0x0001805ed200:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pWVar14 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
      return pWVar14;
    }
    iVar1 = (statValue->fields)._currentFlatValue;
    World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
              (statValue,(int)fVar15 + iVar1);
    fVar15 = (float)((statValue->fields)._currentFlatValue - iVar1);
  }
  else {
    if (increaseType != 1) {
      deltaValue = (float)stat;
      uVar13 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
      pIVar12 = (Il2CppObject *)func_0x00018044ede0(uVar13,&deltaValue);
      statBuilderInfo._0_4_ = iVar4;
      uVar13 = func_0x00018044faf0(&World_Stats_EStatIncreaseType_TypeInfo);
      __this_01 = (Il2CppObject *)func_0x00018044ede0(uVar13);
      arg1 = System_Object__GetType(__this_01);
      FUN_1800020b0(statValue);
      arg2 = System_Object__GetType((Il2CppObject *)statValue);
      pSVar9 = (System_String_o *)
               func_0x00018044faf0(&Str_Unable_to_change_stat__0__due_to__no_stat_override_set_for__
                                  );
      pSVar9 = System_String__Format
                         (pSVar9,pIVar12,(Il2CppObject *)arg1,(Il2CppObject *)arg2,(MethodInfo *)0x0
                         );
      uVar13 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar13);
      System_NotImplementedException___ctor(__this_02,pSVar9);
      uVar13 = func_0x00018044faf0(&Method_World_Stats_StatIncreaseInfo_ApplyStatOverride__);
      FUN_18044fd80(__this_02,uVar13);
      pcVar2 = (code *)swi(3);
      pWVar14 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
      return pWVar14;
    }
    if (statValue == (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0)
    goto code_r0x0001805ed200;
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      pSVar11 = System_Single__ToString
                          (ABS((float)(statValue->fields)._currentFlatValue * deltaValue) * 100.0,
                           _Str_0__);
      pGVar8 = General_StatNameMappings__get_Instance();
      if (pGVar8 == (General_StatNameMappings_o *)0x0) goto code_r0x0001805ed200;
      pUVar10 = General_StatNameMappings__GetStatChangeLocString
                          (pGVar8,isImproving,true);
      if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x0001805ed200;
      format = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (pUVar10);
      pSVar9 = System_String__Format
                         (format,(Il2CppObject *)pSVar11,(Il2CppObject *)pSVar9);
      System_Text_StringBuilder__Append(__this_00,pSVar9);
    }
    iVar7 = FUN_1805db360();
    iVar1 = (statValue->fields)._currentFlatValue;
    World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
              (statValue,(statValue->fields)._currentFlatValue + iVar7);
    fVar15 = (float)(statValue->fields)._currentFlatValue - (float)iVar1;
  }
  (__return_storage_ptr__->fields).DeltaFlatValue = fVar15;
  return __return_storage_ptr__;
}


// RVA 0x5ec7d0


World_Stats_StatChangedResult_o *
World_Stats_StatIncreaseInfo__ApplyStatOverride
          (World_Stats_StatChangedResult_o *__return_storage_ptr__,
          World_Stats_StatIncreaseInfo_o *__this,int32_t stat,
          World_Stats_StatValueTypes_SummedPercentageStatValue_o *statValue,float deltaValue,
          int32_t increaseType,bool isImproving,System_Text_StringBuilder_o *statBuilderInfo,
          MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  System_Text_StringBuilder_o *__this_00;
  System_Text_StringBuilder_o *pSVar3;
  bool bVar4;
  General_StatNameMappings_o *pGVar5;
  System_String_o *pSVar6;
  System_String_o *arg0;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  System_String_o *format;
  World_Stats_StatChangedResult_o *pWVar7;
  undefined8 uVar8;
  Il2CppObject *arg0_00;
  Il2CppObject *__this_02;
  System_Type_o *arg1;
  System_Type_o *arg2;
  System_NotImplementedException_o *__this_03;
  UnityEngine_Localization_LocalizedString_o *apUStack_50 [5];
  
  __this_00 = statBuilderInfo;
  if (cRam0000000184bddd83 == '\0') {
    il2cpp_init_metadata(&General_StatNameMappings_TypeInfo);
    il2cpp_init_metadata(&Str_0__);
    cRam0000000184bddd83 = '\x01';
    __this_00 = statBuilderInfo;
  }
  apUStack_50[0] = (UnityEngine_Localization_LocalizedString_o *)0x0;
  (__return_storage_ptr__->fields).StatToAffect = 0;
  (__return_storage_ptr__->fields).StatValueType = 0;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  pSVar6 = (System_String_o *)0x0;
  pSVar3 = __this_00;
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    statBuilderInfo = __this_00;
    pGVar5 = General_StatNameMappings__get_Instance();
    if (pGVar5 == (General_StatNameMappings_o *)0x0) goto DAT_1805ec9bf;
    bVar4 = General_StatNameMappings__TryGetFriendlyDisplayName
                      (pGVar5,stat,apUStack_50);
    pSVar6 = (System_String_o *)0x0;
    pSVar3 = statBuilderInfo;
    if (bVar4) {
      if (apUStack_50[0] == (UnityEngine_Localization_LocalizedString_o *)0x0) goto DAT_1805ec9bf;
      pSVar6 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (apUStack_50[0]);
      pSVar3 = statBuilderInfo;
    }
  }
  statBuilderInfo._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
  (__return_storage_ptr__->fields).StatToAffect = stat;
  (__return_storage_ptr__->fields).StatValueType = increaseType;
  (__return_storage_ptr__->fields).DeltaFlatValue = 0.0;
  (__return_storage_ptr__->fields).DeltaPercentageValue = 0.0;
  if (increaseType != 1) {
    statBuilderInfo._0_4_ = stat;
    uVar8 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
    arg0_00 = (Il2CppObject *)func_0x00018044ede0(uVar8,&statBuilderInfo);
    uVar8 = func_0x00018044faf0(&World_Stats_EStatIncreaseType_TypeInfo);
    __this_02 = (Il2CppObject *)func_0x00018044ede0(uVar8);
    arg1 = System_Object__GetType(__this_02);
    FUN_1800020b0(statValue);
    arg2 = System_Object__GetType((Il2CppObject *)statValue);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Unable_to_change_stat__0__due_to__no_stat_override_set_for__);
    pSVar6 = System_String__Format
                       (pSVar6,arg0_00,(Il2CppObject *)arg1,(Il2CppObject *)arg2);
    uVar8 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar8);
    System_NotImplementedException___ctor(__this_03,pSVar6);
    uVar8 = func_0x00018044faf0(&Method_World_Stats_StatIncreaseInfo_ApplyStatOverride__);
    FUN_18044fd80(__this_03,uVar8);
    pcVar2 = (code *)swi(3);
    pWVar7 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
    return pWVar7;
  }
  statBuilderInfo = pSVar3;
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    arg0 = System_Single__ToString(ABS(deltaValue) * 100.0,_Str_0__);
    pGVar5 = General_StatNameMappings__get_Instance();
    if (pGVar5 == (General_StatNameMappings_o *)0x0) goto DAT_1805ec9bf;
    __this_01 = General_StatNameMappings__GetStatChangeLocString
                          (pGVar5,isImproving,true);
    if (__this_01 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto DAT_1805ec9bf;
    format = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_01);
    pSVar6 = System_String__Format
                       (format,(Il2CppObject *)arg0,(Il2CppObject *)pSVar6);
    System_Text_StringBuilder__Append(__this_00,pSVar6);
  }
  if (statValue != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    fVar1 = (statValue->fields)._currentPercentageValue;
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (statValue,deltaValue + fVar1);
    (__return_storage_ptr__->fields).DeltaPercentageValue =
         (statValue->fields)._currentPercentageValue - fVar1;
    return __return_storage_ptr__;
  }
DAT_1805ec9bf:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar7 = (World_Stats_StatChangedResult_o *)(*pcVar2)();
  return pWVar7;
}


// RVA 0x5ed5f0


World_Stats_StatIncreaseInfo_o *
World_Stats_StatIncreaseInfo__op_Multiply
          (World_Stats_StatIncreaseInfo_o *__return_storage_ptr__,
          World_Stats_StatIncreaseInfo_o *info,float multiplier,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (info->fields).DeltaFlatValue;
  uVar2 = (info->fields).DeltaPercentageValue;
  (__return_storage_ptr__->fields).StatToAffect = (info->fields).StatToAffect;
  (__return_storage_ptr__->fields).StatValueType = (info->fields).StatValueType;
  (__return_storage_ptr__->fields).DeltaFlatValue = (float)uVar1 * multiplier;
  (__return_storage_ptr__->fields).DeltaPercentageValue = (float)uVar2 * multiplier;
  return __return_storage_ptr__;
}


