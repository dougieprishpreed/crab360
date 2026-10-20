// RVA 0x5cced0


void TriggerParentTriggerExit2D__OnTriggerExit2D
               (TriggerParentTriggerExit2D_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  TriggerColliderEvent2D_o *__this_00;
  
  __this_00 = this->OnTrigger2DExitEvent;
  if (__this_00 != (TriggerColliderEvent2D_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collider2D>_Invoke__);
  }
  return;
}


// RVA 0x5ccf20


void TriggerParentTriggerExit2D___ctor(TriggerParentTriggerExit2D_o *__this,MethodInfo *method)

{
  TriggerColliderEvent2D_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (TriggerColliderEvent2D_o *)func_0x00018044fd60(TriggerColliderEvent2D_TypeInfo);
  UnityEngine_Events_UnityEvent<bool>___ctor
            ((UnityEngine_Events_UnityEvent_T0__T1__T2__T3__o *)__this_00,
             _Method_UnityEngine_Events_UnityEvent<Collider2D>__ctor__);
  this->OnTrigger2DExitEvent = __this_00;
  func_0x00018044ee10(&this->OnTrigger2DExitEvent,__this_00);
  return;
}


