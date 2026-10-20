// RVA 0x730850


void World_Characters_Enemies_Sandshark_SoundWaveManager_SoundWaveEmitterTrackingData___ctor
               (World_Characters_Enemies_Sandshark_SoundWaveManager_SoundWaveEmitterTrackingData_o
                *__this,UnityEngine_Vector2_o initialPosition,MethodInfo *method)

{
  General_FloatRingBuffer_o *__this_00;
  MethodInfo *method_00;
  float fVar1;
  System_Nullable_Vector2Int__Fields aSStack_28 [2];
  
  __this_00 = (General_FloatRingBuffer_o *)func_0x00018044fd60(General_FloatRingBuffer_TypeInfo);
  method_00 = (MethodInfo *)0x0;
  General_FloatRingBuffer___ctor(__this_00,5);
  this->RollingTotalMovementSpeedRingBuffer = __this_00;
  func_0x00018044ee10(&__this->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  aSStack_28[0].hasValue = false;
  aSStack_28[0]._1_3_ = 0;
  aSStack_28[0].value.fields.m_X = 0;
  aSStack_28[0].value.fields.m_Y = 0;
  System_Nullable<GridCellId>___ctor
            ((System_Nullable_Vector2Int__o *)aSStack_28,
             (UnityEngine_Vector2Int_o)initialPosition.fields,
             _Method_System_Nullable<Vector2>__ctor__);
  this->LastPosition.fields.hasValue = aSStack_28[0].hasValue;
  *(undefined3 *)&this->LastPosition.fields.field_0x1 = aSStack_28[0]._1_3_;
  this->LastPosition.fields.value.fields.x = (float)aSStack_28[0].value.fields.m_X;
  this->LastPosition.fields.value.fields.y = (float)aSStack_28[0].value.fields.m_Y;
  fVar1 = UnityEngine_Time__get_time();
  this->TimeLastEmittedSoundWave = fVar1;
  this->TimeLastSampledPosition = fVar1;
  return;
}


