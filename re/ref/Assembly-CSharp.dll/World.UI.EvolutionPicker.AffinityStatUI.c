// RVA 0x5eade0


UnityEngine_Vector2_o
World_UI_EvolutionPicker_AffinityStatUI__get_TooltipPadding
          (UnityEngine_UIElements_MouseEventBase_T__o *__this,MethodInfo_5EADE0 *method)

{
  return (UnityEngine_Vector2_o)this->_localMousePosition_k__BackingField.fields;
}


// RVA 0x845f30


void World_UI_EvolutionPicker_AffinityStatUI__Awake
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  System_Action_T0__T1__T2__T3__o *pSVar9;
  undefined1 auStack_18 [16];
  
  pTVar1 = this->_text;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pfVar8 = (float *)(*(pTVar1->klass->vtable)._22_get_color.methodPtr)
                                (auStack_18,pTVar1,(pTVar1->klass->vtable)._22_get_color.method);
    pHVar2 = this->_eventBinder;
    fVar5 = pfVar8[1];
    fVar6 = pfVar8[2];
    fVar7 = pfVar8[3];
    this->_defaultTextColor.fields.r = *pfVar8;
    this->_defaultTextColor.fields.g = fVar5;
    this->_defaultTextColor.fields.b = fVar6;
    this->_defaultTextColor.fields.a = fVar7;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->AffinityPointChanged;
    pSVar9 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<EAffinity__int>_TypeInfo);
    System_Action<int__int>___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar2,pHVar3,pSVar9,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EAffinity__int>__);
      pHVar2 = this->_eventBinder;
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->FuturePotentialAffinityPointsUpdated;
      pSVar9 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<AffinityPointsSnapshot>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar2,pHVar3,pSVar9,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<AffinityPointsSnapshot>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846140


void World_UI_EvolutionPicker_AffinityStatUI__OnDestroy
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar3 = this->_eventBinder;
  if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar2 = (pHVar3->fields).m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (pHVar3->fields).m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar2 = (pHVar3->fields).m_Listeners;
    if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8460f0


