// RVA 0x6127b0


void World_Burrows_BurrowManager__RegisterBurrow
               (World_Burrows_BurrowManager_o *__this,World_Burrows_Burrow_o *burrow,
               MethodInfo *method)

{
  System_Collections_Generic_List_Burrow__o *list;
  Helpers_Events_Event_o *__this_00;
  bool bVar1;
  
  list = this->_activeBurrows;
  bVar1 = ListExtensions__AddIfNotExists<object>
                    ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)burrow,
                     _Method_ListExtensions_AddIfNotExists<Burrow>__);
  if (bVar1) {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = World_WorldEvents_TypeInfo->static_fields->AvailableBurrowsChanged;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_00);
    }
  }
  return;
}


// RVA 0x612870


void World_Burrows_BurrowManager__UnregisterBurrow
               (World_Burrows_BurrowManager_o *__this,World_Burrows_Burrow_o *burrow,
               MethodInfo *method)

{
  System_Collections_Generic_List_Burrow__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = this->_activeBurrows;
  if (__this_00 != (System_Collections_Generic_List_Burrow__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)burrow
                       ,_Method_System_Collections_Generic_List<Burrow>_Remove__);
    if (bVar2) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_01 = World_WorldEvents_TypeInfo->static_fields->AvailableBurrowsChanged;
      if (__this_01 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(__this_01);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x612590


World_Burrows_Burrow_o *
World_Burrows_BurrowManager__GetClosestBurrow
          (World_Burrows_BurrowManager_o *__this,World_Characters_IStatCharacter_o *character,
          bool onlyAvailableBurrows,float maxDistance,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_Generic_List_Burrow__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  World_Burrows_Burrow_o *__this_00;
  World_Burrows_Burrow_o *pWVar8;
  int index;
  float fVar9;
  float fVar10;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if ((character != (World_Characters_IStatCharacter_o *)0x0) &&
     (pUVar6 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
     pUVar6 != (UnityEngine_Transform_o *)0x0)) {
    pUVar7 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_68,pUVar6);
    uVar1._0_4_ = (pUVar7->fields).x;
    uVar1._4_4_ = (pUVar7->fields).y;
    fVar2 = (pUVar7->fields).z;
    pWVar8 = (World_Burrows_Burrow_o *)0x0;
    fVar10 = 3.4028235e+38;
    index = 0;
    pSVar3 = this->_activeBurrows;
    while (pSVar3 != (System_Collections_Generic_List_Burrow__o *)0x0) {
      if ((pSVar3->fields)._size <= index) {
        return pWVar8;
      }
      pSVar3 = this->_activeBurrows;
      if (pSVar3 == (System_Collections_Generic_List_Burrow__o *)0x0) break;
      __this_00 = (World_Burrows_Burrow_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar3,index,
                             _Method_System_Collections_Generic_List<Burrow>_get_Item__);
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
      if (!bVar5) {
        if (onlyAvailableBurrows) {
          if (__this_00 == (World_Burrows_Burrow_o *)0x0) break;
          bVar5 = World_Burrows_Burrow__get_IsAvailable(__this_00);
          if (!bVar5) goto LAB_180612758;
        }
        if ((__this_00 == (World_Burrows_Burrow_o *)0x0) ||
           (pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00),
           pUVar6 == (UnityEngine_Transform_o *)0x0)) break;
        uStack_78 = uVar1;
        fStack_70 = fVar2;
        pUVar7 = UnityEngine_Transform__get_position(aUStack_58,pUVar6);
        UStack_68.x = (pUVar7->fields).x;
        UStack_68.y = (pUVar7->fields).y;
        UStack_68.z = (pUVar7->fields).z;
        fVar9 = (float)FUN_18060cb60(&UStack_68,&uStack_78,0);
        if ((fVar9 < fVar10) && (fVar9 <= maxDistance)) {
          pWVar8 = __this_00;
          fVar10 = fVar9;
        }
      }
LAB_180612758:
      index = index + 1;
      pSVar3 = this->_activeBurrows;
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pWVar8 = (World_Burrows_Burrow_o *)(*pcVar4)();
  return pWVar8;
}


// RVA 0x6123e0


World_Burrows_Burrow_o *
World_Burrows_BurrowManager__GetClosestBurrow
          (World_Burrows_BurrowManager_o *__this,UnityEngine_Vector3_o *position,
          bool onlyAvailableBurrows,float maxDistance,MethodInfo *method)

{
  System_Collections_Generic_List_Burrow__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  World_Burrows_Burrow_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  World_Burrows_Burrow_o *pWVar5;
  int index;
  float fVar6;
  float fVar7;
  undefined8 uStack_68;
  float fStack_60;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [4];
  
  pWVar5 = (World_Burrows_Burrow_o *)0x0;
  fVar7 = 3.4028235e+38;
  index = 0;
  pSVar1 = this->_activeBurrows;
  while (pSVar1 != (System_Collections_Generic_List_Burrow__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return pWVar5;
    }
    pSVar1 = this->_activeBurrows;
    if (pSVar1 == (System_Collections_Generic_List_Burrow__o *)0x0) break;
    __this_00 = (World_Burrows_Burrow_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar1,index,
                           _Method_System_Collections_Generic_List<Burrow>_get_Item__);
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      if (onlyAvailableBurrows) {
        if (__this_00 == (World_Burrows_Burrow_o *)0x0) break;
        bVar3 = World_Burrows_Burrow__get_IsAvailable(__this_00);
        if (!bVar3) goto code_r0x000180612540;
      }
      if ((__this_00 == (World_Burrows_Burrow_o *)0x0) ||
         (__this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00),
         __this_01 == (UnityEngine_Transform_o *)0x0)) break;
      uStack_68._0_4_ = (position->fields).x;
      uStack_68._4_4_ = (position->fields).y;
      fStack_60 = (position->fields).z;
      pUVar4 = UnityEngine_Transform__get_position(aUStack_48,__this_01);
      uStack_58._0_4_ = (pUVar4->fields).x;
      uStack_58._4_4_ = (pUVar4->fields).y;
      fStack_50 = (pUVar4->fields).z;
      fVar6 = (float)FUN_18060cb60(&uStack_58,&uStack_68,0);
      if ((fVar6 < fVar7) && (fVar6 <= maxDistance)) {
        pWVar5 = __this_00;
        fVar7 = fVar6;
      }
    }
code_r0x000180612540:
    index = index + 1;
    pSVar1 = this->_activeBurrows;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar5 = (World_Burrows_Burrow_o *)(*pcVar2)();
  return pWVar5;
}


// RVA 0x612910


void World_Burrows_BurrowManager___ctor(World_Burrows_BurrowManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Burrow__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_Burrow__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Burrow>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Burrow>__ctor__);
  this->_activeBurrows = __this_00;
  func_0x00018044ee10(&this->_activeBurrows,__this_00);
  return;
}


