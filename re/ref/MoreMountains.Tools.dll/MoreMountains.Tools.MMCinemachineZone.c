// RVA 0x200f210


void MoreMountains_Tools_MMCinemachineZone__Awake
               (MoreMountains_Tools_MMCinemachineZone_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  (*(__this->klass->vtable)._5_AlwaysInitialization.methodPtr)
            (__this,(__this->klass->vtable)._5_AlwaysInitialization.method);
  bVar1 = UnityEngine_Application__get_isPlaying();
  if (bVar1) {
                                            (*(__this->klass->vtable)._6_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._6_Initialization.method);
    return;
  }
  return;
}


// RVA 0x200f5d0


void MoreMountains_Tools_MMCinemachineZone__Initialization
               (MoreMountains_Tools_MMCinemachineZone_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Unity_Cinemachine_CinemachineCamera_o *pUVar3;
  System_String_o *pSVar4;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_GameObject_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_GameObject_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_GameObject_o *)0x0;
  pUVar3 = this->VirtualCamera;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar3 = (Unity_Cinemachine_CinemachineCamera_o *)
             UnityEngine_Component__GetComponentInChildren<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponentInChildren<CinemachineCamera>__);
    this->VirtualCamera = pUVar3;
    func_0x00018044ee10(&this->VirtualCamera);
  }
  pUVar3 = this->VirtualCamera;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pSVar4 = (System_String_o *)func_0x00018347d990(__this,0);
    pSVar4 = System_String__Concat
                       (_Str__MMCinemachineZone2D__,pSVar4,
                        _Str____no_virtual_camera_is_attached_to_this_zone__Set_one_in_it);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
  }
  if (this->SetupConfinerOnStart != false) {
    (*(__this->klass->vtable)._11_SetupConfinerGameObject.methodPtr)
              (__this,(__this->klass->vtable)._11_SetupConfinerGameObject.method);
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->ActivationList;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pUStack_18 = pUStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,
                   method_00);
        return;
      }
      if (pUStack_18 == (UnityEngine_GameObject_o *)0x0) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_GameObject__SetActive(pUStack_18,false);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200fa20


void MoreMountains_Tools_MMCinemachineZone__Start
               (MoreMountains_Tools_MMCinemachineZone_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    return;
  }
  if (this->SetupConfinerOnStart != false) {
    (*(__this->klass->vtable)._9_unknown.methodPtr)
              (__this,(__this->klass->vtable)._9_unknown.method);
  }
  lVar5 = (*(__this->klass->vtable)._13_EnableCamera.methodPtr)
                    (__this,(ulonglong)this->CameraStartsActive,1,
                     (__this->klass->vtable)._13_EnableCamera.method);
  if (lVar5 == 0) {
    uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMCinemachineZone_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar4 = (*_DAT_184bf3238)(lVar1);
    if (cVar4 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar5);
      return;
    }
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar6);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1fc81e0


void MoreMountains_Tools_MMCinemachineZone__ManualSetupConfiner
               (MoreMountains_Feedbacks_MMFloatingTextSpawner_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._6_InstantiateObjectPool.methodPtr)
            (__this,(__this->klass->vtable)._6_InstantiateObjectPool.method);
                                          (*(__this->klass->vtable)._9_GrabMainCamera.methodPtr)
            (__this,(__this->klass->vtable)._9_GrabMainCamera.method);
  return;
}


// RVA 0x200f860


