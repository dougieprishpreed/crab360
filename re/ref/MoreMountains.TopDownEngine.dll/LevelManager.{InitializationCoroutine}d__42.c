// RVA 0x20fea30


bool MoreMountains_TopDownEngine_LevelManager_<InitializationCoroutine>d__42__MoveNext
               (MoreMountains_TopDownEngine_LevelManager__InitializationCoroutine_d__42_o *__this,
               MethodInfo *method)

{
  float seconds;
  int iVar1;
  MoreMountains_TopDownEngine_LevelManager_o *pMVar2;
  MoreMountains_TopDownEngine_LevelManager_c *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  UnityEngine_Collider_o *bounds;
  longlong lVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Transform_o *newCenter;
  MoreMountains_TopDownEngine_Character_o *targetCharacter;
  Il2CppObject *pIVar8;
  UnityEngine_Vector3_Fields UStack_18;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_LevelManager_o *)0x0) goto code_r0x0001820fed3e;
    seconds = (pMVar2->fields).SpawnDelay;
    if (0.0 < seconds) {
      pIVar8 = (Il2CppObject *)MoreMountains_Tools_MMCoroutine__WaitFor(seconds);
      this->__2__current = pIVar8;
      func_0x00018044ee10(&this->__2__current,pIVar8);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if ((iVar1 != 1) && (iVar1 != 2)) {
      return false;
    }
    this->__1__state = -1;
  }
  if (pMVar2 != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
    if ((pMVar2->fields).EIC_allowSpawningCharacter == false) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
    (*(pMVar2->klass->vtable)._10_set_BoundsCollider.methodPtr)(pMVar2,(pMVar2->fields)._collider);
    (*(pMVar2->klass->vtable)._19_InstantiatePlayableCharacters.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_InstantiatePlayableCharacters.method);
    if ((pMVar2->fields).UseLevelBounds != false) {
      bounds = (UnityEngine_Collider_o *)
               (*(pMVar2->klass->vtable)._9_get_BoundsCollider.methodPtr)(pMVar2);
      MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                (1,(MoreMountains_TopDownEngine_Character_o *)0x0,bounds);
    }
    lVar6 = (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._14_get_Players.method);
    if (lVar6 == 0) {
      return false;
    }
    lVar6 = (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._14_get_Players.method);
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x18) == 0) {
        return false;
      }
      (*(pMVar2->klass->vtable)._21_Initialization.methodPtr)();
      MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                (0,(MoreMountains_TopDownEngine_Character_o *)0x0);
      lVar6 = (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._14_get_Players.method);
      if (lVar6 != 0) {
        pMVar3 = pMVar2->klass;
        if (*(int *)(lVar6 + 0x18) == 1) {
          (*(pMVar3->vtable)._22_SpawnSingleCharacter.methodPtr)
                    (pMVar2,(pMVar3->vtable)._22_SpawnSingleCharacter.method);
        }
        else {
          (*(pMVar3->vtable)._18_SpawnMultipleCharacters.methodPtr)
                    (pMVar2,(pMVar3->vtable)._18_SpawnMultipleCharacters.method);
        }
        (*(pMVar2->klass->vtable)._20_CheckpointAssignment.methodPtr)
                  (pMVar2,(pMVar2->klass->vtable)._20_CheckpointAssignment.method);
        UStack_18.x = 0.0;
        UStack_18.y = 0.0;
        UStack_18.z = 0.0;
        MoreMountains_Tools_MMFadeOutEvent__Trigger
                  ((pMVar2->fields).IntroFadeDuration,(pMVar2->fields).FadeCurve,
                   (pMVar2->fields).FaderID,true,(UnityEngine_Vector3_o *)&UStack_18);
        MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                  (1,(MoreMountains_TopDownEngine_Character_o *)0x0);
        MoreMountains_Tools_MMGameEvent__Trigger(_Str_Load);
        if ((pMVar2->fields).SetPlayerAsFeedbackRangeCenter != false) {
          pSVar7 = (System_Collections_Generic_List_object__o *)
                   (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)(pMVar2);
          if ((pSVar7 == (System_Collections_Generic_List_object__o *)0x0) ||
             (__this_00 = (UnityEngine_Component_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar7,0,
                                     _Method_System_Collections_Generic_List<Character>_get_Item__),
             __this_00 == (UnityEngine_Component_o *)0x0)) goto code_r0x0001820fed3e;
          newCenter = UnityEngine_Component__get_transform(__this_00);
          MoreMountains_Feedbacks_MMSetFeedbackRangeCenterEvent__Trigger
                    (newCenter);
        }
        pSVar7 = (System_Collections_Generic_List_object__o *)
                 (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)(pMVar2);
        if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
          targetCharacter =
               (MoreMountains_TopDownEngine_Character_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar7,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
          MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                    (0,targetCharacter,(UnityEngine_Collider_o *)0x0);
          MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                    (2,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
          MoreMountains_Tools_MMGameEvent__Trigger(_Str_CameraBound);
          return false;
        }
      }
    }
  }
code_r0x0001820fed3e:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x20fed50


void MoreMountains_TopDownEngine_LevelManager_<InitializationCoroutine>d__42__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_LevelManager__InitializationCoroutine_d__42_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_LevelManager_<InitializationCoroutine>d__42_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


