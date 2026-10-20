// RVA 0x7d6ef0


Helpers_CoroutineRunner_o * Helpers_CoroutineRunner__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *target;
  Helpers_CoroutineRunner_o *pHVar3;
  
  pHVar3 = Helpers_CoroutineRunner_TypeInfo->static_fields->__instance;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pHVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    target = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              ((UnityEngine_GameObject_o *)target,_Str_Coroutine_Runner);
    UnityEngine_Object__DontDestroyOnLoad(target);
    if (target == (UnityEngine_Object_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pHVar3 = (Helpers_CoroutineRunner_o *)(*pcVar1)();
      return pHVar3;
    }
    pHVar3 = (Helpers_CoroutineRunner_o *)
             UnityEngine_GameObject__AddComponent<object>
                       ((UnityEngine_GameObject_o *)target,
                        _Method_UnityEngine_GameObject_AddComponent<CoroutineRunner>__);
    Helpers_CoroutineRunner_TypeInfo->static_fields->__instance = pHVar3;
    func_0x00018044ee10(Helpers_CoroutineRunner_TypeInfo->static_fields,pHVar3);
  }
  return Helpers_CoroutineRunner_TypeInfo->static_fields->__instance;
}


// RVA 0x7d6ea0


void Helpers_CoroutineRunner__OnDestroy(Helpers_CoroutineRunner_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_CoroutineRunner_StaticFields *pHVar3;
  ulonglong uVar4;
  bool bVar5;
  
  Helpers_CoroutineRunner_TypeInfo->static_fields->__instance = (Helpers_CoroutineRunner_o *)0x0;
  pHVar3 = Helpers_CoroutineRunner_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pHVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pHVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


