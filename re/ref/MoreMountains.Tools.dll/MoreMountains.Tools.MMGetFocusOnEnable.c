// RVA 0x202ca30


void MoreMountains_Tools_MMGetFocusOnEnable__OnEnable
               (MoreMountains_Tools_MMGetFocusOnEnable_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  
  __this_00 = UnityEngine_EventSystems_EventSystem__get_current();
  x = (UnityEngine_Object_o *)
      UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    pSVar4 = _Str_Attempting_to_select_;
    if ((__this_00->fields).m_SelectionGuard == false) {
      y = (UnityEngine_Object_o *)(__this_00->fields).m_CurrentSelected;
      (__this_00->fields).m_SelectionGuard = true;
      bVar2 = UnityEngine_Object__op_Equality(x,y);
      if (!bVar2) {
        bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          pSVar4 = System_Environment__get_StackTrace();
          pSVar4 = System_String__Concat
                             (_Str__Selection__Debug__Cleared_selection__,pSVar4);
        }
        else {
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00);
          if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          pSVar4 = (System_String_o *)func_0x00018347d990();
          pSVar5 = System_Environment__get_StackTrace();
          pSVar4 = System_String__Concat
                             (_Str__Selection__Debug__Set_selection_to_,pSVar4,_Str___,pSVar5);
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
        pUVar3 = (__this_00->fields).m_CurrentSelected;
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)0x0,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_DeselectHandler
                   ,_Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDeselectHandler>__);
        (__this_00->fields).m_CurrentSelected = (UnityEngine_GameObject_o *)x;
        func_0x00018044ee10(&(__this_00->fields).m_CurrentSelected,x);
        pUVar3 = (__this_00->fields).m_CurrentSelected;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)0x0,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_SelectHandler,
                   _Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISelectHandler>__);
      }
      (__this_00->fields).m_SelectionGuard = false;
    }
    else {
      if (x == (UnityEngine_Object_o *)0x0) {
        pSVar5 = (System_String_o *)0x0;
      }
      else {
        pSVar5 = (System_String_o *)
                 (*(x->klass->vtable)._3_ToString.methodPtr)
                           (x,(x->klass->vtable)._3_ToString.method);
      }
      pSVar4 = System_String__Concat
                         (pSVar4,pSVar5,_Str_while_already_selecting_an_object_);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


