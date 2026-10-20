// RVA 0x20ff480


bool MoreMountains_TopDownEngine_LevelManager_<SoloModeRestart>d__56__MoveNext
               (MoreMountains_TopDownEngine_LevelManager__SoloModeRestart_d__56_o *__this,
               MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int32_t iVar3;
  MoreMountains_TopDownEngine_LevelManager_o *pMVar4;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar5;
  MoreMountains_Tools_MMTweenType_o *pMVar6;
  MoreMountains_TopDownEngine_CheckPoint_o *pMVar7;
  MoreMountains_TopDownEngine_Character_array *pMVar8;
  System_Collections_Generic_List_Character__o *pSVar9;
  Il2CppClass *sceneToLoad;
  code *pcVar10;
  bool bVar11;
  undefined1 uVar12;
  System_Collections_Generic_List_object__o *pSVar13;
  UnityEngine_Component_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Object_o *x;
  System_DateTime_o SVar17;
  MoreMountains_TopDownEngine_Character_o *originCharacter;
  UnityEngine_WaitForSeconds_o *pUVar18;
  Il2CppObject *pIVar19;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  iVar2 = this->__1__state;
  pMVar4 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if ((pMVar4 != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) &&
       (pMVar8 = (pMVar4->fields).PlayerPrefabs,
       pMVar8 != (MoreMountains_TopDownEngine_Character_array *)0x0)) {
      if (pMVar8->max_length == 0) {
        pSVar9 = (pMVar4->fields).SceneCharacters;
        if (pSVar9 == (System_Collections_Generic_List_Character__o *)0x0)
        goto code_r0x0001820fface;
        if ((pSVar9->fields)._size < 1) {
          return false;
        }
      }
      pIVar19 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                          (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
      if (pIVar19 != (Il2CppObject *)0x0) {
        if (0 < *(int *)((longlong)&pIVar19[2].klass + 4)) {
          pIVar19 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                              (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
          if (pIVar19 == (Il2CppObject *)0x0) goto code_r0x0001820fface;
          (*pIVar19->klass->vtable[0x16].methodPtr)(pIVar19);
          pIVar19 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                              (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
          if (pIVar19 == (Il2CppObject *)0x0) goto code_r0x0001820fface;
          if (*(int *)&pIVar19[2].monitor < 1) {
            MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                      (0xb,(MoreMountains_TopDownEngine_Character_o *)0x0);
            pIVar19 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__
                                );
            if (pIVar19 == (Il2CppObject *)0x0) goto code_r0x0001820fface;
            if (pIVar19[3].klass != (Il2CppClass *)0x0) {
              pIVar19 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                  (
                                  _Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__
                                  );
              if (pIVar19 == (Il2CppObject *)0x0) goto code_r0x0001820fface;
              bVar11 = System_String__op_Inequality
                                 ((System_String_o *)pIVar19[3].klass,_Str_);
              if (bVar11) {
                pIVar19 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                    (
                                    _Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__
                                    );
                if (pIVar19 == (Il2CppObject *)0x0) goto code_r0x0001820fface;
                sceneToLoad = pIVar19[3].klass;
                if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c ==
                    0) {
                  func_0x00018044fe60();
                }
                MoreMountains_Tools_MMSceneLoadingManager__LoadScene
                          ((System_String_o *)sceneToLoad);
              }
            }
          }
        }
        MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                  (3,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
        fVar1 = (pMVar4->fields).OutroFadeDuration;
        pMVar6 = (pMVar4->fields).FadeCurve;
        iVar3 = (pMVar4->fields).FaderID;
        pSVar13 = (System_Collections_Generic_List_object__o *)
                  (*(pMVar4->klass->vtable)._14_get_Players.methodPtr)(pMVar4);
        if (((pSVar13 != (System_Collections_Generic_List_object__o *)0x0) &&
            (pUVar14 = (UnityEngine_Component_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 (pSVar13,0,
                                  _Method_System_Collections_Generic_List<Character>_get_Item__),
            pUVar14 != (UnityEngine_Component_o *)0x0)) &&
           (pUVar15 = UnityEngine_Component__get_transform(pUVar14),
           pUVar15 != (UnityEngine_Transform_o *)0x0)) {
          pUVar16 = UnityEngine_Transform__get_position(aUStack_28,pUVar15);
          UStack_38.x = (pUVar16->fields).x;
          UStack_38.y = (pUVar16->fields).y;
          UStack_38.z = (pUVar16->fields).z;
          MoreMountains_Tools_MMFadeInEvent__Trigger
                    (fVar1,pMVar6,iVar3,true,(UnityEngine_Vector3_o *)&UStack_38);
          fVar1 = (pMVar4->fields).OutroFadeDuration;
          pUVar18 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar18,fVar1);
          this->__2__current = (Il2CppObject *)pUVar18;
          func_0x00018044ee10(&this->__2__current,pUVar18);
          this->__1__state = 1;
          return true;
        }
      }
    }
  }
  else if (iVar2 == 1) {
    this->__1__state = -1;
    if (pMVar4 != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
      fVar1 = (pMVar4->fields).RespawnDelay;
      pUVar18 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar18,fVar1);
      this->__2__current = (Il2CppObject *)pUVar18;
      func_0x00018044ee10(&this->__2__current,pUVar18);
      this->__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar2 != 2) {
      return false;
    }
    this->__1__state = -1;
    pMVar5 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
             _Instance_k__BackingField;
    if (pMVar5 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
      FUN_180005210(5,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar5,0);
      if ((MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) &&
         (FUN_180002010(8), pMVar4 != (MoreMountains_TopDownEngine_LevelManager_o *)0x0)) {
        fVar1 = (pMVar4->fields).OutroFadeDuration;
        pMVar6 = (pMVar4->fields).FadeCurve;
        iVar3 = (pMVar4->fields).FaderID;
        pSVar13 = (System_Collections_Generic_List_object__o *)
                  (*(pMVar4->klass->vtable)._14_get_Players.methodPtr)(pMVar4);
        if ((pSVar13 != (System_Collections_Generic_List_object__o *)0x0) &&
           ((pUVar14 = (UnityEngine_Component_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 (pSVar13,0,
                                  _Method_System_Collections_Generic_List<Character>_get_Item__),
            pUVar14 != (UnityEngine_Component_o *)0x0 &&
            (pUVar15 = UnityEngine_Component__get_transform(pUVar14),
            pUVar15 != (UnityEngine_Transform_o *)0x0)))) {
          pUVar16 = UnityEngine_Transform__get_position(aUStack_28,pUVar15);
          UStack_38.x = (pUVar16->fields).x;
          UStack_38.y = (pUVar16->fields).y;
          UStack_38.z = (pUVar16->fields).z;
          MoreMountains_Tools_MMFadeOutEvent__Trigger
                    (fVar1,pMVar6,iVar3,true,(UnityEngine_Vector3_o *)&UStack_38);
          pMVar7 = (pMVar4->fields).CurrentCheckpoint;
          bVar11 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
          if (bVar11) {
            (pMVar4->fields).CurrentCheckpoint = (pMVar4->fields).InitialSpawnPoint;
            func_0x00018044ee10(&(pMVar4->fields).CurrentCheckpoint);
          }
          pSVar13 = (System_Collections_Generic_List_object__o *)
                    (*(pMVar4->klass->vtable)._14_get_Players.methodPtr)(pMVar4);
          if (pSVar13 != (System_Collections_Generic_List_object__o *)0x0) {
            x = (UnityEngine_Object_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar13,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
            bVar11 = UnityEngine_Object__op_Equality
                               (x,(UnityEngine_Object_o *)0x0);
            if (bVar11) {
              (*(pMVar4->klass->vtable)._19_InstantiatePlayableCharacters.methodPtr)(pMVar4);
            }
            pMVar7 = (pMVar4->fields).CurrentCheckpoint;
            bVar11 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
            if (bVar11) {
              pMVar7 = (pMVar4->fields).CurrentCheckpoint;
              pSVar13 = (System_Collections_Generic_List_object__o *)
                        (*(pMVar4->klass->vtable)._14_get_Players.methodPtr)(pMVar4);
              if ((pSVar13 == (System_Collections_Generic_List_object__o *)0x0) ||
                 (System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (pSVar13,0,_Method_System_Collections_Generic_List<Character>_get_Item__
                            ), pMVar7 == (MoreMountains_TopDownEngine_CheckPoint_o *)0x0))
              goto code_r0x0001820fface;
              (*(pMVar7->klass->vtable)._5_SpawnPlayer.methodPtr)(pMVar7);
            }
            else {
              UnityEngine_Debug__LogWarning
                        (_Str_LevelManager___no_checkpoint_or_initial_spawn_point_has_been);
            }
            SVar17 = System_DateTime__get_UtcNow();
            (pMVar4->fields)._started.fields._dateData = (uint64_t)SVar17.fields._dateData;
            MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                      (2,(MoreMountains_TopDownEngine_Character_o *)0x0,
                       (UnityEngine_Collider_o *)0x0);
            MoreMountains_TopDownEngine_TopDownEnginePointEvent__Trigger(1,0);
            pSVar13 = (System_Collections_Generic_List_object__o *)
                      (*(pMVar4->klass->vtable)._14_get_Players.methodPtr)(pMVar4);
            if (pSVar13 != (System_Collections_Generic_List_object__o *)0x0) {
              originCharacter =
                   (MoreMountains_TopDownEngine_Character_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (pSVar13,0,
                              _Method_System_Collections_Generic_List<Character>_get_Item__);
              MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                        (9,originCharacter);
              return false;
            }
          }
        }
      }
    }
  }
code_r0x0001820fface:
  /*NullRef*/ THROW();
  return (bool)uVar12;
}


// RVA 0x20ffae0


void MoreMountains_TopDownEngine_LevelManager_<SoloModeRestart>d__56__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_LevelManager__SoloModeRestart_d__56_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_LevelManager_<SoloModeRestart>d__56_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


