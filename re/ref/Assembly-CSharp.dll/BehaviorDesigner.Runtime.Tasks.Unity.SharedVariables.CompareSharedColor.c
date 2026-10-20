// RVA 0x770690


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedColor__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedColor_o *__this
                  ,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  float __this_00;
  float __this_01;
  float __this_02;
  float __this_03;
  UnityEngine_Vector4_o UStack_18;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_18,pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Color>_get_Value__)
    ;
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                (&UStack_18,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Color>_get_Value__);
      bVar3 = System_Single__Equals(__this_00,UStack_18.fields.x);
      if (bVar3) {
        bVar3 = System_Single__Equals(__this_01,UStack_18.fields.y);
        if (bVar3) {
          bVar3 = System_Single__Equals(__this_02,UStack_18.fields.z);
          if (bVar3) {
            bVar3 = System_Single__Equals(__this_03,UStack_18.fields.w);
            return bVar3 + 1;
          }
        }
      }
      return 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x770630


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedColor__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedColor_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedColor_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedColor_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  UnityEngine_Color_Fields UStack_18;
  
  UStack_18.r = 0.0;
  UStack_18.g = 0.0;
  UStack_18.b = 0.0;
  UStack_18.a = 1.0;
  pBVar4 = BehaviorDesigner_Runtime_SharedColor__op_Implicit
                     ((UnityEngine_Color_o *)&UStack_18);
  ppBVar1 = &this->targetValue;
  this->targetValue = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


