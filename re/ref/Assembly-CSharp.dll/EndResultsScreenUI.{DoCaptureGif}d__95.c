// RVA 0x873f00


bool World_UI_EndResultsScreen_EndResultsScreenUI_<DoCaptureGif>d__95__MoveNext
               (World_UI_EndResultsScreen_EndResultsScreenUI__DoCaptureGif_d__95_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  World_UI_EndResultsScreen_EndResultsScreenUI_o *pWVar2;
  World_Characters_PlayerVisualRendererForUICanvas_o *pWVar3;
  UnityEngine_UI_Button_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined1 uVar8;
  System_IO_DirectoryInfo_o *pSVar9;
  World_WorldGuiManager_o *__this_00;
  World_UI_CharacterScreen_CharacterScreenUI_o *pWVar10;
  UnityEngine_EventSystems_PointerInputModule_o *__this_01;
  UnityEngine_Object_o *pUVar11;
  World_UI_KeyboardMouseCursor_o *pWVar12;
  World_UI_RarityUISwapper_o *pWVar13;
  System_String_o *pSVar14;
  System_IO_FileInfo_o *pSVar15;
  longlong lVar16;
  UnityEngine_Coroutine_o *pUVar17;
  System_String_o *pSVar18;
  Il2CppObject *pIVar19;
  UnityEngine_GameObject_o *pUVar20;
  int32_t aiStackX_8 [2];
  
  uVar1 = this->__1__state;
  aiStackX_8[0] = 0;
  if (9 < uVar1) {
    return false;
  }
  pWVar2 = this->__4__this;
  switch(uVar1) {
  case 0:
    this->__1__state = -1;
    if (((pWVar2 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) &&
        (pUVar4 = (pWVar2->fields)._captureGifButton, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) &&
       (pUVar20 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar4),
       pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar20,false);
      pUVar11 = (UnityEngine_Object_o *)FUN_180828c40(0);
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar11,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pWVar12 = (World_UI_KeyboardMouseCursor_o *)FUN_180828c40(0);
        if (pWVar12 == (World_UI_KeyboardMouseCursor_o *)0x0) break;
        World_UI_KeyboardMouseCursor__set_AreVisualsEnabled(pWVar12,false);
      }
      pUVar11 = (UnityEngine_Object_o *)FUN_180828d20(0);
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar11,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pWVar13 = (World_UI_RarityUISwapper_o *)FUN_180828d20(0);
        if (pWVar13 == (World_UI_RarityUISwapper_o *)0x0) break;
        World_UI_VirtualMouseUI__set_AreVisualsEnabled(pWVar13,false);
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    break;
  case 1:
    this->__1__state = -1;
    aiStackX_8[0] = General_RunIDTracker__get_RunIDLifetime();
    pSVar18 = System_Int32__ToString((int32_t)aiStackX_8);
    this->_runIdAsString_5__2 = pSVar18;
    func_0x00018044ee10(&this->_runIdAsString_5__2,pSVar18);
    pSVar9 = MediaHelper__GetDefaultPicturesDirectory();
    if (pSVar9 != (System_IO_DirectoryInfo_o *)0x0) {
      pSVar18 = (System_String_o *)
                (*(pSVar9->klass->vtable)._8_get_FullName.methodPtr)
                          (pSVar9,(pSVar9->klass->vtable)._8_get_FullName.method);
      pSVar14 = System_String__Concat
                          (_Str_Run__,this->_runIdAsString_5__2);
      pSVar18 = System_IO_Path__Combine(pSVar18,pSVar14);
      pSVar9 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor(pSVar9,pSVar18);
      this->_owningFolder_5__3 = pSVar9;
      func_0x00018044ee10(&this->_owningFolder_5__3);
      IOHelpers__CreateIfNotExist(this->_owningFolder_5__3);
      pSVar9 = this->_owningFolder_5__3;
      if (pSVar9 != (System_IO_DirectoryInfo_o *)0x0) {
        pSVar18 = (System_String_o *)
                  (*(pSVar9->klass->vtable)._8_get_FullName.methodPtr)
                            (pSVar9,(pSVar9->klass->vtable)._8_get_FullName.method);
        pSVar14 = System_String__Concat
                            (_Str_Results__,this->_runIdAsString_5__2,_Str__png);
        pSVar18 = System_IO_Path__Combine(pSVar18,pSVar14);
        pSVar15 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
        System_IO_FileInfo___ctor(pSVar15,pSVar18);
        IOHelpers__DeleteSafely(pSVar15);
        if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
          pSVar18 = (System_String_o *)
                    (*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)(pSVar15);
          UnityEngine_ScreenCapture__CaptureScreenshot(pSVar18);
          pSVar18 = (System_String_o *)
                    (*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)
                              (pSVar15,(pSVar15->klass->vtable)._8_get_FullName.method);
          pIVar19 = (Il2CppObject *)MediaHelper__WaitForFileToExist(pSVar18,2.0);
          this->__2__current = pIVar19;
          func_0x00018044ee10(&this->__2__current,pIVar19);
          this->__1__state = 2;
          return true;
        }
      }
    }
    break;
  case 2:
    this->__1__state = -1;
    __this_00 = (World_WorldGuiManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
    if (__this_00 != (World_WorldGuiManager_o *)0x0) {
      World_WorldGuiManager__ShowCharacterScreen(__this_00);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 3;
      return true;
    }
    break;
  case 3:
    pSVar9 = this->_owningFolder_5__3;
    this->__1__state = -1;
    if (pSVar9 != (System_IO_DirectoryInfo_o *)0x0) {
      pSVar18 = (System_String_o *)
                (*(pSVar9->klass->vtable)._8_get_FullName.methodPtr)
                          (pSVar9,(pSVar9->klass->vtable)._8_get_FullName.method);
      pSVar14 = System_String__Concat
                          (_Str_Stats__,this->_runIdAsString_5__2,_Str__png);
      pSVar18 = System_IO_Path__Combine(pSVar18,pSVar14);
      pSVar15 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
      System_IO_FileInfo___ctor(pSVar15,pSVar18);
      IOHelpers__DeleteSafely(pSVar15);
      if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
        pSVar18 = (System_String_o *)(*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)(pSVar15);
        UnityEngine_ScreenCapture__CaptureScreenshot(pSVar18);
        pSVar18 = (System_String_o *)
                  (*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)
                            (pSVar15,(pSVar15->klass->vtable)._8_get_FullName.method);
        pIVar19 = (Il2CppObject *)MediaHelper__WaitForFileToExist(pSVar18,2.0);
        this->__2__current = pIVar19;
        func_0x00018044ee10(&this->__2__current,pIVar19);
        this->__1__state = 4;
        return true;
      }
    }
    break;
  case 4:
    this->__1__state = -1;
    pWVar10 = (World_UI_CharacterScreen_CharacterScreenUI_o *)
              UnityEngine_Object__FindFirstObjectByType<object>
                        (_Method_UnityEngine_Object_FindFirstObjectByType<CharacterScreenUI>__);
    this->_characterScreen_5__4 = pWVar10;
    func_0x00018044ee10(&this->_characterScreen_5__4);
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)this->_characterScreen_5__4,
                       (UnityEngine_Object_o *)0x0);
    if (bVar6) {
      pWVar10 = this->_characterScreen_5__4;
      if (pWVar10 != (World_UI_CharacterScreen_CharacterScreenUI_o *)0x0) {
        World_UI_CharacterScreen_CharacterScreenUI__SetShowFullEvolutionsPanel
                  (pWVar10,true);
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 5;
        return true;
      }
      break;
    }
    UnityEngine_Debug__LogWarning
              (_Str__EndResultsScreenUI__Unable_to_find_CharacterScreenUI_for_sh);
    goto code_r0x0001808745d4;
  case 5:
    pSVar9 = this->_owningFolder_5__3;
    this->__1__state = -1;
    if (pSVar9 != (System_IO_DirectoryInfo_o *)0x0) {
      pSVar18 = (System_String_o *)
                (*(pSVar9->klass->vtable)._8_get_FullName.methodPtr)
                          (pSVar9,(pSVar9->klass->vtable)._8_get_FullName.method);
      pSVar14 = System_String__Concat
                          (_Str_Evolutions__,this->_runIdAsString_5__2,_Str__png);
      pSVar18 = System_IO_Path__Combine(pSVar18,pSVar14);
      pSVar15 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
      System_IO_FileInfo___ctor(pSVar15,pSVar18);
      IOHelpers__DeleteSafely(pSVar15);
      if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
        pSVar18 = (System_String_o *)(*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)(pSVar15);
        UnityEngine_ScreenCapture__CaptureScreenshot(pSVar18);
        pSVar18 = (System_String_o *)
                  (*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)
                            (pSVar15,(pSVar15->klass->vtable)._8_get_FullName.method);
        pIVar19 = (Il2CppObject *)MediaHelper__WaitForFileToExist(pSVar18,2.0);
        this->__2__current = pIVar19;
        func_0x00018044ee10(&this->__2__current,pIVar19);
        this->__1__state = 6;
        return true;
      }
    }
    break;
  case 6:
    pWVar10 = this->_characterScreen_5__4;
    this->__1__state = -1;
    if (pWVar10 == (World_UI_CharacterScreen_CharacterScreenUI_o *)0x0) break;
    World_UI_CharacterScreen_CharacterScreenUI__SetShowFullEvolutionsPanel
              (pWVar10,false);
