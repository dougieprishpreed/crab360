// RVA 0x759060


void BehaviorDesigner_Runtime_Tasks_Unity_UnityString_Format__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_Format_o *__this,MethodInfo *method
               )

{
  System_Object_array **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedGenericVariable_array *pBVar4;
  code *pcVar5;
  System_Object_array *pSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pBVar4 = this->variables;
  if (pBVar4 == (BehaviorDesigner_Runtime_SharedGenericVariable_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar6 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,(int)pBVar4->max_length);
  ppSVar1 = &this->variableValues;
  this->variableValues = pSVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x759130


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityString_Format__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_Format_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGenericVariable_array *pBVar1;
  longlong *plVar2;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *__this_01;
  code *pcVar3;
  int32_t iVar4;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  
  uVar10 = 0;
  pSVar5 = this->variableValues;
  if (pSVar5 != (System_Object_array *)0x0) {
    do {
      if ((int)pSVar5->max_length <= (int)uVar10) {
        __this_00 = this->format;
        if (__this_00 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x000180759317;
        __this_01 = this->storeResult;
        pSVar8 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pSVar8 = System_String__Format(pSVar8,this->variableValues);
        if (__this_01 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                     (Il2CppObject *)pSVar8,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
          return 2;
        }
code_r0x000180759311:
        FUN_18044fdc0();
code_r0x000180759317:
        /*NullRef*/ THROW();
        return iVar4;
      }
      pBVar1 = this->variables;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedGenericVariable_array *)0x0) break;
      if ((uint)pBVar1->max_length <= uVar10) {
code_r0x00018075930b:
        FUN_18044fdb0();
        goto code_r0x000180759311;
      }
      if (pBVar1->m_Items[(int)uVar10] == (BehaviorDesigner_Runtime_SharedGenericVariable_o *)0x0)
      break;
      pSVar5 = this->variableValues;
      pIVar6 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)
                          pBVar1->m_Items[(int)uVar10],
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>_get_Value__
                         );
      if (((pIVar6 == (Il2CppObject *)0x0) ||
          (plVar2 = (longlong *)pIVar6[1].monitor, plVar2 == (longlong *)0x0)) ||
         (pIVar6 = (Il2CppObject *)
                   (**(code **)(*plVar2 + 0x188))(plVar2,*(undefined8 *)(*plVar2 + 400)),
         pSVar5 == (System_Object_array *)0x0)) break;
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (lVar7 = func_0x00018044ee30(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)
         ) {
        uVar9 = func_0x00018044f6f0();
        FUN_18044fd80(uVar9,0);
        pcVar3 = (code *)swi(3);
        iVar4 = (*pcVar3)();
        return iVar4;
      }
      if ((uint)pSVar5->max_length <= uVar10) goto code_r0x00018075930b;
      pSVar5->m_Items[(int)uVar10] = pIVar6;
      func_0x00018044ee10(pSVar5->m_Items + (int)uVar10,pIVar6);
      uVar10 = uVar10 + 1;
      pSVar5 = this->variableValues;
      if (pSVar5 == (System_Object_array *)0x0) break;
    } while( true );
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7590c0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityString_Format__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityString_Format_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  ppBVar1 = &this->format;
  this->format = pBVar4;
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


