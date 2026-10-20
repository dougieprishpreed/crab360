// RVA 0x20eef00


bool MoreMountains_TopDownEngine_GameManager__get_StoredLevelMapPosition
               (Sirenix_OdinInspector_ButtonGroupAttribute_o *__this,MethodInfo *method)

{
  return this->_HasDefinedStretch_k__BackingField;
}


// RVA 0x20eef10


void MoreMountains_TopDownEngine_GameManager__set_StoredLevelMapPosition
               (Sirenix_OdinInspector_ButtonGroupAttribute_o *__this,bool value,MethodInfo *method)

{
  this->_HasDefinedStretch_k__BackingField = value;
  return;
}


// RVA 0x20ee380


void MoreMountains_TopDownEngine_GameManager__InitializeSingleton
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PointsOfEntryStorage__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_PointsOfEntryStorage__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (System_Collections_Generic_List_PointsOfEntryStorage__o *)
              func_0x00018044fd60(System_Collections_Generic_List<PointsOfEntryStorage>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<PointsOfEntryStorage>__ctor__);
  ppSVar1 = &this->PointsOfEntry;
  this->PointsOfEntry = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20eeb00


void MoreMountains_TopDownEngine_GameManager__Start
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  this->_initialCurrentLives = this->CurrentLives;
  this->_initialMaximumLives = this->MaximumLives;
  return;
}


// RVA 0x20ee3f0


void MoreMountains_TopDownEngine_GameManager__OnDestroy
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  
  MoreMountains_Tools_MMSingleton<object>__OnDestroy
            ((MoreMountains_Tools_MMSingleton_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<GameManager>_OnDestroy__);
  cVar1 = (*(__this->klass->vtable)._10_get_Paused.methodPtr)
                    (__this,(__this->klass->vtable)._10_get_Paused.method);
  if (cVar1 != '\0') {
                                            (*(__this->klass->vtable)._30_UnPause.methodPtr)
              (__this,0,(__this->klass->vtable)._30_UnPause.method);
    return;
  }
  return;
}


// RVA 0x20ee930


