// RVA 0x20f3f60


bool MoreMountains_TopDownEngine_InputManager__get_IsAcceptingGamepadInput(MethodInfo *method)

{
  return MoreMountains_TopDownEngine_InputManager_TypeInfo->static_fields->
         _IsAcceptingGamepadInput_k__BackingField;
}


// RVA 0x20f40a0


void MoreMountains_TopDownEngine_InputManager__set_IsAcceptingGamepadInput
               (bool value,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_TypeInfo->static_fields->
  _IsAcceptingGamepadInput_k__BackingField = value;
  return;
}


// RVA 0x20f3f10


int32_t MoreMountains_TopDownEngine_InputManager__get_ActiveDeviceId(MethodInfo *method)

{
  return MoreMountains_TopDownEngine_InputManager_TypeInfo->static_fields->
         _ActiveDeviceId_k__BackingField;
}


// RVA 0x20f4060


void MoreMountains_TopDownEngine_InputManager__set_ActiveDeviceId(int32_t value,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_TypeInfo->static_fields->_ActiveDeviceId_k__BackingField
       = value;
  return;
}


// RVA 0x1104aa0


void System_Xml_Schema_XmlSchemaComplexType__SetAttributeWildcard
               (UnityEngine_UI_Selectable_o *__this,UnityEngine_UI_Image_o *value,MethodInfo *method
               )

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Graphic_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_TargetGraphic = (UnityEngine_UI_Graphic_o *)value;
  ppUVar3 = &this->m_TargetGraphic;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20f4040


int32_t System_Net_HttpWebRequest__get_Timeout
                  (UnityEngine_U2D_SpriteShapeGenerator_o *__this,MethodInfo *method)

{
  return this->m_ControlPointCount;
}


// RVA 0x20f4110


void UnityEngine_Rendering_Universal_RenderObjectsPass__set_overrideMaterialPassIndex
               (MoreMountains_TopDownEngine_InputManager_o *__this,int32_t value,MethodInfo *method)

{
  this->_ShootAxis_k__BackingField = value;
  return;
}


// RVA 0x20f4030


int32_t MoreMountains_TopDownEngine_InputManager__get_SecondaryShootAxis
                  (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  return this->_SecondaryShootAxis_k__BackingField;
}


// RVA 0x20f4100


void MoreMountains_TopDownEngine_InputManager__set_SecondaryShootAxis
               (MoreMountains_TopDownEngine_InputManager_o *__this,int32_t value,MethodInfo *method)

{
  this->_SecondaryShootAxis_k__BackingField = value;
  return;
}


// RVA 0x20f4050


int32_t MoreMountains_TopDownEngine_InputManager__get_UltimateShootAxis
                  (UnityEngine_UI_Image_o *__this,MethodInfo *method)

{
  return this->m_FillMethod;
}


// RVA 0x10fd910


void UnityEngine_UIElements_PointerEventBase<object>__set_displayIndex
               (MoreMountains_TopDownEngine_InputManager_o *__this,int32_t value,MethodInfo *method)

{
  this->_UltimateShootAxis_k__BackingField = value;
  return;
}


// RVA 0x20f4010


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_InputManager__get_SecondaryMovement
          (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_secondaryMovement.fields;
}


// RVA 0x20f3fa0


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_InputManager__get_LastNonNullPrimaryMovement
          (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_LastNonNullPrimaryMovement_k__BackingField.fields;
}


// RVA 0x20f40e0


void MoreMountains_TopDownEngine_InputManager__set_LastNonNullPrimaryMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,UnityEngine_Vector2_o value,
               MethodInfo *method)

{
  this->_LastNonNullPrimaryMovement_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x20f3fc0


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_InputManager__get_LastNonNullSecondaryMovement
          (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)
         this->_LastNonNullSecondaryMovement_k__BackingField.fields;
}


// RVA 0x20f40f0


void MoreMountains_TopDownEngine_InputManager__set_LastNonNullSecondaryMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,UnityEngine_Vector2_o value,
               MethodInfo *method)

{
  this->_LastNonNullSecondaryMovement_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x20f3f50


float MoreMountains_TopDownEngine_InputManager__get_CameraRotationInput
                (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  return this->_cameraRotationInput;
}


// RVA 0x20f3fe0


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_InputManager__get_MousePosition
          (UnityEngine_EventSystems_BaseInput_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields *pUVar1;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  pUVar1 = (UnityEngine_Vector2_Fields *)
           UnityEngine_Input__get_mousePosition(aUStack_18);
  return (UnityEngine_Vector2_o)*pUVar1;
}


// RVA 0x20f29d0


void MoreMountains_TopDownEngine_InputManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_InputManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<InputManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_TopDownEngine_InputManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<InputManager>_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20f0530


void MoreMountains_TopDownEngine_InputManager__Awake
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  IKVM_Reflection_Reader_TypeParameterType__ToString
            ((Sirenix_Utilities_GlobalConfig_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<InputManager>_Awake__);
                                          (*(__this->klass->vtable)._47_PreInitialization.methodPtr)
            (__this,(__this->klass->vtable)._47_PreInitialization.method);
  return;
}


// RVA 0x1e4b4b0


void IKVM_Reflection_Reader_TypeDefImpl__get_IsGenericType
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._48_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._48_Initialization.method);
  return;
}


// RVA 0x20f2d40


void MoreMountains_TopDownEngine_InputManager__PreInitialization
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._50_InitializeButtons.methodPtr)
            (__this,(__this->klass->vtable)._50_InitializeButtons.method);
                                          (*(__this->klass->vtable)._51_InitializeAxis.methodPtr)
            (__this,(__this->klass->vtable)._51_InitializeAxis.method);
  return;
}


// RVA 0x20f0670


