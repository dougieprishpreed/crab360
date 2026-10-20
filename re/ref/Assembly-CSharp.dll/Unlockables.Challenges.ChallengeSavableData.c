// RVA 0x7ba420


void Unlockables_Challenges_ChallengeSavableData___ctor
               (Unlockables_Challenges_ChallengeSavableData_o *__this,int32_t type,
               MethodInfo *method)

{
  System_Collections_Generic_List_EGenetic__o *__this_00;
  SaveSystem_PersonalRunRecords_o *__this_01;
  
  __this_00 = (System_Collections_Generic_List_EGenetic__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EGenetic>__ctor__);
  this->_geneticsUsedToBeatChallenge = __this_00;
  func_0x00018044ee10(&this->_geneticsUsedToBeatChallenge);
  __this_01 = (SaveSystem_PersonalRunRecords_o *)
              func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
  SaveSystem_PersonalRunRecords___ctor(__this_01);
  this->PersonalBestRecords = __this_01;
  func_0x00018044ee10(&this->PersonalBestRecords,__this_01);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_Unlockables_AUnlockableSavableData<EChallenge>__ctor__);
  this->super._type = type;
  return;
}


// RVA 0x7ba350


bool Unlockables_Challenges_ChallengeSavableData__HasBeatenWithGenetic
               (Unlockables_Challenges_ChallengeSavableData_o *__this,int32_t genetic,
               MethodInfo *method)

{
  System_Collections_Generic_List_EGenetic__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  int32_t iVar4;
  
  pSVar1 = this->_geneticsUsedToBeatChallenge;
  if (pSVar1 != (System_Collections_Generic_List_EGenetic__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      return false;
    }
    iVar4 = System_Array__IndexOf<Int32Enum>
                      ((System_Int32Enum_array *)(pSVar1->fields)._items,genetic,0,
                       (pSVar1->fields)._size,
                       *(MethodInfo_C6A330 **)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (*(longlong *)
                                  (_Method_System_Collections_Generic_List<EGenetic>_Contains__ +
                                  0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
    return iVar4 != -1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7ba3b0


void Unlockables_Challenges_ChallengeSavableData__MarkBeatenWithGenetic
               (Unlockables_Challenges_ChallengeSavableData_o *__this,int32_t genetic,
               MethodInfo *method)

{
  System_Collections_Generic_List_EGenetic__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  Il2CppObject *obj;
  System_ValueType_c *pSVar7;
  longlong lVar8;
  int iVar9;
  System_ValueType_o SStack_48;
  undefined4 uStack_38;
  undefined *puStack_30;
  
  if (cRam0000000184bdef8e == '\0') {
    puStack_30 = &UNK_1807ba3d4;
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<EGenetic>__);
    puStack_30 = &UNK_1807ba3e0;
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    cRam0000000184bdef8e = '\x01';
  }
  pSVar1 = this->_geneticsUsedToBeatChallenge;
  if (*(int *)&(ListExtensions_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807ba400;
    func_0x00018044fe60();
  }
  lVar8 = _Method_ListExtensions_AddIfNotExists<EGenetic>__;
  if (*(longlong *)(_Method_ListExtensions_AddIfNotExists<EGenetic>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListExtensions_AddIfNotExists<EGenetic>__);
  }
  if (pSVar1 == (System_Collections_Generic_List_EGenetic__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar9 = 0;
  lVar6 = *(longlong *)(*(longlong *)(lVar8 + 0x38) + 8);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  iVar4 = FUN_180003600(0,lVar6,pSVar1);
  if (0 < iVar4) {
    do {
      lVar6 = **(longlong **)(lVar8 + 0x38);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      uVar5 = FUN_180004190(0,lVar6,pSVar1,iVar9);
      obj = (Il2CppObject *)
            func_0x00018044ede0(*(undefined8 *)(*(longlong *)(lVar8 + 0x38) + 0x20),&stack0x00000008
                               );
      pSVar7 = *(System_ValueType_c **)(*(longlong *)(lVar8 + 0x38) + 0x20);
      if (((pSVar7->_2).field_0x6d & 1) == 0) {
        pSVar7 = (System_ValueType_c *)FUN_18044d630(pSVar7);
      }
      SStack_48.monitor = (void *)0xffffffffffffffff;
      SStack_48.klass = pSVar7;
      uStack_38 = uVar5;
      bVar3 = System_Enum__Equals(&SStack_48,obj);
      if (bVar3) {
        return;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x38) + 8);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  FUN_180004190(2,lVar8,pSVar1,genetic);
  return;
}


