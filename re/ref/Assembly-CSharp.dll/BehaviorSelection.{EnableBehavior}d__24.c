// RVA 0x5168d0


void BehaviorSelection_<EnableBehavior>d__24___ctor
               (UnityEngine_Gyroscope_o *__this,int32_t index,MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->m_GyroIndex = index;
  return;
}


// RVA 0x548900


void BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
               (System_Configuration_ConfigurationCollectionAttribute_o *__this,
               System_Type_o *itemType,MethodInfo *method)

{
  return;
}


// RVA 0x5ba1a0


bool BehaviorSelection_<EnableBehavior>d__24__MoveNext
               (BehaviorSelection__EnableBehavior_d__24_o *__this,MethodInfo *method)

{
  int iVar1;
  BehaviorSelection_o *pBVar2;
  System_Collections_Generic_Dictionary_int__ulong__o *pSVar3;
  code *pcVar4;
  undefined1 uVar5;
  UnityEngine_WaitForSeconds_o *__this_00;
  BehaviorDesigner_Runtime_Behavior_o *pBVar6;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,0.5);
    this->__2__current = (Il2CppObject *)__this_00;
    func_0x00018044ee10(&this->__2__current,__this_00);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  pBVar2 = this->__4__this;
  this->__1__state = -1;
  if (((pBVar2 != (BehaviorSelection_o *)0x0) &&
      (pSVar3 = (System_Collections_Generic_Dictionary_int__ulong__o *)
                (pBVar2->fields).behaviorTreeGroup,
      pSVar3 != (System_Collections_Generic_Dictionary_int__ulong__o *)0x0)) &&
     (pBVar6 = (BehaviorDesigner_Runtime_Behavior_o *)
               System_Collections_Generic_Dictionary<int__long>__get_Item
                         (pSVar3,(pBVar2->fields).selectionType,
                          _Method_System_Collections_Generic_Dictionary<int__BehaviorTree>_get_Item__
                         ), pBVar6 != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
    BehaviorDesigner_Runtime_Behavior__EnableBehavior(pBVar6);
    if ((pBVar2->fields).selectionType != 0xf) {
      return false;
    }
    pSVar3 = (System_Collections_Generic_Dictionary_int__ulong__o *)
             (pBVar2->fields).behaviorTreeGroup;
    if ((pSVar3 != (System_Collections_Generic_Dictionary_int__ulong__o *)0x0) &&
       (pBVar6 = (BehaviorDesigner_Runtime_Behavior_o *)
                 System_Collections_Generic_Dictionary<int__long>__get_Item
                           (pSVar3,0x11,
                            _Method_System_Collections_Generic_Dictionary<int__BehaviorTree>_get_Item__
                           ), pBVar6 != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
      BehaviorDesigner_Runtime_Behavior__EnableBehavior(pBVar6);
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x549e00


System_Type_o *
BehaviorSelection_<EnableBehavior>d__24__System_Collections_Generic_IEnumerator<System_Object>_get_Current
          (QFSW_QC_Serializers_KeyValuePairSerializer_o *__this,MethodInfo *method)

{
  return this->_GenericType_k__BackingField;
}


// RVA 0x5ba2c0


void BehaviorSelection_<EnableBehavior>d__24__System_Collections_IEnumerator_Reset
               (BehaviorSelection__EnableBehavior_d__24_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_BehaviorSelection_<EnableBehavior>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