void MoreMountains_TopDownEngine_InputManager__ControlsModeDetection
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar1;
  code *pcVar2;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar3;
  
  if (MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField !=
      (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    pMVar1 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
             _Instance_k__BackingField;
    if (pMVar1 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) goto code_r0x0001820f085a;
    FUN_18033fa00(4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar1,0,0);
  }
  (*(__this->klass->vtable)._8_set_IsMobile.methodPtr)
            (__this,0,(__this->klass->vtable)._8_set_IsMobile.method);
  if (this->InputForcedMode == 1) {
    pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo;
    if (MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField
        != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
      pMVar1 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
               _Instance_k__BackingField;
      if (pMVar1 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) goto code_r0x0001820f085a;
      pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo;
      FUN_18033fa00(4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar1,1,
                    this->MovementControl);
    }
    (*(__this->klass->vtable)._8_set_IsMobile.methodPtr)
              (__this,CONCAT71((int7)((ulonglong)pMVar3 >> 8),1),
               (__this->klass->vtable)._8_set_IsMobile.method);
  }
  if (this->InputForcedMode != 2) {
    return;
  }
  if (MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField !=
      (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    pMVar1 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
             _Instance_k__BackingField;
    if (pMVar1 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
code_r0x0001820f085a:
      /*NullRef*/ THROW();
      return;
    }
    FUN_18033fa00(4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar1,0,0);
  }
                                          (*(__this->klass->vtable)._8_set_IsMobile.methodPtr)
            (__this,0,(__this->klass->vtable)._8_set_IsMobile.method);
  return;
}


// RVA 0x20f1280


void MoreMountains_TopDownEngine_InputManager__InitializeButtons
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_o *pSVar3;
  MoreMountains_Tools_MMInput_IMButton_array *pMVar4;
  code *pcVar5;
  longlong lVar6;
  System_Collections_Generic_List_MMInput_IMButton__o *pSVar7;
  MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *pMVar8;
  MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *pMVar9;
  MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *pMVar10;
  MoreMountains_Tools_MMInput_IMButton_o *pMVar11;
  
  pSVar7 = (System_Collections_Generic_List_MMInput_IMButton__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMInput_IMButton>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar7,
             _Method_System_Collections_Generic_List<MMInput_IMButton>__ctor__);
  this->ButtonList = pSVar7;
  func_0x00018044ee10(&this->ButtonList,pSVar7);
  pSVar7 = this->ButtonList;
  pSVar3 = this->PlayerID;
  pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                              );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                              );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
            func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                               );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
            func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
  MoreMountains_Tools_MMInput_IMButton___ctor
            (pMVar11,pSVar3,_Str_Interact,pMVar8,pMVar9,pMVar10);
  (*(__this->klass->vtable)._22_set_InteractButton.methodPtr)
            (__this,pMVar11,(__this->klass->vtable)._22_set_InteractButton.method);
  lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
  if (pSVar7 != (System_Collections_Generic_List_MMInput_IMButton__o *)0x0) {
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_Dash,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._16_set_DashButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._16_set_DashButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_SecondaryShoot,pMVar8,pMVar9,pMVar10);
    this->_SecondaryAttackButton_k__BackingField = pMVar11;
    func_0x00018044ee10(&this->_SecondaryAttackButton_k__BackingField,pMVar11);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_UltimateShoot,pMVar8,pMVar9,pMVar10);
    this->_UltimateAttackButton_k__BackingField = pMVar11;
    func_0x00018044ee10(&this->_UltimateAttackButton_k__BackingField,pMVar11);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_Shoot,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._20_set_PrimaryAttackButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._20_set_PrimaryAttackButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_Pause,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._26_set_PauseButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._26_set_PauseButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_CharacterScreen,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._28_set_CharacterScreenButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._28_set_CharacterScreenButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_DebugAddEvoPoints,pMVar8,pMVar9,pMVar10);
    this->_DebugAddEvoPointsButton_k__BackingField = pMVar11;
    func_0x00018044ee10(&this->_DebugAddEvoPointsButton_k__BackingField,pMVar11);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_DebugBossEvolution,pMVar8,pMVar9,pMVar10);
    this->_DebugBossEvolutionButton_k__BackingField = pMVar11;
    func_0x00018044ee10(&this->_DebugBossEvolutionButton_k__BackingField,pMVar11);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_DebugEndGame,pMVar8,pMVar9,pMVar10);
    this->_DebugEndGameButton_k__BackingField = pMVar11;
    func_0x00018044ee10(&this->_DebugEndGameButton_k__BackingField,pMVar11);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_DebugModifier,pMVar8,pMVar9,pMVar10);
    this->_DebugModifierButton_k__BackingField = pMVar11;
    func_0x00018044ee10(&this->_DebugModifierButton_k__BackingField,pMVar11);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_TimeControl,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._30_set_TimeControlButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._30_set_TimeControlButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_SwitchCharacter,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._32_set_SwitchCharacterButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._32_set_SwitchCharacterButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_Reload,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._24_set_ReloadButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._24_set_ReloadButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_SwitchWeapon,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._34_set_SwitchWeaponButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._34_set_SwitchWeaponButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_Crouch,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._18_set_CrouchButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._18_set_CrouchButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_Jump,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._12_set_JumpButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._12_set_JumpButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)
    goto code_r0x0001820f29c4;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar4 = (pSVar7->fields)._items;
    if (pMVar4 == (MoreMountains_Tools_MMInput_IMButton_array *)0x0) goto code_r0x0001820f29c4;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pMVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if ((uint)pMVar4->max_length <= uVar2) goto code_r0x0001820f29ca;
      pMVar4->m_Items[(int)uVar2] = pMVar11;
      func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar7 = this->ButtonList;
    pSVar3 = this->PlayerID;
    pMVar8 = (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar10 = (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar11 = (MoreMountains_Tools_MMInput_IMButton_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMInput_IMButton_TypeInfo);
    MoreMountains_Tools_MMInput_IMButton___ctor
              (pMVar11,pSVar3,_Str_Run,pMVar8,pMVar9,pMVar10);
    (*(__this->klass->vtable)._14_set_RunButton.methodPtr)
              (__this,pMVar11,(__this->klass->vtable)._14_set_RunButton.method);
    lVar6 = _Method_System_Collections_Generic_List<MMInput_IMButton>_Add__;
    if (pSVar7 != (System_Collections_Generic_List_MMInput_IMButton__o *)0x0) {
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pMVar4 = (pSVar7->fields)._items;
      if (pMVar4 != (MoreMountains_Tools_MMInput_IMButton_array *)0x0) {
        uVar2 = (pSVar7->fields)._size;
        if (uVar2 < (uint)pMVar4->max_length) {
          (pSVar7->fields)._size = uVar2 + 1;
          if ((uint)pMVar4->max_length <= uVar2) {
code_r0x0001820f29ca:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pMVar4->m_Items[(int)uVar2] = pMVar11;
          func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,pMVar11);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pMVar11,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        return;
      }
    }
  }
code_r0x0001820f29c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f10b0


void MoreMountains_TopDownEngine_InputManager__InitializeAxis
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_String_o *pSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pSVar4 = System_String__Concat(this->PlayerID,_Str__Horizontal);
  ppSVar1 = &this->_axisHorizontal;
  this->_axisHorizontal = pSVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20f2c00


void MoreMountains_TopDownEngine_InputManager__LateUpdate
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._57_ProcessButtonStates.methodPtr)
            (__this,(__this->klass->vtable)._57_ProcessButtonStates.method);
  return;
}