void MoreMountains_TopDownEngine_GameManager__Reset
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  this->Points = 0;
  MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
            (1,1.0,0.0,false,0.0,true,0,(MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
             (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
                                          (*(__this->klass->vtable)._11_set_Paused.methodPtr)
            (__this,0,(__this->klass->vtable)._11_set_Paused.method);
  return;
}


// RVA 0x13fcdc0


void UnityEngine_UIElements_StylePropertyAnimationSystem_Values_TransitionEventsFrameState<Background>__UnregisterChange
               (System_Linq_Expressions_Interpreter_InterpretedFrame_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_continuationIndex;
  *piVar1 = *piVar1 + -1;
  return;
}


// RVA 0x20ee1f0


void MoreMountains_TopDownEngine_GameManager__GainLives
               (MoreMountains_TopDownEngine_GameManager_o *__this,int32_t lives,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = lives + this->CurrentLives;
  this->CurrentLives = iVar1;
  if (this->MaximumLives < iVar1) {
    this->CurrentLives = this->MaximumLives;
  }
  return;
}


// RVA 0x20edd00


void MoreMountains_TopDownEngine_GameManager__AddLives
               (MoreMountains_TopDownEngine_GameManager_o *__this,int32_t lives,bool increaseCurrent
               ,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->MaximumLives;
  *piVar1 = *piVar1 + lives;
  if (increaseCurrent) {
    piVar1 = &this->CurrentLives;
    *piVar1 = *piVar1 + lives;
  }
  return;
}


// RVA 0x20ee920


void MoreMountains_TopDownEngine_GameManager__ResetLives
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  this->CurrentLives = this->_initialCurrentLives;
  this->MaximumLives = this->_initialMaximumLives;
  return;
}


// RVA 0x20edd10


void MoreMountains_TopDownEngine_GameManager__AddPoints
               (MoreMountains_TopDownEngine_GameManager_o *__this,int32_t pointsToAdd,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar5;
  code *pcVar6;
  ushort uVar7;
  undefined8 *puVar8;
  undefined8 unaff_RBX;
  
  piVar1 = &this->Points;
  *piVar1 = *piVar1 + pointsToAdd;
  pMVar5 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar5 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    pMVar3 = pMVar5->klass;
    uVar7 = 0;
    uVar2._0_1_ = (pMVar3->_2).rank;
    uVar2._1_1_ = (pMVar3->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar4 = (pMVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar7].interfaceType ==
            (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
                                                  (*pMVar3->vtable[pIVar4[uVar7].offset + 0xb].methodPtr)
                    (pMVar5,pMVar3->vtable[pIVar4[uVar7].offset + 0xb].method);
          return;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar2);
    }
    puVar8 = (undefined8 *)
             FUN_18044cf50(pMVar5,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,0xb,uVar2,
                           unaff_RBX);
                                            (*(code *)*puVar8)(pMVar5,puVar8[1]);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20eea80


void MoreMountains_TopDownEngine_GameManager__SetPoints
               (MoreMountains_TopDownEngine_GameManager_o *__this,int32_t points,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar4;
  code *pcVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined8 unaff_RBX;
  
  this->Points = points;
  pMVar4 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar4 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    pMVar2 = pMVar4->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pMVar2->_2).rank;
    uVar1._1_1_ = (pMVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pMVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar6].interfaceType ==
            (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
                                                  (*pMVar2->vtable[pIVar3[uVar6].offset + 0xb].methodPtr)
                    (pMVar4,pMVar2->vtable[pIVar3[uVar6].offset + 0xb].method);
          return;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    puVar7 = (undefined8 *)
             FUN_18044cf50(pMVar4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,0xb,uVar1,
                           unaff_RBX);
                                            (*(code *)*puVar7)(pMVar4,puVar7[1]);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ee9b0


void MoreMountains_TopDownEngine_GameManager__SetActiveInventoryInputManager
               (MoreMountains_TopDownEngine_GameManager_o *__this,bool status,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_InventoryInputManager_o *pMVar3;
  
  pMVar3 = (MoreMountains_InventoryEngine_InventoryInputManager_o *)
           UnityEngine_Object__FindObjectOfType<object>
                     (_Method_UnityEngine_Object_FindObjectOfType<InventoryInputManager>__);
  this->_inventoryInputManager = pMVar3;
  func_0x00018044ee10(&this->_inventoryInputManager);
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)this->_inventoryInputManager,
                     (UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pMVar3 = this->_inventoryInputManager;
    if (pMVar3 == (MoreMountains_InventoryEngine_InventoryInputManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar3,status);
  }
  return;
}


// RVA 0x20ee700


void MoreMountains_TopDownEngine_GameManager__Pause
               (MoreMountains_TopDownEngine_GameManager_o *__this,int32_t pauseMethod,
               bool unpauseIfPaused,MethodInfo *method)

{
  MoreMountains_TopDownEngine_GameManager_c *pMVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  undefined4 in_register_00000014;
  undefined8 uVar4;
  float fVar5;
  
  uVar4 = CONCAT44(in_register_00000014,pauseMethod);
  if ((pauseMethod != 0) || (this->_inventoryOpen == SUB41(pauseMethod,0))) {
    fVar5 = UnityEngine_Time__get_timeScale();
    if (0.0 < fVar5) {
      MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
                (0,0.0,0.0,false,0.0,true,0,(MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
                 (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
      pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
      if (pIVar3 == (Il2CppObject *)0x0) goto code_r0x0001820ee87f;
      (*pIVar3->klass->vtable[0xb].methodPtr)
                (pIVar3,CONCAT71((int7)((ulonglong)uVar4 >> 8),1),pIVar3->klass->vtable[0xb].method)
      ;
      if ((MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) ||
         (pauseMethod != 0)) {
        if (pauseMethod == 1) {
          this->_inventoryOpen = SUB41(pauseMethod,0);
        }
      }
      else {
        pMVar1 = __this->klass;
        this->_pauseMenuOpen = true;
        (*(pMVar1->vtable)._28_SetActiveInventoryInputManager.methodPtr)
                  (__this,0,(pMVar1->vtable)._28_SetActiveInventoryInputManager.method);
      }
    }
    else if (unpauseIfPaused) {
      (*(__this->klass->vtable)._30_UnPause.methodPtr)
                (__this,(ulonglong)(uint)pauseMethod,(__this->klass->vtable)._30_UnPause.method);
    }
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if (pIVar3 == (Il2CppObject *)0x0) {
code_r0x0001820ee87f:
      /*NullRef*/ THROW();
      return;
    }
    (*pIVar3->klass->vtable[0x1d].methodPtr)(pIVar3,pIVar3->klass->vtable[0x1d].method);
  }
  return;
}


// RVA 0x20eed70


void MoreMountains_TopDownEngine_GameManager__UnPause
               (MoreMountains_TopDownEngine_GameManager_o *__this,int32_t pauseMethod,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_GameManager_c *pMVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  
  MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
            (2,1.0,0.0,false,0.0,false,0,(MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
             (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
  pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar3 != (Il2CppObject *)0x0) {
    uVar4 = 0;
    (*pIVar3->klass->vtable[0xb].methodPtr)(pIVar3,0,pIVar3->klass->vtable[0xb].method);
    if ((MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField
         != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) && (pauseMethod == 0)) {
      pMVar1 = __this->klass;
      this->_pauseMenuOpen = false;
      (*(pMVar1->vtable)._28_SetActiveInventoryInputManager.methodPtr)
                (__this,CONCAT71((int7)((ulonglong)uVar4 >> 8),1),
                 (pMVar1->vtable)._28_SetActiveInventoryInputManager.method);
    }
    if (this->_inventoryOpen != false) {
      this->_inventoryOpen = false;
    }
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if (pIVar3 != (Il2CppObject *)0x0) {
                                              (*pIVar3->klass->vtable[0x1d].methodPtr)(pIVar3,pIVar3->klass->vtable[0x1d].method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20eeb10


void MoreMountains_TopDownEngine_GameManager__StorePointsOfEntry
               (MoreMountains_TopDownEngine_GameManager_o *__this,System_String_o *levelName,
               int32_t entryIndex,int32_t facingDirection,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_PointsOfEntryStorage__o *__this_01;
  MoreMountains_TopDownEngine_PointsOfEntryStorage_array *pMVar3;
  code *pcVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  bool bVar7;
  char cVar8;
  MoreMountains_TopDownEngine_PointsOfEntryStorage_o *item;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  undefined1 auStack_70 [16];
  Il2CppObject *pIStack_60;
  undefined1 auStack_58 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_50;
  Il2CppObject *pIStack_48;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,entryIndex);
  if (cRam0000000184be7420 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_get_Count__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_PointsOfEntryStorage_TypeInfo);
    cRam0000000184be7420 = '\x01';
  }
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->PointsOfEntry;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      method_00 = _Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__);
      auStack_58 = (undefined1  [8])auStack_70._0_8_;
      pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70._8_8_;
      pIStack_48 = pIStack_60;
      auStack_70._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_70._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58;
      while (bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                                _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_MoveNext__
                               ), pIVar6 = pIStack_48, bVar7) {
        if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001820eed54;
        method_00 = (MethodInfo *)0x0;
        cVar8 = func_0x000182133030(pIStack_48[1].klass,levelName);
        if (cVar8 != '\0') {
          *(int32_t *)&pIVar6[1].monitor = entryIndex;
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
                     _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__
                     ,method_00);
          return;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
                 _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__,
                 method_00);
    }
    __this_01 = this->PointsOfEntry;
    item = (MoreMountains_TopDownEngine_PointsOfEntryStorage_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_PointsOfEntryStorage_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)item,(System_Type_o *)0x0,
               method_00);
    (item->fields).LevelName = levelName;
    func_0x00018044ee10(&item->fields,levelName);
    (item->fields).FacingDirection = facingDirection;
    (item->fields).PointOfEntryIndex = entryIndex;
    lVar5 = _Method_System_Collections_Generic_List<PointsOfEntryStorage>_Add__;
    if (__this_01 != (System_Collections_Generic_List_PointsOfEntryStorage__o *)0x0) {
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pMVar3 = (__this_01->fields)._items;
      if (pMVar3 != (MoreMountains_TopDownEngine_PointsOfEntryStorage_array *)0x0) {
        uVar2 = (__this_01->fields)._size;
        if ((uint)pMVar3->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)item,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
          return;
        }
        (__this_01->fields)._size = uVar2 + 1;
        if ((uint)pMVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pMVar3->m_Items[(int)uVar2] = item;
        func_0x00018044ee10(pMVar3->m_Items + (int)uVar2,item);
        return;
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001820eed54:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x20ee210


MoreMountains_TopDownEngine_PointsOfEntryStorage_o *
MoreMountains_TopDownEngine_GameManager__GetPointsOfEntry
          (MoreMountains_TopDownEngine_GameManager_o *__this,System_String_o *levelName,
          MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  MoreMountains_TopDownEngine_PointsOfEntryStorage_o *pMVar4;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  MoreMountains_TopDownEngine_PointsOfEntryStorage_o *pMStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  MoreMountains_TopDownEngine_PointsOfEntryStorage_o *pMStack_18;
  
  if (cRam0000000184be7421 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_get_Count__);
    cRam0000000184be7421 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_18 = (MoreMountains_TopDownEngine_PointsOfEntryStorage_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->PointsOfEntry;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      method_00 = _Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
      pMStack_18 = pMStack_30;
      auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_MoveNext__
                          );
        pMVar4 = pMStack_18;
        if (!bVar2) break;
        if (pMStack_18 == (MoreMountains_TopDownEngine_PointsOfEntryStorage_o *)0x0)
        goto code_r0x0001820ee36c;
        method_00 = (MethodInfo *)0x0;
        cVar3 = func_0x000182133030((pMStack_18->fields).LevelName,levelName);
        if (cVar3 != '\0') {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__
                     ,method_00);
          return pMVar4;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__,
                 method_00);
    }
    return (MoreMountains_TopDownEngine_PointsOfEntryStorage_o *)0x0;
  }
  FUN_18044fdc0();
code_r0x0001820ee36c:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pMVar4 = (MoreMountains_TopDownEngine_PointsOfEntryStorage_o *)(*pcVar1)();
  return pMVar4;
}


// RVA 0x20eddf0


void MoreMountains_TopDownEngine_GameManager__ClearPointOfEntry
               (MoreMountains_TopDownEngine_GameManager_o *__this,System_String_o *levelName,
               MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_PointsOfEntryStorage__o *__this_01;
  code *pcVar1;
  Il2CppObject *item;
  bool bVar2;
  char cVar3;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  if (cRam0000000184be7422 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PointsOfEntryStorage>_get_Count__);
    cRam0000000184be7422 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->PointsOfEntry;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (0 < (__this_00->fields)._size) {
    method_00 = _Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<PointsOfEntryStorage>_GetEnumerator__);
    auStack_48 = (undefined1  [8])auStack_60._0_8_;
    pvStack_40 = (void *)auStack_60._8_8_;
    pIStack_38 = pIStack_50;
    auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                         _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_MoveNext__
                        );
      item = pIStack_38;
      if (!bVar2) break;
      if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x0001820edf48;
      method_00 = (MethodInfo *)0x0;
      cVar3 = func_0x000182133030(pIStack_38[1].klass,levelName);
      if (cVar3 != '\0') {
        __this_01 = this->PointsOfEntry;
        if (__this_01 == (System_Collections_Generic_List_PointsOfEntryStorage__o *)0x0) {
          FUN_18044fdc0();
code_r0x0001820edf48:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        method_00 = _Method_System_Collections_Generic_List<PointsOfEntryStorage>_Remove__;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)__this_01,item,
                   (MethodInfo_EA6910 *)
                   _Method_System_Collections_Generic_List<PointsOfEntryStorage>_Remove__);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
               _Method_System_Collections_Generic_List_Enumerator<PointsOfEntryStorage>_Dispose__,
               method_00);
  }
  return;
}


// RVA 0x20edd90


void MoreMountains_TopDownEngine_GameManager__ClearAllPointsOfEntry
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  System_Collections_Generic_List_PointsOfEntryStorage__o *pSVar4;
  MoreMountains_TopDownEngine_PointsOfEntryStorage_array *__this_00;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int32_t iVar8;
  System_ArgumentNullException_o *__this_01;
  undefined8 uVar9;
  System_IndexOutOfRangeException_o *pSVar10;
  System_String_o *pSVar11;
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [16];
  MoreMountains_TopDownEngine_PointsOfEntryStorage_o **ppMVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  pSVar4 = this->PointsOfEntry;
  if (pSVar4 == (System_Collections_Generic_List_PointsOfEntryStorage__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = (pSVar4->fields)._size;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar4->fields)._size = 0;
  if (iVar3 < 1) {
    return;
  }
  __this_00 = (pSVar4->fields)._items;
  if (__this_00 == (MoreMountains_TopDownEngine_PointsOfEntryStorage_array *)0x0) {
    uVar9 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo,0,iVar3,0);
    __this_01 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_array);
    System_ArgumentNullException___ctor(__this_01,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(__this_01,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (iVar3 < 0) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo,0,iVar3,0);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_length_<_0);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar7 = FUN_18047e630();
  if (0 < iVar7) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index_<_lower_bound);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar8 = System_Array__System_Collections_ICollection_get_Count
                    ((System_Array_o *)__this_00);
  if (iVar8 - iVar3 < -iVar7) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index___length_>_size);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar6 = func_0x0001804af750((__this_00->obj).klass);
  uVar16 = (ulonglong)(iVar6 * iVar3);
  ppMVar15 = (MoreMountains_TopDownEngine_PointsOfEntryStorage_o **)
             ((longlong)__this_00->m_Items + (longlong)iVar6 * (longlong)-iVar7);
  switch(uVar16) {
  case 0:
    return;
  case 8:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 8)) = 0;
    return;
  case 9:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 9)) = 0;
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  case 10:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 10)) = 0;
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xb:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xb)) = 0;
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 3)) = 0;
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xc:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xc)) = 0;
  case 4:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 4)) = 0;
    return;
  case 0xd:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xd)) = 0;
  case 5:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 5)) = 0;
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xe:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xe)) = 0;
  case 6:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 6)) = 0;
  case 2:
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xf:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xf)) = 0;
  case 7:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 7)) = 0;
  case 3:
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 3)) = 0;
  case 1:
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  }
  auVar19._0_16_ = ZEXT816(0);
  if (uVar16 < 0x21) {
    *(undefined1 (*) [16])ppMVar15 = auVar19._0_16_;
    *(undefined1 (*) [16])((longlong)ppMVar15 + (uVar16 - 0x10)) = auVar19._0_16_;
    return;
  }
  if (_DAT_184bd99f8 < 3) {
    if ((uVar16 <= _DAT_184bd9a00) || ((DAT_184bfaf34 & 2) == 0)) {
      lVar18 = ((ulonglong)ppMVar15 & 0xf) - 0x10;
      pauVar14 = (undefined1 (*) [16])((longlong)ppMVar15 - lVar18);
      uVar16 = uVar16 + lVar18;
      if (0x80 < uVar16) {
        do {
          *pauVar14 = auVar19._0_16_;
          pauVar14[1] = auVar19._0_16_;
          pauVar14[2] = auVar19._0_16_;
          pauVar14[3] = auVar19._0_16_;
          pauVar14[4] = auVar19._0_16_;
          pauVar14[5] = auVar19._0_16_;
          pauVar14[6] = auVar19._0_16_;
          pauVar14[7] = auVar19._0_16_;
          pauVar14 = pauVar14 + 8;
          uVar16 = uVar16 - 0x80;
        } while (0x7f < uVar16);
      }
                                              (*(code *)((ulonglong)*(uint *)(&UNK_184549338 + (uVar16 + 0xf >> 4) * 4) + 0x180000000))
                (pauVar14,-lVar18);
      return;
    }
  }
  else if (((uVar16 <= _DAT_184bd9a00) || (_DAT_184bd9a08 < uVar16)) || ((DAT_184bfaf34 & 2) == 0))
  {
    auVar19._16_16_ = auVar19._0_16_;
    lVar18 = ((ulonglong)ppMVar15 & 0x1f) - 0x20;
    pauVar12 = (undefined1 (*) [32])((longlong)ppMVar15 - lVar18);
    uVar16 = uVar16 + lVar18;
    if (0x100 < uVar16) {
      if (_DAT_184bd9a08 < uVar16) {
        do {
          uVar17 = uVar16;
          pauVar13 = pauVar12;
          auVar2 = vmovntdq_avx(auVar19);
          *pauVar13 = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[1] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[2] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[3] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[4] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[5] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[6] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[7] = auVar2;
          pauVar12 = pauVar13 + 8;
          uVar16 = uVar17 - 0x100;
        } while (0xff < uVar17 - 0x100);
        uVar16 = uVar17 - 0xe1 & 0xffffffffffffffe0;
        switch(uVar17) {
        case 0x1e1:
        case 0x1e2:
        case 0x1e3:
        case 0x1e4:
        case 0x1e5:
        case 0x1e6:
        case 0x1e7:
        case 0x1e8:
        case 0x1e9:
        case 0x1ea:
        case 0x1eb:
        case 0x1ec:
        case 0x1ed:
        case 0x1ee:
        case 0x1ef:
        case 0x1f0:
        case 0x1f1:
        case 0x1f2:
        case 499:
        case 500:
        case 0x1f5:
        case 0x1f6:
        case 0x1f7:
        case 0x1f8:
        case 0x1f9:
        case 0x1fa:
        case 0x1fb:
        case 0x1fc:
        case 0x1fd:
        case 0x1fe:
        case 0x1ff:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(*pauVar13 + uVar16) = auVar2;
        case 0x1c1:
        case 0x1c2:
        case 0x1c3:
        case 0x1c4:
        case 0x1c5:
        case 0x1c6:
        case 0x1c7:
        case 0x1c8:
        case 0x1c9:
        case 0x1ca:
        case 0x1cb:
        case 0x1cc:
        case 0x1cd:
        case 0x1ce:
        case 0x1cf:
        case 0x1d0:
        case 0x1d1:
        case 0x1d2:
        case 0x1d3:
        case 0x1d4:
        case 0x1d5:
        case 0x1d6:
        case 0x1d7:
        case 0x1d8:
        case 0x1d9:
        case 0x1da:
        case 0x1db:
        case 0x1dc:
        case 0x1dd:
        case 0x1de:
        case 0x1df:
        case 0x1e0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[1] + uVar16) = auVar2;
        case 0x1a1:
        case 0x1a2:
        case 0x1a3:
        case 0x1a4:
        case 0x1a5:
        case 0x1a6:
        case 0x1a7:
        case 0x1a8:
        case 0x1a9:
        case 0x1aa:
        case 0x1ab:
        case 0x1ac:
        case 0x1ad:
        case 0x1ae:
        case 0x1af:
        case 0x1b0:
        case 0x1b1:
        case 0x1b2:
        case 0x1b3:
        case 0x1b4:
        case 0x1b5:
        case 0x1b6:
        case 0x1b7:
        case 0x1b8:
        case 0x1b9:
        case 0x1ba:
        case 0x1bb:
        case 0x1bc:
        case 0x1bd:
        case 0x1be:
        case 0x1bf:
        case 0x1c0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[2] + uVar16) = auVar2;
        case 0x181:
        case 0x182:
        case 0x183:
        case 0x184:
        case 0x185:
        case 0x186:
        case 0x187:
        case 0x188:
        case 0x189:
        case 0x18a:
        case 0x18b:
        case 0x18c:
        case 0x18d:
        case 0x18e:
        case 399:
        case 400:
        case 0x191:
        case 0x192:
        case 0x193:
        case 0x194:
        case 0x195:
        case 0x196:
        case 0x197:
        case 0x198:
        case 0x199:
        case 0x19a:
        case 0x19b:
        case 0x19c:
        case 0x19d:
        case 0x19e:
        case 0x19f:
        case 0x1a0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[3] + uVar16) = auVar2;
        case 0x161:
        case 0x162:
        case 0x163:
        case 0x164:
        case 0x165:
        case 0x166:
        case 0x167:
        case 0x168:
        case 0x169:
        case 0x16a:
        case 0x16b:
        case 0x16c:
        case 0x16d:
        case 0x16e:
        case 0x16f:
        case 0x170:
        case 0x171:
        case 0x172:
        case 0x173:
        case 0x174:
        case 0x175:
        case 0x176:
        case 0x177:
        case 0x178:
        case 0x179:
        case 0x17a:
        case 0x17b:
        case 0x17c:
        case 0x17d:
        case 0x17e:
        case 0x17f:
        case 0x180:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[4] + uVar16) = auVar2;
        case 0x141:
        case 0x142:
        case 0x143:
        case 0x144:
        case 0x145:
        case 0x146:
        case 0x147:
        case 0x148:
        case 0x149:
        case 0x14a:
        case 0x14b:
        case 0x14c:
        case 0x14d:
        case 0x14e:
        case 0x14f:
        case 0x150:
        case 0x151:
        case 0x152:
        case 0x153:
        case 0x154:
        case 0x155:
        case 0x156:
        case 0x157:
        case 0x158:
        case 0x159:
        case 0x15a:
        case 0x15b:
        case 0x15c:
        case 0x15d:
        case 0x15e:
        case 0x15f:
        case 0x160:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[5] + uVar16) = auVar2;
        case 0x121:
        case 0x122:
        case 0x123:
        case 0x124:
        case 0x125:
        case 0x126:
        case 0x127:
        case 0x128:
        case 0x129:
        case 0x12a:
        case 299:
        case 300:
        case 0x12d:
        case 0x12e:
        case 0x12f:
        case 0x130:
        case 0x131:
        case 0x132:
        case 0x133:
        case 0x134:
        case 0x135:
        case 0x136:
        case 0x137:
        case 0x138:
        case 0x139:
        case 0x13a:
        case 0x13b:
        case 0x13c:
        case 0x13d:
        case 0x13e:
        case 0x13f:
        case 0x140:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[6] + uVar16) = auVar2;
        default:
          *(undefined1 (*) [32])(pauVar13[-1] + uVar17) = auVar19;
        case 0x100:
          *(undefined1 (*) [32])ppMVar15 = auVar19;
          return;
        }
      }
      do {
        *pauVar12 = auVar19;
        pauVar12[1] = auVar19;
        pauVar12[2] = auVar19;
        pauVar12[3] = auVar19;
        pauVar12[4] = auVar19;
        pauVar12[5] = auVar19;
        pauVar12[6] = auVar19;
        pauVar12[7] = auVar19;
        pauVar12 = pauVar12 + 8;
        uVar16 = uVar16 - 0x100;
      } while (0xff < uVar16);
    }
                                            (*(code *)((ulonglong)*(uint *)(&UNK_1845492f0 + (uVar16 + 0x1f >> 5) * 4) + 0x180000000))
              (0,-lVar18);
    return;
  }
  for (; uVar16 != 0; uVar16 = uVar16 - 1) {
    *(undefined1 *)ppMVar15 = 0;
    ppMVar15 = (MoreMountains_TopDownEngine_PointsOfEntryStorage_o **)((longlong)ppMVar15 + 1);
  }
  return;
}


