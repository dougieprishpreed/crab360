// RVA 0x200ce70


bool MoreMountains_Tools_MMAudioAnalyzer_<RemapBeat>d__42__MoveNext
               (MoreMountains_Tools_MMAudioAnalyzer__RemapBeat_d__42_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  MoreMountains_Tools_Beat_o *pMVar3;
  MoreMountains_Tools_Beat_o *pMVar4;
  code *pcVar5;
  undefined1 uVar6;
  float fVar7;
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    fVar7 = UnityEngine_Time__get_time();
    this->_remapStartedAt_5__2 = fVar7;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time();
  pMVar3 = this->beat;
  if (pMVar3 != (MoreMountains_Tools_Beat_o *)0x0) {
    if ((pMVar3->fields).RemappedDecay + (pMVar3->fields).RemappedAttack <=
        fVar7 - this->_remapStartedAt_5__2) {
      if (pMVar3 != (MoreMountains_Tools_Beat_o *)0x0) {
        (pMVar3->fields).CurrentValue = 0.0;
        return false;
      }
    }
    else {
      fVar7 = UnityEngine_Time__get_time();
      pMVar3 = this->beat;
      if (pMVar3 != (MoreMountains_Tools_Beat_o *)0x0) {
        if (fVar7 - this->_remapStartedAt_5__2 < (pMVar3->fields).RemappedAttack) {
          fVar7 = UnityEngine_Time__get_time();
          pMVar4 = this->beat;
          if (pMVar4 == (MoreMountains_Tools_Beat_o *)0x0) goto DAT_18200cff7;
          fVar7 = (fVar7 - this->_remapStartedAt_5__2) / (pMVar4->fields).RemappedAttack;
          if (fVar7 < 0.0) {
            fVar7 = 0.0;
          }
          else if (1.0 < fVar7) {
            fVar7 = 1.0;
          }
          (pMVar3->fields).CurrentValue = fVar7 + 0.0;
        }
        fVar7 = UnityEngine_Time__get_time();
        pMVar3 = this->beat;
        if (pMVar3 != (MoreMountains_Tools_Beat_o *)0x0) {
          fVar7 = fVar7 - this->_remapStartedAt_5__2;
          pfVar1 = &(pMVar3->fields).RemappedAttack;
          if (*pfVar1 <= fVar7 && fVar7 != *pfVar1) {
            fVar7 = UnityEngine_Time__get_time();
            pMVar4 = this->beat;
            if (pMVar4 == (MoreMountains_Tools_Beat_o *)0x0) goto DAT_18200cff7;
            fVar7 = ((fVar7 - this->_remapStartedAt_5__2) -
                    (pMVar4->fields).RemappedAttack) / (pMVar4->fields).RemappedDecay;
            if (fVar7 < 0.0) {
              fVar7 = 0.0;
            }
            else if (1.0 < fVar7) {
              fVar7 = 1.0;
            }
            (pMVar3->fields).CurrentValue = fVar7 * -1.0 + 1.0;
          }
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          return true;
        }
      }
    }
  }
DAT_18200cff7:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x200d000


void MoreMountains_Tools_MMAudioAnalyzer_<RemapBeat>d__42__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAudioAnalyzer__RemapBeat_d__42_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAudioAnalyzer_<RemapBeat>d__42_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


