// RVA 0x757e90


void CI_HttpClient_Core_Dispatcher__Awake
               (CI_HttpClient_Core_Dispatcher_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)obj,_Str_target);
    }
    if (_DAT_184bf3378 == (code *)0x0) {
      _DAT_184bf3378 = (code *)FUN_18044fe30(&UNK_183ad0b90);
    }
                                            (*_DAT_184bf3378)(lVar1);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_target);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x758020


void CI_HttpClient_Core_Dispatcher__Update
               (CI_HttpClient_Core_Dispatcher_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_Action__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool abStackX_18 [8];
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  abStackX_18[0] = false;
  if (*(int *)&(CI_HttpClient_Core_Dispatcher_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(CI_HttpClient_Core_Dispatcher_TypeInfo);
  }
  pIStackX_20 = CI_HttpClient_Core_Dispatcher_TypeInfo->static_fields->_lock;
  abStackX_18[0] = false;
  System_Threading_Monitor__Enter(pIStackX_20,abStackX_18);
  while( true ) {
    pSVar1 = CI_HttpClient_Core_Dispatcher_TypeInfo->static_fields->_queue;
    if (pSVar1 == (System_Collections_Generic_Queue_Action__o *)0x0) goto code_r0x000180758191;
    if ((pSVar1->fields)._size < 1) {
      if (abStackX_18[0] != false) {
        System_Threading_Monitor__Exit(pIStackX_20);
      }
      return;
    }
    pSVar1 = CI_HttpClient_Core_Dispatcher_TypeInfo->static_fields->_queue;
    if (pSVar1 == (System_Collections_Generic_Queue_Action__o *)0x0) goto code_r0x00018075818c;
    pIVar3 = System_Collections_Generic_Queue<object>__Dequeue
                       ((System_Collections_Generic_Queue_T__o *)pSVar1,
                        _Method_System_Collections_Generic_Queue<Action>_Dequeue__);
    if (pIVar3 == (Il2CppObject *)0x0) break;
    (*(code *)pIVar3[1].monitor)(pIVar3[4].klass,pIVar3[2].monitor);
  }
  FUN_18044fdc0();
code_r0x00018075818c:
  FUN_18044fdc0();
code_r0x000180758191:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x757ef0


void CI_HttpClient_Core_Dispatcher__Enqueue
               (CI_HttpClient_Core_Dispatcher_o *__this,System_Action_o *action,MethodInfo *method)

{
  System_Collections_Generic_Queue_Action__o *__this_00;
  code *pcVar1;
  bool abStackX_20 [8];
  Il2CppObject *apIStack_38 [2];
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  apIStack_38[0] = (Il2CppObject *)0x0;
  abStackX_20[0] = false;
  if (*(int *)&(CI_HttpClient_Core_Dispatcher_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(CI_HttpClient_Core_Dispatcher_TypeInfo);
  }
  apIStack_38[0] = CI_HttpClient_Core_Dispatcher_TypeInfo->static_fields->_lock;
  abStackX_20[0] = false;
  uStack_28 = 0;
  pbStack_20 = abStackX_20;
  ppIStack_18 = apIStack_38;
  System_Threading_Monitor__Enter(apIStack_38[0],abStackX_20);
  if (*(int *)&(CI_HttpClient_Core_Dispatcher_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(CI_HttpClient_Core_Dispatcher_TypeInfo);
  }
  __this_00 = CI_HttpClient_Core_Dispatcher_TypeInfo->static_fields->_queue;
  if (__this_00 != (System_Collections_Generic_Queue_Action__o *)0x0) {
    System_Collections_Generic_Queue<object>__Enqueue
              ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)action,
               _Method_System_Collections_Generic_Queue<Action>_Enqueue__);
    if (abStackX_20[0] != false) {
      System_Threading_Monitor__Exit(apIStack_38[0]);
    }
    return;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7581a0


void CI_HttpClient_Core_Dispatcher___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  CI_HttpClient_Core_Dispatcher_StaticFields *pCVar3;
  System_Collections_Generic_Queue_Action__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Queue_Action__o *)
           func_0x00018044fd60(System_Collections_Generic_Queue<Action>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this,
             _Method_System_Collections_Generic_Queue<Action>__ctor__);
  CI_HttpClient_Core_Dispatcher_TypeInfo->static_fields->_queue = __this;
  pCVar3 = CI_HttpClient_Core_Dispatcher_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pCVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pCVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


