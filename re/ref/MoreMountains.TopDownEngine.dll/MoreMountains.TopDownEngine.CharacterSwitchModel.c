// RVA 0x20b1da0


void MoreMountains_TopDownEngine_CharacterSwitchModel__Initialization
               (MoreMountains_TopDownEngine_CharacterSwitchModel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  System_Boolean_array *pSVar3;
  uint uVar4;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar1 = this->CharacterModels;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    if (pUVar1->max_length == 0) {
      return;
    }
    for (uVar4 = 0; (int)uVar4 < (int)pUVar1->max_length; uVar4 = uVar4 + 1) {
      if ((uint)pUVar1->max_length <= uVar4) goto code_r0x0001820b1eb5;
      if (pUVar1->m_Items[(int)uVar4] == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b1eaf;
      UnityEngine_GameObject__SetActive(pUVar1->m_Items[(int)uVar4],false);
    }
    pUVar1 = this->CharacterModels;
    if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
      uVar4 = this->CurrentIndex;
      if ((uint)pUVar1->max_length <= uVar4) {
code_r0x0001820b1eb5:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar1->m_Items[(int)uVar4] != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar1->m_Items[(int)uVar4],true);
        pUVar1 = this->CharacterModels;
        if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
          pSVar3 = (System_Boolean_array *)
                   func_0x00018044ee90(bool___TypeInfo,(int)pUVar1->max_length);
          this->_characterModelsFlipped = pSVar3;
          func_0x00018044ee10(&this->_characterModelsFlipped,pSVar3);
          (*(__this->klass->vtable)._39_InstantiateVFX.methodPtr)
                    (__this,(__this->klass->vtable)._39_InstantiateVFX.method);
          return;
        }
      }
    }
  }
code_r0x0001820b1eaf:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b1ec0


void MoreMountains_TopDownEngine_CharacterSwitchModel__InstantiateVFX
               (MoreMountains_TopDownEngine_CharacterSwitchModel_o *__this,MethodInfo *method)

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


// RVA 0x20b1d10