// RVA 0x20ee890


void MoreMountains_TopDownEngine_GameManager__ResetAllSaves
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_array *pSVar3;
  System_String_array *pSVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  uint uVar7;
  
  MoreMountains_Tools_MMSaveLoadManager__DeleteSaveFolder(_Str_InventoryEngine);
  MoreMountains_Tools_MMSaveLoadManager__DeleteSaveFolder(_Str_TopDownEngine);
  pSVar6 = _Str_MMAchievements;
  pSVar6 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar6);
  bVar2 = System_IO_Directory__Exists(pSVar6);
  if (!bVar2) {
    return;
  }
  pSVar3 = System_IO_Directory__GetFiles(pSVar6);
  pSVar4 = System_IO_Directory__GetDirectories(pSVar6);
  if (pSVar3 != (System_String_array *)0x0) {
    for (uVar7 = 0; (int)uVar7 < (int)pSVar3->max_length; uVar7 = uVar7 + 1) {
      if ((uint)pSVar3->max_length <= uVar7) goto code_r0x00018206a4b8;
      pSVar5 = pSVar3->m_Items[(int)uVar7];
      System_IO_File__SetAttributes(pSVar5,0x80);
      System_IO_File__Delete(pSVar5);
    }
    if (pSVar4 != (System_String_array *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)pSVar4->max_length <= (int)uVar7) {
          System_IO_Directory__Delete(pSVar6,false);
          pSVar5 = System_String__Concat(pSVar6,_Str__meta);
          bVar2 = System_IO_File__Exists(pSVar5);
          if (bVar2) {
            pSVar6 = System_String__Concat(pSVar6,_Str__meta);
            System_IO_File__Delete(pSVar6);
          }
          return;
        }
        if ((uint)pSVar4->max_length <= uVar7) break;
        pSVar5 = pSVar4->m_Items[(int)uVar7];
        MoreMountains_Tools_MMSaveLoadManager__DeleteDirectory(pSVar5);
        uVar7 = uVar7 + 1;
      }
