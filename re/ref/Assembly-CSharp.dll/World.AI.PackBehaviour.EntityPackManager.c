// RVA 0x741ac0


bool World_AI_PackBehaviour_EntityPackManager__TryJoinPack
               (World_AI_PackBehaviour_PackEntity_o *entity,
               World_AI_PackBehaviour_PackEntity_o *otherEntity,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  World_AI_PackBehaviour_PackEntityData_o *pWVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  System_Collections_Generic_List_EntityPackGroup__o *pSVar4;
  System_Collections_Generic_List_UsageHint__o *__this;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  World_AI_PackBehaviour_EntityPackGroup_o *__this_00;
  System_Collections_Generic_List_PackEntity__o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_02;
  MethodInfo *method_00;
  World_AI_PackBehaviour_EntityPackGroup_o *pWStackX_8;
  
  if (cRam0000000184bdea1b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_set_Item__
                 );
    il2cpp_init_metadata(&World_AI_PackBehaviour_EntityPackGroup_TypeInfo);
    il2cpp_init_metadata(&World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_get_Item__);
    cRam0000000184bdea1b = '\x01';
  }
  pWStackX_8 = (World_AI_PackBehaviour_EntityPackGroup_o *)0x0;
  if ((((entity != (World_AI_PackBehaviour_PackEntity_o *)0x0) &&
       (pWVar1 = (entity->fields)._packEntityData,
       pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0)) &&
      (otherEntity != (World_AI_PackBehaviour_PackEntity_o *)0x0)) &&
     (pWVar2 = (otherEntity->fields)._packEntityData,
     pWVar2 != (World_AI_PackBehaviour_PackEntityData_o *)0x0)) {
    bVar6 = System_String__op_Inequality
                      ((pWVar1->fields)._packName,(pWVar2->fields)._packName);
    if (bVar6) {
      return false;
    }
    if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_registeredPackGroups
    ;
    if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      method_00 = (MethodInfo *)&pWStackX_8;
      bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSVar3,(Il2CppObject *)otherEntity,(Il2CppObject **)method_00,
                         _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                        );
      if (bVar6) {
        if ((pWStackX_8 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) &&
           ((pWStackX_8->fields)._entitiesInPack !=
            (System_Collections_Generic_List_PackEntity__o *)0x0)) {
          iVar8 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo)
          ;
          pWVar1 = (entity->fields)._packEntityData;
          if (pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
            if ((pWVar1->fields)._maxPackSize <= iVar8) {
              return false;
            }
            if (pWStackX_8 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
              World_AI_PackBehaviour_EntityPackGroup__AddEntity(pWStackX_8,entity)
              ;
              if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
              }
              pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                       World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                       _registeredPackGroups;
              if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto code_r0x000180741ede;
              System_Collections_Generic_Dictionary<object__object>__set_Item
                        (pSVar3,(Il2CppObject *)entity,(Il2CppObject *)pWStackX_8,
                         _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_set_Item__
                        );
              otherEntity = entity;
              __this_00 = pWStackX_8;
              goto code_r0x000180741e14;
            }
          }
        }
      }
      else {
        pSVar4 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_emptyPackGroups;
        if (pSVar4 == (System_Collections_Generic_List_EntityPackGroup__o *)0x0)
        goto code_r0x000180741ede;
        if ((pSVar4->fields)._size < 1) {
          __this_00 = (World_AI_PackBehaviour_EntityPackGroup_o *)
                      func_0x00018044fd60(World_AI_PackBehaviour_EntityPackGroup_TypeInfo);
          __this_01 = (System_Collections_Generic_List_PackEntity__o *)
                      func_0x00018044fd60(System_Collections_Generic_List<PackEntity>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                     _Method_System_Collections_Generic_List<PackEntity>__ctor__);
          (__this_00->fields)._entitiesInPack = __this_01;
          func_0x00018044ee10(&__this_00->fields,__this_01);
          __this_02 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(Helpers_Events_Event<EntityPackGroup>_TypeInfo);
          Helpers_Events_Event<AnimatorStateEventInfo>___ctor
                    (__this_02,_Method_Helpers_Events_Event<EntityPackGroup>__ctor__);
          (__this_00->fields).OnGroupChanged = (Helpers_Events_Event_EntityPackGroup__o *)__this_02;
          func_0x00018044ee10(&(__this_00->fields).OnGroupChanged);
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
                     (System_Type_o *)0x0,method_00);
        }
        else {
          pSVar4 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                   _emptyPackGroups;
          if (pSVar4 == (System_Collections_Generic_List_EntityPackGroup__o *)0x0)
          goto code_r0x000180741ede;
          __this_00 = (World_AI_PackBehaviour_EntityPackGroup_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar4,0,
                                 _Method_System_Collections_Generic_List<EntityPackGroup>_get_Item__
                                );
          __this = (System_Collections_Generic_List_UsageHint__o *)
                   World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                   _emptyPackGroups;
          if (__this == (System_Collections_Generic_List_UsageHint__o *)0x0)
          goto code_r0x000180741ede;
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this,0,_Method_System_Collections_Generic_List<EntityPackGroup>_RemoveAt__);
        }
        if (__this_00 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
          bVar6 = World_AI_PackBehaviour_EntityPackGroup__AddEntity
                            (__this_00,entity);
          if (!bVar6) {
            return true;
          }
          if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
          }
          pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                   World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                   _registeredPackGroups;
          if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            System_Collections_Generic_Dictionary<object__object>__set_Item
                      (pSVar3,(Il2CppObject *)entity,(Il2CppObject *)__this_00,
                       _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_set_Item__
                      );
            World_AI_PackBehaviour_PackEntity__AssociateToPack(entity,__this_00);
            bVar6 = World_AI_PackBehaviour_EntityPackGroup__AddEntity
                              (__this_00,otherEntity);
            if (!bVar6) {
              return true;
            }
            if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
            }
            pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                     World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                     _registeredPackGroups;
            if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
              System_Collections_Generic_Dictionary<object__object>__set_Item
                        (pSVar3,(Il2CppObject *)otherEntity,(Il2CppObject *)__this_00,
                         _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_set_Item__
                        );
