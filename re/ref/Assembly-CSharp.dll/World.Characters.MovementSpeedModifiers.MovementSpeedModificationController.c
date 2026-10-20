// RVA 0x70f970


void World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__set_CurrentModifier
               (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o
                *__this,float value,MethodInfo *method)

{
  float fVar1;
  Helpers_Events_Event_float__o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = this->__currentModifier;
  fVar5 = ABS(fVar1);
  fVar4 = ABS(value);
  if (ABS(value) <= fVar5) {
    fVar4 = fVar5;
  }
  fVar3 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar5 = fVar4 * 1e-06;
  if (fVar4 * 1e-06 <= fVar3) {
    fVar5 = fVar3;
  }
  if (fVar5 <= ABS(fVar1 - value)) {
    __this_00 = this->MovementSpeedChangedEvent;
    this->__currentModifier = value;
    if (__this_00 == (Helpers_Events_Event_float__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_Event<float>__Invoke
              (__this_00,value,_Method_Helpers_Events_Event<float>_Invoke__);
  }
  return;
}


// RVA 0x70f5a0


void World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__OnDisable
               (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int length;
  System_Collections_Generic_List_MovementSpeedModifier__o *pSVar3;
  Helpers_Events_Event_float__o *__this_00;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pSVar3 = this->_affectors;
  if (pSVar3 != (System_Collections_Generic_List_MovementSpeedModifier__o *)0x0) {
    length = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
    }
    fVar2 = this->__currentModifier;
    fVar7 = ABS(fVar2);
    fVar6 = 1.0;
    if (1.0 <= fVar7) {
      fVar6 = fVar7;
    }
    fVar5 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
    fVar7 = fVar6 * 1e-06;
    if (fVar6 * 1e-06 <= fVar5) {
      fVar7 = fVar5;
    }
    if (fVar7 <= ABS(fVar2 - 1.0)) {
      __this_00 = this->MovementSpeedChangedEvent;
      this->__currentModifier = 1.0;
      if (__this_00 == (Helpers_Events_Event_float__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      Helpers_Events_Event<float>__Invoke
                (__this_00,1.0,_Method_Helpers_Events_Event<float>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70f730


void World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__RegisterAffector
               (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o
                *__this,World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *affector,
               MethodInfo *method)

{
  System_Collections_Generic_List_MovementSpeedModifier__o *list;
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)affector,(UnityEngine_Object_o *)0x0)
  ;
  if (!bVar2) {
    if (affector == (World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((affector->fields)._element != 0) {
      list = this->_affectors;
      bVar2 = ListExtensions__AddIfNotExists<object>
                        ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)affector,
                         _Method_ListExtensions_AddIfNotExists<MovementSpeedModifier>__);
      if (bVar2) {
        World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__RefreshMultiplier
                  (__this);
      }
    }
  }
  return;
}


// RVA 0x70f800


void World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__UnregisterAffector
               (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o
                *__this,World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *affector,
               MethodInfo *method)

{
  System_Collections_Generic_List_MovementSpeedModifier__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)affector,(UnityEngine_Object_o *)0x0)
  ;
  if (!bVar2) {
    if (affector == (World_Characters_MovementSpeedModifiers_MovementSpeedModifier_o *)0x0) {
code_r0x00018070f89a:
      /*NullRef*/ THROW();
      return;
    }
    if ((affector->fields)._element != 0) {
      __this_00 = this->_affectors;
      if (__this_00 == (System_Collections_Generic_List_MovementSpeedModifier__o *)0x0)
      goto code_r0x00018070f89a;
      bVar2 = System_Collections_Generic_List<object>__Remove
                        ((System_Collections_Generic_List_object__o *)__this_00,
                         (Il2CppObject *)affector,
                         _Method_System_Collections_Generic_List<MovementSpeedModifier>_Remove__);
      if (bVar2) {
        World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__RefreshMultiplier
                  (__this);
      }
    }
  }
  return;
}


// RVA 0x70f610


void World_Characters_MovementSpeedModifiers_MovementSpeedModificationController__RefreshMultiplier
               (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o
                *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  System_Collections_Generic_List_MovementSpeedModifier__o *pSVar3;
  World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_o *__this_00;
  Helpers_Events_Event_float__o *__this_01;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  int index;
  float fVar8;
  float fVar9;
  float arg0;
  float fVar10;
  float afStackX_8 [2];
  
  pSVar3 = this->_affectors;
  afStackX_8[0] = 0.0;
  if (pSVar3 == (System_Collections_Generic_List_MovementSpeedModifier__o *)0x0) {
code_r0x00018070f729:
    /*NullRef*/ THROW();
    return;
  }
  iVar2 = (pSVar3->fields)._size;
  if (iVar2 == 0) {
    arg0 = 1.0;
  }
  else {
    arg0 = 3.4028235e+38;
    bVar5 = false;
    index = 0;
    if (0 < iVar2) {
      do {
        pSVar3 = this->_affectors;
        if ((pSVar3 == (System_Collections_Generic_List_MovementSpeedModifier__o *)0x0) ||
           (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                _Method_System_Collections_Generic_List<MovementSpeedModifier>_get_Item__
                               ), pIVar7 == (Il2CppObject *)0x0)) goto code_r0x00018070f729;
        if (*(int32_t *)&pIVar7[2].klass != 0) {
          __this_00 = this->_affectedByData;
          if (__this_00 ==
              (World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData_o *)0x0)
          goto code_r0x00018070f729;
          bVar6 = World_Characters_MovementSpeedModifiers_MovementSpeedAffectorsData__TryGetModificationSpeed
                            (__this_00,*(int32_t *)&pIVar7[2].klass,afStackX_8);
          if ((bVar6) && (bVar5 = true, afStackX_8[0] <= arg0)) {
            arg0 = afStackX_8[0];
          }
        }
        index = index + 1;
      } while (index < iVar2);
      if (bVar5) goto code_r0x00018070f6fb;
    }
    arg0 = 1.0;
  }
code_r0x00018070f6fb:
  fVar1 = this->__currentModifier;
  fVar10 = ABS(fVar1);
  fVar9 = ABS(arg0);
  if (ABS(arg0) <= fVar10) {
    fVar9 = fVar10;
  }
  fVar8 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
  fVar10 = fVar9 * 1e-06;
  if (fVar9 * 1e-06 <= fVar8) {
    fVar10 = fVar8;
  }
  if (fVar10 <= ABS(fVar1 - arg0)) {
    __this_01 = this->MovementSpeedChangedEvent;
    this->__currentModifier = arg0;
    if (__this_01 == (Helpers_Events_Event_float__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_Event<float>__Invoke(__this_01,arg0,_Method_Helpers_Events_Event<float>_Invoke__)
    ;
  }
  return;
}


// RVA 0x70f8a0


void World_Characters_MovementSpeedModifiers_MovementSpeedModificationController___ctor
               (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o
                *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  System_Collections_Generic_List_MovementSpeedModifier__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<float>__ctor__);
  this->MovementSpeedChangedEvent = (Helpers_Events_Event_float__o *)__this_00;
  func_0x00018044ee10(&this->MovementSpeedChangedEvent,__this_00);
  __this_01 = (System_Collections_Generic_List_MovementSpeedModifier__o *)
              func_0x00018044fd60(System_Collections_Generic_List<MovementSpeedModifier>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<MovementSpeedModifier>__ctor__);
  this->_affectors = __this_01;
  func_0x00018044ee10(&this->_affectors,__this_01);
  this->__currentModifier = 1.0;
  return;
}


