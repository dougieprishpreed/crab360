// RVA 0x7f02f0


int32_t EIC_RunEventHistory_BossSpawned_RunEvent__get_EventType(MethodInfo_7F02F0 *method)

{
  return 0x50;
}


// RVA 0x7f0300


System_Nullable_float__o
EIC_RunEventHistory_BossSpawned_RunEvent__get_SpawnPoint
          (UnityEngine_InputSystem_Users_InputUserSettings_o *__this,MethodInfo *method)

{
  return (System_Nullable_float__o)this->_mouseSmoothing_k__BackingField.fields;
}


// RVA 0x7f0310


void EIC_RunEventHistory_BossSpawned_RunEvent__set_SpawnPoint
               (UnityEngine_InputSystem_Users_InputUserSettings_o *__this,
               System_Nullable_float__o value,MethodInfo *method)

{
  this->_mouseSmoothing_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x7f0260


void EIC_RunEventHistory_BossSpawned_RunEvent___ctor
               (EIC_RunEventHistory_BossSpawned_RunEvent_o *__this,int32_t boss,
               World_MapGeneration_GridCellId_o spawnPoint,MethodInfo *method)

{
  System_DateTime_o SVar1;
  World_MapGeneration_GridCellId_Fields method_00;
  System_DateTime_Fields SStackX_8;
  
  method_00 = spawnPoint.fields;
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)method_00);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  this->_Boss_k__BackingField = boss;
  this->_SpawnPoint_k__BackingField.fields = spawnPoint.fields;
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar1.fields._dateData;
  return;
}


