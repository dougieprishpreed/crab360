// RVA 0x6f4cf0


int32_t World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_ActiveSpiderNests
                  (MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo);
  }
  return World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
         _ActiveSpiderNests_k__BackingField;
}


// RVA 0x6f4fc0


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__set_ActiveSpiderNests
               (int32_t value,MethodInfo *method)

{
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo);
  }
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
  _ActiveSpiderNests_k__BackingField = value;
  return;
}


// RVA 0x6f3c80


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__Awake
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint32_t item;
  uint uVar2;
  System_Collections_Generic_List_uint__o *__this_00;
  System_UInt32_array *pSVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  UnityEngine_Animator_o *__this_01;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *a;
  code *pcVar5;
  longlong lVar6;
  int32_t iVar7;
  UnityEngine_AnimatorStateInfo_o *pUVar8;
  System_Delegate_o *pSVar9;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar10;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar11;
  World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *pWVar12;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar13;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar14;
  UnityEngine_U2D_SpriteShapeSegment_Fields UStack_58;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int32_t iStack_38;
  UnityEngine_AnimatorStateInfo_o UStack_30;
  
  if (cRam0000000184bde727 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_OnDeath__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_OnHit__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_OnSpawnedSpiderling__
                 );
    cRam0000000184bde727 = '\x01';
  }
  lVar6 = _Method_System_Collections_Generic_List<EContextualDeathTip>_Add__;
  __this_00 = (System_Collections_Generic_List_uint__o *)this->_lazyCDTs;
  iStack_38 = 0;
  UStack_58.m_GeomIndex = 0;
  UStack_58.m_IndexCount = 0;
  UStack_58.m_VertexCount = 0;
  UStack_58.m_SpriteIndex = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (__this_00 != (System_Collections_Generic_List_uint__o *)0x0) {
    item = this->super._ContextualDeathTip_k__BackingField;
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this_00->fields)._items;
    if (pSVar3 != (System_UInt32_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pSVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar3->m_Items[(int)uVar2] = item;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  (__this_00,item,
                   *(MethodInfo_E79B40 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70)
                  );
      }
      pMVar4 = this->_health;
      if ((pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) &&
         (__this_01 = (pMVar4->fields).TargetAnimator, __this_01 != (UnityEngine_Animator_o *)0x0))
      {
        pUVar8 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                           (&UStack_30,__this_01,0);
        UStack_58.m_GeomIndex = (pUVar8->fields).m_Name;
        UStack_58.m_IndexCount = (pUVar8->fields).m_Path;
        UStack_58.m_VertexCount = (pUVar8->fields).m_FullPath;
        UStack_58.m_SpriteIndex = (int32_t)(pUVar8->fields).m_NormalizedTime;
        uStack_48._0_4_ = (pUVar8->fields).m_Length;
        uStack_48._4_4_ = (pUVar8->fields).m_Speed;
        uStack_40._0_4_ = (pUVar8->fields).m_SpeedMultiplier;
        uStack_40._4_4_ = (pUVar8->fields).m_Tag;
        iStack_38 = (pUVar8->fields).m_Loop;
        iVar7 = UnityEngine_UIElements_StyleBackgroundRepeat__get_keyword
                          ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_58);
        pMVar4 = this->_health;
        this->_initialAnimationHash = iVar7;
        if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          pMVar11 = (pMVar4->fields).OnDeath;
          pSVar9 = (System_Delegate_o *)
                   func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          System_Threading_ParameterizedThreadStart___ctor();
          pMVar10 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                    System_Delegate__Combine((System_Delegate_o *)pMVar11,pSVar9);
          pMVar14 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
          pMVar11 = pMVar14;
          if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
            (pMVar4->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
          }
          else {
            pMVar13 = pMVar14;
            if (pMVar10->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
              pMVar13 = pMVar10;
            }
            if (pMVar13 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
              FUN_18044ee50(pMVar10);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            (pMVar4->fields).OnDeath = pMVar13;
            if (pMVar10->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
              pMVar11 = pMVar10;
            }
            if (pMVar11 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
              FUN_18044ee50(pMVar10,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
          }
          func_0x00018044ee10(&(pMVar4->fields).OnDeath,pMVar11);
          pMVar4 = this->_health;
          if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            a = (pMVar4->fields).OnHit;
            pSVar9 = (System_Delegate_o *)
                     func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            pMVar11 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                      System_Delegate__Combine((System_Delegate_o *)a,pSVar9);
            if (pMVar11 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
              (pMVar4->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
            }
            else {
              pMVar10 = pMVar14;
              if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar11->klass ==
                  MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
                pMVar10 = pMVar11;
              }
              if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                FUN_18044ee50(pMVar11);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              (pMVar4->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)pMVar10
              ;
              if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar11->klass ==
                  MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
                pMVar14 = pMVar11;
              }
              if (pMVar14 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                FUN_18044ee50(pMVar11);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
            }
            func_0x00018044ee10(&(pMVar4->fields).OnHit,pMVar14);
            pMVar4 = this->_health;
            if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
              (pMVar4->fields)._CanPlayVisualFeedbacks_k__BackingField = true;
              pWVar12 = (World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *)
                        func_0x00018044fd60(
                                           World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_TypeInfo
                                           );
              Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
              this->_onEnemySpawnedDelegate = pWVar12;
              func_0x00018044ee10(&this->_onEnemySpawnedDelegate,pWVar12);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f4160


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__OnDestroy
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *source;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar6 = (pMVar1->fields).OnDeath;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar6,pSVar4);
    pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    pMVar6 = pMVar8;
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar7 = pMVar8;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar7 = pMVar5;
      }
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnDeath = pMVar7;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnDeath,pMVar6);
    pMVar1 = this->_health;
    if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      source = (pMVar1->fields).OnHit;
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)source,pSVar4);
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
      }
      else {
        pMVar5 = pMVar8;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pMVar5 = pMVar6;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)pMVar5;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pMVar8 = pMVar6;
        }
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar1->fields).OnHit,pMVar8);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f4490


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__OnEnable
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  UnityEngine_Animator_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  AK_Wwise_Event_o *pAVar3;
  code *pcVar4;
  char cVar5;
  uint32_t uVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *in_gameObjectID;
  
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  iVar1 = World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
          _ActiveSpiderNests_k__BackingField;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
  _ActiveSpiderNests_k__BackingField = iVar1 + 1;
  pMVar2 = this->_health;
  if ((pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0) &&
     (__this_00 = (pMVar2->fields).TargetAnimator, __this_00 != (UnityEngine_Animator_o *)0x0)) {
    UnityEngine_Animator__Play(__this_00,this->_initialAnimationHash);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
      pAVar3 = this->_nestSpawnSfx;
      in_gameObjectID =
           UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
      if (pAVar3 != (AK_Wwise_Event_o *)0x0) {
        cVar5 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)
                          (pAVar3,(pAVar3->klass->vtable)._8_IsValid.method);
        if (cVar5 != '\0') {
          cVar5 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)
                            (pAVar3,(pAVar3->klass->vtable)._8_IsValid.method);
          if (cVar5 == '\0') {
            uVar6 = 0;
          }
          else {
            lVar7 = (*(pAVar3->klass->vtable)._4_get_ObjectReference.methodPtr)
                              (pAVar3,(pAVar3->klass->vtable)._4_get_ObjectReference.method);
            if (lVar7 == 0) {
              /*NullRef*/ THROW();
              return;
            }
            uVar6 = *(uint32_t *)(lVar7 + 0x20);
          }
          uVar6 = AkSoundEngine__PostEvent(uVar6,in_gameObjectID);
          (pAVar3->fields).m_playingId = uVar6;
          return;
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f4380


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  iVar2 = World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
          _ActiveSpiderNests_k__BackingField;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
  _ActiveSpiderNests_k__BackingField = iVar2 + -1;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    if ((__this_00->fields).super.m_IsInvoking == false) {
      (__this_00->fields).super.m_IsInvoking = true;
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      if ((__this_00->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar2 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
        for (index = 0; index < iVar2; index = index + 1) {
          __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_00->fields).super.m_CachedListeners;
          if (__this_01 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_01,index,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar3 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar3->fields)._size;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          (__this_00->fields).super.m_AreListenersDirty = true;
        }
      }
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      (__this_00->fields).super.m_IsInvoking = false;
    }
    else {
      UnityEngine_Debug__LogWarning
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f40e0


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__OnDeath
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedhealth,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_destroyedSfx;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    UnityEngine_MonoBehaviour__InvokeDelayed
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_ReturnToSpawningPoolAfterDelay,1.0,0.0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f45f0


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__OnHit
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *in_gameObjectID;
  
  pAVar1 = this->_damagedSfx;
  in_gameObjectID =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                    (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
  if (cVar3 != '\0') {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      uVar4 = 0;
    }
    else {
      lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
      if (lVar5 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar4 = *(uint32_t *)(lVar5 + 0x20);
    }
    uVar4 = AkSoundEngine__PostEvent(uVar4,in_gameObjectID);
    (pAVar1->fields).m_playingId = uVar4;
    return;
  }
  return;
}


// RVA 0x6f3fc0


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__DoInitAttack
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MoreMountains_TopDownEngine_Character_o *owner,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *pWVar1;
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_c *pWVar2;
  code *pcVar3;
  int32_t iVar4;
  World_AI_AIDetectionController_o *pWVar5;
  longlong *plVar6;
  float fVar7;
  float fVar8;
  
  if (owner != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pWVar5 = (World_AI_AIDetectionController_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)owner,
                        _Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
    this->_ownerDetectionController = pWVar5;
    func_0x00018044ee10();
    fVar7 = UnityEngine_Time__get_time();
    pWVar1 = this->_spiderNestData;
    if (pWVar1 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
      iVar4 = UnityRandomExtensions__GetRandomValueInRange
                        ((UnityEngine_Vector2Int_o)(pWVar1->fields)._numSpidersToSpawn.fields);
      this->_numSpidersToSpawn = iVar4;
      pWVar1 = this->_spiderNestData;
      if (pWVar1 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
        fVar8 = UnityRandomExtensions__GetRandomValueInRange
                          ((UnityEngine_Vector2_o)(pWVar1->fields)._timeBetweenSpawns.fields);
        pWVar1 = this->_spiderNestData;
        this->_timeToSpawnToNextSpider = fVar8 + fVar7;
        if (pWVar1 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
          fVar8 = UnityRandomExtensions__GetRandomValueInRange
                            ((UnityEngine_Vector2_o)(pWVar1->fields)._maxTimeToExist.fields);
          pWVar2 = __this->klass;
          this->_timeToTriggerDying = fVar8 + fVar7;
          plVar6 = (longlong *)
                   (*(pWVar2->vtable)._21_get_Health.methodPtr)
                             (__this,(pWVar2->vtable)._21_get_Health.method);
          if (plVar6 != (longlong *)0x0) {
                                                    (**(code **)(*plVar6 + 0x388))(plVar6,*(undefined8 *)(*plVar6 + 0x390));
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f4890


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__ReturnToSpawningPoolAfterDelay
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<SpiderNestDeployable>__;
  if (*(longlong *)
       (_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<SpiderNestDeployable>__ + 0x38) == 0)
  {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  aUStackX_10[0].m_Handle = 0;
  bVar3 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (!bVar3) {
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      if (__this == (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *)0x0)
      goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        aUStackX_10[0].m_Handle =
             (int32_t)UnityEngine_GameObject__get_scene(__this_00);
        bVar3 = UnityEngine_SceneManagement_Scene__get_isLoaded
                          ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
        if (bVar3) {
          lVar4 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          if ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
              (SpawningPoolManager_o *)0x0) {
            SpawningPoolManager__ReturnToPool<object>
                      ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                       (Il2CppObject *)__this,
                       *(MethodInfo_BE2D70 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
            return;
          }
          goto LAB_180b0311e;
        }
      }
    }
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar2 + 0x38) + 8))->value;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    arg0 = System_Type__GetTypeFromHandle(handle);
    message = System_String__Format
                        (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  }
  return;
}


// RVA 0x6f4b80


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__Update
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *pWVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t shinyState;
  longlong lVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  World_MapGeneration_GridCellId_o gridCellId;
  World_MapGeneration_Regions_Region_o *pWVar6;
  World_Characters_Enemies_EnemyDirector_o *pWVar7;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *pMVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_Fields UStack_68;
  World_Characters_Enemies_EnemySpawnInfo_Fields WStack_58;
  World_Characters_Enemies_EnemySpawnInfo_Fields aWStack_38 [2];
  
  aWStack_38[0].GridCellId.fields = (World_MapGeneration_GridCellId_Fields)&UNK_1806f4b99;
  pMVar8 = (MoreMountains_TopDownEngine_Health_o *)
           (*(__this->klass->vtable)._21_get_Health.methodPtr)();
  if (pMVar8 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x0001806f4bf3:
    aWStack_38[0].GridCellId.fields = (World_MapGeneration_GridCellId_Fields)&UNK_1806f4bf8;
    /*NullRef*/ THROW();
    return;
  }
  aWStack_38[0].GridCellId.fields = (World_MapGeneration_GridCellId_Fields)&UNK_1806f4ba8;
  bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar8);
  if (bVar3) {
    aWStack_38[0].GridCellId.fields = (World_MapGeneration_GridCellId_Fields)&UNK_1806f4bb3;
    fVar10 = UnityEngine_Time__get_time();
    if (this->_timeToTriggerDying <= fVar10) {
      pMVar8 = this->_health;
      if (pMVar8 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                                                (*(pMVar8->klass->vtable)._32_Kill.methodPtr)
                  (pMVar8,(pMVar8->klass->vtable)._32_Kill.method);
        return;
      }
      goto code_r0x0001806f4bf3;
    }
    if (this->_timeToSpawnToNextSpider <= fVar10) {
      aWStack_38[0].Rank = 0;
      aWStack_38[0].Archetype = 0;
      aWStack_38[0].GridCellId.fields.X = 0;
      aWStack_38[0].GridCellId.fields.Y = 0;
      aWStack_38[0].ShinyState = 0;
      if (this->_numSpidersToSpawn < 1) {
        return;
      }
      fVar10 = UnityEngine_Time__get_time();
      pWVar1 = this->_spiderNestData;
      if (pWVar1 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
        fVar9 = UnityRandomExtensions__GetRandomValueInRange
                          ((UnityEngine_Vector2_o)(pWVar1->fields)._timeBetweenSpawns.fields);
        this->_timeToSpawnToNextSpider = fVar9 + fVar10;
        lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8);
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar5 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&WStack_58,__this_01),
           __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
          UStack_68.x = (pUVar5->fields).x;
          UStack_68.y = (pUVar5->fields).y;
          UStack_68.z = (pUVar5->fields).z;
          gridCellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                 (__this_00,(UnityEngine_Vector3_o *)&UStack_68);
          pWVar6 = World_MapGeneration_MapGenerator__GetRegionFromGridCellId
                             (__this_00,gridCellId,false);
          if (pWVar6 == (World_MapGeneration_Regions_Region_o *)0x0) {
            return;
          }
          if ((pWVar6->fields)._RegionState_k__BackingField != 3) {
            return;
          }
          pWVar7 = (World_Characters_Enemies_EnemyDirector_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
          if (pWVar7 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
            shinyState = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                   (pWVar7);
            pWVar1 = this->_spiderNestData;
            if (pWVar1 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
              World_Characters_Enemies_EnemySpawnInfo___ctor
                        ((World_Characters_Enemies_EnemySpawnInfo_o *)aWStack_38,gridCellId,
                         (pWVar1->fields)._enemyToSpawn,0,shinyState);
              bVar3 = false;
              if (this->super._OwnerCharacter_k__BackingField !=
                  (World_Characters_IAttackableEntity_o *)0x0) {
                __this_02 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
                if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto DAT_1806f4b70;
                x = (UnityEngine_Object_o *)
                    UnityEngine_GameObject__GetComponent<object>
                              (__this_02,_Method_UnityEngine_GameObject_GetComponent<BossEntity>__);
                bVar3 = UnityEngine_Object__op_Inequality
                                  (x,(UnityEngine_Object_o *)0x0);
                if (bVar3) {
                  if (x == (UnityEngine_Object_o *)0x0) goto DAT_1806f4b70;
                  bVar3 = *(char *)((longlong)&x[0xe].fields.m_CachedPtr + 4) == '\0';
                }
                else {
                  bVar3 = false;
                }
              }
              pWVar7 = (World_Characters_Enemies_EnemyDirector_o *)
                       Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
              if (pWVar7 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
                WStack_58.ShinyState = aWStack_38[0].ShinyState;
                WStack_58.Rank = aWStack_38[0].Rank;
                WStack_58.Archetype = aWStack_38[0].Archetype;
                WStack_58.GridCellId.fields = aWStack_38[0].GridCellId.fields;
                World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                          (pWVar7,(World_Characters_Enemies_EnemySpawnInfo_o *)&WStack_58,
                           this->_onEnemySpawnedDelegate,bVar3,true);
                return;
              }
            }
          }
        }
      }
DAT_1806f4b70:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6f48d0


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__SpawnSpider
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *pWVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t shinyState;
  longlong lVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  World_MapGeneration_GridCellId_o gridCellId;
  World_MapGeneration_Regions_Region_o *pWVar6;
  World_Characters_Enemies_EnemyDirector_o *pWVar7;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Object_o *x;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields UStack_68;
  World_Characters_Enemies_EnemySpawnInfo_Fields WStack_58;
  World_Characters_Enemies_EnemySpawnInfo_Fields aWStack_38 [2];
  
  aWStack_38[0].Rank = 0;
  aWStack_38[0].Archetype = 0;
  aWStack_38[0].GridCellId.fields.X = 0;
  aWStack_38[0].GridCellId.fields.Y = 0;
  aWStack_38[0].ShinyState = 0;
  if (this->_numSpidersToSpawn < 1) {
    return;
  }
  fVar8 = UnityEngine_Time__get_time();
  pWVar1 = this->_spiderNestData;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
    fVar9 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)(pWVar1->fields)._timeBetweenSpawns.fields);
    this->_timeToSpawnToNextSpider = fVar9 + fVar8;
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar5 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&WStack_58,__this_01),
       __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
      UStack_68.x = (pUVar5->fields).x;
      UStack_68.y = (pUVar5->fields).y;
      UStack_68.z = (pUVar5->fields).z;
      gridCellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                             (__this_00,(UnityEngine_Vector3_o *)&UStack_68);
      pWVar6 = World_MapGeneration_MapGenerator__GetRegionFromGridCellId
                         (__this_00,gridCellId,false);
      if (pWVar6 == (World_MapGeneration_Regions_Region_o *)0x0) {
        return;
      }
      if ((pWVar6->fields)._RegionState_k__BackingField != 3) {
        return;
      }
      pWVar7 = (World_Characters_Enemies_EnemyDirector_o *)
               Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (pWVar7 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
        shinyState = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                               (pWVar7);
        pWVar1 = this->_spiderNestData;
        if (pWVar1 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
          World_Characters_Enemies_EnemySpawnInfo___ctor
                    ((World_Characters_Enemies_EnemySpawnInfo_o *)aWStack_38,gridCellId,
                     (pWVar1->fields)._enemyToSpawn,0,shinyState);
          bVar3 = false;
          if (this->super._OwnerCharacter_k__BackingField !=
              (World_Characters_IAttackableEntity_o *)0x0) {
            __this_02 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
            if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto DAT_1806f4b70;
            x = (UnityEngine_Object_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (__this_02,_Method_UnityEngine_GameObject_GetComponent<BossEntity>__);
            bVar3 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar3) {
              if (x == (UnityEngine_Object_o *)0x0) goto DAT_1806f4b70;
              bVar3 = *(char *)((longlong)&x[0xe].fields.m_CachedPtr + 4) == '\0';
            }
            else {
              bVar3 = false;
            }
          }
          pWVar7 = (World_Characters_Enemies_EnemyDirector_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
          if (pWVar7 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
            WStack_58.ShinyState = aWStack_38[0].ShinyState;
            WStack_58.Rank = aWStack_38[0].Rank;
            WStack_58.Archetype = aWStack_38[0].Archetype;
            WStack_58.GridCellId.fields = aWStack_38[0].GridCellId.fields;
            World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                      (pWVar7,(World_Characters_Enemies_EnemySpawnInfo_o *)&WStack_58,
                       this->_onEnemySpawnedDelegate,bVar3,true);
            return;
          }
        }
      }
    }
  }
