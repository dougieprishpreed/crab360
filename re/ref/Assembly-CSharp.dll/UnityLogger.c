// RVA 0x5daf30


UnityLogger_o * UnityLogger__get_Instance(MethodInfo *method)

{
  UnityLogger_o *__this;
  UnityLogger_StaticFields *pUVar1;
  MethodInfo *in_R8;
  
  pUVar1 = UnityLogger_TypeInfo->static_fields;
  if (pUVar1->__instance == (UnityLogger_o *)0x0) {
    __this = (UnityLogger_o *)func_0x00018044fd60();
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
               (System_Type_o *)0x0,in_R8);
    UnityLogger_TypeInfo->static_fields->__instance = __this;
    func_0x00018044ee10(UnityLogger_TypeInfo->static_fields,__this);
    pUVar1 = UnityLogger_TypeInfo->static_fields;
  }
  return pUVar1->__instance;
}


// RVA 0x5dad90


void UnityLogger__Debug(UnityLogger_o *__this,System_String_o *format,System_Object_array *args,
                       MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  
  if (args != (System_Object_array *)0x0) {
    format = System_String__Format(format,args);
  }
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,3,format);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5daec0


void UnityLogger__Warning
               (UnityLogger_o *__this,System_String_o *format,System_Object_array *args,
               MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  
  if (args != (System_Object_array *)0x0) {
    format = System_String__Format(format,args);
  }
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,format);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dae00


void UnityLogger__Error(UnityLogger_o *__this,System_String_o *format,System_Object_array *args,
                       MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  
  if (args != (System_Object_array *)0x0) {
    format = System_String__Format(format,args);
  }
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,0,format);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dae70


void UnityLogger__Exception(UnityLogger_o *__this,System_Exception_o *exception,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004330(1,UnityEngine_ILogHandler_TypeInfo,pUVar1,exception,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


