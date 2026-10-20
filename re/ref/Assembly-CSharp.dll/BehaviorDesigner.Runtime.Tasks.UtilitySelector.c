// RVA 0x76db30


void BehaviorDesigner_Runtime_Tasks_UtilitySelector__OnStart
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_Task__o *pSVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  int index;
  float fVar7;
  
  pSVar3 = this->availableChildren;
  this->highestUtility = -3.4028235e+38;
  if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    index = 0;
    pSVar4 = this->super.super.children;
    while (pSVar4 != (System_Collections_Generic_List_Task__o *)0x0) {
      if ((pSVar4->fields)._size <= index) {
        return;
      }
      pSVar4 = this->super.super.children;
      if ((pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar4,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) break;
      fVar7 = (float)(*pIVar6->klass->vtable[0xd].methodPtr)
                               (pIVar6,pIVar6->klass->vtable[0xd].method);
      pfVar2 = &this->highestUtility;
      if (*pfVar2 <= fVar7 && fVar7 != *pfVar2) {
        this->highestUtility = fVar7;
        this->currentChildIndex = index;
      }
      pSVar3 = this->availableChildren;
      if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) break;
      FUN_180003690(pSVar3,index,_Method_System_Collections_Generic_List<int>_Add__);
      index = index + 1;
      pSVar4 = this->super.super.children;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76d940


void BehaviorDesigner_Runtime_Tasks_UtilitySelector__OnChildStarted
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  this->executionStatus = 3;
  return;
}


// RVA 0x76d790


bool BehaviorDesigner_Runtime_Tasks_UtilitySelector__CanExecute
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if (((this->executionStatus != 2) && (this->executionStatus != 3)) &&
     (this->reevaluating == false)) {
    pSVar1 = this->availableChildren;
    if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
      return 0 < (pSVar1->fields)._size;
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return false;
}


// RVA 0x76d7f0


void BehaviorDesigner_Runtime_Tasks_UtilitySelector__OnChildExecuted
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,int32_t childIndex,
               int32_t childStatus,MethodInfo *method)

{
  float *pfVar1;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar2;
  System_Collections_Generic_List_Task__o *__this_00;
  code *pcVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  Il2CppObject *pIVar6;
  int index;
  float fVar7;
  
  if (((childStatus == 0) || (childStatus == 3)) ||
     (this->executionStatus = childStatus, childStatus != 1)) {
    return;
  }
  pSVar5 = this->availableChildren;
  if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
    System_Collections_Generic_List<int>__Remove
              (pSVar5,childIndex,_Method_System_Collections_Generic_List<int>_Remove__);
    pSVar5 = this->availableChildren;
    index = 0;
    this->highestUtility = -3.4028235e+38;
    if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
      while( true ) {
        if ((pSVar5->fields)._size <= index) {
          return;
        }
        pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 this->availableChildren;
        if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
        __this_00 = this->super.super.children;
        SVar4 = System_Collections_Generic_List<Color32>__get_Item
                          (pSVar2,index,_Method_System_Collections_Generic_List<int>_get_Item__);
        if ((__this_00 == (System_Collections_Generic_List_Task__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_00,
                                (int32_t)SVar4.fields,
                                _Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) break;
        fVar7 = (float)(*pIVar6->klass->vtable[0xd].methodPtr)
                                 (pIVar6,pIVar6->klass->vtable[0xd].method);
        pfVar1 = &this->highestUtility;
        if (*pfVar1 <= fVar7 && fVar7 != *pfVar1) {
          pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   this->availableChildren;
          this->highestUtility = fVar7;
          if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
          SVar4 = System_Collections_Generic_List<Color32>__get_Item
                            (pSVar2,index,_Method_System_Collections_Generic_List<int>_get_Item__);
          this->currentChildIndex = (int32_t)SVar4.fields;
        }
        pSVar5 = this->availableChildren;
        index = index + 1;
        if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) break;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76d950


void BehaviorDesigner_Runtime_Tasks_UtilitySelector__OnConditionalAbort
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  this->currentChildIndex = childIndex;
  this->executionStatus = 0;
  return;
}


// RVA 0x76d960


void BehaviorDesigner_Runtime_Tasks_UtilitySelector__OnEnd
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,MethodInfo *method)

{
  this->executionStatus = 0;
  this->currentChildIndex = 0;
  return;
}


// RVA 0x76db20


bool BehaviorDesigner_Runtime_Tasks_UtilitySelector__OnReevaluationStarted
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,MethodInfo *method)

