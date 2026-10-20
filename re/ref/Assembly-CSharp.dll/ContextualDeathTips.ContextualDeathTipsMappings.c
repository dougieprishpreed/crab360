// RVA 0x7f5f90


bool ContextualDeathTips_ContextualDeathTipsMappings__TryGetEntry
               (ContextualDeathTips_ContextualDeathTipsMappings_o *__this,int32_t contextualDeathTip
               ,ContextualDeathTips_ContextualDeathTipEntry_o **entry,MethodInfo *method)

{
  ContextualDeathTips_ContextualDeathTipsMappings_DeathTipMappings_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t key;
  System_Type_o *pSVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  Il2CppObject *arg2;
  ContextualDeathTips_ContextualDeathTipEntry_o *pCVar8;
  int iVar9;
  ContextualDeathTips_ContextualDeathTipEntry_o *pCStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf291 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_get_Item__
                 );
    il2cpp_init_metadata(&ContextualDeathTips_EContextualDeathTip_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_tip_for__1___using__2__instead);
    il2cpp_init_metadata(&Str___0___Unable_to_get_context_death_tip_for__1__and_unable_to_);
    cRam0000000184bdf291 = '\x01';
  }
  pCVar1 = this->_deathTipMappings;
  if (pCVar1 == (ContextualDeathTips_ContextualDeathTipsMappings_DeathTipMappings_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pCVar1,
                     contextualDeathTip,(Il2CppObject **)entry,
                     _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_TryGetValue__
                    );
  if (bVar3) {
    return true;
  }
  if ((bool)cRam0000000184bdf292 == bVar3) {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&ContextualDeathTips_EContextualDeathTipExt_TypeInfo);
    il2cpp_init_metadata(&ContextualDeathTips_EContextualDeathTip_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_DataMapping_for___1_);
    cRam0000000184bdf292 = '\x01';
  }
  pCStackX_8 = (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0;
  iVar9 = 0;
  do {
    key = ContextualDeathTips_EContextualDeathTipExt__GetRandomTip();
    pCVar1 = this->_deathTipMappings;
    if (pCVar1 == (ContextualDeathTips_ContextualDeathTipsMappings_DeathTipMappings_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pCVar1,key,
                       (Il2CppObject **)&pCStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_TryGetValue__
                      );
    pCVar8 = pCStackX_8;
    if (bVar3) goto code_r0x0001807f6141;
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = key;
    pIVar6 = (Il2CppObject *)
             func_0x00018044ede0(ContextualDeathTips_EContextualDeathTip_TypeInfo,aiStackX_10);
    pSVar7 = System_String__Format
                       (_Str___0___Unable_to_find_DataMapping_for___1_,(Il2CppObject *)pSVar5,pIVar6
                        );
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
    iVar9 = iVar9 + 1;
  } while (iVar9 < 5);
  key = 0;
  pCVar8 = (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0;
code_r0x0001807f6141:
  *entry = pCVar8;
  func_0x00018044ee10(entry);
  if (*entry == (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0) {
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = contextualDeathTip;
    pIVar6 = (Il2CppObject *)
             func_0x00018044ede0(ContextualDeathTips_EContextualDeathTip_TypeInfo,aiStackX_10);
    pSVar7 = System_String__Format
                       (_Str___0___Unable_to_get_context_death_tip_for__1__and_unable_to_,
                        (Il2CppObject *)pSVar5,pIVar6);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
    pCVar1 = this->_deathTipMappings;
    if (pCVar1 == (ContextualDeathTips_ContextualDeathTipsMappings_DeathTipMappings_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    pCVar8 = (ContextualDeathTips_ContextualDeathTipEntry_o *)
             System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pCVar1,0,
                        _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_get_Item__
                       );
    *entry = pCVar8;
    func_0x00018044ee10(entry,pCVar8);
  }
  else {
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = contextualDeathTip;
    pIVar6 = (Il2CppObject *)
             func_0x00018044ede0(ContextualDeathTips_EContextualDeathTip_TypeInfo,aiStackX_10);
    pCStackX_8 = (ContextualDeathTips_ContextualDeathTipEntry_o *)CONCAT44(pCStackX_8._4_4_,key);
    arg2 = (Il2CppObject *)
           func_0x00018044ede0(ContextualDeathTips_EContextualDeathTip_TypeInfo,&pCStackX_8);
    pSVar7 = System_String__Format
                       (_Str___0___Unable_to_find_tip_for__1___using__2__instead,
                        (Il2CppObject *)pSVar5,pIVar6,arg2);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
  }
  return false;
}


// RVA 0x7f5e40


ContextualDeathTips_ContextualDeathTipEntry_o *
ContextualDeathTips_ContextualDeathTipsMappings__GetRandomTip
          (ContextualDeathTips_ContextualDeathTipsMappings_o *__this,int32_t *contextualDeathTip,
          MethodInfo *method)

{
  ContextualDeathTips_ContextualDeathTipsMappings_DeathTipMappings_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t key;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  ContextualDeathTips_ContextualDeathTipEntry_o *pCVar3;
  int iVar4;
  int32_t aiStackX_20 [2];
  ContextualDeathTips_ContextualDeathTipEntry_o *apCStack_28 [2];
  
  if (cRam0000000184bdf292 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&ContextualDeathTips_EContextualDeathTipExt_TypeInfo);
    il2cpp_init_metadata(&ContextualDeathTips_EContextualDeathTip_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_DataMapping_for___1_);
    cRam0000000184bdf292 = '\x01';
  }
  apCStack_28[0] = (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0;
  iVar4 = 0;
  do {
    key = ContextualDeathTips_EContextualDeathTipExt__GetRandomTip();
    __this_00 = this->_deathTipMappings;
    if (__this_00 == (ContextualDeathTips_ContextualDeathTipsMappings_DeathTipMappings_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pCVar3 = (ContextualDeathTips_ContextualDeathTipEntry_o *)(*pcVar1)();
      return pCVar3;
    }
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                       (Il2CppObject **)apCStack_28,
                       _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipEntry>_TryGetValue__
                      );
    if (bVar2) {
      *contextualDeathTip = key;
      return apCStack_28[0];
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_20[0] = key;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(ContextualDeathTips_EContextualDeathTip_TypeInfo,aiStackX_20);
    message = System_String__Format
                        (_Str___0___Unable_to_find_DataMapping_for___1_,(Il2CppObject *)arg0,arg1);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 5);
  *contextualDeathTip = 0;
  return (ContextualDeathTips_ContextualDeathTipEntry_o *)0x0;
}


