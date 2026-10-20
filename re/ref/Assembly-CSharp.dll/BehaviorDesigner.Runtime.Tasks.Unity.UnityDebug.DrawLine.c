// RVA 0x789960


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawLine__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawLine_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_02;
  code *pcVar2;
  bool depthTest;
  int32_t iVar3;
  float duration;
  UnityEngine_Vector3Int_o UStack_78;
  UnityEngine_Vector3Int_o UStack_68;
  UnityEngine_Color_o aUStack_58 [5];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->start;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_78,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->end;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                (&UStack_68,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->color;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                  ((UnityEngine_Vector4_o *)aUStack_58,__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Color>_get_Value__);
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->duration;
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          duration = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (__this_01,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          __this_02 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->depthTest;
          if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
            depthTest = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                  (__this_02,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                                  );
            UnityEngine_Debug__DrawLine
                      ((UnityEngine_Vector3_o *)&UStack_78,(UnityEngine_Vector3_o *)&UStack_68,
                       aUStack_58,duration,depthTest);
            return 2;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x789840


void BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawLine__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawLine_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector3_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar4->zeroVector).fields.x;
  UStack_18.y = (pUVar4->zeroVector).fields.y;
  UStack_18.z = (pUVar4->zeroVector).fields.z;
  pBVar5 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  ppBVar1 = &this->start;
  this->start = pBVar5;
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


// RVA 0x789b30


void BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawLine___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawLine_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedColor_o *pBVar1;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar2;
  UnityEngine_Color_Fields UStack_18;
  
  UStack_18.r = 1.0;
  UStack_18.g = 1.0;
  UStack_18.b = 1.0;
  UStack_18.a = 1.0;
  pBVar1 = BehaviorDesigner_Runtime_SharedColor__op_Implicit
                     ((UnityEngine_Color_o *)&UStack_18);
  this->color = pBVar1;
  func_0x00018044ee10(&this->color);
  pBVar2 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->depthTest = pBVar2;
  func_0x00018044ee10(&this->depthTest,pBVar2);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


