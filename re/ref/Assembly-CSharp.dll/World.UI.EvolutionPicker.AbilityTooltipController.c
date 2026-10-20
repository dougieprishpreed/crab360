// RVA 0x845a80


void World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbility
               (World_UI_EvolutionPicker_AbilityTooltipController_o *__this,
               World_Evolutions_UI_AAbilityChoiceCardUI_o *ability,
               System_Collections_Generic_List_string__o *keywords,
               World_Evolutions_ASpecialTooltipProvider_o *specialTooltip,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int32_t length;
  System_Collections_Generic_List_GenericTooltip__o *pSVar4;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  World_UI_CharmChanceTooltip_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  World_UI_GenericTooltip_o *tooltip;
  System_String_o *keyword;
  Il2CppObject *pIVar8;
  int iVar9;
  
  if (ability != (World_Evolutions_UI_AAbilityChoiceCardUI_o *)0x0) {
    if ((((ability->fields)._IsRevealed_k__BackingField == false) ||
        (keywords == (System_Collections_Generic_List_string__o *)0x0)) ||
       (iVar3 = (keywords->fields)._size, iVar3 == 0)) {
      World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(__this);
      return;
    }
    this->_hoveredCard = ability;
    func_0x00018044ee10(&this->_hoveredCard);
    pSVar4 = this->_filteredReusableEvolutionPickerTooltips;
    if (pSVar4 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
      length = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
      }
      pSVar4 = this->_filteredReusableEvolutionPickerTooltips;
      if (pSVar4 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
        System_Collections_Generic_List<object>__AddRange
                  ((System_Collections_Generic_List_object__o *)pSVar4,
                   (System_Collections_Generic_IEnumerable_T__o *)
                   this->_evolutionPickerTooltips,
                   _Method_System_Collections_Generic_List<GenericTooltip>_AddRange__);
        pSVar4 = this->_filteredReusableEvolutionPickerTooltips;
        if (pSVar4 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
          iVar9 = (pSVar4->fields)._size;
          while (iVar9 = iVar9 + -1, iVar3 <= iVar9) {
            __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                        this->_filteredReusableEvolutionPickerTooltips;
            if (__this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0)
            goto code_r0x000180845d2c;
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar9,
                       _Method_System_Collections_Generic_List<GenericTooltip>_RemoveAt__);
          }
          iVar9 = 0;
          bVar7 = true;
          pSVar4 = this->_filteredReusableEvolutionPickerTooltips;
          while (pSVar4 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
            if ((pSVar4->fields)._size <= iVar9) {
              if (specialTooltip != (World_Evolutions_ASpecialTooltipProvider_o *)0x0) {
                bVar2 = (((Il2CppClass *)
                         World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo)->_2).
                        naturalAligment;
                if ((bVar2 <= (specialTooltip->klass->_2).naturalAligment) &&
                   ((specialTooltip->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                    (Il2CppClass *)World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo)) {
                  if (bVar7) {
                    pSVar4 = this->_filteredReusableEvolutionPickerTooltips;
                    if ((pSVar4 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
                       (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)pSVar4,
                                            (pSVar4->fields)._size + -1,
                                            _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__
                                           ), pIVar8 == (Il2CppObject *)0x0)) break;
                    (*pIVar8->klass->vtable[0xc].methodPtr)
                              (pIVar8,pIVar8->klass->vtable[0xc].method);
                  }
                  pWVar5 = this->_charmChanceTooltip;
                  if (pWVar5 != (World_UI_CharmChanceTooltip_o *)0x0) {
                    World_UI_CharmChanceTooltip__Show
                              (pWVar5,(World_Evolutions_CharmChance_SpecialTooltipProvider_o *)
                                      specialTooltip);
                    return;
                  }
                  break;
                }
              }
              pWVar5 = this->_charmChanceTooltip;
              if (pWVar5 != (World_UI_CharmChanceTooltip_o *)0x0) {
                (*(pWVar5->klass->vtable)._12_Hide.methodPtr)
                          (pWVar5,(pWVar5->klass->vtable)._12_Hide.method);
                return;
              }
              break;
            }
            pSVar4 = this->_filteredReusableEvolutionPickerTooltips;
            if (pSVar4 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
            tooltip = (World_UI_GenericTooltip_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar4,iVar9,
                                 _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__)
            ;
            if (iVar9 < iVar3) {
              keyword = (System_String_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)keywords,iVar9,
                                   _Method_System_Collections_Generic_List<string>_get_Item__);
              World_UI_TooltipHelpers__ShowKeyword(tooltip,keyword);
            }
            else {
              if (tooltip == (World_UI_GenericTooltip_o *)0x0) break;
              (*(tooltip->klass->vtable)._12_Hide.methodPtr)
                        (tooltip,(tooltip->klass->vtable)._12_Hide.method);
              bVar7 = false;
            }
            iVar9 = iVar9 + 1;
            pSVar4 = this->_filteredReusableEvolutionPickerTooltips;
          }
        }
      }
    }
  }
code_r0x000180845d2c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845950


