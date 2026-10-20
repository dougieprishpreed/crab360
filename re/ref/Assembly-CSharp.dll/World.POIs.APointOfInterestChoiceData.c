// RVA 0x5f2550


System_String_o *
World_POIs_APointOfInterestChoiceData__get_Description
          (World_Evolutions_AAbilityIdInformationEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o *pUVar2;
  System_String_o *pSVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_T__o UStack_48;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o UStack_28;
  
  __this_00 = this->_titleLocKey;
  if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    if (DAT_184bed642 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                    ,0);
      DAT_184bed642 = '\x01';
    }
    pUVar2 = UnityEngine_Localization_LocalizedString__GetLocalizedStringAsync
                       (&UStack_28,__this_00,(__this_00->fields)._Arguments_k__BackingField);
    UStack_48.fields.m_InternalOp = (pUVar2->fields).m_InternalOp;
    UStack_48.fields.m_Version = (pUVar2->fields).m_Version;
    UStack_48.fields._12_4_ = *(undefined4 *)&(pUVar2->fields).field_0xc;
    UStack_48.fields.m_LocationName = (pUVar2->fields).m_LocationName;
    pSVar3 = (System_String_o *)
             UnityEngine_Localization_AsyncOperationUtility__SynchronousLoad<object>
                       (&UStack_48,
                        _Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                       );
    return pSVar3;
  }
  puStack_30 = &UNK_1805f256d;
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x5f26e0


bool World_POIs_APointOfInterestChoiceData__get_IsUseable
               (World_POIs_APointOfInterestChoiceData_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Constraints_ConstraintData_o *x;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  int index;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar7 = (*(pWVar1->klass->vtable)._105_get_EvolutionHandler.methodPtr)();
    x = this->_useableConstraints;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return true;
    }
    if ((lVar7 != 0) &&
       (uVar8 = FUN_180003600(1,World_Evolutions_IEvolutionHandler_TypeInfo,lVar7),
       x != (World_Evolutions_Constraints_ConstraintData_o *)0x0)) {
      index = 0;
      pSVar2 = (x->fields)._constraints;
      while (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return true;
        }
        __this_00 = (System_Collections_Generic_List_object__o *)(x->fields)._constraints;
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (cVar5 = (*pIVar9->klass->vtable[5].methodPtr)
                              (pIVar9,uVar8,pIVar9->klass->vtable[5].method), cVar5 == '\0')) {
          return false;
        }
        index = index + 1;
        pSVar2 = (x->fields)._constraints;
      }
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x5f25a0


bool World_POIs_APointOfInterestChoiceData__get_IsRevealed
               (World_POIs_APointOfInterestChoiceData_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Constraints_ConstraintData_o *x;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  int index;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar7 = (*(pWVar1->klass->vtable)._105_get_EvolutionHandler.methodPtr)();
    x = this->_revealedConstraints;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return true;
    }
    if ((lVar7 != 0) &&
       (uVar8 = FUN_180003600(1,World_Evolutions_IEvolutionHandler_TypeInfo,lVar7),
       x != (World_Evolutions_Constraints_ConstraintData_o *)0x0)) {
      index = 0;
      pSVar2 = (x->fields)._constraints;
      while (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return true;
        }
        __this_00 = (System_Collections_Generic_List_object__o *)(x->fields)._constraints;
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (cVar5 = (*pIVar9->klass->vtable[5].methodPtr)
                              (pIVar9,uVar8,pIVar9->klass->vtable[5].method), cVar5 == '\0')) {
          return false;
        }
        index = index + 1;
        pSVar2 = (x->fields)._constraints;
      }
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x5f2590


bool World_POIs_APointOfInterestChoiceData__get_HasMutagenCost
               (World_POIs_APointOfInterestChoiceData_o *__this,MethodInfo *method)

{
  return 0 < this->_mutagenCost;
}


// RVA 0x5f2410


void World_POIs_APointOfInterestChoiceData__Apply
               (World_POIs_APointOfInterestChoiceData_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  World_WorldStats_o *__this_00;
  
  cVar3 = (*(__this->klass->vtable)._7_get_HasMutagenCost.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_HasMutagenCost.method);
  if (cVar3 != '\0') {
    __this_00 = World_WorldStats__get_Instance();
    if (__this_00 == (World_WorldStats_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar1 = (__this_00->fields).__currentNumMutagenPoints;
    iVar4 = (*(__this->klass->vtable)._8_get_MutagenCost.methodPtr)
                      (__this,(__this->klass->vtable)._8_get_MutagenCost.method);
    World_WorldStats__set_CurrentNumMutagenPoints(__this_00,iVar1 - iVar4);
  }
                                          (*(__this->klass->vtable)._9_unknown.methodPtr)(__this,(__this->klass->vtable)._9_unknown.method);
  return;
}


// RVA 0x5f2570


System_String_o *
World_POIs_APointOfInterestChoiceData__Reject
          (QFSW_QC_Internal_DummyParameter_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
                                          pSVar1 = (System_String_o *)
           (*(__this->klass->vtable)._10_get_Name.methodPtr)
                     (__this,(__this->klass->vtable)._10_get_Name.method);
  return pSVar1;
}


// RVA 0x5f24a0


bool World_POIs_APointOfInterestChoiceData__DoesPassConstraints
               (World_POIs_APointOfInterestChoiceData_o *__this,
               World_Evolutions_IEvolutionHandler_o *evolutionHandler,
               World_Evolutions_Constraints_ConstraintData_o *constraints,MethodInfo *method)

{
  System_Collections_Generic_List_AConstraint__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  int index;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)constraints,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return true;
  }
  if ((evolutionHandler == (World_Evolutions_IEvolutionHandler_o *)0x0) ||
     (uVar6 = FUN_180003600(1,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler),
     constraints == (World_Evolutions_Constraints_ConstraintData_o *)0x0)) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  index = 0;
  pSVar1 = (constraints->fields)._constraints;
  while (pSVar1 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return true;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)(constraints->fields)._constraints;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (cVar4 = (*pIVar7->klass->vtable[5].methodPtr)(pIVar7,uVar6,pIVar7->klass->vtable[5].method),
       cVar4 == '\0')) {
      return false;
    }
    index = index + 1;
    pSVar1 = (constraints->fields)._constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