code_r0x0001808745d4:
    __this_01 = (UnityEngine_EventSystems_PointerInputModule_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
    if (((__this_01 != (UnityEngine_EventSystems_PointerInputModule_o *)0x0) &&
        (World_WorldGuiManager__CloseCharacterScreen(__this_01),
        pWVar2 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0)) &&
       (pUVar20 = (pWVar2->fields)._captureGifSpecificRoot,
       pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar20,true);
      pUVar11 = (UnityEngine_Object_o *)FUN_180828c40(0);
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar11,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pWVar12 = (World_UI_KeyboardMouseCursor_o *)FUN_180828c40(0);
        if (pWVar12 == (World_UI_KeyboardMouseCursor_o *)0x0) break;
        World_UI_KeyboardMouseCursor__set_AreVisualsEnabled(pWVar12,true);
      }
      pUVar11 = (UnityEngine_Object_o *)FUN_180828d20(0);
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar11,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pWVar13 = (World_UI_RarityUISwapper_o *)FUN_180828d20(0);
        if (pWVar13 == (World_UI_RarityUISwapper_o *)0x0) break;
        World_UI_VirtualMouseUI__set_AreVisualsEnabled(pWVar13,true);
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 7;
      return true;
    }
    break;
  case 7:
    pSVar9 = this->_owningFolder_5__3;
    this->__1__state = -1;
    if (pSVar9 != (System_IO_DirectoryInfo_o *)0x0) {
      pSVar18 = (System_String_o *)
                (*(pSVar9->klass->vtable)._8_get_FullName.methodPtr)
                          (pSVar9,(pSVar9->klass->vtable)._8_get_FullName.method);
      pSVar14 = System_String__Concat
                          (_Str_Creature__,this->_runIdAsString_5__2,_Str__gif);
      pSVar18 = System_IO_Path__Combine(pSVar18,pSVar14);
      pSVar15 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
      System_IO_FileInfo___ctor(pSVar15,pSVar18);
      this->_gifFileInfo_5__5 = pSVar15;
      func_0x00018044ee10(&this->_gifFileInfo_5__5,pSVar15);
      pSVar15 = this->_gifFileInfo_5__5;
      if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
        cVar7 = (*(pSVar15->klass->vtable)._10_get_Exists.methodPtr)();
        if (cVar7 != '\0') {
          IOHelpers__DeleteSafely(this->_gifFileInfo_5__5);
        }
        lVar16 = *(longlong *)(_Method_AMonoBehaviourSingleton<GifManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
          lVar16 = FUN_18044d630(lVar16);
        }
        lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
        if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
          lVar16 = FUN_18044d630(lVar16);
        }
        if (((pWVar2 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) &&
            (pWVar3 = (pWVar2->fields)._playerVisualRenderer,
            pWVar3 != (World_Characters_PlayerVisualRendererForUICanvas_o *)0x0)) &&
           ((GifMotion_GifManager_o *)**(undefined8 **)(lVar16 + 0xb8) !=
            (GifMotion_GifManager_o *)0x0)) {
          pUVar17 = GifMotion_GifManager__CreateGif
                              ((GifMotion_GifManager_o *)**(undefined8 **)(lVar16 + 0xb8),
                               (pWVar3->fields)._playerVisualsCamera,
                               this->_gifFileInfo_5__5,6,100,0,true);
          this->__2__current = (Il2CppObject *)pUVar17;
          func_0x00018044ee10(&this->__2__current,pUVar17);
          this->__1__state = 8;
          return true;
        }
      }
    }
    break;
  case 8:
    pSVar15 = this->_gifFileInfo_5__5;
    this->__1__state = -1;
    if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
      pSVar18 = (System_String_o *)
                (*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)
                          (pSVar15,(pSVar15->klass->vtable)._8_get_FullName.method);
      pIVar19 = (Il2CppObject *)MediaHelper__WaitForFileToExist(pSVar18,2.0);
      this->__2__current = pIVar19;
      func_0x00018044ee10(&this->__2__current,pIVar19);
      this->__1__state = 9;
      return true;
    }
    break;
  case 9:
    this->__1__state = -1;
    if ((pWVar2 != (World_UI_EndResultsScreen_EndResultsScreenUI_o *)0x0) &&
       (pUVar20 = (pWVar2->fields)._captureGifSpecificRoot,
       pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar20,false);
      pUVar4 = (pWVar2->fields)._captureGifButton;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar20 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar4),
         pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar20,true);
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x874920


void World_UI_EndResultsScreen_EndResultsScreenUI_<DoCaptureGif>d__95__System_Collections_IEnumerator_Reset
               (World_UI_EndResultsScreen_EndResultsScreenUI__DoCaptureGif_d__95_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_EndResultsScreen_EndResultsScreenUI_<DoCaptureGif>d__95_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