// RVA 0x20f3d50


void MoreMountains_TopDownEngine_InputManager__Update
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 == '\0') && (this->InputDetectionActive != false)) {
    (*(__this->klass->vtable)._58_SetMovement.methodPtr)
              (__this,(__this->klass->vtable)._58_SetMovement.method);
    (*(__this->klass->vtable)._59_SetSecondaryMovement.methodPtr)
              (__this,(__this->klass->vtable)._59_SetSecondaryMovement.method);
    (*(__this->klass->vtable)._60_SetShootAxis.methodPtr)
              (__this,(__this->klass->vtable)._60_SetShootAxis.method);
    (*(__this->klass->vtable)._61_SetCameraRotationAxis.methodPtr)
              (__this,(__this->klass->vtable)._61_SetCameraRotationAxis.method);
    (*(__this->klass->vtable)._56_GetInputButtons.methodPtr)
              (__this,(__this->klass->vtable)._56_GetInputButtons.method);
  }
  (*(__this->klass->vtable)._55_GetLastNonNullValues.methodPtr)
            (__this,(__this->klass->vtable)._55_GetLastNonNullValues.method);
                                          (*(__this->klass->vtable)._54_TestPrimaryAxis.methodPtr)
            (__this,(__this->klass->vtable)._54_TestPrimaryAxis.method);
  return;
}


// RVA 0x20f39e0


void MoreMountains_TopDownEngine_InputManager__TestPrimaryAxis
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Vector2_o *pUVar2;
  MoreMountains_TopDownEngine_InputManager_c *pMVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  MethodInfo *pMVar8;
  undefined8 uVar9;
  float fVar10;
  
  pMVar8 = (__this->klass->vtable)._7_get_IsMobile.method;
  cVar5 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)();
  if ((((cVar5 == '\0') && (this->ForceDesktopIfPrimaryAxisActive != false)) &&
      (this->AutoRevertToMobileIfPrimaryAxisInactive != false)) &&
     (fVar10 = UnityEngine_Time__get_unscaledTime(),
     fVar10 = fVar10 - this->_primaryAxisActiveTimestamp,
     pfVar1 = &this->AutoRevertToMobileIfPrimaryAxisInactiveDuration,
     *pfVar1 <= fVar10 && fVar10 != *pfVar1)) {
    bVar6 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                      (_Method_MoreMountains_Tools_MMSingleton<GUIManager>_get_HasInstance__);
    if (bVar6) {
      pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<GUIManager>_get_Instance__);
      if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x0001820f3b8e;
      pMVar8 = (MethodInfo *)CONCAT71((int7)((ulonglong)pMVar8 >> 8),1);
      (*pIVar7->klass->vtable[0x1b].methodPtr)
                (pIVar7,pMVar8,(ulonglong)(uint)this->MovementControl,
                 pIVar7->klass->vtable[0x1b].method);
    }
    (*(__this->klass->vtable)._8_set_IsMobile.methodPtr)
              (__this,CONCAT71((int7)((ulonglong)pMVar8 >> 8),1),
               (__this->klass->vtable)._8_set_IsMobile.method);
    (*(__this->klass->vtable)._10_set_IsPrimaryAxisActive.methodPtr)
              (__this,0,(__this->klass->vtable)._10_set_IsPrimaryAxisActive.method);
  }
  fVar10 = UnityEngine_Input__GetAxis(this->_axisHorizontal);
  pUVar2 = &this->Threshold;
  if ((ABS(fVar10) < (pUVar2->fields).x || ABS(fVar10) == (pUVar2->fields).x) &&
     (fVar10 = UnityEngine_Input__GetAxis(this->_axisVertical),
     pfVar1 = &this->Threshold.fields.y, ABS(fVar10) < *pfVar1 || ABS(fVar10) == *pfVar1)
     ) {
    return;
  }
  fVar10 = UnityEngine_Time__get_unscaledTime();
  pMVar3 = __this->klass;
  this->_primaryAxisActiveTimestamp = fVar10;
  cVar5 = (*(pMVar3->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(pMVar3->vtable)._7_get_IsMobile.method);
  if ((cVar5 == '\0') || (this->ForceDesktopIfPrimaryAxisActive == false)) {
    return;
  }
  bVar6 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                    (_Method_MoreMountains_Tools_MMSingleton<GUIManager>_get_HasInstance__);
  if (bVar6) {
    pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GUIManager>_get_Instance__);
    if (pIVar7 == (Il2CppObject *)0x0) {
code_r0x0001820f3b8e:
      /*NullRef*/ THROW();
      return;
    }
    (*pIVar7->klass->vtable[0x1b].methodPtr)(pIVar7,0,0,pIVar7->klass->vtable[0x1b].method);
  }
  uVar9 = 0;
  (*(__this->klass->vtable)._8_set_IsMobile.methodPtr)
            (__this,0,(__this->klass->vtable)._8_set_IsMobile.method);
                                          (*(__this->klass->vtable)._10_set_IsPrimaryAxisActive.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)uVar9 >> 8),1),
             (__this->klass->vtable)._10_set_IsPrimaryAxisActive.method);
  return;
}


