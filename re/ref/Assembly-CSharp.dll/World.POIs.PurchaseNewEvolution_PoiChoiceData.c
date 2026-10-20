// RVA 0x60a8d0


System_String_o *
World_POIs_PurchaseNewEvolution_PoiChoiceData__GenerateDescription
          (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  System_String_o *pSVar2;
  Il2CppObject *pIVar3;
  System_String_o *arg0;
  int32_t aiStackX_8 [2];
  undefined4 auStackX_18 [2];
  
  __this_00 = this->super._descriptionLocKey;
  if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar2 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_00);
    aiStackX_8[0] = this->_EvolutionAbilityId_k__BackingField;
    pIVar3 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_8);
    arg0 = System_String__Format(_Str___0__1__,_Str_EVOLUTION__,pIVar3);
    auStackX_18[0] =
         (*(__this->klass->vtable)._8_get_MutagenCost.methodPtr)
                   (__this,(__this->klass->vtable)._8_get_MutagenCost.method);
    pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_18);
    pSVar2 = System_String__Format(pSVar2,(Il2CppObject *)arg0,pIVar3);
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x60a520


void World_POIs_PurchaseNewEvolution_PoiChoiceData__DoApply
               (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *__this,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_Characters_PlayerCharacter_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  EvolutionHandler_o *pEVar6;
  longlong lVar7;
  EvolutionHandler_o *evolutionHandler;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_28;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  if (cRam0000000184bddded == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&Helpers_KeywordInflator_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_POIs_PurchaseNewEvolution_PoiChoiceData_OnPlayerChoseEvolution__);
    il2cpp_init_metadata(&World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddded = '\x01';
  }
  WStack_28.EvolutionAbilityId = 0;
  WStack_28.Rarity = 0;
  WStack_28.NumLevels = 0;
  if (*(int *)&(World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo);
  }
  pHVar2 = World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo->static_fields->_eventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pHVar2 = World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo->static_fields->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(
                                  System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo
                                  );
    System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar2,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                );
      evolutionHandler = (EvolutionHandler_o *)0x0;
      (Helpers_KeywordInflator_TypeInfo->static_fields->_CurrentEvolutionRarityToUse_k__BackingField
      ).fields = (System_Nullable_ERarity__Fields)0x0;
      Helpers_FpsCaptureData___ctor
                ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_28,
                 this->_EvolutionAbilityId_k__BackingField,this->_rarity,1);
      pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
        pEVar6 = (EvolutionHandler_o *)
                 (*(pWVar3->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                           (pWVar3,(pWVar3->klass->vtable)._105_get_EvolutionHandler.method);
        if (pEVar6 != (EvolutionHandler_o *)0x0) {
          bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
          if (((pEVar6->klass->_2).naturalAligment < bVar1) ||
             (bVar5 = true,
             (pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)EvolutionHandler_TypeInfo)) {
            bVar5 = false;
          }
          if (bVar5) {
            evolutionHandler = pEVar6;
          }
        }
        lVar7 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        if ((World_Evolutions_EvolutionManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
            (World_Evolutions_EvolutionManager_o *)0x0) {
          WStack_18.EvolutionAbilityId = WStack_28.EvolutionAbilityId;
          WStack_18.Rarity = WStack_28.Rarity;
          WStack_18.NumLevels = WStack_28.NumLevels;
          World_Evolutions_EvolutionManager__ShowGainedEvolution
                    ((World_Evolutions_EvolutionManager_o *)**(undefined8 **)(lVar7 + 0xb8),
                     evolutionHandler,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_18);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60a840


void World_POIs_PurchaseNewEvolution_PoiChoiceData__DoReject
               (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *__this,MethodInfo *method)

{
  if (*(int *)&(Helpers_KeywordInflator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_KeywordInflator_TypeInfo);
  }
  if (*(int *)&(Helpers_KeywordInflator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_KeywordInflator_TypeInfo);
  }
  (Helpers_KeywordInflator_TypeInfo->static_fields->_CurrentEvolutionRarityToUse_k__BackingField).
  fields = (System_Nullable_ERarity__Fields)0x0;
  return;
}


// RVA 0x60a9c0


void World_POIs_PurchaseNewEvolution_PoiChoiceData__OnPlayerChoseEvolution
               (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *__this,int32_t evolutionMode,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,
               System_String_o *playerId,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ushort uVar6;
  undefined8 uStack_18;
  int32_t iStack_10;
  
  if (*(int *)&(World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo);
  }
  __this_00 = World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo->static_fields->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
      plVar4 = (longlong *)
               (*(pWVar1->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                         (pWVar1,(pWVar1->klass->vtable)._105_get_EvolutionHandler.method);
      if (plVar4 != (longlong *)0x0) {
        lVar2 = *plVar4;
        if (*(ushort *)(lVar2 + 0x12e) != 0) {
          uVar6 = 0;
          do {
            if (*(World_Evolutions_IEvolutionHandler_c **)
                 (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
                World_Evolutions_IEvolutionHandler_TypeInfo) {
              puVar5 = (undefined8 *)
                       ((longlong)
                        (*(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10) + 4) *
                        0x10 + 0x138 + lVar2);
              goto code_r0x00018060ab05;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(lVar2 + 0x12e));
        }
        puVar5 = (undefined8 *)FUN_18044cf50(plVar4,World_Evolutions_IEvolutionHandler_TypeInfo,4);
code_r0x00018060ab05:
        iStack_10 = (evolutionUpgradeData->fields).NumLevels;
        uStack_18._0_4_ = (evolutionUpgradeData->fields).EvolutionAbilityId;
        uStack_18._4_4_ = (evolutionUpgradeData->fields).Rarity;
        (*(code *)*puVar5)(plVar4,&uStack_18,1,puVar5[1]);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60ab60


void World_POIs_PurchaseNewEvolution_PoiChoiceData__PrepareForTooltipGeneration
               (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *__this,MethodInfo *method)

{
  System_Nullable_ERarity__Fields SVar1;
  System_Nullable_ERarity__Fields SStackX_8;
  
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0;
  System_Nullable<EventToken>___ctor
            ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,this->_rarity,
             _Method_System_Nullable<ERarity>__ctor__);
  if (*(int *)&(Helpers_KeywordInflator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_KeywordInflator_TypeInfo);
  }
  SVar1 = SStackX_8;
  if (*(int *)&(Helpers_KeywordInflator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_KeywordInflator_TypeInfo);
  }
  (Helpers_KeywordInflator_TypeInfo->static_fields->_CurrentEvolutionRarityToUse_k__BackingField).
  fields = SVar1;
  return;
}


// RVA 0x60ac20


void World_POIs_PurchaseNewEvolution_PoiChoiceData___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_POIs_PurchaseNewEvolution_PoiChoiceData_StaticFields *pWVar3;
  Helpers_Events_EventBinder_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this);
  World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo->static_fields->_eventBinder = __this;
  pWVar3 = World_POIs_PurchaseNewEvolution_PoiChoiceData_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


