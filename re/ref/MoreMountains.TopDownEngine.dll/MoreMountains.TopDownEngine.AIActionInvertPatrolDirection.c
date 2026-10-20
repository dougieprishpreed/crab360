// RVA 0x207a300


void MoreMountains_TopDownEngine_AIActionInvertPatrolDirection__Initialization
               (MoreMountains_TopDownEngine_AIActionInvertPatrolDirection_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *pMVar5;
  MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *pMVar6;
  
  cVar2 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar2 != '\0') {
    MoreMountains_Tools_AIAction__Initialization
              ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
    pMVar5 = this->_movePatrol2D;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto DAT_18207a426;
      pMVar5 = (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar4,
                          _Method_UnityEngine_GameObject_GetComponentInParent<AIActionMovePatrol2D>__
                         );
      this->_movePatrol2D = pMVar5;
      func_0x00018044ee10(&this->_movePatrol2D);
    }
    pMVar6 = this->_movePatrol3D;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
DAT_18207a426:
        /*NullRef*/ THROW();
        return;
      }
      pMVar6 = (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar4,
                          _Method_UnityEngine_GameObject_GetComponentInParent<AIActionMovePatrol3D>__
                         );
      this->_movePatrol3D = pMVar6;
      func_0x00018044ee10(&this->_movePatrol3D,pMVar6);
    }
  }
  return;
}


// RVA 0x207a430


void MoreMountains_TopDownEngine_AIActionInvertPatrolDirection__PerformAction
               (MoreMountains_TopDownEngine_AIActionInvertPatrolDirection_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *pMVar1;
  MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *pMVar2;
  
  pMVar1 = this->_movePatrol2D;
  if (pMVar1 != (MoreMountains_TopDownEngine_AIActionMovePatrol2D_o *)0x0) {
    (*(pMVar1->klass->vtable)._19_ChangeDirection.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._19_ChangeDirection.method);
  }
  pMVar2 = this->_movePatrol3D;
  if (pMVar2 != (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *)0x0) {
                                            (*(pMVar2->klass->vtable)._19_ChangeDirection.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_ChangeDirection.method);
    return;
  }
  return;
}


