// RVA 0x6eaad0


void World_Characters_EnemyPassiveCharmController__Start
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  code *pcVar6;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  ulonglong uVar9;
  bool bVar10;
  
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 == (World_AI_AIDetectionController_o *)0x0) ||
     (pMVar5 = (pWVar4->fields)._health, pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar7 = (pMVar5->fields).OnDeath;
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
  System_Threading_ParameterizedThreadStart___ctor();
  pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
           System_Delegate__Remove((System_Delegate_o *)pMVar7,value);
  if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
    (pMVar5->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
  }
  else {
    pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar8 = pMVar7;
    }
    if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar7);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    (pMVar5->fields).OnDeath = pMVar8;
    pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar8 = pMVar7;
    }
    if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  ppMVar1 = &(pMVar5->fields).OnDeath;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar3 == *puVar2;
      if (bVar10) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x6ea6a0


void World_Characters_EnemyPassiveCharmController__OnDestroy
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  
  pWVar1 = this->_aiDetectionController;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_aiDetectionController;
    if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
DAT_1806ea808:
      /*NullRef*/ THROW();
      return;
    }
    pMVar2 = (pWVar1->fields)._health;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pWVar1 = this->_aiDetectionController;
      if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
         (pMVar2 = (pWVar1->fields)._health, pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0))
      goto DAT_1806ea808;
      pMVar5 = (pMVar2->fields).OnDeath;
      value = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar5,value);
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar2->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      }
      else {
        pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar6 = pMVar5;
        }
        if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pMVar2->fields).OnDeath = pMVar6;
        pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar6 = pMVar5;
        }
        if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar2->fields).OnDeath);
    }
  }
  return;
}


// RVA 0x6ea560


