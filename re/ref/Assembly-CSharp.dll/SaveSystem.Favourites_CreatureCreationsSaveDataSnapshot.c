// RVA 0x7da640


SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *
SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
          (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Newtonsoft_Json_JsonSerializerSettings_o *__this_00;
  System_String_o *value;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar2;
  
  if (cRam0000000184bdf0cf == '\0') {
    il2cpp_init_metadata(&
                  Method_Newtonsoft_Json_JsonConvert_DeserializeObject<Favourites_CreatureCreationsSaveDataSnapshot>__
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_JsonSerializerSettings_TypeInfo);
    cRam0000000184bdf0cf = '\x01';
  }
  __this_00 = (Newtonsoft_Json_JsonSerializerSettings_o *)
              func_0x00018044fd60(Newtonsoft_Json_JsonSerializerSettings_TypeInfo);
  Newtonsoft_Json_JsonSerializerSettings___ctor(__this_00);
  if (__this_00 != (Newtonsoft_Json_JsonSerializerSettings_o *)0x0) {
    Newtonsoft_Json_JsonSerializerSettings__set_ObjectCreationHandling
              (__this_00,2);
    (*(__this->klass->vtable)._6_OnBeforeSerialize.methodPtr)(__this);
    value = Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this);
    pSVar2 = (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)
             Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                       (value,__this_00,
                        _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<Favourites_CreatureCreationsSaveDataSnapshot>__
                       );
    if (pSVar2 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
      (*((Il2CppClass *)pSVar2->klass)->vtable[7].methodPtr)
                (pSVar2,((Il2CppClass *)pSVar2->klass)->vtable[7].method);
      (pSVar2->fields).super.super._IsDirty_k__BackingField =
           this->super.super._IsDirty_k__BackingField;
      return pSVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x7da730


void SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot___ctor
               (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_DateTime_o SVar1;
  System_Collections_Generic_List_SaveableCreature__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_List_SaveableCreature__o *)
              func_0x00018044fd60(System_Collections_Generic_List<SaveableCreature>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<SaveableCreature>__ctor__);
  this->super._creatures = __this_00;
  func_0x00018044ee10(&this->super._creatures);
  System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&stack0x00000008);
  this->super.super.OriginalCreationTime.fields._dateData =
       (uint64_t)SVar1.fields._dateData;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  return;
}


