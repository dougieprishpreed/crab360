// RVA 0x75d780


void BehaviorDesigner_Runtime_Tasks_HasExitedCollision__OnCollisionExit
               (BehaviorDesigner_Runtime_Tasks_HasExitedCollision_o *__this,
               UnityEngine_Collision_o *collision,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pBVar1 = this->tag;
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x00018075d860;
  pSVar4 = (System_String_o *)
           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
  bVar3 = System_String__IsNullOrEmpty(pSVar4);
  if (!bVar3) {
    if (collision == (UnityEngine_Collision_o *)0x0) goto code_r0x00018075d860;
    pUVar5 = UnityEngine_Collision__get_gameObject(collision);
    pBVar1 = this->tag;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) ||
       (pSVar4 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018075d860;
    bVar3 = UnityEngine_GameObject__CompareTag(pUVar5,pSVar4);
    if (!bVar3) {
      return;
    }
  }
  if (collision != (UnityEngine_Collision_o *)0x0) {
    __this_00 = this->collidedGameObject;
    pUVar5 = UnityEngine_Collision__get_gameObject(collision);
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)pUVar5,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      this->exitedCollision = true;
      return;
    }
  }
code_r0x00018075d860:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75d870


void BehaviorDesigner_Runtime_Tasks_HasExitedCollision__OnReset
               (Unity_SpriteShape_External_LibTessDotNet_Tess_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_SpriteShape_External_LibTessDotNet_PriorityQueue_MeshUtils_Vertex__o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_pq =
       (Unity_SpriteShape_External_LibTessDotNet_PriorityQueue_MeshUtils_Vertex__o *)0x0;
  ppUVar3 = &this->_pq;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x75d890


void BehaviorDesigner_Runtime_Tasks_HasExitedCollision___ctor
               (BehaviorDesigner_Runtime_Tasks_HasExitedCollision_o *__this,MethodInfo *method)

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


