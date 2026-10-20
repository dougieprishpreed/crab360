// RVA 0x2001fd0


bool UnityEngine_Rendering_VolumeProfile__get_isDirty
               (Sirenix_OdinInspector_ButtonAttribute_o *__this,MethodInfo *method)

{
  return this->Icon != 0;
}


// RVA 0x2001fe0


void MoreMountains_Tools_MMRagdoller__set_Ragdolling
               (MoreMountains_Tools_MMRagdoller_o *__this,bool value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UnityEngine_Behaviour_o *pUVar6;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar7;
  Il2CppObject *pIVar8;
  bool bVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Animator_o *pUVar13;
  undefined7 in_register_00000011;
  int32_t iVar14;
  MethodInfo *method_00;
  System_Collections_Generic_HashSet_int__o *pSVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_b0;
  undefined8 uStack_a0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_98;
  undefined1 auStack_90 [16];
  Il2CppObject *pIStack_80;
  undefined1 auStack_78 [8];
  void *pvStack_70;
  Il2CppObject *pIStack_68;
  
  if (cRam0000000184be6ca1 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_get_Current__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RagdollBodyPart>_GetEnumerator__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMAnimatorExtensions_TypeInfo);
    cRam0000000184be6ca1 = '\x01';
  }
  auStack_78 = (undefined1  [8])0x0;
  pvStack_70 = (void *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  iVar5 = this->CurrentState;
  if (value) {
    if (iVar5 != 0) {
      return;
    }
    (*(__this->klass->vtable)._7_SetIsKinematic.methodPtr)(__this);
    pUVar6 = (UnityEngine_Behaviour_o *)this->_animator;
    if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(pUVar6,false);
      this->CurrentState = 1;
      pUVar13 = this->_animator;
      iVar14 = this->_getUpFromBackAnimationParameter;
      pSVar15 = this->_animatorParameters;
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                (pUVar13,iVar14,false,pSVar15,true);
      pSVar15 = this->_animatorParameters;
      bVar9 = false;
      iVar14 = this->_getUpFromBellyAnimationParameter;
      pUVar13 = this->_animator;
code_r0x000182002366:
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                (pUVar13,iVar14,bVar9,pSVar15,true);
      return;
    }
  }
  else {
    if (iVar5 != 1) {
      return;
    }
    (*(__this->klass->vtable)._7_SetIsKinematic.methodPtr)(__this,CONCAT71(in_register_00000011,1));
    fVar16 = UnityEngine_Time__get_time();
    this->_ragdollingEndTimestamp = fVar16;
    pUVar6 = (UnityEngine_Behaviour_o *)this->_animator;
    if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(pUVar6,true);
      this->CurrentState = -(uint)(this->AllowBlending != false) & 2;
      __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                  this->_bodyparts;
      if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
        method_00 = _Method_System_Collections_Generic_List<RagdollBodyPart>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_90,__this_00,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<RagdollBodyPart>_GetEnumerator__);
        auStack_78 = (undefined1  [8])auStack_90._0_8_;
        pvStack_70 = (void *)auStack_90._8_8_;
        pIStack_68 = pIStack_80;
        uStack_a0 = 0;
        pSStack_98 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78;
        while (bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,
                                  _Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_MoveNext__
                                 ), pIVar8 = pIStack_68, bVar9) {
          if (pIStack_68 == (Il2CppObject *)0x0) goto code_r0x00018200243a;
          if (pIStack_68[1].klass == (Il2CppClass *)0x0) goto code_r0x000182002435;
          pUVar10 = UnityEngine_Transform__get_rotation
                              ((UnityEngine_Quaternion_o *)auStack_90,
                               (UnityEngine_Transform_o *)pIStack_68[1].klass);
          fVar16 = (pUVar10->fields).y;
          fVar1 = (pUVar10->fields).z;
          fVar2 = (pUVar10->fields).w;
          *(float *)((longlong)&pIVar8[2].klass + 4) = (pUVar10->fields).x;
          *(float *)&pIVar8[2].monitor = fVar16;
          *(float *)((longlong)&pIVar8[2].monitor + 4) = fVar1;
          *(float *)&pIVar8[3].klass = fVar2;
          if (pIVar8[1].klass == (Il2CppClass *)0x0) goto code_r0x00018200242f;
          method_00 = (MethodInfo *)0x0;
          pUVar11 = UnityEngine_Transform__get_position
                              (&UStack_b0,(UnityEngine_Transform_o *)pIVar8[1].klass);
          fVar16 = (pUVar11->fields).z;
          pIVar8[1].monitor = *(void **)&pUVar11->fields;
          *(float *)&pIVar8[2].klass = fVar16;
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
                   _Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_Dispose__,
                   method_00);
        pUVar13 = this->_animator;
        if ((pUVar13 != (UnityEngine_Animator_o *)0x0) &&
           (pUVar12 = UnityEngine_Animator__GetBoneTransform(pUVar13,0x13),
           pUVar12 != (UnityEngine_Transform_o *)0x0)) {
          pUVar11 = UnityEngine_Transform__get_position(&UStack_b0,pUVar12);
          pUVar13 = this->_animator;
          if (pUVar13 != (UnityEngine_Animator_o *)0x0) {
            fVar16 = (pUVar11->fields).x;
            fVar1 = (pUVar11->fields).y;
            fVar2 = (pUVar11->fields).z;
            pUVar12 = UnityEngine_Animator__GetBoneTransform(pUVar13,0x14);
            if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_position(&UStack_b0,pUVar12);
              fVar3 = (pUVar11->fields).y;
              fVar4 = (pUVar11->fields).z;
              this->_ragdolledFeetPosition.fields.x =
                   (fVar16 + (pUVar11->fields).x) * 0.5;
              this->_ragdolledFeetPosition.fields.y = (fVar1 + fVar3) * 0.5;
              this->_ragdolledFeetPosition.fields.z = (fVar2 + fVar4) * 0.5;
              pUVar13 = this->_animator;
              if ((pUVar13 != (UnityEngine_Animator_o *)0x0) &&
                 (pUVar12 = UnityEngine_Animator__GetBoneTransform(pUVar13,10),
                 pUVar12 != (UnityEngine_Transform_o *)0x0)) {
                pUVar11 = UnityEngine_Transform__get_position(&UStack_b0,pUVar12);
                fVar16 = (pUVar11->fields).z;
                fVar1 = (pUVar11->fields).y;
                this->_ragdolledHeadPosition.fields.x = (pUVar11->fields).x;
                this->_ragdolledHeadPosition.fields.y = fVar1;
                this->_ragdolledHeadPosition.fields.z = fVar16;
                pUVar13 = this->_animator;
                if ((pUVar13 != (UnityEngine_Animator_o *)0x0) &&
                   (pUVar12 = UnityEngine_Animator__GetBoneTransform(pUVar13,0),
                   pUVar12 != (UnityEngine_Transform_o *)0x0)) {
                  pUVar11 = UnityEngine_Transform__get_position
                                      (&UStack_b0,pUVar12);
                  fVar16 = (pUVar11->fields).z;
                  fVar1 = (pUVar11->fields).y;
                  this->_ragdolledHipPosition.fields.x = (pUVar11->fields).x;
                  this->_ragdolledHipPosition.fields.y = fVar1;
                  this->_ragdolledHipPosition.fields.z = fVar16;
                  pUVar13 = this->_animator;
                  if ((pUVar13 != (UnityEngine_Animator_o *)0x0) &&
                     (pUVar12 = UnityEngine_Animator__GetBoneTransform(pUVar13,0),
                     pUVar12 != (UnityEngine_Transform_o *)0x0)) {
                    pUVar11 = UnityEngine_Transform__get_forward
                                        (&UStack_b0,pUVar12);
                    pUVar13 = this->_animator;
                    pSVar15 = this->_animatorParameters;
                    if (0.0 < (pUVar11->fields).y) {
                      iVar14 = this->_getUpFromBackAnimationParameter;
                    }
                    else {
                      iVar14 = this->_getUpFromBellyAnimationParameter;
                    }
                    if (*(int *)&(MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->_2).field_0x1c
                        == 0) {
                      func_0x00018044fe60();
                    }
                    bVar9 = true;
                    goto code_r0x000182002366;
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
code_r0x00018200242f:
  FUN_18044fdc0();
code_r0x000182002435:
  FUN_18044fdc0();
code_r0x00018200243a:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}


// RVA 0x2001720


void MoreMountains_Tools_MMRagdoller__Initialization
               (MoreMountains_Tools_MMRagdoller_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  System_Configuration_ConfigurationCollectionAttribute_c *__this_01;
  UnityEngine_Component_c *pUVar2;
  code *pcVar3;
  Il2CppType *pIVar4;
  bool bVar5;
  System_Type_o *pSVar6;
  UnityEngine_Component_array *pUVar7;
  System_Collections_Generic_List_Component__o *__this_02;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Object_o *x;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar9;
  UnityEngine_Transform_o *x_00;
  UnityEngine_Transform_o *y;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_03;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar10;
  UnityEngine_Animator_o *pUVar11;
  uint uVar12;
  MethodInfo *method_00;
  
  if (cRam0000000184be6ca2 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMRagdollerIgnore>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Animator>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Component>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RagdollBodyPart>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Component>_ToArray__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Component>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Component>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_RagdollBodyPart_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Rigidbody_var);
    il2cpp_init_metadata(&UnityEngine_Transform_var);
    il2cpp_init_metadata(&UnityEngine_Transform_TypeInfo);
    cRam0000000184be6ca2 = '\x01';
  }
  pIVar4 = UnityEngine_Rigidbody_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
  pUVar7 = UnityEngine_Component__GetComponentsInChildren
                     ((UnityEngine_Component_o *)__this,pSVar6);
  this->_rigidbodies = pUVar7;
  func_0x00018044ee10(&this->_rigidbodies,pUVar7);
  __this_02 = (System_Collections_Generic_List_Component__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Component>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<Component>__ctor__);
  this->_rigidbodiesTempList = __this_02;
  func_0x00018044ee10(&this->_rigidbodiesTempList);
  pUVar7 = this->_rigidbodies;
  if (pUVar7 != (UnityEngine_Component_array *)0x0) {
    for (uVar12 = 0; (int)uVar12 < (int)pUVar7->max_length; uVar12 = uVar12 + 1) {
      if ((uint)pUVar7->max_length <= uVar12) goto code_r0x000182001b4c;
      if (pUVar7->m_Items[(int)uVar12] == (UnityEngine_Component_o *)0x0) goto code_r0x000182001b46;
      pUVar8 = UnityEngine_Component__get_gameObject(pUVar7->m_Items[(int)uVar12])
      ;
      x = (UnityEngine_Object_o *)
          MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                    (pUVar8,
                     _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMRagdollerIgnore>__
                    );
      bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        if (this->_rigidbodiesTempList ==
            (System_Collections_Generic_List_Component__o *)0x0) goto code_r0x000182001b46;
        FUN_1800036f0();
      }
    }
    this->_rigidbodies = (UnityEngine_Component_array *)0x0;
    func_0x00018044ee10(&this->_rigidbodies,0);
    __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                this->_rigidbodiesTempList;
    if (__this_00 !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      pUVar9 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                         (__this_00,_Method_System_Collections_Generic_List<Component>_ToArray__);
      this->_rigidbodies = (UnityEngine_Component_array *)pUVar9;
      func_0x00018044ee10(&this->_rigidbodies);
      (*(__this->klass->vtable)._7_SetIsKinematic.methodPtr)(__this);
      pIVar4 = UnityEngine_Transform_var;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
      pUVar7 = UnityEngine_Component__GetComponentsInChildren
                         ((UnityEngine_Component_o *)__this,pSVar6);
      if (pUVar7 != (UnityEngine_Component_array *)0x0) {
        for (uVar12 = 0; (int)uVar12 < (int)pUVar7->max_length; uVar12 = uVar12 + 1) {
          if ((uint)pUVar7->max_length <= uVar12) {
code_r0x000182001b4c:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_01 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                      pUVar7->m_Items[(int)uVar12];
          if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0)
          goto code_r0x000182001b46;
          x_00 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01);
          y = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
          method_00 = (MethodInfo *)0x0;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)y);
          if (bVar5) {
            __this_03 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                        func_0x00018044fd60(MoreMountains_Tools_RagdollBodyPart_TypeInfo);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      (__this_03,(System_Type_o *)0x0,method_00);
            if (__this_03 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0)
            goto code_r0x000182001b46;
            pUVar2 = (UnityEngine_Component_c *)(__this_01->_1).image;
            bVar1 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
            if (((pUVar2->_2).naturalAligment < bVar1) ||
               ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            pSVar10 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            if (bVar5) {
              pSVar10 = __this_01;
            }
            __this_03[1].klass = pSVar10;
            pUVar2 = (UnityEngine_Component_c *)(__this_01->_1).image;
            bVar1 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
            if (((pUVar2->_2).naturalAligment < bVar1) ||
               ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            pSVar10 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            if (bVar5) {
              pSVar10 = __this_01;
            }
            func_0x00018044ee10(__this_03 + 1,pSVar10);
            if (this->_bodyparts ==
                (System_Collections_Generic_List_RagdollBodyPart__o *)0x0)
            goto code_r0x000182001b46;
            FUN_1800036f0();
          }
        }
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          pUVar11 = (UnityEngine_Animator_o *)
                    UnityEngine_GameObject__GetComponent<object>
                              (pUVar8,_Method_UnityEngine_GameObject_GetComponent<Animator>__);
          this->_animator = pUVar11;
          func_0x00018044ee10(&this->_animator,pUVar11);
          (*(__this->klass->vtable)._6_RegisterAnimatorParameters.methodPtr)
                    (__this,(__this->klass->vtable)._6_RegisterAnimatorParameters.method);
          this->_initialized = true;
          return;
        }
      }
    }
  }
code_r0x000182001b46:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2001ba0


void MoreMountains_Tools_MMRagdoller__RegisterAnimatorParameters
               (MoreMountains_Tools_MMRagdoller_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_HashSet_int__o *pSVar5;
  
  pSVar5 = (System_Collections_Generic_HashSet_int__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<int>_TypeInfo);
  System_Collections_Generic_HashSet<int>___ctor
            (pSVar5,_Method_System_Collections_Generic_HashSet<int>__ctor__);
  this->_animatorParameters = pSVar5;
  func_0x00018044ee10(&this->_animatorParameters);
  iVar4 = UnityEngine_Animator__StringToHash(_Str_GetUpFromBack);
  this->_getUpFromBackAnimationParameter = iVar4;
  iVar4 = UnityEngine_Animator__StringToHash(_Str_GetUpFromBelly);
  x = (UnityEngine_Object_o *)this->_animator;
  this->_getUpFromBellyAnimationParameter = iVar4;
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pUVar1 = this->_animator;
    bVar3 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                      (pUVar1,_Str_GetUpFromBack,4);
    if (bVar3) {
      pSVar5 = this->_animatorParameters;
      if (pSVar5 == (System_Collections_Generic_HashSet_int__o *)0x0) goto code_r0x000182001d4c;
      System_Collections_Generic_HashSet<int>__System_Collections_Generic_ICollection<T>_Add
                (pSVar5,this->_getUpFromBackAnimationParameter,
                 _Method_System_Collections_Generic_HashSet<int>_Add__);
    }
    pUVar1 = this->_animator;
    bVar3 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                      (pUVar1,_Str_GetUpFromBelly,4);
    if (bVar3) {
      pSVar5 = this->_animatorParameters;
      if (pSVar5 == (System_Collections_Generic_HashSet_int__o *)0x0) {
code_r0x000182001d4c:
        /*NullRef*/ THROW();
        return;
      }
      System_Collections_Generic_HashSet<int>__System_Collections_Generic_ICollection<T>_Add
                (pSVar5,this->_getUpFromBellyAnimationParameter,
                 _Method_System_Collections_Generic_HashSet<int>_Add__);
    }
  }
  return;
}


