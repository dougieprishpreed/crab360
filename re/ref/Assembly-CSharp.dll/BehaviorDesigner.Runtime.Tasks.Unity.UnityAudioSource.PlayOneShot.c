// RVA 0x795de0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180795ec0;
      pUVar3 = (UnityEngine_AudioSource_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
      this->audioSource = pUVar3;
      func_0x00018044ee10(&this->audioSource,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180795ec0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x795ed0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedObject_o *__this_00;
  UnityEngine_AudioSource_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_AudioClip_o *pUVar4;
  UnityEngine_AudioClip_o *clip;
  float volumeScale;
  
  x = (UnityEngine_Object_o *)this->audioSource;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->clip;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedObject_o *)0x0) {
      __this_01 = this->audioSource;
      pUVar4 = (UnityEngine_AudioClip_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<Object>_get_Value__);
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->volumeScale;
      if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        volumeScale = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                (__this_02,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
        ;
        if (__this_01 != (UnityEngine_AudioSource_o *)0x0) {
          clip = (UnityEngine_AudioClip_o *)0x0;
          if (pUVar4 != (UnityEngine_AudioClip_o *)0x0) {
            if ((Il2CppClass *)pUVar4->klass == (Il2CppClass *)UnityEngine_AudioClip_TypeInfo) {
              clip = pUVar4;
            }
            if (clip == (UnityEngine_AudioClip_o *)0x0) {
              FUN_18044ee50(pUVar4,UnityEngine_AudioClip_TypeInfo);
              pcVar1 = (code *)swi(3);
              iVar3 = (*pcVar1)();
              return iVar3;
            }
          }
          UnityEngine_AudioSource__PlayOneShot(__this_01,clip,volumeScale);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_AudioSource_is_null);
  return 1;
}


// RVA 0x795d80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot_o *__this,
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


// RVA 0x796030


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_PlayOneShot_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->volumeScale = pBVar1;
  func_0x00018044ee10(&this->volumeScale,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


