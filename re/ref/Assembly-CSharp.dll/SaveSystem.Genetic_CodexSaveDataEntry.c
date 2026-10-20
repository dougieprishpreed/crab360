// RVA 0x7dbf70


void SaveSystem_Genetic_CodexSaveDataEntry___ctor
               (SaveSystem_Genetic_CodexSaveDataEntry_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GeneticSplicingDataEntry__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_GeneticSplicingDataEntry__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GeneticSplicingDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GeneticSplicingDataEntry>__ctor__);
  this->SplicingInfo = __this_00;
  func_0x00018044ee10(&this->SplicingInfo,__this_00);
  return;
}


