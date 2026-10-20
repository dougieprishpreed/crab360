// RVA 0x5cbae0


void StovePCSDKManager__Awake(StovePCSDKManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  obj = UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)obj,_Str_target);
    }
    if (_DAT_184bf3378 == (code *)0x0) {
      _DAT_184bf3378 = (code *)FUN_18044fe30(&UNK_183ad0b90);
    }
                                            (*_DAT_184bf3378)(lVar1);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_target);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cbe40


void StovePCSDKManager__OnDestroy(StovePCSDKManager_o *__this,MethodInfo *method)

{
  int iVar1;
  undefined *puStack_38;
  undefined *puStack_30;
  undefined *puStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_14;
  undefined1 uStack_c;
  
  if (this->runcallbackCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    puStack_30 = &UNK_1805cbe5c;
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->runcallbackCoroutine);
    this->runcallbackCoroutine = (UnityEngine_Coroutine_o *)0x0;
    puStack_30 = &UNK_1805cbe6f;
    func_0x00018044ee10(&this->runcallbackCoroutine,0);
  }
  if (pcRam0000000184be98f0 == (code *)0x0) {
    puStack_38 = &UNK_183ab1ef8;
    puStack_30 = (undefined *)0xa;
    puStack_28 = &UNK_183ab1f10;
    uStack_20 = 0xe;
    uStack_18 = 1;
    uStack_14 = 2;
    uStack_c = 0;
    pcRam0000000184be98f0 = (code *)func_0x00018044fe20(&puStack_38);
  }
  iVar1 = (*pcRam0000000184be98f0)();
  if (iVar1 == 0) {
    Stove_PCSDK_NET_StovePC_TypeInfo->static_fields->stoveCallback =
         (Stove_PCSDK_NET_StovePCCallback_o *)0x0;
    func_0x00018044ee10(Stove_PCSDK_NET_StovePC_TypeInfo->static_fields,0);
    FUN_180510c30(&Stove_PCSDK_NET_StovePC_TypeInfo->static_fields->nativeCallback,0,200);
  }
  return;
}


// RVA 0x5cbc10


void StovePCSDKManager__ButtonLoadConfig_Click(StovePCSDKManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *original;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *pSStack_48;
  System_String_o *pSStack_40;
  System_String_o *pSStack_38;
  System_String_o *pSStack_30;
  int32_t iStack_28;
  UnityEngine_InputSystem_HID_HID_HIDCollectionDescriptor_array *pUStack_20;
  
  pSVar6 = UnityEngine_Application__get_streamingAssetsPath();
  pSVar6 = System_String__Concat(pSVar6,_Str__Text_StovePCConfig_Unity_txt);
  bVar2 = System_IO_File__Exists(pSVar6);
  if (bVar2) {
    pSVar6 = System_IO_File__ReadAllText(pSVar6);
    UnityEngine_JsonUtility__FromJson<StovePCConfig>
              ((UnityEngine_InputSystem_HID_HID_HIDDeviceDescriptor_o *)&pSStack_48,pSVar6,
               _Method_UnityEngine_JsonUtility_FromJson<StovePCConfig>__);
    this->Env = pSStack_48;
    func_0x00018044ee10(&this->Env);
    this->AppKey = pSStack_40;
    func_0x00018044ee10(&this->AppKey,pSStack_40);
    this->AppSecret = pSStack_38;
    func_0x00018044ee10(&this->AppSecret,pSStack_38);
    this->GameId = pSStack_30;
    func_0x00018044ee10(&this->GameId,pSStack_30);
    this->LogLevel = iStack_28;
    this->LogPath = (System_String_o *)pUStack_20;
    func_0x00018044ee10(&this->LogPath,pUStack_20);
  }
  else {
    pSVar6 = System_String__Format
                       (_Str_File_not_found____0_,(Il2CppObject *)pSVar6);
  }
  if (cRam0000000184bddbda == '\0') {
    pSStack_30 = (System_String_o *)&UNK_1805cc50a;
    il2cpp_init_metadata();
    cRam0000000184bddbda = '\x01';
  }
  pSStack_30 = (System_String_o *)&UNK_1805cc518;
  pSVar7 = System_Environment__get_NewLine();
  pSStack_30 = (System_String_o *)&UNK_1805cc526;
  pSVar7 = System_String__Concat(pSVar6,pSVar7);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    pSStack_30 = (System_String_o *)&UNK_1805cc53e;
    func_0x00018044fe60();
  }
  pSStack_30 = (System_String_o *)&UNK_1805cc548;
  UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
  if (cRam0000000184bddbdb == '\0') {
    pSStack_30 = (System_String_o *)&UNK_1805cb9e2;
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Text>__);
    pSStack_30 = (System_String_o *)&UNK_1805cb9ee;
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    pSStack_30 = (System_String_o *)&UNK_1805cb9fa;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    pSStack_30 = (System_String_o *)&UNK_1805cba06;
    il2cpp_init_metadata(&Str_ContentLog);
    cRam0000000184bddbdb = '\x01';
  }
  pSStack_30 = (System_String_o *)&UNK_1805cba1b;
  pUVar3 = UnityEngine_GameObject__Find(_Str_ContentLog);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pSStack_30 = (System_String_o *)&UNK_1805cba31;
    pUVar4 = UnityEngine_GameObject__get_transform(pUVar3);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pSStack_30 = (System_String_o *)&UNK_1805cba47;
      pUVar4 = UnityEngine_Transform__GetChild(pUVar4,0);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pSStack_30 = (System_String_o *)&UNK_1805cba5f;
        original = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar4);
        pSStack_30 = (System_String_o *)&UNK_1805cba6c;
        pUVar4 = UnityEngine_GameObject__get_transform(pUVar3);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          pSStack_30 = (System_String_o *)&UNK_1805cba84;
          func_0x00018044fe60();
        }
        pSStack_30 = (System_String_o *)&UNK_1805cba96;
        pUVar3 = (UnityEngine_GameObject_o *)
                 UnityEngine_Object__Instantiate<object>
                           ((Il2CppObject *)original,pUVar4,
                            _Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          pSStack_30 = (System_String_o *)&UNK_1805cbaaf;
          pIVar5 = UnityEngine_GameObject__GetComponent<object>
                             (pUVar3,_Method_UnityEngine_GameObject_GetComponent<Text>__);
          if (pIVar5 != (Il2CppObject *)0x0) {
                                                    (*pIVar5->klass->vtable[0x4b].methodPtr)
                      (pIVar5,pSVar6,pIVar5->klass->vtable[0x4b].method);
            return;
          }
        }
      }
    }
  }
  pSStack_30 = (System_String_o *)&UNK_1805cbada;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cc250


