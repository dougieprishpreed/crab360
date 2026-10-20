// RVA 0x5ea4c0


void World_UI_CharacterScreen_PlayerStatInfoUI__OnEnable
               (World_UI_CharacterScreen_PlayerStatInfoUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  Helpers_Events_Event_o *source;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  bool bVar6;
  World_Stats_PlayerStats_o *__this_00;
  World_Stats_StatValueTypes_AStatValue_o *pWVar7;
  General_StatNameMappings_o *pGVar8;
  System_Action_o *listener;
  System_Type_o *arg0;
  undefined8 uVar9;
  Il2CppObject *arg1;
  System_String_o *pSVar10;
  System_Exception_o *__this_01;
  int32_t aiStackX_8 [2];
  UnityEngine_Localization_LocalizedString_o *pUStackX_18;
  UnityEngine_Sprite_o *pUStackX_20;
  
  pHVar1 = this->_eventBinder;
  pUStackX_18 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    if (this->_stat == 0) {
      pUVar2 = this->_statNameLocHandler;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pUVar2 = this->_statNameLocHandler;
        if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
        goto LAB_1805ea85d;
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar2,(UnityEngine_Localization_LocalizedString_o *)0x0);
      }
      pTVar4 = this->_statValueTmp;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                  (pTVar4,**(undefined8 **)(_DAT_184bf8b80 + 0xb8),
                   (pTVar4->klass->vtable)._66_set_text.method);
        return;
      }
    }
    else {
      __this_00 = World_Stats_PlayerStats__get_Instance();
      if (__this_00 != (World_Stats_PlayerStats_o *)0x0) {
        pWVar7 = World_Stats_AEntityStats__GetStatValue
                           ((World_Stats_AEntityStats_o *)__this_00,this->_stat);
        this->_AssociatedStatValue_k__BackingField = pWVar7;
        func_0x00018044ee10(&this->_AssociatedStatValue_k__BackingField);
        pUVar2 = this->_statNameLocHandler;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pGVar8 = General_StatNameMappings__get_Instance();
          if (pGVar8 == (General_StatNameMappings_o *)0x0) goto LAB_1805ea85d;
          bVar6 = General_StatNameMappings__TryGetFriendlyDisplayName
                            (pGVar8,this->_stat,&pUStackX_18);
          if (!bVar6) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            aiStackX_8[0] = this->_stat;
            uVar9 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
            arg1 = (Il2CppObject *)func_0x00018044ede0(uVar9,aiStackX_8);
            pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0___Missing_name_for_stat__1_);
            pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)arg0,arg1);
            uVar9 = func_0x00018044faf0(&System_Exception_TypeInfo);
            __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar9);
            System_Exception___ctor(__this_01,pSVar10);
            uVar9 = func_0x00018044faf0(&
                                        Method_World_UI_CharacterScreen_PlayerStatInfoUI_RefreshAssociatedStat__
                                       );
            FUN_18044fd80(__this_01,uVar9);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pUVar2 = this->_statNameLocHandler;
          if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
          goto LAB_1805ea85d;
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar2,pUStackX_18);
        }
        pUVar3 = this->_image;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pGVar8 = General_StatNameMappings__get_Instance();
          if (pGVar8 == (General_StatNameMappings_o *)0x0) goto LAB_1805ea85d;
          bVar6 = General_StatNameMappings__TryGetSprite
                            (pGVar8,this->_stat,&pUStackX_20);
          if (bVar6) {
            pUVar3 = this->_image;
            if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ea85d;
            UnityEngine_UI_Image__set_sprite(pUVar3,pUStackX_20);
            pUVar3 = this->_image;
            if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ea85d;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,true);
          }
        }
        pWVar7 = this->_AssociatedStatValue_k__BackingField;
        if (pWVar7 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          pHVar1 = this->_eventBinder;
          source = (pWVar7->fields).OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,source,listener,false,1000);
            World_UI_CharacterScreen_PlayerStatInfoUI__RefreshStatValue(__this);
            return;
          }
        }
      }
    }
  }
