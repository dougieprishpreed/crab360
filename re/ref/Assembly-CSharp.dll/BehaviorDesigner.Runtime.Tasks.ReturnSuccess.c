// RVA 0x766020


int32_t BehaviorDesigner_Runtime_Tasks_ReturnSuccess__Decorate
                  (BehaviorDesigner_Runtime_Tasks_ReturnSuccess_o *__this,int32_t status,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 2;
  if (status != 1) {
    iVar1 = status;
  }
  return iVar1;
}


