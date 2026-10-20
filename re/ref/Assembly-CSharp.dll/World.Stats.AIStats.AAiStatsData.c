// RVA 0x5f22c0


bool World_Stats_AIStats_AAiStatsData__get_IsDaytime
               (World_Stats_AIStats_AAiStatsData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_IsSpawned__);
  if (!bVar2) {
    return true;
  }
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) != 0) {
    return *(float *)(**(longlong **)(lVar4 + 0xb8) + 0x30) <= 0.5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


