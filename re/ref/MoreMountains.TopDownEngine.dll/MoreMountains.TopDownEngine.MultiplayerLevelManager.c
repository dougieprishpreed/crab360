// RVA 0x20f9660


void MoreMountains_TopDownEngine_MultiplayerLevelManager__Awake
               (MoreMountains_TopDownEngine_MultiplayerLevelManager_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  
  IKVM_Reflection_Reader_TypeParameterType__ToString
            ((Sirenix_Utilities_GlobalConfig_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<LevelManager>_Awake__);
  pUVar1 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider>__);
  this->super._collider = pUVar1;
  func_0x00018044ee10(&this->super._collider,pUVar1);
                                          (*(__this->klass->vtable)._36_HandleCameraModes.methodPtr)
            (__this,(__this->klass->vtable)._36_HandleCameraModes.method);
  return;
}


// RVA 0x20f96e0


void MoreMountains_TopDownEngine_MultiplayerLevelManager__HandleCameraModes
               (MoreMountains_TopDownEngine_MultiplayerLevelManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  MoreMountains_TopDownEngine_MultiplayerGUIManager_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  
  if (this->CameraMode == 0) {
    pUVar1 = (UnityEngine_Object_o *)this->GroupCameraRig;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pUVar2 = this->GroupCameraRig;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820f9975;
      UnityEngine_GameObject__SetActive(pUVar2,false);
    }
    pUVar1 = (UnityEngine_Object_o *)this->SplitCameraRig;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pUVar2 = this->SplitCameraRig;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820f9975;
      UnityEngine_GameObject__SetActive(pUVar2,true);
    }
    pMVar3 = this->MPGUIManager;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pMVar3 = this->MPGUIManager;
      if (pMVar3 == (MoreMountains_TopDownEngine_MultiplayerGUIManager_o *)0x0)
      goto code_r0x0001820f9975;
      pUVar2 = (pMVar3->fields).SplitHUD;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,true);
      }
      pMVar3 = this->MPGUIManager;
      if (pMVar3 == (MoreMountains_TopDownEngine_MultiplayerGUIManager_o *)0x0)
      goto code_r0x0001820f9975;
      pUVar2 = (pMVar3->fields).GroupHUD;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,false);
      }
      pMVar3 = this->MPGUIManager;
      if (pMVar3 == (MoreMountains_TopDownEngine_MultiplayerGUIManager_o *)0x0)
      goto code_r0x0001820f9975;
      pUVar2 = (pMVar3->fields).SplittersGUI;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,true);
      }
    }
  }
  if (this->CameraMode == 1) {
    pUVar1 = (UnityEngine_Object_o *)this->GroupCameraRig;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if ((bVar5) &&
       (pUVar2 = this->GroupCameraRig, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar2,true);
    }
    pUVar1 = (UnityEngine_Object_o *)this->SplitCameraRig;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if ((bVar5) &&
       (pUVar2 = this->SplitCameraRig, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar2,false);
    }
    pMVar3 = this->MPGUIManager;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pMVar3 = this->MPGUIManager;
      if (pMVar3 != (MoreMountains_TopDownEngine_MultiplayerGUIManager_o *)0x0) {
        pUVar2 = (pMVar3->fields).SplitHUD;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar2,false);
        }
        pMVar3 = this->MPGUIManager;
        if (pMVar3 != (MoreMountains_TopDownEngine_MultiplayerGUIManager_o *)0x0) {
          pUVar2 = (pMVar3->fields).GroupHUD;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar2,true);
          }
          pMVar3 = this->MPGUIManager;
          if (pMVar3 != (MoreMountains_TopDownEngine_MultiplayerGUIManager_o *)0x0) {
            pUVar2 = (pMVar3->fields).SplittersGUI;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
              return;
            }
            UnityEngine_GameObject__SetActive(pUVar2,false);
            return;
          }
        }
      }
code_r0x0001820f9975:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20f9a40


void MoreMountains_TopDownEngine_MultiplayerLevelManager__SpawnMultipleCharacters
               (MoreMountains_TopDownEngine_MultiplayerLevelManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CheckPoint__o *__this_00;
  code *pcVar1;
  longlong lVar2;
  Il2CppObject *pIVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  int index;
  int aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  index = 0;
  lVar2 = (*(__this->klass->vtable)._14_get_Players.methodPtr)(__this);
  while (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) <= index) {
      MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                (7,(MoreMountains_TopDownEngine_Character_o *)0x0);
      return;
    }
    __this_00 = this->SpawnPoints;
    if (__this_00 == (System_Collections_Generic_List_CheckPoint__o *)0x0) break;
    pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,index,
                        _Method_System_Collections_Generic_List<CheckPoint>_get_Item__);
    pSVar4 = (System_Collections_Generic_List_object__o *)
             (*(__this->klass->vtable)._14_get_Players.methodPtr)
                       (__this,(__this->klass->vtable)._14_get_Players.method);
    if ((pSVar4 == (System_Collections_Generic_List_object__o *)0x0) ||
       (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (pSVar4,index,
                            _Method_System_Collections_Generic_List<Character>_get_Item__),
       pIVar3 == (Il2CppObject *)0x0)) break;
    (*pIVar3->klass->vtable[5].methodPtr)(pIVar3,pIVar5);
    if (this->super.AutoAttributePlayerIDs != false) {
      pSVar4 = (System_Collections_Generic_List_object__o *)
               (*(__this->klass->vtable)._14_get_Players.methodPtr)
                         (__this,(__this->klass->vtable)._14_get_Players.method);
      if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0) break;
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar4,index,_Method_System_Collections_Generic_List<Character>_get_Item__
                         );
      aiStackX_8[0] = index + 1;
      pSVar6 = System_Int32__ToString((int32_t)aiStackX_8);
      pSVar6 = System_String__Concat(_Str_Player,pSVar6);
      if (pIVar3 == (Il2CppObject *)0x0) break;
      (*pIVar3->klass->vtable[0x1f].methodPtr)(pIVar3,pSVar6);
    }
    index = index + 1;
    lVar2 = (*(__this->klass->vtable)._14_get_Players.methodPtr)(__this);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f9980


void MoreMountains_TopDownEngine_MultiplayerLevelManager__PlayerDead
               (MoreMountains_TopDownEngine_MultiplayerLevelManager_o *__this,
               MoreMountains_TopDownEngine_Character_o *playerCharacter,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *x;
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)playerCharacter,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    if (playerCharacter == (MoreMountains_TopDownEngine_Character_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    x = (playerCharacter->fields).CharacterHealth;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      (*(__this->klass->vtable)._37_OnPlayerDeath.methodPtr)
                (__this,playerCharacter,(__this->klass->vtable)._37_OnPlayerDeath.method);
    }
  }
  return;
}


