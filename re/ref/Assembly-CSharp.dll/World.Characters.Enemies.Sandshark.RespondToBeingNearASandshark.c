// RVA 0x72f390


int32_t World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark__get_NumNearbySandsharks
                  (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *__this,
                  MethodInfo *method)

{
  System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (cRam0000000184bde970 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                 );
    cRam0000000184bde970 = '\x01';
  }
  pSVar1 = this->_nearbySandsharks;
  if (pSVar1 != (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0) {
    return (pSVar1->fields)._count;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x72f340


bool World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark__get_HasNearbySandsharks
               (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if (cRam0000000184bde971 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                 );
    cRam0000000184bde971 = '\x01';
  }
  pSVar1 = this->_nearbySandsharks;
  if (pSVar1 != (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0) {
    return 0 < (pSVar1->fields)._count;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72f050


void World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark__OnDisable
               (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *pSVar1;
  Helpers_Events_Event_RespondToBeingNearASandshark__int__o *__this_00;
  code *pcVar2;
  
  if (cRam0000000184bde970 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                 );
    cRam0000000184bde970 = '\x01';
  }
  pSVar1 = this->_nearbySandsharks;
  if (pSVar1 != (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0) {
    if (0 < ((System_Collections_Generic_HashSet_T__Fields *)&pSVar1->fields)->_count) {
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar1,
                 _Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_Clear__);
      __this_00 = this->OnNumNearbySandSharkChanged;
      if (__this_00 != (Helpers_Events_Event_RespondToBeingNearASandshark__int__o *)0x0) {
        if (cRam0000000184bde970 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                       );
          cRam0000000184bde970 = '\x01';
        }
        pSVar1 = this->_nearbySandsharks;
        if (pSVar1 == (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0)
        goto code_r0x00018072f10f;
        Helpers_Events_Event<object__int>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                   (pSVar1->fields)._count,
                   _Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>_Invoke__);
      }
    }
    return;
  }
code_r0x00018072f10f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72f120


void World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark__RegisterNearbySandshark
               (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *__this,
               World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *sandShark,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  Helpers_Events_Event_RespondToBeingNearASandshark__int__o *__this_01;
  System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_nearbySandsharks;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)sandShark,
                       _Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_Add__)
    ;
    if ((bVar3) &&
       (__this_01 = this->OnNumNearbySandSharkChanged,
       __this_01 != (Helpers_Events_Event_RespondToBeingNearASandshark__int__o *)0x0)) {
      if (cRam0000000184bde970 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                     );
        cRam0000000184bde970 = '\x01';
      }
      pSVar1 = this->_nearbySandsharks;
      if (pSVar1 == (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0)
      goto code_r0x00018072f1c3;
      Helpers_Events_Event<object__int>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_01,(Il2CppObject *)__this,
                 (pSVar1->fields)._count,
                 _Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>_Invoke__);
    }
    return;
  }
code_r0x00018072f1c3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72f1d0


void World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark__UnregisterNearbySandshark
               (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *__this,
               World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *sandShark,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  Helpers_Events_Event_RespondToBeingNearASandshark__int__o *__this_01;
  System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_nearbySandsharks;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)sandShark,
                       _Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_Remove__
                      );
    if ((bVar3) &&
       (__this_01 = this->OnNumNearbySandSharkChanged,
       __this_01 != (Helpers_Events_Event_RespondToBeingNearASandshark__int__o *)0x0)) {
      if (cRam0000000184bde970 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                     );
        cRam0000000184bde970 = '\x01';
      }
      pSVar1 = this->_nearbySandsharks;
      if (pSVar1 == (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)0x0)
      goto code_r0x00018072f273;
      Helpers_Events_Event<object__int>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_01,(Il2CppObject *)__this,
                 (pSVar1->fields)._count,
                 _Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>_Invoke__);
    }
    return;
  }
code_r0x00018072f273:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72f280


void World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark___ctor
               (World_Characters_Enemies_Sandshark_RespondToBeingNearASandshark_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_TypeInfo
                                 );
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,
             _Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>__ctor__);
  this->_nearbySandsharks =
       (System_Collections_Generic_HashSet_SandSharkSoundWaveDetector__o *)__this_00;
  func_0x00018044ee10(&this->_nearbySandsharks,__this_00);
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<RespondToBeingNearASandshark__int>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>__ctor__);
  this->OnNumNearbySandSharkChanged =
       (Helpers_Events_Event_RespondToBeingNearASandshark__int__o *)__this_01;
  func_0x00018044ee10(&this->OnNumNearbySandSharkChanged,__this_01);
  return;
}


