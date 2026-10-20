// RVA 0x5fafd0


void ContextualDeathTips_AContextualDeathManager<object>__set_CurrentBestRelevance
               (Unity_Services_Core_Scheduler_Internal_MinimumBinaryHeap_T__o *__this,int32_t value,
               MethodInfo_5FAFD0 *method)

{
  this->_Count_k__BackingField = value;
  return;
}


// RVA 0x5fafe0


void World_Items_EdibleManager__set_HpFoodStillExisting
               (UnityEngine_U2D_Animation_SpriteLibCategoryOverride_o *__this,int32_t value,
               MethodInfo *method)

{
  this->m_EntryOverrideCount = value;
  return;
}


// RVA 0x5fab20


void World_Items_EdibleManager__RegisterEdibleItem
               (World_Items_EdibleManager_o *__this,World_Items_EdibleItem_o *edibleItem,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_EdibleItem__o *__this_00;
  World_Items_EdibleItem_array *pWVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  int iVar7;
  
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)edibleItem,(UnityEngine_Object_o *)0x0);
  lVar5 = _Method_System_Collections_Generic_List<EdibleItem>_Add__;
  if (bVar6) {
    return;
  }
  __this_00 = this->_validEdibles;
  if (__this_00 != (System_Collections_Generic_List_EdibleItem__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar3 = (__this_00->fields)._items;
    if (pWVar3 != (World_Items_EdibleItem_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pWVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pWVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar3->m_Items[(int)uVar2] = edibleItem;
        func_0x00018044ee10(pWVar3->m_Items + (int)uVar2,edibleItem);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)edibleItem
                   ,*(MethodInfo_E9F6C0 **)
                     (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      if (edibleItem != (World_Items_EdibleItem_o *)0x0) {
        iVar7 = (*(edibleItem->klass->vtable)._21_get_EdibleType.methodPtr)
                          (edibleItem,(edibleItem->klass->vtable)._21_get_EdibleType.method);
        if (iVar7 == 0) {
          piVar1 = &this->_BasicFoodStillExisting_k__BackingField;
          *piVar1 = *piVar1 + 1;
          return;
        }
        iVar7 = (*(edibleItem->klass->vtable)._21_get_EdibleType.methodPtr)
                          (edibleItem,(edibleItem->klass->vtable)._21_get_EdibleType.method);
        if (iVar7 != 1) {
          return;
        }
        piVar1 = &this->_HpFoodStillExisting_k__BackingField;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fae50


void World_Items_EdibleManager__UnregisterEdibleItem
               (World_Items_EdibleManager_o *__this,World_Items_EdibleItem_o *edibleItem,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_EdibleItem__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)edibleItem,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_validEdibles;
    if (__this_00 == (System_Collections_Generic_List_EdibleItem__o *)0x0) {
code_r0x0001805faf1a:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)edibleItem,
                       _Method_System_Collections_Generic_List<EdibleItem>_Remove__);
    if (bVar3) {
      if (edibleItem == (World_Items_EdibleItem_o *)0x0) goto code_r0x0001805faf1a;
      iVar4 = (*(edibleItem->klass->vtable)._21_get_EdibleType.methodPtr)
                        (edibleItem,(edibleItem->klass->vtable)._21_get_EdibleType.method);
      if (iVar4 == 0) {
        piVar1 = &this->_BasicFoodStillExisting_k__BackingField;
        *piVar1 = *piVar1 + -1;
        return;
      }
      iVar4 = (*(edibleItem->klass->vtable)._21_get_EdibleType.methodPtr)
                        (edibleItem,(edibleItem->klass->vtable)._21_get_EdibleType.method);
      if (iVar4 == 1) {
        piVar1 = &this->_HpFoodStillExisting_k__BackingField;
        *piVar1 = *piVar1 + -1;
      }
    }
  }
  return;
}


// RVA 0x5fac50


bool World_Items_EdibleManager__TryFindClosestEdibleItem
               (World_Items_EdibleManager_o *__this,UnityEngine_Vector2_o startingPosition,
               World_Items_EdibleItem_o **edibleItem,float maxRadius,
               System_Nullable_EEdibleType__o edibleItemsFilter,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_EdibleItem__o *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  int iVar6;
  World_Items_EdibleItem_o *pWVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  int32_t index;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_58 [3];
  undefined1 *puStack_30;
  
  *edibleItem = (World_Items_EdibleItem_o *)0x0;
  func_0x00018044ee10(edibleItem);
  pSVar2 = this->_validEdibles;
  if (pSVar2 != (System_Collections_Generic_List_EdibleItem__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    index = 0;
    fVar10 = 3.4028235e+38;
    if (0 < iVar1) {
      do {
        pSVar2 = this->_validEdibles;
        if ((pSVar2 == (System_Collections_Generic_List_EdibleItem__o *)0x0) ||
           (pWVar7 = (World_Items_EdibleItem_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                _Method_System_Collections_Generic_List<EdibleItem>_get_Item__),
           pWVar7 == (World_Items_EdibleItem_o *)0x0)) goto code_r0x0001805fae47;
        if (((pWVar7->fields)._CurrentState_k__BackingField != 2) &&
           ((edibleItemsFilter.fields.hasValue == false ||
            (iVar6 = (*(pWVar7->klass->vtable)._21_get_EdibleType.methodPtr)(pWVar7),
            (edibleItemsFilter.fields.hasValue & iVar6 == edibleItemsFilter.fields.value) != 0)))) {
          __this_00 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                                ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)pWVar7);
          if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805fae47;
          pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_00);
          uVar4._0_4_ = (pUVar8->fields).x;
          uVar4._4_4_ = (pUVar8->fields).y;
          fVar9 = (float)FUN_1805a3020(startingPosition.fields,uVar4,0);
          if ((fVar9 <= maxRadius) && (fVar9 < fVar10)) {
            *edibleItem = pWVar7;
            func_0x00018044ee10(edibleItem);
            fVar10 = fVar9;
          }
        }
        index = index + 1;
      } while (index < iVar1);
    }
    pWVar7 = *edibleItem;
    if (DAT_184bf3320 == '\0') {
      puStack_30 = (undefined1 *)0x18347db55;
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo,0,0);
      DAT_184bf3320 = '\x01';
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_30 = (undefined1 *)0x18347db75;
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (DAT_184bf32dc == '\0') {
      puStack_30 = (undefined1 *)0x18347db91;
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
      DAT_184bf32dc = '\x01';
    }
    if (pWVar7 == (World_Items_EdibleItem_o *)0x0) {
      return false;
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_30 = &LAB_18347dc02;
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar7 != (World_Items_EdibleItem_o *)0x0) {
      return (pWVar7->fields).super.super.super.super.super.super.m_CachedPtr != 0;
    }
    puStack_30 = (undefined1 *)0x18347dc2d;
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
code_r0x0001805fae47:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x5faf20


void World_Items_EdibleManager___ctor(World_Items_EdibleManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EdibleItem>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_00,100,_Method_System_Collections_Generic_List<EdibleItem>__ctor__);
  this->_validEdibles = (System_Collections_Generic_List_EdibleItem__o *)__this_00;
  func_0x00018044ee10(&this->_validEdibles,__this_00);
  return;
}


