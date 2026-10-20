// RVA 0x205f4b0


void MoreMountains_Tools_MMCountdown__DebugSetNewCurrentTime
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._15_SetCurrentTime.methodPtr)
            (__this,this->DebugNewCurrentTime,
             (__this->klass->vtable)._15_SetCurrentTime.method);
  return;
}


// RVA 0x205f650


void MoreMountains_Tools_MMCountdown__Start
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_UI_Text_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Text>__);
    this->_text = pUVar2;
    func_0x00018044ee10(&this->_text,pUVar2);
                                            (*(__this->klass->vtable)._5_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._5_Initialization.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205f4d0


void MoreMountains_Tools_MMCountdown__Initialization
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar3;
  bool bVar4;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be707c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMCountdown_MMCountdownFloor>_GetEnumerator__
                 );
    cRam0000000184be707c = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  this->_lastUnitValue = (int)this->CurrentTime;
  fVar2 = this->CountdownFrom;
  pfVar1 = &this->CountdownTo;
  this->Direction = (uint)(*pfVar1 <= fVar2 && fVar2 != *pfVar1);
  this->CurrentTime = this->CountdownFrom;
  if (this->AutoStart != false) {
    (*(__this->klass->vtable)._11_StartCountdown.methodPtr)
              (__this,(__this->klass->vtable)._11_StartCountdown.method);
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Floors;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_List<MMCountdown_MMCountdownFloor>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMCountdown_MMCountdownFloor>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_MoveNext__
                        );
      if (!bVar4) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_Dispose__
                   ,method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      *(float *)((longlong)&pIStack_18[1].klass + 4) = this->CountdownFrom;
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205f880


void MoreMountains_Tools_MMCountdown__Update
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  if (this->_countdowning != false) {
    (*(__this->klass->vtable)._7_UpdateTime.methodPtr)
              (__this,(__this->klass->vtable)._7_UpdateTime.method);
    (*(__this->klass->vtable)._8_UpdateText.methodPtr)
              (__this,(__this->klass->vtable)._8_UpdateText.method);
    (*(__this->klass->vtable)._10_CheckForFloors.methodPtr)
              (__this,(__this->klass->vtable)._10_CheckForFloors.method);
                                            (*(__this->klass->vtable)._9_CheckForEnd.methodPtr)
              (__this,(__this->klass->vtable)._9_CheckForEnd.method);
    return;
  }
  return;
}


// RVA 0x205f820


void MoreMountains_Tools_MMCountdown__UpdateTime
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->CurrentTime;
  if (this->Direction != 1) {
    fVar2 = UnityEngine_Time__get_deltaTime();
    this->CurrentTime = fVar2 * this->CountdownSpeed + fVar1;
    return;
  }
  fVar2 = UnityEngine_Time__get_deltaTime();
  this->CurrentTime = fVar1 - fVar2 * this->CountdownSpeed;
  return;
}


// RVA 0x205f6e0


void MoreMountains_Tools_MMCountdown__UpdateText
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *pSVar5;
  float fVar6;
  float extraout_XMM0_Da;
  
  fVar6 = UnityEngine_Time__get_time();
  fVar6 = fVar6 - this->_lastRefreshAt;
  pfVar1 = &this->RefreshFrequency;
  if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
    pUVar2 = this->_text;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pfVar1 = &this->CurrentTime;
      if (this->FormatMethod == 0) {
        pSVar5 = this->Format;
        fVar6 = extraout_XMM0_Da;
        if (this->FloorValues != false) {
          fVar6 = (float)func_0x0001804e4f20(*pfVar1);
        }
        pSVar5 = System_Single__ToString(fVar6,pSVar5);
      }
      else {
        pSVar5 = MoreMountains_Tools_MMTime__FloatToTimeString
                           (*pfVar1,this->Hours,this->Minutes,
                            this->Seconds,this->Milliseconds,(MethodInfo *)0x0
                           );
      }
      pUVar2 = this->_text;
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,pSVar5,(pUVar2->klass->vtable)._75_set_text.method);
    }
    if (this->CountdownRefreshEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke
                (this->CountdownRefreshEvent);
    }
    fVar6 = UnityEngine_Time__get_time();
    this->_lastRefreshAt = fVar6;
  }
  return;
}


// RVA 0x205f230


