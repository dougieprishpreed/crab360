// RVA 0x818eb0


bool World_UI_HudDashAbilityUI__get_IsUsable(World_UI_HudDashAbilityUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_associatedDash;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar1 == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (pWVar1->fields).super.super.super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x818f10


void World_UI_HudDashAbilityUI__set_DashAbilityId
               (System_Xml_Schema_XmlSchemaElement_o *__this,int32_t value,MethodInfo *method)

{
  *(int32_t *)&this->qualifiedName = value;
  return;
}


// RVA 0x818bc0


void World_UI_HudDashAbilityUI__SetAbility
               (World_UI_HudDashAbilityUI_o *__this,int32_t dashAbilityId,
               int32_t specializationAbilityId,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *associatedDashAbility,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar2;
  bool bVar3;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  World_Evolutions_SpecializationAbilitiesData_o *__this_02;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWVar4;
  System_String_o *pSVar5;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  int32_t aiStackX_10 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_20;
  
  this->_associatedDash = associatedDashAbility;
  pWStackX_20 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  func_0x00018044ee10();
  if (dashAbilityId != 0) {
    __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
code_r0x000180818ddd:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_01,dashAbilityId,&pWStackX_20);
    if (bVar3) {
      this->_DashAbilityId_k__BackingField = dashAbilityId;
      pWVar4 = pWStackX_20;
      if (specializationAbilityId != 0) {
        __this_02 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
        if (__this_02 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0)
        goto code_r0x000180818ddd;
        bVar3 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                          (__this_02,specializationAbilityId,
                           (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o
                            **)&pWStackX_8);
        pWVar4 = pWStackX_8;
        if (!bVar3) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_10[0] = specializationAbilityId;
          arg1 = (Il2CppObject *)
                 func_0x00018044ede0(World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                     ,aiStackX_10);
          pSVar5 = _Str___0___Unable_to_find_specialization_data_for__1_;
          goto code_r0x000180818d8d;
        }
      }
      if ((pWVar4 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
         (this->super._abilityIconImage != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite
                  (this->super._abilityIconImage,(pWVar4->fields).super._icon);
        pUVar1 = this->super._abilityIconImage;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          __this_00 = this->super._abilityRechargeImage;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
          if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_00,true);
            pUVar1 = this->super._emptyAbilityImage;
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)pUVar1,false);
              World_UI_AHudAbilityUI__RefreshPlaceholderArtText
                        ((World_UI_AHudAbilityUI_o *)__this);
              return;
            }
          }
        }
      }
      goto code_r0x000180818ddd;
    }
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  aiStackX_10[0] = dashAbilityId;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
  pSVar5 = _Str___0___Unable_to_find_evolution_data_for__1_;
code_r0x000180818d8d:
  pSVar5 = System_String__Format(pSVar5,(Il2CppObject *)arg0,arg1);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
  (*(__this->klass->vtable)._10_ClearAbility.methodPtr)
            (__this,(__this->klass->vtable)._10_ClearAbility.method);
  return;
}


// RVA 0x818b00


void World_UI_HudDashAbilityUI__ClearAbility(World_UI_HudDashAbilityUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_UI_AHudAbilityUI__ClearAbility((World_UI_AHudAbilityUI_o *)__this);
  ppWVar1 = &this->_associatedDash;
  this->_DashAbilityId_k__BackingField = 0;
  this->_associatedDash =
       (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x818df0


void World_UI_HudDashAbilityUI__Update(World_UI_HudDashAbilityUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  float amount;
  float cooldownTimeRange;
  
  pWVar1 = this->_associatedDash;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pWVar1 = this->_associatedDash;
  if (pWVar1 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    amount = World_Evolutions_Abilities_Dashes_ADashCharacterAbility__get_NormalizedCooldownTime
                       (pWVar1);
    pWVar1 = this->_associatedDash;
    if (pWVar1 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
      cooldownTimeRange =
           World_Evolutions_Abilities_Dashes_ADashCharacterAbility__get_CooldownRefillDuration
                     (pWVar1);
      World_UI_AHudAbilityUI__UpdateChargeFillAmount
                ((World_UI_AHudAbilityUI_o *)__this,amount,cooldownTimeRange,false,(MethodInfo *)0x0
                );
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x818b40


void World_UI_HudDashAbilityUI__RaiseButtonClicked
               (World_UI_HudDashAbilityUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_AHudAbilityUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  uVar1 = _Method_Helpers_Events_Event<AHudAbilityUI>_Invoke__;
  __this_00 = World_WorldEvents_TypeInfo->static_fields->DashHudAbilityClicked;
  if (__this_00 != (Helpers_Events_Event_AHudAbilityUI__o *)0x0) {
    (__this_00->fields)._arg0 = (World_UI_AHudAbilityUI_o *)__this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_AHudAbilityUI_o *)0x0;
    return;
  }
  return;
}


