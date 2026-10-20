// RVA 0x609e50


int32_t SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__GetMaxAllowedToSave
                  (QFSW_QC_Grammar_BitwiseAndOperatorGrammar_o *__this,MethodInfo *method)

{
  return 6;
}


// RVA 0x7ddf80


SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *
SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
          (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Newtonsoft_Json_JsonSerializerSettings_o *__this_00;
  System_String_o *value;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar2;
  
  if (cRam0000000184bdf0d0 == '\0') {
    il2cpp_init_metadata(&
                  Method_Newtonsoft_Json_JsonConvert_DeserializeObject<LastRuns_CreatureCreationsSaveDataSnapshot>__
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_JsonSerializerSettings_TypeInfo);
    cRam0000000184bdf0d0 = '\x01';
  }
  __this_00 = (Newtonsoft_Json_JsonSerializerSettings_o *)
              func_0x00018044fd60(Newtonsoft_Json_JsonSerializerSettings_TypeInfo);
  Newtonsoft_Json_JsonSerializerSettings___ctor(__this_00);
  if (__this_00 != (Newtonsoft_Json_JsonSerializerSettings_o *)0x0) {
    Newtonsoft_Json_JsonSerializerSettings__set_ObjectCreationHandling
              (__this_00,2);
    (*(__this->klass->vtable)._6_OnBeforeSerialize.methodPtr)(__this);
    value = Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this);
    pSVar2 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)
             Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                       (value,__this_00,
                        _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<LastRuns_CreatureCreationsSaveDataSnapshot>__
                       );
    if (pSVar2 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
      (*((Il2CppClass *)pSVar2->klass)->vtable[7].methodPtr)
                (pSVar2,((Il2CppClass *)pSVar2->klass)->vtable[7].method);
      (pSVar2->fields).super.super._IsDirty_k__BackingField =
           this->super.super._IsDirty_k__BackingField;
      return pSVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)(*pcVar1)();
  return pSVar2;
}


