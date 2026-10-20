// RVA 0x5f6cf0


Unity_Services_Authentication_Generated_IPlayerNamesApi_o *
World_UI_PoiChoiceCardUI__get_ChoiceData
          (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,MethodInfo *method)

{
  return this->_PlayerNamesApi_k__BackingField;
}


// RVA 0x833160


void World_UI_PoiChoiceCardUI__set_ChoiceData
               (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,
               Unity_Services_Authentication_Generated_IPlayerNamesApi_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Authentication_Generated_IPlayerNamesApi_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_PlayerNamesApi_k__BackingField = value;
  ppUVar3 = &this->_PlayerNamesApi_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x833130


bool World_UI_PoiChoiceCardUI__get_IsAbleToAfford
               (MoreMountains_Feedbacks_MMF_Player_o *__this,MethodInfo *method)

{
  return this->_SkippingToTheEnd_k__BackingField;
}


// RVA 0x833180


void World_UI_PoiChoiceCardUI__set_IsAbleToAfford
               (World_UI_PoiChoiceCardUI_o *__this,bool value,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  undefined7 in_register_00000011;
  int iVar8;
  float amount;
  float value_00;
  
  this->_isAbleToAfford = value;
  y = this->_greyscaleMaterialController;
  if (y == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value_00 = (float)!value;
  if (DAT_184bdf1e2 == '\0') {
    il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,
                  CONCAT71(in_register_00000011,!value),0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf1e2 = '\x01';
  }
  pSVar2 = (y->fields)._affectedImages;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = (y->fields)._affectedImages;
        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if ((y->fields)._hasReplacedMaterials == false) {
          pUVar7 = (UnityEngine_Material_o *)
                   (*pIVar6->klass->vtable[0x20].methodPtr)
                             (pIVar6,pIVar6->klass->vtable[0x20].method);
          __this_00 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_00,pUVar7);
          (*pIVar6->klass->vtable[0x21].methodPtr)
                    (pIVar6,__this_00,pIVar6->klass->vtable[0x21].method);
        }
        pUVar7 = (UnityEngine_Material_o *)
                 (*pIVar6->klass->vtable[0x20].methodPtr)(pIVar6,pIVar6->klass->vtable[0x20].method)
        ;
        if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
        }
        if (pUVar7 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
        UnityEngine_Material__SetFloatImpl
                  (pUVar7,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                          static_fields->GREYSCALE_MATERIAL_SHADER_HASH,value_00);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
    }
    pSVar3 = (y->fields)._affectedControllers;
    (y->fields)._hasReplacedMaterials = true;
    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = (y->fields)._affectedControllers;
          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)y);
          if (bVar5) {
            if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
            goto LAB_1807dc547;
            if (value_00 < 0.0) {
              amount = 0.0;
            }
            else {
              amount = value_00;
              if (1.0 < value_00) {
                amount = 1.0;
              }
            }
            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                      (__this_01,amount);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
      return;
    }
  }
LAB_1807dc547:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833140


bool World_UI_PoiChoiceCardUI__get_IsRevealed
               (UnityEngine_Rendering_Universal_UniversalRenderPipelineAsset_o *__this,
               MethodInfo *method)

{
  return this->m_ConservativeEnclosingSphere;
}


// RVA 0x8331b0


void World_UI_PoiChoiceCardUI__set_IsRevealed
               (UnityEngine_Rendering_Universal_UniversalRenderPipelineAsset_o *__this,bool value,
               MethodInfo *method)

{
  this->m_ConservativeEnclosingSphere = value;
  return;
}


// RVA 0x833150


bool World_UI_PoiChoiceCardUI__get_IsUseable(World_UI_PoiChoiceCardUI_o *__this,MethodInfo *method)

{
  return this->_IsUseable_k__BackingField;
}


// RVA 0x8331c0


void World_UI_PoiChoiceCardUI__set_IsUseable
               (World_UI_PoiChoiceCardUI_o *__this,bool value,MethodInfo *method)

{
  this->_IsUseable_k__BackingField = value;
  return;
}


// RVA 0x8325c0


void World_UI_PoiChoiceCardUI__Awake(World_UI_PoiChoiceCardUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  pUVar2 = (UnityEngine_UI_Button_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Button>__);
  this->_button = pUVar2;
  func_0x00018044ee10(&this->_button);
  pMVar1 = this->_onShowFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onStartHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onFinishedHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_onChosenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_hideAfterChosenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  return;
}


// RVA 0x832b90


