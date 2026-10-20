// RVA 0x89f7f0


bool System_Tuple<bool__bool__bool__bool>__get_Item2
               (Unity_Services_Analytics_ConsentManager_o *__this,MethodInfo *method)

{
  return this->_UsingDataFrameworkFlow_k__BackingField;
}


// RVA 0x89f840


void System_Collections_Concurrent_OrderablePartitioner<object>__set_KeysOrderedAcrossPartitions
               (Unity_Services_Analytics_ConsentManager_o *__this,bool value,MethodInfo *method)

{
  this->_UsingDataFrameworkFlow_k__BackingField = value;
  return;
}


// RVA 0x89f7e0


bool System_Tuple<bool__bool__bool__bool>__get_Item3
               (Unity_Services_Analytics_ConsentManager_o *__this,MethodInfo *method)

{
  return this->_DataFrameworkConsentGranted_k__BackingField;
}


// RVA 0x89f830


void System_Collections_Concurrent_OrderablePartitioner<object>__set_KeysNormalized
               (Unity_Services_Analytics_ConsentManager_o *__this,bool value,MethodInfo *method)

{
  this->_DataFrameworkConsentGranted_k__BackingField = value;
  return;
}


// RVA 0x89f800


bool BehaviorDesigner_Runtime_SharedVariable__get_IsNone
               (BehaviorDesigner_Runtime_SharedVariable_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (this->mIsShared == false) {
    return false;
  }
  bVar1 = System_String__IsNullOrEmpty(this->mName);
  return bVar1;
}