void World_Characters_EnemyPassiveCharmController__OnDeath
               (World_Characters_EnemyPassiveCharmController_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  UnityEngine_Behaviour_o *pUVar1;
  UnityEngine_Rigidbody2D_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  SpriteFillShaderHelper_o *__this_03;
  Helpers_Events_Event_IPlayerInteractable__o *__this_04;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Statuses_StatusController_o *__this_05;
  
  __this_00 = this->_aiDetectionController;
  if (((__this_00 != (World_AI_AIDetectionController_o *)0x0) &&
      (pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(__this_00),
      pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) &&
     (__this_05 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
     __this_05 != (World_Statuses_StatusController_o *)0x0)) {
    bVar3 = World_Statuses_StatusController__HasStatus(__this_05,0x200);
    if (bVar3) {
      World_Statuses_StatusController__ClearStatus(__this_05,0x200);
    }
    pUVar1 = (UnityEngine_Behaviour_o *)this->_collider;
    if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
      bVar3 = UnityEngine_Behaviour__get_enabled(pUVar1);
      if (!bVar3) {
        return;
      }
      pUVar1 = (UnityEngine_Behaviour_o *)this->_collider;
      if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(pUVar1,false);
        __this_01 = this->_rigidbody2D;
        if (__this_01 != (UnityEngine_Rigidbody2D_o *)0x0) {
          UnityEngine_Rigidbody2D__set_simulated(__this_01,false);
          __this_02 = this->_statusVisuals;
          if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(__this_02,false);
            __this_03 = this->_passiveCharmingStatusIconFiller;
            if (__this_03 != (SpriteFillShaderHelper_o *)0x0) {
              SpriteFillShaderHelper__set_Fill(__this_03,1.0);
              __this_04 = this->_OnInteractStateChanged_k__BackingField;
              if (__this_04 == (Helpers_Events_Event_IPlayerInteractable__o *)0x0) {
                return;
              }
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_04,(Il2CppObject *)__this,
                         _Method_Helpers_Events_Event<IPlayerInteractable>_Invoke__);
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


// RVA 0x6ea880


void World_Characters_EnemyPassiveCharmController__OnEnable
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  UnityEngine_GameObject_o *pUVar1;
  SpriteFillShaderHelper_o *__this_02;
  longlong lVar2;
  code *pcVar3;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    __this_01 = this->_rigidbody2D;
    if (__this_01 != (UnityEngine_Rigidbody2D_o *)0x0) {
      UnityEngine_Rigidbody2D__set_simulated(__this_01,false);
      pUVar1 = this->_statusVisuals;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar1,false);
        __this_02 = this->_passiveCharmingStatusIconFiller;
        if (__this_02 != (SpriteFillShaderHelper_o *)0x0) {
          SpriteFillShaderHelper__set_Fill(__this_02,1.0);
          pUVar1 = this->_interactableRoot;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,0,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (pUVar1->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar1);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ea830


void World_Characters_EnemyPassiveCharmController__OnDisable
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_IPreventPassiveCharming__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  pSVar2 = this->_activePassiveCharmingCloakers;
  if (pSVar2 != (System_Collections_Generic_HashSet_IPreventPassiveCharming__o *)0x0) {
    if (0 < (pSVar2->fields)._lastIndex) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._slots,0,(pSVar2->fields)._lastIndex);
      pSVar3 = (pSVar2->fields)._buckets;
      if (pSVar3 == (System_Int32_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,(int32_t)pSVar3->max_length);
      (pSVar2->fields)._freeList = -1;
      (pSVar2->fields)._count = 0;
      (pSVar2->fields)._lastIndex = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eaa60


void World_Characters_EnemyPassiveCharmController__SetIsPassiveCharmable
               (World_Characters_EnemyPassiveCharmController_o *__this,bool isPassiveCharmable,
               MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined7 in_register_00000011;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    bVar2 = UnityEngine_Behaviour__get_enabled(__this_00);
    if (isPassiveCharmable != bVar2) {
      World_Characters_EnemyPassiveCharmController__DoSetIsPassiveCharmable
                (__this,isPassiveCharmable,true);
    }
    return;
  }
  FUN_18044fdc0(0,CONCAT71(in_register_00000011,isPassiveCharmable),(char)method);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ea3b0


void World_Characters_EnemyPassiveCharmController__DoSetIsPassiveCharmable
               (World_Characters_EnemyPassiveCharmController_o *__this,bool isPassiveCharmable,
               bool raiseEvent,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  SpriteFillShaderHelper_o *__this_03;
  Helpers_Events_Event_IPlayerInteractable__o *__this_04;
  code *pcVar1;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,isPassiveCharmable);
    __this_01 = this->_rigidbody2D;
    if (__this_01 != (UnityEngine_Rigidbody2D_o *)0x0) {
      UnityEngine_Rigidbody2D__set_simulated(__this_01,isPassiveCharmable);
      __this_02 = this->_statusVisuals;
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_02,isPassiveCharmable);
        if (!isPassiveCharmable) {
          __this_03 = this->_passiveCharmingStatusIconFiller;
          if (__this_03 == (SpriteFillShaderHelper_o *)0x0) goto code_r0x0001806ea473;
          SpriteFillShaderHelper__set_Fill(__this_03,1.0);
        }
        if ((raiseEvent) &&
           (__this_04 = this->_OnInteractStateChanged_k__BackingField,
           __this_04 != (Helpers_Events_Event_IPlayerInteractable__o *)0x0)) {
          Helpers_Events_Event<object>__Invoke
                    ((Helpers_Events_Event_T0__o *)__this_04,(Il2CppObject *)__this,
                     _Method_Helpers_Events_Event<IPlayerInteractable>_Invoke__);
        }
        return;
      }
    }
  }
code_r0x0001806ea473:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eaab0


void World_Characters_EnemyPassiveCharmController__SetPassiveCharmingStatusIconFiller
               (World_Characters_EnemyPassiveCharmController_o *__this,float fill,MethodInfo *method
               )

{
  UnityEngine_Material_o *__this_00;
  SpriteFillShaderHelper_o *pSVar1;
  code *pcVar2;
  
  pSVar1 = this->_passiveCharmingStatusIconFiller;
  if (pSVar1 == (SpriteFillShaderHelper_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pSVar1->fields).__fill = fill;
  if ((pSVar1->fields)._hasInitialised != false) {
    __this_00 = (pSVar1->fields)._propertyMaterial;
    if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Material_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Material__SetFloatImpl
              (__this_00,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY,
               (pSVar1->fields).__fill);
  }
  return;
}


// RVA 0x6eaa10


void World_Characters_EnemyPassiveCharmController__ResetPassiveCharmingStatusIconFiller
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  SpriteFillShaderHelper_o *pSVar1;
  code *pcVar2;
  
  pSVar1 = this->_passiveCharmingStatusIconFiller;
  if (pSVar1 == (SpriteFillShaderHelper_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pSVar1->fields).__fill = 1.0;
  if ((pSVar1->fields)._hasInitialised != false) {
    __this_00 = (pSVar1->fields)._propertyMaterial;
    if (*(int *)&(SpriteFillShaderHelper_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SpriteFillShaderHelper_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Material_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Material__SetFloatImpl
              (__this_00,SpriteFillShaderHelper_TypeInfo->static_fields->FILL_AMOUNT_PROPERTY,
               (pSVar1->fields).__fill);
  }
  return;
}


// RVA 0x6eae60


bool World_Characters_EnemyPassiveCharmController__get_CanBePassivelyCharmed
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IPreventPassiveCharming__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_activePassiveCharmingCloakers;
  if (pSVar1 != (System_Collections_Generic_HashSet_IPreventPassiveCharming__o *)0x0) {
    return (pSVar1->fields)._count == 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6ea920


void World_Characters_EnemyPassiveCharmController__RegisterPassiveCharmingCloaker
               (World_Characters_EnemyPassiveCharmController_o *__this,
               World_Characters_IPreventPassiveCharming_o *cloaker,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IPreventPassiveCharming__o *pSVar1;
  World_AI_AIDetectionController_o *__this_01;
  Helpers_Events_Event_EnemyPassiveCharmController__bool__o *__this_02;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Statuses_StatusController_o *__this_03;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_activePassiveCharmingCloakers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)cloaker,
                       _Method_System_Collections_Generic_HashSet<IPreventPassiveCharming>_Add__);
    if (!bVar3) {
      return;
    }
    pSVar1 = this->_activePassiveCharmingCloakers;
    if (pSVar1 != (System_Collections_Generic_HashSet_IPreventPassiveCharming__o *)0x0) {
      if ((pSVar1->fields)._count != 1) {
        return;
      }
      __this_01 = this->_aiDetectionController;
      if (((__this_01 != (World_AI_AIDetectionController_o *)0x0) &&
          (pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(__this_01),
          pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) &&
         (__this_03 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         __this_03 != (World_Statuses_StatusController_o *)0x0)) {
        World_Statuses_StatusController__ClearStatus(__this_03,0x200);
        __this_02 = this->OnPassiveCharmingVisibilityChanged;
        if (__this_02 == (Helpers_Events_Event_EnemyPassiveCharmController__bool__o *)0x0) {
          return;
        }
        Helpers_Events_Event<object__bool>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_02,(Il2CppObject *)__this,true,
                   _Method_Helpers_Events_Event<EnemyPassiveCharmController__bool>_Invoke__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eacb0


void World_Characters_EnemyPassiveCharmController__UnregisterPassiveCharmingCloaker
               (World_Characters_EnemyPassiveCharmController_o *__this,
               World_Characters_IPreventPassiveCharming_o *cloaker,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IPreventPassiveCharming__o *pSVar1;
  Helpers_Events_Event_EnemyPassiveCharmController__bool__o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_activePassiveCharmingCloakers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)cloaker,
                       _Method_System_Collections_Generic_HashSet<IPreventPassiveCharming>_Remove__)
    ;
    if (bVar3) {
      pSVar1 = this->_activePassiveCharmingCloakers;
      if (pSVar1 == (System_Collections_Generic_HashSet_IPreventPassiveCharming__o *)0x0)
      goto code_r0x0001806ead45;
      if (((pSVar1->fields)._count == 0) &&
         (__this_01 = this->OnPassiveCharmingVisibilityChanged,
         __this_01 != (Helpers_Events_Event_EnemyPassiveCharmController__bool__o *)0x0)) {
        Helpers_Events_Event<object__bool>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_01,(Il2CppObject *)__this,false,
                   _Method_Helpers_Events_Event<EnemyPassiveCharmController__bool>_Invoke__);
      }
    }
    return;
  }
code_r0x0001806ead45:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eaeb0


bool World_Characters_EnemyPassiveCharmController__get_CanInteract
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_collider;
  if (obj == (UnityEngine_Collider2D_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_Collider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3040 == (code *)0x0) {
      _DAT_184bf3040 = (code *)FUN_18044fe30(&UNK_183acf0b8);
    }
                                            uVar3 = (*_DAT_184bf3040)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6eaa40


void World_Characters_EnemyPassiveCharmController__SetIsFocusedInteractable
               (World_Characters_EnemyPassiveCharmController_o *__this,bool isFocused,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_interactableRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,isFocused),0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,isFocused);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ea480


void World_Characters_EnemyPassiveCharmController__InteractWithPlayer
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Characters_PlayerCharmController_o *__this_00;
  World_AI_AIDetectionController_o *enemy;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._playerCharmController,
     __this_00 != (World_Characters_PlayerCharmController_o *)0x0)) {
    enemy = this->_aiDetectionController;
    bVar3 = World_Characters_ACharmController__IsEnemyCharmable
                      ((World_Characters_ACharmController_o *)__this_00,enemy,true,false);
    if (bVar3) {
      (*(__this_00->klass->vtable)._14_DoCharmEnemy.methodPtr)
                (__this_00,enemy,(__this_00->klass->vtable)._14_DoCharmEnemy.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ead50


void World_Characters_EnemyPassiveCharmController___ctor
               (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EnemyPassiveCharmController__bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EnemyPassiveCharmController__bool>__ctor__);
  this->OnPassiveCharmingVisibilityChanged =
       (Helpers_Events_Event_EnemyPassiveCharmController__bool__o *)pHVar1;
  func_0x00018044ee10(&this->OnPassiveCharmingVisibilityChanged,pHVar1);
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_HashSet<IPreventPassiveCharming>_TypeInfo
                                 );
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<IPreventPassiveCharming>__ctor__);
  this->_activePassiveCharmingCloakers =
       (System_Collections_Generic_HashSet_IPreventPassiveCharming__o *)__this_00;
  func_0x00018044ee10(&this->_activePassiveCharmingCloakers,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IPlayerInteractable>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<IPlayerInteractable>__ctor__);
  this->_OnInteractStateChanged_k__BackingField =
       (Helpers_Events_Event_IPlayerInteractable__o *)pHVar1;
  func_0x00018044ee10(&this->_OnInteractStateChanged_k__BackingField,pHVar1);
  return;
}


