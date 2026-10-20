// RVA 0x5f06b0


void World_UI_EvolutionPicker_UnlockedAttackSlot__set_AttackAbilityId
               (UnityEngine_InputForUI_PointerEvent_o *__this,int32_t value,MethodInfo *method)

{
  this->_eventSource_k__BackingField = value;
  return;
}


// RVA 0x85ca80


void World_UI_EvolutionPicker_UnlockedAttackSlot__SetAttack
               (World_UI_EvolutionPicker_UnlockedDashSlot_o *__this,int32_t dashAbilityId,
               int32_t specializationAbilityId,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  World_Evolutions_SpecializationAbilitiesData_o *__this_01;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_NotImplementedException_o *__this_02;
  SerializableDictionary_TKey__TValue__o *pSVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  int32_t aiStackX_10 [2];
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *apWStack_28 [2];
  
  this->_DashAbilityId_k__BackingField = dashAbilityId;
  this->super._EvolutionAbilityId_k__BackingField = dashAbilityId;
  this->super._SpecializationAbilityId_k__BackingField = specializationAbilityId;
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  apWStack_28[0] = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0
  ;
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    bVar4 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_00,dashAbilityId,&pWStackX_8);
    if (!bVar4) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_10[0] = dashAbilityId;
      uVar5 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_10);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1,arg2);
      uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
      System_NotImplementedException___ctor(__this_02,pSVar6);
      uVar5 = func_0x00018044faf0(&Method_World_UI_EvolutionPicker_AUnlockedSlot_SetEvolution__);
      FUN_18044fd80(__this_02,uVar5);
      pSVar7 = (SerializableDictionary_TKey__TValue__o *)
               func_0x00018044fd60(
                                  World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                                  );
      SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
                (pSVar7,_Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__)
      ;
      (__this_02->fields).super.super._stackTraceString = (System_String_o *)pSVar7;
      func_0x00018044ee10(&(__this_02->fields).super.super._stackTraceString,pSVar7);
      pSVar7 = (SerializableDictionary_TKey__TValue__o *)
               func_0x00018044fd60(
                                  World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                                  );
      SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
                (pSVar7,_Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__)
      ;
      *(SerializableDictionary_TKey__TValue__o **)&(__this_02->fields).super.super._remoteStackIndex
           = pSVar7;
      func_0x00018044ee10(&(__this_02->fields).super.super._remoteStackIndex,pSVar7);
      pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
      Helpers_Events_Event<AnimatorStateEventInfo>___ctor
                (pHVar8,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
      *(Helpers_Events_Event_T0__T1__T2__T3__o **)&(__this_02->fields).super.super._HResult = pHVar8
      ;
      func_0x00018044ee10(&(__this_02->fields).super.super._HResult,pHVar8);
      pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
      Helpers_Events_Event<AnimatorStateEventInfo>___ctor
                (pHVar8,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
      (__this_02->fields).super.super._source = (System_String_o *)pHVar8;
      func_0x00018044ee10(&(__this_02->fields).super.super._source,pHVar8);
      return;
    }
    if ((((pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
         (pUVar1 = this->super._evolutionIcon, pUVar1 != (UnityEngine_UI_Image_o *)0x0))
        && (UnityEngine_UI_Image__set_sprite
                      (pUVar1,(pWStackX_8->fields).super._icon),
           pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
       (pTVar2 = this->super._placeholderArtText,
       pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pTVar2,(pWStackX_8->fields).super._isIconFinal == false);
      if (specializationAbilityId == 0) {
        return;
      }
      __this_01 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
      if (__this_01 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
        bVar4 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                          (__this_01,specializationAbilityId,apWStack_28);
        if (!bVar4) {
          return;
        }
        if (((apWStack_28[0] !=
              (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) &&
            (pUVar1 = this->super._evolutionIcon, pUVar1 != (UnityEngine_UI_Image_o *)0x0
            )) && ((UnityEngine_UI_Image__set_sprite
                              (pUVar1,(apWStack_28[0]->fields).super._icon),
                   apWStack_28[0] !=
                   (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0
                   && (pTVar2 = this->super._placeholderArtText,
                      pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0)))) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pTVar2,
                     (apWStack_28[0]->fields).super._isIconFinal == false);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85ca90


void World_UI_EvolutionPicker_UnlockedAttackSlot___ctor
               (World_UI_EvolutionPicker_UnlockedDashSlot_o *__this,MethodInfo *method)

{
  World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *pWVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pWVar1 = (World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *)
           func_0x00018044fd60(
                              World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                              );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)pWVar1,
             _Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__);
  this->super._framePointerStateSpriteMappings = pWVar1;
  func_0x00018044ee10(&this->super._framePointerStateSpriteMappings,pWVar1);
  pWVar1 = (World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *)
           func_0x00018044fd60(
                              World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                              );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)pWVar1,
             _Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__);
  this->super._backgroundpointerStateSpriteMappings = pWVar1;
  func_0x00018044ee10(&this->super._backgroundpointerStateSpriteMappings,pWVar1);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
  this->super.OnStartHover = (Helpers_Events_Event_AUnlockedSlot__o *)pHVar2;
  func_0x00018044ee10(&this->super.OnStartHover,pHVar2);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
  this->super.OnFinishedHover = (Helpers_Events_Event_AUnlockedSlot__o *)pHVar2;
  func_0x00018044ee10(&this->super.OnFinishedHover,pHVar2);
  return;
}


