// RVA 0x7d3460


void Helpers_Events_EventBinder_BaseEventBinderPair___ctor
               (Helpers_Events_EventBinder_EventBinderPair_o *__this,Helpers_Events_Event_o *source,
               System_Action_o *listener,bool isSingleCall,int32_t priority,MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)listener);
  this->super.m_Source = (Helpers_Events_BaseEvent_o *)source;
  func_0x00018044ee10(&__this->fields,source);
  this->super.m_Listener = (Il2CppObject *)listener;
  func_0x00018044ee10(&this->super.m_Listener,listener);
  this->super.m_Priority = priority;
  this->super.m_IsSingleCall = isSingleCall;
  return;
}


// RVA 0x7d3420


void Helpers_Events_EventBinder_BaseEventBinderPair__FinaliseCleanup
               (Helpers_Events_EventBinder_BaseEventBinderPair_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->m_Source = (Helpers_Events_BaseEvent_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


