// RVA 0x789750


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Destroy__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Destroy_o *__this,
                  MethodInfo *method)

{
  float t;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *obj;
  
  __this_00 = this->targetGameObject;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar2;
  }
  go = (UnityEngine_GameObject_o *)
       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                  _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  obj = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                  ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
  t = this->time;
  if (t != 0.0) {
    UnityEngine_Object__Destroy(obj,t);
    return 2;
  }
  UnityEngine_Object__Destroy(obj);
  return 2;
}