code_r0x00018206a4b8:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1d84090


void Mono_CSharp_ConstructorInitializer__EmitStatement
               (MoreMountains_TopDownEngine_GameManager_o *__this,
               MoreMountains_TopDownEngine_Character_o *selectedCharacter,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._19_set_StoredCharacter.methodPtr)
            (__this,selectedCharacter,(__this->klass->vtable)._19_set_StoredCharacter.method);
  return;
}


// RVA 0x20eea60


void Newtonsoft_Json_Linq_JToken__Newtonsoft_Json_Linq_IJEnumerable<Newtonsoft_Json_Linq_JToken>_get_Item
               (MoreMountains_TopDownEngine_GameManager_o *__this,
               MoreMountains_TopDownEngine_Character_o *newCharacter,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._17_set_PersistentCharacter.methodPtr)
            (__this,newCharacter,(__this->klass->vtable)._17_set_PersistentCharacter.method);
  return;
}


// RVA 0x20edf60


void MoreMountains_TopDownEngine_GameManager__DestroyPersistentCharacter
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Component_o *pUVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  UnityEngine_GameObject_o *this;
  
  if (cRam0000000184be7425 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<CharacterPersistence>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Character>_get_Item__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7425 = '\x01';
  }
  pUVar3 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._16_get_PersistentCharacter.methodPtr)(__this);
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar4 = (UnityEngine_Component_o *)
             (*(__this->klass->vtable)._16_get_PersistentCharacter.methodPtr)(__this);
    if (pUVar4 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820ee1df;
    pUVar3 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(pUVar4)
    ;
    UnityEngine_Object__Destroy(pUVar3);
    (*(__this->klass->vtable)._38_SetPersistentCharacter.methodPtr)
              (__this,0,(__this->klass->vtable)._38_SetPersistentCharacter.method);
  }
  pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (pSVar6 = (System_Collections_Generic_List_object__o *)
               (*pIVar5->klass->vtable[0xe].methodPtr)(pIVar5),
     pSVar6 != (System_Collections_Generic_List_object__o *)0x0)) {
    pUVar3 = (UnityEngine_Object_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (pSVar6,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
    bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      return;
    }
    pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if (((pIVar5 != (Il2CppObject *)0x0) &&
        (pSVar6 = (System_Collections_Generic_List_object__o *)
                  (*pIVar5->klass->vtable[0xe].methodPtr)(pIVar5),
        pSVar6 != (System_Collections_Generic_List_object__o *)0x0)) &&
       (pUVar4 = (UnityEngine_Component_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (pSVar6,0,_Method_System_Collections_Generic_List<Character>_get_Item__),
       pUVar4 != (UnityEngine_Component_o *)0x0)) {
      this = UnityEngine_Component__get_gameObject(pUVar4);
      pUVar3 = (UnityEngine_Object_o *)
               MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                         (this,
                          _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<CharacterPersistence>__
                         );
      bVar2 = UnityEngine_Object__op_Inequality
                        (pUVar3,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return;
      }
      pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
      if (((pIVar5 != (Il2CppObject *)0x0) &&
          (pSVar6 = (System_Collections_Generic_List_object__o *)
                    (*pIVar5->klass->vtable[0xe].methodPtr)(pIVar5),
          pSVar6 != (System_Collections_Generic_List_object__o *)0x0)) &&
         (pUVar4 = (UnityEngine_Component_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (pSVar6,0,_Method_System_Collections_Generic_List<Character>_get_Item__
                             ), pUVar4 != (UnityEngine_Component_o *)0x0)) {
        pUVar3 = (UnityEngine_Object_o *)
                 UnityEngine_Component__get_gameObject(pUVar4);
        UnityEngine_Object__Destroy(pUVar3);
        return;
      }
    }
  }
code_r0x0001820ee1df:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ee5f0


void MoreMountains_TopDownEngine_GameManager__OnMMEvent
               (MoreMountains_TopDownEngine_GameManager_o *__this,
               MoreMountains_Tools_MMGameEvent_o gameEvent,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_inventoryOpens,0);
  if (cVar1 == '\0') {
    cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_inventoryCloses,0);
    if ((cVar1 != '\0') && (this->PauseGameWhenInventoryOpens != false)) {
      (*(__this->klass->vtable)._30_UnPause.methodPtr)
                (__this,1,(__this->klass->vtable)._30_UnPause.method);
    }
  }
  else if (this->PauseGameWhenInventoryOpens != false) {
                                            (*(__this->klass->vtable)._29_Pause.methodPtr)
              (__this,1,0,(__this->klass->vtable)._29_Pause.method);
    return;
  }
  return;
}


// RVA 0x20ee540


void MoreMountains_TopDownEngine_GameManager__OnMMEvent
               (MoreMountains_TopDownEngine_GameManager_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_TopDownEngineEvent_StaticFields *pMVar2;
  char cVar3;
  int32_t iVar4;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  iVar1 = (engineEvent->fields).EventType;
  if (iVar1 < 6) {
    if (iVar1 == 4) {
                                              (*(__this->klass->vtable)._29_Pause.methodPtr)
                (__this,0,CONCAT71((int7)((ulonglong)method >> 8),1),
                 (__this->klass->vtable)._29_Pause.method);
      return;
    }
    if (iVar1 == 5) {
                                              (*(__this->klass->vtable)._30_UnPause.methodPtr)
                (__this,0,(__this->klass->vtable)._30_UnPause.method);
      return;
    }
  }
  else {
    if (iVar1 == 0xf) {
      cVar3 = (*(__this->klass->vtable)._10_get_Paused.methodPtr)();
      if (cVar3 == '\0') {
        iVar4 = 4;
      }
      else {
        iVar4 = 5;
      }
      if (DAT_184be7417 == '\0') {
        il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__,
                      0,0);
        il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
        il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo);
        DAT_184be7417 = '\x01';
      }
      (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.EventType =
           iVar4;
      (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.
      OriginCharacter = (MoreMountains_TopDownEngine_Character_o *)0x0;
      func_0x00018044ee10(&(MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->
                           e).fields.OriginCharacter,0);
      pMVar2 = MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields;
      aMStack_28[0].Status = (pMVar2->e).fields.EventType;
      aMStack_28[0]._4_4_ = *(undefined4 *)&(pMVar2->e).fields.field_0x4;
      aMStack_28[0].SceneName = (System_String_o *)(pMVar2->e).fields.OriginCharacter;
      MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
                ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28,
                 _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__);
      return;
    }
    if (iVar1 == 0x11) {
                                              (*(__this->klass->vtable)._29_Pause.methodPtr)
                (__this,1,0,(__this->klass->vtable)._29_Pause.method);
      return;
    }
  }
  return;
}


