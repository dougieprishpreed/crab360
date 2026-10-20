// RVA 0x5e6860


int32_t World_Stats_EStatExt__GetStatCategory(int32_t stat,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  undefined8 uVar3;
  System_Object_array *args;
  System_RuntimeTypeHandle_o SVar4;
  System_Type_o *pSVar5;
  System_String_o *pSVar6;
  System_NotSupportedException_o *__this;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  
  if (stat < 100) {
    uVar3 = func_0x00018044faf0(&object___TypeInfo);
    args = (System_Object_array *)func_0x00018044ee90(uVar3);
    SVar4.fields.value =
         (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_Stats_EStatExt_var);
    func_0x0001800021b0(_DAT_184bf8bd0);
    pSVar5 = System_Type__GetTypeFromHandle(SVar4);
    FUN_1800020b0(args);
    FUN_180001f00(args);
    FUN_180002160(args,0,pSVar5);
    SVar4.fields.value =
         (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_Stats_EStatCategory_var);
    pSVar5 = System_Type__GetTypeFromHandle(SVar4);
    FUN_1800020b0(args);
    FUN_180001f00(args,pSVar5);
    FUN_180002160(args,1,pSVar5);
    aiStackX_8[0] = stat;
    uVar3 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
    uVar3 = func_0x00018044ede0(uVar3,aiStackX_8);
    FUN_1800020b0(args);
    FUN_180001f00(args,uVar3);
    FUN_180002160(args,2,uVar3);
    aiStackX_18[0] = stat;
    uVar3 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
    FUN_1800020b0(args);
    FUN_180001f00(args,uVar3);
    FUN_180002160(args,3);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported__1__for__2____3__);
    pSVar6 = System_String__Format(pSVar6,args);
    uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
    System_NotSupportedException___ctor(__this,pSVar6);
    uVar3 = func_0x00018044faf0(&Method_World_Stats_EStatExt_GetStatCategory__);
    FUN_18044fd80(__this,uVar3);
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if (stat < 300) {
    return 0;
  }
  if (stat < 500) {
    return 1;
  }
  if (699 < stat) {
    return 3;
  }
  return 2;
}


// RVA 0x5e6a40


int32_t World_Stats_EStatExt__GetStatValueType
                  (World_Stats_StatValueTypes_AStatValue_o *statValue,MethodInfo *method)

{
  byte bVar1;
  World_Stats_StatValueTypes_AStatValue_c *pWVar2;
  code *pcVar3;
  int32_t iVar4;
  System_RuntimeTypeHandle_o SVar5;
  System_Type_o *arg0;
  System_Type_o *arg1;
  System_Type_o *arg2;
  System_String_o *pSVar6;
  undefined8 uVar7;
  System_NotSupportedException_o *__this;
  
  if (statValue != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
    pWVar2 = statValue->klass;
    bVar1 = (World_Stats_StatValueTypes_FlatStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->_2).naturalAligment) &&
       ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_FlatStatValue_TypeInfo)) {
      return 1;
    }
    bVar1 = (World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->_2).naturalAligment) &&
       ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo)) {
      return 0;
    }
    bVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->_2).naturalAligment) &&
       ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo)) {
      return 2;
    }
    bVar1 = (World_Stats_StatValueTypes_HybridStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->_2).naturalAligment) &&
       ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_HybridStatValue_TypeInfo)) {
      return 3;
    }
  }
  SVar5.fields.value =
       (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_Stats_EStatExt_var);
  func_0x0001800021b0(_DAT_184bf8bd0);
  arg0 = System_Type__GetTypeFromHandle(SVar5);
  SVar5.fields.value =
       (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_Stats_EStatValueType_var);
  arg1 = System_Type__GetTypeFromHandle(SVar5);
  FUN_1800020b0(statValue);
  arg2 = System_Object__GetType((Il2CppObject *)statValue);
  pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported__1__for__2_);
  pSVar6 = System_String__Format
                     (pSVar6,(Il2CppObject *)arg0,(Il2CppObject *)arg1,(Il2CppObject *)arg2);
  uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
  System_NotSupportedException___ctor(__this,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_World_Stats_EStatExt_GetStatValueType__);
  FUN_18044fd80(__this,uVar7);
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}


// RVA 0x5e6820


bool World_Stats_EStatExt__CanBeAffectedByPlayerStatChangeMultiplier
               (int32_t stat,MethodInfo *method)

{
  if (stat < 0x2e6) {
    if ((stat != 0) && (stat != 0x96)) {
      return stat != 0x2e5;
    }
  }
  else if (((1 < stat - 0x2eeU) && (stat != 0x2f8)) && (stat != 0x302)) {
    return true;
  }
  return false;
}


// RVA 0x5e6c40


void World_Stats_EStatExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Stats_EStatExt_StaticFields *pWVar3;
  code *pcVar4;
  Il2CppType *handle;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  World_Stats_EStat_array *pWVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  handle = World_Stats_EStat_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar5 = World_Stats_EStat___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    World_Stats_EStatExt_TypeInfo->static_fields->AllStats = (World_Stats_EStat_array *)0x0;
  }
  else {
    pWVar7 = (World_Stats_EStat_array *)func_0x00018044ee30(pSVar6,World_Stats_EStat___TypeInfo);
    if (pWVar7 == (World_Stats_EStat_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    World_Stats_EStatExt_TypeInfo->static_fields->AllStats = pWVar7;
    pIVar5 = World_Stats_EStat___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,World_Stats_EStat___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  pWVar3 = World_Stats_EStatExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