{
  if (this->executionStatus != 0) {
    this->reevaluating = true;
    return true;
  }
  return false;
}


// RVA 0x76d970


void BehaviorDesigner_Runtime_Tasks_UtilitySelector__OnReevaluationEnded
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,int32_t status,
               MethodInfo *method)

{
  float *pfVar1;
  int index;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar2;
  System_Collections_Generic_List_Task__o *pSVar3;
  BehaviorDesigner_Runtime_Behavior_o *behavior;
  BehaviorDesigner_Runtime_BehaviorManager_o *__this_00;
  code *pcVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  Il2CppObject *pIVar7;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  undefined4 in_register_00000014;
  int index_00;
  float fVar8;
  
  if (cRam0000000184bdeb77 == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo,
                  CONCAT44(in_register_00000014,status));
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata();
    cRam0000000184bdeb77 = '\x01';
  }
  pSVar6 = this->availableChildren;
  index_00 = 0;
  index = this->currentChildIndex;
  this->reevaluating = false;
  this->highestUtility = -3.4028235e+38;
  if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
    while (index_00 < (pSVar6->fields)._size) {
      pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->availableChildren;
      if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
      goto code_r0x00018076db10;
      pSVar3 = this->super.super.children;
      SVar5 = System_Collections_Generic_List<Color32>__get_Item
                        (pSVar2,index_00,_Method_System_Collections_Generic_List<int>_get_Item__);
      if ((pSVar3 == (System_Collections_Generic_List_Task__o *)0x0) ||
         (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,
                              (int32_t)SVar5.fields,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar7 == (Il2CppObject *)0x0)) goto code_r0x00018076db10;
      fVar8 = (float)(*pIVar7->klass->vtable[0xd].methodPtr)
                               (pIVar7,pIVar7->klass->vtable[0xd].method);
      pfVar1 = &this->highestUtility;
      if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
        pSVar2 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 this->availableChildren;
        this->highestUtility = fVar8;
        if (pSVar2 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto code_r0x00018076db10;
        SVar5 = System_Collections_Generic_List<Color32>__get_Item
                          (pSVar2,index_00,_Method_System_Collections_Generic_List<int>_get_Item__);
        this->currentChildIndex = (int32_t)SVar5.fields;
      }
      pSVar6 = this->availableChildren;
      index_00 = index_00 + 1;
      if (pSVar6 == (System_Collections_Generic_List_int__o *)0x0) goto code_r0x00018076db10;
    }
    if (index == this->currentChildIndex) {
      return;
    }
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pSVar3 = this->super.super.children;
    if (pSVar3 != (System_Collections_Generic_List_Task__o *)0x0) {
      behavior = this->super.super.super.owner;
      __this_00 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar3,index,
                        _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (__this_00 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
        BehaviorDesigner_Runtime_BehaviorManager__Interrupt
                  (__this_00,behavior,task,(BehaviorDesigner_Runtime_Tasks_Task_o *)__this,1);
        this->executionStatus = 0;
        return;
      }
    }
  }
code_r0x00018076db10:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76dc30


void BehaviorDesigner_Runtime_Tasks_UtilitySelector___ctor
               (BehaviorDesigner_Runtime_Tasks_UtilitySelector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_int__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->availableChildren = __this_00;
  func_0x00018044ee10(&this->availableChildren,__this_00);
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