void World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbilityMiniCard
               (World_UI_EvolutionPicker_AbilityTooltipController_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *ability,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,System_String_o *description,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_GenericTooltip__o *pSVar2;
  code *pcVar3;
  World_UI_GenericTooltip_o *__this_00;
  int index;
  
  this->_hoveredCard = (World_Evolutions_UI_AAbilityChoiceCardUI_o *)ability;
  func_0x00018044ee10(&this->_hoveredCard);
  pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
  if (pSVar2 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
    }
    pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
    if (pSVar2 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
      System_Collections_Generic_List<object>__AddRange
                ((System_Collections_Generic_List_object__o *)pSVar2,
                 (System_Collections_Generic_IEnumerable_T__o *)
                 this->_evolutionPickerTooltips,
                 _Method_System_Collections_Generic_List<GenericTooltip>_AddRange__);
      index = 0;
      pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
      while (pSVar2 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return;
        }
        pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
        if ((pSVar2 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
           (__this_00 = (World_UI_GenericTooltip_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                   _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__
                                  ), __this_00 == (World_UI_GenericTooltip_o *)0x0)) break;
        if (index == 0) {
          World_UI_GenericTooltip__Show(__this_00,titleLocKey,description);
        }
        else {
          (*(__this_00->klass->vtable)._12_Hide.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._12_Hide.method);
        }
        index = index + 1;
        pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845820


void World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbilityMiniCard
               (World_UI_EvolutionPicker_AbilityTooltipController_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *ability,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_GenericTooltip__o *pSVar2;
  code *pcVar3;
  World_UI_GenericTooltip_o *__this_00;
  int index;
  
  this->_hoveredCard = (World_Evolutions_UI_AAbilityChoiceCardUI_o *)ability;
  func_0x00018044ee10(&this->_hoveredCard);
  pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
  if (pSVar2 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
    }
    pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
    if (pSVar2 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
      System_Collections_Generic_List<object>__AddRange
                ((System_Collections_Generic_List_object__o *)pSVar2,
                 (System_Collections_Generic_IEnumerable_T__o *)
                 this->_evolutionPickerTooltips,
                 _Method_System_Collections_Generic_List<GenericTooltip>_AddRange__);
      index = 0;
      pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
      while (pSVar2 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return;
        }
        pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
        if ((pSVar2 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
           (__this_00 = (World_UI_GenericTooltip_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                   _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__
                                  ), __this_00 == (World_UI_GenericTooltip_o *)0x0)) break;
        if (index == 0) {
          World_UI_GenericTooltip__Show(__this_00,titleLocKey,descriptionLocKey);
        }
        else {
          (*(__this_00->klass->vtable)._12_Hide.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._12_Hide.method);
        }
        index = index + 1;
        pSVar2 = this->_filteredReusableEvolutionPickerTooltips;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845770


void World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips
               (World_UI_EvolutionPicker_AbilityTooltipController_o *__this,MethodInfo *method)

{
  World_UI_CharmChanceTooltip_o *pWVar1;
  code *pcVar2;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  Il2CppObject *pIVar4;
  int index;
  
  pSVar3 = this->_evolutionPickerTooltips;
  index = 0;
  if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    while (index < (pSVar3->fields)._size) {
      pSVar3 = this->_evolutionPickerTooltips;
      if ((pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
         pIVar4 == (Il2CppObject *)0x0)) goto code_r0x00018084581a;
      (*pIVar4->klass->vtable[0xc].methodPtr)(pIVar4,pIVar4->klass->vtable[0xc].method);
      pSVar3 = this->_evolutionPickerTooltips;
      index = index + 1;
      if (pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
      goto code_r0x00018084581a;
    }
    pWVar1 = this->_charmChanceTooltip;
    if (pWVar1 != (World_UI_CharmChanceTooltip_o *)0x0) {
                                              (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      return;
    }
  }
code_r0x00018084581a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845d40


int32_t World_UI_EvolutionPicker_AbilityTooltipController__SortByDistanceToHoveredCard
                  (World_UI_EvolutionPicker_AbilityTooltipController_o *__this,
                  World_UI_GenericTooltip_o *a,World_UI_GenericTooltip_o *b,MethodInfo *method)

{
  World_Evolutions_UI_AAbilityChoiceCardUI_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float __this_00;
  float fVar8;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  pWVar1 = this->_hoveredCard;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_hoveredCard;
    if (pWVar1 == (World_Evolutions_UI_AAbilityChoiceCardUI_o *)0x0) goto code_r0x000180845e8c;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180845e8c;
    pUVar7 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
    fVar8 = (pUVar7->fields).y;
  }
  else {
    aUStack_28[0].x = 0.0;
    aUStack_28[0].y = 0.0;
    uVar3 = aUStack_28[0]._0_8_;
    aUStack_28[0].y = 0.0;
    aUStack_28[0].z = 0.0;
    fVar8 = aUStack_28[0].y;
    aUStack_28[0]._0_8_ = uVar3;
  }
  if (a != (World_UI_GenericTooltip_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)a);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__get_position
                ((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
      if (b != (World_UI_GenericTooltip_o *)0x0) {
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)b);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
          iVar5 = System_Single__CompareTo
                            (__this_00,ABS(fVar8 - (pUVar7->fields).y));
          return iVar5;
        }
      }
    }
  }
code_r0x000180845e8c:
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x845ea0


void World_UI_EvolutionPicker_AbilityTooltipController___ctor
               (World_UI_EvolutionPicker_AbilityTooltipController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GenericTooltip__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_GenericTooltip__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GenericTooltip>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GenericTooltip>__ctor__);
  this->_filteredReusableEvolutionPickerTooltips = __this_00;
  func_0x00018044ee10(&this->_filteredReusableEvolutionPickerTooltips,__this_00);
  return;
}


