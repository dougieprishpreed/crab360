// RVA 0x207a4a0


void MoreMountains_TopDownEngine_AIActionMMFeedbacks__PlayFeedbacks
               (MoreMountains_TopDownEngine_AIActionMMFeedbacks_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if ((this->OnlyPlayWhenEnteringState == false) || (this->_played == false))
  {
    pMVar1 = this->TargetFeedbacks;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    if (this->SetTargetGameObjectActive != false) {
      pMVar1 = this->TargetFeedbacks;
      if ((pMVar1 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) ||
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pMVar1),
         __this_00 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018207a550;
      UnityEngine_GameObject__SetActive(__this_00,true);
    }
    pMVar1 = this->TargetFeedbacks;
    if (pMVar1 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
code_r0x00018207a550:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    this->_played = true;
  }
  return;
}


// RVA 0x207a480


void MoreMountains_TopDownEngine_AIActionMMFeedbacks__OnEnterState
               (MoreMountains_TopDownEngine_AIActionMMFeedbacks_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  this->_played = false;
  return;
}


// RVA 0x207a560


void MoreMountains_TopDownEngine_AIActionMMFeedbacks___ctor
               (MoreMountains_TopDownEngine_AIActionUnityEvents_o *__this,MethodInfo *method)

{
  this->OnlyPlayWhenEnteringState = true;
  return;
}


