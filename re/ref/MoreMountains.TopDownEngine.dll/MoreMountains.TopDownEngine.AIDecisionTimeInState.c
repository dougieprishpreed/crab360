// RVA 0x2087500


bool MoreMountains_TopDownEngine_AIDecisionTimeInState__EvaluateTime
               (MoreMountains_TopDownEngine_AIDecisionTimeInState_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  pMVar1 = this->super._brain;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pMVar1 = this->super._brain;
    if (pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) {
      return this->_randomTime <= (pMVar1->fields).TimeInThisState;
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  return false;
}


// RVA 0x2087590


void MoreMountains_TopDownEngine_AIDecisionTimeInState__Initialization
               (MoreMountains_TopDownEngine_AIDecisionTimeInState_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
                                          (*(__this->klass->vtable)._12_RandomizeTime.methodPtr)
            (__this,(__this->klass->vtable)._12_RandomizeTime.method);
  return;
}


// RVA 0x20875c0


void MoreMountains_TopDownEngine_AIDecisionTimeInState__OnEnterState
               (MoreMountains_TopDownEngine_AIDecisionTimeInState_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
                                          (*(__this->klass->vtable)._12_RandomizeTime.methodPtr)
            (__this,(__this->klass->vtable)._12_RandomizeTime.method);
  return;
}


// RVA 0x20875f0


void MoreMountains_TopDownEngine_AIDecisionTimeInState__RandomizeTime
               (MoreMountains_TopDownEngine_AIDecisionTimeInState_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    (this->AfterTimeMin,this->AfterTimeMax);
  this->_randomTime = fVar1;
  return;
}


// RVA 0x2087620


void MoreMountains_TopDownEngine_AIDecisionTimeInState___ctor
               (MoreMountains_TopDownEngine_AIDecisionTimeInState_o *__this,MethodInfo *method)

{
  this->AfterTimeMin = 2.0;
  this->AfterTimeMax = 2.0;
  return;
}


