// RVA 0x2087490


bool MoreMountains_TopDownEngine_AIDecisionTargetIsNull__CheckIfTargetIsNull
               (MoreMountains_TopDownEngine_AIDecisionTargetIsNull_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  UnityEngine_Transform_o *x;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  pMVar1 = this->super._brain;
  if (pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    x = (pMVar1->fields).Target;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    return bVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


