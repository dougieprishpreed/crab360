// RVA 0x7712e0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedRect__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedRect_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  float __this_00;
  UnityEngine_Vector4_o UStack_38;
  UnityEngine_Vector4_o aUStack_28 [2];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_38,pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Rect>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                (aUStack_28,pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Rect>_get_Value__
                );
      bVar3 = System_Single__Equals(__this_00,aUStack_28[0].fields.x);
      if (bVar3) {
        bVar3 = System_Single__Equals(UStack_38.fields.y,aUStack_28[0].fields.y);
        if (bVar3) {
          bVar3 = System_Single__Equals(UStack_38.fields.z,aUStack_28[0].fields.z)
          ;
          if (bVar3) {
            bVar3 = System_Single__Equals
                              (UStack_38.fields.w,aUStack_28[0].fields.w);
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


// RVA 0x771280


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedRect__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedRect_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedRect_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedRect_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  UnityEngine_Rect_Fields aUStack_28 [2];
  
  aUStack_28[0].m_XMin = 0.0;
  aUStack_28[0].m_YMin = 0.0;
  aUStack_28[0].m_Width = 0.0;
  aUStack_28[0].m_Height = 0.0;
  pBVar4 = BehaviorDesigner_Runtime_SharedRect__op_Implicit
                     ((UnityEngine_Rect_o *)aUStack_28);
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


