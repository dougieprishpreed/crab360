// RVA 0x82cb30


void World_UI_ProgressScreen_GeneticProgressUnlockUI__SetGenetic
               (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *__this,int32_t genetic,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  System_Xml_XmlRegisteredNonCachedStream_o *__this_00;
  undefined7 extraout_var;
  
  if (cRam0000000184bdf522 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_Setup__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    cRam0000000184bdf522 = '\x01';
  }
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((longlong *)**(longlong **)(lVar3 + 0xb8) != (longlong *)0x0) {
    __this_00 = (System_Xml_XmlRegisteredNonCachedStream_o *)
                (**(code **)(*(longlong *)**(longlong **)(lVar3 + 0xb8) + 0x1d8))();
    this->_Genetic_k__BackingField = genetic;
    if (__this_00 != (System_Xml_XmlRegisteredNonCachedStream_o *)0x0) {
      bVar2 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded(__this_00);
      if ((int)CONCAT71(extraout_var,bVar2) < 2) {
        bVar2 = false;
      }
      else {
        bVar2 = Unlockables_AUnlockableInfoEntry__get_IsUnlockedAtStart
                          ((Unlockables_AUnlockableInfoEntry_o *)__this_00);
        bVar2 = !bVar2;
      }
      World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__Setup
                ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)__this,
                 (UnityEngine_Localization_LocalizedString_o *)
                 (__this_00->fields).super.super._identity,
                 (UnityEngine_Localization_LocalizedString_o *)0x0,
                 (UnityEngine_Sprite_o *)(__this_00->fields).downloadManager,bVar2,
                 _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_Setup__
                );
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82cc30


void World_UI_ProgressScreen_GeneticProgressUnlockUI___ctor
               (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf523 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>__ctor__
                 );
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_TypeInfo
                 );
    cRam0000000184bdf523 = '\x01';
  }
  if (*(int *)&(World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_TypeInfo->
               _2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  lVar1 = _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>__ctor__;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnHoverStarted = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnHoverStarted,pHVar3);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnHoverFinished = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnHoverFinished,pHVar3);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnProgressBarHoverStarted = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnProgressBarHoverStarted,pHVar3);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnProgressBarHoverFinished = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnProgressBarHoverFinished,pHVar3);
  return;
}


