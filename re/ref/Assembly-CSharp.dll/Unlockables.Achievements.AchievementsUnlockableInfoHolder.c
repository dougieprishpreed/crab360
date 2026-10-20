// RVA 0x7b5510


bool Unlockables_Achievements_AchievementsUnlockableInfoHolder__IsStat
               (Unlockables_Achievements_AchievementsUnlockableInfoHolder_o *__this,
               int32_t achievement,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  System_NotImplementedException_o *__this_00;
  int32_t aiStackX_10 [4];
  Il2CppObject *pIStackX_20;
  
  if (cRam0000000184bdefd6 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EAchievement__AchievementUnlockableInfoEntry>_TryGetData__
                 );
    cRam0000000184bdefd6 = '\x01';
  }
  pIStackX_20 = (Il2CppObject *)0x0;
  if (achievement == 0) {
    return false;
  }
  bVar2 = Unlockables_AUnlockableInfoHolder<Int32Enum__object>__TryGetData
                    ((Unlockables_AUnlockableInfoHolder_TType__TNonSavedData__o *)__this,achievement
                     ,&pIStackX_20,
                     _Method_Unlockables_AUnlockableInfoHolder<EAchievement__AchievementUnlockableInfoEntry>_TryGetData__
                    );
  if (!bVar2) {
    aiStackX_10[0] = achievement;
    uVar4 = func_0x00018044faf0(&Unlockables_Achievements_EAchievement_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_10);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_AchievementsUnlockableInfoHolder);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str___0____1__not_found);
    pSVar5 = System_String__Format(pSVar5,arg0,arg1);
    uVar4 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar4);
    System_NotImplementedException___ctor(__this_00,pSVar5);
    uVar4 = func_0x00018044faf0(&
                                Method_Unlockables_Achievements_AchievementsUnlockableInfoHolder_IsStat__
                               );
    FUN_18044fd80(__this_00,uVar4);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  if (pIStackX_20 != (Il2CppObject *)0x0) {
    return *(int *)((longlong)&pIStackX_20[5].klass + 4) == 2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7b5620


void Unlockables_Achievements_AchievementsUnlockableInfoHolder___ctor
               (Unlockables_Achievements_AchievementsUnlockableInfoHolder_o *__this,
               MethodInfo *method)

{
  longlong lVar1;
  Il2CppMethodPointer pIVar2;
  Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *__this_00;
  MethodInfo *method_00;
  
  if (cRam0000000184bdefd7 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EAchievement__AchievementUnlockableInfoEntry>__ctor__
                 );
    cRam0000000184bdefd7 = '\x01';
  }
  lVar1 = 
  _Method_Unlockables_AUnlockableInfoHolder<EAchievement__AchievementUnlockableInfoEntry>__ctor__;
  method_00 = *(MethodInfo **)
               (*(longlong *)
                 (
                 _Method_Unlockables_AUnlockableInfoHolder<EAchievement__AchievementUnlockableInfoEntry>__ctor__
                 + 0x20) + 0xc0);
  pIVar2 = method_00->virtualMethodPointer;
  if (((byte)pIVar2[0x135] & 1) == 0) {
    pIVar2 = (Il2CppMethodPointer)FUN_18044d630(pIVar2);
  }
  __this_00 = (Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *)
              func_0x00018044fd60(pIVar2);
  Twitch_UI_AUIDropdown_InputModeToLocKeyDictionary<Int32Enum>___ctor
            (__this_00,
             *(MethodInfo_D325B0 **)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x30));
  this->super._mappings = __this_00;
  func_0x00018044ee10(&this->super._mappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


