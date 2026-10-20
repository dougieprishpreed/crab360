// RVA 0x200ba80


void MoreMountains_Tools_SerializedMMAchievement___ctor
               (MoreMountains_Tools_SerializedMMAchievement_o *__this,System_String_o *achievementID
               ,bool unlockedStatus,int32_t progressCurrent,MethodInfo *method)

{
  undefined7 in_register_00000081;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT71(in_register_00000081,unlockedStatus));
  this->AchievementID = achievementID;
  func_0x00018044ee10(&__this->fields,achievementID);
  this->UnlockedStatus = unlockedStatus;
  this->ProgressCurrent = progressCurrent;
  return;
}


