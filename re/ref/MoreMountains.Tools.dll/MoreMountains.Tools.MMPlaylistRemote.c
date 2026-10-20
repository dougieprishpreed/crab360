// RVA 0x1ffea50


void MoreMountains_Tools_MMPlaylistRemote__Play
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *pMVar2;
  
  iVar1 = this->Channel;
  pMVar2 = MoreMountains_Tools_MMPlaylistPlayEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *)0x0) {
                                            (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,iVar1,(pMVar2->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x1ffe8d0


void MoreMountains_Tools_MMPlaylistRemote__Pause
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *pMVar2;
  
  iVar1 = this->Channel;
  pMVar2 = MoreMountains_Tools_MMPlaylistPauseEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *)0x0) {
                                            (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,iVar1,(pMVar2->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x1ffeab0


void MoreMountains_Tools_MMPlaylistRemote__Stop
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *pMVar2;
  
  iVar1 = this->Channel;
  pMVar2 = MoreMountains_Tools_MMPlaylistStopEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *)0x0) {
                                            (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,iVar1,(pMVar2->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x1ffe930


void MoreMountains_Tools_MMPlaylistRemote__PlayNextTrack
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *pMVar2;
  
  iVar1 = this->Channel;
  pMVar2 = MoreMountains_Tools_MMPlaylistPlayNextEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *)0x0) {
                                            (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,iVar1,(pMVar2->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x1ffe990


void MoreMountains_Tools_MMPlaylistRemote__PlaySelectedTrack
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *pMVar3;
  
  iVar1 = this->Channel;
  iVar2 = this->TrackNumber;
  pMVar3 = MoreMountains_Tools_MMPlaylistPlayIndexEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar3 != (MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar3->fields).super.super.invoke_impl)
              ((pMVar3->fields).super.super.method_code,iVar1,iVar2,
               (pMVar3->fields).super.super.method);
  }
  return;
}


// RVA 0x1ffe9f0


void MoreMountains_Tools_MMPlaylistRemote__PlayTrack
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,int32_t trackIndex,MethodInfo *method
               )

{
  int32_t iVar1;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *pMVar2;
  
  iVar1 = this->Channel;
  pMVar2 = MoreMountains_Tools_MMPlaylistPlayIndexEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,iVar1,trackIndex,
               (pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x1ffe830


void MoreMountains_Tools_MMPlaylistRemote__OnTriggerEnter
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,UnityEngine_Collider2D_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (this->PlaySelectedTrackOnTriggerEnter != false) {
    if (collider == (UnityEngine_Collider2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_Component__CompareTag
                      ((UnityEngine_Component_o *)collider,this->TriggerTag);
    if (bVar2) {
                                              (*(__this->klass->vtable)._8_PlaySelectedTrack.methodPtr)
                (__this,(__this->klass->vtable)._8_PlaySelectedTrack.method);
      return;
    }
  }
  return;
}


// RVA 0x1ffe880


void MoreMountains_Tools_MMPlaylistRemote__OnTriggerExit
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,UnityEngine_Collider2D_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (this->PlaySelectedTrackOnTriggerExit != false) {
    if (collider == (UnityEngine_Collider2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_Component__CompareTag
                      ((UnityEngine_Component_o *)collider,this->TriggerTag);
    if (bVar2) {
                                              (*(__this->klass->vtable)._8_PlaySelectedTrack.methodPtr)
                (__this,(__this->klass->vtable)._8_PlaySelectedTrack.method);
      return;
    }
  }
  return;
}


// RVA 0x1ffeb10


void MoreMountains_Tools_MMPlaylistRemote___ctor
               (MoreMountains_Tools_MMPlaylistRemote_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->PlaySelectedTrackOnTriggerEnter = true;
  this->TriggerTag = _Str_Player;
  func_0x00018044ee10(&this->TriggerTag,_Str_Player);
  return;
}


