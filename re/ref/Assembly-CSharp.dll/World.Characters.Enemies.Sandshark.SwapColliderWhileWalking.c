// RVA 0x732230


void World_Characters_Enemies_Sandshark_SwapColliderWhileWalking__Start
               (World_Characters_Enemies_Sandshark_SwapColliderWhileWalking_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  code *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184bde98d == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_Sandshark_SwapColliderWhileWalking_OnMovementStateChanged__
                 );
    cRam0000000184bde98d = '\x01';
  }
  pMVar4 = this->_character;
  if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  ppMVar1 = &this->_movementStates;
  this->_movementStates = (pMVar4->fields).MovementState;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x7320b0


void World_Characters_Enemies_Sandshark_SwapColliderWhileWalking__OnDestroy
               (World_Characters_Enemies_Sandshark_SwapColliderWhileWalking_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  code *pcVar2;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_MovementStates__c *pMVar3
  ;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar5;
  longlong lVar6;
  
  if (cRam0000000184bde98e == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_Sandshark_SwapColliderWhileWalking_OnMovementStateChanged__
                 );
    cRam0000000184bde98e = '\x01';
  }
  if (this->_movementStates !=
      (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    pMVar1 = this->_movementStates;
    pMVar5 = (pMVar1->fields).OnStateChange;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pSVar4 = System_Delegate__Remove((System_Delegate_o *)pMVar5,pSVar4);
    pMVar3 = 
    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
    ;
    if (pSVar4 == (System_Delegate_o *)0x0) {
      (pMVar1->fields).OnStateChange =
           (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
      lVar6 = 0;
    }
    else {
      pMVar5 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
               func_0x00018044ee30(pSVar4,
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                  );
      if (pMVar5 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
        FUN_18044ee50(pSVar4,pMVar3);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnStateChange = pMVar5;
      pMVar3 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
      ;
      lVar6 = func_0x00018044ee30(pSVar4,
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                 );
      if (lVar6 == 0) {
        FUN_18044ee50(pSVar4,pMVar3);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnStateChange,lVar6);
  }
  return;
}


// RVA 0x7321b0


void World_Characters_Enemies_Sandshark_SwapColliderWhileWalking__OnMovementStateChanged
               (World_Characters_Enemies_Sandshark_SwapColliderWhileWalking_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar3;
  code *pcVar4;
  int iVar5;
  
  pMVar1 = this->_character;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pMVar2 = (pMVar1->fields).MovementState,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)) {
    iVar5 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    __this_00 = (UnityEngine_Behaviour_o *)this->_regularCollider;
    if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_00,iVar5 != 3);
      obj = this->_walkingCollider;
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,iVar5 == 3,0);
          DAT_184bf303b = '\x01';
        }
        if (obj != (UnityEngine_Collider2D_o *)0x0) {
          lVar3 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar3,iVar5 == 3);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


