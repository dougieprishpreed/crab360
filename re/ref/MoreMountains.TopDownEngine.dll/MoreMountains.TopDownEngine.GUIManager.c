// RVA 0x20ece70


void MoreMountains_TopDownEngine_GUIManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_GUIManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<GUIManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_TopDownEngine_GUIManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<GUIManager>_TypeInfo->static_fields;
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


// RVA 0x20ecc80


void MoreMountains_TopDownEngine_GUIManager__Awake
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  IKVM_Reflection_Reader_TypeParameterType__ToString
            ((Sirenix_Utilities_GlobalConfig_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<GUIManager>_Awake__);
  MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField =
       (MoreMountains_TopDownEngine_IGuiManager_o *)__this;
  func_0x00018044ee10(MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields,__this);
                                          (*(__this->klass->vtable)._23_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._23_Initialization.method);
  return;
}


// RVA 0x20ecec0


void MoreMountains_TopDownEngine_GUIManager__OnDestroy
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_IGuiManager_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<object>__OnDestroy
            ((MoreMountains_Tools_MMSingleton_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<GUIManager>_OnDestroy__);
  MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField =
       (MoreMountains_TopDownEngine_IGuiManager_o *)0x0;
  pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields;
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


// RVA 0x20ecd90


void MoreMountains_TopDownEngine_GUIManager__Initialization
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  
  if (this->_initialized == false) {
    pUVar1 = this->Joystick;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pUVar1 = this->Joystick;
      if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) goto DAT_1820ece5d;
      fVar4 = UnityEngine_CanvasGroup__get_alpha(pUVar1);
      this->_initialJoystickAlpha = fVar4;
    }
    pUVar1 = this->Buttons;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pUVar1 = this->Buttons;
      if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) {
DAT_1820ece5d:
        /*NullRef*/ THROW();
        return;
      }
      fVar4 = UnityEngine_CanvasGroup__get_alpha(pUVar1);
      this->_initialButtonsAlpha = fVar4;
    }
    this->_initialized = true;
  }
  return;
}


// RVA 0x20ed810


void MoreMountains_TopDownEngine_GUIManager__Start
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  
  func_0x000180001ff0(0x20,__this);
  func_0x000180002d60(0x1c,__this,0);
  func_0x000180002d60(0x1d,__this,0);
  MoreMountains_TopDownEngine_GUIManager__HideEndResultsScreens(__this);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20ed350


void MoreMountains_TopDownEngine_GUIManager__SetHUDActive
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  x = (UnityEngine_Object_o *)this->HUD;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->HUD;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820ed415;
    UnityEngine_GameObject__SetActive(__this_00,state);
  }
  pUVar1 = this->PointsText;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->PointsText;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
code_r0x0001820ed415:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,state);
  }
  return;
}


// RVA 0x20ed100


void MoreMountains_TopDownEngine_GUIManager__SetAvatarActive
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->HUD;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->HUD;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_00,state);
  }
  return;
}


// RVA 0x20ed420


void MoreMountains_TopDownEngine_GUIManager__SetMobileControlsActive
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool state,int32_t movementControl,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_CanvasGroup_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  (*(__this->klass->vtable)._23_Initialization.methodPtr)(__this);
  pUVar2 = this->Joystick;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = this->Joystick;
    if ((pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2),
       pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820ed691;
    UnityEngine_GameObject__SetActive(pUVar6,state);
    if ((state) && (movementControl == 0)) {
      pUVar2 = this->Joystick;
      if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001820ed691;
      UnityEngine_CanvasGroup__set_alpha
                (pUVar2,this->_initialJoystickAlpha);
    }
    else {
      pUVar2 = this->Joystick;
      if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001820ed691;
      UnityEngine_CanvasGroup__set_alpha(pUVar2,0.0);
      pUVar2 = this->Joystick;
      if ((pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) ||
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2),
         pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820ed691;
      UnityEngine_GameObject__SetActive(pUVar6,false);
    }
  }
  pUVar2 = this->Arrows;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = this->Arrows;
    if ((pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2),
       pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820ed691;
    UnityEngine_GameObject__SetActive(pUVar6,state);
    if ((state) && (movementControl == 1)) {
      pUVar2 = this->Arrows;
      if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001820ed691;
      UnityEngine_CanvasGroup__set_alpha
                (pUVar2,this->_initialJoystickAlpha);
    }
    else {
      pUVar2 = this->Arrows;
      if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001820ed691;
      UnityEngine_CanvasGroup__set_alpha(pUVar2,0.0);
      pUVar2 = this->Arrows;
      if ((pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) ||
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2),
         pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820ed691;
      UnityEngine_GameObject__SetActive(pUVar6,false);
    }
  }
  pUVar2 = this->Buttons;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return;
  }
  pUVar2 = this->Buttons;
  if ((pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2),
     pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar6,state);
    pUVar2 = this->Buttons;
    if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
      if (state) {
        fVar1 = this->_initialButtonsAlpha;
        if (cRam0000000184bf7ca2 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__
                       );
          cRam0000000184bf7ca2 = '\x01';
        }
        if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar2);
        }
        if (pcRam0000000184bf7cb8 == (code *)0x0) {
          pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
        }
                                                (*pcRam0000000184bf7cb8)(lVar3,fVar1);
        return;
      }
      UnityEngine_CanvasGroup__set_alpha(pUVar2,0.0);
      pUVar2 = this->Buttons;
      if ((pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar6,false);
        return;
      }
    }
  }
