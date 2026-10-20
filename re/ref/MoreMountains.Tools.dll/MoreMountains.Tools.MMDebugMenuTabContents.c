// RVA 0x20283d0


void MoreMountains_Tools_MMDebugMenuTabContents__Initialization
               (MoreMountains_Tools_MMDebugMenuTabContents_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->ForceScaleOne == false) {
    return;
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    __this_01 = (UnityEngine_Transform_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (__this_00,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_18.x = (pUVar1->oneVector).fields.x;
      UStack_18.y = (pUVar1->oneVector).fields.y;
      UStack_18.z = (pUVar1->oneVector).fields.z;
      UnityEngine_Transform__set_localScale
                (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1fe43b0


void MoreMountains_Tools_MMDebugMenuTabContents___ctor
               (QFSW_QC_UI_ResizableUI_o *__this,MethodInfo *method)

{
  this->_lockInScreen = true;
  return;
}


