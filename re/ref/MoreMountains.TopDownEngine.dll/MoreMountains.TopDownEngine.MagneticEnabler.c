// RVA 0x20d9c10


void MoreMountains_TopDownEngine_MagneticEnabler__Initialization
               (MoreMountains_TopDownEngine_MagneticEnabler_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Collider2D_o *pUVar4;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = (UnityEngine_Collider2D_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
    this->_collider2D = pUVar4;
    func_0x00018044ee10(&this->_collider2D);
    x = (UnityEngine_Object_o *)this->_collider2D;
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar4 = this->_collider2D;
    if (pUVar4 != (UnityEngine_Collider2D_o *)0x0) {
      if (cRam0000000184bf5991 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Collider2D>__,
                      1,0);
        cRam0000000184bf5991 = '\x01';
      }
      if (pUVar4 != (UnityEngine_Collider2D_o *)0x0) {
        lVar1 = (pUVar4->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar4);
        }
        if (pcRam0000000184bf59a8 == (code *)0x0) {
          pcRam0000000184bf59a8 = (code *)FUN_18044fe30(&UNK_183aea8e0);
        }
                                                (*pcRam0000000184bf59a8)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d9cd0


void MoreMountains_TopDownEngine_MagneticEnabler__OnTriggerEnterInternal
               (MoreMountains_TopDownEngine_MagneticEnabler_o *__this,
               UnityEngine_GameObject_o *colliding,MethodInfo *method)

{
  UnityEngine_LayerMask_o mask;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int32_t layer;
  MoreMountains_TopDownEngine_Magnetic_o *pMVar4;
  UnityEngine_Transform_o *pUVar5;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be73bb == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<int>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<int>_get_Current__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Magnetic>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73bb = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if (colliding == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820d9f4e;
  mask.fields.m_Mask = (UnityEngine_LayerMask_Fields)this->TargetLayerMask.fields.m_Mask;
  layer = UnityEngine_GameObject__get_layer(colliding);
  bVar2 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,layer);
  if (bVar2) {
    pMVar4 = (MoreMountains_TopDownEngine_Magnetic_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (colliding,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Magnetic>__
                       );
    this->_magnetic = pMVar4;
    func_0x00018044ee10(&this->_magnetic);
    pMVar4 = this->_magnetic;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar2) {
      pMVar4 = this->_magnetic;
      if (pMVar4 != (MoreMountains_TopDownEngine_Magnetic_o *)0x0) {
        if ((pMVar4->fields).MagneticTypeID != 0) {
          __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      this->MagneticTypeIDs;
          if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto code_r0x0001820d9f4e;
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
          while (bVar3 = System_Collections_Generic_List_Enumerator<Color32>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                                    _Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                   ), bVar3) {
            pMVar4 = this->_magnetic;
            if (pMVar4 == (MoreMountains_TopDownEngine_Magnetic_o *)0x0) goto code_r0x0001820d9f54;
            if ((int)pIStack_18 == (pMVar4->fields).MagneticTypeID) {
              bVar2 = true;
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<int>_Dispose__,method_00);
          if (!bVar2) {
            return;
          }
        }
        if (this->OverrideFollowAcceleration != false) {
          pMVar4 = this->_magnetic;
          if (pMVar4 == (MoreMountains_TopDownEngine_Magnetic_o *)0x0) goto code_r0x0001820d9f4e;
          (pMVar4->fields).FollowAcceleration = this->FollowAcceleration;
        }
        if (this->OverrideFollowPositionSpeed != false) {
          pMVar4 = this->_magnetic;
          if (pMVar4 == (MoreMountains_TopDownEngine_Magnetic_o *)0x0) goto code_r0x0001820d9f4e;
          (pMVar4->fields).FollowPositionSpeed = this->FollowPositionSpeed;
        }
        pMVar4 = this->_magnetic;
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pMVar4 != (MoreMountains_TopDownEngine_Magnetic_o *)0x0) {
          (*(pMVar4->klass->vtable)._20_SetTarget.methodPtr)
                    (pMVar4,pUVar5,(pMVar4->klass->vtable)._20_SetTarget.method);
          pMVar4 = this->_magnetic;
          if (pMVar4 != (MoreMountains_TopDownEngine_Magnetic_o *)0x0) {
            (*(pMVar4->klass->vtable)._19_StartFollowing.methodPtr)
                      (pMVar4,(pMVar4->klass->vtable)._19_StartFollowing.method);
            return;
          }
        }
      }
code_r0x0001820d9f4e:
      FUN_18044fdc0();
code_r0x0001820d9f54:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}


// RVA 0x20d9f60


void MoreMountains_TopDownEngine_MagneticEnabler___ctor
               (MoreMountains_TopDownEngine_MagneticEnabler_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     PlayerLayerMask);
  this->TargetLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->FollowPositionSpeed = 5.0;
  this->FollowAcceleration = 0.75;
  return;
}


