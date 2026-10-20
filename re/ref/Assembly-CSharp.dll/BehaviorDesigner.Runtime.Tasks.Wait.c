// RVA 0x76dd90


void BehaviorDesigner_Runtime_Tasks_Wait__OnStart
               (BehaviorDesigner_Runtime_Tasks_Wait_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float maxInclusive;
  
  fVar4 = UnityEngine_Time__get_time();
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->randomWait;
  this->startTime = fVar4;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar3) {
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->randomWaitMin;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->randomWaitMax;
        if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          maxInclusive = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar1,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
          fVar4 = UnityEngine_Random__Range(fVar4,maxInclusive);
          this->waitDuration = fVar4;
          return;
        }
      }
    }
    else {
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->waitTime;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        this->waitDuration = fVar4;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76de70


int32_t BehaviorDesigner_Runtime_Tasks_Wait__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Wait_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = this->waitDuration;
  fVar2 = this->startTime;
  fVar3 = UnityEngine_Time__get_time();
  return (fVar3 <= fVar1 + fVar2) + 2;
}


// RVA 0x76dcb0


void BehaviorDesigner_Runtime_Tasks_Wait__OnPause
               (BehaviorDesigner_Runtime_Tasks_Wait_o *__this,bool paused,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (!paused) {
    fVar2 = this->startTime;
    fVar1 = UnityEngine_Time__get_time();
    this->startTime = (fVar1 - this->pauseTime) + fVar2;
    return;
  }
  fVar2 = UnityEngine_Time__get_time();
  this->pauseTime = fVar2;
  return;
}


// RVA 0x76dd00


void BehaviorDesigner_Runtime_Tasks_Wait__OnReset
               (BehaviorDesigner_Runtime_Tasks_Wait_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  ppBVar1 = &this->waitTime;
  this->waitTime = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x76dea0


void BehaviorDesigner_Runtime_Tasks_Wait___ctor
               (BehaviorDesigner_Runtime_Tasks_Wait_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->waitTime = pBVar1;
  func_0x00018044ee10();
  pBVar2 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->randomWait = pBVar2;
  func_0x00018044ee10(&this->randomWait);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->randomWaitMin = pBVar1;
  func_0x00018044ee10(&this->randomWaitMin);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->randomWaitMax = pBVar1;
  func_0x00018044ee10(&this->randomWaitMax,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


