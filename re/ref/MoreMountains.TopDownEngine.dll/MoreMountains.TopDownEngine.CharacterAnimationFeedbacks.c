// RVA 0x2087b00


void MoreMountains_TopDownEngine_CharacterAnimationFeedbacks__WalkStep
               (MoreMountains_TopDownEngine_PickableItem_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->PickedMMFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x2087ae0


void MoreMountains_TopDownEngine_CharacterAnimationFeedbacks__RunStep
               (MoreMountains_TopDownEngine_CharacterAnimationFeedbacks_o *__this,MethodInfo *method
               )

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->RunFeedbacks;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    return;
  }
  return;
}


