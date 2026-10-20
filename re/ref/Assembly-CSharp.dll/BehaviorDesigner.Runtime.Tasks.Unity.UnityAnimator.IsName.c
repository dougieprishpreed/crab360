// RVA 0x792690


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_IsName__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_IsName_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar3;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    go = (UnityEngine_GameObject_o *)
         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                  ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
    y = (UnityEngine_Object_o *)this->prevGameObject;
    bVar2 = UnityEngine_Object__op_Inequality(x,y);
    if (bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180792770;
      pUVar3 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animator>__);
      this->animator = pUVar3;
      func_0x00018044ee10(&this->animator,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180792770:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x792780


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_IsName__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_IsName_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  BehaviorDesigner_Runtime_SharedString_o *__this_02;
  code *pcVar1;
  bool bVar2;
  uint32_t layerIndex;
  int32_t iVar3;
  UnityEngine_AnimatorStateInfo_o *pUVar4;
  System_String_o *name;
  UnityEngine_AnimatorStateInfo_Fields UStack_58;
  UnityEngine_AnimatorStateInfo_o UStack_30;
  
  x = (UnityEngine_Object_o *)this->animator;
  UStack_58.m_Name = 0;
  UStack_58.m_Path = 0;
  UStack_58.m_FullPath = 0;
  UStack_58.m_NormalizedTime = 0.0;
  UStack_58.m_Loop = 0;
  UStack_58.m_Length = 0.0;
  UStack_58.m_Speed = 0.0;
  UStack_58.m_SpeedMultiplier = 0.0;
  UStack_58.m_Tag = 0;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->index;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      __this_01 = this->animator;
      layerIndex = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      if (__this_01 != (UnityEngine_Animator_o *)0x0) {
        pUVar4 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                           (&UStack_30,__this_01,layerIndex);
        __this_02 = this->name;
        UStack_58.m_Name = (pUVar4->fields).m_Name;
        UStack_58.m_Path = (pUVar4->fields).m_Path;
        UStack_58.m_FullPath = (pUVar4->fields).m_FullPath;
        UStack_58.m_NormalizedTime = (pUVar4->fields).m_NormalizedTime;
        UStack_58.m_Length = (pUVar4->fields).m_Length;
        UStack_58.m_Speed = (pUVar4->fields).m_Speed;
        UStack_58.m_SpeedMultiplier = (pUVar4->fields).m_SpeedMultiplier;
        UStack_58.m_Tag = (pUVar4->fields).m_Tag;
        UStack_58.m_Loop = (pUVar4->fields).m_Loop;
        if (__this_02 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
          name = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          bVar2 = UnityEngine_AnimatorStateInfo__IsName
                            ((UnityEngine_AnimatorStateInfo_o *)&UStack_58,name);
          return bVar2 + 1;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x792610


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_IsName__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_IsName_o *__this,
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


