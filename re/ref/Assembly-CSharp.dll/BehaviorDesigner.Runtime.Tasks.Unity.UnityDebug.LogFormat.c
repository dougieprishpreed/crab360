// RVA 0x793050


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_Object_array *args;
  System_String_o *pSVar4;
  
  args = BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat__buildParamsArray
                   (__this);
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->logError;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    __this_01 = this->textFormat;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      if (!bVar2) {
        pSVar4 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        UnityEngine_Debug__LogFormat(pSVar4,args);
        return 2;
      }
      pSVar4 = (System_String_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      UnityEngine_Debug__LogErrorFormat(pSVar4,args);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x793150


System_Object_array *
BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat__buildParamsArray
          (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  System_Object_array *pSVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  pBVar1 = this->arg3;
  if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
     (bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone(pBVar1), bVar3))
  {
    pBVar1 = this->arg2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
       (bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone(pBVar1), bVar3
       )) {
      pBVar1 = this->arg1;
      if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
         (bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone(pBVar1),
         bVar3)) {
        pBVar1 = this->arg0;
        if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
           (bVar3 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone(pBVar1),
           bVar3)) {
          return (System_Object_array *)0x0;
        }
        pSVar4 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
        pBVar1 = this->arg0;
        if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
           (pIVar5 = (Il2CppObject *)
                     (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc),
           pSVar4 == (System_Object_array *)0x0)) goto code_r0x000180793661;
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar7 = func_0x00018044f6f0();
          FUN_18044fd80(uVar7,0);
          pcVar2 = (code *)swi(3);
          pSVar4 = (System_Object_array *)(*pcVar2)();
          return pSVar4;
        }
      }
      else {
        pSVar4 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,2);
        pBVar1 = this->arg1;
        if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
           (pIVar5 = (Il2CppObject *)
                     (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc),
           pSVar4 == (System_Object_array *)0x0)) goto code_r0x000180793661;
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar7 = func_0x00018044f6f0();
          FUN_18044fd80(uVar7,0);
          pcVar2 = (code *)swi(3);
          pSVar4 = (System_Object_array *)(*pcVar2)();
          return pSVar4;
        }
        if ((uint)pSVar4->max_length < 2) goto code_r0x00018079365b;
        pSVar4->m_Items[1] = pIVar5;
        func_0x00018044ee10(pSVar4->m_Items + 1,pIVar5);
        pBVar1 = this->arg0;
        if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x000180793661;
        pIVar5 = (Il2CppObject *)
                 (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc);
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar7 = func_0x00018044f6f0();
          FUN_18044fd80(uVar7,0);
          pcVar2 = (code *)swi(3);
          pSVar4 = (System_Object_array *)(*pcVar2)();
          return pSVar4;
        }
      }
    }
    else {
      pSVar4 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,3);
      pBVar1 = this->arg2;
      if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
         (pIVar5 = (Il2CppObject *)
                   (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc),
         pSVar4 == (System_Object_array *)0x0)) goto code_r0x000180793661;
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)
         ) {
        uVar7 = func_0x00018044f6f0();
        FUN_18044fd80(uVar7,0);
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Object_array *)(*pcVar2)();
        return pSVar4;
      }
      if ((uint)pSVar4->max_length < 3) goto code_r0x00018079365b;
      pSVar4->m_Items[2] = pIVar5;
      func_0x00018044ee10(pSVar4->m_Items + 2,pIVar5);
      pBVar1 = this->arg1;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x000180793661;
      pIVar5 = (Il2CppObject *)
               (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc);
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)
         ) {
        uVar7 = func_0x00018044f6f0();
        FUN_18044fd80(uVar7,0);
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Object_array *)(*pcVar2)();
        return pSVar4;
      }
      if ((uint)pSVar4->max_length < 2) goto code_r0x00018079365b;
      pSVar4->m_Items[1] = pIVar5;
      func_0x00018044ee10(pSVar4->m_Items + 1,pIVar5);
      pBVar1 = this->arg0;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x000180793661;
      pIVar5 = (Il2CppObject *)
               (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc);
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)
         ) {
        uVar7 = func_0x00018044f6f0();
        FUN_18044fd80(uVar7,0);
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Object_array *)(*pcVar2)();
        return pSVar4;
      }
    }
  }
  else {
    pSVar4 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
    pBVar1 = this->arg3;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
       (pIVar5 = (Il2CppObject *)
                 (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc),
       pSVar4 == (System_Object_array *)0x0)) {
code_r0x000180793661:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Object_array *)(*pcVar2)();
      return pSVar4;
    }
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar7 = func_0x00018044f6f0();
      FUN_18044fd80(uVar7,0);
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Object_array *)(*pcVar2)();
      return pSVar4;
    }
    if ((uint)pSVar4->max_length < 4) goto code_r0x00018079365b;
    pSVar4->m_Items[3] = pIVar5;
    func_0x00018044ee10(pSVar4->m_Items + 3,pIVar5);
    pBVar1 = this->arg2;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x000180793661;
    pIVar5 = (Il2CppObject *)
             (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar7 = func_0x00018044f6f0();
      FUN_18044fd80(uVar7,0);
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Object_array *)(*pcVar2)();
      return pSVar4;
    }
    if ((uint)pSVar4->max_length < 3) goto code_r0x00018079365b;
    pSVar4->m_Items[2] = pIVar5;
    func_0x00018044ee10(pSVar4->m_Items + 2,pIVar5);
    pBVar1 = this->arg1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x000180793661;
    pIVar5 = (Il2CppObject *)
             (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar7 = func_0x00018044f6f0();
      FUN_18044fd80(uVar7,0);
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Object_array *)(*pcVar2)();
      return pSVar4;
    }
    if ((uint)pSVar4->max_length < 2) goto code_r0x00018079365b;
    pSVar4->m_Items[1] = pIVar5;
    func_0x00018044ee10(pSVar4->m_Items + 1,pIVar5);
    pBVar1 = this->arg0;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto code_r0x000180793661;
    pIVar5 = (Il2CppObject *)
             (*(code *)pBVar1->klass[1]._1.image)(pBVar1,pBVar1->klass[1]._1.gc_desc);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (lVar6 = func_0x00018044ee30(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar7 = func_0x00018044f6f0();
      FUN_18044fd80(uVar7,0);
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Object_array *)(*pcVar2)();
      return pSVar4;
    }
  }
  if ((int)pSVar4->max_length != 0) {
    pSVar4->m_Items[0] = pIVar5;
    func_0x00018044ee10(pSVar4->m_Items,pIVar5);
    return pSVar4;
  }
code_r0x00018079365b:
  FUN_18044fdb0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Object_array *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x793670


bool BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat__isValid
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat_o *__this,
               BehaviorDesigner_Runtime_SharedVariable_o *sv,MethodInfo *method)

{
  bool bVar1;
  
  if (sv == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    return false;
  }
  bVar1 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone(sv);
  return !bVar1;
}


// RVA 0x792fb0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_LogFormat_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit
                     ((System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8))
  ;
  ppBVar1 = &this->textFormat;
  this->textFormat = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


