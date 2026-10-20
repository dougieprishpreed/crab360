// RVA 0x829c60


void World_UI_DisplayTooltipOnHover__Awake
               (World_UI_DisplayTooltipOnHover_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_RectTransform_o *pUVar3;
  
  x = this->_tooltip;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  this->_isRented = bVar2;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)this->_targetRect,
                     (UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    this->_targetRect = pUVar3;
    func_0x00018044ee10(&this->_targetRect,pUVar3);
  }
  return;
}


// RVA 0x829d10


void World_UI_DisplayTooltipOnHover__OnDisable
               (World_UI_DisplayTooltipOnHover_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_UI_TooltipManager_o *__this_00;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    if ((this->_isRented == bVar3) ||
       (bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__), !bVar3)
       ) {
      pWVar1 = this->_tooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                                (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                  (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
        return;
      }
    }
    else {
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 != (World_UI_TooltipManager_o *)0x0) {
        World_UI_TooltipManager__ReturnTooltip<object>
                  (__this_00,(Il2CppObject **)&this->_tooltip,
                   _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x829e00


void World_UI_DisplayTooltipOnHover__OnPointerEnter
               (World_UI_DisplayTooltipOnHover_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  World_UI_TooltipManager_o *__this_00;
  World_UI_GenericTooltip_o *pWVar4;
  longlong lVar5;
  
  if (this->_isRented != false) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
    if (bVar2) {
      pWVar4 = this->_tooltip;
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pUVar3 = this->_parent;
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          pUVar3 = this->_parent;
        }
        else {
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
        }
        __this_00 = (World_UI_TooltipManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
        if (__this_00 == (World_UI_TooltipManager_o *)0x0) goto code_r0x000180829f96;
        pWVar4 = World_UI_TooltipManager__RentGenericTooltip(__this_00,pUVar3);
        this->_tooltip = pWVar4;
        func_0x00018044ee10(&this->_tooltip,pWVar4);
      }
    }
  }
  pWVar4 = this->_tooltip;
  if (pWVar4 != (World_UI_GenericTooltip_o *)0x0) {
    World_UI_GenericTooltip__Show
              (pWVar4,this->_titleLocKey,this->_descriptionLocKey);
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (World_UI_TooltipManager_o *)0x0) {
      World_UI_TooltipManager__SetTooltipAtBestPosition
                ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                 (World_UI_ATooltip_o *)this->_tooltip,this->_targetRect,
                 this->_tooltipPosition,
                 (UnityEngine_Vector2_o)this->_padding.fields);
      return;
    }
  }
code_r0x000180829f96:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x829fa0


bool World_UI_DisplayTooltipOnHover__OnPointerExit
               (System_Data_UnaryNode_o *__this,MethodInfo *method)

{
  System_Data_ExpressionNode_o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_right;
  if (pSVar1 != (System_Data_ExpressionNode_o *)0x0) {
                                            uVar3 = (*(pSVar1->klass->vtable)._12_unknown.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._12_unknown.method);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


