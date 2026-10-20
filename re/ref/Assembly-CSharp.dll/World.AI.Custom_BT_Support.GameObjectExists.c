// RVA 0x743cd0


int32_t World_AI_Custom_BT_Support_GameObjectExists__OnUpdate
                  (World_AI_Custom_BT_Support_GameObjectExists_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Object_o *x;
  
  __this_00 = this->TargetGameObject;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
code_r0x000180743da0:
    /*NullRef*/ THROW();
    return iVar3;
  }
  x = (UnityEngine_Object_o *)
      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  if (x != (UnityEngine_Object_o *)0x0) {
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                  this->ShouldAlsoBeActive;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                          (__this_01,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
        if ((bVar2) &&
           (bVar2 = UnityEngine_GameObject__get_activeInHierarchy
                              ((UnityEngine_GameObject_o *)x), !bVar2)) {
          return 1;
        }
        return 2;
      }
      goto code_r0x000180743da0;
    }
  }
  return 1;
}


