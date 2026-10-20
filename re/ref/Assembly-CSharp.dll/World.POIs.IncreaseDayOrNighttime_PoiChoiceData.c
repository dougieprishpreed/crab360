// RVA 0x6041c0


int32_t World_POIs_IncreaseDayOrNighttime_PoiChoiceData__get_BanPoiThreshold
                  (World_POIs_IncreaseDayOrNighttime_PoiChoiceData_o *__this,MethodInfo *method)

{
  this->_banPoiThreshold = 6;
  return 6;
}


// RVA 0x6040c0


void World_POIs_IncreaseDayOrNighttime_PoiChoiceData__DoApply
               (World_POIs_IncreaseDayOrNighttime_PoiChoiceData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  
  pWVar2 = World_WorldStats__get_Instance();
  iVar4 = 1;
  if (this->_timeOfDayToIncrease != 0) {
    iVar4 = -1;
  }
  if (pWVar2 == (World_WorldStats_o *)0x0) {
code_r0x00018060419e:
    /*NullRef*/ THROW();
    return;
  }
  (pWVar2->fields).DayDuration =
       (float)iVar4 * this->_timeIncrease + (pWVar2->fields).DayDuration;
  (pWVar2->fields).NightDuration =
       (pWVar2->fields).NightDuration - (float)iVar4 * this->_timeIncrease;
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (lVar3 == 0) goto code_r0x00018060419e;
  fVar5 = this->_timeIncrease;
  if (this->_timeOfDayToIncrease == 0) {
    if (*(float *)(lVar3 + 0x30) <= 0.5) goto LAB_180616672;
  }
  else if (0.5 < *(float *)(lVar3 + 0x30)) goto LAB_180616672;
  fVar5 = fVar5 * -1.0;
LAB_180616672:
  *(float *)(lVar3 + 0x80) = fVar5 + *(float *)(lVar3 + 0x80);
  return;
}


// RVA 0x6041b0


void World_POIs_IncreaseDayOrNighttime_PoiChoiceData___ctor
               (World_POIs_IncreaseDayOrNighttime_PoiChoiceData_o *__this,MethodInfo *method)

{
  this->_banPoiThreshold = 6;
  return;
}


