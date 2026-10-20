// RVA 0x7caf60


void Unlockables_Achievements_Steam_AchievementSink__set_InitializationStatus
               (PlatformSupport_UnityEditorSink_o *__this,int32_t value,MethodInfo *method)

{
  System_Action_EInitializationStatus__o *pSVar1;
  code *pcVar2;
  
  if (value == this->__initializationStatus) {
    return;
  }
  pSVar1 = this->OnInitializationStatusChangedCallback;
  this->__initializationStatus = value;
  if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,value,(pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cadc0


void Unlockables_Achievements_Steam_AchievementSink___ctor
               (Unlockables_Achievements_Steam_AchievementSink_o *__this,
               System_Action_EAchievementServiceInitializationStatus__o
               *OnInitializationStatusChangedCallback,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  System_Action_EAchievementServiceInitializationStatus__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  
  if (cRam0000000184bdefda == '\0') {
    il2cpp_init_metadata(&System_Action<EInitializationStatus>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EInitializationStatus>__);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&PlatformSupport_PlatformSupportController_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Achievements_Steam_AchievementSink_PlatformInitializationStatusChanged__
                 );
    cRam0000000184bdefda = '\x01';
  }
  pHVar4 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar4);
  this->_eventBinder = pHVar4;
  func_0x00018044ee10(&this->_eventBinder);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->OnInitializationStatusChangedCallback = OnInitializationStatusChangedCallback;
  func_0x00018044ee10(&__this->fields,OnInitializationStatusChangedCallback);
  bVar3 = PlatformSupport_PlatformSupportController__get_IsInitialized();
  if (bVar3) {
    Steamworks_SteamUserStats__RequestCurrentStats();
    if (this->__initializationStatus != 2) {
      pSVar1 = this->OnInitializationStatusChangedCallback;
      this->__initializationStatus = 2;
      if (pSVar1 == (System_Action_EAchievementServiceInitializationStatus__o *)0x0)
      goto code_r0x0001807caf4c;
      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,2,(pSVar1->fields).super.super.method);
    }
  }
  else {
    pHVar4 = this->_eventBinder;
    if (*(int *)&(PlatformSupport_PlatformSupportController_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(PlatformSupport_PlatformSupportController_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             PlatformSupport_PlatformSupportController_TypeInfo->static_fields->
             InitializationStatusChanged;
    __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(System_Action<EInitializationStatus>_TypeInfo);
    System_Action<int>___ctor
              (__this_00,(Il2CppObject *)__this,
               _Method_Unlockables_Achievements_Steam_AchievementSink_PlatformInitializationStatusChanged__
               );
    if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001807caf4c:
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar4,source,(System_Action_T0__T1__T2__T3__o *)__this_00,true,1000,
               _Method_Helpers_Events_EventBinder_Bind<EInitializationStatus>__);
  }
  return;
}


// RVA 0x7ca960


void Unlockables_Achievements_Steam_AchievementSink__PlatformInitializationStatusChanged
               (Unlockables_Achievements_Steam_AchievementSink_o *__this,int32_t status,
               MethodInfo *method)

{
  System_Action_EAchievementServiceInitializationStatus__o *pSVar1;
  code *pcVar2;
  
  if ((status == 2) &&
     (Steamworks_SteamUserStats__RequestCurrentStats(),
     this->__initializationStatus != 2)) {
    pSVar1 = this->OnInitializationStatusChangedCallback;
    this->__initializationStatus = 2;
    if (pSVar1 == (System_Action_EAchievementServiceInitializationStatus__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,2,(pSVar1->fields).super.super.method);
  }
  return;
}


// RVA 0x7ca850


bool Unlockables_Achievements_Steam_AchievementSink__IsAchievementUnlocked
               (Unlockables_Achievements_Steam_AchievementSink_o *__this,int32_t achievement,
               Unlockables_Achievements_AchievementUnlockableInfoEntry_o *associatedInfo,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  bool abStackX_18 [16];
  int32_t aiStack_18 [4];
  
  abStackX_18[0] = false;
  if (associatedInfo == (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if ((associatedInfo->fields)._isPlatformAchievement == false) {
    pSVar4 = (System_String_o *)0x0;
  }
  else {
    pSVar4 = (associatedInfo->fields)._platformAchievementName;
  }
  bVar2 = Steamworks_SteamUserStats__GetAchievement(pSVar4,abStackX_18);
  if (bVar2) {
    return abStackX_18[0];
  }
  aiStack_18[0] = achievement;
  arg2 = (Il2CppObject *)
         func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_18);
  pSVar4 = System_String__Format
                     (_Str___0___failed_to_respond__1__for__2_,_Str_Steam_AchievementSink,
                      _Str_GetAchievementName,arg2);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
  return false;
}


// RVA 0x7ca740


int32_t Unlockables_Achievements_Steam_AchievementSink__GetStatProgress
                  (Unlockables_Achievements_Steam_AchievementSink_o *__this,int32_t achievement,
                  Unlockables_Achievements_AchievementUnlockableInfoEntry_o *associatedInfo,
                  MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  int32_t aiStackX_18 [4];
  int32_t aiStack_18 [4];
  
  aiStackX_18[0] = 0;
  if (associatedInfo == (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar3;
  }
  if ((associatedInfo->fields)._platformAchievementType == 2) {
    pSVar4 = (associatedInfo->fields)._platformStatName;
  }
  else {
    pSVar4 = (System_String_o *)0x0;
  }
  bVar2 = Steamworks_SteamUserStats__GetStat(pSVar4,aiStackX_18);
  if (bVar2) {
    return aiStackX_18[0];
  }
  aiStack_18[0] = achievement;
  arg2 = (Il2CppObject *)
         func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_18);
  pSVar4 = System_String__Format
                     (_Str___0___failed_to__1__for__2_,_Str_Steam_AchievementSink,_Str_GetStat,arg2);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
  return 0;
}


// RVA 0x7ca9b0


bool Unlockables_Achievements_Steam_AchievementSink__SetStatProgress
               (Unlockables_Achievements_Steam_AchievementSink_o *__this,int32_t achievement,
               Unlockables_Achievements_AchievementUnlockableInfoEntry_o *associatedInfo,
               int32_t progress,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined7 extraout_var;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  Il2CppObject *arg1;
  int32_t aiStackX_18 [4];
  int32_t aiStack_28 [4];
  
  pSVar4 = (System_String_o *)0x0;
  aiStackX_18[0] = 0;
  if (associatedInfo != (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0) {
    if ((associatedInfo->fields)._platformAchievementType == 2) {
      pSVar4 = (associatedInfo->fields)._platformStatName;
    }
    bVar2 = Steamworks_SteamUserStats__GetStat(pSVar4,aiStackX_18);
    aiStack_28[0] = achievement;
    if (bVar2) {
      if (progress <= aiStackX_18[0]) {
        return false;
      }
      bVar2 = Steamworks_SteamUserStats__SetStat(pSVar4,progress);
      if (bVar2) {
        bVar2 = Steamworks_SteamUserStats__StoreStats();
        if (bVar2) {
          bVar2 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded
                            ((System_Xml_XmlRegisteredNonCachedStream_o *)associatedInfo);
          return (int)CONCAT71(extraout_var,bVar2) < progress;
        }
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_28);
        pSVar4 = _Str___0___failed_to__1__when_updating__2_;
        arg1 = _Str_StoreStats;
      }
      else {
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_28);
        pSVar4 = _Str___0___failed_to__1__for__2_;
        arg1 = _Str_SetStat;
      }
    }
    else {
      arg2 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_28);
      pSVar4 = _Str___0___failed_to__1__for__2_;
      arg1 = _Str_GetStat;
    }
    pSVar4 = System_String__Format(pSVar4,_Str_Steam_AchievementSink,arg1,arg2);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7cab70


bool Unlockables_Achievements_Steam_AchievementSink__UnlockAchievement
               (Unlockables_Achievements_Steam_AchievementSink_o *__this,int32_t achievement,
               Unlockables_Achievements_AchievementUnlockableInfoEntry_o *associatedInfo,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  System_String_o *pchName;
  Il2CppObject *arg1;
  bool abStackX_18 [8];
  bool abStack_18 [4];
  int32_t aiStack_14 [3];
  
  abStackX_18[0] = false;
  if (associatedInfo == (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  pSVar4 = (System_String_o *)0x0;
  pchName = pSVar4;
  if ((associatedInfo->fields)._isPlatformAchievement != false) {
    pchName = (associatedInfo->fields)._platformAchievementName;
  }
  bVar2 = Steamworks_SteamUserStats__GetAchievement(pchName,abStackX_18);
  aiStack_14[0] = achievement;
  if (bVar2) {
    if (abStackX_18[0] != false) {
      return false;
    }
    bVar2 = Steamworks_SteamUserStats__SetAchievement(pchName);
    if (bVar2) {
      bVar2 = Steamworks_SteamUserStats__StoreStats();
      if (bVar2) {
        abStack_18[0] = false;
        if ((associatedInfo->fields)._isPlatformAchievement != false) {
          pSVar4 = (associatedInfo->fields)._platformAchievementName;
        }
        bVar2 = Steamworks_SteamUserStats__GetAchievement(pSVar4,abStack_18);
        if (bVar2) {
          return abStack_18[0];
        }
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_14);
        pSVar4 = _Str___0___failed_to_respond__1__for__2_;
        arg1 = _Str_GetAchievementName;
      }
      else {
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_14);
        pSVar4 = _Str___0___failed_to__1__when_updating__2_;
        arg1 = _Str_StoreStats;
      }
    }
    else {
      arg2 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_14);
      pSVar4 = _Str___0___failed_to__1__for__2_;
      arg1 = _Str_SetAchievement;
    }
  }
  else {
    arg2 = (Il2CppObject *)
           func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_14);
    pSVar4 = _Str___0___failed_to__1__for__2_;
    arg1 = _Str_GetAchievement;
  }
  pSVar4 = System_String__Format(pSVar4,_Str_Steam_AchievementSink,arg1,arg2);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
  return false;
}


