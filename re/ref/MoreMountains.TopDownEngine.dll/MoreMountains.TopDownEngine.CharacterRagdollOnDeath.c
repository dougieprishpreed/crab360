// RVA 0x20ad530


void MoreMountains_TopDownEngine_CharacterRagdollOnDeath__Initialization
               (MoreMountains_TopDownEngine_CharacterRagdollOnDeath_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_Health_o *x;
  MoreMountains_Tools_MMRagdoller_o *pMVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Quaternion_o UStack_18;
  
  x = this->_health;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    (*(__this->klass->vtable)._6_GrabHealth.methodPtr)(__this);
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pMVar7 = (MoreMountains_TopDownEngine_TopDownController_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<TopDownController>__);
    this->_controller = pMVar7;
    func_0x00018044ee10(&this->_controller);
    pMVar2 = this->Ragdoller;
    if (pMVar2 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pMVar2);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_parent(pUVar8);
        this->_initialParent = pUVar8;
        func_0x00018044ee10(&this->_initialParent);
        pMVar2 = this->Ragdoller;
        if (pMVar2 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pMVar2);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_localPosition
                               ((UnityEngine_Vector3_o *)&UStack_18,pUVar8);
            fVar1 = (pUVar9->fields).z;
            fVar4 = (pUVar9->fields).y;
            this->_initialPosition.fields.x = (pUVar9->fields).x;
            this->_initialPosition.fields.y = fVar4;
            this->_initialPosition.fields.z = fVar1;
            pMVar2 = this->Ragdoller;
            if (pMVar2 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
              pUVar8 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pMVar2);
              if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                pUVar10 = UnityEngine_Transform__get_localRotation
                                    (&UStack_18,pUVar8);
                fVar1 = (pUVar10->fields).y;
                fVar4 = (pUVar10->fields).z;
                fVar5 = (pUVar10->fields).w;
                this->_initialRotation.fields.x = (pUVar10->fields).x;
                this->_initialRotation.fields.y = fVar1;
                this->_initialRotation.fields.z = fVar4;
                this->_initialRotation.fields.w = fVar5;
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ad260


void MoreMountains_TopDownEngine_CharacterRagdollOnDeath__GrabHealth
               (MoreMountains_TopDownEngine_CharacterRagdollOnDeath_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *a;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar10;
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    this->_character = pMVar4;
    func_0x00018044ee10(&this->_character);
    pMVar4 = this->_character;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      pMVar4 = this->_character;
      if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820ad4f7;
      pMVar5 = (pMVar4->fields).CharacterHealth;
    }
    else {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820ad4f7;
      pMVar5 = (MoreMountains_TopDownEngine_Health_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponent<Health>__);
    }
    this->_health = pMVar5;
    func_0x00018044ee10(&this->_health);
    pMVar5 = this->_health;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar2) {
      return;
    }
    pMVar5 = this->_health;
    if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      pMVar8 = (pMVar5->fields).OnDeath;
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Combine((System_Delegate_o *)pMVar8,pSVar6);
      pMVar10 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      pMVar8 = pMVar10;
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar5->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      }
      else {
        pMVar9 = pMVar10;
        if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar9 = pMVar7;
        }
        if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar7);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        (pMVar5->fields).OnDeath = pMVar9;
        if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar8 = pMVar7;
        }
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar5->fields).OnDeath,pMVar8);
      pMVar5 = this->_health;
      if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        a = (pMVar5->fields).OnRevive;
        pSVar6 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)a,pSVar6);
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          (pMVar5->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
        }
        else {
          pMVar7 = pMVar10;
          if ((MoreMountains_TopDownEngine_Health_OnReviveDelegate_c *)pMVar8->klass ==
              MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
            pMVar7 = pMVar8;
          }
          if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
            FUN_18044ee50(pMVar8);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          (pMVar5->fields).OnRevive =
               (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)pMVar7;
          if ((MoreMountains_TopDownEngine_Health_OnReviveDelegate_c *)pMVar8->klass ==
              MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
            pMVar10 = pMVar8;
          }
          if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
            FUN_18044ee50(pMVar8);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar5->fields).OnRevive,pMVar10);
        return;
      }
    }
  }
code_r0x0001820ad4f7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ad880


