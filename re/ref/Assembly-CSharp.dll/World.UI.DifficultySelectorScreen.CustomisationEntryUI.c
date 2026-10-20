// RVA 0x862150


void World_UI_DifficultySelectorScreen_CustomisationEntryUI__set_IsEquippable
               (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,bool value,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  UnityEngine_GameObject_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  code *pcVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Material_o *pUVar6;
  UnityEngine_Material_o *__this_01;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_02;
  undefined7 in_register_00000011;
  int iVar7;
  bool bVar8;
  float amount;
  float value_00;
  
  this->__isEquippable = value;
  __this_00 = this->_blockedIcon;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,!value);
    y = this->_greyscaleMaterialController;
    if (y != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
      bVar8 = this->__isEquippable == false;
      value_00 = (float)bVar8;
      if (DAT_184bdf1e2 == '\0') {
        il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,
                      CONCAT71(in_register_00000011,bVar8),0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
        il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        DAT_184bdf1e2 = '\x01';
      }
      pSVar2 = (y->fields)._affectedImages;
      if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
        iVar1 = (pSVar2->fields)._size;
        iVar7 = 0;
        if (0 < iVar1) {
          do {
            pSVar2 = (y->fields)._affectedImages;
            if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
               (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar2,iVar7,
                                    _Method_System_Collections_Generic_List<Image>_get_Item__),
               pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
            if ((y->fields)._hasReplacedMaterials == false) {
              pUVar6 = (UnityEngine_Material_o *)
                       (*pIVar5->klass->vtable[0x20].methodPtr)
                                 (pIVar5,pIVar5->klass->vtable[0x20].method);
              __this_01 = (UnityEngine_Material_o *)
                          func_0x00018044fd60(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(__this_01,pUVar6);
              (*pIVar5->klass->vtable[0x21].methodPtr)
                        (pIVar5,__this_01,pIVar5->klass->vtable[0x21].method);
            }
            pUVar6 = (UnityEngine_Material_o *)
                     (*pIVar5->klass->vtable[0x20].methodPtr)
                               (pIVar5,pIVar5->klass->vtable[0x20].method);
            if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
            }
            if (pUVar6 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
            UnityEngine_Material__SetFloatImpl
                      (pUVar6,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                              static_fields->GREYSCALE_MATERIAL_SHADER_HASH,value_00);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar1);
        }
        pSVar3 = (y->fields)._affectedControllers;
        (y->fields)._hasReplacedMaterials = true;
        if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
          iVar1 = (pSVar3->fields)._size;
          iVar7 = 0;
          if (0 < iVar1) {
            do {
              pSVar3 = (y->fields)._affectedControllers;
              if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
              goto LAB_1807dc547;
              __this_02 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,iVar7,
                                     _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                    );
              bVar8 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)y);
              if (bVar8) {
                if (__this_02 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
                goto LAB_1807dc547;
                if (value_00 < 0.0) {
                  amount = 0.0;
                }
                else {
                  amount = value_00;
                  if (1.0 < value_00) {
                    amount = 1.0;
                  }
                }
                General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                          (__this_02,amount);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar1);
          }
          return;
        }
      }
LAB_1807dc547:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x862140


uint8_t World_UI_DifficultySelectorScreen_CustomisationEntryUI__get_IsEquipped
                  (Unity_SharpZipLib_Zip_ZipEntry_o *__this,MethodInfo *method)

{
  return this->cryptoCheckValue_;
}


// RVA 0x8621a0


void World_UI_DifficultySelectorScreen_CustomisationEntryUI__set_IsEquipped
               (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,bool value,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  this->__isEquipped = value;
  obj = this->_tickmark;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,value),0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622300


int32_t World_UI_DifficultySelectorScreen_CustomisationEntryUI__get_AssociatedEvolution
                  (UnityEngine_Timeline_TimelineClip_o *__this,MethodInfo *method)

{
  return this->m_BlendOutCurveMode;
}


// RVA 0x862130


int32_t World_UI_DifficultySelectorScreen_CustomisationEntryUI__get_AssociatedCosmetic
                  (UnityEngine_GUILayoutGroup_o *__this,MethodInfo *method)

{
  return this->m_MarginLeft;
}


