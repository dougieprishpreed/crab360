// RVA 0x841be0


bool World_UI_PauseScreenUI_<CoScreenshot>d__60__MoveNext
               (World_UI_PauseScreenUI__CoScreenshot_d__60_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  World_UI_PauseScreenUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  World_UI_KeyboardMouseCursor_o *pWVar4;
  UnityEngine_UI_Image_o *pUVar5;
  World_UI_VirtualMouseUI_o *pWVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  UnityEngine_GameObject_o *pUVar10;
  System_String_o *pSVar11;
  System_IO_DirectoryInfo_o *pSVar12;
  System_String_o *pSVar13;
  System_String_o *path2;
  Il2CppObject *pIVar14;
  System_IO_FileInfo_o *pSVar15;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  aiStackX_8[0] = 0;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (((__this_00 != (World_UI_PauseScreenUI_o *)0x0) &&
        (pUVar3 = (__this_00->fields)._cameraButton, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar3),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,false);
      pWVar4 = World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        pWVar4 = World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField;
        if (pWVar4 == (World_UI_KeyboardMouseCursor_o *)0x0) goto code_r0x000180842227;
        (pWVar4->fields).__areVisualsEnabled = false;
        pUVar5 = (pWVar4->fields)._uiImage;
        if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000180842227;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar5,false);
        pUVar5 = (pWVar4->fields)._combatImage;
        if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000180842227;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar5,false);
      }
      pWVar6 = World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        pWVar6 = World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField;
        if ((pWVar6 == (World_UI_VirtualMouseUI_o *)0x0) ||
           (pUVar5 = (pWVar6->fields)._visualImage, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
        goto code_r0x000180842227;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar5,false);
      }
      pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,false);
        aiStackX_8[0] = General_RunIDTracker__get_RunIDLifetime();
        pSVar11 = System_Int32__ToString((int32_t)aiStackX_8);
        pSVar12 = MediaHelper__GetDefaultPicturesDirectory();
        if (pSVar12 != (System_IO_DirectoryInfo_o *)0x0) {
          pSVar13 = (System_String_o *)
                    (*(pSVar12->klass->vtable)._8_get_FullName.methodPtr)
                              (pSVar12,(pSVar12->klass->vtable)._8_get_FullName.method);
          path2 = System_String__Concat(_Str_Run__,pSVar11);
          pSVar13 = System_IO_Path__Combine(pSVar13,path2);
          pSVar12 = (System_IO_DirectoryInfo_o *)
                    func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
          System_IO_DirectoryInfo___ctor(pSVar12,pSVar13);
          IOHelpers__CreateIfNotExist(pSVar12);
          if (pSVar12 != (System_IO_DirectoryInfo_o *)0x0) {
            pSVar13 = (System_String_o *)
                      (*(pSVar12->klass->vtable)._8_get_FullName.methodPtr)
                                (pSVar12,(pSVar12->klass->vtable)._8_get_FullName.method);
            pSVar13 = System_IO_Path__Combine(pSVar13,_Str_Screenshots);
            pSVar12 = (System_IO_DirectoryInfo_o *)
                      func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
            System_IO_DirectoryInfo___ctor(pSVar12,pSVar13);
            IOHelpers__CreateIfNotExist(pSVar12);
            piVar1 = &(__this_00->fields)._screenshotId;
            *piVar1 = *piVar1 + 1;
            if (pSVar12 != (System_IO_DirectoryInfo_o *)0x0) {
              pSVar13 = (System_String_o *)
                        (*(pSVar12->klass->vtable)._8_get_FullName.methodPtr)
                                  (pSVar12,(pSVar12->klass->vtable)._8_get_FullName.method);
              aiStackX_18[0] = (__this_00->fields)._screenshotId;
              pIVar14 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
              pSVar11 = System_String__Format
                                  (_Str_Run___0__Screenshot___1__png,(Il2CppObject *)pSVar11,pIVar14
                                   );
              pSVar11 = System_IO_Path__Combine(pSVar13,pSVar11);
              pSVar15 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
              System_IO_FileInfo___ctor(pSVar15,pSVar11);
              this->_pauseScreenshot_5__2 = pSVar15;
              func_0x00018044ee10(&this->_pauseScreenshot_5__2);
              IOHelpers__DeleteSafely(this->_pauseScreenshot_5__2);
              pSVar15 = this->_pauseScreenshot_5__2;
              if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
                pSVar11 = (System_String_o *)(*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)()
                ;
                UnityEngine_ScreenCapture__CaptureScreenshot(pSVar11);
                pSVar15 = this->_pauseScreenshot_5__2;
                if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
                  pSVar11 = (System_String_o *)
                            (*(pSVar15->klass->vtable)._8_get_FullName.methodPtr)
                                      (pSVar15,(pSVar15->klass->vtable)._8_get_FullName.method);
                  pIVar14 = (Il2CppObject *)
                            MediaHelper__WaitForFileToExist(pSVar11,2.0);
                  this->__2__current = pIVar14;
                  func_0x00018044ee10(&this->__2__current,pIVar14);
                  this->__1__state = 1;
                  return true;
                }
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar9;
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (((__this_00 != (World_UI_PauseScreenUI_o *)0x0) &&
        (pUVar3 = (__this_00->fields)._cameraButton, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar3),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,true);
      pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,true);
        pWVar4 = World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField;
        bVar8 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          pWVar4 = World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField;
          if (pWVar4 == (World_UI_KeyboardMouseCursor_o *)0x0) goto code_r0x000180842227;
          World_UI_KeyboardMouseCursor__set_AreVisualsEnabled(pWVar4,true);
        }
        pWVar6 = World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField;
        bVar8 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          pWVar6 = World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField;
          if ((pWVar6 == (World_UI_VirtualMouseUI_o *)0x0) ||
             (pUVar5 = (pWVar6->fields)._visualImage, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
          goto code_r0x000180842227;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar5,true);
        }
        pSVar15 = this->_pauseScreenshot_5__2;
        if (pSVar15 != (System_IO_FileInfo_o *)0x0) {
          pSVar11 = System_IO_FileInfo__get_DirectoryName(pSVar15);
          PlatformUtils__OpenUrlSafely(pSVar11);
          return false;
        }
      }
    }
  }
code_r0x000180842227:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x842240


void World_UI_PauseScreenUI_<CoScreenshot>d__60__System_Collections_IEnumerator_Reset
               (World_UI_PauseScreenUI__CoScreenshot_d__60_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_PauseScreenUI_<CoScreenshot>d__60_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


