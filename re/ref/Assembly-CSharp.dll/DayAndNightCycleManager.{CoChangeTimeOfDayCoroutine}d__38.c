// RVA 0x624050


bool World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38__MoveNext
               (World_TimeManagement_DayAndNightCycleManager__CoChangeTimeOfDayCoroutine_d__38_o
                *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  World_TimeManagement_DayAndNightCycleManager_o *__this_00;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar3;
  undefined1 uVar4;
  float fVar5;
  
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (__this_00 == (World_TimeManagement_DayAndNightCycleManager_o *)0x0)
    goto code_r0x000180624205;
    this->_startValue_5__2 = (__this_00->fields)._currentBlendValue;
    fVar5 = UnityEngine_Time__get_time();
    this->_startTime_5__3 = fVar5;
    this->_endTime_5__4 = fVar5 + this->duration;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time();
  if (this->_endTime_5__4 <= fVar5) {
    if (__this_00 != (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
      World_TimeManagement_DayAndNightCycleManager__set_CurrentBlendValue
                (__this_00,this->targetBlendValue);
      World_TimeManagement_DayAndNightCycleManager__SetTimeOfDay
                (__this_00,this->targetBlendValue,true);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_01 = (Helpers_Events_Event_uint__o *)
                  World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
      if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
        Helpers_Events_Event<int>__Invoke
                  (__this_01,this->timeOfDay,
                   _Method_Helpers_Events_Event<ETimeOfDay>_Invoke__);
      }
      (__this_00->fields)._changeTimeOfDayCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields)._changeTimeOfDayCoroutine,0);
      return false;
    }
  }
  else {
    fVar5 = UnityEngine_Time__get_time();
    fVar5 = (fVar5 - this->_startTime_5__3) / this->duration;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    if (__this_00 != (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
      fVar1 = this->_startValue_5__2;
      World_TimeManagement_DayAndNightCycleManager__set_CurrentBlendValue
                (__this_00,(this->targetBlendValue - fVar1) * fVar5 + fVar1);
      World_TimeManagement_DayAndNightCycleManager__SetTimeOfDay
                (__this_00,(__this_00->fields)._currentBlendValue,true);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
  }
code_r0x000180624205:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x624210


void World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38__System_Collections_IEnumerator_Reset
               (World_TimeManagement_DayAndNightCycleManager__CoChangeTimeOfDayCoroutine_d__38_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_TimeManagement_DayAndNightCycleManager_<CoChangeTimeOfDayCoroutine>d__38_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


