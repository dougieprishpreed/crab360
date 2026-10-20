// RVA 0x2104870


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_Room__get_RoomColliderCenter
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_TopDownEngine_Room_o *__this,
          MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_Bounds_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Bounds_o UStack_28;
  
  x = (UnityEngine_Object_o *)this->_roomCollider2D;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    __this_01 = this->_roomCollider2D;
    if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182104927;
    pUVar5 = UnityEngine_Collider2D__get_bounds(&UStack_28,__this_01);
  }
  else {
    __this_00 = this->_roomCollider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) {
code_r0x000182104927:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar6 = (UnityEngine_Vector3_o *)(*pcVar1)();
      return pUVar6;
    }
    pUVar5 = UnityEngine_Collider__get_bounds(&UStack_28,__this_00);
  }
  fVar2 = (pUVar5->fields).m_Center.fields.y;
  fVar3 = (pUVar5->fields).m_Center.fields.z;
  (__return_storage_ptr__->fields).x = (pUVar5->fields).m_Center.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x2104930


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_Room__get_RoomColliderSize
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_TopDownEngine_Room_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Bounds_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Bounds_o UStack_28;
  
  x = (UnityEngine_Object_o *)this->_roomCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_01 = this->_roomCollider2D;
    if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001821049f9;
    pUVar6 = UnityEngine_Collider2D__get_bounds(&UStack_28,__this_01);
  }
  else {
    __this_00 = this->_roomCollider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) {
code_r0x0001821049f9:
      FUN_18044fdc0();
      pcVar4 = (code *)swi(3);
      pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
      return pUVar7;
    }
    pUVar6 = UnityEngine_Collider__get_bounds(&UStack_28,__this_00);
  }
  fVar1 = (pUVar6->fields).m_Extents.fields.x;
  fVar2 = (pUVar6->fields).m_Extents.fields.y;
  fVar3 = (pUVar6->fields).m_Extents.fields.z;
  (__return_storage_ptr__->fields).x = fVar1 + fVar1;
  (__return_storage_ptr__->fields).y = fVar2 + fVar2;
  (__return_storage_ptr__->fields).z = fVar3 + fVar3;
  return __return_storage_ptr__;
}


// RVA 0x21047b0


UnityEngine_Bounds_o *
MoreMountains_TopDownEngine_Room__get_RoomBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,MoreMountains_TopDownEngine_Room_o *__this,
          MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Bounds_o *pUVar7;
  UnityEngine_Bounds_o UStack_28;
  
  x = (UnityEngine_Object_o *)this->_roomCollider2D;
  bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    __this_01 = this->_roomCollider2D;
    if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182104862;
    pUVar7 = UnityEngine_Collider2D__get_bounds(&UStack_28,__this_01);
  }
  else {
    __this_00 = this->_roomCollider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) {
code_r0x000182104862:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar7 = (UnityEngine_Bounds_o *)(*pcVar1)();
      return pUVar7;
    }
    pUVar7 = UnityEngine_Collider__get_bounds(&UStack_28,__this_00);
  }
  fVar3 = (pUVar7->fields).m_Center.fields.y;
  uVar2 = *(undefined8 *)&(pUVar7->fields).m_Center.fields.z;
  fVar4 = (pUVar7->fields).m_Extents.fields.y;
  fVar5 = (pUVar7->fields).m_Extents.fields.z;
  (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar7->fields).m_Center.fields.x;
  (__return_storage_ptr__->fields).m_Center.fields.y = fVar3;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar2;
  (__return_storage_ptr__->fields).m_Extents.fields.y = fVar4;
  (__return_storage_ptr__->fields).m_Extents.fields.z = fVar5;
  return __return_storage_ptr__;
}


// RVA 0x2103f50


void MoreMountains_TopDownEngine_Room__Awake
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  Unity_Cinemachine_CinemachineCamera_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Unity_Cinemachine_PrioritySettings_Fields UVar4;
  
  pUVar1 = this->VirtualCamera;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->VirtualCamera;
    UVar4 = (Unity_Cinemachine_PrioritySettings_Fields)
            System_Data_SqlTypes_SqlInt32__op_Implicit(0);
    if (pUVar1 == (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (pUVar1->fields).super.Priority.fields = UVar4;
  }
  return;
}


