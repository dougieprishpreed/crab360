// RVA 0x7c0d30


void Unlockables_Achievements_DefaultAllLocked_AchievementSink___ctor
               (Unlockables_Achievements_DefaultAllLocked_AchievementSink_o *__this,
               System_Action_EAchievementServiceInitializationStatus__o
               *OnInitializationStatusChangedCallback,MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if (OnInitializationStatusChangedCallback !=
      (System_Action_EAchievementServiceInitializationStatus__o *)0x0) {
                                            (*(code *)(OnInitializationStatusChangedCallback->fields).super.super.invoke_impl)
              ((OnInitializationStatusChangedCallback->fields).super.super.method_code,2,
               (OnInitializationStatusChangedCallback->fields).super.super.method);
    return;
  }
  return;
}


