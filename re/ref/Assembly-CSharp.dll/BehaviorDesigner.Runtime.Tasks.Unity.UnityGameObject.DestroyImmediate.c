// RVA 0x7896c0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_DestroyImmediate__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_DestroyImmediate_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *obj;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    go = (UnityEngine_GameObject_o *)
         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    obj = (UnityEngine_Object_o *)
          BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                    ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
    UnityEngine_Object__DestroyImmediate(obj);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


