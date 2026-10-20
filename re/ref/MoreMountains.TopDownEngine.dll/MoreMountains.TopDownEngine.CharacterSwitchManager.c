// RVA 0x20eb320


void MoreMountains_TopDownEngine_CharacterSwitchManager__Start
               (MoreMountains_TopDownEngine_CharacterSwitchManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *handle;
  System_Type_o *type;
  MoreMountains_TopDownEngine_InputManager_o *pMVar3;
  MoreMountains_TopDownEngine_InputManager_o *pMVar4;
  MoreMountains_TopDownEngine_InputManager_o *pMVar5;
  
  handle = MoreMountains_TopDownEngine_InputManager_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pMVar3 = (MoreMountains_TopDownEngine_InputManager_o *)
           UnityEngine_Object__FindObjectOfType(type);
  pMVar5 = (MoreMountains_TopDownEngine_InputManager_o *)0x0;
  if (pMVar3 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    this->_inputManager = (MoreMountains_TopDownEngine_InputManager_o *)0x0;
  }
  else {
    bVar1 = (MoreMountains_TopDownEngine_InputManager_TypeInfo->_2).naturalAligment;
    if (((pMVar3->klass->_2).naturalAligment < bVar1) ||
       (bVar2 = true,
       (pMVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)MoreMountains_TopDownEngine_InputManager_TypeInfo)) {
      bVar2 = false;
    }
    pMVar4 = pMVar5;
    if (bVar2) {
      pMVar4 = pMVar3;
    }
    this->_inputManager = pMVar4;
    bVar1 = (MoreMountains_TopDownEngine_InputManager_TypeInfo->_2).naturalAligment;
    if (((pMVar3->klass->_2).naturalAligment < bVar1) ||
       (bVar2 = true,
       (pMVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)MoreMountains_TopDownEngine_InputManager_TypeInfo)) {
      bVar2 = false;
    }
    if (bVar2) {
      pMVar5 = pMVar3;
    }
  }
  func_0x00018044ee10(&this->_inputManager,pMVar5);
  (*(__this->klass->vtable)._5_InstantiateCharacters.methodPtr)
            (__this,(__this->klass->vtable)._5_InstantiateCharacters.method);
                                          (*(__this->klass->vtable)._6_InstantiateVFX.methodPtr)
            (__this,(__this->klass->vtable)._6_InstantiateVFX.method);
  return;
}


// RVA 0x20eb070


