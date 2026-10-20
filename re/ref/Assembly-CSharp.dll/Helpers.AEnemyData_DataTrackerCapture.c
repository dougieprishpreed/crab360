// RVA 0x7d1670


void Helpers_AEnemyData_DataTrackerCapture___ctor
               (Helpers_AEnemyData_DataTrackerCapture_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEnemyArchetype__int>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>__ctor__);
  this->_capturedData = __this_00;
  func_0x00018044ee10(&__this->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
                                          (*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
  return;
}


