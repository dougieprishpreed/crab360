// RVA 0x7c2a00


bool Unlockables_Difficulties_EventMomentsData__get_IsValid
               (Unlockables_Difficulties_EventMomentsData_o *__this,MethodInfo *method)

{
  if (this->_eventMoments == (System_Collections_Generic_List_EventMomentData__o *)0x0) {
    return false;
  }
  return 0 < ((this->_eventMoments)->fields)._size;
}


