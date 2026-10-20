// RVA 0x7ec150


bool General_ImageManipulators_GreyscaleMaterialController_<CoDoSetGreyScale>d__13__MoveNext
               (General_ImageManipulators_GreyscaleMaterialController__CoDoSetGreyScale_d__13_o
                *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  code *pcVar4;
  undefined1 uVar5;
  float fVar6;
  float fVar7;
  
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    fVar6 = UnityEngine_Time__get_realtimeSinceStartup();
    this->_startTime_5__2 = fVar6;
    this->_endTime_5__3 = fVar6 + this->duration;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_realtimeSinceStartup();
  fVar6 = this->_startTime_5__2;
  fVar2 = this->_endTime_5__3;
  if ((fVar6 == fVar2) || (fVar6 = (fVar7 - fVar6) / (fVar2 - fVar6), fVar6 < 0.0)) {
    fVar6 = 0.0;
  }
  else if (1.0 < fVar6) {
    fVar6 = 1.0;
  }
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  else if (1.0 < fVar6) {
    fVar6 = 1.0;
  }
  if (__this_00 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    fVar2 = this->startingAmount;
    General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
              (__this_00,(this->targetAmount - fVar2) * fVar6 + fVar2);
    pfVar1 = &this->_endTime_5__3;
    if (*pfVar1 <= fVar7 && fVar7 != *pfVar1) {
      General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                (__this_00,this->targetAmount);
      (__this_00->fields)._coroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields)._coroutine,0);
      return false;
    }
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7ec2a0


void General_ImageManipulators_GreyscaleMaterialController_<CoDoSetGreyScale>d__13__System_Collections_IEnumerator_Reset
               (General_ImageManipulators_GreyscaleMaterialController__CoDoSetGreyScale_d__13_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_General_ImageManipulators_GreyscaleMaterialController_<CoDoSetGreyScale>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