void MoreMountains_TopDownEngine_CharacterSwitchManager__InstantiateCharacters
               (MoreMountains_TopDownEngine_CharacterSwitchManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_Character_array *pMVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  System_String_o *pSVar5;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint auStackX_8 [2];
  
  pMVar3 = this->CharacterPrefabs;
  auStackX_8[0] = 0;
  if (pMVar3 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
    pMVar3 = (MoreMountains_TopDownEngine_Character_array *)
             func_0x00018044ee90(MoreMountains_TopDownEngine_Character___TypeInfo,
                                 (int)pMVar3->max_length);
    this->_instantiatedCharacters = pMVar3;
    func_0x00018044ee10();
    pMVar3 = this->CharacterPrefabs;
    auStackX_8[0] = 0;
    while (pMVar3 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
      if ((int)pMVar3->max_length <= (int)auStackX_8[0]) {
        return;
      }
      pMVar3 = this->CharacterPrefabs;
      if (pMVar3 == (MoreMountains_TopDownEngine_Character_array *)0x0) break;
      if ((uint)pMVar3->max_length <= auStackX_8[0]) {
code_r0x0001820eb231:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pMVar4 = pMVar3->m_Items[(int)auStackX_8[0]];
      pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pMVar4,_Method_UnityEngine_Object_Instantiate<Character>__
                         );
      pSVar5 = System_Int32__ToString((int32_t)auStackX_8);
      pSVar5 = System_String__Concat(_Str_CharacterSwitch_,pSVar5);
      if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) break;
      UnityEngine_Object__set_name((UnityEngine_Object_o *)pMVar4,pSVar5);
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pMVar4);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(__this_00,false);
      uVar2 = auStackX_8[0];
      pMVar3 = this->_instantiatedCharacters;
      if (pMVar3 == (MoreMountains_TopDownEngine_Character_array *)0x0) break;
      lVar8 = (longlong)(int)auStackX_8[0];
      lVar6 = func_0x00018044ee30(pMVar4,(((pMVar3->obj).klass)->_1).element_class);
      if (lVar6 == 0) {
        uVar7 = func_0x00018044f6f0();
        FUN_18044fd80(uVar7,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((uint)pMVar3->max_length <= uVar2) goto code_r0x0001820eb231;
      pMVar3->m_Items[lVar8] = pMVar4;
      func_0x00018044ee10(pMVar3->m_Items + lVar8,pMVar4);
      auStackX_8[0] = auStackX_8[0] + 1;
      pMVar3 = this->CharacterPrefabs;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20eb240


void MoreMountains_TopDownEngine_CharacterSwitchManager__InstantiateVFX
               (MoreMountains_TopDownEngine_CharacterSwitchManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_ParticleSystem_o *pUVar3;
  UnityEngine_GameObject_o *__this_01;
  
  x = (UnityEngine_Object_o *)this->CharacterSwitchVFX;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = this->CharacterSwitchVFX;
  pUVar3 = (UnityEngine_ParticleSystem_o *)
           UnityEngine_Object__Instantiate<object>
                     ((Il2CppObject *)pUVar3,
                      _Method_UnityEngine_Object_Instantiate<ParticleSystem>__);
  this->_instantiatedVFX = pUVar3;
  func_0x00018044ee10(&this->_instantiatedVFX);
  pUVar3 = this->_instantiatedVFX;
  if (pUVar3 != (UnityEngine_ParticleSystem_o *)0x0) {
    UnityEngine_ParticleSystem__Stop(pUVar3);
    __this_00 = (UnityEngine_Component_o *)this->_instantiatedVFX;
    if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_gameObject(__this_00),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_01,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ebbc0


void MoreMountains_TopDownEngine_CharacterSwitchManager__Update
               (MoreMountains_TopDownEngine_CharacterSwitchManager_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  
  pMVar1 = this->_inputManager;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  pMVar1 = this->_inputManager;
  if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
      (lVar6 = (*(pMVar1->klass->vtable)._31_get_SwitchCharacterButton.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._31_get_SwitchCharacterButton.method),
      lVar6 != 0)) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
    iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    if (iVar5 != 1) {
      return;
    }
    (*(__this->klass->vtable)._8_SwitchCharacter.methodPtr)
              (__this,(__this->klass->vtable)._8_SwitchCharacter.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20eb470


void MoreMountains_TopDownEngine_CharacterSwitchManager__SwitchCharacter
               (MoreMountains_TopDownEngine_CharacterSwitchManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_TopDownEngine_Character_array *pMVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  Il2CppClass *pIVar5;
  void *pvVar6;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar7;
  longlong *plVar8;
  UnityEngine_Object_o *x;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar9;
  undefined8 uVar10;
  bool bVar11;
  int32_t iVar12;
  uint uVar13;
  Il2CppObject *pIVar14;
  System_Collections_Generic_List_object__o *pSVar15;
  UnityEngine_Component_o *pUVar16;
  UnityEngine_GameObject_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  UnityEngine_Quaternion_o *pUVar21;
  MoreMountains_TopDownEngine_Character_o *pMVar22;
  UnityEngine_Vector3_Fields UStack_38;
  undefined1 auStack_28 [32];
  
  pMVar2 = this->_instantiatedCharacters;
  if (pMVar2 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
    if ((int)pMVar2->max_length < 2) {
      return;
    }
    if (this->NextCharacterChoice == 1) {
      iVar12 = UnityEngine_Random__Range(0,(int32_t)pMVar2->max_length);
      this->CurrentIndex = iVar12;
    }
    else {
      piVar1 = &this->CurrentIndex;
      *piVar1 = *piVar1 + 1;
      if ((int)pMVar2->max_length <= this->CurrentIndex) {
        this->CurrentIndex = 0;
      }
    }
    pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if ((((pIVar14 != (Il2CppObject *)0x0) &&
         (pSVar15 = (System_Collections_Generic_List_object__o *)
                    (*pIVar14->klass->vtable[0xe].methodPtr)(pIVar14),
         pSVar15 != (System_Collections_Generic_List_object__o *)0x0)) &&
        (pUVar16 = (UnityEngine_Component_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (pSVar15,0,
                              _Method_System_Collections_Generic_List<Character>_get_Item__),
        pUVar16 != (UnityEngine_Component_o *)0x0)) &&
       (pUVar17 = UnityEngine_Component__get_gameObject(pUVar16),
       pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar17,false);
      pMVar2 = this->_instantiatedCharacters;
      if (pMVar2 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
        uVar13 = this->CurrentIndex;
        if ((uint)pMVar2->max_length <= uVar13) goto code_r0x0001820ebbb8;
        if ((pMVar2->m_Items[(int)uVar13] != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
           (pUVar17 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pMVar2->m_Items[(int)uVar13]), pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar17,true);
          pMVar2 = this->_instantiatedCharacters;
          if (pMVar2 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
            uVar13 = this->CurrentIndex;
            if ((uint)pMVar2->max_length <= uVar13) goto code_r0x0001820ebbb8;
            if (pMVar2->m_Items[(int)uVar13] != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              pUVar18 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pMVar2->m_Items[(int)uVar13]);
              pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                  (
                                  _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                  );
              if (((pIVar14 != (Il2CppObject *)0x0) &&
                  (pSVar15 = (System_Collections_Generic_List_object__o *)
                             (*pIVar14->klass->vtable[0xe].methodPtr)(pIVar14),
                  pSVar15 != (System_Collections_Generic_List_object__o *)0x0)) &&
                 ((pUVar16 = (UnityEngine_Component_o *)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       (pSVar15,0,
                                        _Method_System_Collections_Generic_List<Character>_get_Item__
                                       ), pUVar16 != (UnityEngine_Component_o *)0x0 &&
                  ((pUVar19 = UnityEngine_Component__get_transform(pUVar16),
                   pUVar19 != (UnityEngine_Transform_o *)0x0 &&
                   (pUVar20 = UnityEngine_Transform__get_position
                                        ((UnityEngine_Vector3_o *)auStack_28,pUVar19),
                   pUVar18 != (UnityEngine_Transform_o *)0x0)))))) {
                UStack_38.x = (pUVar20->fields).x;
                UStack_38.y = (pUVar20->fields).y;
                UStack_38.z = (pUVar20->fields).z;
                UnityEngine_Transform__set_position
                          (pUVar18,(UnityEngine_Vector3_o *)&UStack_38);
                pMVar2 = this->_instantiatedCharacters;
                if (pMVar2 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
                  uVar13 = this->CurrentIndex;
                  if ((uint)pMVar2->max_length <= uVar13) goto code_r0x0001820ebbb8;
                  if (pMVar2->m_Items[(int)uVar13] != (MoreMountains_TopDownEngine_Character_o *)0x0
                     ) {
                    pUVar18 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pMVar2->m_Items[(int)uVar13]);
                    pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                        (
                                        _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                        );
                    if ((((pIVar14 != (Il2CppObject *)0x0) &&
                         (pSVar15 = (System_Collections_Generic_List_object__o *)
                                    (*pIVar14->klass->vtable[0xe].methodPtr)(pIVar14),
                         pSVar15 != (System_Collections_Generic_List_object__o *)0x0)) &&
                        (pUVar16 = (UnityEngine_Component_o *)
                                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             (pSVar15,0,
                                              _Method_System_Collections_Generic_List<Character>_get_Item__
                                             ), pUVar16 != (UnityEngine_Component_o *)0x0)) &&
                       ((pUVar19 = UnityEngine_Component__get_transform(pUVar16),
                        pUVar19 != (UnityEngine_Transform_o *)0x0 &&
                        (pUVar21 = UnityEngine_Transform__get_rotation
                                             ((UnityEngine_Quaternion_o *)auStack_28,pUVar19),
                        pUVar18 != (UnityEngine_Transform_o *)0x0)))) {
                      auStack_28._0_4_ = (pUVar21->fields).x;
                      auStack_28._4_4_ = (pUVar21->fields).y;
                      auStack_28._8_8_ = *(undefined8 *)&(pUVar21->fields).z;
                      UnityEngine_Transform__set_rotation
                                (pUVar18,(UnityEngine_Quaternion_o *)auStack_28);
                      if (this->CommonHealth != false) {
                        pMVar2 = this->_instantiatedCharacters;
                        if (pMVar2 == (MoreMountains_TopDownEngine_Character_array *)0x0)
                        goto code_r0x0001820ebbb2;
                        uVar13 = this->CurrentIndex;
                        if ((uint)pMVar2->max_length <= uVar13) goto code_r0x0001820ebbb8;
                        if (pMVar2->m_Items[(int)uVar13] ==
                            (MoreMountains_TopDownEngine_Character_o *)0x0)
                        goto code_r0x0001820ebbb2;
                        pMVar3 = (pMVar2->m_Items[(int)uVar13]->fields).CharacterHealth;
                        pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                            (
                                            _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                            );
                        if (((pIVar14 == (Il2CppObject *)0x0) ||
                            (pSVar15 = (System_Collections_Generic_List_object__o *)
                                       (*pIVar14->klass->vtable[0xe].methodPtr)(pIVar14),
                            pSVar15 == (System_Collections_Generic_List_object__o *)0x0)) ||
                           (pUVar16 = (UnityEngine_Component_o *)
                                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                (pSVar15,0,
                                                 _Method_System_Collections_Generic_List<Character>_get_Item__
                                                ), pUVar16 == (UnityEngine_Component_o *)0x0))
                        goto code_r0x0001820ebbb2;
                        pUVar17 = UnityEngine_Component__get_gameObject(pUVar16);
                        if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        pIVar14 = MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                            (pUVar17,
                                             _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                                            );
                        if ((pIVar14 == (Il2CppObject *)0x0) ||
                           (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0))
                        goto code_r0x0001820ebbb2;
                        (*(pMVar3->klass->vtable)._35_SetHealth.methodPtr)
                                  (pMVar3,*(undefined4 *)&pIVar14[3].klass,
                                   (pMVar3->klass->vtable)._35_SetHealth.method);
                      }
                      pMVar2 = this->_instantiatedCharacters;
                      if (pMVar2 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
                        uVar13 = this->CurrentIndex;
                        if ((uint)pMVar2->max_length <= uVar13) {
code_r0x0001820ebbb8:
                          /*IndexOutOfRange*/ THROW();
                          return;
                        }
                        if (pMVar2->m_Items[(int)uVar13] !=
                            (MoreMountains_TopDownEngine_Character_o *)0x0) {
                          pMVar4 = (pMVar2->m_Items[(int)uVar13]->fields).MovementState;
                          pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                              (
                                              _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                              );
                          if ((((pIVar14 != (Il2CppObject *)0x0) &&
                               (pSVar15 = (System_Collections_Generic_List_object__o *)
                                          (*pIVar14->klass->vtable[0xe].methodPtr)(pIVar14),
                               pSVar15 != (System_Collections_Generic_List_object__o *)0x0)) &&
                              (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                   (pSVar15,0,
                                                                                                        
                                                  _Method_System_Collections_Generic_List<Character>_get_Item__
                                                  ), pIVar14 != (Il2CppObject *)0x0)) &&
                             ((pIVar5 = pIVar14[8].klass, pIVar5 != (Il2CppClass *)0x0 &&
                              (pvVar6 = (pIVar5->_1).image,
                              uVar13 = (**(code **)((longlong)pvVar6 + 0x1b8))
                                                 (pIVar5,*(undefined8 *)((longlong)pvVar6 + 0x1c0)),
                              pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o
                                         *)0x0)))) {
                            (*(pMVar4->klass->vtable)._12_ChangeState.methodPtr)
                                      (pMVar4,(ulonglong)uVar13,
                                       (pMVar4->klass->vtable)._12_ChangeState.method);
                            pMVar2 = this->_instantiatedCharacters;
                            if (pMVar2 != (MoreMountains_TopDownEngine_Character_array *)0x0) {
                              uVar13 = this->CurrentIndex;
                              if ((uint)pMVar2->max_length <= uVar13) goto code_r0x0001820ebbb8;
                              if (pMVar2->m_Items[(int)uVar13] !=
                                  (MoreMountains_TopDownEngine_Character_o *)0x0) {
                                pMVar7 = (pMVar2->m_Items[(int)uVar13]->fields).ConditionState;
                                pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                                    (
                                                  _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                                  );
                                if (((pIVar14 != (Il2CppObject *)0x0) &&
                                    (pSVar15 = (System_Collections_Generic_List_object__o *)
                                               (*pIVar14->klass->vtable[0xe].methodPtr)(pIVar14),
                                    pSVar15 != (System_Collections_Generic_List_object__o *)0x0)) &&
                                   ((pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                         (pSVar15,0,
                                                                                                                    
                                                  _Method_System_Collections_Generic_List<Character>_get_Item__
                                                  ), pIVar14 != (Il2CppObject *)0x0 &&
                                    ((plVar8 = (longlong *)pIVar14[8].monitor,
                                     plVar8 != (longlong *)0x0 &&
                                     (uVar13 = (**(code **)(*plVar8 + 0x1b8))
                                                         (plVar8,*(undefined8 *)(*plVar8 + 0x1c0)),
                                     pMVar7 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o
                                                *)0x0)))))) {
                                  (*(pMVar7->klass->vtable)._12_ChangeState.methodPtr)
                                            (pMVar7,(ulonglong)uVar13,
                                             (pMVar7->klass->vtable)._12_ChangeState.method);
                                  pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                                      (
                                                  _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                                  );
                                  if (pIVar14 != (Il2CppObject *)0x0) {
                                    pSVar15 = (System_Collections_Generic_List_object__o *)
                                              (*pIVar14->klass->vtable[0xe].methodPtr)
                                                        (pIVar14,pIVar14->klass->vtable[0xe].method)
                                    ;
                                    pMVar2 = this->_instantiatedCharacters;
                                    if (pMVar2 != (MoreMountains_TopDownEngine_Character_array *)0x0
                                       ) {
                                      uVar13 = this->CurrentIndex;
                                      if ((uint)pMVar2->max_length <= uVar13)
                                      goto code_r0x0001820ebbb8;
                                      if (pSVar15 ==
                                          (System_Collections_Generic_List_object__o *)0x0)
                                      goto code_r0x0001820ebbb2;
                                      System_Collections_Generic_List<object>__set_Item
                                                (pSVar15,0,
                                                 (Il2CppObject *)pMVar2->m_Items[(int)uVar13],
                                                 _Method_System_Collections_Generic_List<Character>_set_Item__
                                                );
                                      x = (UnityEngine_Object_o *)this->_instantiatedVFX;
                                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0
                                         ) {
                                        func_0x00018044fe60();
                                      }
                                      bVar11 = UnityEngine_Object__op_Inequality
                                                         (x,(UnityEngine_Object_o *)0x0);
                                      if (bVar11) {
                                        pUVar16 = (UnityEngine_Component_o *)
                                                  this->_instantiatedVFX;
                                        if ((pUVar16 == (UnityEngine_Component_o *)0x0) ||
                                           (pUVar17 = UnityEngine_Component__get_gameObject
                                                                (pUVar16),
                                           pUVar17 == (UnityEngine_GameObject_o *)0x0))
                                        goto code_r0x0001820ebbb2;
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar17,true);
                                        pUVar16 = (UnityEngine_Component_o *)
                                                  this->_instantiatedVFX;
                                        if (pUVar16 == (UnityEngine_Component_o *)0x0)
                                        goto code_r0x0001820ebbb2;
                                        pUVar18 = UnityEngine_Component__get_transform
                                                            (pUVar16);
                                        pMVar2 = this->_instantiatedCharacters;
                                        if (pMVar2 == (MoreMountains_TopDownEngine_Character_array *
                                                      )0x0) goto code_r0x0001820ebbb2;
                                        uVar13 = this->CurrentIndex;
                                        if ((uint)pMVar2->max_length <= uVar13)
                                        goto code_r0x0001820ebbb8;
                                        if (((pMVar2->m_Items[(int)uVar13] ==
                                              (MoreMountains_TopDownEngine_Character_o *)0x0) ||
                                            (pUVar19 = UnityEngine_Component__get_transform
                                                                 ((UnityEngine_Component_o *)
                                                                  pMVar2->m_Items[(int)uVar13]),
                                            pUVar19 == (UnityEngine_Transform_o *)0x0)) ||
                                           (pUVar20 = UnityEngine_Transform__get_position
                                                                ((UnityEngine_Vector3_o *)auStack_28
                                                                 ,pUVar19),
                                           pUVar18 == (UnityEngine_Transform_o *)0x0))
                                        goto code_r0x0001820ebbb2;
                                        UStack_38.x = (pUVar20->fields).x;
                                        UStack_38.y = (pUVar20->fields).y;
                                        UStack_38.z = (pUVar20->fields).z;
                                        UnityEngine_Transform__set_position
                                                  (pUVar18,(UnityEngine_Vector3_o *)&UStack_38);
                                        __this_00 = this->_instantiatedVFX;
                                        if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0)
                                        goto code_r0x0001820ebbb2;
                                        UnityEngine_ParticleSystem__Play
                                                  (__this_00);
                                      }
                                      uVar10._0_4_ = (float)this->_switchEvent.fields.
                                                            EventType;
                                      uVar10._4_4_ = *(float *)&this->_switchEvent.fields
                                                                .field_0x4;
                                      pMVar22 = this->_switchEvent.fields.OriginCharacter
                                      ;
                                      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2)
                                                   .field_0x1c == 0) {
                                        func_0x00018044fe60();
                                      }
                                      auStack_28._0_8_ = uVar10;
                                      auStack_28._8_8_ = pMVar22;
                                      MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
                                                ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o
                                                  *)auStack_28,
                                                 _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__
                                                );
                                      pIVar14 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                                          (
                                                  _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                                  );
                                      if ((pIVar14 != (Il2CppObject *)0x0) &&
                                         (pSVar15 = (System_Collections_Generic_List_object__o *)
                                                    (*pIVar14->klass->vtable[0xe].methodPtr)
                                                              (pIVar14),
                                         pSVar15 != (System_Collections_Generic_List_object__o *)0x0
                                         )) {
                                        pMVar22 = (MoreMountains_TopDownEngine_Character_o *)
                                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                            (pSVar15,0,
                                                                                                                          
                                                  _Method_System_Collections_Generic_List<Character>_get_Item__
                                                  );
                                        MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                                                  (6,pMVar22,(UnityEngine_Collider_o *)0x0);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820ebbb2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ebc80


void MoreMountains_TopDownEngine_CharacterSwitchManager___ctor
               (MoreMountains_TopDownEngine_CharacterSwitchManager_o *__this,MethodInfo *method)

{
  undefined8 uStack_10;
  
  uStack_10 = 0;
  func_0x00018044ee10(&uStack_10);
  this->_switchEvent.fields.EventType = 0xd;
  *(undefined4 *)&this->_switchEvent.fields.field_0x4 = 0;
  *(undefined4 *)&this->_switchEvent.fields.OriginCharacter = (undefined4)uStack_10;
  *(undefined4 *)((longlong)&this->_switchEvent.fields.OriginCharacter + 4) =
       uStack_10._4_4_;
  func_0x00018044ee10(&this->_switchEvent.fields.OriginCharacter);
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  return;
}


