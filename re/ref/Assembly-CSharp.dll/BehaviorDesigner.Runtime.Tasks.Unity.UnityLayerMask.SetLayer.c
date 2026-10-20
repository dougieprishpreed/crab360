// RVA 0x7997d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityLayerMask_SetLayer__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityLayerMask_SetLayer_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_String_o *layerName;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar3 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar3 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar3);
    __this_01 = this->layerName;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      layerName = (System_String_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      iVar2 = UnityEngine_LayerMask__NameToLayer(layerName);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__set_layer(pUVar3,iVar2);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x799770


void BehaviorDesigner_Runtime_Tasks_Unity_UnityLayerMask_SetLayer__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityLayerMask_SetLayer_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ppBVar1 = &this->targetGameObject;
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x799880


void BehaviorDesigner_Runtime_Tasks_Unity_UnityLayerMask_SetLayer___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityLayerMask_SetLayer_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_Default);
  this->layerName = pBVar1;
  func_0x00018044ee10(&this->layerName,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