// RVA 0x20ee6b0


void MoreMountains_TopDownEngine_GameManager__OnMMEvent
               (MoreMountains_TopDownEngine_GameManager_o *__this,
               MoreMountains_TopDownEngine_TopDownEnginePointEvent_o pointEvent,MethodInfo *method)

{
  if (pointEvent.fields.PointsMethod == 0) {
                                            (*(__this->klass->vtable)._26_AddPoints.methodPtr)
              (__this,(ulonglong)pointEvent.fields >> 0x20,
               (__this->klass->vtable)._26_AddPoints.method);
    return;
  }
  if (pointEvent.fields.PointsMethod == 1) {
                                            (*(__this->klass->vtable)._27_SetPoints.methodPtr)
              (__this,(ulonglong)pointEvent.fields >> 0x20,
               (__this->klass->vtable)._27_SetPoints.method);
    return;
  }
  return;
}


// RVA 0x20ee4d0


void MoreMountains_TopDownEngine_GameManager__OnEnable
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be7427 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEnginePointEvent>__
                 );
    cRam0000000184be7427 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEnginePointEvent>__
  ;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEnginePointEvent>__
        + 0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ee460


void MoreMountains_TopDownEngine_GameManager__OnDisable
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_GameManager_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be7428 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEnginePointEvent>__
                 );
    cRam0000000184be7428 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEnginePointEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEnginePointEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_GameManager_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x20eeeb0


void MoreMountains_TopDownEngine_GameManager___ctor
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->TargetFrameRate = 300;
  this->PauseGameWhenInventoryOpens = true;
  return;
}