void World_UI_EvolutionPicker_AffinityStatUI__OnAffinityPointChanged
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,int32_t affinity,
               int32_t currentPoints,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *__this_00;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  double dVar4;
  bool bVar5;
  int32_t value;
  int iVar6;
  UnityEngine_GameObject_o *__this_02;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar7;
  UnityEngine_Sprite_o *value_00;
  World_WorldStats_o *pWVar8;
  System_String_o *str1;
  System_String_o *pSVar9;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_03;
  UnityEngine_Localization_LocalizedString_o *value_01;
  double dVar10;
  int aiStackX_8 [4];
  double dStackX_20;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if ((affinity != this->_affinity) || (affinity == 0)) {
    return;
  }
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
  if (!bVar5) {
    return;
  }
  __this_00 = this->_image;
  aiStackX_8[0] = 0;
  pWVar7 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
  if ((pWVar7 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) &&
     (value_00 = World_Evolutions_Affinities_AffinityMappings__GetIcon
                           (pWVar7,this->_affinity),
     __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(__this_00,value_00);
    pWVar8 = World_WorldStats__get_Instance();
    if ((pWVar8 != (World_WorldStats_o *)0x0) &&
       (__this_01 = (pWVar8->fields)._CurrentAffinityPoints_k__BackingField,
       __this_01 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
      value = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                        (__this_01,this->_affinity);
      pTVar2 = this->_text;
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        fStack_28 = this->_defaultTextColor.fields.r;
        fStack_24 = this->_defaultTextColor.fields.g;
        fStack_20 = this->_defaultTextColor.fields.b;
        fStack_1c = this->_defaultTextColor.fields.a;
        (*(pTVar2->klass->vtable)._23_set_color.methodPtr)(pTVar2,&fStack_28);
        if (value == 0) {
          __this_03 = this->_statLocHandler;
          if (__this_03 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            value_01 = this->_statDefaultValueLocKey;
LAB_1808465a3:
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (__this_03,value_01);
            return;
          }
        }
        else {
          if (*(int *)&(World_Evolutions_Affinities_AffinityMappings_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          pWVar7 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
          if (pWVar7 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
            fVar1 = (pWVar7->fields)._affinityPointToPercentageMultiplier;
            dVar10 = (double)((float)value * fVar1);
            if (dVar10 < 0.0) {
              dVar4 = (double)func_0x0001804e3b90(SUB84(dVar10,0),&dStackX_20);
              if (dVar4 == -0.5) {
                dVar10 = dStackX_20;
                if (((longlong)dStackX_20 & 1U) != 0) {
                  dVar10 = dStackX_20 - 1.0;
                }
              }
              else {
                dVar10 = (double)func_0x0001804e2e80(SUB84(dVar10 - 0.5,0));
              }
            }
            else {
              dVar4 = (double)func_0x0001804e3b90(SUB84(dVar10,0),&dStackX_20);
              if (dVar4 == 0.5) {
                dVar10 = dStackX_20;
                if (((longlong)dStackX_20 & 1U) != 0) {
                  dVar10 = dStackX_20 + 1.0;
                }
              }
              else {
                dVar10 = (double)func_0x0001804e3410(SUB84(dVar10 + 0.5,0));
              }
            }
            pSVar9 = _Str__;
            if (0.0 <= (float)value) {
              pSVar9 = _Str__;
            }
            iVar6 = (int)dVar10;
            aiStackX_8[0] = -iVar6;
            if (0 < iVar6) {
              aiStackX_8[0] = iVar6;
            }
            str1 = System_Int32__ToString((int32_t)aiStackX_8);
            pSVar9 = System_String__Concat(pSVar9,str1);
            LocalizedStringExt__SetVariable
                      (this->_statNonDefaultFormattedLocKey,_Str_Value,value);
            LocalizedStringExt__SetVariable
                      (this->_statNonDefaultFormattedLocKey,_Str_Chance,pSVar9);
            __this_03 = this->_statLocHandler;
            if (__this_03 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              value_01 = this->_statNonDefaultFormattedLocKey;
              goto LAB_1808465a3;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846170


void World_UI_EvolutionPicker_AffinityStatUI__OnEnable
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *__this_00;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  double dVar4;
  int32_t value;
  int iVar5;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar6;
  UnityEngine_Sprite_o *value_00;
  World_WorldStats_o *pWVar7;
  System_String_o *str1;
  System_String_o *pSVar8;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_02;
  UnityEngine_Localization_LocalizedString_o *value_01;
  double dVar9;
  int aiStackX_8 [2];
  double dStackX_20;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  __this_00 = this->_image;
  aiStackX_8[0] = 0;
  pWVar6 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
  if ((pWVar6 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) &&
     (value_00 = World_Evolutions_Affinities_AffinityMappings__GetIcon
                           (pWVar6,this->_affinity),
     __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(__this_00,value_00);
    pWVar7 = World_WorldStats__get_Instance();
    if ((pWVar7 != (World_WorldStats_o *)0x0) &&
       (__this_01 = (pWVar7->fields)._CurrentAffinityPoints_k__BackingField,
       __this_01 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
      value = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                        (__this_01,this->_affinity);
      pTVar2 = this->_text;
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        fStack_28 = this->_defaultTextColor.fields.r;
        fStack_24 = this->_defaultTextColor.fields.g;
        fStack_20 = this->_defaultTextColor.fields.b;
        fStack_1c = this->_defaultTextColor.fields.a;
        (*(pTVar2->klass->vtable)._23_set_color.methodPtr)(pTVar2,&fStack_28);
        if (value == 0) {
          __this_02 = this->_statLocHandler;
          if (__this_02 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            value_01 = this->_statDefaultValueLocKey;
LAB_1808465a3:
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (__this_02,value_01);
            return;
          }
        }
        else {
          if (*(int *)&(World_Evolutions_Affinities_AffinityMappings_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          pWVar6 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
          if (pWVar6 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
            fVar1 = (pWVar6->fields)._affinityPointToPercentageMultiplier;
            dVar9 = (double)((float)value * fVar1);
            if (dVar9 < 0.0) {
              dVar4 = (double)func_0x0001804e3b90(SUB84(dVar9,0),&dStackX_20);
              if (dVar4 == -0.5) {
                dVar9 = dStackX_20;
                if (((longlong)dStackX_20 & 1U) != 0) {
                  dVar9 = dStackX_20 - 1.0;
                }
              }
              else {
                dVar9 = (double)func_0x0001804e2e80(SUB84(dVar9 - 0.5,0));
              }
            }
            else {
              dVar4 = (double)func_0x0001804e3b90(SUB84(dVar9,0),&dStackX_20);
              if (dVar4 == 0.5) {
                dVar9 = dStackX_20;
                if (((longlong)dStackX_20 & 1U) != 0) {
                  dVar9 = dStackX_20 + 1.0;
                }
              }
              else {
                dVar9 = (double)func_0x0001804e3410(SUB84(dVar9 + 0.5,0));
              }
            }
            pSVar8 = _Str__;
            if (0.0 <= (float)value) {
              pSVar8 = _Str__;
            }
            iVar5 = (int)dVar9;
            aiStackX_8[0] = -iVar5;
            if (0 < iVar5) {
              aiStackX_8[0] = iVar5;
            }
            str1 = System_Int32__ToString((int32_t)aiStackX_8);
            pSVar8 = System_String__Concat(pSVar8,str1);
            LocalizedStringExt__SetVariable
                      (this->_statNonDefaultFormattedLocKey,_Str_Value,value);
            LocalizedStringExt__SetVariable
                      (this->_statNonDefaultFormattedLocKey,_Str_Chance,pSVar8);
            __this_02 = this->_statLocHandler;
            if (__this_02 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              value_01 = this->_statNonDefaultFormattedLocKey;
              goto LAB_1808465a3;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846260


void World_UI_EvolutionPicker_AffinityStatUI__RecalculateText
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,
               World_Evolutions_Affinities_AffinityPointsSnapshot_o *futurePossibleAffinityPoints,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  double dVar4;
  int32_t value;
  int32_t iVar5;
  int iVar6;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar7;
  UnityEngine_Sprite_o *value_00;
  World_WorldStats_o *pWVar8;
  System_String_o *str1;
  System_String_o *pSVar9;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *value_01;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  int aiStackX_8 [2];
  double dStackX_20;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  __this_00 = this->_image;
  aiStackX_8[0] = 0;
  pWVar7 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
  if ((pWVar7 == (World_Evolutions_Affinities_AffinityMappings_o *)0x0) ||
     (value_00 = World_Evolutions_Affinities_AffinityMappings__GetIcon
                           (pWVar7,this->_affinity),
     __this_00 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1808465ca;
  UnityEngine_UI_Image__set_sprite(__this_00,value_00);
  if (futurePossibleAffinityPoints == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) {
    pWVar8 = World_WorldStats__get_Instance();
    if ((pWVar8 == (World_WorldStats_o *)0x0) ||
       (pWVar1 = (pWVar8->fields)._CurrentAffinityPoints_k__BackingField,
       pWVar1 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) goto LAB_1808465ca;
    value = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (pWVar1,this->_affinity);
LAB_1808463be:
    pTVar2 = this->_text;
    if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1808465ca;
    fStack_28 = this->_defaultTextColor.fields.r;
    fStack_24 = this->_defaultTextColor.fields.g;
    fStack_20 = this->_defaultTextColor.fields.b;
    fStack_1c = this->_defaultTextColor.fields.a;
    (*(pTVar2->klass->vtable)._23_set_color.methodPtr)(pTVar2,&fStack_28);
  }
  else {
    value = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (futurePossibleAffinityPoints,this->_affinity);
    pWVar8 = World_WorldStats__get_Instance();
    if ((pWVar8 == (World_WorldStats_o *)0x0) ||
       (pWVar1 = (pWVar8->fields)._CurrentAffinityPoints_k__BackingField,
       pWVar1 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) goto LAB_1808465ca;
    iVar5 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (pWVar1,this->_affinity);
    if (iVar5 == value) goto LAB_1808463be;
    pTVar2 = this->_text;
    if (iVar5 < value) {
      fVar10 = this->_scoreIncreaseColour.fields.r;
      fVar11 = this->_scoreIncreaseColour.fields.g;
      fVar12 = this->_scoreIncreaseColour.fields.b;
      fVar13 = this->_scoreIncreaseColour.fields.a;
    }
    else {
      fVar10 = this->_scoreDecreaseColour.fields.r;
      fVar11 = this->_scoreDecreaseColour.fields.g;
      fVar12 = this->_scoreDecreaseColour.fields.b;
      fVar13 = this->_scoreDecreaseColour.fields.a;
    }
    if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1808465ca;
    fStack_28 = fVar10;
    fStack_24 = fVar11;
    fStack_20 = fVar12;
    fStack_1c = fVar13;
    (*(pTVar2->klass->vtable)._23_set_color.methodPtr)(pTVar2,&fStack_28);
  }
  if (value == 0) {
    __this_01 = this->_statLocHandler;
    if (__this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      value_01 = this->_statDefaultValueLocKey;
LAB_1808465a3:
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (__this_01,value_01);
      return;
    }
  }
  else {
    pWVar7 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
    if (pWVar7 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
      fVar10 = (pWVar7->fields)._affinityPointToPercentageMultiplier;
      dVar14 = (double)((float)value * fVar10);
      if (dVar14 < 0.0) {
        dVar4 = (double)func_0x0001804e3b90(SUB84(dVar14,0),&dStackX_20);
        if (dVar4 == -0.5) {
          dVar14 = dStackX_20;
          if (((longlong)dStackX_20 & 1U) != 0) {
            dVar14 = dStackX_20 - 1.0;
          }
        }
        else {
          dVar14 = (double)func_0x0001804e2e80(SUB84(dVar14 - 0.5,0));
        }
      }
      else {
        dVar4 = (double)func_0x0001804e3b90(SUB84(dVar14,0),&dStackX_20);
        if (dVar4 == 0.5) {
          dVar14 = dStackX_20;
          if (((longlong)dStackX_20 & 1U) != 0) {
            dVar14 = dStackX_20 + 1.0;
          }
        }
        else {
          dVar14 = (double)func_0x0001804e3410(SUB84(dVar14 + 0.5,0));
        }
      }
      pSVar9 = _Str__;
      if (0.0 <= (float)value) {
        pSVar9 = _Str__;
      }
      iVar6 = (int)dVar14;
      aiStackX_8[0] = -iVar6;
      if (0 < iVar6) {
        aiStackX_8[0] = iVar6;
      }
      str1 = System_Int32__ToString((int32_t)aiStackX_8);
      pSVar9 = System_String__Concat(pSVar9,str1);
      LocalizedStringExt__SetVariable
                (this->_statNonDefaultFormattedLocKey,_Str_Value,value)
      ;
      LocalizedStringExt__SetVariable
                (this->_statNonDefaultFormattedLocKey,_Str_Chance,pSVar9);
      __this_01 = this->_statLocHandler;
      if (__this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        value_01 = this->_statNonDefaultFormattedLocKey;
        goto LAB_1808465a3;
      }
    }
  }
LAB_1808465ca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x846180


void World_UI_EvolutionPicker_AffinityStatUI__OnPointerEnter
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_AffinityStatUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pMVar1 = this->_onStartHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  uVar2 = _Method_Helpers_Events_Event<AffinityStatUI>_Invoke__;
  __this_00 = this->OnStartHover;
  if (__this_00 != (Helpers_Events_Event_AffinityStatUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_EvolutionPicker_AffinityStatUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x8461f0


void World_UI_EvolutionPicker_AffinityStatUI__OnPointerExit
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_AffinityStatUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pMVar1 = this->_onFinishedHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  uVar2 = _Method_Helpers_Events_Event<AffinityStatUI>_Invoke__;
  __this_00 = this->OnFinishedHover;
  if (__this_00 != (Helpers_Events_Event_AffinityStatUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_EvolutionPicker_AffinityStatUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x8465d0


void World_UI_EvolutionPicker_AffinityStatUI___ctor
               (World_UI_EvolutionPicker_AffinityStatUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_scoreIncreaseColour.fields.g = 1.0;
  this->_scoreIncreaseColour.fields.b = 0.0;
  this->_scoreIncreaseColour.fields.r = 0.0;
  this->_scoreDecreaseColour.fields.b = 0.0;
  this->_scoreIncreaseColour.fields.a = 1.0;
  this->_scoreDecreaseColour.fields.r = 1.0;
  this->_scoreDecreaseColour.fields.g = 0.0;
  this->_scoreDecreaseColour.fields.a = 1.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AffinityStatUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AffinityStatUI>__ctor__);
  this->OnStartHover = (Helpers_Events_Event_AffinityStatUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnStartHover,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AffinityStatUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AffinityStatUI>__ctor__);
  this->OnFinishedHover = (Helpers_Events_Event_AffinityStatUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnFinishedHover);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