void MoreMountains_TopDownEngine_CharacterSwitchModel__HandleInput
               (MoreMountains_TopDownEngine_CharacterSwitchModel_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  
  cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar4 == '\0') {
    return;
  }
  pMVar1 = this->super._inputManager;
  if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
      (lVar6 = (*(pMVar1->klass->vtable)._31_get_SwitchCharacterButton.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._31_get_SwitchCharacterButton.method),
      lVar6 != 0)) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
    iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    if (iVar5 != 1) {
      return;
    }
                                            (*(__this->klass->vtable)._40_SwitchModel.methodPtr)
              (__this,(__this->klass->vtable)._40_SwitchModel.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b1bc0


void MoreMountains_TopDownEngine_CharacterSwitchModel__Flip
               (MoreMountains_TopDownEngine_CharacterSwitchModel_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_GameObject_array *pUVar3;
  code *pcVar4;
  bool bVar5;
  System_Boolean_array *pSVar6;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar7;
  System_Boolean_array **ppSVar8;
  ulonglong uVar9;
  
  if (this->_characterModelsFlipped == (System_Boolean_array *)0x0) {
    pUVar3 = this->CharacterModels;
    if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
      pSVar6 = (System_Boolean_array *)func_0x00018044ee90(bool___TypeInfo,(int)pUVar3->max_length);
      ppSVar8 = &this->_characterModelsFlipped;
      this->_characterModelsFlipped = pSVar6;
      goto SUB_18044ee10;
    }
  }
  else {
    pSVar6 = this->_characterModelsFlipped;
    if (pSVar6 != (System_Boolean_array *)0x0) {
      if (pSVar6->max_length == 0) {
        pUVar3 = this->CharacterModels;
        if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
          pSVar6 = (System_Boolean_array *)
                   func_0x00018044ee90(bool___TypeInfo,(int)pUVar3->max_length);
          ppSVar8 = &this->_characterModelsFlipped;
          this->_characterModelsFlipped = pSVar6;
SUB_18044ee10:
          if (_DAT_184bfa5b8 != 0) {
            uVar9 = (ulonglong)((uint)((ulonglong)ppSVar8 >> 0x12) & 0x7fff);
            do {
              uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
              puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
              LOCK();
              bVar5 = uVar2 == *puVar1;
              if (bVar5) {
                *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar8 >> 0xc) & 0x3f);
              }
              UNLOCK();
            } while (!bVar5);
          }
          return;
        }
      }
      else {
        pMVar7 = this->super._character;
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
        if (!bVar5) {
          return;
        }
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          pMVar7 = (MoreMountains_TopDownEngine_Character_o *)
                   UnityEngine_GameObject__GetComponentInParent<object>
                             (__this_00,
                              _Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
          ppSVar8 = (System_Boolean_array **)&this->super._character;
          this->super._character = pMVar7;
          goto SUB_18044ee10;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b1fb0


void MoreMountains_TopDownEngine_CharacterSwitchModel__SwitchModel
               (MoreMountains_TopDownEngine_CharacterSwitchModel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  UnityEngine_GameObject_array *pUVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  UnityEngine_Object_o *pUVar5;
  Il2CppMethodPointer pIVar6;
  UnityEngine_Component_o *pUVar7;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Animator_o *pUVar12;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar13;
  MethodInfo *method_00;
  MethodInfo *pMVar14;
  UnityEngine_Vector3_Fields UStack_68;
  undefined1 auStack_58 [16];
  MethodInfo *pMStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  MethodInfo *pMStack_30;
  
  if (cRam0000000184be7254 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbilities<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_get_Current__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Animator>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7254 = '\x01';
  }
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_30 = (MethodInfo *)0x0;
  pUVar3 = this->CharacterModels;
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001820b247a;
  if ((int)pUVar3->max_length < 2) {
    return;
  }
  uVar1 = this->CurrentIndex;
  if ((uint)pUVar3->max_length <= uVar1) {
code_r0x0001820b2497:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if ((pUVar3->m_Items[(int)uVar1] != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar11 = System_IntPtr__op_Explicit(pUVar3->m_Items[(int)uVar1]),
     pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar11,false);
    pUVar3 = this->CharacterModels;
    if (this->NextCharacterChoice == 1) {
      if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001820b247a;
      iVar10 = UnityEngine_Random__Range(0,(int32_t)pUVar3->max_length);
      this->CurrentIndex = iVar10;
    }
    else {
      iVar2 = this->CurrentIndex;
      this->CurrentIndex = iVar2 + 1;
      if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001820b247a;
      if ((int)pUVar3->max_length <= iVar2 + 1) {
        this->CurrentIndex = 0;
      }
    }
    pUVar3 = this->CharacterModels;
    if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
      uVar1 = this->CurrentIndex;
      if ((uint)pUVar3->max_length <= uVar1) goto code_r0x0001820b2497;
      if ((pUVar3->m_Items[(int)uVar1] != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar11 = System_IntPtr__op_Explicit(pUVar3->m_Items[(int)uVar1]),
         pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar11,true);
        pUVar3 = this->CharacterModels;
        if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
          uVar1 = this->CurrentIndex;
          if ((uint)pUVar3->max_length <= uVar1) goto code_r0x0001820b2497;
          pMVar4 = this->super._character;
          if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820b247a;
          (pMVar4->fields).CharacterModel = pUVar3->m_Items[(int)uVar1];
          func_0x00018044ee10(&(pMVar4->fields).CharacterModel);
          if (this->AutoBindAnimator != false) {
            pUVar3 = this->CharacterModels;
            if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001820b247a;
            uVar1 = this->CurrentIndex;
            if ((uint)pUVar3->max_length <= uVar1) goto code_r0x0001820b2497;
            if (pUVar3->m_Items[(int)uVar1] == (UnityEngine_GameObject_o *)0x0)
            goto code_r0x0001820b247a;
            pMVar4 = this->super._character;
            pUVar11 = System_IntPtr__op_Explicit(pUVar3->m_Items[(int)uVar1]);
            pUVar12 = (UnityEngine_Animator_o *)
                      MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                (pUVar11,
                                 _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Animator>__
                                );
            if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820b247a;
            (pMVar4->fields).CharacterAnimator = pUVar12;
            func_0x00018044ee10(&(pMVar4->fields).CharacterAnimator,pUVar12);
            pMVar4 = this->super._character;
            if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820b247a;
            (*(pMVar4->klass->vtable)._25_AssignAnimator.methodPtr)
                      (pMVar4,CONCAT71((int7)((ulonglong)pUVar12 >> 8),1),
                       (pMVar4->klass->vtable)._25_AssignAnimator.method);
            UnityEngine_Component__SendMessage
                      ((UnityEngine_Component_o *)__this,this->_bindAnimatorMessage,1);
            pMVar4 = this->super._character;
            if ((pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
               (__this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                            MoreMountains_TopDownEngine_Character__FindAbilities<object>
                                      (pMVar4,
                                       _Method_MoreMountains_TopDownEngine_Character_FindAbilities<CharacterHandleWeapon>__
                                      ),
               __this_01 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0))
            goto code_r0x0001820b247a;
            method_00 = 
            _Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__;
            System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,__this_01,
                       (MethodInfo_DD9F30 *)
                       _Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__
                      );
            auStack_40 = (undefined1  [8])auStack_58._0_8_;
            pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_
            ;
            pMStack_30 = pMStack_48;
            auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40
            ;
            while (bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                                      _Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_MoveNext__
                                     ), pMVar14 = pMStack_30, bVar9) {
              if (pMStack_30 == (MethodInfo *)0x0) goto code_r0x0001820b248b;
              if (*(char *)&pMStack_30[3].field8_0x40 != '\0') {
                pUVar5 = (UnityEngine_Object_o *)pMStack_30[4].virtualMethodPointer;
                method_00 = (MethodInfo *)0x0;
                bVar9 = UnityEngine_Object__op_Inequality
                                  (pUVar5,(UnityEngine_Object_o *)0x0);
                if (bVar9) {
                  pMVar4 = this->super._character;
                  if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                  goto code_r0x0001820b2486;
                  (**(code **)(pMVar14->methodPointer + 0x3d8))
                            (pMVar14,(pMVar4->fields).CharacterAnimator,
                             *(undefined8 *)(pMVar14->methodPointer + 0x3e0));
                  pIVar6 = pMVar14[4].virtualMethodPointer;
                  if (pIVar6 == (Il2CppMethodPointer)0x0) goto code_r0x0001820b2480;
                  (**(code **)(*(longlong *)pIVar6 + 0x248))
                            (pIVar6,this->super._character,pMVar14,
                             *(undefined8 *)(*(longlong *)pIVar6 + 0x250));
                  method_00 = pMVar14;
                }
              }
            }
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                       _Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_Dispose__
                       ,method_00);
          }
          pUVar5 = (UnityEngine_Object_o *)this->_instantiatedVFX;
          bVar9 = UnityEngine_Object__op_Inequality
                            (pUVar5,(UnityEngine_Object_o *)0x0);
          if (!bVar9) {
code_r0x0001820b245d:
            (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                      (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
            return;
          }
          pUVar7 = (UnityEngine_Component_o *)this->_instantiatedVFX;
          if ((pUVar7 != (UnityEngine_Component_o *)0x0) &&
             (pUVar11 = UnityEngine_Component__get_gameObject(pUVar7),
             pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar11,true);
            pUVar7 = (UnityEngine_Component_o *)this->_instantiatedVFX;
            if (pUVar7 != (UnityEngine_Component_o *)0x0) {
              __this_02 = UnityEngine_Component__get_transform(pUVar7);
              __this_03 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
              if ((__this_03 != (UnityEngine_Transform_o *)0x0) &&
                 (pUVar13 = UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)auStack_58,__this_03),
                 __this_02 != (UnityEngine_Transform_o *)0x0)) {
                UStack_68.x = (pUVar13->fields).x;
                UStack_68.y = (pUVar13->fields).y;
                UStack_68.z = (pUVar13->fields).z;
                UnityEngine_Transform__set_position
                          (__this_02,(UnityEngine_Vector3_o *)&UStack_68);
                __this_00 = this->_instantiatedVFX;
                if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
                  UnityEngine_ParticleSystem__Play(__this_00);
                  goto code_r0x0001820b245d;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820b247a:
  FUN_18044fdc0();
code_r0x0001820b2480:
  FUN_18044fdc0();
code_r0x0001820b2486:
  FUN_18044fdc0();
code_r0x0001820b248b:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}


// RVA 0x20b24a0


void MoreMountains_TopDownEngine_CharacterSwitchModel___ctor
               (MoreMountains_TopDownEngine_CharacterSwitchModel_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AutoBindAnimator = true;
  this->_bindAnimatorMessage = _Str_BindAnimator;
  func_0x00018044ee10(&this->_bindAnimatorMessage,_Str_BindAnimator);
  this->super.AbilityPermitted = true;
  return;
}


