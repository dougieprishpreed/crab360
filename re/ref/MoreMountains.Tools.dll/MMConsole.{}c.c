// RVA 0x2048fd0


void MoreMountains_Tools_MMConsole_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMConsole___c_StaticFields *pMVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMConsole_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  MoreMountains_Tools_MMConsole_<>c_TypeInfo->static_fields->__9 =
       (MoreMountains_Tools_MMConsole___c_o *)__this;
  pMVar3 = MoreMountains_Tools_MMConsole_<>c_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2048ba0


UnityEngine_GUIStyle_o *
MoreMountains_Tools_MMConsole_<>c__<_cctor>b__17_0
          (MoreMountains_Tools_MMConsole___c_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GUISkin_o *__this_00;
  UnityEngine_GUIStyle_o *pUVar2;
  
  __this_00 = UnityEngine_GUI__get_skin();
  if (__this_00 != (UnityEngine_GUISkin_o *)0x0) {
    pUVar2 = UnityEngine_GUISkin__GetStyle(__this_00,_Str_label);
    if (*(int *)&(MoreMountains_Tools_MMConsole_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMConsole_TypeInfo);
    }
    if (pUVar2 != (UnityEngine_GUIStyle_o *)0x0) {
      UnityEngine_GUIStyle__set_fontSize
                (pUVar2,MoreMountains_Tools_MMConsole_TypeInfo->static_fields->_fontSize);
      return pUVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_GUIStyle_o *)(*pcVar1)();
  return pUVar2;
}


