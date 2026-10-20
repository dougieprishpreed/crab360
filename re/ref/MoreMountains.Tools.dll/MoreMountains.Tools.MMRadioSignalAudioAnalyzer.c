// RVA 0x20680b0


void MoreMountains_Tools_MMRadioSignalAudioAnalyzer__Shake
               (MoreMountains_Tools_MMRadioSignalAudioAnalyzer_o *__this,MethodInfo *method)

{
  uint uVar1;
  MoreMountains_Tools_MMAudioAnalyzer_o *pMVar2;
  MoreMountains_Tools_Beat_array *pMVar3;
  code *pcVar4;
  
  pMVar2 = this->TargetAnalyzer;
  if ((pMVar2 != (MoreMountains_Tools_MMAudioAnalyzer_o *)0x0) &&
     (pMVar3 = (pMVar2->fields).Beats, pMVar3 != (MoreMountains_Tools_Beat_array *)0x0)) {
    uVar1 = this->BeatID;
    if ((uint)pMVar3->max_length <= uVar1) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pMVar3->m_Items[(int)uVar1] != (MoreMountains_Tools_Beat_o *)0x0) {
      this->super.CurrentLevel =
           (pMVar3->m_Items[(int)uVar1]->fields).CurrentValue *
           this->super.GlobalMultiplier;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