LAB_1805ea85d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5eaca0


void World_UI_CharacterScreen_PlayerStatInfoUI__SetStatType
               (World_UI_CharacterScreen_PlayerStatInfoUI_o *__this,int32_t stat,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  Helpers_Events_Event_o *source;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  bool bVar6;
  World_Stats_PlayerStats_o *__this_00;
  World_Stats_StatValueTypes_AStatValue_o *pWVar7;
  General_StatNameMappings_o *pGVar8;
  System_Action_o *listener;
  System_Type_o *arg0;
  undefined8 uVar9;
  Il2CppObject *arg1;
  System_String_o *pSVar10;
  System_Exception_o *__this_01;
  int32_t aiStackX_8 [2];
  UnityEngine_Localization_LocalizedString_o *pUStackX_18;
  UnityEngine_Sprite_o *pUStackX_20;
  
  this->_stat = stat;
  pHVar1 = this->_eventBinder;
  pUStackX_18 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    if (this->_stat == 0) {
      pUVar2 = this->_statNameLocHandler;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pUVar2 = this->_statNameLocHandler;
        if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
        goto LAB_1805ea85d;
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar2,(UnityEngine_Localization_LocalizedString_o *)0x0);
      }
      pTVar4 = this->_statValueTmp;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                  (pTVar4,**(undefined8 **)(_DAT_184bf8b80 + 0xb8),
                   (pTVar4->klass->vtable)._66_set_text.method);
        return;
      }
    }
    else {
      __this_00 = World_Stats_PlayerStats__get_Instance();
      if (__this_00 != (World_Stats_PlayerStats_o *)0x0) {
        pWVar7 = World_Stats_AEntityStats__GetStatValue
                           ((World_Stats_AEntityStats_o *)__this_00,this->_stat);
        this->_AssociatedStatValue_k__BackingField = pWVar7;
        func_0x00018044ee10(&this->_AssociatedStatValue_k__BackingField);
        pUVar2 = this->_statNameLocHandler;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pGVar8 = General_StatNameMappings__get_Instance();
          if (pGVar8 == (General_StatNameMappings_o *)0x0) goto LAB_1805ea85d;
          bVar6 = General_StatNameMappings__TryGetFriendlyDisplayName
                            (pGVar8,this->_stat,&pUStackX_18);
          if (!bVar6) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            aiStackX_8[0] = this->_stat;
            uVar9 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
            arg1 = (Il2CppObject *)func_0x00018044ede0(uVar9,aiStackX_8);
            pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0___Missing_name_for_stat__1_);
            pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)arg0,arg1);
            uVar9 = func_0x00018044faf0(&System_Exception_TypeInfo);
            __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar9);
            System_Exception___ctor(__this_01,pSVar10);
            uVar9 = func_0x00018044faf0(&
                                        Method_World_UI_CharacterScreen_PlayerStatInfoUI_RefreshAssociatedStat__
                                       );
            FUN_18044fd80(__this_01,uVar9);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pUVar2 = this->_statNameLocHandler;
          if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
          goto LAB_1805ea85d;
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar2,pUStackX_18);
        }
        pUVar3 = this->_image;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pGVar8 = General_StatNameMappings__get_Instance();
          if (pGVar8 == (General_StatNameMappings_o *)0x0) goto LAB_1805ea85d;
          bVar6 = General_StatNameMappings__TryGetSprite
                            (pGVar8,this->_stat,&pUStackX_20);
          if (bVar6) {
            pUVar3 = this->_image;
            if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ea85d;
            UnityEngine_UI_Image__set_sprite(pUVar3,pUStackX_20);
            pUVar3 = this->_image;
            if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ea85d;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,true);
          }
        }
        pWVar7 = this->_AssociatedStatValue_k__BackingField;
        if (pWVar7 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          pHVar1 = this->_eventBinder;
          source = (pWVar7->fields).OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,source,listener,false,1000);
            World_UI_CharacterScreen_PlayerStatInfoUI__RefreshStatValue(__this);
            return;
          }
        }
      }
    }
  }
