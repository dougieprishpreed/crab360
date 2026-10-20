// RVA 0x2028770


void MoreMountains_Tools_MMDebugMenuTab__Initialization
               (MoreMountains_Tools_MMDebugMenuTab_o *__this,MethodInfo *method)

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


// RVA 0x2028820


void MoreMountains_Tools_MMDebugMenuTab__Select
               (MoreMountains_Tools_MMDebugMenuTab_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuTabManager_o *pMVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pMVar1 = this->Manager;
  if (pMVar1 != (MoreMountains_Tools_MMDebugMenuTabManager_o *)0x0) {
    (*(pMVar1->klass->vtable)._4_Select.methodPtr)
              (pMVar1,(ulonglong)(uint)this->Index,
               (pMVar1->klass->vtable)._4_Select.method);
    pUVar2 = this->TabText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      fStack_18 = this->SelectedTextColor.fields.r;
      fStack_14 = this->SelectedTextColor.fields.g;
      fStack_10 = this->SelectedTextColor.fields.b;
      fStack_c = this->SelectedTextColor.fields.a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&fStack_18,(pUVar2->klass->vtable)._23_set_color.method);
      pUVar3 = this->TabBackground;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        fStack_18 = this->SelectedBackgroundColor.fields.r;
        fStack_14 = this->SelectedBackgroundColor.fields.g;
        fStack_10 = this->SelectedBackgroundColor.fields.b;
        fStack_c = this->SelectedBackgroundColor.fields.a;
        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                  (pUVar3,&fStack_18,(pUVar3->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028700


void MoreMountains_Tools_MMDebugMenuTab__Deselect
               (MoreMountains_Tools_MMDebugMenuTab_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pUVar1 = this->TabText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    fStack_18 = this->DeselectedTextColor.fields.r;
    fStack_14 = this->DeselectedTextColor.fields.g;
    fStack_10 = this->DeselectedTextColor.fields.b;
    fStack_c = this->DeselectedTextColor.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&fStack_18,(pUVar1->klass->vtable)._23_set_color.method);
    pUVar2 = this->TabBackground;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      fStack_18 = this->DeselectedBackgroundColor.fields.r;
      fStack_14 = this->DeselectedBackgroundColor.fields.g;
      fStack_10 = this->DeselectedBackgroundColor.fields.b;
      fStack_c = this->DeselectedBackgroundColor.fields.a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&fStack_18,(pUVar2->klass->vtable)._23_set_color.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20288a0


void MoreMountains_Tools_MMDebugMenuTab___ctor
               (MoreMountains_Tools_MMDebugMenuTab_o *__this,MethodInfo *method)

{
  this->ForceScaleOne = true;
  return;
}


