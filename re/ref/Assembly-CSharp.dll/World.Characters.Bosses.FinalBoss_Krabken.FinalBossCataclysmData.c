// RVA 0x70d400


UnityEngine_Vector2Int_o
World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysmData__get_XRangeToSpawnMeteorAroundTarget
          (UnityEngine_Rendering_DynamicResolutionHandler_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2Int_o)this->m_LastScaledSize.fields;
}


// RVA 0x70d410


UnityEngine_Vector2Int_o
World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysmData__get_YRangeToSpawnMeteorAroundTarget
          (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysmData_o *__this,
          MethodInfo *method)

{
  return (UnityEngine_Vector2Int_o)this->_yRangeToSpawnMeteorAroundTarget.fields;
}


// RVA 0x70d3c0


void World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysmData___ctor
               (World_Characters_Bosses_FinalBoss_Krabken_FinalBossCataclysmData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_xRangeToSpawnMeteorAroundTarget.fields =
       (UnityEngine_Vector2Int_Fields)0xf00000000;
  this->_yRangeToSpawnMeteorAroundTarget.fields =
       (UnityEngine_Vector2Int_Fields)0xa00000000;
  this->_timeToReachMinTimeBetweenMeteors = 100.0;
  this->_distanceForMeteorToTravel = 20.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


