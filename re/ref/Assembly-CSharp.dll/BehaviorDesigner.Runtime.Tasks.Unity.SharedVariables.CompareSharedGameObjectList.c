// RVA 0x770860


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedGameObjectList__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedGameObjectList_o
                   *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  int iVar7;
  
  pBVar5 = this->variable;
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
    pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                       );
    if (pIVar4 == (Il2CppObject *)0x0) {
      pBVar5 = this->compareTo;
      if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0)
      goto code_r0x000180770a78;
      pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                         );
      if (pIVar4 != (Il2CppObject *)0x0) {
        return 1;
      }
    }
    pBVar5 = this->variable;
    if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
      pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                         );
      if (pIVar4 == (Il2CppObject *)0x0) {
        pBVar5 = this->compareTo;
        if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0)
        goto code_r0x000180770a78;
        pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                           );
        if (pIVar4 == (Il2CppObject *)0x0) {
          return 2;
        }
      }
      pBVar5 = this->variable;
      if (((pBVar5 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
          (pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                              ), pIVar4 != (Il2CppObject *)0x0)) &&
         (pBVar5 = this->compareTo,
         pBVar5 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0)) {
        iVar7 = *(int *)&pIVar4[1].monitor;
        pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                           );
        if (pIVar4 != (Il2CppObject *)0x0) {
          if (iVar7 != *(int *)&pIVar4[1].monitor) {
            return 1;
          }
          pBVar5 = this->variable;
          iVar7 = 0;
          if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
            while (pIVar4 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                                       _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                      ), pIVar4 != (Il2CppObject *)0x0) {
              if (*(int *)&pIVar4[1].monitor <= iVar7) {
                return 2;
              }
              pBVar5 = this->variable;
              if ((pBVar5 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                 (pSVar6 = (System_Collections_Generic_List_object__o *)
                           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                     ), pSVar6 == (System_Collections_Generic_List_object__o *)0x0))
              break;
              x = (UnityEngine_Object_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (pSVar6,iVar7,
                             _Method_System_Collections_Generic_List<GameObject>_get_Item__);
              pBVar5 = this->compareTo;
              if ((pBVar5 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                 (pSVar6 = (System_Collections_Generic_List_object__o *)
                           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                     ), pSVar6 == (System_Collections_Generic_List_object__o *)0x0))
              break;
              y = (UnityEngine_Object_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (pSVar6,iVar7,
                             _Method_System_Collections_Generic_List<GameObject>_get_Item__);
              bVar2 = UnityEngine_Object__op_Inequality(x,y);
              if (bVar2) {
                return 1;
              }
              pBVar5 = this->variable;
              iVar7 = iVar7 + 1;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
            }
          }
        }
      }
    }
  }
code_r0x000180770a78:
  /*NullRef*/ THROW();
  return iVar3;
}


