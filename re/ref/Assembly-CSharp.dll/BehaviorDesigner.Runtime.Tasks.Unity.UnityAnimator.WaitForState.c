// RVA 0x79dba0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  System_String_o *name;
  
  __this_00 = this->stateName;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    name = (System_String_o *)
           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    iVar2 = UnityEngine_Animator__StringToHash(name);
    this->stateHash = iVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79dc80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  BehaviorDesigner_Runtime_SharedString_o *__this_01;
  code *pcVar2;
  bool bVar3;
  uint32_t layerIndex;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar4;
  System_String_o *pSVar5;
  System_String_o *str3;
  uint32_t auStackX_8 [2];
  
  __this_00 = this->targetGameObject;
  auStackX_8[0] = 0;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    go = (UnityEngine_GameObject_o *)
         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                  ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
    y = (UnityEngine_Object_o *)this->prevGameObject;
    bVar3 = UnityEngine_Object__op_Inequality(x,y);
    if (!bVar3) {
      return;
    }
    if (x != (UnityEngine_Object_o *)0x0) {
      pUVar4 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animator>__);
      this->animator = pUVar4;
      func_0x00018044ee10(&this->animator,pUVar4);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
      pBVar1 = this->layer;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        pUVar4 = this->animator;
        layerIndex = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
          bVar3 = UnityEngine_Animator__HasState
                            (pUVar4,layerIndex,this->stateHash);
          if (bVar3) {
            return;
          }
          __this_01 = this->stateName;
          if (__this_01 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
            pSVar5 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
            ;
            pBVar1 = this->layer;
            if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
              auStackX_8[0] =
                   BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
              str3 = System_Int32__ToString((int32_t)auStackX_8);
              pSVar5 = System_String__Concat
                                 (_Str_Error__The_Animator_does_not_have_the_state_,pSVar5,
                                  _Str__on_layer_,str3);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79de80


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  bool bVar2;
  uint32_t layerIndex;
  int32_t iVar3;
  UnityEngine_AnimatorStateInfo_o *pUVar4;
  undefined1 auStack_58 [80];
  
  x = (UnityEngine_Object_o *)this->animator;
  auStack_58._0_4_ = 0;
  auStack_58._4_4_ = 0.0;
  auStack_58._8_4_ = 0.0;
  auStack_58._12_4_ = 0.0;
  auStack_58._32_4_ = 0;
  auStack_58._16_4_ = 0.0;
  auStack_58._20_4_ = 0.0;
  auStack_58._24_4_ = 0.0;
  auStack_58._28_4_ = 0.0;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->layer;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      __this_01 = this->animator;
      layerIndex = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      if (__this_01 != (UnityEngine_Animator_o *)0x0) {
        pUVar4 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                           ((UnityEngine_AnimatorStateInfo_o *)(auStack_58 + 0x28),__this_01,
                            layerIndex);
        auStack_58._0_4_ = (pUVar4->fields).m_Name;
        auStack_58._4_4_ = (pUVar4->fields).m_Path;
        auStack_58._8_4_ = (pUVar4->fields).m_FullPath;
        auStack_58._12_4_ = (pUVar4->fields).m_NormalizedTime;
        auStack_58._16_4_ = (pUVar4->fields).m_Length;
        auStack_58._20_4_ = (pUVar4->fields).m_Speed;
        auStack_58._24_4_ = (pUVar4->fields).m_SpeedMultiplier;
        auStack_58._28_4_ = (pUVar4->fields).m_Tag;
        auStack_58._32_4_ = (pUVar4->fields).m_Loop;
        iVar3 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                          ((UnityEngine_Touch_o *)auStack_58);
        return (iVar3 != this->stateHash) + 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x79dc00


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState_o *__this,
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


// RVA 0x79dfc0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_WaitForState_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(-1);
  this->layer = pBVar1;
  func_0x00018044ee10(&this->layer,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


