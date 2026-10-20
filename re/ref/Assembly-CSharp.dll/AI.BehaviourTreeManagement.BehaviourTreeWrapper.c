// RVA 0x80e8a0


void AI_BehaviourTreeManagement_BehaviourTreeWrapper___ctor
               (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this,
               BehaviorDesigner_Runtime_ExternalBehavior_o *externalBehaviourInstance,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__SharedVariable__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<string__SharedVariable>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__object>___ctor
            (__this_00,0x19,
             _Method_System_Collections_Generic_Dictionary<string__SharedVariable>__ctor__);
  ppSVar1 = &this->_cachedVariables;
  this->_cachedVariables =
       (System_Collections_Generic_Dictionary_string__SharedVariable__o *)__this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x80e830


void AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetNewOwner
               (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this,
               BehaviorDesigner_Runtime_BehaviorTree_o *newOwner,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_string__SharedVariable__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  this->_Owner_k__BackingField = newOwner;
  func_0x00018044ee10(&this->_Owner_k__BackingField,newOwner);
  pSVar2 = this->_cachedVariables;
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__SharedVariable__o *)0x0) {
    length = (pSVar2->fields)._count;
    if (0 < length) {
      pSVar3 = (pSVar2->fields)._buckets;
      if (pSVar3 == (System_Int32_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,(int32_t)pSVar3->max_length);
      (pSVar2->fields)._count = 0;
      (pSVar2->fields)._freeCount = 0;
      (pSVar2->fields)._freeList = -1;
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._entries,0,length);
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


