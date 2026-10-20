// RVA 0x5ccd10


void TriggerParentCollisionExit2D__OnCollisionExit2D
               (TriggerParentCollisionExit2D_o *__this,UnityEngine_Collision2D_o *other,
               MethodInfo *method)

{
  TriggerCollisionUnityEvent2D_o *__this_00;
  
  __this_00 = this->OnCollider2DExitEvent;
  if (__this_00 != (TriggerCollisionUnityEvent2D_o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)other,
               _Method_UnityEngine_Events_UnityEvent<Collision2D>_Invoke__);
  }
  return;
}


// RVA 0x5ccd60


void TriggerParentCollisionExit2D___ctor(TriggerParentCollisionExit2D_o *__this,MethodInfo *method)

{
  TriggerCollisionUnityEvent2D_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (TriggerCollisionUnityEvent2D_o *)
              func_0x00018044fd60(TriggerCollisionUnityEvent2D_TypeInfo);
  UnityEngine_Events_UnityEvent<bool>___ctor
            ((UnityEngine_Events_UnityEvent_T0__T1__T2__T3__o *)__this_00,
             _Method_UnityEngine_Events_UnityEvent<Collision2D>__ctor__);
  this->OnCollider2DExitEvent = __this_00;
  func_0x00018044ee10(&this->OnCollider2DExitEvent,__this_00);
  return;
}