void World_UI_PoiChoiceCardUI__Show
               (World_UI_PoiChoiceCardUI_o *__this,
               World_POIs_APointOfInterestChoiceData_o *choiceData,MethodInfo *method)

{
  int iVar1;
  byte bVar2;
  MoreMountains_Feedbacks_MMFloatingText_o *__this_00;
  World_UI_StubbornMpIcon_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar3;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_02;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  UnityEngine_Localization_LocalizedString_o *pUVar5;
  UnityEngine_UI_Image_o *__this_03;
  UnityEngine_UI_Button_o *__this_04;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  bool bVar10;
  int32_t number;
  int iVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_String_o *pSVar13;
  World_WorldStats_o *pWVar14;
  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_T__o *pUVar15;
  System_Type_o *arg0;
  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_T__o *__this_05;
  World_POIs_APointOfInterestChoiceData_o *method_00;
  World_POIs_APointOfInterestChoiceData_c *pWStackX_8;
  UnityEngine_Localization_LocalizedString_o *pUStackX_20;
  
  if (cRam0000000184bdf470 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Helpers_KeywordInflator_TypeInfo);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)
    ;
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<string>_set_Value__
                 );
    il2cpp_init_metadata(&Str___0___Unable_to_find_keyword___1__for___2_);
    il2cpp_init_metadata(&Str_Prerequisite);
    cRam0000000184bdf470 = '\x01';
  }
  __this_00 = (MoreMountains_Feedbacks_MMFloatingText_o *)
              this->_pollChosenPercentageFeedbackUI;
  __this_05 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_T__o *)0x0;
  pUStackX_20 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pWStackX_8 = (World_POIs_APointOfInterestChoiceData_c *)0x0;
  if (__this_00 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_00);
    this->_ChoiceData_k__BackingField = choiceData;
    func_0x00018044ee10(&this->_ChoiceData_k__BackingField,choiceData);
    if (choiceData != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
      bVar8 = (bool)(*(choiceData->klass->vtable)._6_get_IsRevealed.methodPtr)(choiceData);
      this->_IsRevealed_k__BackingField = bVar8;
      if (bVar8 == false) {
        pUVar12 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar12,false);
          return;
        }
      }
      else {
        bVar8 = (bool)(*(choiceData->klass->vtable)._5_get_IsUseable.methodPtr)(choiceData);
        __this_01 = this->_stubbornMpIcon;
        this->_IsUseable_k__BackingField = bVar8;
        if (__this_01 != (World_UI_StubbornMpIcon_o *)0x0) {
          (__this_01->fields)._shouldShowStubbornSeal = false;
          (__this_01->fields).__isAllowedToShowSeal = false;
          pUVar12 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01);
          if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar12,false);
            bVar8 = (bool)(*(choiceData->klass->vtable)._7_get_HasMutagenCost.methodPtr)
                                    (choiceData,
                                     (choiceData->klass->vtable)._7_get_HasMutagenCost.method);
            pUVar12 = this->_mutagenCostRoot;
            if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar12,bVar8);
              if (bVar8 != false) {
                pTVar3 = this->_mutagenCostText;
                number = (*(choiceData->klass->vtable)._8_get_MutagenCost.methodPtr)(choiceData);
                pSVar13 = StringExtensions__ToStringFast(number);
                if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180833047;
                (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar13);
              }
              cVar9 = (*(choiceData->klass->vtable)._7_get_HasMutagenCost.methodPtr)
                                (choiceData,(choiceData->klass->vtable)._7_get_HasMutagenCost.method
                                );
              bVar8 = false;
              if (cVar9 == '\0') {
                bVar10 = true;
              }
              else {
                iVar11 = (*(choiceData->klass->vtable)._8_get_MutagenCost.methodPtr)
                                   (choiceData,(choiceData->klass->vtable)._8_get_MutagenCost.method
                                   );
                pWVar14 = World_WorldStats__get_Instance();
                if (pWVar14 == (World_WorldStats_o *)0x0) goto code_r0x000180833047;
                iVar1 = (pWVar14->fields).__currentNumMutagenPoints;
                bVar10 = iVar11 <= iVar1;
                bVar8 = iVar1 < iVar11;
              }
              __this_02 = this->_greyscaleMaterialController;
              this->_isAbleToAfford = bVar10;
              if (__this_02 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
                General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                          (__this_02,bVar8);
                pUVar12 = this->_useableChoiceCardRoot;
                if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive
                            (pUVar12,this->_IsUseable_k__BackingField);
                  pUVar12 = this->_unusableChoiceCardRoot;
                  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive
                              (pUVar12,this->_IsUseable_k__BackingField == false);
                    bVar8 = (choiceData->fields)._isIconFinal;
                    if (this->_IsUseable_k__BackingField == false) {
                      pUVar4 = this->_prerequisitesDescriptionLocHandler;
                      if ((pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                                     0x0) ||
                         (pUVar5 = (pUVar4->fields).m_StringReference,
                         pUVar5 == (UnityEngine_Localization_LocalizedString_o *)0x0))
                      goto code_r0x000180833047;
                      pUVar15 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_T__o
                                 *)UnityEngine_Localization_LocalizedString__get_Item
                                             (pUVar5,_Str_Prerequisite);
                      pUVar5 = (choiceData->fields)._useablePrerequisitesLocKey;
                      if ((pUVar5 == (UnityEngine_Localization_LocalizedString_o *)0x0) ||
                         (pSVar13 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                              (pUVar5),
                         pUVar15 ==
                         (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_T__o *)
                         0x0)) goto code_r0x000180833047;
                      bVar2 = (
                              UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                              ->_2).naturalAligment;
                      if (((((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *
                             )pUVar15->klass)->_2).naturalAligment < bVar2) ||
                         ((((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                           pUVar15->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                          (Il2CppClass *)
                          UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                         )) goto code_r0x000180833047;
                      if ((((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                           pUVar15->klass)->_2).typeHierarchy
                          [(ulonglong)
                           (
                           UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                           ->_2).naturalAligment - 1] ==
                          (Il2CppClass *)
                          UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo
                         ) {
                        __this_05 = pUVar15;
                      }
                      UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<object>__set_ValueUXML
                                (__this_05,(Il2CppObject *)pSVar13,
                                 _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<string>_set_Value__
                                );
                    }
                    else {
                      __this_03 = this->_choiceImage;
                      if (__this_03 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000180833047;
                      UnityEngine_UI_Image__set_sprite
                                (__this_03,(choiceData->fields).ChoiceImage);
                      pTVar3 = this->_wipTmp;
                      if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180833047;
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pTVar3,bVar8 == false)
                      ;
                      pUVar4 = this->_choiceNameLocHandler;
                      if (pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0
                         ) goto code_r0x000180833047;
                      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                (pUVar4,(choiceData->fields)._nameLocKey);
                      pSVar13 = (System_String_o *)
                                (*(choiceData->klass->vtable)._4_GenerateDescription.methodPtr)
                                          (choiceData,
                                           (choiceData->klass->vtable)._4_GenerateDescription.method
                                          );
                      method_00 = (World_POIs_APointOfInterestChoiceData_o *)&pWStackX_8;
                      bVar8 = Helpers_KeywordInflator__TryExtractKeywordsFromString
                                        (pSVar13,(System_String_o **)&pUStackX_20,
                                         (System_Collections_Generic_List_string__o *)0x0,
                                         (System_String_o **)method_00);
                      if (!bVar8) {
                        arg0 = System_Object__GetType((Il2CppObject *)__this);
                        pSVar13 = System_String__Format
                                            (_Str___0___Unable_to_find_keyword___1__for___2_,
                                             (Il2CppObject *)arg0,(Il2CppObject *)pWStackX_8,
                                             (Il2CppObject *)choiceData);
                        method_00 = choiceData;
                        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                          func_0x00018044fe60();
                          method_00 = choiceData;
                        }
                        UnityEngine_Debug__LogError((Il2CppObject *)pSVar13);
                      }
                      pTVar3 = this->_choiceDescription;
                      if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180833047;
                      TMPro_TMP_Text__SetText
                                ((TMPro_TMP_Text_o *)pTVar3,(System_String_o *)pUStackX_20,false,
                                 (MethodInfo *)method_00);
                    }
                    __this_04 = this->_button;
                    if (__this_04 != (UnityEngine_UI_Button_o *)0x0) {
                      UnityEngine_UI_Selectable__set_interactable
                                ((UnityEngine_UI_Selectable_o *)__this_04,
                                 this->_IsUseable_k__BackingField);
                      pUVar12 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this);
                      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar12,true);
                        pMVar6 = this->_onShowFeedback;
                        if (pMVar6 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                          return;
                        }
                        (*(pMVar6->klass->vtable)._14_PlayFeedbacks.methodPtr)
                                  (pMVar6,(pMVar6->klass->vtable)._14_PlayFeedbacks.method);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000180833047:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8327d0


void World_UI_PoiChoiceCardUI__Hide
               (World_UI_PoiChoiceCardUI_o *__this,int32_t hideMode,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Type_o *arg0;
  undefined8 uVar6;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar7;
  System_NotSupportedException_o *__this_00;
  int32_t aiStackX_20 [2];
  
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180832868:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
  if (bVar4) {
    if (hideMode == 0) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          lVar2 = (pUVar5->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar5);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar2,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
      goto code_r0x000180832868;
    }
    if (hideMode == 1) {
      pMVar1 = this->_onChosenFeedback;
      if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                                (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
        return;
      }
    }
    else {
      if (hideMode != 2) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        aiStackX_20[0] = hideMode;
        uVar6 = func_0x00018044faf0(&World_UI_PoiChoiceCardUI_EHideMode_TypeInfo);
        arg2 = (Il2CppObject *)func_0x00018044ede0(uVar6,aiStackX_20);
        arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EHideMode);
        pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
        pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)arg0,arg1,arg2);
        uVar6 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
        __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar6);
        System_NotSupportedException___ctor(__this_00,pSVar7);
        uVar6 = func_0x00018044faf0(&Method_World_UI_PoiChoiceCardUI_Hide__);
        FUN_18044fd80(__this_00,uVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      this->_IsUseable_k__BackingField = false;
    }
  }
  return;
}