code_r0x0001820ed691:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ed6a0


void MoreMountains_TopDownEngine_GUIManager__SetPauseScreen
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  
  x = (UnityEngine_Object_o *)this->PauseScreen;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = this->PauseScreen;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,state);
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
    if (pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      (pUVar3->fields).m_sendNavigationEvents = state;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ed190


void MoreMountains_TopDownEngine_GUIManager__SetCharacterScreen
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  
  x = (UnityEngine_Object_o *)this->CharacterScreen;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = this->CharacterScreen;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,state);
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
    if (pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      (pUVar3->fields).m_sendNavigationEvents = state;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ed760


void MoreMountains_TopDownEngine_GUIManager__ShowDeathScreen
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  
  x = (UnityEngine_Object_o *)this->DeathScreen;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = this->DeathScreen;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,true);
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
    if (pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      (pUVar3->fields).m_sendNavigationEvents = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ecd10


void MoreMountains_TopDownEngine_GUIManager__HideEndResultsScreens
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_01;
  
  func_0x00018044faf0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
  func_0x0001800021b0();
  __this_00 = UnityEngine_EventSystems_EventSystem__get_current();
  FUN_1800020b0(__this_00);
  World_POIs_APointOfInterest__set_IsUsed
            ((UnityEngine_Networking_UnityWebRequest_o *)__this_00,false);
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_01);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_GUIManager_HideEndResultsScreens__
                             );
  FUN_18044fd80(__this_01,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20ed250


void MoreMountains_TopDownEngine_GUIManager__SetDashBar
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool state,
               System_String_o *playerID,MethodInfo *method)

{
  MoreMountains_Tools_MMRadialProgressBar_array *pMVar1;
  MoreMountains_Tools_MMRadialProgressBar_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *__this_00;
  uint uVar5;
  
  if (this->DashBars != (MoreMountains_Tools_MMRadialProgressBar_array *)0x0) {
    pMVar1 = this->DashBars;
    for (uVar5 = 0; (int)uVar5 < (int)pMVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pMVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (x == (MoreMountains_Tools_MMRadialProgressBar_o *)0x0) {
DAT_1820ed335:
          /*NullRef*/ THROW();
          return;
        }
        cVar4 = func_0x000182133030((x->fields).PlayerID);
        if (cVar4 != '\0') {
          __this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)x);
          if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820ed335;
          UnityEngine_GameObject__SetActive(__this_00,state);
        }
      }
    }
  }
  return;
}


// RVA 0x20ed000


void MoreMountains_TopDownEngine_GUIManager__SetAmmoDisplays
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool state,
               System_String_o *playerID,int32_t ammoDisplayID,MethodInfo *method)

{
  MoreMountains_TopDownEngine_AmmoDisplay_array *pMVar1;
  MoreMountains_TopDownEngine_AmmoDisplay_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *__this_00;
  uint uVar5;
  
  if (this->AmmoDisplays != (MoreMountains_TopDownEngine_AmmoDisplay_array *)0x0) {
    pMVar1 = this->AmmoDisplays;
    for (uVar5 = 0; (int)uVar5 < (int)pMVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pMVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (x == (MoreMountains_TopDownEngine_AmmoDisplay_o *)0x0) {
DAT_1820ed0ed:
          /*NullRef*/ THROW();
          return;
        }
        cVar4 = func_0x000182133030((x->fields).super.PlayerID);
        if ((cVar4 != '\0') && (ammoDisplayID == (x->fields).AmmoDisplayID)) {
          __this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)x);
          if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820ed0ed;
          UnityEngine_GameObject__SetActive(__this_00,state);
        }
      }
    }
  }
  return;
}


// RVA 0x20ecf40