// RVA 0x20f1010


void MoreMountains_TopDownEngine_InputManager__GetLastNonNullValues
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  
  fVar2 = (float)FUN_1805f20b0(&this->_primaryMovement,0);
  pUVar1 = &this->Threshold;
  if ((pUVar1->fields).x <= fVar2 && fVar2 != (pUVar1->fields).x) {
    (*(__this->klass->vtable)._40_set_LastNonNullPrimaryMovement.methodPtr)
              (__this,this->_primaryMovement.fields,
               (__this->klass->vtable)._40_set_LastNonNullPrimaryMovement.method);
  }
  fVar2 = (float)FUN_1805f20b0(&this->_secondaryMovement,0);
  pUVar1 = &this->Threshold;
  if ((pUVar1->fields).x <= fVar2 && fVar2 != (pUVar1->fields).x) {
                                            (*(__this->klass->vtable)._42_set_LastNonNullSecondaryMovement.methodPtr)
              (__this,this->_secondaryMovement.fields,
               (__this->klass->vtable)._42_set_LastNonNullSecondaryMovement.method);
    return;
  }
  return;
}


// RVA 0x20f0e80


void MoreMountains_TopDownEngine_InputManager__GetInputButtons
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be7450 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__);
    cRam0000000184be7450 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->ButtonList;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_MoveNext__
                        );
      pIVar2 = pIStack_18;
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_Dispose__,
                   method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      bVar3 = UnityEngine_Input__GetButton
                        ((System_String_o *)pIStack_18[1].monitor);
      if (bVar3) {
        (*pIVar2->klass->vtable[0xd].methodPtr)(pIVar2);
      }
      bVar3 = UnityEngine_Input__GetButtonDown
                        ((System_String_o *)pIVar2[1].monitor);
      if (bVar3) {
        (*pIVar2->klass->vtable[0xc].methodPtr)(pIVar2);
      }
      bVar3 = UnityEngine_Input__GetButtonUp((System_String_o *)pIVar2[1].monitor)
      ;
      if (bVar3) {
        (*pIVar2->klass->vtable[0xe].methodPtr)(pIVar2,pIVar2->klass->vtable[0xe].method);
      }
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


// RVA 0x20f2d80


void MoreMountains_TopDownEngine_InputManager__ProcessButtonStates
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  int iVar6;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be7451 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__);
    cRam0000000184be7451 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->ButtonList;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__);
  auStack_28 = (undefined1  [8])auStack_40._0_8_;
  pvStack_20 = (void *)auStack_40._8_8_;
  pIStack_18 = pIStack_30;
  auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
code_r0x0001820f2e30:
  bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_MoveNext__
                    );
  pIVar4 = pIStack_18;
  if (!bVar5) {
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_Dispose__,
               method_00);
    return;
  }
  if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x0001820f2f29;
  pIVar1 = pIStack_18[1].klass;
  if (pIVar1 != (Il2CppClass *)0x0) {
    pvVar2 = (pIVar1->_1).image;
    iVar6 = (**(code **)((longlong)pvVar2 + 0x1b8))
                      (pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x1c0));
    if (iVar6 == 1) {
      pIVar1 = pIVar4[1].klass;
      if (pIVar1 != (Il2CppClass *)0x0) {
        pvVar2 = (pIVar1->_1).image;
        method_00 = *(MethodInfo **)((longlong)pvVar2 + 0x200);
        (**(code **)((longlong)pvVar2 + 0x1f8))(pIVar1,2);
        goto code_r0x0001820f2e9b;
      }
      FUN_18044fdc0();
      goto code_r0x0001820f2f1a;
    }
code_r0x0001820f2e9b:
    pIVar1 = pIVar4[1].klass;
    if (pIVar1 != (Il2CppClass *)0x0) goto code_r0x0001820f2ea4;
    goto code_r0x0001820f2f1f;
  }
  goto code_r0x0001820f2f24;
code_r0x0001820f2ea4:
  pvVar2 = (pIVar1->_1).image;
  iVar6 = (**(code **)((longlong)pvVar2 + 0x1b8))(pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x1c0));
  if (iVar6 == 3) {
    pIVar1 = pIVar4[1].klass;
    if (pIVar1 == (Il2CppClass *)0x0) {
code_r0x0001820f2f1a:
      FUN_18044fdc0();
code_r0x0001820f2f1f:
      FUN_18044fdc0();
code_r0x0001820f2f24:
      FUN_18044fdc0();
code_r0x0001820f2f29:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pvVar2 = (pIVar1->_1).image;
    method_00 = *(MethodInfo **)((longlong)pvVar2 + 0x200);
    (**(code **)((longlong)pvVar2 + 0x1f8))(pIVar1,0);
  }
  goto code_r0x0001820f2e30;
}


