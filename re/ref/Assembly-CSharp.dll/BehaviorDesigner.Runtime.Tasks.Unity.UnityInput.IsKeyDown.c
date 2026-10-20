// RVA 0x792510


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsKeyDown__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsKeyDown_o *__this,
                  MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetKeyDownInt(this->key);
  return bVar1 + 1;
}


// RVA 0x792500


void BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsKeyDown__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsKeyUp_o *__this,MethodInfo *method
               )

{
  this->key = 0;
  return;
}


