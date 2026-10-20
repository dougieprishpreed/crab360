// RVA 0x7dffa0


void SaveSystem_POI_CodexSaveDataEntry___ctor
               (SaveSystem_POI_CodexSaveDataEntry_o *__this,MethodInfo *method)

{
  SaveSystem_POI_CodexSaveDataEntry_POIChoiceMappings_o *__this_00;
  
  __this_00 = (SaveSystem_POI_CodexSaveDataEntry_POIChoiceMappings_o *)
              func_0x00018044fd60(SaveSystem_POI_CodexSaveDataEntry_POIChoiceMappings_TypeInfo);
  SerializableDictionary<object__Color>___ctor
            ((SerializableDictionary_TKey__TValue__TValueStorage__o *)__this_00,
             _Method_SerializableDictionary<string__int>__ctor__);
  this->Choices = __this_00;
  func_0x00018044ee10(&this->Choices,__this_00);
  return;
}


