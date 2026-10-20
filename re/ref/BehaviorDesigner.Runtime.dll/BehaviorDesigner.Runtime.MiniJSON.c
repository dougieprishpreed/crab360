// RVA 0x89bc40


Il2CppObject *
BehaviorDesigner_Runtime_MiniJSON__Deserialize(System_String_o *json,MethodInfo *method)

{
  code *pcVar1;
  int32_t token;
  BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this;
  System_IO_StringReader_o *__this_00;
  Il2CppObject *pIVar2;
  MethodInfo *in_R8;
  
  if (json == (System_String_o *)0x0) {
    return (Il2CppObject *)0x0;
  }
  __this = (BehaviorDesigner_Runtime_MiniJSON_Parser_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_MiniJSON_Parser_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = (System_IO_StringReader_o *)func_0x00018044fd60(System_IO_StringReader_TypeInfo);
  System_IO_StringReader___ctor(__this_00,json);
  this->json = __this_00;
  func_0x00018044ee10(&__this->fields);
  if (__this != (BehaviorDesigner_Runtime_MiniJSON_Parser_o *)0x0) {
    token = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
    pIVar2 = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken(__this,token);
    if (__this != (BehaviorDesigner_Runtime_MiniJSON_Parser_o *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo);
    }
    return pIVar2;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pIVar2 = (Il2CppObject *)(*pcVar1)();
  return pIVar2;
}


