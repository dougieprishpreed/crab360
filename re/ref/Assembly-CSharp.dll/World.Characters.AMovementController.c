// RVA 0x6e7e70


void World_Characters_AMovementController__OnEnable
               (World_Characters_AMovementController_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  code *pcVar3;
  
  pSVar2 = this->_currentMovementDisablers;
  if (pSVar2 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
            ((System_Collections_Generic_HashSet_T__o *)pSVar2,
             _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Clear__);
  pSVar2 = this->_currentMovementDisablers;
  if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
    iVar1 = (pSVar2->fields)._count;
    if (iVar1 != 0) {
      (*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    }
                                            (*(code *)__this->klass[1]._1.byval_arg.data)
              (__this,iVar1 == 0,*(undefined8 *)&__this->klass[1]._1.byval_arg.bits);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e7b50


void World_Characters_AMovementController__DisableMovement
               (World_Characters_AMovementController_o *__this,
               World_Characters_Enemies_Navigation_IMovementDisabler_o *movementDisabler,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  
  if (movementDisabler != (World_Characters_Enemies_Navigation_IMovementDisabler_o *)0x0) {
    __this_00 = (System_Collections_Generic_HashSet_object__o *)
                this->_currentMovementDisablers;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
LAB_1806e7c27:
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)movementDisabler,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Add__);
    if (bVar4) {
      pSVar2 = this->_currentMovementDisablers;
      if (pSVar2 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0)
      goto LAB_1806e7c27;
      if ((pSVar2->fields)._count == 1) {
        pSVar2 = this->_currentMovementDisablers;
        if (pSVar2 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0)
        goto LAB_1806e7c27;
        iVar1 = (pSVar2->fields)._count;
        if (iVar1 != 0) {
          (*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
        }
        (*(code *)__this->klass[1]._1.byval_arg.data)
                  (__this,iVar1 == 0,*(undefined8 *)&__this->klass[1]._1.byval_arg.bits);
      }
    }
  }
  return;
}


// RVA 0x6e7f70


bool World_Characters_AMovementController__TryEnableMovement
               (World_Characters_AMovementController_o *__this,
               World_Characters_Enemies_Navigation_IMovementDisabler_o *movementDisabler,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  if (movementDisabler == (World_Characters_Enemies_Navigation_IMovementDisabler_o *)0x0) {
    return false;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_currentMovementDisablers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar4 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)movementDisabler,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
    if (!bVar4) {
      return false;
    }
    pSVar2 = this->_currentMovementDisablers;
    if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
      if ((pSVar2->fields)._count != 0) {
        return false;
      }
      pSVar2 = this->_currentMovementDisablers;
      if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        iVar1 = (pSVar2->fields)._count;
        if (iVar1 != 0) {
          (*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
        }
        (*(code *)__this->klass[1]._1.byval_arg.data)
                  (__this,iVar1 == 0,*(undefined8 *)&__this->klass[1]._1.byval_arg.bits);
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x6e7ec0


void World_Characters_AMovementController__RefreshMovementState
               (World_Characters_AMovementController_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  code *pcVar3;
  
  pSVar2 = this->_currentMovementDisablers;
  if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
    iVar1 = (pSVar2->fields)._count;
    if (iVar1 != 0) {
      (*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    }
                                            (*(code *)__this->klass[1]._1.byval_arg.data)
              (__this,iVar1 == 0,*(undefined8 *)&__this->klass[1]._1.byval_arg.bits);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e7f40


void World_Characters_AMovementController__RegisterMovementSpeedMultiplier
               (World_Characters_AMovementController_o *__this,
               World_Characters_Enemies_Navigation_IMovementSpeedMultiplier_o
               *movementSpeedMultiplier,MethodInfo *method)

{
  this->_currentMovementReduction = movementSpeedMultiplier;
  func_0x00018044ee10(&this->_currentMovementReduction);
                                          (*(code *)__this->klass[1]._1.this_arg.data)
            (__this,*(undefined8 *)&__this->klass[1]._1.this_arg.bits);
  return;
}


// RVA 0x6e8060


void World_Characters_AMovementController__UnregisterMovementSpeedMultiplier
               (World_Characters_AMovementController_o *__this,
               World_Characters_Enemies_Navigation_IMovementSpeedMultiplier_o
               *movementSpeedMultiplier,MethodInfo *method)

{
  if (this->_currentMovementReduction == movementSpeedMultiplier) {
    this->_currentMovementReduction =
         (World_Characters_Enemies_Navigation_IMovementSpeedMultiplier_o *)0x0;
    func_0x00018044ee10(&this->_currentMovementReduction,0);
                                            (*(code *)__this->klass[1]._1.this_arg.data)
              (__this,*(undefined8 *)&__this->klass[1]._1.this_arg.bits);
    return;
  }
  return;
}


// RVA 0x6e7c30


System_Collections_Generic_List_string__o *
World_Characters_AMovementController__GenerateNavMeshDisabledByDump
          (World_Characters_AMovementController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t capacity;
  uint uVar2;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar3;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar4;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Type_o *pSVar7;
  Il2CppObject *item;
  System_Collections_Generic_List_string__o *pSVar8;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184bde7d0 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<IMovementDisabler>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_HashSet_Enumerator<IMovementDisabler>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_HashSet_Enumerator<IMovementDisabler>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<string>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<string>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<string>_TypeInfo);
    cRam0000000184bde7d0 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  pSVar3 = this->_currentMovementDisablers;
  if (pSVar3 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
    capacity = (pSVar3->fields)._count;
    __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this_01,capacity,_Method_System_Collections_Generic_List<string>__ctor__);
    __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                this->_currentMovementDisablers;
    if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_HashSet<IMovementDisabler>_GetEnumerator__;
      System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_40,__this_00,
                 (MethodInfo_1BF65C0 *)
                 _Method_System_Collections_Generic_HashSet<IMovementDisabler>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
      pIStack_18 = pIStack_30;
      auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar6 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_HashSet_Enumerator<IMovementDisabler>_MoveNext__
                          );
        if (!bVar6) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_HashSet_Enumerator<IMovementDisabler>_Dispose__
                     ,method_00);
          return (System_Collections_Generic_List_string__o *)__this_01;
        }
        if (pIStack_18 == (Il2CppObject *)0x0) break;
        pSVar7 = System_Object__GetType(pIStack_18);
        if (pSVar7 == (System_Type_o *)0x0) goto code_r0x0001806e7e57;
        item = (Il2CppObject *)
               (*(pSVar7->klass->vtable)._8_unknown.methodPtr)
                         (pSVar7,(pSVar7->klass->vtable)._8_unknown.method);
        method_00 = _Method_System_Collections_Generic_List<string>_Add__;
        if (__this_01 ==
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        goto code_r0x0001806e7e52;
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar4 = (__this_01->fields)._items;
        if (pUVar4 == (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0)
        goto code_r0x0001806e7e4d;
        uVar2 = (__this_01->fields)._size;
        if (uVar2 < (uint)pUVar4->max_length) {
          (__this_01->fields)._size = uVar2 + 1;
          if ((uint)pUVar4->max_length <= uVar2) goto code_r0x0001806e7e47;
          *(Il2CppObject **)(&pUVar4->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2) = item;
          func_0x00018044ee10(&pUVar4->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2,item);
        }
        else {
          method_00 = method_00->klass->rgctx_data[0xe].method;
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_01,item,
                     (MethodInfo_E9F6C0 *)method_00);
        }
      }
      goto code_r0x0001806e7e5c;
    }
  }
  FUN_18044fdc0();
code_r0x0001806e7e47:
  FUN_18044fdb0();
code_r0x0001806e7e4d:
  FUN_18044fdc0();
code_r0x0001806e7e52:
  FUN_18044fdc0();
code_r0x0001806e7e57:
  FUN_18044fdc0();
code_r0x0001806e7e5c:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_string__o *)(*pcVar5)();
  return pSVar8;
}


// RVA 0x6e80b0


void World_Characters_AMovementController___ctor
               (World_Characters_AMovementController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IMovementDisabler>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<IMovementDisabler>__ctor__);
  this->_currentMovementDisablers =
       (System_Collections_Generic_HashSet_IMovementDisabler__o *)__this_00;
  func_0x00018044ee10(&this->_currentMovementDisablers,__this_00);
  return;
}