void MoreMountains_Tools_MMCinemachineZone__SetupConfinerGameObject
               (MoreMountains_Tools_MMCinemachineZone_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  System_String_o *__this_00;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Object_o *obj;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *p;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *ptr_00;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_68;
  System_Span_T__o SStack_58;
  undefined8 uStack_48;
  undefined *puStack_40;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_38;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d7c == '\0') {
    puStack_40 = &UNK_18200f87e;
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    puStack_40 = &UNK_18200f88a;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    puStack_40 = &UNK_18200f896;
    il2cpp_init_metadata(&Str_Confiner);
    cRam0000000184be6d7c = '\x01';
  }
  puStack_40 = &UNK_18200f8ac;
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    puStack_40 = &UNK_18200f8c7;
    pUVar4 = UnityEngine_Transform__Find(pUVar4,_Str_Confiner);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_40 = &UNK_18200f8df;
      func_0x00018044fe60();
    }
    puStack_40 = &UNK_18200f8ec;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018200fa0b;
      puStack_40 = &UNK_18200f903;
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar4);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        puStack_40 = &UNK_18200f91b;
        func_0x00018044fe60();
      }
      puStack_40 = &UNK_18200f925;
      UnityEngine_Object__DestroyImmediate(obj);
    }
    puStack_40 = &UNK_18200f931;
    pUVar5 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    puStack_40 = &UNK_18200f93e;
    UnityEngine_GameObject___ctor(pUVar5);
    this->_confinerGameObject = pUVar5;
    puStack_40 = &UNK_18200f94e;
    func_0x00018044ee10(&this->_confinerGameObject);
    pUVar5 = this->_confinerGameObject;
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      puStack_40 = &UNK_18200f962;
      pUVar4 = UnityEngine_GameObject__get_transform(pUVar5);
      if (DAT_184bdd8e6 == '\0') {
        puStack_40 = &UNK_18200f97a;
        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
        DAT_184bdd8e6 = '\x01';
      }
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        uStack_18._0_4_ = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.x;
        uStack_18._4_4_ = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.y;
        puStack_40 = &UNK_18200f9b9;
        UnityEngine_Transform__set_localPosition
                  (pUVar4,(UnityEngine_Vector3_o *)&uStack_18);
        pUVar5 = this->_confinerGameObject;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          puStack_40 = &UNK_18200f9c9;
          pUVar4 = UnityEngine_GameObject__get_transform(pUVar5);
          puStack_40 = &UNK_18200f9d6;
          p = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            puStack_40 = &UNK_18200f9e9;
            UnityEngine_Transform__set_parentInternal(pUVar4,p);
            __this_00 = _Str_Confiner;
            pUVar5 = this->_confinerGameObject;
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_184bf3343 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__
                             );
                il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_GetPinnableReference__);
                il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_get_Length__);
                DAT_184bf3343 = '\x01';
              }
              SStack_58.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
              SStack_58.fields._8_8_ = 0;
              UStack_68.fields.Ptr = (Il2CppObject ***)0x0;
              UStack_68.fields.Length = 0;
              UStack_68.fields._12_4_ = 0;
              uStack_48 = 0;
              puStack_40 = &stack0x00000008;
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                lVar1 = (pUVar5->fields).super.m_CachedPtr;
                if (lVar1 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)pUVar5);
                }
                if (__this_00 == (System_String_o *)0x0) {
                  UStack_68.fields.Ptr = (Il2CppObject ***)0x0;
                  UStack_68.fields.Length = 0;
                  UStack_68.fields._12_4_ = 0;
                }
                else if ((__this_00->fields)._stringLength == 0) {
                  pUVar5 = System_IntPtr__op_Explicit
                                     ((UnityEngine_GameObject_o *)0x1);
                  ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                  ((Unity_Collections_NativeText_ReadOnly_o *)pUVar5,
                                   (MethodInfo_5F6C50 *)0x0);
                  UStack_38.fields.Ptr = (Il2CppObject ***)0x0;
                  UStack_38.fields.Length = 0;
                  UStack_38.fields._12_4_ = 0;
                  World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                            (&UStack_38,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
                  UStack_68.fields.Ptr = UStack_38.fields.Ptr;
                  UStack_68.fields.Length = UStack_38.fields.Length;
                  UStack_68.fields._12_4_ = UStack_38.fields._12_4_;
                }
                else {
                  SStack_58.fields._pointer.fields._value =
                       (System_ByReference_T__Fields)
                       System_String__GetRawStringData(__this_00);
                  SStack_58.fields._12_4_ = 0;
                  SStack_58.fields._length = (__this_00->fields)._stringLength;
                  ptr_00 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                                     (&SStack_58,
                                      _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
                  World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                            (&UStack_68,(Il2CppObject ***)ptr_00,SStack_58.fields._length,
                             (MethodInfo_627650 *)0x0);
                }
                if (_DAT_184bf33e8 == (code *)0x0) {
                  _DAT_184bf33e8 = (code *)FUN_18044fe30(&UNK_183ad1180);
                }
                (*_DAT_184bf33e8)(lVar1,&UStack_68);
                return;
              }
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
        }
      }
    }
  }