DAT_1806f4b70:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f4620


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__OnSpawnedSpiderling
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *spiderling,MethodInfo *method)

{
  int32_t *piVar1;
  AK_Wwise_Event_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  UnityEngine_Animator_o *__this_01;
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *pWVar3;
  World_Characters_PlayerCharacter_o *character;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *gameObject;
  World_AI_AIDetectionController_o *pWVar6;
  World_Characters_IAttackableEntity_o *character_00;
  float fVar7;
  float fVar8;
  
  if (spiderling == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    return;
  }
  __this_00 = this->_releaseSpiderSfx;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    pMVar2 = this->_health;
    if (pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      __this_01 = (pMVar2->fields).TargetAnimator;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo)
        ;
      }
      if (__this_01 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play
                  (__this_01,
                   World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->
                   static_fields->RELEASE_SPIDER_PARAM_HASH);
        piVar1 = &this->_numSpidersToSpawn;
        *piVar1 = *piVar1 + -1;
        fVar7 = UnityEngine_Time__get_time();
        pWVar3 = this->_spiderNestData;
        if (pWVar3 != (World_Evolutions_Abilities_Attacks_Unique_SpiderNestData_o *)0x0) {
          fVar8 = UnityRandomExtensions__GetRandomValueInRange
                            ((UnityEngine_Vector2_o)(pWVar3->fields)._timeBetweenSpawns.fields);
          pWVar6 = this->_ownerDetectionController;
          this->_timeToSpawnToNextSpider = fVar8 + fVar7;
          if (pWVar6 != (World_AI_AIDetectionController_o *)0x0) {
            character = (World_Characters_PlayerCharacter_o *)
                        (pWVar6->fields)._CurrentAttackTarget_k__BackingField;
            if (character != (World_Characters_PlayerCharacter_o *)0x0) {
              fVar7 = World_AI_AIDetectionController__GetCurrentAggro
                                (this->_ownerDetectionController,
                                 (World_Characters_IAttackableEntity_o *)character,(MethodInfo *)0x0
                                );
              pWVar6 = (World_AI_AIDetectionController_o *)
                       FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,spiderling)
              ;
              if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto DAT_1806f4881;
              World_AI_AIDetectionController__DrawAttention
                        (pWVar6,(World_Characters_IAttackableEntity_o *)character,fVar7);
            }
            bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
            if (bVar5) {
              if (character !=
                  World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField) {
                pWVar6 = (World_AI_AIDetectionController_o *)
                         FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                       spiderling);
                character_00 = (World_Characters_IAttackableEntity_o *)FUN_1805a2f60(0);
                if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto DAT_1806f4881;
                World_AI_AIDetectionController__DrawAttention
                          (pWVar6,character_00,1.0);
              }
            }
            if (this->_numSpidersToSpawn < 1) {
              pMVar2 = this->_health;
              if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1806f4881;
              (*(pMVar2->klass->vtable)._32_Kill.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._32_Kill.method);
            }
            return;
          }
        }
      }
    }
  }
