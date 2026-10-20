// RVA 0x20e7220


void MoreMountains_TopDownEngine_WeaponIKDisabler__Initialization
               (MoreMountains_TopDownEngine_WeaponIKDisabler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  float fVar3;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_T__o *__this_01;
  System_Object_array *pSVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  bool bVar9;
  uint32_t item;
  UnityEngine_GameObject_o *pUVar10;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar11;
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar12;
  UnityEngine_Animator_o *pUVar13;
  System_Collections_Generic_List_int__o *__this_02;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Quaternion_o *pUVar16;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  System_String_o *pSStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  System_String_o *pSStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pSStack_18 = (System_String_o *)0x0;
  pUVar10 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
    pMVar11 = (MoreMountains_TopDownEngine_WeaponAim_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (pUVar10,_Method_UnityEngine_GameObject_GetComponent<WeaponAim>__);
    this->_weaponAim = pMVar11;
    func_0x00018044ee10(&this->_weaponAim);
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      pMVar12 = (MoreMountains_TopDownEngine_WeaponIK_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (pUVar10,_Method_UnityEngine_GameObject_GetComponent<WeaponIK>__);
      this->_weaponIK = pMVar12;
      func_0x00018044ee10(&this->_weaponIK);
      pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        pUVar13 = (UnityEngine_Animator_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (pUVar10,_Method_UnityEngine_GameObject_GetComponent<Animator>__);
        this->_animator = pUVar13;
        func_0x00018044ee10(&this->_animator,pUVar13);
        __this_02 = (System_Collections_Generic_List_int__o *)
                    func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
                   _Method_System_Collections_Generic_List<int>__ctor__);
        this->_animationParametersHashes = __this_02;
        func_0x00018044ee10(&this->_animationParametersHashes,__this_02);
        __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                    this->AnimationParametersPreventingIK;
        if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
          method_00 = _Method_System_Collections_Generic_List<string>_GetEnumerator__;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<string>_GetEnumerator__);
          auStack_28 = (undefined1  [8])auStack_40._0_8_;
          pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
          pSStack_18 = pSStack_30;
          auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
          while (bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                                    _Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__
                                   ), bVar9) {
            item = UnityEngine_Animator__StringToHash(pSStack_18);
            lVar8 = _Method_System_Collections_Generic_List<int>_Add__;
            __this_01 = (System_Collections_Generic_List_T__o *)
                        this->_animationParametersHashes;
            if (__this_01 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001820e75c8;
            piVar1 = &(__this_01->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar4 = (__this_01->fields)._items;
            if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001820e75c3;
            uVar2 = (__this_01->fields)._size;
            method_00 = (MethodInfo *)(longlong)(int)uVar2;
            if (uVar2 < (uint)pSVar4->max_length) {
              (__this_01->fields)._size = uVar2 + 1;
              if ((uint)pSVar4->max_length <= uVar2) goto code_r0x0001820e75bd;
              *(uint32_t *)((longlong)pSVar4->m_Items + (longlong)method_00 * 4) = item;
            }
            else {
              method_00 = *(MethodInfo **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
              ;
              System_Collections_Generic_List<int>__AddWithResize
                        (__this_01,item,(MethodInfo_E798A0 *)method_00);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<string>_Dispose__,method_00)
          ;
          pUVar14 = this->WeaponAttachment;
          bVar9 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0);
          if (!bVar9) {
            return;
          }
          pUVar14 = this->WeaponAttachment;
          if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
            pUVar14 = UnityEngine_Transform__get_parent(pUVar14);
            this->_initialParent = pUVar14;
            func_0x00018044ee10(&this->_initialParent);
            pUVar14 = this->WeaponAttachment;
            if ((pUVar14 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar14 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar14),
               pUVar14 != (UnityEngine_Transform_o *)0x0)) {
              pUVar15 = UnityEngine_Transform__get_localPosition
                                  ((UnityEngine_Vector3_o *)auStack_40,pUVar14);
              fVar3 = (pUVar15->fields).z;
              fVar6 = (pUVar15->fields).y;
              this->_initialLocalPosition.fields.x = (pUVar15->fields).x;
              this->_initialLocalPosition.fields.y = fVar6;
              this->_initialLocalPosition.fields.z = fVar3;
              pUVar14 = this->WeaponAttachment;
              if ((pUVar14 != (UnityEngine_Transform_o *)0x0) &&
                 (pUVar14 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pUVar14),
                 pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                pUVar15 = UnityEngine_Transform__get_localScale
                                    ((UnityEngine_Vector3_o *)auStack_40,pUVar14);
                fVar3 = (pUVar15->fields).z;
                fVar6 = (pUVar15->fields).y;
                this->_initialLocalScale.fields.x = (pUVar15->fields).x;
                this->_initialLocalScale.fields.y = fVar6;
                this->_initialLocalScale.fields.z = fVar3;
                pUVar14 = this->WeaponAttachment;
                if ((pUVar14 != (UnityEngine_Transform_o *)0x0) &&
                   (pUVar14 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pUVar14),
                   pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                  pUVar16 = UnityEngine_Transform__get_localRotation
                                      ((UnityEngine_Quaternion_o *)auStack_40,pUVar14);
                  fVar3 = (pUVar16->fields).y;
                  fVar6 = (pUVar16->fields).z;
                  fVar7 = (pUVar16->fields).w;
                  this->_initialRotation.fields.x = (pUVar16->fields).x;
                  this->_initialRotation.fields.y = fVar3;
                  this->_initialRotation.fields.z = fVar6;
                  this->_initialRotation.fields.w = fVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001820e75bd:
  FUN_18044fdb0();
code_r0x0001820e75c3:
  FUN_18044fdc0();
code_r0x0001820e75c8:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


// RVA 0x20e75e0


void MoreMountains_TopDownEngine_WeaponIKDisabler__OnAnimatorIK
               (MoreMountains_TopDownEngine_WeaponIKDisabler_o *__this,int32_t layerIndex,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_WeaponIK_o *x_00;
  UnityEngine_Transform_o *x_01;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    x_00 = this->_weaponIK;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      x_01 = this->WeaponAttachment;
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x_01,(UnityEngine_Object_o *)0x0)
      ;
      if (!bVar2) {
        __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    this->_animationParametersHashes;
        if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          FUN_18044fdc0();
code_r0x0001820e7813:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (0 < (__this_00->fields)._size) {
          method_00 = _Method_System_Collections_Generic_List<int>_GetEnumerator__;
          System_Collections_Generic_List<Color32>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                     (MethodInfo_E468A0 *)
                     _Method_System_Collections_Generic_List<int>_GetEnumerator__);
          auStack_28 = (undefined1  [8])auStack_40._0_8_;
          pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
          pIStack_18 = pIStack_30;
          auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          bVar2 = false;
          auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
          while( true ) {
            bVar3 = System_Collections_Generic_List_Enumerator<Color32>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                               _Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
            if (!bVar3) break;
            __this_01 = this->_animator;
            if (__this_01 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820e7813;
            method_00 = (MethodInfo *)0x0;
            bVar3 = UnityEngine_Animator__GetBool(__this_01,(int32_t)pIStack_18);
            if (bVar3) {
              bVar2 = true;
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<int>_Dispose__,method_00);
          if (bVar2 != this->_shouldSetIKLast) {
            (*(__this->klass->vtable)._7_PreventIK.methodPtr)
                      (__this,(ulonglong)bVar2,(__this->klass->vtable)._7_PreventIK.method);
          }
          this->_shouldSetIKLast = bVar2;
        }
      }
    }
  }
  return;
}


// RVA 0x20e7820


void MoreMountains_TopDownEngine_WeaponIKDisabler__PreventIK
               (MoreMountains_TopDownEngine_WeaponIKDisabler_o *__this,bool status,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Quaternion_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  MoreMountains_TopDownEngine_WeaponIKDisabler_c *pMVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_Fields *value;
  undefined8 uVar8;
  MethodInfo *pMVar9;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Quaternion_Fields UStack_18;
  
  pMVar1 = this->_weaponIK;
  if (pMVar1 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820e7ae6;
  if (status) {
    (pMVar1->fields).AttachLeftHand = false;
    pMVar1 = this->_weaponIK;
    if (pMVar1 != (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) {
      (pMVar1->fields).AttachRightHand = false;
      pUVar5 = this->WeaponAttachment;
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar5);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_parentInternal
                    (pUVar5,this->WeaponAttachmentParentNoIK);
          if (this->FollowParentPosition != false) {
            pUVar5 = this->WeaponAttachment;
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar5);
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_28.x = (pUVar2->zeroVector).fields.x;
            UStack_28.y = (pUVar2->zeroVector).fields.y;
            UStack_28.z = (pUVar2->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition
                      (pUVar5,(UnityEngine_Vector3_o *)&UStack_28);
            pUVar5 = this->WeaponAttachment;
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            __this_00 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pUVar5);
            pUVar5 = this->WeaponAttachmentParentNoIK;
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar5);
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            pUVar7 = UnityEngine_Transform__get_localScale
                               ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
            if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            UStack_28.x = (pUVar7->fields).x;
            UStack_28.y = (pUVar7->fields).y;
            UStack_28.z = (pUVar7->fields).z;
            UnityEngine_Transform__set_localScale
                      (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
            pUVar5 = this->WeaponAttachment;
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar5);
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
            pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
            UStack_18.x = (pUVar3->identityQuaternion).fields.x;
            UStack_18.y = (pUVar3->identityQuaternion).fields.y;
            UStack_18.z = (pUVar3->identityQuaternion).fields.z;
            UStack_18.w = (pUVar3->identityQuaternion).fields.w;
            UnityEngine_Transform__set_localRotation
                      (pUVar5,(UnityEngine_Quaternion_o *)&UStack_18);
          }
          pMVar6 = __this->klass;
          uVar8 = 0;
          pMVar9 = (pMVar6->vtable)._8_EnableWeaponAim.method;
code_r0x0001820e7943:
                                                  (*(pMVar6->vtable)._8_EnableWeaponAim.methodPtr)(__this,uVar8,pMVar9);
          return;
        }
      }
    }
  }
  else {
    (pMVar1->fields).AttachLeftHand = true;
    pMVar1 = this->_weaponIK;
    if (pMVar1 != (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) {
      (pMVar1->fields).AttachRightHand = true;
      pUVar5 = this->WeaponAttachment;
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar5);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_parentInternal
                    (pUVar5,this->_initialParent);
          pUVar5 = this->WeaponAttachment;
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar5);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              UStack_28.z = this->_initialLocalPosition.fields.z;
              UStack_28.x = this->_initialLocalPosition.fields.x;
              UStack_28.y = this->_initialLocalPosition.fields.y;
              UnityEngine_Transform__set_localPosition
                        (pUVar5,(UnityEngine_Vector3_o *)&UStack_28);
              pUVar5 = this->WeaponAttachment;
              if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                pUVar5 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pUVar5);
                if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
                UStack_28.z = this->_initialLocalScale.fields.z;
                UStack_28.x = this->_initialLocalScale.fields.x;
                UStack_28.y = this->_initialLocalScale.fields.y;
                UnityEngine_Transform__set_localScale
                          (pUVar5,(UnityEngine_Vector3_o *)&UStack_28);
                pUVar5 = this->WeaponAttachment;
                if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
                pUVar5 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pUVar5);
                if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7ae6;
                UStack_18.x = this->_initialRotation.fields.x;
                UStack_18.y = this->_initialRotation.fields.y;
                UStack_18.z = this->_initialRotation.fields.z;
                UStack_18.w = this->_initialRotation.fields.w;
                value = &UStack_18;
                UnityEngine_Transform__set_localRotation
                          (pUVar5,(UnityEngine_Quaternion_o *)value);
                pMVar6 = __this->klass;
                uVar8 = CONCAT71((int7)((ulonglong)value >> 8),1);
                pMVar9 = (pMVar6->vtable)._8_EnableWeaponAim.method;
                goto code_r0x0001820e7943;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820e7ae6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e71f0


void MoreMountains_TopDownEngine_WeaponIKDisabler__EnableWeaponAim
               (MoreMountains_TopDownEngine_WeaponIKDisabler_o *__this,bool status,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  if (this->ControlWeaponAim == false) {
    return;
  }
  obj = this->_weaponAim;
  if (obj != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    if (DAT_184bf303b == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                    CONCAT71(in_register_00000011,status),0);
      DAT_184bf303b = '\x01';
    }
    if (obj != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      lVar1 = (obj->fields).super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3048 == (code *)0x0) {
        _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
      }
                                              (*_DAT_184bf3048)(lVar1,status);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e7af0


void MoreMountains_TopDownEngine_WeaponIKDisabler___ctor
               (MoreMountains_TopDownEngine_WeaponIKDisabler_o *__this,MethodInfo *method)

{
  this->_shouldSetIKLast = true;
  return;
}