LAB_1805ea85d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ea590


void World_UI_CharacterScreen_PlayerStatInfoUI__RefreshAssociatedStat
               (World_UI_CharacterScreen_PlayerStatInfoUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  Helpers_Events_Event_o *source;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  bool bVar6;
  World_Stats_PlayerStats_o *__this_00;
  World_Stats_StatValueTypes_AStatValue_o *pWVar7;
  General_StatNameMappings_o *pGVar8;
  System_Action_o *listener;
  System_Type_o *arg0;
  undefined8 uVar9;
  Il2CppObject *arg1;
  System_String_o *pSVar10;
  System_Exception_o *__this_01;
  int32_t aiStackX_8 [2];
  UnityEngine_Localization_LocalizedString_o *pUStackX_18;
  UnityEngine_Sprite_o *pUStackX_20;
  
  pHVar1 = this->_eventBinder;
  pUStackX_18 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    if (this->_stat == 0) {
      pUVar2 = this->_statNameLocHandler;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pUVar2 = this->_statNameLocHandler;
        if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
        goto LAB_1805ea85d;
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar2,(UnityEngine_Localization_LocalizedString_o *)0x0);
      }
      pTVar4 = this->_statValueTmp;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                  (pTVar4,**(undefined8 **)(_DAT_184bf8b80 + 0xb8),
                   (pTVar4->klass->vtable)._66_set_text.method);
        return;
      }
    }
    else {
      __this_00 = World_Stats_PlayerStats__get_Instance();
      if (__this_00 != (World_Stats_PlayerStats_o *)0x0) {
        pWVar7 = World_Stats_AEntityStats__GetStatValue
                           ((World_Stats_AEntityStats_o *)__this_00,this->_stat);
        this->_AssociatedStatValue_k__BackingField = pWVar7;
        func_0x00018044ee10(&this->_AssociatedStatValue_k__BackingField);
        pUVar2 = this->_statNameLocHandler;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pGVar8 = General_StatNameMappings__get_Instance();
          if (pGVar8 == (General_StatNameMappings_o *)0x0) goto LAB_1805ea85d;
          bVar6 = General_StatNameMappings__TryGetFriendlyDisplayName
                            (pGVar8,this->_stat,&pUStackX_18);
          if (!bVar6) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            aiStackX_8[0] = this->_stat;
            uVar9 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
            arg1 = (Il2CppObject *)func_0x00018044ede0(uVar9,aiStackX_8);
            pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0___Missing_name_for_stat__1_);
            pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)arg0,arg1);
            uVar9 = func_0x00018044faf0(&System_Exception_TypeInfo);
            __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar9);
            System_Exception___ctor(__this_01,pSVar10);
            uVar9 = func_0x00018044faf0(&
                                        Method_World_UI_CharacterScreen_PlayerStatInfoUI_RefreshAssociatedStat__
                                       );
            FUN_18044fd80(__this_01,uVar9);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pUVar2 = this->_statNameLocHandler;
          if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
          goto LAB_1805ea85d;
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar2,pUStackX_18);
        }
        pUVar3 = this->_image;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pGVar8 = General_StatNameMappings__get_Instance();
          if (pGVar8 == (General_StatNameMappings_o *)0x0) goto LAB_1805ea85d;
          bVar6 = General_StatNameMappings__TryGetSprite
                            (pGVar8,this->_stat,&pUStackX_20);
          if (bVar6) {
            pUVar3 = this->_image;
            if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ea85d;
            UnityEngine_UI_Image__set_sprite(pUVar3,pUStackX_20);
            pUVar3 = this->_image;
            if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ea85d;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,true);
          }
        }
        pWVar7 = this->_AssociatedStatValue_k__BackingField;
        if (pWVar7 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          pHVar1 = this->_eventBinder;
          source = (pWVar7->fields).OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,source,listener,false,1000);
            World_UI_CharacterScreen_PlayerStatInfoUI__RefreshStatValue(__this);
            return;
          }
        }
      }
    }
  }
LAB_1805ea85d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ea8f0