void MoreMountains_TopDownEngine_CharacterRagdollOnDeath__OnRevive
               (MoreMountains_TopDownEngine_CharacterRagdollOnDeath_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMRagdoller_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  __this_00 = this->Ragdoller;
  if (__this_00 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
    pUVar2 = MoreMountains_Tools_MMRagdoller__GetPosition(&UStack_18,__this_00);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UStack_28.x = (pUVar2->fields).x;
      UStack_28.y = (pUVar2->fields).y;
      UStack_28.z = (pUVar2->fields).z;
      UnityEngine_Transform__set_position
                (__this_01,(UnityEngine_Vector3_o *)&UStack_28);
                                              (*(__this->klass->vtable)._10_ResetRagdoll.methodPtr)
                (__this,(__this->klass->vtable)._10_ResetRagdoll.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ad900


void MoreMountains_TopDownEngine_CharacterRagdollOnDeath__Ragdoll
               (MoreMountains_TopDownEngine_CharacterRagdollOnDeath_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar2;
  MoreMountains_Tools_MMRagdoller_o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  UnityEngine_Rigidbody_o *__this_00;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *__this_01;
  undefined8 *puVar7;
  UnityEngine_Vector3_o *pUVar8;
  MethodInfo *pMVar9;
  UnityEngine_Vector3_Fields UStack_78;
  undefined1 auStack_68 [16];
  UnityEngine_GameObject_o *pUStack_58;
  undefined1 auStack_50 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_48;
  UnityEngine_GameObject_o *pUStack_40;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  UnityEngine_GameObject_o *pUStack_28;
  
  auStack_50 = (undefined1  [8])0x0;
  pSStack_48 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_40 = (UnityEngine_GameObject_o *)0x0;
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_28 = (UnityEngine_GameObject_o *)0x0;
  pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
           this->ObjectsToDisableOnDeath;
  if (pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    pMVar9 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,pSVar2,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    auStack_50 = (undefined1  [8])auStack_68._0_8_;
    pSStack_48 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68._8_8_;
    pUStack_40 = pUStack_58;
    auStack_68._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_68._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50;
    while( true ) {
      bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
                         _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
      if (!bVar6) break;
      if (pUStack_40 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820adc08;
      pMVar9 = (MethodInfo *)0x0;
      UnityEngine_GameObject__SetActive(pUStack_40,false);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50,
               _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,pMVar9);
    pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
             this->MonosToDisableOnDeath;
    if (pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      pMVar9 = _Method_System_Collections_Generic_List<MonoBehaviour>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,pSVar2,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MonoBehaviour>_GetEnumerator__);
      auStack_38 = (undefined1  [8])auStack_68._0_8_;
      pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68._8_8_;
      pUStack_28 = pUStack_58;
      auStack_68._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_68._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                           _Method_System_Collections_Generic_List_Enumerator<MonoBehaviour>_MoveNext__
                          );
        if (!bVar6) break;
        if (pUStack_28 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820adc14;
        pMVar9 = (MethodInfo *)0x0;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUStack_28,false);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                 _Method_System_Collections_Generic_List_Enumerator<MonoBehaviour>_Dispose__,pMVar9)
      ;
      pMVar3 = this->Ragdoller;
      if (pMVar3 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
        MoreMountains_Tools_MMRagdoller__set_Ragdolling(pMVar3,true);
        pMVar3 = this->Ragdoller;
        if (pMVar3 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pMVar3);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__set_parentInternal
                      (__this_01,(UnityEngine_Transform_o *)0x0);
            pMVar3 = this->Ragdoller;
            if ((pMVar3 != (MoreMountains_Tools_MMRagdoller_o *)0x0) &&
               (pMVar4 = this->_controller,
               pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0)) {
              __this_00 = (pMVar3->fields).MainRigidbody;
              puVar7 = (undefined8 *)
                       (*(pMVar4->klass->vtable)._11_get_AppliedImpact.methodPtr)(auStack_68);
              UStack_78._0_8_ = *puVar7;
              UStack_78.z = *(float *)(puVar7 + 1);
              pUVar8 = UnityEngine_Vector3__Normalize
                                 ((UnityEngine_Vector3_o *)auStack_68,
                                  (UnityEngine_Vector3_o *)&UStack_78);
              UStack_78.x = (pUVar8->fields).x;
              UStack_78.y = (pUVar8->fields).y;
              fVar1 = this->ForceMultiplier;
              if (__this_00 != (UnityEngine_Rigidbody_o *)0x0) {
                UStack_78.y = UStack_78.y * fVar1;
                UStack_78.x = UStack_78.x * fVar1;
                UStack_78.z = (pUVar8->fields).z * fVar1;
                UnityEngine_Rigidbody__AddForce
                          (__this_00,(UnityEngine_Vector3_o *)&UStack_78,5);
                return;
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001820adc08:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820adc14:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


// RVA 0x20adc20


void MoreMountains_TopDownEngine_CharacterRagdollOnDeath__ResetRagdoll
               (MoreMountains_TopDownEngine_CharacterRagdollOnDeath_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMRagdoller_o *pMVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  MethodInfo *pMVar6;
  undefined1 auStack_68 [16];
  UnityEngine_GameObject_o *pUStack_58;
  undefined1 auStack_48 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_40;
  UnityEngine_GameObject_o *pUStack_38;
  undefined1 auStack_30 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_28;
  UnityEngine_GameObject_o *pUStack_20;
  
  auStack_48 = (undefined1  [8])0x0;
  pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_38 = (UnityEngine_GameObject_o *)0x0;
  auStack_30 = (undefined1  [8])0x0;
  pSStack_28 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_20 = (UnityEngine_GameObject_o *)0x0;
  pMVar1 = this->Ragdoller;
  if (pMVar1 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
    (pMVar1->fields).AllowBlending = false;
    pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
             this->ObjectsToDisableOnDeath;
    if (pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      pMVar6 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,pSVar2,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      auStack_48 = (undefined1  [8])auStack_68._0_8_;
      pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68._8_8_;
      pUStack_38 = pUStack_58;
      auStack_68._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_68._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
      while( true ) {
        bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                           _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                          );
        if (!bVar4) break;
        if (pUStack_38 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820adef6;
        pMVar6 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(pUStack_38,true);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,pMVar6);
      pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
               this->MonosToDisableOnDeath;
      if (pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
        pMVar6 = _Method_System_Collections_Generic_List<MonoBehaviour>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,pSVar2,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<MonoBehaviour>_GetEnumerator__);
        auStack_30 = (undefined1  [8])auStack_68._0_8_;
        pSStack_28 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68._8_8_;
        pUStack_20 = pUStack_58;
        auStack_68._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_68._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30;
        while( true ) {
          bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_30,
                             _Method_System_Collections_Generic_List_Enumerator<MonoBehaviour>_MoveNext__
                            );
          if (!bVar4) break;
          if (pUStack_20 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820adf02;
          pMVar6 = (MethodInfo *)0x0;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUStack_20,true);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30,
                   _Method_System_Collections_Generic_List_Enumerator<MonoBehaviour>_Dispose__,
                   pMVar6);
        pMVar1 = this->Ragdoller;
        if (pMVar1 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pMVar1);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__set_parentInternal
                      (pUVar5,this->_initialParent);
            pMVar1 = this->Ragdoller;
            if (pMVar1 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
              MoreMountains_Tools_MMRagdoller__set_Ragdolling(pMVar1,false);
              pMVar1 = this->Ragdoller;
              if (pMVar1 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
                pUVar5 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pMVar1);
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  auStack_68._0_8_ = *(undefined8 *)&this->_initialPosition.fields;
                  auStack_68._8_4_ = this->_initialPosition.fields.z;
                  UnityEngine_Transform__set_localPosition
                            (pUVar5,(UnityEngine_Vector3_o *)auStack_68);
                  pMVar1 = this->Ragdoller;
                  if (pMVar1 != (MoreMountains_Tools_MMRagdoller_o *)0x0) {
                    pUVar5 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pMVar1);
                    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                      auStack_68._0_8_ = *(undefined8 *)&this->_initialRotation.fields;
                      auStack_68._8_4_ = this->_initialRotation.fields.z;
                      auStack_68._12_4_ = this->_initialRotation.fields.w;
                      UnityEngine_Transform__set_localRotation
                                (pUVar5,(UnityEngine_Quaternion_o *)auStack_68);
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
  FUN_18044fdc0();
code_r0x0001820adef6:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820adf02:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20ad680


void MoreMountains_TopDownEngine_CharacterRagdollOnDeath__OnDestroy
               (MoreMountains_TopDownEngine_CharacterRagdollOnDeath_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *source;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar6 = (pMVar1->fields).OnDeath;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar6,pSVar4);
    pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    pMVar6 = pMVar8;
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar7 = pMVar8;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar7 = pMVar5;
      }
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnDeath = pMVar7;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnDeath,pMVar6);
    pMVar1 = this->_health;
    if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      source = (pMVar1->fields).OnRevive;
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)source,pSVar4);
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar1->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      }
      else {
        pMVar5 = pMVar8;
        if ((MoreMountains_TopDownEngine_Health_OnReviveDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
          pMVar5 = pMVar6;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pMVar1->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)pMVar5;
        if ((MoreMountains_TopDownEngine_Health_OnReviveDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
          pMVar8 = pMVar6;
        }
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar1->fields).OnRevive,pMVar8);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20adf10


void MoreMountains_TopDownEngine_CharacterRagdollOnDeath___ctor
               (MoreMountains_TopDownEngine_CharacterRagdollOnDeath_o *__this,MethodInfo *method)

{
  this->ForceMultiplier = 10000.0;
  return;
}