void MoreMountains_Tools_MMCountdown__CheckForEnd
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  
  if (this->Infinite == false) {
    fVar1 = this->CountdownTo;
    fVar2 = this->CurrentTime;
    if (this->Direction == 0) {
      bVar3 = fVar2 < fVar1;
    }
    else {
      bVar3 = fVar1 < fVar2;
    }
    if (!bVar3) {
      if (this->CountdownCompleteEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke
                  (this->CountdownCompleteEvent);
      }
      if (this->PingPong == false) {
        if (this->AutoReset != false) {
          this->CurrentTime = this->CountdownFrom;
          this->_countdowning = true;
          return;
        }
        this->CurrentTime = this->CountdownTo;
        this->_countdowning = false;
        return;
      }
      fVar1 = this->CountdownTo;
      this->Direction = (uint)(this->Direction == 0);
      this->CountdownTo = this->CountdownFrom;
      this->CountdownFrom = fVar1;
      this->_countdowning = true;
    }
  }
  return;
}


// RVA 0x205f2f0


void MoreMountains_Tools_MMCountdown__CheckForFloors
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  MethodInfo *method_00;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  undefined1 auStack_38 [8];
  void *pvStack_30;
  Il2CppObject *pIStack_28;
  
  if (cRam0000000184be707e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMCountdown_MMCountdownFloor>_GetEnumerator__
                 );
    cRam0000000184be707e = '\x01';
  }
  auStack_38 = (undefined1  [8])0x0;
  pvStack_30 = (void *)0x0;
  pIStack_28 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Floors;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMCountdown_MMCountdownFloor>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMCountdown_MMCountdownFloor>_GetEnumerator__);
  auStack_38 = (undefined1  [8])auStack_50._0_8_;
  pvStack_30 = (void *)auStack_50._8_8_;
  pIStack_28 = pIStack_40;
  auStack_50._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
  while( true ) {
    bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                       _Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_MoveNext__
                      );
    pIVar4 = pIStack_28;
    if (!bVar5) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                 _Method_System_Collections_Generic_List_Enumerator<MMCountdown_MMCountdownFloor>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_28 == (Il2CppObject *)0x0) break;
    if (*(float *)&pIStack_28[1].klass <=
        ABS(this->CurrentTime - *(float *)((longlong)&pIStack_28[1].klass + 4))) {
      if (pIStack_28[1].monitor != (void *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke
                  ((UnityEngine_Events_UnityEvent_o *)pIStack_28[1].monitor);
      }
      fVar1 = *(float *)((longlong)&pIVar4[1].klass + 4);
      fVar2 = this->CountdownFrom;
      if (this->Direction == 1) {
        if (fVar1 == fVar2) {
          *(float *)((longlong)&pIVar4[1].klass + 4) = fVar2 - *(float *)&pIVar4[1].klass;
        }
        else {
          *(float *)((longlong)&pIVar4[1].klass + 4) = fVar1 - *(float *)&pIVar4[1].klass;
        }
      }
      else if (fVar1 == fVar2) {
        *(float *)((longlong)&pIVar4[1].klass + 4) = *(float *)&pIVar4[1].klass + fVar2;
      }
      else {
        *(float *)((longlong)&pIVar4[1].klass + 4) = fVar1 + *(float *)&pIVar4[1].klass;
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x205f640


void MoreMountains_Tools_MMCountdown__StartCountdown
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  this->_countdowning = true;
  return;
}


// RVA 0x205f6d0


void MoreMountains_Tools_MMCountdown__StopCountdown
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  this->_countdowning = false;
  return;
}


// RVA 0x205f620


void MoreMountains_Tools_MMCountdown__ResetCountdown
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  this->CurrentTime = this->CountdownFrom;
                                          (*(__this->klass->vtable)._5_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._5_Initialization.method);
  return;
}


// RVA 0x205f210


void MoreMountains_Tools_MMCountdown__ChangeDirection
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  float fVar1;
  
  this->Direction = (uint)(this->Direction != 1);
  fVar1 = this->CountdownTo;
  this->CountdownTo = this->CountdownFrom;
  this->CountdownFrom = fVar1;
  return;
}


// RVA 0x15a11e0


void UnityEngine_UIElements_ChangeEvent<float>__set_previousValue
               (UnityEngine_UIElements_PanelEventHandler_PointerEvent_o *__this,float value,
               MethodInfo *method)

{
  this->_twist_k__BackingField = value;
  return;
}


// RVA 0x205f8f0


void MoreMountains_Tools_MMCountdown___ctor
               (MoreMountains_Tools_MMCountdown_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->CountdownFrom = 60.0;
  this->FormatMethod = 1;
  this->FloorValues = true;
  this->Format = _Str_00_00;
  func_0x00018044ee10(&this->Format,_Str_00_00);
  this->Minutes = true;
  this->Seconds = true;
  this->AutoStart = true;
  this->RefreshFrequency = 0.02;
  this->CountdownSpeed = 1.0;
  this->DebugNewCurrentTime = 5.0;
  return;
}


