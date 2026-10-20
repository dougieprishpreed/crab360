// RVA 0x781e80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartColor__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartColor_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_ParticleSystem_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180781f60;
      pUVar3 = (UnityEngine_ParticleSystem_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
      this->particleSystem = pUVar3;
      func_0x00018044ee10(&this->particleSystem,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180781f60:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x781f70


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartColor__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartColor_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_ParticleSystem_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar4;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  UnityEngine_Color_o UStack_98;
  UnityEngine_ParticleSystem_MinMaxGradient_Fields UStack_88;
  UnityEngine_ParticleSystem_MinMaxGradient_o UStack_48;
  
  x = (UnityEngine_Object_o *)this->particleSystem;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->particleSystem;
    if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this_00);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->startColor;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                  ((UnityEngine_Vector4_o *)&UStack_98,__this_01,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Color>_get_Value__);
        pUVar4 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit
                           (&UStack_48,&UStack_98);
        UStack_88.m_Mode = (pUVar4->fields).m_Mode;
        UStack_88._4_4_ = *(undefined4 *)&(pUVar4->fields).field_0x4;
        UStack_88.m_GradientMin = (pUVar4->fields).m_GradientMin;
        UStack_88.m_GradientMax = (pUVar4->fields).m_GradientMax;
        UStack_88.m_ColorMin.fields.r = (pUVar4->fields).m_ColorMin.fields.r;
        UStack_88.m_ColorMin.fields.g = (pUVar4->fields).m_ColorMin.fields.g;
        UStack_88.m_ColorMin.fields.b = (pUVar4->fields).m_ColorMin.fields.b;
        UStack_88.m_ColorMin.fields.a = (pUVar4->fields).m_ColorMin.fields.a;
        UStack_88.m_ColorMax.fields.r = (pUVar4->fields).m_ColorMax.fields.r;
        UStack_88.m_ColorMax.fields.g = (pUVar4->fields).m_ColorMax.fields.g;
        UStack_88.m_ColorMax.fields.b = (pUVar4->fields).m_ColorMax.fields.b;
        UStack_88.m_ColorMax.fields.a = (pUVar4->fields).m_ColorMax.fields.a;
        UnityEngine_ParticleSystem_MainModule__set_startColor
                  ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8,
                   (UnityEngine_ParticleSystem_MinMaxGradient_o *)&UStack_88);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_ParticleSystem_is_null);
  return 1;
}


// RVA 0x773960


void BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartColor__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityLight_SetColor_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  ppBVar3 = &this->targetGameObject;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