// RVA 0x861ef0


void World_UI_DifficultySelectorScreen_CustomisationEntryUI__SetEntry
               (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,
               int32_t currentEvolution,int32_t cosmetic,bool isDefault,MethodInfo *method)

{
  Cosmetics_CosmeticsRuntimeManager_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  UnityEngine_UI_Image_o *__this_02;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  UnityEngine_Sprite_o *value;
  UnityEngine_GameObject_o *pUVar5;
  
  this->_associatedEvolution = currentEvolution;
  this->_associatedCosmetic = cosmetic;
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (cosmetic == 0) {
    bVar2 = true;
  }
  else {
    if (__this_00 == (Cosmetics_CosmeticsRuntimeManager_o *)0x0) goto LAB_180862040;
    bVar2 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                      (__this_00,cosmetic,currentEvolution);
  }
  pUVar5 = this->_blockedIcon;
  this->__isEquippable = bVar2;
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar5,(bool)(bVar2 ^ 1));
    __this_01 = this->_greyscaleMaterialController;
    if (__this_01 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
      General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                (__this_01,this->__isEquippable == false);
      if (__this_00 != (Cosmetics_CosmeticsRuntimeManager_o *)0x0) {
        iVar3 = Cosmetics_CosmeticsRuntimeManager__GetEquippedCosmetic
                          (__this_00,this->_associatedEvolution);
        pUVar5 = this->_tickmark;
        this->__isEquipped = iVar3 == cosmetic;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,iVar3 == cosmetic);
          __this_02 = this->_icon;
          value = World_UI_DifficultySelectorScreen_CustomisationEntryUI__GetCosmeticIcon
                            (__this,isDefault);
          if (__this_02 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(__this_02,value);
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_184bf30c0 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                              ,1,0);
                DAT_184bf30c0 = '\x01';
              }
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                lVar4 = (pUVar5->fields).super.m_CachedPtr;
                if (lVar4 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)pUVar5);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar4,1);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
LAB_180862040:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x861b60


UnityEngine_Sprite_o *
World_UI_DifficultySelectorScreen_CustomisationEntryUI__GetCosmeticIcon
          (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,bool isDefault,
          MethodInfo *method)

{
  ushort uVar1;
  Cosmetics_CosmeticDataMappings_o *__this_00;
  System_Collections_Generic_List_CosmeticDataLinkedEvolution__o *pSVar2;
  System_Collections_Generic_List_CosmeticDataLinkedEvolution__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  int iVar6;
  longlong lVar7;
  Cosmetics_CosmeticData_o *pCVar8;
  VirtualInvokeData *pVVar9;
  UnityEngine_Sprite_o *pUVar10;
  ushort uVar11;
  uint uVar12;
  ulonglong uVar13;
  UnityEngine_Sprite_o *pUStackX_20;
  
  if (DAT_184bdf66f == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<CosmeticDataLinkedEvolution>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<CosmeticDataLinkedEvolution>_TypeInfo);
    DAT_184bdf66f = '\x01';
  }
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((**(longlong **)(lVar7 + 0xb8) != 0) &&
     (__this_00 = *(Cosmetics_CosmeticDataMappings_o **)(**(longlong **)(lVar7 + 0xb8) + 0x28),
     __this_00 != (Cosmetics_CosmeticDataMappings_o *)0x0)) {
    if (isDefault) {
      Cosmetics_CosmeticDataMappings__TryGetDefaultCosmeticIcon
                (__this_00,this->_associatedEvolution,&pUStackX_20);
    }
    else {
      pCVar8 = Cosmetics_CosmeticDataMappings__GetCosmeticData
                         (__this_00,this->_associatedCosmetic);
      if ((pCVar8 == (Cosmetics_CosmeticData_o *)0x0) ||
         (pSVar2 = (pCVar8->fields)._linkedEvolutions,
         pSVar2 == (System_Collections_Generic_List_CosmeticDataLinkedEvolution__o *)0x0))
      goto LAB_180861d0e;
      uVar13 = 0;
      uVar12 = 0;
      while (iVar6 = FUN_180003600(0,
                                   System_Collections_Generic_IReadOnlyCollection<CosmeticDataLinkedEvolution>_TypeInfo
                                   ,pSVar2), (int)uVar12 < iVar6) {
        pSVar3 = pSVar2->klass;
        uVar1._0_1_ = (pSVar3->_2).rank;
        uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          uVar11 = 0;
          do {
            if (pIVar4[uVar11].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyList<CosmeticDataLinkedEvolution>_TypeInfo) {
              pVVar9 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar11].offset;
              goto LAB_180861ca2;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar1);
        }
        pVVar9 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar2,
                               System_Collections_Generic_IReadOnlyList<CosmeticDataLinkedEvolution>_TypeInfo
                               ,0);
LAB_180861ca2:
        lVar7 = (*pVVar9->methodPtr)(pSVar2,uVar13,pVVar9->method);
        if (lVar7 == 0) goto LAB_180861d0e;
        if (this->_associatedEvolution == *(int *)(lVar7 + 0x10)) {
          return *(UnityEngine_Sprite_o **)(lVar7 + 0x20);
        }
        uVar12 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar12;
      }
      pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
    }
    return pUStackX_20;
  }