// RVA 0x2104310


void MoreMountains_TopDownEngine_Room__Initialization
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Collider_o *pUVar3;
  UnityEngine_Collider2D_o *pUVar4;
  UnityEngine_Camera_o *pUVar5;
  System_Collections_IEnumerator_o *routine;
  
  if (this->_initialized != false) {
    return;
  }
  pUVar2 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_Collider_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar2,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
    this->_roomCollider = pUVar3;
    func_0x00018044ee10(&this->_roomCollider);
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      pUVar4 = (UnityEngine_Collider2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar2,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
      this->_roomCollider2D = pUVar4;
      func_0x00018044ee10(&this->_roomCollider2D,pUVar4);
      pUVar5 = UnityEngine_Camera__get_main();
      this->_mainCamera = pUVar5;
      func_0x00018044ee10(&this->_mainCamera,pUVar5);
      routine = (System_Collections_IEnumerator_o *)
                (*(__this->klass->vtable)._8_ResizeConfiner.methodPtr)
                          (__this,(__this->klass->vtable)._8_ResizeConfiner.method);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,routine);
      this->_initialized = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2104720


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Room__ResizeConfiner
          (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Room_<ResizeConfiner>d__28_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x2103fd0


void MoreMountains_TopDownEngine_Room__HandleLevelStartDetection
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_Fields newPosition;
  bool bVar2;
  UnityEngine_Bounds_o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *__this_02;
  UnityEngine_Component_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar5;
  Unity_Cinemachine_PrioritySettings_Fields UVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  Unity_Cinemachine_CinemachineCamera_o *pUVar8;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Bounds_o UStack_58;
  UnityEngine_Bounds_o aUStack_40 [2];
  
  aUStack_40[0].fields.m_Center.fields.x = 0.0;
  aUStack_40[0].fields.m_Center.fields.y = 0.0;
  aUStack_40[0].fields.m_Center.fields.z = 0.0;
  aUStack_40[0].fields.m_Extents.fields.x = 0.0;
  aUStack_40[0].fields.m_Extents.fields.y = 0.0;
  aUStack_40[0].fields.m_Extents.fields.z = 0.0;
  if (this->_initialized == false) {
    (*(__this->klass->vtable)._7_Initialization.methodPtr)(__this);
  }
  if (this->AutoDetectFirstRoomOnStart == false) {
    return;
  }
  bVar2 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                    (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_HasInstance__);
  if (!bVar2) {
    return;
  }
  x = (UnityEngine_Object_o *)this->_roomCollider2D;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_01 = this->_roomCollider2D;
    if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001821042fe;
    pUVar3 = UnityEngine_Collider2D__get_bounds(&UStack_58,__this_01);
  }
  else {
    __this_00 = this->_roomCollider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001821042fe;
    pUVar3 = UnityEngine_Collider__get_bounds(&UStack_58,__this_00);
  }
  aUStack_40[0].fields.m_Center.fields.x = (pUVar3->fields).m_Center.fields.x;
  aUStack_40[0].fields.m_Center.fields.y = (pUVar3->fields).m_Center.fields.y;
  aUStack_40[0].fields._8_8_ = *(undefined8 *)&(pUVar3->fields).m_Center.fields.z;
  aUStack_40[0].fields.m_Extents.fields.y = (pUVar3->fields).m_Extents.fields.y;
  aUStack_40[0].fields.m_Extents.fields.z = (pUVar3->fields).m_Extents.fields.z;
  pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if ((((pIVar4 != (Il2CppObject *)0x0) &&
       (__this_02 = (System_Collections_Generic_List_object__o *)
                    (*pIVar4->klass->vtable[0xe].methodPtr)(pIVar4),
       __this_02 != (System_Collections_Generic_List_object__o *)0x0)) &&
      (__this_03 = (UnityEngine_Component_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_02,0,
                              _Method_System_Collections_Generic_List<Character>_get_Item__),
      __this_03 != (UnityEngine_Component_o *)0x0)) &&
     (__this_04 = UnityEngine_Component__get_transform(__this_03),
     __this_04 != (UnityEngine_Transform_o *)0x0)) {
    pUVar5 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_58,__this_04);
    UStack_68.x = (pUVar5->fields).x;
    UStack_68.y = (pUVar5->fields).y;
    UStack_68.z = (pUVar5->fields).z;
    bVar2 = UnityEngine_Bounds__Contains
                      (aUStack_40,(UnityEngine_Vector3_o *)&UStack_68);
    if (bVar2) {
      MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                (5,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
      MoreMountains_TopDownEngine_MMCinemachineBrainEvent__Trigger(0,0.0);
      pUVar7 = (UnityEngine_Vector2_Fields *)
               MoreMountains_TopDownEngine_Room__get_RoomColliderCenter
                         ((UnityEngine_Vector3_o *)&UStack_58,__this);
      newPosition = *pUVar7;
      pUVar7 = (UnityEngine_Vector2_Fields *)
               MoreMountains_TopDownEngine_Room__get_RoomColliderSize
                         ((UnityEngine_Vector3_o *)&UStack_58,__this);
      MoreMountains_Tools_MMSpriteMaskEvent__Trigger
                (0,(UnityEngine_Vector2_o)newPosition,(UnityEngine_Vector2_o)*pUVar7,0.0,0);
      (*(__this->klass->vtable)._10_PlayerEntersRoom.methodPtr)(__this);
      pUVar8 = this->VirtualCamera;
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar8 = this->VirtualCamera;
      UVar6 = (Unity_Cinemachine_PrioritySettings_Fields)
              System_Data_SqlTypes_SqlInt32__op_Implicit(10);
      if (pUVar8 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
        (pUVar8->fields).super.Priority.fields = UVar6;
        pUVar8 = this->VirtualCamera;
        if (pUVar8 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
          bVar2 = true;
          goto code_r0x0001821041ed;
        }
      }
    }
    else {
      pUVar8 = this->VirtualCamera;
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar8 = this->VirtualCamera;
      UVar6 = (Unity_Cinemachine_PrioritySettings_Fields)
              System_Data_SqlTypes_SqlInt32__op_Implicit(0);
      if (pUVar8 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
        (pUVar8->fields).super.Priority.fields = UVar6;
        pUVar8 = this->VirtualCamera;
        if (pUVar8 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
          bVar2 = false;
code_r0x0001821041ed:
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar8,bVar2);
          return;
        }
      }
    }
  }
