// RVA 0x8a1520


void BehaviorDesigner_Runtime_Tasks_UnknownParentTask__OnAwake
               (BehaviorDesigner_Runtime_Tasks_UnknownParentTask_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *message;
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = this->super.super.id;
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  message = System_String__Format
                      (_Str_Warning__an_unknown_task_exists_with_ID__0___This_task_shoul,arg0);
  UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  return;
}