// RVA 0x20f32a0


void MoreMountains_TopDownEngine_InputManager__SetMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  System_String_o *axisName;
  char cVar1;
  undefined8 uVar2;
  float fVar3;
  float fStackX_c;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)();
  if ((cVar1 == '\0') && (this->InputDetectionActive != false)) {
    axisName = this->_axisHorizontal;
    if (this->SmoothMovement == false) {
      fVar3 = UnityEngine_Input__GetAxisRaw(axisName);
      this->_primaryMovement.fields.x = fVar3;
      fVar3 = UnityEngine_Input__GetAxisRaw(this->_axisVertical);
    }
    else {
      fVar3 = UnityEngine_Input__GetAxis(axisName);
      this->_primaryMovement.fields.x = fVar3;
      fVar3 = UnityEngine_Input__GetAxis(this->_axisVertical);
    }
    this->_primaryMovement.fields.y = fVar3;
    uVar2 = (*(__this->klass->vtable)._70_ApplyCameraRotation.methodPtr)
                      (__this,CONCAT44(fVar3,this->_primaryMovement.fields.x),
                       (__this->klass->vtable)._70_ApplyCameraRotation.method);
    fStackX_c = (float)((ulonglong)uVar2 >> 0x20);
    this->_primaryMovement.fields.y = fStackX_c;
    this->_primaryMovement.fields.x = (float)uVar2;
  }
  return;
}


// RVA 0x20f34e0


void MoreMountains_TopDownEngine_InputManager__SetSecondaryMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  System_String_o *axisName;
  char cVar1;
  undefined8 uVar2;
  float fVar3;
  float fStackX_c;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)();
  if ((cVar1 == '\0') && (this->InputDetectionActive != false)) {
    axisName = this->_axisSecondaryHorizontal;
    if (this->SmoothMovement == false) {
      fVar3 = UnityEngine_Input__GetAxisRaw(axisName);
      this->_secondaryMovement.fields.x = fVar3;
      fVar3 = UnityEngine_Input__GetAxisRaw
                        (this->_axisSecondaryVertical);
    }
    else {
      fVar3 = UnityEngine_Input__GetAxis(axisName);
      this->_secondaryMovement.fields.x = fVar3;
      fVar3 = UnityEngine_Input__GetAxis(this->_axisSecondaryVertical);
    }
    this->_secondaryMovement.fields.y = fVar3;
    uVar2 = (*(__this->klass->vtable)._70_ApplyCameraRotation.methodPtr)
                      (__this,CONCAT44(fVar3,this->_secondaryMovement.fields.x),
                       (__this->klass->vtable)._70_ApplyCameraRotation.method);
    fStackX_c = (float)((ulonglong)uVar2 >> 0x20);
    this->_secondaryMovement.fields.y = fStackX_c;
    this->_secondaryMovement.fields.x = (float)uVar2;
  }
  return;
}


// RVA 0x20f35e0


void MoreMountains_TopDownEngine_InputManager__SetShootAxis
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  float threshold;
  System_String_o *axisName;
  char cVar1;
  int32_t iVar2;
  uint uVar3;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 == '\0') && (this->InputDetectionActive != false)) {
    axisName = this->_axisShoot;
    threshold = this->Threshold.fields.y;
    iVar2 = (*(__this->klass->vtable)._35_get_ShootAxis.methodPtr)
                      (__this,(__this->klass->vtable)._35_get_ShootAxis.method);
    uVar3 = MoreMountains_Tools_MMInput__ProcessAxisAsButton
                      (axisName,threshold,iVar2,0);
    (*(__this->klass->vtable)._36_set_ShootAxis.methodPtr)
              (__this,(ulonglong)uVar3,(__this->klass->vtable)._36_set_ShootAxis.method);
    iVar2 = MoreMountains_Tools_MMInput__ProcessAxisAsButton
                      (this->_axisShootSecondary,this->Threshold.fields.y,
                       this->_SecondaryShootAxis_k__BackingField,0);
    this->_SecondaryShootAxis_k__BackingField = iVar2;
    iVar2 = MoreMountains_Tools_MMInput__ProcessAxisAsButton
                      (this->_axisShootUltimate,this->Threshold.fields.y,
                       this->_UltimateShootAxis_k__BackingField,0);
    this->_UltimateShootAxis_k__BackingField = iVar2;
  }
  return;
}


// RVA 0x20f31e0


void MoreMountains_TopDownEngine_InputManager__SetCameraRotationAxis
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  char cVar1;
  float fVar2;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)();
  if (cVar1 == '\0') {
    fVar2 = UnityEngine_Input__GetAxis(this->_axisCamera);
    this->_cameraRotationInput = fVar2;
  }
  return;
}


// RVA 0x20f3360


void MoreMountains_TopDownEngine_InputManager__SetMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,UnityEngine_Vector2_o movement,
               MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  float fStackX_c;
  float fStack_24;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 != '\0') && (this->InputDetectionActive != false)) {
    fStack_24 = movement.fields.y;
    this->_primaryMovement.fields.x = movement.fields.x;
    this->_primaryMovement.fields.y = fStack_24;
  }
  uVar2 = (*(__this->klass->vtable)._70_ApplyCameraRotation.methodPtr)
                    (__this,this->_primaryMovement.fields,
                     (__this->klass->vtable)._70_ApplyCameraRotation.method);
  fStackX_c = (float)((ulonglong)uVar2 >> 0x20);
  this->_primaryMovement.fields.y = fStackX_c;
  this->_primaryMovement.fields.x = (float)uVar2;
  return;
}