// RVA 0x2001d60


void MoreMountains_Tools_MMRagdoller__SetIsKinematic
               (MoreMountains_Tools_MMRagdoller_o *__this,bool isKinematic,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Component_array *pUVar2;
  UnityEngine_Component_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *x;
  UnityEngine_Transform_o *y;
  UnityEngine_Component_o *pUVar5;
  uint uVar6;
  
  pUVar2 = this->_rigidbodies;
  if (pUVar2 != (UnityEngine_Component_array *)0x0) {
    uVar6 = 0;
    do {
      if ((int)pUVar2->max_length <= (int)uVar6) {
        return;
      }
      if ((uint)pUVar2->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pUVar2->m_Items[(int)uVar6];
      if (__this_00 == (UnityEngine_Component_o *)0x0) break;
      x = UnityEngine_Component__get_transform(__this_00);
      y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
      if (bVar4) {
        bVar1 = (UnityEngine_Rigidbody_TypeInfo->_2).naturalAligment;
        if (((__this_00->klass->_2).naturalAligment < bVar1) ||
           ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Rigidbody_TypeInfo)) break;
        pUVar5 = (UnityEngine_Component_o *)0x0;
        if ((__this_00->klass->_2).typeHierarchy
            [(ulonglong)(UnityEngine_Rigidbody_TypeInfo->_2).naturalAligment - 1] ==
            (Il2CppClass *)UnityEngine_Rigidbody_TypeInfo) {
          pUVar5 = __this_00;
        }
        UnityEngine_Rigidbody__set_detectCollisions
                  ((UnityEngine_Rigidbody_o *)pUVar5,!isKinematic);
        bVar1 = (UnityEngine_Rigidbody_TypeInfo->_2).naturalAligment;
        if (((__this_00->klass->_2).naturalAligment < bVar1) ||
           ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Rigidbody_TypeInfo)) break;
        pUVar5 = (UnityEngine_Component_o *)0x0;
        if ((__this_00->klass->_2).typeHierarchy
            [(ulonglong)(UnityEngine_Rigidbody_TypeInfo->_2).naturalAligment - 1] ==
            (Il2CppClass *)UnityEngine_Rigidbody_TypeInfo) {
          pUVar5 = __this_00;
        }
        UnityEngine_Rigidbody__set_isKinematic
                  ((UnityEngine_Rigidbody_o *)pUVar5,isKinematic);
      }
      uVar6 = uVar6 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2000ad0


void MoreMountains_Tools_MMRagdoller__ForceRigidbodiesToSleep
               (MoreMountains_Tools_MMRagdoller_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Component_array *pUVar2;
  UnityEngine_Component_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *x;
  UnityEngine_Transform_o *y;
  UnityEngine_Component_o *__this_01;
  uint uVar5;
  
  pUVar2 = this->_rigidbodies;
  if (pUVar2 != (UnityEngine_Component_array *)0x0) {
    uVar5 = 0;
    do {
      if ((int)pUVar2->max_length <= (int)uVar5) {
        return;
      }
      if ((uint)pUVar2->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pUVar2->m_Items[(int)uVar5];
      if (__this_00 == (UnityEngine_Component_o *)0x0) break;
      x = UnityEngine_Component__get_transform(__this_00);
      y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
      if (bVar4) {
        bVar1 = (UnityEngine_Rigidbody_TypeInfo->_2).naturalAligment;
        if (((__this_00->klass->_2).naturalAligment < bVar1) ||
           ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Rigidbody_TypeInfo)) break;
        __this_01 = (UnityEngine_Component_o *)0x0;
        if ((__this_00->klass->_2).typeHierarchy
            [(ulonglong)(UnityEngine_Rigidbody_TypeInfo->_2).naturalAligment - 1] ==
            (Il2CppClass *)UnityEngine_Rigidbody_TypeInfo) {
          __this_01 = __this_00;
        }
        UnityEngine_Rigidbody__Sleep((UnityEngine_Rigidbody_o *)__this_01);
      }
      uVar5 = uVar5 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2001b60


void MoreMountains_Tools_MMRagdoller__LateUpdate
               (MoreMountains_Tools_MMRagdoller_o *__this,MethodInfo *method)

{
  if ((this->CurrentState == 0) && (this->ForceSleep != false)) {
    (*(__this->klass->vtable)._8_ForceRigidbodiesToSleep.methodPtr)
              (__this,(__this->klass->vtable)._8_ForceRigidbodiesToSleep.method);
  }
                                          (*(__this->klass->vtable)._10_HandleBlending.methodPtr)
            (__this,(__this->klass->vtable)._10_HandleBlending.method);
  return;
}


// RVA 0x2001050


void MoreMountains_Tools_MMRagdoller__HandleBlending
               (MoreMountains_Tools_MMRagdoller_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  float fVar7;
  UnityEngine_Animator_o *pUVar8;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar9;
  code *pcVar10;
  Il2CppObject *pIVar11;
  bool bVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Quaternion_o *pUVar15;
  ulonglong *puVar16;
  undefined8 *puVar17;
  MethodInfo *method_00;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Quaternion_o UStack_138;
  undefined1 auStack_128 [16];
  UnityEngine_Quaternion_o UStack_118;
  UnityEngine_Quaternion_Fields UStack_108;
  undefined1 auStack_f8 [8];
  void *pvStack_f0;
  Il2CppObject *pIStack_e8;
  undefined1 auStack_e0 [16];
  Il2CppObject *pIStack_d0;
  UnityEngine_Quaternion_o aUStack_c0 [9];
  
  if (cRam0000000184be6ca6 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_get_Current__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RagdollBodyPart>_GetEnumerator__);
    il2cpp_init_metadata();
    cRam0000000184be6ca6 = '\x01';
  }
  UStack_148.fields.x = 0.0;
  UStack_148.fields.y = 0.0;
  UStack_148.fields.z = 0.0;
  UStack_118.fields.x = 0.0;
  UStack_118.fields.y = 0.0;
  UStack_118.fields._8_8_ = (ulonglong)(uint)UStack_118.fields.w << 0x20;
  auStack_f8 = (undefined1  [8])0x0;
  pvStack_f0 = (void *)0x0;
  pIStack_e8 = (Il2CppObject *)0x0;
  if (this->CurrentState == 2) {
    fVar18 = UnityEngine_Time__get_time();
    if (fVar18 <= this->_mecanimToGetUpTransitionTime +
                  this->_ragdollingEndTimestamp) {
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar14 = MoreMountains_Tools_MMRagdoller__GetRootPosition
                          ((UnityEngine_Vector3_o *)&UStack_138,__this);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820016fb;
      auStack_128._0_4_ = (pUVar14->fields).x;
      auStack_128._4_4_ = (pUVar14->fields).y;
      auStack_128._8_4_ = (pUVar14->fields).z;
      UnityEngine_Transform__set_position
                (pUVar13,(UnityEngine_Vector3_o *)auStack_128);
      UStack_148.fields.z =
           this->_ragdolledHeadPosition.fields.z -
           this->_ragdolledFeetPosition.fields.z;
      UStack_148.fields.y = 0.0;
      UStack_148.fields.x =
           this->_ragdolledHeadPosition.fields.x -
           this->_ragdolledFeetPosition.fields.x;
      pUVar8 = this->_animator;
      if ((pUVar8 == (UnityEngine_Animator_o *)0x0) ||
         (pUVar13 = UnityEngine_Animator__GetBoneTransform(pUVar8,5),
         pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820016fb;
      pUVar14 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_138,pUVar13);
      pUVar8 = this->_animator;
      if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820016fb;
      fVar18 = (pUVar14->fields).x;
      fVar1 = (pUVar14->fields).z;
      pUVar13 = UnityEngine_Animator__GetBoneTransform(pUVar8,6);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820016fb;
      pUVar14 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_138,pUVar13);
      fVar2 = (pUVar14->fields).z;
      fVar19 = (pUVar14->fields).x;
      pUVar8 = this->_animator;
      if ((pUVar8 == (UnityEngine_Animator_o *)0x0) ||
         (pUVar13 = UnityEngine_Animator__GetBoneTransform(pUVar8,10),
         pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820016fb;
      pUVar14 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_138,pUVar13);
      UStack_118.fields.z = (pUVar14->fields).z - (fVar1 + fVar2) * 0.5;
      UStack_118.fields.y = 0.0;
      UStack_118.fields.x = (pUVar14->fields).x - (fVar18 + fVar19) * 0.5;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820016fb;
      pUVar15 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)&UStack_108,pUVar13);
      fVar18 = (pUVar15->fields).x;
      fVar1 = (pUVar15->fields).y;
      fVar2 = (pUVar15->fields).z;
      fVar19 = (pUVar15->fields).w;
      puVar16 = (ulonglong *)FUN_18063e580(&UStack_138,&UStack_118,0);
      uVar6 = *puVar16;
      fVar7 = *(float *)(puVar16 + 1);
      puVar17 = (undefined8 *)FUN_18063e580(&UStack_138,&UStack_148,0);
      auStack_128._0_8_ = *puVar17;
      auStack_128._8_4_ = *(undefined4 *)(puVar17 + 1);
      UStack_148.fields._0_8_ = uVar6;
      UStack_148.fields.z = fVar7;
      pUVar15 = UnityEngine_Quaternion__FromToRotation
                          ((UnityEngine_Quaternion_o *)&UStack_108,&UStack_148,
                           (UnityEngine_Vector3_o *)auStack_128);
      fVar7 = (pUVar15->fields).x;
      fVar3 = (pUVar15->fields).y;
      fVar4 = (pUVar15->fields).z;
      fVar5 = (pUVar15->fields).w;
      UStack_138.fields.x = (fVar4 * fVar1 + fVar5 * fVar18 + fVar7 * fVar19) - fVar3 * fVar2;
      UStack_138.fields.y = (fVar7 * fVar2 + fVar5 * fVar1 + fVar3 * fVar19) - fVar4 * fVar18;
      UStack_138.fields.z = (fVar3 * fVar18 + fVar5 * fVar2 + fVar4 * fVar19) - fVar7 * fVar1;
      UStack_138.fields.w = ((fVar5 * fVar19 - fVar7 * fVar18) - fVar3 * fVar1) - fVar4 * fVar2;
      UnityEngine_Transform__set_rotation(pUVar13,&UStack_138);
    }
    fVar18 = UnityEngine_Time__get_time();
    fVar18 = 1.0 - ((fVar18 - this->_ragdollingEndTimestamp) -
                   this->_mecanimToGetUpTransitionTime) /
                   this->RagdollToMecanimBlendDuration;
    if (fVar18 < 0.0) {
      fVar18 = 0.0;
    }
    else if (1.0 < fVar18) {
      fVar18 = 1.0;
    }
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->_bodyparts;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x0001820016fb:
      FUN_18044fdc0();
code_r0x000182001701:
      FUN_18044fdc0();
code_r0x000182001707:
      FUN_18044fdc0();
code_r0x00018200170c:
      FUN_18044fdc0();
code_r0x000182001711:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    method_00 = _Method_System_Collections_Generic_List<RagdollBodyPart>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e0,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<RagdollBodyPart>_GetEnumerator__);
    auStack_f8 = (undefined1  [8])auStack_e0._0_8_;
    pvStack_f0 = (void *)auStack_e0._8_8_;
    pIStack_e8 = pIStack_d0;
    auStack_128._0_4_ = 0.0;
    auStack_128._4_4_ = 0.0;
    auStack_128._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_f8;
    while (bVar12 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_f8,
                               _Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_MoveNext__
                              ), pIVar11 = pIStack_e8, bVar12) {
      if (pIStack_e8 == (Il2CppObject *)0x0) goto code_r0x000182001711;
      pIVar9 = pIStack_e8[1].klass;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      method_00 = (MethodInfo *)0x0;
      bVar12 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pIVar9,(UnityEngine_Object_o *)pUVar13);
      if (bVar12) {
        pUVar8 = this->_animator;
        if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018200170c;
        pIVar9 = pIVar11[1].klass;
        pUVar13 = UnityEngine_Animator__GetBoneTransform(pUVar8,0);
        bVar12 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pIVar9,(UnityEngine_Object_o *)pUVar13);
        if (bVar12) {
          pIVar9 = pIVar11[1].klass;
          if (pIVar9 == (Il2CppClass *)0x0) goto code_r0x000182001701;
          pUVar14 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_138,
                               (UnityEngine_Transform_o *)pIVar9);
          fVar1 = (pUVar14->fields).x;
          fVar2 = (pUVar14->fields).y;
          UStack_148.fields.z = (pUVar14->fields).z;
          if (fVar18 < 0.0) {
            fVar19 = 0.0;
          }
          else {
            fVar19 = fVar18;
            if (1.0 < fVar18) {
              fVar19 = 1.0;
            }
          }
          UStack_148.fields.y =
               (*(float *)((longlong)&pIVar11[1].monitor + 4) - fVar2) * fVar19 + fVar2;
          UStack_148.fields.x = (*(float *)&pIVar11[1].monitor - fVar1) * fVar19 + fVar1;
          UStack_148.fields.z =
               (*(float *)&pIVar11[2].klass - UStack_148.fields.z) * fVar19 + UStack_148.fields.z;
          UnityEngine_Transform__set_position
                    ((UnityEngine_Transform_o *)pIVar9,&UStack_148);
        }
        pIVar9 = pIVar11[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto code_r0x000182001707;
        pUVar15 = UnityEngine_Transform__get_rotation
                            (aUStack_c0,(UnityEngine_Transform_o *)pIVar9);
        UStack_118.fields._0_8_ = *(ulonglong *)((longlong)&pIVar11[2].klass + 4);
        UStack_118.fields._8_8_ = *(longlong *)((longlong)&pIVar11[2].monitor + 4);
        UStack_108.x = (pUVar15->fields).x;
        UStack_108.y = (pUVar15->fields).y;
        UStack_108.z = (pUVar15->fields).z;
        UStack_108.w = (pUVar15->fields).w;
        pUVar15 = UnityEngine_Quaternion__Slerp
                            ((UnityEngine_Quaternion_o *)auStack_e0,
                             (UnityEngine_Quaternion_o *)&UStack_108,&UStack_118,fVar18);
        UStack_108.x = (pUVar15->fields).x;
        UStack_108.y = (pUVar15->fields).y;
        UStack_108.z = (pUVar15->fields).z;
        UStack_108.w = (pUVar15->fields).w;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_Transform__set_rotation
                  ((UnityEngine_Transform_o *)pIVar9,(UnityEngine_Quaternion_o *)&UStack_108);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_f8,
               _Method_System_Collections_Generic_List_Enumerator<RagdollBodyPart>_Dispose__,
               method_00);
    if (fVar18 == 0.0) {
      this->CurrentState = 0;
    }
  }
  return;
}


