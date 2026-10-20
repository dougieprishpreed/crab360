// RVA 0x7836d0


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SharedGameObjectsToGameObjectList__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SharedGameObjectsToGameObjectList_o
                *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_List_GameObject__o *__this_00;
  
  pBVar1 = this->storedGameObjectList;
  __this_00 = (System_Collections_Generic_List_GameObject__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GameObject>__ctor__);
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
    (pBVar1->fields).super.mValue = __this_00;
    func_0x00018044ee10(&(pBVar1->fields).super.mValue);
    return;
  }
  pSVar2 = (pBVar1->fields).super.mSetter;
  if (pSVar2 != (System_Action_T__o *)0x0) {
                                            (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,__this_00,
               (pSVar2->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(pBVar1,__this_00,
                _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_set_Value__);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x783760


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SharedGameObjectsToGameObjectList__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SharedGameObjectsToGameObjectList_o
                   *__this,MethodInfo *method)

{
  int *piVar1;
  int32_t *piVar2;
  uint uVar3;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar4;
  System_Object_array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  int32_t iVar8;
  Il2CppObject *pIVar9;
  BehaviorDesigner_Runtime_SharedGameObject_array *pBVar10;
  System_Collections_Generic_List_object__o *__this_00;
  uint uVar11;
  
  if ((this->gameObjects == (BehaviorDesigner_Runtime_SharedGameObject_array *)0x0) ||
     ((this->gameObjects)->max_length == 0)) {
    return 1;
  }
  pBVar4 = this->storedGameObjectList;
  if ((pBVar4 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
     (pIVar9 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                         ), pIVar9 != (Il2CppObject *)0x0)) {
    iVar8 = *(int32_t *)&pIVar9[1].monitor;
    piVar1 = (int *)((longlong)&pIVar9[1].monitor + 4);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)&pIVar9[1].monitor = 0;
    if (0 < iVar8) {
      System_Array__Clear((System_Array_o *)pIVar9[1].klass,0,iVar8);
    }
    pBVar10 = this->gameObjects;
    uVar11 = 0;
    if (pBVar10 != (BehaviorDesigner_Runtime_SharedGameObject_array *)0x0) {
      while( true ) {
        if ((int)pBVar10->max_length <= (int)uVar11) {
          return 2;
        }
        pBVar4 = this->storedGameObjectList;
        if (pBVar4 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
        __this_00 = (System_Collections_Generic_List_object__o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                              );
        pBVar10 = this->gameObjects;
        if (pBVar10 == (BehaviorDesigner_Runtime_SharedGameObject_array *)0x0) break;
        if ((uint)pBVar10->max_length <= uVar11) {
code_r0x000180783915:
          /*IndexOutOfRange*/ THROW();
          return iVar8;
        }
        if ((pBVar10->m_Items[(int)uVar11] == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) ||
           (pIVar9 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)
                                pBVar10->m_Items[(int)uVar11],
                                _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                               ), lVar7 = _Method_System_Collections_Generic_List<GameObject>_Add__,
           __this_00 == (System_Collections_Generic_List_object__o *)0x0)) break;
        piVar2 = &(__this_00->fields)._version;
        *piVar2 = *piVar2 + 1;
        pSVar5 = (__this_00->fields)._items;
        if (pSVar5 == (System_Object_array *)0x0) break;
        uVar3 = (__this_00->fields)._size;
        if (uVar3 < (uint)pSVar5->max_length) {
          (__this_00->fields)._size = uVar3 + 1;
          if ((uint)pSVar5->max_length <= uVar3) goto code_r0x000180783915;
          pSVar5->m_Items[(int)uVar3] = pIVar9;
          func_0x00018044ee10(pSVar5->m_Items + (int)uVar3,pIVar9);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (__this_00,pIVar9,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        pBVar10 = this->gameObjects;
        uVar11 = uVar11 + 1;
        if (pBVar10 == (BehaviorDesigner_Runtime_SharedGameObject_array *)0x0) break;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar8;
}


