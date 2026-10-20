// RVA 0x792530


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsKeyUp__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsKeyUp_o *__this,
                  MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetKeyUpInt(this->key);
  return bVar1 + 1;
}


