// RVA 0x602d60


System_String_o *
World_POIs_GainExp_PoiChoiceData__GenerateDescription
          (World_POIs_GainExp_PoiChoiceData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  code *pcVar2;
  World_WorldStats_o *__this_01;
  longlong lVar3;
  System_String_o *pSVar4;
  System_String_o *arg0;
  float time;
  float __this_02;
  
  if (this->_typeExpGain == 3) {
    __this_01 = World_WorldStats__get_Instance();
    if (__this_01 != (World_WorldStats_o *)0x0) {
      World_WorldStats__CalculatePercentageBasedXPGainMultiplier(__this_01);
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
          (World_TimeManagement_TimeManager_o *)0x0) {
        time = World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_NormalizedTimePassedSoFar
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar3 + 0xb8));
        __this_00 = (__this_01->fields).TimeToAllXpContributionImpact;
        if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
          UnityEngine_AnimationCurve__Evaluate(__this_00,time);
          pUVar1 = this->super._descriptionLocKey;
          if (pUVar1 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
            pSVar4 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                               (pUVar1);
            arg0 = System_Single__ToString(__this_02,_Str_0);
            pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0);
            return pSVar4;
          }
        }
      }
    }
  }
  else {
    pUVar1 = this->super._descriptionLocKey;
    if (pUVar1 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
      pSVar4 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (pUVar1);
      return pSVar4;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x602a00


void World_POIs_GainExp_PoiChoiceData__DoApply
               (World_POIs_GainExp_PoiChoiceData_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  int iVar7;
  int32_t iVar8;
  int32_t iVar9;
  EvolutionHandler_o *pEVar10;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  System_Type_o *arg0;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  undefined8 uVar11;
  Il2CppObject *arg2;
  System_String_o *pSVar12;
  System_NotImplementedException_o *__this_01;
  EvolutionHandler_o *__this_02;
  double dVar13;
  int32_t aiStackX_18 [2];
  
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180602c92;
  pEVar10 = (EvolutionHandler_o *)(*(pWVar3->klass->vtable)._105_get_EvolutionHandler.methodPtr)();
  if (pEVar10 == (EvolutionHandler_o *)0x0) {
    __this_02 = (EvolutionHandler_o *)0x0;
  }
  else {
    bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
    if (((pEVar10->klass->_2).naturalAligment < bVar1) ||
       ((pEVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)EvolutionHandler_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    __this_02 = (EvolutionHandler_o *)0x0;
    if (bVar5) {
      __this_02 = pEVar10;
    }
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar5) {
    if (this->_typeExpGain == 1) {
      if (__this_02 == (EvolutionHandler_o *)0x0) goto code_r0x000180602c92;
      iVar7 = this->_deltaFlatValue;
    }
    else if (this->_typeExpGain == 0) {
      if (__this_02 == (EvolutionHandler_o *)0x0) goto code_r0x000180602c92;
      iVar6 = EvolutionHandler__get_NumPointsTillNextLevel(__this_02);
      iVar7 = iVar6 - (__this_02->fields)._NumEvolutionPointsInLevel_k__BackingField;
    }
    else if (this->_typeExpGain == 2) {
      if (__this_02 == (EvolutionHandler_o *)0x0) {
code_r0x000180602c92:
        /*NullRef*/ THROW();
        return;
      }
      iVar7 = (__this_02->fields)._NumEvolutionPointsInLevel_k__BackingField;
      iVar6 = EvolutionHandler__get_NumPointsTillNextLevel(__this_02);
      __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180602c92;
      iVar8 = World_Evolutions_EvolutionAbilitiesData__GetPointsNeededToLevelUp
                        (__this_00,(__this_02->fields)._EvolutionLevel_k__BackingField + 1,true);
      iVar9 = EvolutionHandler__get_NumPointsTillNextLevel(__this_02);
      iVar2 = (__this_02->fields)._NumEvolutionPointsInLevel_k__BackingField;
      dVar13 = (double)func_0x0001804e3410((double)((float)iVar8 * ((float)iVar7 / (float)iVar6)));
      iVar7 = (int)dVar13 + (iVar9 - iVar2);
    }
    else {
      if (this->_typeExpGain != 3) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        handle.fields.value =
             (System_RuntimeTypeHandle_Fields)
             func_0x00018044faf0(&World_POIs_GainExp_PoiChoiceData_EExpMode_var);
        func_0x0001800021b0(_DAT_184bf8bd0);
        arg1 = System_Type__GetTypeFromHandle(handle);
        aiStackX_18[0] = this->_typeExpGain;
        uVar11 = func_0x00018044faf0(&World_POIs_GainExp_PoiChoiceData_EExpMode_TypeInfo);
        arg2 = (Il2CppObject *)func_0x00018044ede0(uVar11,aiStackX_18);
        pSVar12 = (System_String_o *)func_0x00018044faf0(&Str___0___Doesn_t_support__1___2_);
        pSVar12 = System_String__Format
                            (pSVar12,(Il2CppObject *)arg0,(Il2CppObject *)arg1,arg2);
        uVar11 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar11);
        System_NotImplementedException___ctor(__this_01,pSVar12);
        uVar11 = func_0x00018044faf0(&Method_World_POIs_GainExp_PoiChoiceData_DoApply__);
        FUN_18044fd80(__this_01,uVar11);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (__this_02 == (EvolutionHandler_o *)0x0) goto code_r0x000180602c92;
      iVar6 = EvolutionHandler__get_NumPointsTillNextLevel(__this_02);
      iVar7 = RoundingHelpers__RoundWithChanceToInt
                        ((float)(iVar6 - (__this_02->fields).
                                         _NumEvolutionPointsInLevel_k__BackingField) *
                         this->_percentageRemainingGainValue);
    }
    EvolutionHandler__AddEvolutionPoints(__this_02,(float)iVar7,true);
  }
  return;
}


// RVA 0x602ed0


void World_POIs_GainExp_PoiChoiceData___ctor
               (World_POIs_GainExp_PoiChoiceData_o *__this,MethodInfo *method)

{
  this->_percentageRemainingGainValue = 0.6;
  return;
}