void MoreMountains_TopDownEngine_GUIManager__RefreshPoints
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  
  pUVar1 = this->PointsText;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = this->PointsText;
  pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if ((pIVar4 != (Il2CppObject *)0x0) &&
     (pSVar5 = System_Int32__ToString
                         ((int)pIVar4 + 0x38,this->PointsTextPattern),
     pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20edad0


void MoreMountains_TopDownEngine_GUIManager__UpdateHealthBar
               (MoreMountains_TopDownEngine_GUIManager_o *__this,float currentHealth,float minHealth
               ,float maxHealth,System_String_o *playerID,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_array *pMVar1;
  MoreMountains_Tools_MMProgressBar_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  
  if ((this->HealthBars != (MoreMountains_Tools_MMProgressBar_array *)0x0) &&
     (pMVar1 = this->HealthBars, pMVar1->max_length != 0)) {
    for (uVar5 = 0; (int)uVar5 < (int)pMVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pMVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        if (x == (MoreMountains_Tools_MMProgressBar_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        cVar4 = func_0x000182133030((x->fields).PlayerID);
        if (cVar4 != '\0') {
          (*(x->klass->vtable)._7_UpdateBar.methodPtr)
                    (x,currentHealth,minHealth,maxHealth,(x->klass->vtable)._7_UpdateBar.method);
        }
      }
    }
  }
  return;
}


// RVA 0x20edc00


void MoreMountains_TopDownEngine_GUIManager__UpdatePlatingBar
               (MoreMountains_TopDownEngine_GUIManager_o *__this,float currentPlating,
               float minPlating,float maxPlating,System_String_o *playerID,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_GUIManager_UpdatePlatingBar__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20ed9b0


void MoreMountains_TopDownEngine_GUIManager__UpdateDashBars
               (MoreMountains_TopDownEngine_GUIManager_o *__this,float currentFuel,float minFuel,
               float maxFuel,System_String_o *playerID,MethodInfo *method)

{
  MoreMountains_Tools_MMRadialProgressBar_array *pMVar1;
  MoreMountains_Tools_MMRadialProgressBar_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  
  if (this->DashBars != (MoreMountains_Tools_MMRadialProgressBar_array *)0x0) {
    pMVar1 = this->DashBars;
    for (uVar5 = 0; (int)uVar5 < (int)pMVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pMVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        return;
      }
      if (x == (MoreMountains_Tools_MMRadialProgressBar_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      cVar4 = func_0x000182133030((x->fields).PlayerID);
      if (cVar4 != '\0') {
        (*(x->klass->vtable)._5_UpdateBar.methodPtr)
                  (x,currentFuel,minFuel,maxFuel,(x->klass->vtable)._5_UpdateBar.method);
      }
    }
  }
  return;
}


// RVA 0x20ed860


void MoreMountains_TopDownEngine_GUIManager__UpdateAmmoDisplays
               (MoreMountains_TopDownEngine_GUIManager_o *__this,bool magazineBased,
               int32_t totalAmmo,int32_t maxAmmo,int32_t ammoInMagazine,int32_t magazineSize,
               System_String_o *playerID,int32_t ammoDisplayID,bool displayTotal,MethodInfo *method)

{
  MoreMountains_TopDownEngine_AmmoDisplay_array *pMVar1;
  MoreMountains_TopDownEngine_AmmoDisplay_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  
  if (this->AmmoDisplays != (MoreMountains_TopDownEngine_AmmoDisplay_array *)0x0) {
    pMVar1 = this->AmmoDisplays;
    for (uVar5 = 0; (int)uVar5 < (int)pMVar1->max_length; uVar5 = uVar5 + 1) {
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pMVar1->m_Items[(int)uVar5];
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        return;
      }
      if (x == (MoreMountains_TopDownEngine_AmmoDisplay_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      cVar4 = func_0x000182133030((x->fields).super.PlayerID);
      if ((cVar4 != '\0') && (ammoDisplayID == (x->fields).AmmoDisplayID)) {
        FUN_18033faa0(0x21,x,magazineBased,totalAmmo,maxAmmo,ammoInMagazine,magazineSize,
                      displayTotal);
      }
    }
  }
  return;
}


// RVA 0x20edcb0


bool MoreMountains_TopDownEngine_GUIManager__get_IsOnCombatScreen
               (MoreMountains_TopDownEngine_GUIManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_Exception_o *__this_00;
  System_String_o *message;
  bool bVar3;
  
  uVar2 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)func_0x00018044faf0(&Str_The_method_or_operation_is_not_implemented_)
  ;
  System_Exception___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_GUIManager_get_IsOnCombatScreen__)
  ;
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  bVar3 = (bool)(*pcVar1)();
  return bVar3;
}


// RVA 0x20edc40


void MoreMountains_TopDownEngine_GUIManager___ctor
               (MoreMountains_TopDownEngine_MultiplayerGUIManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->super.PointsTextPattern = _Str_000000;
  func_0x00018044ee10(&this->super.PointsTextPattern,_Str_000000);
  return;
}


