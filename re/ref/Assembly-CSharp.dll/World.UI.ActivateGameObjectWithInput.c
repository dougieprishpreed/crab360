// RVA 0x80d5f0


void World_UI_ActivateGameObjectWithInput__OnEnable
               (World_UI_ActivateGameObjectWithInput_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  System_Collections_Generic_List_ActivateGameObjectWithInput_InputToGameObjectMapping__o *pSVar2;
  code *pcVar3;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  Il2CppObject *pIVar4;
  int index;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
  __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
  System_Action<int>___ctor
            (__this_01,(Il2CppObject *)__this,
             _Method_World_UI_ActivateGameObjectWithInput_ChangeGoActiveState__);
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
    iVar1 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
    if (cRam0000000184bdf3de == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<ActivateGameObjectWithInput_InputToGameObjectMapping>_get_Count__
                   );
      il2cpp_init_metadata();
      cRam0000000184bdf3de = '\x01';
    }
    index = 0;
    pSVar2 = this->_inputToGameObjectMappings;
    while (pSVar2 != (System_Collections_Generic_List_ActivateGameObjectWithInput_InputToGameObjectMapping__o
                      *)0x0) {
      if ((pSVar2->fields)._size <= index) {
        return;
      }
      pSVar2 = this->_inputToGameObjectMappings;
      if (((pSVar2 == (System_Collections_Generic_List_ActivateGameObjectWithInput_InputToGameObjectMapping__o
                       *)0x0) ||
          (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,index,
                               _Method_System_Collections_Generic_List<ActivateGameObjectWithInput_InputToGameObjectMapping>_get_Item__
                              ), pIVar4 == (Il2CppObject *)0x0)) ||
         ((UnityEngine_GameObject_o *)pIVar4[1].monitor == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive
                ((UnityEngine_GameObject_o *)pIVar4[1].monitor,*(int *)&pIVar4[1].klass == iVar1);
      index = index + 1;
      pSVar2 = this->_inputToGameObjectMappings;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80d540


void World_UI_ActivateGameObjectWithInput__ChangeGoActiveState
               (World_UI_ActivateGameObjectWithInput_o *__this,int32_t activeDevice,
               MethodInfo *method)

{
  System_Collections_Generic_List_ActivateGameObjectWithInput_InputToGameObjectMapping__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  
  if (cRam0000000184bdf3de == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ActivateGameObjectWithInput_InputToGameObjectMapping>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf3de = '\x01';
  }
  index = 0;
  pSVar1 = this->_inputToGameObjectMappings;
  while (pSVar1 != (System_Collections_Generic_List_ActivateGameObjectWithInput_InputToGameObjectMapping__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_inputToGameObjectMappings;
    if (((pSVar1 == (System_Collections_Generic_List_ActivateGameObjectWithInput_InputToGameObjectMapping__o
                     *)0x0) ||
        (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar1,index,
                             _Method_System_Collections_Generic_List<ActivateGameObjectWithInput_InputToGameObjectMapping>_get_Item__
                            ), pIVar3 == (Il2CppObject *)0x0)) ||
       ((UnityEngine_GameObject_o *)pIVar3[1].monitor == (UnityEngine_GameObject_o *)0x0)) break;
    UnityEngine_GameObject__SetActive
              ((UnityEngine_GameObject_o *)pIVar3[1].monitor,
               *(int *)&pIVar3[1].klass == activeDevice);
    index = index + 1;
    pSVar1 = this->_inputToGameObjectMappings;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80d7b0


void World_UI_ActivateGameObjectWithInput___ctor
               (World_UI_ActivateGameObjectWithInput_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