code_r0x00018200fa0b:
  puStack_40 = &UNK_18200fa10;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200f290


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMCinemachineZone__EnableCamera
          (MoreMountains_Tools_MMCinemachineZone_o *__this,bool state,int32_t frames,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  int32_t iVar1;
  undefined4 in_register_00000084;
  
  iVar1 = frames;
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMCinemachineZone_<EnableCamera>d__28_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)CONCAT44(in_register_00000084,iVar1));
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(bool *)((longlong)&__this_00[2].monitor + 4) = state;
  *(int32_t *)&__this_00[2].monitor = frames;
  return __this_00;
}


// RVA 0x200f310


void MoreMountains_Tools_MMCinemachineZone__EnterZone
               (MoreMountains_Tools_MMCinemachineZone_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Collections_IEnumerator_o *routine;
  undefined8 uVar4;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_GameObject_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_GameObject_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_GameObject_o *)0x0;
  if (this->RoomVisited == false) {
    pUVar1 = this->OnEnterZoneForTheFirstTimeEvent;
    if (pUVar1 == (UnityEngine_Events_UnityEvent_o *)0x0) goto code_r0x00018200f479;
    UnityEngine_Events_UnityEvent__Invoke(pUVar1);
  }
  this->CurrentRoom = true;
  this->RoomVisited = true;
  pUVar1 = this->OnEnterZoneEvent;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    uVar4 = 0;
    UnityEngine_Events_UnityEvent__Invoke(pUVar1);
    routine = (System_Collections_IEnumerator_o *)
              (*(__this->klass->vtable)._13_EnableCamera.methodPtr)
                        (__this,CONCAT71((int7)((ulonglong)uVar4 >> 8),1),0,
                         (__this->klass->vtable)._13_EnableCamera.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->ActivationList;
    if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pvStack_20 = (void *)auStack_40._8_8_;
      pUStack_18 = pUStack_30;
      auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                          );
        if (!bVar3) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,
                     method_00);
          return;
        }
        if (pUStack_18 == (UnityEngine_GameObject_o *)0x0) break;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(pUStack_18,true);
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
code_r0x00018200f479:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200f480


void MoreMountains_Tools_MMCinemachineZone__ExitZone
               (MoreMountains_Tools_MMCinemachineZone_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar1;
  bool bVar2;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_GameObject_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_GameObject_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_GameObject_o *)0x0;
  this->CurrentRoom = false;
  __this_00 = this->OnExitZoneEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
    routine = (System_Collections_IEnumerator_o *)
              (*(__this->klass->vtable)._13_EnableCamera.methodPtr)
                        (__this,0,0,(__this->klass->vtable)._13_EnableCamera.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
    __this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->ActivationList;
    if (__this_01 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_01,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pvStack_20 = (void *)auStack_40._8_8_;
      pUStack_18 = pUStack_30;
      auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                          );
        if (!bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,
                     method_00);
          return;
        }
        if (pUStack_18 == (UnityEngine_GameObject_o *)0x0) break;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(pUStack_18,false);
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200f800


void MoreMountains_Tools_MMCinemachineZone__Reset
               (MoreMountains_Tools_MMCinemachineZone_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Color_o *pUVar4;
  UnityEngine_Color_o UStack_18;
  
  pUVar4 = MoreMountains_Tools_MMColors__RandomColor(&UStack_18);
  fVar1 = (pUVar4->fields).g;
  fVar2 = (pUVar4->fields).b;
  fVar3 = (pUVar4->fields).a;
  this->GizmosColor.fields.r = (pUVar4->fields).r;
  this->GizmosColor.fields.g = fVar1;
  this->GizmosColor.fields.b = fVar2;
  this->GizmosColor.fields.a = fVar3;
  this->GizmosColor.fields.a = 0.2;
  return;
}


// RVA 0x200eca0


void MoreMountains_Tools_MMCinemachineZone___ctor
               (MoreMountains_Tools_MMCinemachineZone3D_o *__this,MethodInfo *method)

{
  this->super.EnabledPriority = 10;
  this->super.DrawGizmos = true;
  return;
}