code_r0x0001821042fe:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21044b0


void MoreMountains_TopDownEngine_Room__PlayerEntersRoom
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Events_UnityEvent_o *__this_01;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_GameObject_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_GameObject_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_GameObject_o *)0x0;
  this->CurrentRoom = true;
  if (this->RoomVisited == false) {
    this->RoomVisited = true;
    __this_01 = this->OnPlayerEntersRoomForTheFirstTime;
  }
  else {
    __this_01 = this->OnPlayerEntersRoom;
  }
  if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_01);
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
      UnityEngine_GameObject__SetActive(pUStack_18,true);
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


// RVA 0x21045f0


void MoreMountains_TopDownEngine_Room__PlayerExitsRoom
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar1;
  bool bVar2;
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
  __this_00 = this->OnPlayerExitsRoom;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
  }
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


// RVA 0x2104490


void MoreMountains_TopDownEngine_Room__OnMMEvent
               (MoreMountains_TopDownEngine_Room_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *topDownEngineEvent,
               MethodInfo *method)

{
  if (((topDownEngineEvent->fields).EventType != 9) && ((topDownEngineEvent->fields).EventType != 1)
     ) {
    return;
  }
                                          (*(__this->klass->vtable)._9_HandleLevelStartDetection.methodPtr)
            (__this,(__this->klass->vtable)._9_HandleLevelStartDetection.method);
  return;
}


// RVA 0x2104450


void MoreMountains_TopDownEngine_Room__OnEnable
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be74d9 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74d9 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2104410


void MoreMountains_TopDownEngine_Room__OnDisable
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_Room_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be74da == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74da = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_Room_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x2104790


void MoreMountains_TopDownEngine_Room___ctor
               (MoreMountains_TopDownEngine_Room_o *__this,MethodInfo *method)

{
  this->ResizeConfinerAutomatically = true;
  this->AutoDetectFirstRoomOnStart = true;
  this->RoomDepth = 100.0;
  return;
}


