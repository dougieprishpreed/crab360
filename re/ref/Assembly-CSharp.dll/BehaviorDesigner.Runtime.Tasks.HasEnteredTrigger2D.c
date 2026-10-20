// RVA 0x75d2d0


void BehaviorDesigner_Runtime_Tasks_HasEnteredTrigger2D__OnTriggerEnter2D
               (BehaviorDesigner_Runtime_Tasks_HasEnteredTrigger2D_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pBVar1 = this->tag;
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x00018075d3b0;
  pSVar4 = (System_String_o *)
           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
  bVar3 = System_String__IsNullOrEmpty(pSVar4);
  if (!bVar3) {
    if (other == (UnityEngine_Collider2D_o *)0x0) goto code_r0x00018075d3b0;
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)other);
    pBVar1 = this->tag;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) ||
       (pSVar4 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018075d3b0;
    bVar3 = UnityEngine_GameObject__CompareTag(pUVar5,pSVar4);
    if (!bVar3) {
      return;
    }
  }
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    __this_00 = this->otherGameObject;
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)other);
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)pUVar5,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      this->enteredTrigger = true;
      return;
    }
  }
code_r0x00018075d3b0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75d270


void BehaviorDesigner_Runtime_Tasks_HasEnteredTrigger2D__OnReset
               (BehaviorDesigner_Runtime_Tasks_HasEnteredTrigger2D_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  ppBVar1 = &this->tag;
  this->tag = pBVar4;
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


// RVA 0x75d3c0


void BehaviorDesigner_Runtime_Tasks_HasEnteredTrigger2D___ctor
               (BehaviorDesigner_Runtime_Tasks_HasEnteredTrigger2D_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  this->tag = pBVar1;
  func_0x00018044ee10(&this->tag,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


