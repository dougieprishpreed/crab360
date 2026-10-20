// RVA 0x771bb0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedVector4__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedVector4_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector4_o UStack_38;
  UnityEngine_Vector4_o aUStack_28 [2];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_38,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector4>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                (aUStack_28,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector4>_get_Value__);
      if ((((UStack_38.fields.x == aUStack_28[0].fields.x) &&
           (UStack_38.fields.y == aUStack_28[0].fields.y)) &&
          (UStack_38.fields.z == aUStack_28[0].fields.z)) &&
         (UStack_38.fields.w == aUStack_28[0].fields.w)) {
        return 2;
      }
      return 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x771b00


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedVector4__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedVector4_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector4_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Vector4_StaticFields *pUVar4;
  BehaviorDesigner_Runtime_SharedVector4_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Vector4_Fields UStack_18;
  
  pUVar4 = UnityEngine_Vector4_TypeInfo->static_fields;
  UStack_18.x = (pUVar4->zeroVector).fields.x;
  UStack_18.y = (pUVar4->zeroVector).fields.y;
  UStack_18.z = (pUVar4->zeroVector).fields.z;
  UStack_18.w = (pUVar4->zeroVector).fields.w;
  pBVar5 = BehaviorDesigner_Runtime_SharedVector4__op_Implicit
                     ((UnityEngine_Vector4_o *)&UStack_18);
  ppBVar1 = &this->targetValue;
  this->targetValue = pBVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


