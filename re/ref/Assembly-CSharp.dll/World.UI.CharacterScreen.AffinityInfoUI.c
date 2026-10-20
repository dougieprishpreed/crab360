// RVA 0x5df820


System_String_o *
World_UI_CharacterScreen_AffinityInfoUI__get_Title
          (World_UI_CharacterScreen_AffinityInfoUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  int32_t aiStackX_18 [4];
  
  pWVar2 = World_WorldStats__get_Instance();
  if ((pWVar2 != (World_WorldStats_o *)0x0) &&
     (__this_00 = (pWVar2->fields)._CurrentAffinityPoints_k__BackingField,
     __this_00 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
    aiStackX_18[0] =
         World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                   (__this_00,this->_affinity);
    arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
    pSVar3 = System_String__Format(_Str__0_,arg0);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x5df690


void World_UI_CharacterScreen_AffinityInfoUI__OnPointerEnter
               (World_UI_CharacterScreen_AffinityInfoUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_AffinityInfoUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pMVar1 = this->_onStartHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  uVar2 = _Method_Helpers_Events_Event<AffinityInfoUI>_Invoke__;
  __this_00 = this->OnStartHover;
  if (__this_00 != (Helpers_Events_Event_AffinityInfoUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_CharacterScreen_AffinityInfoUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5df700


void World_UI_CharacterScreen_AffinityInfoUI__OnPointerExit
               (World_UI_CharacterScreen_AffinityInfoUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_AffinityInfoUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pMVar1 = this->_onFinishedHoverFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  uVar2 = _Method_Helpers_Events_Event<AffinityInfoUI>_Invoke__;
  __this_00 = this->OnFinishedHover;
  if (__this_00 != (Helpers_Events_Event_AffinityInfoUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_CharacterScreen_AffinityInfoUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5df660


void World_UI_CharacterScreen_AffinityInfoUI__GreyOutAffinity
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,bool areSupported,
               MethodInfo *method)

{
  int iVar1;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  undefined7 in_register_00000011;
  int iVar8;
  float value;
  float amount;
  
  if (areSupported) {
    value = 0.0;
  }
  else {
    value = 1.0;
  }
  y = this->_greyscaleMaterialController;
  if (y == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (value < 0.0) {
    value = 0.0;
  }
  else if (1.0 < value) {
    value = 1.0;
  }
  if (DAT_184bdf1e2 == '\0') {
    il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,
                  CONCAT71(in_register_00000011,areSupported),0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf1e2 = '\x01';
  }
  pSVar2 = (y->fields)._affectedImages;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = (y->fields)._affectedImages;
        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if ((y->fields)._hasReplacedMaterials == false) {
          pUVar7 = (UnityEngine_Material_o *)
                   (*pIVar6->klass->vtable[0x20].methodPtr)
                             (pIVar6,pIVar6->klass->vtable[0x20].method);
          __this_00 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_00,pUVar7);
          (*pIVar6->klass->vtable[0x21].methodPtr)
                    (pIVar6,__this_00,pIVar6->klass->vtable[0x21].method);
        }
        pUVar7 = (UnityEngine_Material_o *)
                 (*pIVar6->klass->vtable[0x20].methodPtr)(pIVar6,pIVar6->klass->vtable[0x20].method)
        ;
        if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
        }
        if (pUVar7 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
        UnityEngine_Material__SetFloatImpl
                  (pUVar7,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                          static_fields->GREYSCALE_MATERIAL_SHADER_HASH,value);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
    }
    pSVar3 = (y->fields)._affectedControllers;
    (y->fields)._hasReplacedMaterials = true;
    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = (y->fields)._affectedControllers;
          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)y);
          if (bVar5) {
            if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
            goto LAB_1807dc547;
            if (value < 0.0) {
              amount = 0.0;
            }
            else {
              amount = value;
              if (1.0 < value) {
                amount = 1.0;
              }
            }
            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                      (__this_01,amount);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
      return;
    }
  }
LAB_1807dc547:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5df770


void World_UI_CharacterScreen_AffinityInfoUI___ctor
               (World_UI_CharacterScreen_AffinityInfoUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AffinityInfoUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AffinityInfoUI>__ctor__);
  this->OnStartHover = (Helpers_Events_Event_AffinityInfoUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnStartHover,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AffinityInfoUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AffinityInfoUI>__ctor__);
  this->OnFinishedHover = (Helpers_Events_Event_AffinityInfoUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnFinishedHover,pHVar1);
  return;
}