DAT_1806f4881:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f4d40


int32_t World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_ApexRank
                  (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + pIVar3[uVar8].offset;
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,0);
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x6f4d90


int32_t World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_CharacterType
                  (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 2);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,2);
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x6f4ed0


bool World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_IsPlayer
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  undefined1 uVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 3);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,3);
LAB_180003653:
                                          uVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return (bool)uVar6;
}


// RVA 0x6f4f70


World_Characters_IStatCharacter_o *
World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_StatCharacter
          (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
          MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  ushort uVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pWVar7 = (World_Characters_IStatCharacter_o *)(*pcVar5)();
    return pWVar7;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar8].offset + 8);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,8);
LAB_180003653:
                                          pWVar7 = (World_Characters_IStatCharacter_o *)(*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return pWVar7;
}


// RVA 0x6f4de0


int32_t World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_EnemyArchetype
                  (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 9);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,9);
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x6f4e30


int32_t World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_EnemyRank
                  (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 10);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,10)
  ;
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x6f4f20


float World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_Radius
                (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
                MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  ushort uVar7;
  float fVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    fVar8 = (float)(*pcVar5)();
    return fVar8;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar7].offset + 0xc);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,0xc);
LAB_180003653:
                                          fVar8 = (float)(*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return fVar8;
}


// RVA 0x6f4e80


World_MapGeneration_WorldMapGridCellTrackable_o *
World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable__get_GridCellTrackable
          (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
          MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar7;
  ushort uVar8;
  
  pWVar4 = this->super._OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pWVar7 = (World_MapGeneration_WorldMapGridCellTrackable_o *)(*pcVar5)();
    return pWVar7;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar8].offset + 0xd);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,0xd);
LAB_180003653:
                                          pWVar7 = (World_MapGeneration_WorldMapGridCellTrackable_o *)
           (*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return pWVar7;
}


// RVA 0x6f4c70


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable___ctor
               (World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_EContextualDeathTip__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_EContextualDeathTip__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EContextualDeathTip>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EContextualDeathTip>__ctor__);
  this->_lazyCDTs = __this_00;
  func_0x00018044ee10(&this->_lazyCDTs,__this_00);
  return;
}


// RVA 0x6f4c00


void World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_ReleaseSpider);
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
  RELEASE_SPIDER_PARAM_HASH = iVar1;
  World_Evolutions_Abilities_Attacks_Unique_SpiderNestDeployable_TypeInfo->static_fields->
  _ActiveSpiderNests_k__BackingField = 0;
  return;
}


