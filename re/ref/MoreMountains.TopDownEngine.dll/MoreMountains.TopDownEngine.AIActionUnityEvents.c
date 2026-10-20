// RVA 0x2081be0


void MoreMountains_TopDownEngine_AIActionUnityEvents__TriggerEvent
               (MoreMountains_TopDownEngine_AIActionUnityEvents_o *__this,MethodInfo *method)

{
  if (((this->OnlyPlayWhenEnteringState == false) || (this->_played == false))
     && (this->TargetEvent != (UnityEngine_Events_UnityEvent_o *)0x0)) {
    UnityEngine_Events_UnityEvent__Invoke(this->TargetEvent);
    this->_played = true;
  }
  return;
}