LAB_180861d0e:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar10 = (UnityEngine_Sprite_o *)(*pcVar5)();
  return pUVar10;
}


// RVA 0x861d20


void World_UI_DifficultySelectorScreen_CustomisationEntryUI__OnPointerClick
               (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  Helpers_Events_Event_CustomisationEntryUI__o *__this_01;
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *gameObject;
  Cosmetics_CosmeticsRuntimeManager_o *__this_02;
  
  lVar3 = 0x50;
  if (this->__isEquippable == false) {
    lVar3 = 0x58;
  }
  __this_00 = *(AK_Wwise_Event_o **)((longlong)&__this->klass + lVar3);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar2 != '\0') {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
    __this_01 = this->OnCosmeticClicked;
    if (__this_01 != (Helpers_Events_Event_CustomisationEntryUI__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<CustomisationEntryUI>_Invoke__);
    }
    if ((this->__isEquippable != false) && (this->__isEquipped == false)) {
      __this_02 = (Cosmetics_CosmeticsRuntimeManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__
                               );
      if (__this_02 == (Cosmetics_CosmeticsRuntimeManager_o *)0x0) goto code_r0x000180861df7;
      Cosmetics_CosmeticsRuntimeManager__EquipCosmetic
                (__this_02,this->_associatedEvolution,
                 this->_associatedCosmetic);
    }
    return;
  }
code_r0x000180861df7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x861e00


void World_UI_DifficultySelectorScreen_CustomisationEntryUI__OnPointerEnter
               (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  Helpers_Events_Event_CustomisationEntryUI__o *__this_01;
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *gameObject;
  
  lVar3 = 0x40;
  if (this->__isEquippable == false) {
    lVar3 = 0x48;
  }
  __this_00 = *(AK_Wwise_Event_o **)((longlong)&__this->klass + lVar3);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar2 != '\0') {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
    __this_01 = this->OnCosmeticEntryHoverStarted;
    if (__this_01 != (Helpers_Events_Event_CustomisationEntryUI__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<CustomisationEntryUI>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x861ea0


void World_UI_DifficultySelectorScreen_CustomisationEntryUI__OnPointerExit
               (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_CustomisationEntryUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<CustomisationEntryUI>_Invoke__;
  __this_00 = this->OnCosmeticEntryHoverEnded;
  if (__this_00 != (Helpers_Events_Event_CustomisationEntryUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x862050


void World_UI_DifficultySelectorScreen_CustomisationEntryUI___ctor
               (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<CustomisationEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<CustomisationEntryUI>__ctor__);
  this->OnCosmeticClicked = (Helpers_Events_Event_CustomisationEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnCosmeticClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<CustomisationEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<CustomisationEntryUI>__ctor__);
  this->OnCosmeticEntryHoverStarted =
       (Helpers_Events_Event_CustomisationEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnCosmeticEntryHoverStarted,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<CustomisationEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<CustomisationEntryUI>__ctor__);
  this->OnCosmeticEntryHoverEnded =
       (Helpers_Events_Event_CustomisationEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnCosmeticEntryHoverEnded,pHVar1);
  return;
}


