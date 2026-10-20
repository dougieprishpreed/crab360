// RVA 0x20801b0


void MoreMountains_TopDownEngine_AIActionRunStart__Initialization
               (MoreMountains_TopDownEngine_AIActionRunStart_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  ulonglong uVar7;
  bool bVar8;
  
  cVar5 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
  ppMVar1 = &this->_character;
  this->_character = pMVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x2080290


void MoreMountains_TopDownEngine_AIActionRunStart__PerformAction
               (MoreMountains_TopDownEngine_AIActionRunStart_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterRun_o *pMVar1;
  code *pcVar2;
  
  if ((this->OnlyRunOnce == false) || (this->_alreadyRan == false)) {
    pMVar1 = this->_characterRun;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterRun_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._40_RunStart.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._40_RunStart.method);
    this->_alreadyRan = true;
  }
  return;
}


// RVA 0x2080270


void MoreMountains_TopDownEngine_AIActionRunStart__OnEnterState
               (MoreMountains_TopDownEngine_AIActionSelfDestruct_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  this->_alreadyRan = false;
  return;
}


