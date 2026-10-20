// RVA 0x20d87b0


void MoreMountains_TopDownEngine_DashZone3D__Initialization
               (MoreMountains_TopDownEngine_DashZone3D_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Collider_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Collider_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
  ppUVar1 = &this->_collider;
  this->_collider = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20d88d0


void UnityEngine_UIElements_AtlasBase__InvokeRemovedFromPanel
               (Unity_Hierarchy_HierarchyNodeTypeHandlerBase_o *__this,
               Unity_Hierarchy_HierarchySearchQueryDescriptor_o *query,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._8_SearchBegin.methodPtr)
            (__this,query,(__this->klass->vtable)._8_SearchBegin.method);
  return;
}


// RVA 0x20d8920


void MoreMountains_TopDownEngine_DashZone3D__TestForDash
               (MoreMountains_TopDownEngine_DashZone3D_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  float *pfVar1;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  MoreMountains_TopDownEngine_CharacterDash3D_o *pMVar7;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar11;
  System_Collections_IEnumerator_o *routine;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (cRam0000000184be73a8 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDash3D>__);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73a8 = '\x01';
  }
  if ((this->_dashInProgress != false) || (this->DashAuthorized == false)) {
    return;
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
    pMVar6 = (MoreMountains_TopDownEngine_Character_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (pUVar5,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                       );
    this->_character = pMVar6;
    func_0x00018044ee10(&this->_character,pMVar6);
    pMVar6 = this->_character;
    if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pMVar7 = (MoreMountains_TopDownEngine_CharacterDash3D_o *)0x0;
    }
    else {
      pMVar7 = (MoreMountains_TopDownEngine_CharacterDash3D_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (pMVar6,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDash3D>__
                         );
    }
    this->_characterDash3D = pMVar7;
    func_0x00018044ee10(&this->_characterDash3D);
    pMVar7 = this->_characterDash3D;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      return;
    }
    pMVar6 = this->_character;
    if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pMVar8 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0;
    }
    else {
      pMVar8 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (pMVar6,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                         );
    }
    this->_characterOrientation3D = pMVar8;
    func_0x00018044ee10(&this->_characterOrientation3D);
    pMVar6 = this->_character;
    if (((pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
        (pUVar5 = (pMVar6->fields).CharacterModel, pUVar5 != (UnityEngine_GameObject_o *)0x0)) &&
       (pUVar9 = UnityEngine_GameObject__get_transform(pUVar5),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = UnityEngine_Transform__get_forward
                          ((UnityEngine_Vector3_o *)&UStack_18,pUVar9);
      UStack_28.x = (pUVar10->fields).x;
      UStack_28.y = (pUVar10->fields).y;
      UStack_28.z = (pUVar10->fields).z;
      pUVar10 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
      fVar12 = (pUVar10->fields).z;
      fVar3 = (pUVar10->fields).y;
      this->_direction1.fields.x = (pUVar10->fields).x;
      this->_direction1.fields.y = fVar3;
      this->_direction1.fields.z = fVar12;
      this->_direction1.fields.y = 0.0;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        pUVar10 = UnityEngine_Transform__get_forward
                            ((UnityEngine_Vector3_o *)&UStack_18,pUVar9);
        UStack_28.x = (pUVar10->fields).x;
        UStack_28.y = (pUVar10->fields).y;
        UStack_28.z = (pUVar10->fields).z;
        pUVar10 = UnityEngine_Vector3__Normalize
                            ((UnityEngine_Vector3_o *)&UStack_18,(UnityEngine_Vector3_o *)&UStack_28
                             );
        UStack_28.z = (pUVar10->fields).z;
        fVar12 = (pUVar10->fields).y;
        this->_direction2.fields.x = (pUVar10->fields).x;
        this->_direction2.fields.y = fVar12;
        this->_direction2.fields.z = UStack_28.z;
        this->_direction2.fields.y = 0.0;
        UStack_28.x = this->_direction2.fields.x;
        UStack_28.y = this->_direction2.fields.y;
        UStack_18.z = this->_direction1.fields.z;
        UStack_18.x = this->_direction1.fields.x;
        UStack_18.y = this->_direction1.fields.y;
        fVar12 = (float)FUN_18071c770(&UStack_18,&UStack_28);
        pfVar1 = &this->MaxFacingAngle;
        if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
          return;
        }
        pMVar6 = this->_character;
        if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pMVar11 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0;
        }
        else {
          pMVar11 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                    MoreMountains_TopDownEngine_Character__FindAbility<object>
                              (pMVar6,
                               _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                              );
        }
        this->_characterHandleWeapon = pMVar11;
        func_0x00018044ee10(&this->_characterHandleWeapon,pMVar11);
        routine = (System_Collections_IEnumerator_o *)
                  (*(__this->klass->vtable)._9_DashSequence.methodPtr)
                            (__this,(__this->klass->vtable)._9_DashSequence.method);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d8740


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_DashZone3D__DashSequence
          (MoreMountains_TopDownEngine_DashZone3D_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_DashZone3D_<DashSequence>d__26_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20d88f0


void MoreMountains_TopDownEngine_DashZone3D__SetColliderTrigger
               (MoreMountains_TopDownEngine_DashZone3D_o *__this,bool status,MethodInfo *method)

{
  UnityEngine_Collider_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_collider;
  if (obj == (UnityEngine_Collider_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf5bc1 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Collider>__,
                  CONCAT71(in_register_00000011,status),0);
    cRam0000000184bf5bc1 = '\x01';
  }
  if (obj != (UnityEngine_Collider_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5bd0 == (code *)0x0) {
      pcRam0000000184bf5bd0 = (code *)FUN_18044fe30(&UNK_183aebd70);
    }
                                            (*pcRam0000000184bf5bd0)(lVar1,status);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d8c00


void MoreMountains_TopDownEngine_DashZone3D___ctor
               (MoreMountains_TopDownEngine_DashZone3D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->DashDistance = 3.0;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
      if (1 < (uint)keys->max_length) {
        fVar2 = UStack_48.m_InWeight;
        fVar3 = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar4 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = fVar2;
        keys->m_Items[1].fields.m_OutWeight = fVar3;
        UStack_28._0_8_ = uVar4;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->DashCurve = __this_00;
        func_0x00018044ee10(&this->DashCurve);
        this->MaxFacingAngle = 90.0;
        this->TriggerResetDuration = 1.0;
        this->DashAuthorized = true;
        ExampleSceneManagerController___ctor
                  ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


