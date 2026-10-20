// RVA 0x764fb0


void BehaviorDesigner_Runtime_Tasks_RandomSelector__OnAwake
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_Task__o *pSVar4;
  System_Collections_Generic_List_T__o *__this_00;
  System_Object_array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  uint32_t item;
  
  if (this->useSeed != false) {
    UnityEngine_Random__InitState(this->seed);
  }
  pSVar3 = this->childIndexList;
  if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    item = 0;
    pSVar4 = this->super.super.children;
    lVar7 = _Method_System_Collections_Generic_List<int>_Add__;
    while (_Method_System_Collections_Generic_List<int>_Add__ = lVar7,
          pSVar4 != (System_Collections_Generic_List_Task__o *)0x0) {
      if ((pSVar4->fields)._size <= (int)item) {
        return;
      }
      __this_00 = (System_Collections_Generic_List_T__o *)this->childIndexList;
      if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) break;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this_00->fields)._items;
      if (pSVar5 == (System_Object_array *)0x0) break;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar5->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pSVar5->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        *(uint32_t *)((longlong)pSVar5->m_Items + (longlong)(int)uVar2 * 4) = item;
      }
      else {
        System_Collections_Generic_List<int>__AddWithResize
                  (__this_00,item,
                   *(MethodInfo_E798A0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70)
                  );
      }
      item = item + 1;
      lVar7 = _Method_System_Collections_Generic_List<int>_Add__;
      pSVar4 = this->super.super.children;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7651e0


void BehaviorDesigner_Runtime_Tasks_RandomSelector__OnStart
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  System_Collections_Generic_Stack_int__o *__this_01;
  System_Collections_Generic_List_T__o *pSVar2;
  code *pcVar3;
  int32_t index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value_00;
  int maxExclusive;
  
  pSVar1 = this->childIndexList;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    maxExclusive = (pSVar1->fields)._size;
    while( true ) {
      if (maxExclusive < 1) {
        return;
      }
      index = UnityEngine_Random__Range(0,maxExclusive);
      __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  this->childIndexList;
      if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      value = System_Collections_Generic_List<Color32>__get_Item
                        (__this_00,index,_Method_System_Collections_Generic_List<int>_get_Item__);
      __this_01 = this->childrenExecutionOrder;
      if (__this_01 == (System_Collections_Generic_Stack_int__o *)0x0) break;
      System_Collections_Generic_Stack<int>__Push
                ((System_Collections_Generic_Stack_T__o *)__this_01,(int32_t)value.fields,
                 _Method_System_Collections_Generic_Stack<int>_Push__);
      pSVar2 = (System_Collections_Generic_List_T__o *)this->childIndexList;
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) break;
      value_00 = System_Collections_Generic_List<Color32>__get_Item
                           ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)pSVar2,
                            maxExclusive + -1,
                            _Method_System_Collections_Generic_List<int>_get_Item__);
      System_Collections_Generic_List<int>__set_Item
                (pSVar2,index,(uint32_t)value_00.fields,
                 _Method_System_Collections_Generic_List<int>_set_Item__);
      pSVar2 = (System_Collections_Generic_List_T__o *)this->childIndexList;
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) break;
      System_Collections_Generic_List<int>__set_Item
                (pSVar2,maxExclusive + -1,(uint32_t)value.fields,
                 _Method_System_Collections_Generic_List<int>_set_Item__);
      maxExclusive = maxExclusive + -1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x764f60