void StovePCSDKManager__ToggleRunCallback_ValueChanged
               (StovePCSDKManager_o *__this,bool isOn,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar1;
  System_String_o *log;
  
  if (isOn) {
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(StovePCSDKManager_<RunCallback>d__12_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,method);
    *(undefined4 *)&routine[1].klass = 0;
    *(undefined4 *)&routine[2].klass = 0x3f800000;
    pUVar1 = UnityEngine_MonoBehaviour__StartCoroutine
                       ((UnityEngine_MonoBehaviour_o *)__this,routine);
    this->runcallbackCoroutine = pUVar1;
    func_0x00018044ee10(&this->runcallbackCoroutine,pUVar1);
    log = _Str_RunCallback_Start;
  }
  else {
    if (this->runcallbackCoroutine == (UnityEngine_Coroutine_o *)0x0) {
      return;
    }
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->runcallbackCoroutine);
    this->runcallbackCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->runcallbackCoroutine,0);
    log = _Str_RunCallback_Stop;
  }
  StovePCSDKManager__WriteLog(__this,log);
  return;
}


// RVA 0x5cc1f0


System_Collections_IEnumerator_o *
StovePCSDKManager__RunCallback(StovePCSDKManager_o *__this,float intervalSeconds,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(StovePCSDKManager_<RunCallback>d__12_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(float *)&__this_00[2].klass = intervalSeconds;
  *(undefined4 *)&__this_00[1].klass = 0;
  return __this_00;
}


// RVA 0x5cc3c0


void StovePCSDKManager__WriteLog
               (StovePCSDKManager_o *__this,System_String_o *functionName,int32_t result,
               MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  bVar1 = System_String__IsNullOrEmpty(functionName);
  if (bVar1) {
    functionName = _Str_Unknown;
  }
  pSVar2 = System_String__Format(_Str__0__Success,(Il2CppObject *)functionName);
  if (result != 0) {
    SStack_48.klass = (System_Enum_c *)Stove_PCSDK_NET_StovePCResult_TypeInfo;
    SStack_48.monitor = (void *)0xffffffffffffffff;
    iStack_38 = result;
    pSVar2 = System_Enum__ToString(&SStack_48);
    pSVar2 = System_String__Format
                       (_Str__0__Fail____1_,(Il2CppObject *)functionName,(Il2CppObject *)pSVar2);
  }
  pSVar3 = System_Environment__get_NewLine();
  pSVar3 = System_String__Concat(pSVar2,pSVar3);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  StovePCSDKManager__AppendUILog(__this,pSVar2);
  return;
}


// RVA 0x5cc4e0


void StovePCSDKManager__WriteLog
               (StovePCSDKManager_o *__this,System_String_o *log,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *original;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  
  pSVar5 = System_Environment__get_NewLine();
  pSVar5 = System_String__Concat(log,pSVar5);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
  pUVar2 = UnityEngine_GameObject__Find(_Str_ContentLog);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__GetChild(pUVar3,0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        original = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3);
        pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
        pUVar2 = (UnityEngine_GameObject_o *)
                 UnityEngine_Object__Instantiate<object>
                           ((Il2CppObject *)original,pUVar3,
                            _Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          pIVar4 = UnityEngine_GameObject__GetComponent<object>
                             (pUVar2,_Method_UnityEngine_GameObject_GetComponent<Text>__);
          if (pIVar4 != (Il2CppObject *)0x0) {
                                                    (*pIVar4->klass->vtable[0x4b].methodPtr)(pIVar4,log,pIVar4->klass->vtable[0x4b].method);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cb9c0


void StovePCSDKManager__AppendUILog
               (StovePCSDKManager_o *__this,System_String_o *log,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *original;
  Il2CppObject *pIVar4;
  
  pUVar2 = UnityEngine_GameObject__Find(_Str_ContentLog);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__GetChild(pUVar3,0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        original = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3);
        pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
        pUVar2 = (UnityEngine_GameObject_o *)
                 UnityEngine_Object__Instantiate<object>
                           ((Il2CppObject *)original,pUVar3,
                            _Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          pIVar4 = UnityEngine_GameObject__GetComponent<object>
                             (pUVar2,_Method_UnityEngine_GameObject_GetComponent<Text>__);
          if (pIVar4 != (Il2CppObject *)0x0) {
                                                    (*pIVar4->klass->vtable[0x4b].methodPtr)(pIVar4,log,pIVar4->klass->vtable[0x4b].method);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cc340


void StovePCSDKManager__ToggleRunCallback(StovePCSDKManager_o *__this,bool isOn,MethodInfo *method)

{
  UnityEngine_UI_ToggleGroup_o *pUVar1;
  UnityEngine_Events_UnityEvent_bool__o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_UI_Toggle_o *toggle;
  
  __this_01 = UnityEngine_GameObject__Find(_Str_ToggleRunCallback);
  if ((__this_01 == (UnityEngine_GameObject_o *)0x0) ||
     (toggle = (UnityEngine_UI_Toggle_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (__this_01,_Method_UnityEngine_GameObject_GetComponent<Toggle>__),
     toggle == (UnityEngine_UI_Toggle_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if ((toggle->fields).m_IsOn == isOn) {
    return;
  }
  (toggle->fields).m_IsOn = isOn;
  pUVar1 = (toggle->fields).m_Group;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = (toggle->fields).m_Group;
    if (pUVar1 == (UnityEngine_UI_ToggleGroup_o *)0x0) goto code_r0x00018381b16b;
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pUVar1);
    if ((bVar3) && (cVar4 = (*(toggle->klass->vtable)._9_IsActive.methodPtr)(toggle), cVar4 != '\0')
       ) {
      if ((toggle->fields).m_IsOn == false) {
        pUVar1 = (toggle->fields).m_Group;
        if (pUVar1 == (UnityEngine_UI_ToggleGroup_o *)0x0) goto code_r0x00018381b16b;
        bVar3 = UnityEngine_UI_ToggleGroup__AnyTogglesOn(pUVar1);
        if (!bVar3) {
          pUVar1 = (toggle->fields).m_Group;
          if (pUVar1 == (UnityEngine_UI_ToggleGroup_o *)0x0) goto code_r0x00018381b16b;
          if ((pUVar1->fields).m_AllowSwitchOff == false) goto code_r0x00018381b0ee;
        }
      }
      else {
code_r0x00018381b0ee:
        pUVar1 = (toggle->fields).m_Group;
        (toggle->fields).m_IsOn = true;
        if (pUVar1 == (UnityEngine_UI_ToggleGroup_o *)0x0) goto code_r0x00018381b16b;
        UnityEngine_UI_ToggleGroup__NotifyToggleOn(pUVar1,toggle,true);
      }
    }
  }
  UnityEngine_UI_Toggle__PlayEffect(toggle,(toggle->fields).toggleTransition == 0)
  ;
  UnityEngine_UISystemProfilerApi__AddMarker
            (_Str_Toggle_value,(UnityEngine_Object_o *)toggle);
  __this_00 = (UnityEngine_Events_UnityEvent_bool__o *)(toggle->fields).onValueChanged;
  if (__this_00 != (UnityEngine_Events_UnityEvent_bool__o *)0x0) {
    UnityEngine_Events_UnityEvent<bool>__Invoke
              (__this_00,(toggle->fields).m_IsOn,
               _Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
    return;
  }
code_r0x00018381b16b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cbe80


void StovePCSDKManager__OnError
               (StovePCSDKManager_o *__this,Stove_PCSDK_NET_StovePCError_o *error,MethodInfo *method
               )

{
  code *pcVar1;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_Enum_o SStack_38;
  int32_t iStack_28;
  System_Enum_o SStack_20;
  int32_t iStack_10;
  
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(__this_00,_Str_OnError);
    pSVar2 = System_Environment__get_NewLine();
    pSVar2 = System_String__Concat(_Str____error_FunctionType____0_,pSVar2);
    SStack_38.klass = (System_Enum_c *)Stove_PCSDK_NET_StovePCFunctionType_TypeInfo;
    iStack_28 = (error->fields).FunctionType;
    SStack_38.monitor = (void *)0xffffffffffffffff;
    pSVar3 = System_Enum__ToString(&SStack_38);
    System_Text_StringBuilder__AppendFormat
              (__this_00,pSVar2,(Il2CppObject *)pSVar3);
    pSVar2 = System_Environment__get_NewLine();
    pSVar2 = System_String__Concat(_Str____error_Result____0_,pSVar2);
    SStack_20.klass = (System_Enum_c *)Stove_PCSDK_NET_StovePCResult_TypeInfo;
    iStack_10 = (error->fields).Result;
    SStack_20.monitor = (void *)0xffffffffffffffff;
    pSVar3 = System_Enum__ToString(&SStack_20);
    System_Text_StringBuilder__AppendFormat
              (__this_00,pSVar2,(Il2CppObject *)pSVar3);
    pSVar2 = System_Environment__get_NewLine();
    pSVar2 = System_String__Concat(_Str____error_Message____0_,pSVar2);
    System_Text_StringBuilder__AppendFormat
              (__this_00,pSVar2,(Il2CppObject *)(error->fields).Message);
    pSVar2 = System_Int32__ToString((int)error + 0x10);
    System_Text_StringBuilder__AppendFormat
              (__this_00,_Str____error_ExternalError____0_,(Il2CppObject *)pSVar2)
    ;
    pSVar2 = (System_String_o *)
             (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                       (__this_00,(__this_00->klass->vtable)._3_ToString.method);
    StovePCSDKManager__WriteLog(__this,pSVar2);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cbbd0


void StovePCSDKManager__ButtonInitialize_Click(StovePCSDKManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  
  pSVar2 = _Str_Initialize;
  bVar1 = System_String__IsNullOrEmpty(pSVar2);
  if (bVar1) {
    pSVar2 = _Str_Unknown;
  }
  pSVar2 = System_String__Format(_Str__0__Success,(Il2CppObject *)pSVar2);
  pSVar3 = System_Environment__get_NewLine();
  pSVar3 = System_String__Concat(pSVar2,pSVar3);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  StovePCSDKManager__AppendUILog(__this,pSVar2);
  return;
}


// RVA 0x5cc070


void StovePCSDKManager__OnInitializationComplete(StovePCSDKManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *original;
  Il2CppObject *pIVar4;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *str0;
  System_String_o *pSVar5;
  
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    str0 = (System_String_o *)
           (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                     (__this_00,(__this_00->klass->vtable)._3_ToString.method);
    pSVar5 = System_Environment__get_NewLine();
    pSVar5 = System_String__Concat(str0,pSVar5);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    pUVar2 = UnityEngine_GameObject__Find(_Str_ContentLog);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar3 = UnityEngine_Transform__GetChild(pUVar3,0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          original = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar3);
          pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
          pUVar2 = (UnityEngine_GameObject_o *)
                   UnityEngine_Object__Instantiate<object>
                             ((Il2CppObject *)original,pUVar3,
                              _Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            pIVar4 = UnityEngine_GameObject__GetComponent<object>
                               (pUVar2,_Method_UnityEngine_GameObject_GetComponent<Text>__);
            if (pIVar4 != (Il2CppObject *)0x0) {
                                                      (*pIVar4->klass->vtable[0x4b].methodPtr)
                        (pIVar4,str0,pIVar4->klass->vtable[0x4b].method);
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cbd90


void StovePCSDKManager__ButtonUninitialize_Click(StovePCSDKManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Toggle_o *__this_01;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  
  __this_00 = UnityEngine_GameObject__Find(_Str_ToggleRunCallback);
  if ((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
     (__this_01 = (UnityEngine_UI_Toggle_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (__this_00,_Method_UnityEngine_GameObject_GetComponent<Toggle>__),
     __this_01 != (UnityEngine_UI_Toggle_o *)0x0)) {
    UnityEngine_UI_Toggle__set_isOn(__this_01,false);
    pSVar3 = _Str_Uninitialize;
    bVar2 = System_String__IsNullOrEmpty(pSVar3);
    if (bVar2) {
      pSVar3 = _Str_Unknown;
    }
    pSVar3 = System_String__Format(_Str__0__Success,(Il2CppObject *)pSVar3);
    pSVar4 = System_Environment__get_NewLine();
    pSVar4 = System_String__Concat(pSVar3,pSVar4);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
    StovePCSDKManager__AppendUILog(__this,pSVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cbb90


void StovePCSDKManager__ButtonGetUser_Click(StovePCSDKManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  
  pSVar2 = _Str_GetUser;
  bVar1 = System_String__IsNullOrEmpty(pSVar2);
  if (bVar1) {
    pSVar2 = _Str_Unknown;
  }
  pSVar2 = System_String__Format(_Str__0__Success,(Il2CppObject *)pSVar2);
  pSVar3 = System_Environment__get_NewLine();
  pSVar3 = System_String__Concat(pSVar2,pSVar3);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  StovePCSDKManager__AppendUILog(__this,pSVar2);
  return;
}


// RVA 0x5cc170


void StovePCSDKManager__OnUser
               (StovePCSDKManager_o *__this,Stove_PCSDK_NET_StovePCUser_o *user,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *original;
  Il2CppObject *pIVar4;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *str0;
  System_String_o *pSVar5;
  
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    str0 = (System_String_o *)
           (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                     (__this_00,(__this_00->klass->vtable)._3_ToString.method);
    pSVar5 = System_Environment__get_NewLine();
    pSVar5 = System_String__Concat(str0,pSVar5);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    pUVar2 = UnityEngine_GameObject__Find(_Str_ContentLog);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar3 = UnityEngine_Transform__GetChild(pUVar3,0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          original = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar3);
          pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
          pUVar2 = (UnityEngine_GameObject_o *)
                   UnityEngine_Object__Instantiate<object>
                             ((Il2CppObject *)original,pUVar3,
                              _Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            pIVar4 = UnityEngine_GameObject__GetComponent<object>
                               (pUVar2,_Method_UnityEngine_GameObject_GetComponent<Text>__);
            if (pIVar4 != (Il2CppObject *)0x0) {
                                                      (*pIVar4->klass->vtable[0x4b].methodPtr)
                        (pIVar4,str0,pIVar4->klass->vtable[0x4b].method);
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cbb50


void StovePCSDKManager__ButtonGetToken_Click(StovePCSDKManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  
  pSVar2 = _Str_GetToken;
  bVar1 = System_String__IsNullOrEmpty(pSVar2);
  if (bVar1) {
    pSVar2 = _Str_Unknown;
  }
  pSVar2 = System_String__Format(_Str__0__Success,(Il2CppObject *)pSVar2);
  pSVar3 = System_Environment__get_NewLine();
  pSVar3 = System_String__Concat(pSVar2,pSVar3);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
  StovePCSDKManager__AppendUILog(__this,pSVar2);
  return;
}


// RVA 0x5cc0f0


void StovePCSDKManager__OnToken
               (StovePCSDKManager_o *__this,Stove_PCSDK_NET_StovePCToken_o token,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *original;
  Il2CppObject *pIVar4;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *str0;
  System_String_o *pSVar5;
  
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    str0 = (System_String_o *)
           (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                     (__this_00,(__this_00->klass->vtable)._3_ToString.method);
    pSVar5 = System_Environment__get_NewLine();
    pSVar5 = System_String__Concat(str0,pSVar5);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    pUVar2 = UnityEngine_GameObject__Find(_Str_ContentLog);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar3 = UnityEngine_Transform__GetChild(pUVar3,0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          original = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar3);
          pUVar3 = UnityEngine_GameObject__get_transform(pUVar2);
          pUVar2 = (UnityEngine_GameObject_o *)
                   UnityEngine_Object__Instantiate<object>
                             ((Il2CppObject *)original,pUVar3,
                              _Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            pIVar4 = UnityEngine_GameObject__GetComponent<object>
                               (pUVar2,_Method_UnityEngine_GameObject_GetComponent<Text>__);
            if (pIVar4 != (Il2CppObject *)0x0) {
                                                      (*pIVar4->klass->vtable[0x4b].methodPtr)
                        (pIVar4,str0,pIVar4->klass->vtable[0x4b].method);
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


