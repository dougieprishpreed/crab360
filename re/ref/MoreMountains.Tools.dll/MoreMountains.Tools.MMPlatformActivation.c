// RVA 0x1ffd5f0


void MoreMountains_Tools_MMPlatformActivation__Process
               (MoreMountains_Tools_MMPlatformActivation_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._8_DisableIfNeeded.methodPtr)
            (__this,(ulonglong)(uint)this->UNITY_STANDALONE_WIN,_Str_Windows,
             (__this->klass->vtable)._8_DisableIfNeeded.method);
                                          (*(__this->klass->vtable)._8_DisableIfNeeded.methodPtr)
            (__this,(ulonglong)(uint)this->UNITY_STANDALONE,_Str_Standalone,
             (__this->klass->vtable)._8_DisableIfNeeded.method);
  return;
}


// RVA 0x1ffd4b0


void MoreMountains_Tools_MMPlatformActivation__DisableIfNeeded
               (MoreMountains_Tools_MMPlatformActivation_o *__this,int32_t platform,
               System_String_o *platformName,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_String_o *pSVar4;
  System_Object_array *args;
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeInHierarchy(pUVar3);
    if ((bVar2) && (platform == 1)) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000181ffd5db;
      UnityEngine_GameObject__SetActive(pUVar3,false);
      if (this->DebugToTheConsole != false) {
        pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000181ffd5db;
        pSVar4 = (System_String_o *)func_0x00018347d990(pUVar3,0);
        pSVar4 = System_String__Concat
                           (pSVar4,_Str__got_disabled_via_MMPlatformActivation__platform___,
                            platformName,_Str__);
        args = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
        UnityEngine_Debug__LogFormat(pSVar4,args);
      }
    }
    return;
  }
code_r0x000181ffd5db:
  /*NullRef*/ THROW();
  return;
}