// RVA 0x2000c20


UnityEngine_Vector3_o *
MoreMountains_Tools_MMRagdoller__GetPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_Tools_MMRagdoller_o *__this,
          MethodInfo *method)

{
  float fVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_Rigidbody_o *__this_00;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_initialized == false) {
    (*(__this->klass->vtable)._5_Initialization.methodPtr)(__this);
  }
  pUVar2 = this->_animator;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    pUVar6 = UnityEngine_Animator__GetBoneTransform(pUVar2,0);
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      __this_00 = this->MainRigidbody;
      if (__this_00 != (UnityEngine_Rigidbody_o *)0x0) {
        pUVar7 = UnityEngine_Rigidbody__get_position(&UStack_18,__this_00);
code_r0x000182000cf2:
        fVar4 = (pUVar7->fields).y;
        fVar1 = (pUVar7->fields).z;
        (__return_storage_ptr__->fields).x = (pUVar7->fields).x;
        (__return_storage_ptr__->fields).y = fVar4;
        (__return_storage_ptr__->fields).z = fVar1;
        return __return_storage_ptr__;
      }
    }
    else {
      pUVar2 = this->_animator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        pUVar6 = UnityEngine_Animator__GetBoneTransform(pUVar2,0);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
          goto code_r0x000182000cf2;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar7 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar7;
}


