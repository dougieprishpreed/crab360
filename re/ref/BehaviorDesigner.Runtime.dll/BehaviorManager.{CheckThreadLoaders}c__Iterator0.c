// RVA 0x8927e0


bool BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0__MoveNext
               (BehaviorDesigner_Runtime_BehaviorManager__CheckThreadLoaders_c__Iterator0_o *__this,
               MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *pSVar3;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar4;
  Il2CppClass *behavior;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_01;
  Il2CppObject *pIVar8;
  int iVar9;
  
  if (cRam0000000184bdf77f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_WaitForEndOfFrame_TypeInfo);
    cRam0000000184bdf77f = '\x01';
  }
  iVar9 = this->_PC;
  this->_PC = -1;
  if (iVar9 == 0) {
    __this_01 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_01);
    this->_endOfFrame___0 = (UnityEngine_WaitForEndOfFrame_o *)__this_01;
    func_0x00018044ee10(&__this->fields,__this_01);
  }
  else if (iVar9 != 1) {
    return false;
  }
  pBVar2 = this->_this;
  if ((pBVar2 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) &&
     (pSVar3 = (pBVar2->fields).activeThreads,
     pSVar3 != (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *)0x0)) {
    if ((pSVar3->fields)._size < 1) {
      (pBVar2->fields).threadLoaderCoroutine = (System_Collections_IEnumerator_o *)0x0;
      func_0x00018044ee10(&(pBVar2->fields).threadLoaderCoroutine,0);
      this->_PC = -1;
      bVar6 = false;
    }
    else {
      iVar1 = (pSVar3->fields)._size;
      iVar9 = iVar1 + -1;
      if (iVar1 != 0) {
        do {
          pBVar2 = this->_this;
          if ((((pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) ||
               (pSVar3 = (pBVar2->fields).activeThreads,
               pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *)
                         0x0)) ||
              (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,iVar9,
                                   _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Item__
                                  ), pIVar8 == (Il2CppObject *)0x0)) ||
             ((System_Threading_Thread_o *)pIVar8[3].monitor == (System_Threading_Thread_o *)0x0))
          goto code_r0x0001808929f5;
          bVar6 = System_Threading_Thread__get_IsAlive
                            ((System_Threading_Thread_o *)pIVar8[3].monitor);
          if (!bVar6) {
            pBVar2 = this->_this;
            if (((pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) ||
                (pSVar3 = (pBVar2->fields).activeThreads,
                pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *
                          )0x0)) ||
               ((pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,iVar9,
                                     _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Item__
                                    ), pIVar8 == (Il2CppObject *)0x0 ||
                ((pBVar4 = this->_this,
                 pBVar4 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0 ||
                 (pSVar3 = (pBVar4->fields).activeThreads,
                 pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o
                            *)0x0)))))) goto code_r0x0001808929f5;
            behavior = pIVar8[1].klass;
            pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar3,iVar9,
                                _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Item__
                               );
            if (pIVar8 == (Il2CppObject *)0x0) goto code_r0x0001808929f5;
            BehaviorDesigner_Runtime_BehaviorManager__LoadBehaviorComplete
                      (pBVar2,(BehaviorDesigner_Runtime_Behavior_o *)behavior,
                       (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)pIVar8[4].klass);
            pBVar2 = this->_this;
            if ((pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) ||
               (__this_00 = (System_Collections_Generic_List_UsageHint__o *)
                            (pBVar2->fields).activeThreads,
               __this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0))
            goto code_r0x0001808929f5;
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,iVar9,
                       _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_RemoveAt__
                      );
          }
          iVar9 = iVar9 + -1;
        } while (-1 < iVar9);
      }
      this->_current = (Il2CppObject *)this->_endOfFrame___0;
      func_0x00018044ee10(&this->_current);
      if (this->_disposing == false) {
        this->_PC = 1;
      }
      bVar6 = true;
    }
    return bVar6;
  }
code_r0x0001808929f5:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x8927d0


void BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0__Dispose
               (BehaviorDesigner_Runtime_BehaviorManager__CheckThreadLoaders_c__Iterator0_o *__this,
               MethodInfo *method)

{
  this->_disposing = true;
  this->_PC = -1;
  return;
}


// RVA 0x892a00


void BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0__Reset
               (BehaviorDesigner_Runtime_BehaviorManager__CheckThreadLoaders_c__Iterator0_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


