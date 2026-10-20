// RVA 0x757d10


bool BehaviorDesigner_Runtime_Tasks_Cooldown__CanExecute
               (BehaviorDesigner_Runtime_Tasks_Cooldown_o *__this,MethodInfo *method)

{
  float fVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = this->cooldownTime;
  if (fVar1 != -1.0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->duration;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      bVar3 = (bool)(*pcVar2)();
      return bVar3;
    }
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
    ;
    fVar5 = UnityEngine_Time__get_time();
    return fVar5 < fVar4 + fVar1;
  }
  return true;
}


// RVA 0x757da0


int32_t BehaviorDesigner_Runtime_Tasks_Cooldown__CurrentChildIndex
                  (BehaviorDesigner_Runtime_Tasks_Cooldown_o *__this,MethodInfo *method)

{
  if (this->cooldownTime != -1.0) {
    return -1;
  }
  return 0;
}


// RVA 0x757dc0


void BehaviorDesigner_Runtime_Tasks_Cooldown__OnChildExecuted
               (BehaviorDesigner_Runtime_Tasks_Cooldown_o *__this,int32_t childStatus,
               MethodInfo *method)

{
  float fVar1;
  
  this->executionStatus = childStatus;
  if (childStatus - 1U < 2) {
    fVar1 = UnityEngine_Time__get_time();
    this->cooldownTime = fVar1;
  }
  return;
}


// RVA 0x757e00


int32_t BehaviorDesigner_Runtime_Tasks_Cooldown__OverrideStatus
                  (BehaviorDesigner_Runtime_Tasks_Cooldown_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._34_CanExecute.methodPtr)
                    (__this,(__this->klass->vtable)._34_CanExecute.method);
  if (cVar1 != '\0') {
    return this->executionStatus;
  }
  return 3;
}


// RVA 0x757e40


int32_t BehaviorDesigner_Runtime_Tasks_Cooldown__OverrideStatus
                  (BehaviorDesigner_Runtime_Tasks_Cooldown_o *__this,int32_t status,
                  MethodInfo *method)

{
  if (status != 3) {
    return this->executionStatus;
  }
  return 3;
}


// RVA 0x757df0


void BehaviorDesigner_Runtime_Tasks_Cooldown__OnEnd
               (BehaviorDesigner_Runtime_Tasks_Cooldown_o *__this,MethodInfo *method)

{
  this->executionStatus = 0;
  this->cooldownTime = -1.0;
  return;
}


// RVA 0x757e50


void BehaviorDesigner_Runtime_Tasks_Cooldown___ctor
               (BehaviorDesigner_Runtime_Tasks_Cooldown_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(2.0);
  this->duration = pBVar1;
  func_0x00018044ee10(&this->duration,pBVar1);
  this->cooldownTime = -1.0;
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


