// RVA 0x6f3c30


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_Unique_SpiderNestData__get_MaxTimeToExist
          (World_AI_Custom_BT_Support_Thief_AThrowableObjectAIHandlerData_o *__this,
          MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_distanceRange.fields;
}


// RVA 0x6f3c50


System_Nullable_float__o
World_Evolutions_Abilities_Attacks_Unique_SpiderNestData__get_NumSpidersToSpawn
          (UnityEngine_InputSystem_Users_InputUserSettings_o *__this,MethodInfo *method)

{
  return (System_Nullable_float__o)this->_mouseSensitivity_k__BackingField.fields;
}


// RVA 0x6f3c60


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_Unique_SpiderNestData__get_TimeBetweenSpawns
          (UnityEngine_UI_CanvasScaler_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->m_ReferenceResolution.fields;
}


// RVA 0x6f3bf0


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestData___ctor
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_numSpidersToSpawn.fields = (UnityEngine_Vector2Int_Fields)0x700000003;
  this->_maxTimeToExist.fields.x = 10.0;
  this->_maxTimeToExist.fields.y = 15.0;
  this->_timeBetweenSpawns.fields.x = 3.0;
  this->_timeBetweenSpawns.fields.y = 7.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


