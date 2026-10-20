// RVA 0x7413a0


bool World_AI_PackBehaviour_EntityPackGroup__AddEntity
               (World_AI_PackBehaviour_EntityPackGroup_o *__this,
               World_AI_PackBehaviour_PackEntity_o *entity,MethodInfo *method)

{
  System_Collections_Generic_List_PackEntity__o *list;
  Helpers_Events_Event_EntityPackGroup__o *__this_00;
  bool bVar1;
  
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)entity,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    return bVar1;
  }
  list = this->_entitiesInPack;
  bVar1 = ListExtensions__AddIfNotExists<object>
                    ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)entity,
                     _Method_ListExtensions_AddIfNotExists<PackEntity>__);
  if ((bVar1) &&
     (__this_00 = this->OnGroupChanged,
     __this_00 != (Helpers_Events_Event_EntityPackGroup__o *)0x0)) {
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
               _Method_Helpers_Events_Event<EntityPackGroup>_Invoke__);
  }
  return bVar1;
}


// RVA 0x7416b0


bool World_AI_PackBehaviour_EntityPackGroup__RemoveEntity
               (World_AI_PackBehaviour_EntityPackGroup_o *__this,
               World_AI_PackBehaviour_PackEntity_o *entity,MethodInfo *method)

{
  System_Collections_Generic_List_PackEntity__o *__this_00;
  Helpers_Events_Event_EntityPackGroup__o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)entity,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return bVar2;
  }
  __this_00 = this->_entitiesInPack;
  if (__this_00 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)entity
                       ,_Method_System_Collections_Generic_List<PackEntity>_Remove__);
    if ((bVar2) &&
       (__this_01 = this->OnGroupChanged,
       __this_01 != (Helpers_Events_Event_EntityPackGroup__o *)0x0)) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<EntityPackGroup>_Invoke__);
    }
    return bVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x741490


void World_AI_PackBehaviour_EntityPackGroup__FocusOnEntity
               (World_AI_PackBehaviour_EntityPackGroup_o *__this,
               World_Characters_IAttackableEntity_o *entity,MethodInfo *method)

{
  System_Collections_Generic_List_PackEntity__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  World_AI_AIDetectionController_o *__this_00;
  int index;
  
  if (entity == (World_Characters_IAttackableEntity_o *)0x0) {
    return;
  }
  index = 0;
  pSVar1 = this->_entitiesInPack;
  while (pSVar1 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_entitiesInPack;
    if (pSVar1 == (System_Collections_Generic_List_PackEntity__o *)0x0) break;
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)pSVar1,index,
                   _Method_System_Collections_Generic_List<PackEntity>_get_Item__);
    if (x != (UnityEngine_Object_o *)entity) {
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (((x == (UnityEngine_Object_o *)0x0) || (x[0xc].klass == (UnityEngine_Object_c *)0x0)) ||
           (__this_00 = (World_AI_AIDetectionController_o *)
                        FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
           __this_00 == (World_AI_AIDetectionController_o *)0x0)) break;
        World_AI_AIDetectionController__FocusAggroOnCharacter(__this_00,entity);
      }
    }
    index = index + 1;
    pSVar1 = this->_entitiesInPack;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x741260


void World_AI_PackBehaviour_EntityPackGroup__AddAggroToEntity
               (World_AI_PackBehaviour_EntityPackGroup_o *__this,
               World_Characters_IAttackableEntity_o *entity,float aggro,MethodInfo *method)

{
  System_Collections_Generic_List_PackEntity__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  World_AI_AIDetectionController_o *__this_00;
  int index;
  
  if (entity == (World_Characters_IAttackableEntity_o *)0x0) {
    return;
  }
  index = 0;
  pSVar1 = this->_entitiesInPack;
  while (pSVar1 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_entitiesInPack;
    if (pSVar1 == (System_Collections_Generic_List_PackEntity__o *)0x0) break;
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)pSVar1,index,
                   _Method_System_Collections_Generic_List<PackEntity>_get_Item__);
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (((x == (UnityEngine_Object_o *)0x0) || (x[0xc].klass == (UnityEngine_Object_c *)0x0)) ||
         (__this_00 = (World_AI_AIDetectionController_o *)
                      FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
         __this_00 == (World_AI_AIDetectionController_o *)0x0)) break;
      World_AI_AIDetectionController__AddAggro(__this_00,entity,aggro);
    }
    index = index + 1;
    pSVar1 = this->_entitiesInPack;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7415c0


bool World_AI_PackBehaviour_EntityPackGroup__IsPartOfThePack
               (World_AI_PackBehaviour_EntityPackGroup_o *__this,
               World_Characters_IAttackableEntity_o *potentialTarget,MethodInfo *method)

{
  System_Collections_Generic_List_PackEntity__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  World_AI_PackBehaviour_PackEntity_o *__this_00;
  World_Characters_IAttackableEntity_o *pWVar5;
  int index;
  
  if (potentialTarget == (World_Characters_IAttackableEntity_o *)0x0) {
    return false;
  }
  index = 0;
  pSVar1 = this->_entitiesInPack;
  while (pSVar1 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = this->_entitiesInPack;
    if (pSVar1 == (System_Collections_Generic_List_PackEntity__o *)0x0) break;
    __this_00 = (World_AI_PackBehaviour_PackEntity_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar1,index,
                           _Method_System_Collections_Generic_List<PackEntity>_get_Item__);
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (__this_00 == (World_AI_PackBehaviour_PackEntity_o *)0x0) break;
      pWVar5 = World_AI_PackBehaviour_PackEntity__get_AttackableEntity(__this_00);
      if (pWVar5 == potentialTarget) {
        return true;
      }
    }
    index = index + 1;
    pSVar1 = this->_entitiesInPack;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x741780


void World_AI_PackBehaviour_EntityPackGroup___ctor
               (World_AI_PackBehaviour_EntityPackGroup_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PackEntity__o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  
  __this_00 = (System_Collections_Generic_List_PackEntity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<PackEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<PackEntity>__ctor__);
  this->_entitiesInPack = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<EntityPackGroup>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<EntityPackGroup>__ctor__);
  this->OnGroupChanged = (Helpers_Events_Event_EntityPackGroup__o *)__this_01;
  func_0x00018044ee10(&this->OnGroupChanged,__this_01);
  return;
}


