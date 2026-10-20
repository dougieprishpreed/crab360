// RVA 0x2081ce0


void MoreMountains_TopDownEngine_AIDecisionDetectTargetConeOfVision2D__Initialization
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetConeOfVision2D_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Tools_MMConeOfVision2D_o *pMVar3;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar3 = this->TargetConeOfVision2D;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar3 = (MoreMountains_Tools_MMConeOfVision2D_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<MMConeOfVision2D>__);
    this->TargetConeOfVision2D = pMVar3;
    func_0x00018044ee10(&this->TargetConeOfVision2D,pMVar3);
  }
  return;
}


// RVA 0x2081c20


bool MoreMountains_TopDownEngine_AIDecisionDetectTargetConeOfVision2D__DetectTarget
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetConeOfVision2D_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMConeOfVision2D_o *pMVar1;
  System_Collections_Generic_List_Transform__o *__this_00;
  MoreMountains_Tools_AIBrain_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_Transform_o *pUVar5;
  
  pMVar1 = this->TargetConeOfVision2D;
  if ((pMVar1 != (MoreMountains_Tools_MMConeOfVision2D_o *)0x0) &&
     (__this_00 = (pMVar1->fields).VisibleTargets,
     __this_00 != (System_Collections_Generic_List_Transform__o *)0x0)) {
    if ((__this_00->fields)._size == 0) {
      if (this->SetTargetToNullIfNoneIsFound != false) {
        pMVar2 = this->super._brain;
        if (pMVar2 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x000182081cd1;
        (pMVar2->fields).Target = (UnityEngine_Transform_o *)0x0;
        func_0x00018044ee10(&(pMVar2->fields).Target,0);
      }
      return false;
    }
    pMVar2 = this->super._brain;
    pUVar5 = (UnityEngine_Transform_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,0,
                        _Method_System_Collections_Generic_List<Transform>_get_Item__);
    if (pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) {
      (pMVar2->fields).Target = pUVar5;
      func_0x00018044ee10(&(pMVar2->fields).Target,pUVar5);
      return true;
    }
  }
code_r0x000182081cd1:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


