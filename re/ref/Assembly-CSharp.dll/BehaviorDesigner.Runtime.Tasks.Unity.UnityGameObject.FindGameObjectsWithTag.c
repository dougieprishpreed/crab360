// RVA 0x78a770


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindGameObjectsWithTag__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindGameObjectsWithTag_o
                   *__this,MethodInfo *method)

{
  int *piVar1;
  int32_t *piVar2;
  uint uVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar4;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  System_Object_array *pSVar5;
  UnityEngine_GameObject_o *item;
  code *pcVar6;
  longlong lVar7;
  int32_t iVar8;
  Il2CppObject *pIVar9;
  System_String_o *tag;
  UnityEngine_GameObject_array *pUVar10;
  System_Collections_Generic_List_object__o *__this_01;
  uint uVar11;
  
  pBVar4 = this->storeValue;
  if (pBVar4 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    pIVar9 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                       );
    if (pIVar9 != (Il2CppObject *)0x0) {
      iVar8 = *(int32_t *)&pIVar9[1].monitor;
      piVar1 = (int *)((longlong)&pIVar9[1].monitor + 4);
      *piVar1 = *piVar1 + 1;
      *(undefined4 *)&pIVar9[1].monitor = 0;
      if (0 < iVar8) {
        System_Array__Clear((System_Array_o *)pIVar9[1].klass,0,iVar8);
      }
      __this_00 = this->tag;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        tag = (System_String_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pUVar10 = UnityEngine_GameObject__FindGameObjectsWithTag(tag);
        if (pUVar10 != (UnityEngine_GameObject_array *)0x0) {
          uVar11 = 0;
          while( true ) {
            if ((int)pUVar10->max_length <= (int)uVar11) {
              return 2;
            }
            pBVar4 = this->storeValue;
            if (pBVar4 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
            __this_01 = (System_Collections_Generic_List_object__o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                  );
            lVar7 = _Method_System_Collections_Generic_List<GameObject>_Add__;
            if ((uint)pUVar10->max_length <= uVar11) {
code_r0x00018078a8fd:
              /*IndexOutOfRange*/ THROW();
              return iVar8;
            }
            if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
            pSVar5 = (__this_01->fields)._items;
            item = pUVar10->m_Items[(int)uVar11];
            piVar2 = &(__this_01->fields)._version;
            *piVar2 = *piVar2 + 1;
            if (pSVar5 == (System_Object_array *)0x0) break;
            uVar3 = (__this_01->fields)._size;
            if (uVar3 < (uint)pSVar5->max_length) {
              (__this_01->fields)._size = uVar3 + 1;
              if ((uint)pSVar5->max_length <= uVar3) goto code_r0x00018078a8fd;
              pSVar5->m_Items[(int)uVar3] = (Il2CppObject *)item;
              func_0x00018044ee10(pSVar5->m_Items + (int)uVar3);
              uVar11 = uVar11 + 1;
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        (__this_01,(Il2CppObject *)item,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
              uVar11 = uVar11 + 1;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar8;
}


// RVA 0x78a700


void BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindGameObjectsWithTag__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindGameObjectsWithTag_o
                *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  __this_00 = this->tag;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
    pBVar1 = this->storeValue;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
      if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar1->fields).super.mValue = (System_Collections_Generic_List_GameObject__o *)0x0;
        func_0x00018044ee10(&(pBVar1->fields).super.mValue);
        return;
      }
      pSVar2 = (pBVar1->fields).super.mSetter;
      if (pSVar2 != (System_Action_T__o *)0x0) {
                                                (*(code *)(pSVar2->fields).super.super.invoke_impl)
                  ((pSVar2->fields).super.super.method_code,0,(pSVar2->fields).super.super.method);
        return;
      }
      FUN_18044fdc0(pBVar1,0,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_set_Value__);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


