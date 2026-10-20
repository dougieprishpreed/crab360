// RVA 0x840070


void World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
               (World_UI_GenericTooltip_o *tooltip,UnityEngine_RectTransform_o *target,
               int32_t tooltipPosition,UnityEngine_Vector2_o padding,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  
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
               (World_UI_ATooltip_o *)tooltip,target,tooltipPosition,padding);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83ff80


void World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
               (World_UI_GenericTooltip_o *tooltip,UnityEngine_GameObject_o *target,
               int32_t tooltipPosition,UnityEngine_Vector2_o padding,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_RectTransform_o *target_00;
  longlong lVar2;
  
  if (target != (UnityEngine_GameObject_o *)0x0) {
    target_00 = (UnityEngine_RectTransform_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (target,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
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
                 (World_UI_ATooltip_o *)tooltip,target_00,tooltipPosition,padding)
      ;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


