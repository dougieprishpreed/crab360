// RVA 0x789c80


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawRay__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawRay_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector3Int_o UStack_68;
  UnityEngine_Color_Fields UStack_58;
  UnityEngine_Color_Fields aUStack_48 [4];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->start;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_68,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->direction;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_58,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->color;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                  ((UnityEngine_Vector4_o *)&UStack_58,__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Color>_get_Value__);
        aUStack_48[0].r = UStack_58.r;
        aUStack_48[0].g = UStack_58.g;
        UnityEngine_Debug__DrawRay
                  ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_58,
                   (UnityEngine_Color_o *)aUStack_48);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x789b90


void BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawRay__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawRay_o *__this,MethodInfo *method
               )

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


// RVA 0x789dc0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawRay___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityDebug_DrawRay_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedColor_o *pBVar1;
  UnityEngine_Color_Fields UStack_18;
  
  UStack_18.r = 1.0;
  UStack_18.g = 1.0;
  UStack_18.b = 1.0;
  UStack_18.a = 1.0;
  pBVar1 = BehaviorDesigner_Runtime_SharedColor__op_Implicit
                     ((UnityEngine_Color_o *)&UStack_18);
  this->color = pBVar1;
  func_0x00018044ee10(&this->color,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