void World_UI_CharacterScreen_PlayerStatInfoUI__RefreshStatValue
               (World_UI_CharacterScreen_PlayerStatInfoUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Stats_PlayerStats_o *__this_00;
  World_Stats_StatValueTypes_AStatValue_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  double dVar6;
  bool bVar7;
  int32_t number;
  int iVar8;
  GlobalGameDataHolder_o *pGVar9;
  World_Stats_StatValueTypes_AStatValue_o *pWVar10;
  System_String_o *pSVar11;
  World_Characters_PlayerCharacter_o *__this_02;
  World_WorldStats_o *pWVar12;
  int iVar13;
  MoreMountains_InventoryEngine_Inventory_c *in_R9;
  float fVar14;
  float time;
  float extraout_XMM0_Da;
  int aiStackX_20 [2];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  aiStackX_20[0] = 0;
  pGVar9 = GlobalGameDataHolder__get_Instance();
  if (((pGVar9 == (GlobalGameDataHolder_o *)0x0) ||
      (pWVar12 = (pGVar9->fields)._originalWorldStats, pWVar12 == (World_WorldStats_o *)0x0)) ||
     (__this_00 = (pWVar12->fields)._originalPlayerStats,
     __this_00 == (World_Stats_PlayerStats_o *)0x0)) goto LAB_1805eac7b;
  pWVar10 = World_Stats_AEntityStats__GetStatValue
                      ((World_Stats_AEntityStats_o *)__this_00,this->_stat);
  pWVar2 = this->_AssociatedStatValue_k__BackingField;
  if (pWVar2 == (World_Stats_StatValueTypes_AStatValue_o *)0x0) goto LAB_1805eac7b;
  pSVar11 = (System_String_o *)(*(pWVar2->klass->vtable)._7_unknown.methodPtr)();
  if (this->_stat == 300) {
    pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
             this->_AssociatedStatValue_k__BackingField;
    if (pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto LAB_1805eac7b;
    in_R9 = pMVar3->klass;
    bVar1 = (World_Stats_StatValueTypes_HybridStatValue_TypeInfo->_2).naturalAligment;
    if (((in_R9->_2).naturalAligment < bVar1) ||
       ((in_R9->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Stats_StatValueTypes_HybridStatValue_TypeInfo)) {
      FUN_18044ee50(pMVar3,World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    dVar6 = (double)func_0x0001804e2e80(SUB84((double)extraout_XMM0_Da,0));
    aiStackX_20[0] = (int)dVar6;
    pSVar11 = System_Int32__ToString((int32_t)aiStackX_20);
  }
  else {
    if (this->_stat == 0x2c6) {
      bVar7 = World_Characters_PlayerCharacter__get_IsSpawned();
      if (bVar7) {
        __this_02 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
        if (__this_02 == (World_Characters_PlayerCharacter_o *)0x0) goto LAB_1805eac7b;
        fVar14 = World_Characters_PlayerCharacter__CalculateBaseMovementSpeed
                           (__this_02);
        pSVar11 = System_Single__ToString(fVar14,_Str_0__);
        goto LAB_1805eabda;
      }
    }
    if (this->_stat == 0x141) {
      pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
               this->_AssociatedStatValue_k__BackingField;
      if (pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto LAB_1805eac7b;
      in_R9 = pMVar3->klass;
      bVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).naturalAligment;
      if (((in_R9->_2).naturalAligment < bVar1) ||
         ((in_R9->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo)) {
        FUN_18044ee50(pMVar3,World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pWVar12 = World_WorldStats__get_Instance();
      if ((pWVar12 == (World_WorldStats_o *)0x0) ||
         (__this_01 = (pWVar12->fields).PlayerDamageReductionStatToDamageReductionCurve,
         __this_01 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_1805eac7b;
      fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_01,time);
      number = FUN_1805db360(fVar14 * 100.0);
      pSVar11 = StringExtensions__ToStringFast(number);
      pSVar11 = System_String__Concat(pSVar11,_Str__);
    }
  }
LAB_1805eabda:
  pTVar4 = this->_statValueTmp;
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805eac7b;
  TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSVar11,false,(MethodInfo *)in_R9);
  pWVar2 = this->_AssociatedStatValue_k__BackingField;
  if (pWVar2 == (World_Stats_StatValueTypes_AStatValue_o *)0x0) goto LAB_1805eac7b;
  iVar8 = (*(pWVar2->klass->vtable)._9_CompareTo.methodPtr)
                    (pWVar2,pWVar10,(pWVar2->klass->vtable)._9_CompareTo.method);
  if (iVar8 == 0) {
    fStack_28 = this->_defaultColour.fields.r;
    fStack_24 = this->_defaultColour.fields.g;
    fStack_20 = this->_defaultColour.fields.b;
    fStack_1c = this->_defaultColour.fields.a;
  }
  else {
    if (this->_stat != 0x96) {
      if (pWVar10 == (World_Stats_StatValueTypes_AStatValue_o *)0x0) goto LAB_1805eac7b;
      iVar13 = -iVar8;
      if ((pWVar10->fields)._isLowerStatValueBetter == false) {
        iVar13 = iVar8;
      }
      if (iVar13 < 0) {
        fStack_28 = this->_worseColour.fields.r;
        fStack_24 = this->_worseColour.fields.g;
        fStack_20 = this->_worseColour.fields.b;
        fStack_1c = this->_worseColour.fields.a;
        goto LAB_1805eac42;
      }
    }
    fStack_28 = this->_betterColour.fields.r;
    fStack_24 = this->_betterColour.fields.g;
    fStack_20 = this->_betterColour.fields.b;
    fStack_1c = this->_betterColour.fields.a;
  }
LAB_1805eac42:
  pTVar4 = this->_statValueTmp;
  if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar4->klass->vtable)._23_set_color.methodPtr)
              (pTVar4,&fStack_28,(pTVar4->klass->vtable)._23_set_color.method);
    return;
  }
LAB_1805eac7b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ea4d0


void World_UI_CharacterScreen_PlayerStatInfoUI__OnPointerEnter
               (World_UI_CharacterScreen_PlayerStatInfoUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_PlayerStatInfoUI__PointerEventData__o *__this_00;
  
  __this_00 = this->OnHoverStartedEvent;
  if (__this_00 != (Helpers_Events_Event_PlayerStatInfoUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<PlayerStatInfoUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x5ea530


void World_UI_CharacterScreen_PlayerStatInfoUI__OnPointerExit
               (World_UI_CharacterScreen_PlayerStatInfoUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_PlayerStatInfoUI__PointerEventData__o *__this_00;
  
  __this_00 = this->OnHoverEndedEvent;
  if (__this_00 != (Helpers_Events_Event_PlayerStatInfoUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<PlayerStatInfoUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x5eacb0


void World_UI_CharacterScreen_PlayerStatInfoUI___ctor
               (World_UI_CharacterScreen_PlayerStatInfoUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_defaultColour.fields.r = 1.0;
  this->_worseColour.fields.b = 0.0;
  this->_defaultColour.fields.g = 1.0;
  this->_defaultColour.fields.b = 1.0;
  *(undefined8 *)&this->_defaultColour.fields.a = 0x3f800000;
  this->_betterColour.fields.g = 1.0;
  this->_betterColour.fields.b = 0.0;
  this->_betterColour.fields.a = 1.0;
  this->_worseColour.fields.r = 1.0;
  this->_worseColour.fields.g = 0.0;
  this->_worseColour.fields.a = 1.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<PlayerStatInfoUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<PlayerStatInfoUI__PointerEventData>__ctor__);
  this->OnHoverStartedEvent =
       (Helpers_Events_Event_PlayerStatInfoUI__PointerEventData__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStartedEvent,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<PlayerStatInfoUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<PlayerStatInfoUI__PointerEventData>__ctor__);
  this->OnHoverEndedEvent =
       (Helpers_Events_Event_PlayerStatInfoUI__PointerEventData__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverEndedEvent,pHVar1);
  return;
}


