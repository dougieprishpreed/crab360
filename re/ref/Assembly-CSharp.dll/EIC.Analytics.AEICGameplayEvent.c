// RVA 0x7eefb0


void EIC_Analytics_AEICGameplayEvent___ctor
               (EIC_Analytics_AEICGameplayEvent_o *__this,System_String_o *name,MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  System_Collections_Generic_Dictionary_string__long__o *__this_00;
  code *pcVar3;
  Il2CppObject *key;
  int32_t iVar4;
  longlong lVar5;
  undefined8 unaff_RDI;
  
  EIC_Analytics_AEICEvent___ctor((EIC_Analytics_AEICEvent_o *)__this,name);
  iVar4 = General_RunIDTracker__get_RunIDLifetime();
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_runID,iVar4);
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    iVar4 = (*(pWVar2->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._106_get_EvolutionLevel.method);
    Unity_Services_Analytics_Event__SetParameter
              ((Unity_Services_Analytics_Event_o *)__this,_Str_playerLevel,iVar4);
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      iVar4 = World_TimeManagement_TimeManager__get_TotalRunTime_TotalSecondsPassedSoFar
                        ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8));
      Unity_Services_Analytics_Event__SetParameter
                ((Unity_Services_Analytics_Event_o *)__this,_Str_runTime,iVar4);
      lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
          (World_TimeManagement_TimeManager_o *)0x0) {
        iVar4 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                          ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                           true);
        Unity_Services_Analytics_Event__SetParameter
                  ((Unity_Services_Analytics_Event_o *)__this,_Str_progressTime,iVar4);
        lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        key = _Str_extinctionLevel;
        if (**(longlong **)(lVar5 + 0xb8) != 0) {
          iVar1 = *(int *)(**(longlong **)(lVar5 + 0xb8) + 0x7c);
          if (DAT_184bef012 == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__long>_set_Item__,
                          _Str_extinctionLevel,iVar1,0,unaff_RDI);
            DAT_184bef012 = '\x01';
          }
          __this_00 = this->super.super.m_Integers;
          if (__this_00 != (System_Collections_Generic_Dictionary_string__long__o *)0x0) {
            System_Collections_Generic_Dictionary<object__long>__TryInsert
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                       (longlong)iVar1,1,
                       *(MethodInfo_1864680 **)
                        (*(longlong *)
                          (*(longlong *)
                            (_Method_System_Collections_Generic_Dictionary<string__long>_set_Item__
                            + 0x20) + 0xc0) + 0x118));
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


