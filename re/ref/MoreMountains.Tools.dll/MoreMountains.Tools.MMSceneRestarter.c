// RVA 0x20758d0


void MoreMountains_Tools_MMSceneRestarter__HandleInput
               (MoreMountains_Tools_MMSceneRestarter_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Keyboard_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_InputSystem_Controls_KeyControl_o *__this_01;
  
  __this_00 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_Keyboard_o *)0x0) {
    __this_01 = UnityEngine_InputSystem_Keyboard__get_Item
                          (__this_00,this->RestarterKey);
    if (__this_01 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0) {
      bVar2 = UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame
                        ((UnityEngine_InputSystem_Controls_ButtonControl_o *)__this_01);
      if (bVar2) {
                                                (*(__this->klass->vtable)._6_RestartScene.methodPtr)
                  (__this,(__this->klass->vtable)._6_RestartScene.method);
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2075950


void MoreMountains_Tools_MMSceneRestarter__RestartScene
               (MoreMountains_Tools_MMSceneRestarter_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t mode;
  System_String_o *pSVar2;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [2];
  
  aUStackX_8[0].m_Handle = 0;
  UnityEngine_Debug__Log(_Str_Scene_restarted_by_MMSceneRestarter);
  iVar1 = this->RestartMode;
  if (iVar1 == 0) {
    aUStackX_8[0].m_Handle =
         (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
    pSVar2 = UnityEngine_SceneManagement_Scene__get_name
                       ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
    this->_newSceneName = pSVar2;
  }
  else {
    if (iVar1 != 1) goto code_r0x000182075a0d;
    pSVar2 = this->SceneName;
    this->_newSceneName = pSVar2;
  }
  func_0x00018044ee10(&this->_newSceneName,pSVar2);
code_r0x000182075a0d:
  pSVar2 = this->_newSceneName;
  mode = this->LoadMode;
  UnityEngine_SceneManagement_SceneManager__LoadScene(pSVar2,mode);
  return;
}


// RVA 0x2075a50


void MoreMountains_Tools_MMSceneRestarter___ctor
               (MoreMountains_Tools_MMSceneRestarter_o *__this,MethodInfo *method)

{
  this->RestarterKey = 0x41;
  return;
}


