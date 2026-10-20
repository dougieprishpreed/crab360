// RVA 0x2034ff0


void MoreMountains_Tools_MMUIFollowMouse__LateUpdate
               (MoreMountains_Tools_MMUIFollowMouse_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Mouse_o *pUVar1;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  MoreMountains_Tools_MMUIFollowMouse_c *pMVar2;
  code *pcVar3;
  UnityEngine_Vector2_Fields screenPoint;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Component_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Canvas_o *__this_01;
  UnityEngine_Camera_o *cam;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_RectTransform_o *rect;
  float fStackX_1c;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pUVar1 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar1 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar1->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar4 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    fStackX_1c = UVar4.fields.y;
    this->_mousePosition.fields.x = UVar4.fields.x;
    pMVar2 = __this->klass;
    this->_mousePosition.fields.y = fStackX_1c;
    pUVar5 = (UnityEngine_Component_o *)(*(pMVar2->vtable)._4_get_TargetCanvas.methodPtr)(__this);
    if (pUVar5 != (UnityEngine_Component_o *)0x0) {
      pUVar6 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__get_transform(pUVar5);
      screenPoint = this->_mousePosition.fields;
      __this_01 = (UnityEngine_Canvas_o *)
                  (*(__this->klass->vtable)._4_get_TargetCanvas.methodPtr)(__this);
      if (__this_01 != (UnityEngine_Canvas_o *)0x0) {
        cam = UnityEngine_Canvas__get_worldCamera(__this_01);
        rect = (UnityEngine_RectTransform_o *)0x0;
        if ((pUVar6 != (UnityEngine_RectTransform_o *)0x0) &&
           (pUVar6->klass == UnityEngine_RectTransform_TypeInfo)) {
          rect = pUVar6;
        }
        UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                  (rect,(UnityEngine_Vector2_o)screenPoint,cam,&this->_newPosition);
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        pUVar5 = (UnityEngine_Component_o *)
                 (*(__this->klass->vtable)._4_get_TargetCanvas.methodPtr)(__this);
        if (pUVar5 != (UnityEngine_Component_o *)0x0) {
          __this_03 = UnityEngine_Component__get_transform(pUVar5);
          if (__this_03 != (UnityEngine_Transform_o *)0x0) {
            UStack_48 = this->_newPosition.fields;
            fStack_40 = 0.0;
            pUVar7 = UnityEngine_Transform__TransformPoint
                               (aUStack_38,__this_03,(UnityEngine_Vector3_o *)&UStack_48);
            if (__this_02 != (UnityEngine_Transform_o *)0x0) {
              UStack_48.x = (pUVar7->fields).x;
              UStack_48.y = (pUVar7->fields).y;
              fStack_40 = (pUVar7->fields).z;
              UnityEngine_Transform__set_position
                        (__this_02,(UnityEngine_Vector3_o *)&UStack_48);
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