// RVA 0x20f3440


void MoreMountains_TopDownEngine_InputManager__SetSecondaryMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,UnityEngine_Vector2_o movement,
               MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  float fStackX_c;
  float fStack_24;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 != '\0') && (this->InputDetectionActive != false)) {
    fStack_24 = movement.fields.y;
    this->_secondaryMovement.fields.x = movement.fields.x;
    this->_secondaryMovement.fields.y = fStack_24;
  }
  uVar2 = (*(__this->klass->vtable)._70_ApplyCameraRotation.methodPtr)
                    (__this,this->_secondaryMovement.fields,
                     (__this->klass->vtable)._70_ApplyCameraRotation.method);
  fStackX_c = (float)((ulonglong)uVar2 >> 0x20);
  this->_secondaryMovement.fields.y = fStackX_c;
  this->_secondaryMovement.fields.x = (float)uVar2;
  return;
}


// RVA 0x20f3260


void MoreMountains_TopDownEngine_InputManager__SetHorizontalMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,float horizontalInput,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 != '\0') && (this->InputDetectionActive != false)) {
    this->_primaryMovement.fields.x = horizontalInput;
  }
  return;
}


// RVA 0x20f36d0


void MoreMountains_TopDownEngine_InputManager__SetVerticalMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,float verticalInput,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 != '\0') && (this->InputDetectionActive != false)) {
    this->_primaryMovement.fields.y = verticalInput;
  }
  return;
}


// RVA 0x20f3400


void MoreMountains_TopDownEngine_InputManager__SetSecondaryHorizontalMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,float horizontalInput,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 != '\0') && (this->InputDetectionActive != false)) {
    this->_secondaryMovement.fields.x = horizontalInput;
  }
  return;
}


// RVA 0x20f35a0


void MoreMountains_TopDownEngine_InputManager__SetSecondaryVerticalMovement
               (MoreMountains_TopDownEngine_InputManager_o *__this,float verticalInput,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._7_get_IsMobile.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_IsMobile.method);
  if ((cVar1 != '\0') && (this->InputDetectionActive != false)) {
    this->_secondaryMovement.fields.y = verticalInput;
  }
  return;
}


// RVA 0x20f3220


void MoreMountains_TopDownEngine_InputManager__SetCamera
               (MoreMountains_TopDownEngine_InputManager_o *__this,
               UnityEngine_Camera_o *targetCamera,bool camera3D,MethodInfo *method)

{
  this->_targetCamera = targetCamera;
  func_0x00018044ee10(&this->_targetCamera);
  this->_camera3D = camera3D;
  return;
}


// RVA 0x1f63990


void MoreMountains_TopDownEngine_InputManager__SetCameraRotationInput
               (MoreMountains_Feedbacks_MMF_TMPCountTo_o *__this,float value,MethodInfo *method)

{
  this->Duration = value;
  return;
}


// RVA 0x20f0400


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_InputManager__ApplyCameraRotation
          (MoreMountains_TopDownEngine_InputManager_o *__this,UnityEngine_Vector2_o input,
          MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  float fVar7;
  float fStack_38;
  float fStack_34;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->InputDetectionActive == false) {
    return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
  }
  if (this->RotateInputBasedOnCameraDirection == false) {
    return (UnityEngine_Vector2_o)input.fields;
  }
  __this_00 = this->_targetCamera;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    if (this->_camera3D == false) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_localEulerAngles(aUStack_28,pUVar3);
        fVar7 = (pUVar4->fields).z;
        this->_cameraAngle = fVar7;
MoreMountains_Tools_MMMaths__RotateVector2:
        if (fVar7 != 0.0) {
          fVar6 = (float)FUN_1804e3840(fVar7 * 0.017453292,fVar7,0);
          fVar7 = (float)FUN_1804e31f0(fVar7 * 0.017453292);
          fStack_38 = input.fields.x;
          fStack_34 = input.fields.y;
          UVar2.y = fStack_34 * fVar7 + fStack_38 * fVar6;
          UVar2.x = fStack_38 * fVar7 - fStack_34 * fVar6;
          return (UnityEngine_Vector2_o)UVar2;
        }
        return (UnityEngine_Vector2_o)input.fields;
      }
    }
    else {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_localEulerAngles(aUStack_28,pUVar3);
        fVar7 = (pUVar4->fields).y;
        this->_cameraAngle = fVar7;
        fVar7 = -fVar7;
        goto MoreMountains_Tools_MMMaths__RotateVector2;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar5.fields;
}


// RVA 0x20f2c20


void MoreMountains_TopDownEngine_InputManager__OnApplicationFocus
               (MoreMountains_TopDownEngine_InputManager_o *__this,bool hasFocus,MethodInfo *method)

{
  if (((!hasFocus) && (this->ResetButtonStatesOnFocusLoss != hasFocus)) &&
     (this->ButtonList != (System_Collections_Generic_List_MMInput_IMButton__o *)0x0)) {
                                            (*(__this->klass->vtable)._71_ForceAllButtonStatesTo.methodPtr)
              (__this,3,(__this->klass->vtable)._71_ForceAllButtonStatesTo.method);
    return;
  }
  return;
}


// RVA 0x20f0d40


