// RVA 0x7038e0


System_String_o *
World_Characters_Enemies_EnemyCharmController__get_StatusProviderName
          (World_Characters_Enemies_EnemyCharmController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  
  lVar2 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                    (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  if (lVar2 != 0) {
    pSVar3 = (System_String_o *)FUN_180003600(3,IMonoBehaviour_TypeInfo,lVar2);
    pSVar4 = _Str_;
    if (pSVar3 != (System_String_o *)0x0) {
      pSVar4 = pSVar3;
    }
    return pSVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x7038c0


World_Characters_IStatCharacter_o *
World_Characters_Enemies_EnemyCharmController__get_Owner
          (World_Characters_Enemies_EnemyCharmController_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  Il2CppObject *pIVar3;
  
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    if ((__this_00->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar3 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this_00,
                          _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (__this_00->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar3;
      func_0x00018044ee10(&(__this_00->fields).__enemyCharacter,pIVar3);
    }
    return (World_Characters_IStatCharacter_o *)(__this_00->fields).__enemyCharacter;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Characters_IStatCharacter_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x703960


void World_Characters_Enemies_EnemyCharmController__set_CharmedBy
               (World_Characters_Enemies_EnemyCharmController_o *__this,
               World_Characters_IStatCharacter_o *value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  World_AI_AIDetectionController_o *__this_01;
  code *pcVar1;
  bool bVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Statuses_StatusController_o *__this_02;
  
  if (this->__charmedBy != value) {
    this->__charmedBy = value;
    func_0x00018044ee10(&this->__charmedBy);
    __this_01 = this->_aiDetectionController;
    if (((__this_01 == (World_AI_AIDetectionController_o *)0x0) ||
        (pWVar3 = World_AI_AIDetectionController__get_EnemyCharacter(__this_01),
        pWVar3 == (World_Characters_IStatCharacter_o *)0x0)) ||
       (__this_02 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar3),
       __this_02 == (World_Statuses_StatusController_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    if (this->__charmedBy == (World_Characters_IStatCharacter_o *)0x0) {
      World_Statuses_StatusController__RemoveStatus
                (__this_02,8,(World_Statuses_IStatusChanger_o *)__this);
    }
    else {
      World_Statuses_StatusController__AddStatus
                (__this_02,8,(World_Statuses_IStatusChanger_o *)__this);
      bVar2 = World_Statuses_StatusController__HasStatus(__this_02,0x200);
      if (bVar2) {
        if (cRam0000000184bddd69 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                        ,0x200,0);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Clear__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
          cRam0000000184bddd69 = '\x01';
        }
        __this_00 = (__this_02->fields)._appliedStatusChanges;
        if ((__this_00 !=
             (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0
            ) && (bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                     __this_00,0x200,(Il2CppObject **)&stack0x00000008,
                                     _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                                    ), !bVar2)) {
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x7038a0


bool World_Characters_Enemies_EnemyCharmController__get_IsCharmed
               (World_Characters_Enemies_EnemyCharmController_o *__this,MethodInfo *method)

{
  longlong lVar1;
  
  lVar1 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                    (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  return lVar1 != 0;
}


// RVA 0x703820


bool World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
               (World_Characters_Enemies_EnemyCharmController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  ushort uVar6;
  
  lVar4 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                    (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  if (lVar4 == 0) {
    return false;
  }
  plVar5 = (longlong *)
           (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                     (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  if (plVar5 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar2;
  }
  lVar4 = *plVar5;
  if (*(ushort *)(lVar4 + 0x12e) != 0) {
    uVar6 = 0;
    do {
      if (*(World_Characters_IStatCharacter_c **)
           (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
          World_Characters_IStatCharacter_TypeInfo) {
        puVar3 = (undefined8 *)
                 ((longlong)*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10) *
                  0x10 + 0x138 + lVar4);
        goto LAB_180003653;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(lVar4 + 0x12e));
  }
  puVar3 = (undefined8 *)FUN_18044cf50(plVar5,World_Characters_IStatCharacter_TypeInfo,0);
LAB_180003653:
                                          uVar2 = (*(code *)*puVar3)(plVar5,puVar3[1]);
  return (bool)uVar2;
}


// RVA 0x7035b0


void World_Characters_Enemies_EnemyCharmController__OnDestroy
               (World_Characters_Enemies_EnemyCharmController_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_Event_IStatCharacter__o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  World_Characters_ACharmController__OnDestroy
            ((World_Characters_ACharmController_o *)__this);
  __this_00 = this->OnCharmedByChanged;
  if (__this_00 == (Helpers_Events_Event_IStatCharacter__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_BaseEvent__RemoveAllListeners
            ((Helpers_Events_BaseEvent_o *)__this_00);
  ppWVar1 = &this->__charmedBy;
  this->__charmedBy = (World_Characters_IStatCharacter_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x7035f0


bool World_Characters_Enemies_EnemyCharmController__TrySetCharmedByCharacter
               (World_Characters_Enemies_EnemyCharmController_o *__this,
               World_Characters_IStatCharacter_o *charmer,MethodInfo *method)

{
  Helpers_Events_Event_IStatCharacter__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  longlong lVar5;
  UnityEngine_Object_o *x;
  World_Characters_ACharmController_o *__this_01;
  
  if (charmer == (World_Characters_IStatCharacter_o *)0x0) {
    return false;
  }
  pWVar4 = (World_Characters_IStatCharacter_o *)
           (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                     (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  if (charmer != pWVar4) {
    pWVar4 = (World_Characters_IStatCharacter_o *)
             (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                       (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
    if (charmer != pWVar4) {
      lVar5 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                        (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
      (*(__this->klass->vtable)._6_set_CharmedBy.methodPtr)
                (__this,0,(__this->klass->vtable)._6_set_CharmedBy.method);
      if (lVar5 != 0) {
        x = (UnityEngine_Object_o *)FUN_180003600(7);
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          __this_01 = (World_Characters_ACharmController_o *)
                      FUN_180003600(7,World_Characters_IStatCharacter_TypeInfo);
          if (__this_01 == (World_Characters_ACharmController_o *)0x0) {
            /*NullRef*/ THROW();
            return (bool)uVar3;
          }
          World_Characters_ACharmController__StopCharming
                    (__this_01,this->_aiDetectionController);
        }
      }
      (*(__this->klass->vtable)._6_set_CharmedBy.methodPtr)
                (__this,charmer,(__this->klass->vtable)._6_set_CharmedBy.method);
      __this_00 = this->OnCharmedByChanged;
      if (__this_00 != (Helpers_Events_Event_IStatCharacter__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)charmer,
                   _Method_Helpers_Events_Event<IStatCharacter>_Invoke__);
      }
    }
    pWVar4 = (World_Characters_IStatCharacter_o *)
             (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                       (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
    return charmer == pWVar4;
  }
  return true;
}


// RVA 0x703410


void World_Characters_Enemies_EnemyCharmController__ForceCharmedByCharacter
               (World_Characters_Enemies_EnemyCharmController_o *__this,
               World_Characters_IStatCharacter_o *charmer,MethodInfo *method)

{
  Helpers_Events_Event_IStatCharacter__o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  longlong lVar4;
  UnityEngine_Object_o *x;
  World_Characters_ACharmController_o *__this_01;
  
  pWVar3 = (World_Characters_IStatCharacter_o *)
           (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                     (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  if (charmer != pWVar3) {
    lVar4 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                      (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
    (*(__this->klass->vtable)._6_set_CharmedBy.methodPtr)
              (__this,0,(__this->klass->vtable)._6_set_CharmedBy.method);
    if (lVar4 != 0) {
      x = (UnityEngine_Object_o *)FUN_180003600(7);
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        __this_01 = (World_Characters_ACharmController_o *)
                    FUN_180003600(7,World_Characters_IStatCharacter_TypeInfo);
        if (__this_01 == (World_Characters_ACharmController_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        World_Characters_ACharmController__StopCharming
                  (__this_01,this->_aiDetectionController);
      }
    }
    (*(__this->klass->vtable)._6_set_CharmedBy.methodPtr)
              (__this,charmer,(__this->klass->vtable)._6_set_CharmedBy.method);
    __this_00 = this->OnCharmedByChanged;
    if (__this_00 != (Helpers_Events_Event_IStatCharacter__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)charmer,
                 _Method_Helpers_Events_Event<IStatCharacter>_Invoke__);
    }
  }
  return;
}


// RVA 0x703560


bool World_Characters_Enemies_EnemyCharmController__IsWorthCheckingToAvoidDamageFromEntity
               (World_Characters_Enemies_EnemyCharmController_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_AI_PackBehaviour_PackEntity_o *pWVar2;
  System_Collections_Generic_List_PackEntity__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  bVar5 = World_Characters_ACharmController__IsWorthCheckingToAvoidDamageFromEntity
                    ((World_Characters_ACharmController_o *)__this);
  if (!bVar5) {
    lVar8 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)(__this);
    if (lVar8 == 0) {
      pWVar1 = this->_aiDetectionController;
      if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar6;
      }
      pWVar2 = (pWVar1->fields)._packEntity;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (!bVar5) {
        return bVar5;
      }
      pWVar2 = (pWVar1->fields)._packEntity;
      if (pWVar2 == (World_AI_PackBehaviour_PackEntity_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar6;
      }
      if ((pWVar2->fields)._PackGroup_k__BackingField !=
          (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
        pSVar3 = (((pWVar2->fields)._PackGroup_k__BackingField)->fields)._entitiesInPack;
        if (pSVar3 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
          iVar7 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo,
                                pSVar3,in_R9,unaff_RBX);
          return 1 < iVar7;
        }
        /*NullRef*/ THROW();
        return (bool)uVar6;
      }
      return false;
    }
  }
  return true;
}


// RVA 0x7032c0


bool World_Characters_Enemies_EnemyCharmController__CanIgnoreDamageFromIAttackableEntity
               (World_Characters_Enemies_EnemyCharmController_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  undefined1 uVar4;
  longlong lVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *x;
  
  bVar2 = World_Characters_ACharmController__CanIgnoreDamageFromIAttackableEntity
                    ((World_Characters_ACharmController_o *)__this,attackableEntity);
  if (!bVar2) {
    lVar5 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)(__this);
    if ((lVar5 != 0) &&
       (pWVar6 = World_Characters_ACharmController__get_RootCharmedBy
                           ((World_Characters_ACharmController_o *)__this),
       pWVar6 != (World_Characters_IStatCharacter_o *)0x0)) {
      y = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo,pWVar6);
      if (attackableEntity == (World_Characters_IAttackableEntity_o *)0x0)
      goto code_r0x000180703400;
      x = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      bVar2 = UnityEngine_Object__op_Equality(x,y);
      if (bVar2) {
        bVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pWVar6);
        return (bool)(bVar3 ^ 1);
      }
    }
    __this_00 = this->_aiDetectionController;
    if (__this_00 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x000180703400:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    bVar2 = World_AI_AIDetectionController__IsAlly(__this_00,attackableEntity);
    if (!bVar2) {
      return bVar2;
    }
  }
  return true;
}


// RVA 0x7037a0


void World_Characters_Enemies_EnemyCharmController___ctor
               (World_Characters_Enemies_EnemyCharmController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxNumCharmedEnemies = 3;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IStatCharacter>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<IStatCharacter>__ctor__);
  this->OnCharmedByChanged = (Helpers_Events_Event_IStatCharacter__o *)pHVar1;
  func_0x00018044ee10(&this->OnCharmedByChanged,pHVar1);
  if (cRam0000000184bde7e4 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AIDetectionController>__ctor__,0,in_R8,in_R9,
                  unaff_RDI);
    il2cpp_init_metadata(&Helpers_Events_Event<AIDetectionController>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GameObject>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<GameObject>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<AIDetectionController>_TypeInfo);
    cRam0000000184bde7e4 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_AIDetectionController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AIDetectionController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
  this->super._currentCharmedAllies = __this_00;
  func_0x00018044ee10(&this->super._currentCharmedAllies,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<GameObject>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<GameObject>__ctor__);
  this->super._charmedAllyGameObjects =
       (System_Collections_Generic_HashSet_GameObject__o *)__this_01;
  func_0x00018044ee10(&this->super._charmedAllyGameObjects,__this_01);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AIDetectionController>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AIDetectionController>__ctor__);
  this->super.CharmedEnemy = (Helpers_Events_Event_AIDetectionController__o *)pHVar1;
  func_0x00018044ee10(&this->super.CharmedEnemy,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AIDetectionController>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AIDetectionController>__ctor__);
  this->super.UncharmedEnemy = (Helpers_Events_Event_AIDetectionController__o *)pHVar1;
  func_0x00018044ee10(&this->super.UncharmedEnemy,pHVar1);
  return;
}


