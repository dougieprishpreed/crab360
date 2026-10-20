// RVA 0x5e2460


void World_UI_CharacterScreen_CarcinisationMeterUI__OnEnable
               (World_UI_CharacterScreen_CarcinisationMeterUI_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  bool bVar4;
  World_UI_TooltipManager_o *__this_00;
  UnityEngine_Transform_o *parent;
  World_UI_GenericTooltip_o *pWVar5;
  longlong lVar6;
  
  bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
  if ((bVar4) &&
     (bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (
                        _Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_IsSpawned__
                        ), bVar4)) {
    __this_00 = (World_UI_TooltipManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
    parent = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (__this_00 != (World_UI_TooltipManager_o *)0x0) {
      pWVar5 = World_UI_TooltipManager__RentGenericTooltip(__this_00,parent);
      this->_carcinisationDescriptionTooltip = pWVar5;
      func_0x00018044ee10(&this->_carcinisationDescriptionTooltip,pWVar5);
      pWVar5 = World_UI_TooltipManager__RentGenericTooltip
                         (__this_00,this->_effectsParent1);
      this->_carcinisationIntroEffect1Tooltip = pWVar5;
      func_0x00018044ee10(&this->_carcinisationIntroEffect1Tooltip,pWVar5);
      pWVar5 = World_UI_TooltipManager__RentGenericTooltip
                         (__this_00,this->_effectsParent1);
      this->_carcinisationIntroEffect2Tooltip = pWVar5;
      func_0x00018044ee10(&this->_carcinisationIntroEffect2Tooltip,pWVar5);
      pWVar5 = World_UI_TooltipManager__RentGenericTooltip
                         (__this_00,this->_effectsParent1);
      this->_carcinisationAddedEffect1Tooltip = pWVar5;
      func_0x00018044ee10(&this->_carcinisationAddedEffect1Tooltip,pWVar5);
      lVar6 = Singleton_get_Instance(
                           _Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__
                           );
      if (lVar6 != 0) {
        iVar1 = *(int *)(lVar6 + 0x68);
        lVar6 = 0x50;
        if (1 < iVar1) {
          lVar6 = 0x58;
        }
        pWVar5 = World_UI_TooltipManager__RentGenericTooltip
                           (__this_00,
                            *(UnityEngine_Transform_o **)((longlong)&__this->klass + lVar6));
        this->_carcinisationAddedEffect2Tooltip = pWVar5;
        func_0x00018044ee10(&this->_carcinisationAddedEffect2Tooltip,pWVar5);
        uVar3 = 0x50;
        if (iVar1 != 0) {
          uVar3 = 0x58;
        }
        pWVar5 = World_UI_TooltipManager__RentGenericTooltip
                           (__this_00,
                            *(UnityEngine_Transform_o **)
                             ((longlong)&__this->klass + (ulonglong)uVar3));
        this->_carcinisationAddedEffect3Tooltip = pWVar5;
        func_0x00018044ee10(&this->_carcinisationAddedEffect3Tooltip,pWVar5);
        pWVar5 = this->_carcinisationIntroEffect1Tooltip;
        if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
          (*(pWVar5->klass->vtable)._12_Hide.methodPtr)
                    (pWVar5,(pWVar5->klass->vtable)._12_Hide.method);
          pWVar5 = this->_carcinisationIntroEffect2Tooltip;
          if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
            (*(pWVar5->klass->vtable)._12_Hide.methodPtr)
                      (pWVar5,(pWVar5->klass->vtable)._12_Hide.method);
            pWVar5 = this->_carcinisationAddedEffect1Tooltip;
            if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
              (*(pWVar5->klass->vtable)._12_Hide.methodPtr)
                        (pWVar5,(pWVar5->klass->vtable)._12_Hide.method);
              pWVar5 = this->_carcinisationAddedEffect2Tooltip;
              if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
                (*(pWVar5->klass->vtable)._12_Hide.methodPtr)
                          (pWVar5,(pWVar5->klass->vtable)._12_Hide.method);
                pWVar5 = this->_carcinisationAddedEffect3Tooltip;
                if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
                  (*(pWVar5->klass->vtable)._12_Hide.methodPtr)
                            (pWVar5,(pWVar5->klass->vtable)._12_Hide.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x5e2340


void World_UI_CharacterScreen_CarcinisationMeterUI__OnDisable
               (World_UI_CharacterScreen_CarcinisationMeterUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_UI_TooltipManager_o *__this_00;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
  if (bVar2) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_IsSpawned__)
    ;
    if (bVar2) {
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 == (World_UI_TooltipManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&this->_carcinisationDescriptionTooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&this->_carcinisationIntroEffect1Tooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&this->_carcinisationIntroEffect2Tooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&this->_carcinisationAddedEffect1Tooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&this->_carcinisationAddedEffect2Tooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&this->_carcinisationAddedEffect3Tooltip,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
    }
  }
  return;
}


// RVA 0x5e26a0


void World_UI_CharacterScreen_CarcinisationMeterUI__OnPointerEnter
               (World_UI_CharacterScreen_CarcinisationMeterUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int effect;
  World_UI_GenericTooltip_o *__this_00;
  World_CarcinisationEffects_CarcinisationEffectsManager_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar2 + 0xb8) !=
      (World_UI_TooltipManager_o *)0x0) {
    World_UI_TooltipManager__SetTooltipAtBestPosition
              ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar2 + 0xb8),
               (World_UI_ATooltip_o *)this->_carcinisationDescriptionTooltip,
               this->_rectTransform,this->_tooltipPosition,
               (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
    World_UI_TooltipHelpers__ShowKeyword
              (this->_carcinisationDescriptionTooltip,
               this->_carcinisationKeyword);
    lVar2 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = **(longlong **)(lVar2 + 0xb8);
    if (lVar2 != 0) {
      World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
                (__this,this->_carcinisationIntroEffect1Tooltip,
                 *(int32_t *)(lVar2 + 0x40));
      World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
                (__this,this->_carcinisationIntroEffect2Tooltip,
                 *(int32_t *)(lVar2 + 0x44));
      World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
                (__this,this->_carcinisationAddedEffect1Tooltip,
                 *(int32_t *)(lVar2 + 0x48));
      World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
                (__this,this->_carcinisationAddedEffect2Tooltip,
                 *(int32_t *)(lVar2 + 0x4c));
      effect = *(int *)(lVar2 + 0x50);
      __this_00 = this->_carcinisationAddedEffect3Tooltip;
      if (effect == 0) {
        if (__this_00 != (World_UI_GenericTooltip_o *)0x0) {
          (*(__this_00->klass->vtable)._12_Hide.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._12_Hide.method);
          return;
        }
      }
      else {
        lVar2 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20
                 );
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        __this_01 = (World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                    **(undefined8 **)(lVar2 + 0xb8);
        if (__this_01 != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
          titleLocKey = World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectNameLocKey
                                  (__this_01,effect);
          descriptionLocKey =
               World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectDescriptionLocKey
                         (__this_01,effect);
          if (__this_00 != (World_UI_GenericTooltip_o *)0x0) {
            World_UI_GenericTooltip__Show(__this_00,titleLocKey,descriptionLocKey)
            ;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e2830


void World_UI_CharacterScreen_CarcinisationMeterUI__OnPointerExit
               (World_UI_CharacterScreen_CarcinisationMeterUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_carcinisationDescriptionTooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    pWVar1 = this->_carcinisationIntroEffect1Tooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      pWVar1 = this->_carcinisationIntroEffect2Tooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
        (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                  (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
        pWVar1 = this->_carcinisationAddedEffect1Tooltip;
        if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
          (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                    (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
          pWVar1 = this->_carcinisationAddedEffect2Tooltip;
          if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
            (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
            pWVar1 = this->_carcinisationAddedEffect3Tooltip;
            if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                                      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                        (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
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


// RVA 0x5e2990


void World_UI_CharacterScreen_CarcinisationMeterUI__SetupEffectsTooltips
               (World_UI_CharacterScreen_CarcinisationMeterUI_o *__this,MethodInfo *method)

{
  int effect;
  World_UI_GenericTooltip_o *__this_00;
  World_CarcinisationEffects_CarcinisationEffectsManager_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = **(longlong **)(lVar2 + 0xb8);
  if (lVar2 != 0) {
    World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
              (__this,this->_carcinisationIntroEffect1Tooltip,*(int32_t *)(lVar2 + 0x40));
    World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
              (__this,this->_carcinisationIntroEffect2Tooltip,*(int32_t *)(lVar2 + 0x44));
    World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
              (__this,this->_carcinisationAddedEffect1Tooltip,*(int32_t *)(lVar2 + 0x48));
    World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
              (__this,this->_carcinisationAddedEffect2Tooltip,*(int32_t *)(lVar2 + 0x4c));
    effect = *(int *)(lVar2 + 0x50);
    __this_00 = this->_carcinisationAddedEffect3Tooltip;
    if (effect == 0) {
      if (__this_00 != (World_UI_GenericTooltip_o *)0x0) {
        (*(__this_00->klass->vtable)._12_Hide.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._12_Hide.method);
        return;
      }
    }
    else {
      lVar2 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      __this_01 = (World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                  **(undefined8 **)(lVar2 + 0xb8);
      if (__this_01 != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
        titleLocKey = World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectNameLocKey
                                (__this_01,effect);
        descriptionLocKey =
             World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectDescriptionLocKey
                       (__this_01,effect);
        if (__this_00 != (World_UI_GenericTooltip_o *)0x0) {
          World_UI_GenericTooltip__Show(__this_00,titleLocKey,descriptionLocKey);
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e2a80


void World_UI_CharacterScreen_CarcinisationMeterUI__TrySetupEffectTooltip
               (World_UI_CharacterScreen_CarcinisationMeterUI_o *__this,
               World_UI_GenericTooltip_o *tooltip,int32_t effect,MethodInfo *method)

{
  World_CarcinisationEffects_CarcinisationEffectsManager_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  
  if (effect == 0) {
    if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
      (*(tooltip->klass->vtable)._12_Hide.methodPtr)
                (tooltip,(tooltip->klass->vtable)._12_Hide.method);
      return;
    }
  }
  else {
    lVar2 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    __this_00 = (World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                **(undefined8 **)(lVar2 + 0xb8);
    if (__this_00 != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
      titleLocKey = World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectNameLocKey
                              (__this_00,effect);
      descriptionLocKey =
           World_CarcinisationEffects_CarcinisationEffectsManager__GetEffectDescriptionLocKey
                     (__this_00,effect);
      if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
        World_UI_GenericTooltip__Show(tooltip,titleLocKey,descriptionLocKey);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e28f0


void World_UI_CharacterScreen_CarcinisationMeterUI__RefreshSimulatedFutureVisuals
               (World_UI_CharacterScreen_CarcinisationMeterUI_o *__this,int32_t futureLevel,
               MethodInfo *method)

{
  int iVar1;
  World_UI_CharacterScreen_CarcinisationLevelUI_array *pWVar2;
  World_UI_CharacterScreen_CarcinisationLevelUI_o *pWVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  uint uVar6;
  
  uVar6 = 0;
  pWVar2 = this->_carcinisationLevels;
  while (pWVar2 != (World_UI_CharacterScreen_CarcinisationLevelUI_array *)0x0) {
    if ((int)pWVar2->max_length <= (int)uVar6) {
      return;
    }
    pWVar2 = this->_carcinisationLevels;
    if (pWVar2 == (World_UI_CharacterScreen_CarcinisationLevelUI_array *)0x0) break;
    if ((uint)pWVar2->max_length <= uVar6) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar3 = pWVar2->m_Items[(int)uVar6];
    if (pWVar3 == (World_UI_CharacterScreen_CarcinisationLevelUI_o *)0x0) break;
    iVar1 = (pWVar3->fields)._level;
    pUVar4 = (pWVar3->fields)._unlockedVisuals;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive(pUVar4,iVar1 <= futureLevel);
    pUVar4 = (pWVar3->fields)._lockedVisuals;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive(pUVar4,futureLevel < iVar1);
    uVar6 = uVar6 + 1;
    pWVar2 = this->_carcinisationLevels;
  }
  /*NullRef*/ THROW();
  return;
}