void MoreMountains_TopDownEngine_InputManager__ForceAllButtonStatesTo
               (MoreMountains_TopDownEngine_InputManager_o *__this,int32_t newState,
               MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  code *pcVar3;
  bool bVar4;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be7452 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__);
    cRam0000000184be7452 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->ButtonList;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMInput_IMButton>_GetEnumerator__);
  auStack_28 = (undefined1  [8])auStack_40._0_8_;
  pvStack_20 = (void *)auStack_40._8_8_;
  pIStack_18 = pIStack_30;
  auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
  while( true ) {
    bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                       _Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_MoveNext__
                      );
    if (!bVar4) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<MMInput_IMButton>_Dispose__,
                 method_00);
      return;
    }
    if (pIStack_18 == (Il2CppObject *)0x0) break;
    pIVar1 = pIStack_18[1].klass;
    if (pIVar1 == (Il2CppClass *)0x0) {
      FUN_18044fdc0();
      break;
    }
    pvVar2 = (pIVar1->_1).image;
    method_00 = *(MethodInfo **)((longlong)pvVar2 + 0x200);
    (**(code **)((longlong)pvVar2 + 0x1f8))(pIVar1,newState);
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20f2b10


void MoreMountains_TopDownEngine_InputManager__JumpButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._11_get_JumpButton.methodPtr)
                    (__this,(__this->klass->vtable)._11_get_JumpButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2b60


void MoreMountains_TopDownEngine_InputManager__JumpButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._11_get_JumpButton.methodPtr)
                    (__this,(__this->klass->vtable)._11_get_JumpButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2bb0


void MoreMountains_TopDownEngine_InputManager__JumpButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._11_get_JumpButton.methodPtr)
                    (__this,(__this->klass->vtable)._11_get_JumpButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0950


void MoreMountains_TopDownEngine_InputManager__DashButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._15_get_DashButton.methodPtr)
                    (__this,(__this->klass->vtable)._15_get_DashButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f09a0


void MoreMountains_TopDownEngine_InputManager__DashButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._15_get_DashButton.methodPtr)
                    (__this,(__this->klass->vtable)._15_get_DashButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f09f0


void MoreMountains_TopDownEngine_InputManager__DashButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._15_get_DashButton.methodPtr)
                    (__this,(__this->klass->vtable)._15_get_DashButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0860


void MoreMountains_TopDownEngine_InputManager__CrouchButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._17_get_CrouchButton.methodPtr)
                    (__this,(__this->klass->vtable)._17_get_CrouchButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f08b0


void MoreMountains_TopDownEngine_InputManager__CrouchButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._17_get_CrouchButton.methodPtr)
                    (__this,(__this->klass->vtable)._17_get_CrouchButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0900


void MoreMountains_TopDownEngine_InputManager__CrouchButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._17_get_CrouchButton.methodPtr)
                    (__this,(__this->klass->vtable)._17_get_CrouchButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3030


void MoreMountains_TopDownEngine_InputManager__RunButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._13_get_RunButton.methodPtr)
                    (__this,(__this->klass->vtable)._13_get_RunButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3080


void MoreMountains_TopDownEngine_InputManager__RunButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._13_get_RunButton.methodPtr)
                    (__this,(__this->klass->vtable)._13_get_RunButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f30d0


void MoreMountains_TopDownEngine_InputManager__RunButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._13_get_RunButton.methodPtr)
                    (__this,(__this->klass->vtable)._13_get_RunButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2f40


void MoreMountains_TopDownEngine_InputManager__ReloadButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._23_get_ReloadButton.methodPtr)
                    (__this,(__this->klass->vtable)._23_get_ReloadButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2f90


void MoreMountains_TopDownEngine_InputManager__ReloadButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._23_get_ReloadButton.methodPtr)
                    (__this,(__this->klass->vtable)._23_get_ReloadButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2fe0


void MoreMountains_TopDownEngine_InputManager__ReloadButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._23_get_ReloadButton.methodPtr)
                    (__this,(__this->klass->vtable)._23_get_ReloadButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2a20


void MoreMountains_TopDownEngine_InputManager__InteractButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._21_get_InteractButton.methodPtr)
                    (__this,(__this->klass->vtable)._21_get_InteractButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2a70


void MoreMountains_TopDownEngine_InputManager__InteractButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._21_get_InteractButton.methodPtr)
                    (__this,(__this->klass->vtable)._21_get_InteractButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2ac0


void MoreMountains_TopDownEngine_InputManager__InteractButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._21_get_InteractButton.methodPtr)
                    (__this,(__this->klass->vtable)._21_get_InteractButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3710


void MoreMountains_TopDownEngine_InputManager__ShootButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._19_get_PrimaryAttackButton.methodPtr)
                    (__this,(__this->klass->vtable)._19_get_PrimaryAttackButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3760


void MoreMountains_TopDownEngine_InputManager__ShootButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._19_get_PrimaryAttackButton.methodPtr)
                    (__this,(__this->klass->vtable)._19_get_PrimaryAttackButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f37b0


void MoreMountains_TopDownEngine_InputManager__ShootButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._19_get_PrimaryAttackButton.methodPtr)
                    (__this,(__this->klass->vtable)._19_get_PrimaryAttackButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3120


void MoreMountains_TopDownEngine_InputManager__SecondaryShootButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_SecondaryAttackButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3160


void MoreMountains_TopDownEngine_InputManager__SecondaryShootButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_SecondaryAttackButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f31a0


void MoreMountains_TopDownEngine_InputManager__SecondaryShootButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_SecondaryAttackButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3c90


void MoreMountains_TopDownEngine_InputManager__UltimateShootButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_UltimateAttackButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3cd0


void MoreMountains_TopDownEngine_InputManager__UltimateShootButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_UltimateAttackButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3d10


void MoreMountains_TopDownEngine_InputManager__UltimateShootButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_UltimateAttackButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2c50


void MoreMountains_TopDownEngine_InputManager__PauseButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._25_get_PauseButton.methodPtr)
                    (__this,(__this->klass->vtable)._25_get_PauseButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2ca0


void MoreMountains_TopDownEngine_InputManager__PauseButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._25_get_PauseButton.methodPtr)
                    (__this,(__this->klass->vtable)._25_get_PauseButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f2cf0


void MoreMountains_TopDownEngine_InputManager__PauseButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._25_get_PauseButton.methodPtr)
                    (__this,(__this->klass->vtable)._25_get_PauseButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0580


void MoreMountains_TopDownEngine_InputManager__CharacterScreenButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._27_get_CharacterScreenButton.methodPtr)
                    (__this,(__this->klass->vtable)._27_get_CharacterScreenButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f05d0


void MoreMountains_TopDownEngine_InputManager__CharacterScreenButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._27_get_CharacterScreenButton.methodPtr)
                    (__this,(__this->klass->vtable)._27_get_CharacterScreenButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0620


void MoreMountains_TopDownEngine_InputManager__CharacterScreenButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._27_get_CharacterScreenButton.methodPtr)
                    (__this,(__this->klass->vtable)._27_get_CharacterScreenButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0a40


void MoreMountains_TopDownEngine_InputManager__DebugAddEvoPointsButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugAddEvoPointsButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0a80


void MoreMountains_TopDownEngine_InputManager__DebugAddEvoPointsButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugAddEvoPointsButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0ac0


void MoreMountains_TopDownEngine_InputManager__DebugAddEvoPointsButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugAddEvoPointsButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0b00


void MoreMountains_TopDownEngine_InputManager__DebugBossEvolutionButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugBossEvolutionButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0b40


void MoreMountains_TopDownEngine_InputManager__DebugBossEvolutionButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugBossEvolutionButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0b80


void MoreMountains_TopDownEngine_InputManager__DebugBossEvolutionButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugBossEvolutionButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0bc0


void MoreMountains_TopDownEngine_InputManager__DebugEndGameButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugEndGameButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0c00


void MoreMountains_TopDownEngine_InputManager__DebugEndGameButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugEndGameButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0c40


void MoreMountains_TopDownEngine_InputManager__DebugEndGameButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugEndGameButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0c80


void MoreMountains_TopDownEngine_InputManager__DebugModifierButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugModifierButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0cc0


void MoreMountains_TopDownEngine_InputManager__DebugModifierButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugModifierButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0d00


void MoreMountains_TopDownEngine_InputManager__DebugModifierButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_DebugModifierButton_k__BackingField;
  if ((pMVar1 != (MoreMountains_Tools_MMInput_IMButton_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._State_k__BackingField,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0)) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3ba0


void MoreMountains_TopDownEngine_InputManager__TimeControlButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._29_get_TimeControlButton.methodPtr)
                    (__this,(__this->klass->vtable)._29_get_TimeControlButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3bf0


void MoreMountains_TopDownEngine_InputManager__TimeControlButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._29_get_TimeControlButton.methodPtr)
                    (__this,(__this->klass->vtable)._29_get_TimeControlButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3c40


void MoreMountains_TopDownEngine_InputManager__TimeControlButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._29_get_TimeControlButton.methodPtr)
                    (__this,(__this->klass->vtable)._29_get_TimeControlButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f38f0


void MoreMountains_TopDownEngine_InputManager__SwitchWeaponButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._33_get_SwitchWeaponButton.methodPtr)
                    (__this,(__this->klass->vtable)._33_get_SwitchWeaponButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3940


void MoreMountains_TopDownEngine_InputManager__SwitchWeaponButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._33_get_SwitchWeaponButton.methodPtr)
                    (__this,(__this->klass->vtable)._33_get_SwitchWeaponButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3990


void MoreMountains_TopDownEngine_InputManager__SwitchWeaponButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._33_get_SwitchWeaponButton.methodPtr)
                    (__this,(__this->klass->vtable)._33_get_SwitchWeaponButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3800


void MoreMountains_TopDownEngine_InputManager__SwitchCharacterButtonDown
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._31_get_SwitchCharacterButton.methodPtr)
                    (__this,(__this->klass->vtable)._31_get_SwitchCharacterButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,1,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3850


void MoreMountains_TopDownEngine_InputManager__SwitchCharacterButtonPressed
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._31_get_SwitchCharacterButton.methodPtr)
                    (__this,(__this->klass->vtable)._31_get_SwitchCharacterButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,2,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f38a0


void MoreMountains_TopDownEngine_InputManager__SwitchCharacterButtonUp
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = (*(__this->klass->vtable)._31_get_SwitchCharacterButton.methodPtr)
                    (__this,(__this->klass->vtable)._31_get_SwitchCharacterButton.method);
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x10), plVar1 != (longlong *)0x0)) {
                                            (**(code **)(*plVar1 + 0x1f8))(plVar1,3,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f3e00


void MoreMountains_TopDownEngine_InputManager___ctor
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->InputDetectionActive = true;
  this->ResetButtonStatesOnFocusLoss = true;
  this->PlayerID = _Str_Player1;
  func_0x00018044ee10(&this->PlayerID,_Str_Player1);
  this->AutoMobileDetection = true;
  this->AutoRevertToMobileIfPrimaryAxisInactiveDuration = 10.0;
  this->SmoothMovement = true;
  this->Threshold.fields.x = 0.1;
  this->Threshold.fields.y = 0.4;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->_primaryMovement.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->_primaryMovement.fields.x = fVar1;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->_secondaryMovement.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->_secondaryMovement.fields.x = fVar1;
  return;
}