code_r0x000180741e14:
              World_AI_PackBehaviour_PackEntity__AssociateToPack
                        (otherEntity,__this_00);
              return true;
            }
          }
        }
      }
    }
  }
code_r0x000180741ede:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x741840


void World_AI_PackBehaviour_EntityPackManager__LeavePack
               (World_AI_PackBehaviour_PackEntity_o *entity,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this;
  System_Collections_Generic_List_PackEntity__o *__this_00;
  Helpers_Events_Event_EntityPackGroup__o *__this_01;
  System_Collections_Generic_Dictionary_PackEntity__EntityPackGroup__o *__this_02;
  System_Collections_Generic_List_EntityPackGroup__o *__this_03;
  World_AI_PackBehaviour_EntityPackGroup_array *pWVar3;
  code *pcVar4;
  longlong lVar5;
  World_AI_PackBehaviour_EntityPackGroup_o *arg0;
  bool bVar6;
  int iVar7;
  World_AI_PackBehaviour_EntityPackGroup_o *pWStackX_8;
  
  if (cRam0000000184bdea1c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_Add__);
    cRam0000000184bdea1c = '\x01';
  }
  pWStackX_8 = (World_AI_PackBehaviour_EntityPackGroup_o *)0x0;
  if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
  }
  __this = (System_Collections_Generic_Dictionary_object__object__o *)
           World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_registeredPackGroups;
  if (__this == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
  goto code_r0x000180741aa6;
  bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    (__this,(Il2CppObject *)entity,(Il2CppObject **)&pWStackX_8,
                     _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                    );
  arg0 = pWStackX_8;
  if (bVar6) {
    if (pWStackX_8 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) goto code_r0x000180741aa6;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)entity,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      __this_00 = (arg0->fields)._entitiesInPack;
      if (__this_00 == (System_Collections_Generic_List_PackEntity__o *)0x0)
      goto code_r0x000180741aa6;
      bVar6 = System_Collections_Generic_List<object>__Remove
                        ((System_Collections_Generic_List_object__o *)__this_00,
                         (Il2CppObject *)entity,
                         _Method_System_Collections_Generic_List<PackEntity>_Remove__);
      if ((bVar6) &&
         (__this_01 = (arg0->fields).OnGroupChanged,
         __this_01 != (Helpers_Events_Event_EntityPackGroup__o *)0x0)) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)arg0,
                   _Method_Helpers_Events_Event<EntityPackGroup>_Invoke__);
      }
    }
    if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    }
    __this_02 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                _registeredPackGroups;
    if (__this_02 == (System_Collections_Generic_Dictionary_PackEntity__EntityPackGroup__o *)0x0)
    goto code_r0x000180741aa6;
    System_Collections_Generic_Dictionary<object__object>__Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
               (Il2CppObject *)entity,
               _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_Remove__);
    if ((pWStackX_8 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) ||
       ((pWStackX_8->fields)._entitiesInPack == (System_Collections_Generic_List_PackEntity__o *)0x0
       )) goto code_r0x000180741aa6;
    iVar7 = FUN_180003600(0);
    if (iVar7 == 0) {
      if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
      }
      lVar5 = _Method_System_Collections_Generic_List<EntityPackGroup>_Add__;
      __this_03 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_emptyPackGroups
      ;
      if (__this_03 == (System_Collections_Generic_List_EntityPackGroup__o *)0x0)
      goto code_r0x000180741aa6;
      piVar1 = &(__this_03->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar3 = (__this_03->fields)._items;
      if (pWVar3 == (World_AI_PackBehaviour_EntityPackGroup_array *)0x0) goto code_r0x000180741aa6;
      uVar2 = (__this_03->fields)._size;
      if (uVar2 < (uint)pWVar3->max_length) {
        (__this_03->fields)._size = uVar2 + 1;
        if ((uint)pWVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar3->m_Items[(int)uVar2] = pWStackX_8;
        func_0x00018044ee10(pWVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_03,(Il2CppObject *)pWStackX_8
                   ,*(MethodInfo_E9F6C0 **)
                     (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (entity != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
    World_AI_PackBehaviour_PackEntity__AssociateToPack
              (entity,(World_AI_PackBehaviour_EntityPackGroup_o *)0x0);
    return;
  }
code_r0x000180741aa6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x741ef0


void World_AI_PackBehaviour_EntityPackManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_AI_PackBehaviour_EntityPackManager_StaticFields *pWVar3;
  System_Collections_Generic_Dictionary_PackEntity__EntityPackGroup__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdea1d == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TypeInfo);
    il2cpp_init_metadata(&World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EntityPackGroup>_TypeInfo);
    cRam0000000184bdea1d = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_PackEntity__EntityPackGroup__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>__ctor__);
  World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_registeredPackGroups = __this;
  pWVar3 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