int32_t BehaviorDesigner_Runtime_Tasks_RandomSelector__CurrentChildIndex
                  (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Stack_int__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  undefined8 uVar6;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pSVar2 = this->childrenExecutionOrder;
  if (pSVar2 == (System_Collections_Generic_Stack_int__o *)0x0) {
    /*NullRef*/ THROW();
    return iVar5;
  }
  pSVar3 = (pSVar2->fields)._array;
  if (pSVar3 == (System_Int32_array *)0x0) {
    /*NullRef*/ THROW();
    return iVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  if (iVar1 - 1U < (uint)pSVar3->max_length) {
    if (iVar1 - 1U < (uint)pSVar3->max_length) {
      return pSVar3->m_Items[(longlong)iVar1 + -1];
    }
    /*IndexOutOfRange*/ THROW();
    return iVar5;
  }
  uVar6 = func_0x0001800021d0(*(undefined8 *)
                               (*(longlong *)
                                 (_Method_System_Collections_Generic_Stack<int>_Peek__ + 0x20) +
                               0xc0),0xc,pSVar3,in_R9,unaff_RBX);
  FUN_1801093c0(pSVar2,uVar6);
  pcVar4 = (code *)swi(3);
  iVar5 = (*pcVar4)();
  return iVar5;
}


// RVA 0x764f10


bool BehaviorDesigner_Runtime_Tasks_RandomSelector__CanExecute
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_int__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->childrenExecutionOrder;
  if (pSVar1 != (System_Collections_Generic_Stack_int__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return false;
    }
    return this->executionStatus != 2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7650b0


void BehaviorDesigner_Runtime_Tasks_RandomSelector__OnChildExecuted
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,int32_t childStatus,
               MethodInfo *method)

{
  System_Collections_Generic_Stack_TextureId__o *__this_00;
  code *pcVar1;
  
  __this_00 = (System_Collections_Generic_Stack_TextureId__o *)
              this->childrenExecutionOrder;
  if (__this_00 != (System_Collections_Generic_Stack_TextureId__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      System_Collections_Generic_Stack<int>__Pop
                (__this_00,_Method_System_Collections_Generic_Stack<int>_Pop__);
    }
    this->executionStatus = childStatus;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x765120


void BehaviorDesigner_Runtime_Tasks_RandomSelector__OnConditionalAbort
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *__this_00;
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_01;
  System_Collections_Generic_Stack_int__o *__this_02;
  System_Collections_Generic_List_T__o *pSVar2;
  code *pcVar3;
  int32_t index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value_00;
  undefined4 in_register_00000014;
  int maxExclusive;
  
  if (cRam0000000184bdeb63 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Clear__,
                  CONCAT44(in_register_00000014,childIndex));
    cRam0000000184bdeb63 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *)
              this->childrenExecutionOrder;
  if (__this_00 == (System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Stack<NativeArray<byte>>__Clear
            (__this_00,_Method_System_Collections_Generic_Stack<int>_Clear__);
  this->executionStatus = 0;
  pSVar1 = this->childIndexList;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    maxExclusive = (pSVar1->fields)._size;
    while( true ) {
      if (maxExclusive < 1) {
        return;
      }
      index = UnityEngine_Random__Range(0,maxExclusive);
      __this_01 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  this->childIndexList;
      if (__this_01 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      value = System_Collections_Generic_List<Color32>__get_Item
                        (__this_01,index,_Method_System_Collections_Generic_List<int>_get_Item__);
      __this_02 = this->childrenExecutionOrder;
      if (__this_02 == (System_Collections_Generic_Stack_int__o *)0x0) break;
      System_Collections_Generic_Stack<int>__Push
                ((System_Collections_Generic_Stack_T__o *)__this_02,(int32_t)value.fields,
                 _Method_System_Collections_Generic_Stack<int>_Push__);
      pSVar2 = (System_Collections_Generic_List_T__o *)this->childIndexList;
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) break;
      value_00 = System_Collections_Generic_List<Color32>__get_Item
                           ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)pSVar2,
                            maxExclusive + -1,
                            _Method_System_Collections_Generic_List<int>_get_Item__);
      System_Collections_Generic_List<int>__set_Item
                (pSVar2,index,(uint32_t)value_00.fields,
                 _Method_System_Collections_Generic_List<int>_set_Item__);
      pSVar2 = (System_Collections_Generic_List_T__o *)this->childIndexList;
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) break;
      System_Collections_Generic_List<int>__set_Item
                (pSVar2,maxExclusive + -1,(uint32_t)value.fields,
                 _Method_System_Collections_Generic_List<int>_set_Item__);
      maxExclusive = maxExclusive + -1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x765180


void BehaviorDesigner_Runtime_Tasks_RandomSelector__OnEnd
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_int__o *pSVar2;
  code *pcVar3;
  
  pSVar2 = this->childrenExecutionOrder;
  this->executionStatus = 0;
  if (pSVar2 != (System_Collections_Generic_Stack_int__o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7651d0


void BehaviorDesigner_Runtime_Tasks_RandomSelector__OnReset
               (BehaviorDesigner_Runtime_Tasks_RandomSequence_o *__this,MethodInfo *method)

{
  this->seed = 0;
  this->useSeed = false;
  return;
}


// RVA 0x7651f0


void BehaviorDesigner_Runtime_Tasks_RandomSelector__ShuffleChilden
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  System_Collections_Generic_Stack_int__o *__this_01;
  System_Collections_Generic_List_T__o *pSVar2;
  code *pcVar3;
  int32_t index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o value_00;
  int maxExclusive;
  
  pSVar1 = this->childIndexList;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    maxExclusive = (pSVar1->fields)._size;
    while( true ) {
      if (maxExclusive < 1) {
        return;
      }
      index = UnityEngine_Random__Range(0,maxExclusive);
      __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  this->childIndexList;
      if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      value = System_Collections_Generic_List<Color32>__get_Item
                        (__this_00,index,_Method_System_Collections_Generic_List<int>_get_Item__);
      __this_01 = this->childrenExecutionOrder;
      if (__this_01 == (System_Collections_Generic_Stack_int__o *)0x0) break;
      System_Collections_Generic_Stack<int>__Push
                ((System_Collections_Generic_Stack_T__o *)__this_01,(int32_t)value.fields,
                 _Method_System_Collections_Generic_Stack<int>_Push__);
      pSVar2 = (System_Collections_Generic_List_T__o *)this->childIndexList;
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) break;
      value_00 = System_Collections_Generic_List<Color32>__get_Item
                           ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)pSVar2,
                            maxExclusive + -1,
                            _Method_System_Collections_Generic_List<int>_get_Item__);
      System_Collections_Generic_List<int>__set_Item
                (pSVar2,index,(uint32_t)value_00.fields,
                 _Method_System_Collections_Generic_List<int>_set_Item__);
      pSVar2 = (System_Collections_Generic_List_T__o *)this->childIndexList;
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) break;
      System_Collections_Generic_List<int>__set_Item
                (pSVar2,maxExclusive + -1,(uint32_t)value.fields,
                 _Method_System_Collections_Generic_List<int>_set_Item__);
      maxExclusive = maxExclusive + -1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x765320


void BehaviorDesigner_Runtime_Tasks_RandomSelector___ctor
               (BehaviorDesigner_Runtime_Tasks_RandomSelector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_Stack_int__o *__this_01;
  
  __this_00 = (System_Collections_Generic_List_int__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->childIndexList = __this_00;
  func_0x00018044ee10(&this->childIndexList,__this_00);
  __this_01 = (System_Collections_Generic_Stack_int__o *)
              func_0x00018044fd60(System_Collections_Generic_Stack<int>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this_01,
             _Method_System_Collections_Generic_Stack<int>__ctor__);
  this->childrenExecutionOrder = __this_01;
  func_0x00018044ee10(&this->childrenExecutionOrder,__this_01);
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