// RVA 0x832700


void World_UI_PoiChoiceCardUI__DisableHighlighting
               (World_UI_PoiChoiceCardUI_o *__this,MethodInfo *method)

{
  this->_IsUseable_k__BackingField = false;
  return;
}


// RVA 0x832710


void World_UI_PoiChoiceCardUI__GreyOut
               (World_UI_PoiChoiceCardUI_o *__this,System_Nullable_float__o greyOutTimeOverride,
               MethodInfo *method)

{
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  code *pcVar1;
  float duration;
  System_Nullable_float__Fields SStackX_10;
  
  SStackX_10 = greyOutTimeOverride.fields;
  if (SStackX_10.hasValue == false) {
    duration = this->_timeToChangeGreyscale;
  }
  else {
    duration = System_Nullable<float>__get_Value
                         ((System_Nullable_float__o)&SStackX_10,
                          _Method_System_Nullable<float>_get_Value__);
  }
  __this_00 = this->_greyscaleMaterialController;
  if (__this_00 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
              (__this_00,0.0,1.0,duration);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8329a0


void World_UI_PoiChoiceCardUI__OnPointerEnter
               (World_UI_PoiChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_PoiChoiceCardUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (this->_IsUseable_k__BackingField != false) {
    if ((this->_isAbleToAfford != false) &&
       (pMVar1 = this->_onStartHoverFeedback,
       pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    uVar2 = _Method_Helpers_Events_Event<PoiChoiceCardUI>_Invoke__;
    __this_00 = this->OnStartHover;
    if (__this_00 != (Helpers_Events_Event_PoiChoiceCardUI__o *)0x0) {
      (__this_00->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = (World_UI_PoiChoiceCardUI_o *)0x0;
      return;
    }
  }
  return;
}


// RVA 0x832a20


void World_UI_PoiChoiceCardUI__OnPointerExit
               (World_UI_PoiChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_PoiChoiceCardUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (this->_IsUseable_k__BackingField != false) {
    if ((this->_isAbleToAfford != false) &&
       (pMVar1 = this->_onFinishedHoverFeedback,
       pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    uVar2 = _Method_Helpers_Events_Event<PoiChoiceCardUI>_Invoke__;
    __this_00 = this->OnFinishedHover;
    if (__this_00 != (Helpers_Events_Event_PoiChoiceCardUI__o *)0x0) {
      (__this_00->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = (World_UI_PoiChoiceCardUI_o *)0x0;
      return;
    }
  }
  return;
}


// RVA 0x832920


void World_UI_PoiChoiceCardUI__OnPointerClick
               (World_UI_PoiChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_PoiChoiceCardUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if ((this->_IsUseable_k__BackingField != false) &&
     (this->_isAbleToAfford != false)) {
    pMVar1 = this->_onChosenFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    uVar2 = _Method_Helpers_Events_Event<PoiChoiceCardUI>_Invoke__;
    __this_00 = this->OnClicked;
    if (__this_00 != (Helpers_Events_Event_PoiChoiceCardUI__o *)0x0) {
      (__this_00->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = (World_UI_PoiChoiceCardUI_o *)0x0;
      return;
    }
  }
  return;
}


// RVA 0x832ad0


void World_UI_PoiChoiceCardUI__ShowStubbornMpIcon
               (World_UI_PoiChoiceCardUI_o *__this,int32_t rarity,int32_t mpToGrant,
               MethodInfo *method)

{
  World_UI_StubbornMpIcon_o *pWVar1;
  World_UI_RarityUISwapper_o *pWVar2;
  General_SpriteRarityMapping_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Sprite_o *value;
  UnityEngine_GameObject_o *obj;
  bool bVar5;
  
  pWVar1 = this->_stubbornMpIcon;
  if (pWVar1 != (World_UI_StubbornMpIcon_o *)0x0) {
    pWVar2 = (pWVar1->fields)._rarityUISwapper;
    (pWVar1->fields)._Rarity_k__BackingField = rarity;
    (pWVar1->fields)._MpToGrant_k__BackingField = mpToGrant;
    if (pWVar2 != (World_UI_RarityUISwapper_o *)0x0) {
      __this_00 = (pWVar2->fields)._rarityIcons;
      if (__this_00 != (General_SpriteRarityMapping_o *)0x0) {
        __this_01 = (pWVar2->fields)._image;
        value = (UnityEngine_Sprite_o *)
                General_RarityMapping<object>__GetForRarity
                          ((General_RarityMapping_T__o *)__this_00,rarity,
                           _Method_General_RarityMapping<Sprite>_GetForRarity__);
        if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(__this_01,value);
          (pWVar1->fields)._shouldShowStubbornSeal = true;
          pWVar1 = this->_stubbornMpIcon;
          if (pWVar1 != (World_UI_StubbornMpIcon_o *)0x0) {
            bVar5 = (pWVar1->fields)._shouldShowStubbornSeal;
            (pWVar1->fields).__isAllowedToShowSeal = true;
            obj = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar1);
            if (obj != (UnityEngine_GameObject_o *)0x0) {
              bVar5 = bVar5 != false;
              if (DAT_184bf30c0 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                              ,bVar5,0);
                DAT_184bf30c0 = '\x01';
              }
              if (obj != (UnityEngine_GameObject_o *)0x0) {
                lVar3 = (obj->fields).super.m_CachedPtr;
                if (lVar3 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)obj);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar3,bVar5);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x832aa0


void World_UI_PoiChoiceCardUI__SetPercentageOfChosenFromPoll
               (World_UI_PoiChoiceCardUI_o *__this,float percentage,bool isTopPick,
               MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_LocalizedString_o *locKey;
  TMPro_TextMeshProUGUI_o *pTVar2;
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_00;
  code *pcVar3;
  System_String_o *value;
  UnityEngine_GameObject_o *__this_01;
  float in_XMM0_Da;
  
  __this_00 = this->_pollChosenPercentageFeedbackUI;
  if (__this_00 == (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bddc5a == '\0') {
    il2cpp_init_metadata(&Str_0___);
    in_XMM0_Da = (float)il2cpp_init_metadata(&Str_Percentage);
    cRam0000000184bddc5a = '\x01';
  }
  pUVar1 = (__this_00->fields)._pollPercentageChosenResultLocKeyHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    locKey = (pUVar1->fields).m_StringReference;
    value = System_Single__ToString(in_XMM0_Da,_Str_0___);
    LocalizedStringExt__SetVariable(locKey,_Str_Percentage,value);
    pTVar2 = (__this_00->fields)._pollPercentageChosenResultText;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar2->klass->vtable)._23_set_color.methodPtr)();
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8327a0


void World_UI_PoiChoiceCardUI__HidePollChosenState
               (World_UI_PoiChoiceCardUI_o *__this,MethodInfo *method)

{
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_pollChosenPercentageFeedbackUI;
  if (__this_00 == (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  obj = UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833050


void World_UI_PoiChoiceCardUI___ctor(World_UI_PoiChoiceCardUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<PoiChoiceCardUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<PoiChoiceCardUI>__ctor__);
  this->OnStartHover = (Helpers_Events_Event_PoiChoiceCardUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnStartHover,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<PoiChoiceCardUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<PoiChoiceCardUI>__ctor__);
  this->OnFinishedHover = (Helpers_Events_Event_PoiChoiceCardUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnFinishedHover,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<PoiChoiceCardUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<PoiChoiceCardUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_PoiChoiceCardUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  this->_timeToChangeGreyscale = 1.5;
  return;
}