// RVA 0x2000d20


UnityEngine_Vector3_o *
MoreMountains_Tools_MMRagdoller__GetRootPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_Tools_MMRagdoller_o *__this,
          MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Animator_o *pUVar5;
  UnityEngine_Rigidbody_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  UnityEngine_RaycastHit_Fields *pUVar11;
  bool bVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  undefined8 *puVar15;
  UnityEngine_RaycastHit_array *pUVar16;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector3Int_o *pUVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector3_Fields UStack_b8;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  UnityEngine_Ray_o UStack_98;
  undefined1 auStack_78 [16];
  UnityEngine_Tilemaps_TileBase_o *pUStack_68;
  uint32_t uStack_60;
  float fStack_5c;
  float fStack_58;
  undefined8 uStack_54;
  
  pUVar5 = this->_animator;
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  pUStack_68 = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  uStack_60 = 0;
  auStack_78._0_4_ = 0;
  auStack_78._4_4_ = 0;
  auStack_78._8_8_ = 0;
  fStack_5c = 0.0;
  fStack_58 = 0.0;
  uStack_54._0_4_ = 0.0;
  uStack_54._4_4_ = 0.0;
  if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x000182001037;
  pUVar13 = UnityEngine_Animator__GetBoneTransform(pUVar5,0);
  bVar12 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar12) {
    __this_00 = this->MainRigidbody;
    if (__this_00 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x000182001037;
    pUVar14 = UnityEngine_Rigidbody__get_position
                        ((UnityEngine_Vector3_o *)&UStack_c8,__this_00);
  }
  else {
    pUVar5 = this->_animator;
    if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x000182001037;
    pUVar13 = UnityEngine_Animator__GetBoneTransform(pUVar5,0);
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182001037;
    pUVar14 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_c8,pUVar13);
  }
  fVar19 = (pUVar14->fields).z;
  fVar21 = (pUVar14->fields).y;
  fVar20 = (pUVar14->fields).x;
  fVar2 = this->_ragdolledHipPosition.fields.x;
  fVar3 = this->_ragdolledHipPosition.fields.y;
  fVar4 = this->_ragdolledHipPosition.fields.z;
  pUVar13 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
    pUVar14 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_c8,pUVar13);
    fVar20 = (fVar2 - fVar20) + (pUVar14->fields).x;
    bVar12 = cRam0000000184be6d4c == '\0';
    fVar21 = (fVar3 - fVar21) + (pUVar14->fields).y;
    (__return_storage_ptr__->fields).z = (fVar4 - fVar19) + (pUVar14->fields).z;
    (__return_storage_ptr__->fields).x = fVar20;
    (__return_storage_ptr__->fields).y = fVar21;
    UStack_b8.z = (__return_storage_ptr__->fields).z;
    if (bVar12) {
      il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
      cRam0000000184be6d4c = '\x01';
    }
    UStack_b8.y = fVar21;
    UStack_b8.x = fVar20;
    pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_c8.x = (pUVar6->downVector).fields.x;
    UStack_c8.y = (pUVar6->downVector).fields.y;
    UStack_c8.z = (pUVar6->downVector).fields.z;
    puVar15 = (undefined8 *)FUN_18063e580(&UStack_98);
    fStack_a4 = *(float *)(puVar15 + 1);
    fStack_ac = (float)*puVar15;
    fStack_a8 = (float)((ulonglong)*puVar15 >> 0x20);
    UStack_98.fields.m_Direction.fields.x = fStack_ac;
    UStack_98.fields.m_Origin.fields.z = UStack_b8.z;
    UStack_98.fields.m_Direction.fields.z = fStack_a4;
    UStack_98.fields.m_Direction.fields.y = fStack_a8;
    UStack_98.fields.m_Origin.fields.x = UStack_b8.x;
    UStack_98.fields.m_Origin.fields.y = UStack_b8.y;
    pUVar16 = UnityEngine_Physics__RaycastAll(&UStack_98);
    (__return_storage_ptr__->fields).y = 0.0;
    if (pUVar16 != (UnityEngine_RaycastHit_array *)0x0) {
      uVar18 = 0;
      while( true ) {
        if ((int)pUVar16->max_length <= (int)uVar18) {
          return __return_storage_ptr__;
        }
        if ((uint)pUVar16->max_length <= uVar18) {
          FUN_18044fdb0();
          pcVar7 = (code *)swi(3);
          pUVar14 = (UnityEngine_Vector3_o *)(*pcVar7)();
          return pUVar14;
        }
        pUVar1 = pUVar16->m_Items + (int)uVar18;
        auStack_78._0_4_ = (pUVar1->fields).m_Point.fields.x;
        auStack_78._4_4_ = (pUVar1->fields).m_Point.fields.y;
        auStack_78._8_8_ = *(undefined8 *)&(pUVar1->fields).m_Point.fields.z;
        pUVar11 = &pUVar16->m_Items[(int)uVar18].fields;
        pUStack_68 = *(UnityEngine_Tilemaps_TileBase_o **)&(pUVar11->m_Normal).fields.y;
        uVar8 = pUVar11->m_FaceID;
        pUVar11 = &pUVar16->m_Items[(int)uVar18].fields;
        uVar9 = pUVar11->m_Distance;
        uVar10 = (pUVar11->m_UV).fields.x;
        uStack_54 = *(undefined8 *)&(pUVar11->m_UV).fields.y;
        uStack_60 = uVar8;
        fStack_5c = (float)uVar9;
        fStack_58 = (float)uVar10;
        pUVar13 = UnityEngine_RaycastHit__get_transform
                            ((UnityEngine_RaycastHit_o *)auStack_78);
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
        bVar12 = UnityEngine_Transform__IsChildOf(pUVar13,parent);
        if (!bVar12) {
          fVar19 = (__return_storage_ptr__->fields).y;
          pUVar17 = UnityEngine_Bounds__get_center
                              ((UnityEngine_Vector3Int_o *)&UStack_98,
                               (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_78);
          fVar21 = (float)(pUVar17->fields).m_Y;
          if (fVar19 <= fVar21) {
            fVar19 = fVar21;
          }
          (__return_storage_ptr__->fields).y = fVar19;
        }
        uVar18 = uVar18 + 1;
      }
    }
  }
code_r0x000182001037:
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pUVar14 = (UnityEngine_Vector3_o *)(*pcVar7)();
  return pUVar14;
}


// RVA 0x2001f30


void MoreMountains_Tools_MMRagdoller___ctor
               (MoreMountains_Tools_MMRagdoller_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RagdollBodyPart__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->RagdollToMecanimBlendDuration = 0.5;
  this->ForceSleep = true;
  this->AllowBlending = true;
  this->_mecanimToGetUpTransitionTime = 0.05;
  this->_ragdollingEndTimestamp = -3.4028235e+38;
  __this_00 = (System_Collections_Generic_List_RagdollBodyPart__o *)
              func_0x00018044fd60(System_Collections_Generic_List<RagdollBodyPart>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<RagdollBodyPart>__ctor__);
  this->_bodyparts = __this_00;
  func_0x00018044ee10(&this->_bodyparts,__this_00);
  return;
}


