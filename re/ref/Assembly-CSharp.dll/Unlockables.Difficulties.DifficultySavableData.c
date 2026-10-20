// RVA 0x6cec20


void Unlockables_Difficulties_DifficultySavableData___ctor
               (Unlockables_Difficulties_DifficultySavableData_o *__this,int32_t type,
               MethodInfo *method)

{
  SaveSystem_PersonalRunRecords_o *__this_00;
  
  __this_00 = (SaveSystem_PersonalRunRecords_o *)
              func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
  SaveSystem_PersonalRunRecords___ctor(__this_00);
  this->PersonalBestRecords = __this_00;
  func_0x00018044ee10(&this->PersonalBestRecords,__this_00);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_Unlockables_AUnlockableSavableData<EDifficulty>__ctor__);
  this->super._type = type;
  return;
}


