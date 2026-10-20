// RVA 0x200bac0


bool MoreMountains_Tools_MMAudioAnalyzer_<Analyze>d__36__MoveNext
               (MoreMountains_Tools_MMAudioAnalyzer__Analyze_d__36_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMAudioAnalyzer_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  MoreMountains_Tools_MMAudioAnalyzer__Analyze_d__36_o *__this_00;
  uint uVar5;
  
  if (1 < (uint)this->__1__state) {
    return false;
  }
  pMVar2 = this->__4__this;
  this->__1__state = -1;
  __this_00 = __this;
  if (pMVar2 == (MoreMountains_Tools_MMAudioAnalyzer_o *)0x0) {
DAT_18200bb76:
    FUN_18044fdc0(__this_00,method);
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  iVar1 = (pMVar2->fields).Mode;
  if (iVar1 != 0) {
    uVar5 = iVar1 - 1;
    method = (MethodInfo *)(ulonglong)uVar5;
    if (uVar5 == 0) {
      __this_00 = (MoreMountains_Tools_MMAudioAnalyzer__Analyze_d__36_o *)
                  (pMVar2->fields).TargetAudioSource;
      if (__this_00 == (MoreMountains_Tools_MMAudioAnalyzer__Analyze_d__36_o *)0x0)
      goto DAT_18200bb76;
      UnityEngine_AudioSource__GetSpectrumData
                ((UnityEngine_AudioSource_o *)__this_00,(pMVar2->fields).RawSpectrum,0,
                 (pMVar2->fields).Window);
      goto code_r0x00018200bb0f;
    }
    if (uVar5 != 1) goto code_r0x00018200bb0f;
  }
  UnityEngine_AudioListener__GetSpectrumData
            ((pMVar2->fields).RawSpectrum,0,(pMVar2->fields).Window);
code_r0x00018200bb0f:
  (*(pMVar2->klass->vtable)._12_ComputeBandLevels.methodPtr)
            (pMVar2,(pMVar2->klass->vtable)._12_ComputeBandLevels.method);
  this->__2__current = (Il2CppObject *)(pMVar2->fields)._sampleIntervalWaitForSeconds;
  func_0x00018044ee10(&this->__2__current);
  this->__1__state = 1;
  return true;
}


// RVA 0x200bb80


void MoreMountains_Tools_MMAudioAnalyzer_<Analyze>d__36__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAudioAnalyzer__Analyze_d__36_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAudioAnalyzer_<Analyze>d__36_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


