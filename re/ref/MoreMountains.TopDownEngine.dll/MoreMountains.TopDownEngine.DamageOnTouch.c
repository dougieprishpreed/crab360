// RVA 0x20b8630


void MoreMountains_TopDownEngine_DamageOnTouch__OnEnable
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_18;
  
  fVar5 = UnityEngine_Time__get_time();
  this->_startTime = fVar5;
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,pUVar3);
    fVar5 = (pUVar4->fields).z;
    fVar2 = (pUVar4->fields).y;
    this->_lastPosition.fields.x = (pUVar4->fields).x;
    this->_lastPosition.fields.y = fVar2;
    this->_lastPosition.fields.z = fVar5;
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(&UStack_18,pUVar3);
      fVar2 = (pUVar4->fields).y;
      fVar5 = (pUVar4->fields).z;
      this->_lastDamagePosition.fields.x = (pUVar4->fields).x;
      this->_lastDamagePosition.fields.y = fVar2;
      this->_lastDamagePosition.fields.z = fVar5;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b7f40


void MoreMountains_TopDownEngine_DamageOnTouch__OnDestroy
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  UnityEngine_Events_UnityEvent_Health__o *__this_00;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar2;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  code *pcVar5;
  System_Collections_Generic_List_object__o *__this_01;
  
  __this_00 = this->HitDamageableEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners
              ((UnityEngine_Events_UnityEventBase_o *)__this_00);
    pUVar2 = this->HitNonDamageableEvent;
    if (pUVar2 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                ((UnityEngine_Events_UnityEventBase_o *)pUVar2);
      pUVar2 = this->HitAnythingEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
        pUVar3 = (pUVar2->fields).super.m_Calls;
        if (pUVar3 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
          pSVar4 = (pUVar3->fields).m_RuntimeCalls;
          if (pSVar4 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
            length = (pSVar4->fields)._size;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar4->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
            }
            pSVar4 = (pUVar3->fields).m_PersistentCalls;
            __this_01 = (System_Collections_Generic_List_object__o *)
                        func_0x00018044fd60(
                                           System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                           );
            System_Collections_Generic_List<object>___ctor
                      (__this_01,(System_Collections_Generic_IEnumerable_T__o *)pSVar4,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            (pUVar3->fields).m_ExecutingCalls =
                 (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
            func_0x00018044ee10(&(pUVar3->fields).m_ExecutingCalls,__this_01);
            (pUVar3->fields).m_NeedsUpdate = false;
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b7070


void MoreMountains_TopDownEngine_DamageOnTouch__Initialization
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_Object_o *x;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  Il2CppObject *pIVar5;
  UnityEngine_GameObject_o **ppUVar6;
  ulonglong uVar7;
  
  x = (UnityEngine_Object_o *)this->_DamageOwner_k__BackingField;
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    ppUVar6 = &this->_DamageOwner_k__BackingField;
    this->_DamageOwner_k__BackingField = pUVar4;
  }
  else {
    (*(__this->klass->vtable)._9_InitializeIgnoreList.methodPtr)
              (__this,(__this->klass->vtable)._9_InitializeIgnoreList.method);
    (*(__this->klass->vtable)._7_GrabComponents.methodPtr)
              (__this,(__this->klass->vtable)._7_GrabComponents.method);
    (*(__this->klass->vtable)._13_InitalizeGizmos.methodPtr)
              (__this,(__this->klass->vtable)._13_InitalizeGizmos.method);
    (*(__this->klass->vtable)._8_InitializeColliders.methodPtr)
              (__this,(__this->klass->vtable)._8_InitializeColliders.method);
    (*(__this->klass->vtable)._10_InitializeFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._10_InitializeFeedbacks.method);
    this->_allowOnlyOneDamagePerInstance =
         (bool)(~(byte)((uint)this->TriggerFilter >> 7) & 1);
    pIVar5 = UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponentInParent<IDamageMitigatorProvider>__
                       );
    ppUVar6 = (UnityEngine_GameObject_o **)&this->_damageMitigatorProvider;
    this->_damageMitigatorProvider =
         (MoreMountains_TopDownEngine_IDamageMitigatorProvider_o *)pIVar5;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar3 = uVar2 == *puVar1;
      if (bVar3) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar3);
  }
  return;
}


// RVA 0x20b6d50


void MoreMountains_TopDownEngine_DamageOnTouch__GrabComponents
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar6;
  UnityEngine_BoxCollider_o *pUVar7;
  UnityEngine_SphereCollider_o *pUVar8;
  UnityEngine_BoxCollider2D_o *pUVar9;
  UnityEngine_CircleCollider2D_o *pUVar10;
  UnityEngine_PolygonCollider2D_o *pUVar11;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar5 = this->DamageTakenHealth;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar5 = (MoreMountains_TopDownEngine_Health_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Health>__);
    this->DamageTakenHealth = pMVar5;
    func_0x00018044ee10(&this->DamageTakenHealth,pMVar5);
  }
  pMVar6 = (MoreMountains_TopDownEngine_TopDownController_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<TopDownController>__);
  this->_topDownController = pMVar6;
  func_0x00018044ee10(&this->_topDownController,pMVar6);
  pUVar7 = (UnityEngine_BoxCollider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  this->_boxCollider = pUVar7;
  func_0x00018044ee10(&this->_boxCollider,pUVar7);
  pUVar8 = (UnityEngine_SphereCollider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<SphereCollider>__);
  this->_sphereCollider = pUVar8;
  func_0x00018044ee10(&this->_sphereCollider,pUVar8);
  pUVar9 = (UnityEngine_BoxCollider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
  this->_boxCollider2D = pUVar9;
  func_0x00018044ee10(&this->_boxCollider2D,pUVar9);
  pUVar10 = (UnityEngine_CircleCollider2D_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponent<CircleCollider2D>__);
  this->_circleCollider2D = pUVar10;
  func_0x00018044ee10(&this->_circleCollider2D,pUVar10);
  pUVar11 = (UnityEngine_PolygonCollider2D_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponent<PolygonCollider2D>__);
  this->_polygonCollider2D = pUVar11;
  func_0x00018044ee10(&this->_polygonCollider2D);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar3 = (pUVar12->fields).y;
    fVar1 = (pUVar12->fields).z;
    this->_lastDamagePosition.fields.x = (pUVar12->fields).x;
    this->_lastDamagePosition.fields.y = fVar3;
    this->_lastDamagePosition.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b7190


void MoreMountains_TopDownEngine_DamageOnTouch__InitializeColliders
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider2D_o *pUVar2;
  UnityEngine_BoxCollider_o *__this_00;
  UnityEngine_Collider_o *pUVar3;
  UnityEngine_SphereCollider_o *__this_01;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Vector2_Fields *pUVar6;
  UnityEngine_Vector2_Fields UStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar1 = (UnityEngine_Object_o *)this->_boxCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
code_r0x0001820b7243:
    bVar5 = true;
  }
  else {
    pUVar1 = (UnityEngine_Object_o *)this->_circleCollider2D;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar5) goto code_r0x0001820b7243;
    pUVar1 = (UnityEngine_Object_o *)this->_polygonCollider2D;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  }
  this->_twoD = bVar5;
  pUVar1 = (UnityEngine_Object_o *)this->_boxCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Collider2D_o *)this->_boxCollider2D;
    if (pUVar2 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820b7534;
    UStack_38 = (UnityEngine_Vector2_Fields)
                UnityEngine_Collider2D__get_offset(pUVar2);
    fStack_30 = 0.0;
    (*(__this->klass->vtable)._15_SetGizmoOffset.methodPtr)(__this,&UStack_38);
    pUVar2 = (UnityEngine_Collider2D_o *)this->_boxCollider2D;
    if (pUVar2 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820b7534;
    UnityEngine_Collider2D__set_isTrigger(pUVar2,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_boxCollider;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_00 = this->_boxCollider;
    if (__this_00 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x0001820b7534;
    pUVar6 = (UnityEngine_Vector2_Fields *)
             UnityEngine_BoxCollider__get_center(aUStack_28,__this_00);
    UStack_38 = *pUVar6;
    fStack_30 = pUVar6[1].x;
    (*(__this->klass->vtable)._15_SetGizmoOffset.methodPtr)(__this,&UStack_38);
    pUVar3 = (UnityEngine_Collider_o *)this->_boxCollider;
    if (pUVar3 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820b7534;
    UnityEngine_Collider__set_isTrigger(pUVar3,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_sphereCollider;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_01 = this->_sphereCollider;
    if (__this_01 == (UnityEngine_SphereCollider_o *)0x0) goto code_r0x0001820b7534;
    pUVar6 = (UnityEngine_Vector2_Fields *)
             UnityEngine_SphereCollider__get_center(aUStack_28,__this_01);
    UStack_38 = *pUVar6;
    fStack_30 = pUVar6[1].x;
    (*(__this->klass->vtable)._15_SetGizmoOffset.methodPtr)(__this,&UStack_38);
    pUVar3 = (UnityEngine_Collider_o *)this->_sphereCollider;
    if (pUVar3 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820b7534;
    UnityEngine_Collider__set_isTrigger(pUVar3,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_circleCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Collider2D_o *)this->_circleCollider2D;
    if (pUVar2 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820b7534;
    UStack_38 = (UnityEngine_Vector2_Fields)
                UnityEngine_Collider2D__get_offset(pUVar2);
    fStack_30 = 0.0;
    (*(__this->klass->vtable)._15_SetGizmoOffset.methodPtr)(__this,&UStack_38);
    pUVar2 = (UnityEngine_Collider2D_o *)this->_circleCollider2D;
    if (pUVar2 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820b7534;
    UnityEngine_Collider2D__set_isTrigger(pUVar2,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_polygonCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return;
  }
  pUVar2 = (UnityEngine_Collider2D_o *)this->_polygonCollider2D;
  if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
    UStack_38 = (UnityEngine_Vector2_Fields)
                UnityEngine_Collider2D__get_offset(pUVar2);
    fStack_30 = 0.0;
    (*(__this->klass->vtable)._15_SetGizmoOffset.methodPtr)(__this,&UStack_38);
    pUVar2 = (UnityEngine_Collider2D_o *)this->_polygonCollider2D;
    if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
      UnityEngine_Collider2D__set_isTrigger(pUVar2,true);
      return;
    }
  }
code_r0x0001820b7534:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b7600


void MoreMountains_TopDownEngine_DamageOnTouch__InitializeIgnoreList
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *__this_00;
  
  if (this->_ignoredGameObjects == (System_Collections_Generic_List_GameObject__o *)0x0)
  {
    __this_00 = (System_Collections_Generic_List_GameObject__o *)
                func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
               _Method_System_Collections_Generic_List<GameObject>__ctor__);
    this->_ignoredGameObjects = __this_00;
    func_0x00018044ee10(&this->_ignoredGameObjects,__this_00);
  }
  return;
}


// RVA 0x20b7540


void MoreMountains_TopDownEngine_DamageOnTouch__InitializeFeedbacks
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (this->_initializedFeedbacks == false) {
    pMVar1 = this->HitDamageableFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      pUVar2 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
    }
    pMVar1 = this->HitNonDamageableFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      pUVar2 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
    }
    pMVar1 = this->HitAnythingFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      pUVar2 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
    }
    this->_initializedFeedbacks = true;
  }
  return;
}


// RVA 0x20b7f90


void MoreMountains_TopDownEngine_DamageOnTouch__OnDisable
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Int32_array *pSVar2;
  System_Collections_Generic_Dictionary_int__float__o *pSVar3;
  code *pcVar4;
  
  pSVar3 = this->_lastHitTimeMappings;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
    length = (pSVar3->fields)._count;
    if (0 < length) {
      pSVar2 = (pSVar3->fields)._buckets;
      if (pSVar2 == (System_Int32_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._buckets,0,(int32_t)pSVar2->max_length);
      (pSVar3->fields)._count = 0;
      (pSVar3->fields)._freeCount = 0;
      (pSVar3->fields)._freeList = -1;
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._entries,0,length);
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b86c0


void MoreMountains_TopDownEngine_DamageOnTouch__OnValidate
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->TriggerFilter;
  *piVar1 = *piVar1 & 0xc0;
  return;
}


// RVA 0x20b7050


void MoreMountains_TopDownEngine_DamageOnTouch__InitalizeGizmos
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  this->_gizmosColor.fields.r = 1.0;
  this->_gizmosColor.fields.g = 0.0;
  this->_gizmosColor.fields.b = 0.0;
  this->_gizmosColor.fields.a = 0.25;
  return;
}


// RVA 0x20b89c0


void MoreMountains_TopDownEngine_DamageOnTouch__SetGizmoSize
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_Vector3_o *newGizmoSize,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_BoxCollider2D_o *pUVar3;
  UnityEngine_BoxCollider_o *pUVar4;
  UnityEngine_SphereCollider_o *pUVar5;
  UnityEngine_CircleCollider2D_o *pUVar6;
  
  pUVar3 = (UnityEngine_BoxCollider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
  this->_boxCollider2D = pUVar3;
  func_0x00018044ee10(&this->_boxCollider2D,pUVar3);
  pUVar4 = (UnityEngine_BoxCollider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  this->_boxCollider = pUVar4;
  func_0x00018044ee10(&this->_boxCollider,pUVar4);
  pUVar5 = (UnityEngine_SphereCollider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<SphereCollider>__);
  this->_sphereCollider = pUVar5;
  func_0x00018044ee10(&this->_sphereCollider,pUVar5);
  pUVar6 = (UnityEngine_CircleCollider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CircleCollider2D>__);
  this->_circleCollider2D = pUVar6;
  func_0x00018044ee10(&this->_circleCollider2D,pUVar6);
  fVar2 = (newGizmoSize->fields).y;
  fVar1 = (newGizmoSize->fields).z;
  this->_gizmoSize.fields.x = (newGizmoSize->fields).x;
  this->_gizmoSize.fields.y = fVar2;
  this->_gizmoSize.fields.z = fVar1;
  return;
}


// RVA 0x20b89a0


void MoreMountains_TopDownEngine_DamageOnTouch__SetGizmoOffset
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,UnityEngine_Vector3_o *newOffset
               ,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (newOffset->fields).y;
  fVar1 = (newOffset->fields).z;
  this->_gizmoOffset.fields.x = (newOffset->fields).x;
  this->_gizmoOffset.fields.y = fVar2;
  this->_gizmoOffset.fields.z = fVar1;
  return;
}


// RVA 0x20b80e0


void MoreMountains_TopDownEngine_DamageOnTouch__OnDrawGizmos
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector2_Fields UVar3;
  undefined4 uVar2;
  float fVar5;
  undefined4 uVar6;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_Behaviour_o *pUVar8;
  UnityEngine_BoxCollider2D_o *pUVar9;
  UnityEngine_CircleCollider2D_o *__this_00;
  UnityEngine_Collider_o *pUVar10;
  UnityEngine_BoxCollider_o *pUVar11;
  UnityEngine_SphereCollider_o *pUVar12;
  code *pcVar13;
  bool bVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector2_Fields UVar16;
  UnityEngine_Matrix4x4_o *pUVar17;
  UnityEngine_Vector3_o *pUVar18;
  UnityEngine_Vector2_Fields *offset;
  UnityEngine_Vector2_Fields *cubeSize;
  float fVar19;
  float fVar20;
  UnityEngine_Vector2_Fields UStack_f8;
  float fStack_f0;
  UnityEngine_Vector2_Fields UStack_e8;
  ulonglong uStack_e0;
  UnityEngine_Matrix4x4_Fields UStack_d8;
  UnityEngine_Matrix4x4_o aUStack_98 [2];
  
  UStack_e8.x = this->_gizmosColor.fields.r;
  UStack_e8.y = this->_gizmosColor.fields.g;
  uStack_e0._0_4_ = this->_gizmosColor.fields.b;
  uStack_e0._4_4_ = this->_gizmosColor.fields.a;
  UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_e8);
  pUVar7 = (UnityEngine_Object_o *)this->_boxCollider2D;
  bVar14 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar14) {
    pUVar8 = (UnityEngine_Behaviour_o *)this->_boxCollider2D;
    if (pUVar8 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b8626;
    bVar14 = UnityEngine_Behaviour__get_enabled(pUVar8);
    if (bVar14) {
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar9 = this->_boxCollider2D;
      if (pUVar9 == (UnityEngine_BoxCollider2D_o *)0x0) goto code_r0x0001820b8626;
      UVar3.x = this->_gizmoOffset.fields.x;
      UVar3.y = this->_gizmoOffset.fields.y;
      fVar20 = this->_gizmoOffset.fields.z;
      UVar16 = (UnityEngine_Vector2_Fields)
               UnityEngine_BoxCollider2D__get_size(pUVar9);
      cubeSize = &UStack_e8;
      offset = &UStack_f8;
      uStack_e0 = uStack_e0 & 0xffffffff00000000;
      bVar14 = false;
      UStack_f8 = UVar3;
      fStack_f0 = fVar20;
      UStack_e8 = UVar16;
    }
    else {
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar9 = this->_boxCollider2D;
      if (pUVar9 == (UnityEngine_BoxCollider2D_o *)0x0) goto code_r0x0001820b8626;
      UVar16.x = this->_gizmoOffset.fields.x;
      UVar16.y = this->_gizmoOffset.fields.y;
      fVar20 = this->_gizmoOffset.fields.z;
      UStack_f8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_BoxCollider2D__get_size(pUVar9);
      cubeSize = &UStack_f8;
      offset = &UStack_e8;
      fStack_f0 = 0.0;
      bVar14 = true;
      uStack_e0 = CONCAT44(uStack_e0._4_4_,fVar20);
      UStack_e8 = UVar16;
    }
    MoreMountains_Tools_MMDebug__DrawGizmoCube
              (pUVar15,(UnityEngine_Vector3_o *)offset,(UnityEngine_Vector3_o *)cubeSize,bVar14);
  }
  pUVar7 = (UnityEngine_Object_o *)this->_circleCollider2D;
  bVar14 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar14) {
    pUVar15 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820b8626;
    pUVar17 = UnityEngine_Transform__get_localToWorldMatrix(aUStack_98,pUVar15);
    UStack_d8.m00 = (pUVar17->fields).m00;
    UStack_d8.m10 = (pUVar17->fields).m10;
    UStack_d8.m20 = (pUVar17->fields).m20;
    UStack_d8.m30 = (pUVar17->fields).m30;
    UStack_d8.m01 = (pUVar17->fields).m01;
    UStack_d8.m11 = (pUVar17->fields).m11;
    UStack_d8.m21 = (pUVar17->fields).m21;
    UStack_d8.m31 = (pUVar17->fields).m31;
    UStack_d8.m02 = (pUVar17->fields).m02;
    UStack_d8.m12 = (pUVar17->fields).m12;
    UStack_d8.m22 = (pUVar17->fields).m22;
    UStack_d8.m32 = (pUVar17->fields).m32;
    UStack_d8.m03 = (pUVar17->fields).m03;
    UStack_d8.m13 = (pUVar17->fields).m13;
    UStack_d8.m23 = (pUVar17->fields).m23;
    UStack_d8.m33 = (pUVar17->fields).m33;
    UnityEngine_Gizmos__set_matrix((UnityEngine_Matrix4x4_o *)&UStack_d8);
    pUVar8 = (UnityEngine_Behaviour_o *)this->_circleCollider2D;
    if (pUVar8 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b8626;
    bVar14 = UnityEngine_Behaviour__get_enabled(pUVar8);
    __this_00 = this->_circleCollider2D;
    if (__this_00 == (UnityEngine_CircleCollider2D_o *)0x0) goto code_r0x0001820b8626;
    UStack_f8.x = this->_gizmoOffset.fields.x;
    UStack_f8.y = this->_gizmoOffset.fields.y;
    fStack_f0 = 0.0;
    if (bVar14) {
      fVar20 = UnityEngine_CircleCollider2D__get_radius(__this_00);
      UnityEngine_Gizmos__DrawSphere((UnityEngine_Vector3_o *)&UStack_f8,fVar20);
    }
    else {
      fVar20 = UnityEngine_CircleCollider2D__get_radius(__this_00);
      UnityEngine_Gizmos__DrawWireSphere
                ((UnityEngine_Vector3_o *)&UStack_f8,fVar20);
    }
  }
  pUVar7 = (UnityEngine_Object_o *)this->_boxCollider;
  bVar14 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar14) {
    pUVar10 = (UnityEngine_Collider_o *)this->_boxCollider;
    if (pUVar10 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820b8626;
    bVar14 = UnityEngine_Collider__get_enabled(pUVar10);
    if (bVar14) {
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar11 = this->_boxCollider;
      if (pUVar11 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x0001820b8626;
      UVar4.x = this->_gizmoOffset.fields.x;
      UVar4.y = this->_gizmoOffset.fields.y;
      fVar20 = this->_gizmoOffset.fields.z;
      pUVar18 = UnityEngine_BoxCollider__get_size
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar11);
      uVar2 = (pUVar18->fields).x;
      uVar6 = (pUVar18->fields).y;
      fVar19 = (pUVar18->fields).z;
      bVar14 = false;
      fVar1 = (float)uVar2;
      fVar5 = (float)uVar6;
    }
    else {
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar11 = this->_boxCollider;
      if (pUVar11 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x0001820b8626;
      UVar4.x = this->_gizmoOffset.fields.x;
      UVar4.y = this->_gizmoOffset.fields.y;
      fVar20 = this->_gizmoOffset.fields.z;
      pUVar18 = UnityEngine_BoxCollider__get_size
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar11);
      fVar1 = (pUVar18->fields).x;
      fVar5 = (pUVar18->fields).y;
      fVar19 = (pUVar18->fields).z;
      bVar14 = true;
    }
    UStack_e8.y = fVar5;
    UStack_e8.x = fVar1;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,fVar19);
    UStack_f8 = UVar4;
    fStack_f0 = fVar20;
    MoreMountains_Tools_MMDebug__DrawGizmoCube
              (pUVar15,(UnityEngine_Vector3_o *)&UStack_f8,(UnityEngine_Vector3_o *)&UStack_e8,
               bVar14);
  }
  pUVar7 = (UnityEngine_Object_o *)this->_sphereCollider;
  bVar14 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (!bVar14) {
    return;
  }
  pUVar10 = (UnityEngine_Collider_o *)this->_sphereCollider;
  if (pUVar10 != (UnityEngine_Collider_o *)0x0) {
    bVar14 = UnityEngine_Collider__get_enabled(pUVar10);
    if (bVar14) {
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
        pUVar18 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_f8,pUVar15);
        pUVar12 = this->_sphereCollider;
        if (pUVar12 != (UnityEngine_SphereCollider_o *)0x0) {
          UStack_e8.x = (pUVar18->fields).x;
          UStack_e8.y = (pUVar18->fields).y;
          uStack_e0 = CONCAT44(uStack_e0._4_4_,(pUVar18->fields).z);
          fVar20 = UnityEngine_SphereCollider__get_radius(pUVar12);
          UnityEngine_Gizmos__DrawSphere
                    ((UnityEngine_Vector3_o *)&UStack_e8,fVar20);
          return;
        }
      }
    }
    else {
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
        pUVar18 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_f8,pUVar15);
        pUVar12 = this->_sphereCollider;
        if (pUVar12 != (UnityEngine_SphereCollider_o *)0x0) {
          UStack_e8.x = (pUVar18->fields).x;
          UStack_e8.y = (pUVar18->fields).y;
          uStack_e0 = CONCAT44(uStack_e0._4_4_,(pUVar18->fields).z);
          fVar20 = UnityEngine_SphereCollider__get_radius(pUVar12);
          UnityEngine_Gizmos__DrawWireSphere
                    ((UnityEngine_Vector3_o *)&UStack_e8,fVar20);
          return;
        }
      }
    }
  }
code_r0x0001820b8626:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b7fe0


void MoreMountains_TopDownEngine_DamageOnTouch__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Color_Fields aUStack_38 [3];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_48,__this_00);
    UStack_58.x = this->_lastKnockbackDirection.fields.x;
    UStack_58.y = this->_lastKnockbackDirection.fields.y;
    UStack_58.z = this->_lastKnockbackDirection.fields.z;
    UStack_48.x = (pUVar2->fields).x;
    UStack_48.y = (pUVar2->fields).y;
    UStack_48.z = (pUVar2->fields).z;
    aUStack_38[0].r = 1.0;
    aUStack_38[0].g = 0.2705882;
    aUStack_38[0].b = 0.0;
    aUStack_38[0].a = 1.0;
    MoreMountains_Tools_MMDebug__DrawGizmoArrow
              ((UnityEngine_Vector3_o *)&UStack_48,(UnityEngine_Vector3_o *)&UStack_58,
               (UnityEngine_Color_o *)aUStack_38,3.0,25.0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b8ad0


void MoreMountains_TopDownEngine_DamageOnTouch__SetKnockbackScriptDirection
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_Vector3_o *newDirection,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (newDirection->fields).y;
  fVar1 = (newDirection->fields).z;
  this->_knockbackScriptDirection.fields.x = (newDirection->fields).x;
  this->_knockbackScriptDirection.fields.y = fVar2;
  this->_knockbackScriptDirection.fields.z = fVar1;
  return;
}


// RVA 0x20b8980


void MoreMountains_TopDownEngine_DamageOnTouch__SetDamageScriptDirection
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_Vector3_o *newDirection,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (newDirection->fields).y;
  fVar1 = (newDirection->fields).z;
  this->_damageDirection.fields.x = (newDirection->fields).x;
  this->_damageDirection.fields.y = fVar2;
  this->_damageDirection.fields.z = fVar1;
  return;
}


// RVA 0x20b6f50


void MoreMountains_TopDownEngine_DamageOnTouch__IgnoreGameObject
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_GameObject_o *newIgnoredGameObject,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  UnityEngine_GameObject_array *pUVar6;
  code *pcVar7;
  longlong lVar8;
  bool bVar9;
  ulonglong uVar10;
  
  (*(__this->klass->vtable)._9_InitializeIgnoreList.methodPtr)
            (__this,(__this->klass->vtable)._9_InitializeIgnoreList.method);
  pSVar5 = this->_ignoredGameObjects;
  if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    bVar9 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar5,
                       (Il2CppObject *)newIgnoredGameObject,
                       _Method_System_Collections_Generic_List<GameObject>_Contains__);
    lVar8 = _Method_System_Collections_Generic_List<GameObject>_Add__;
    if (bVar9) {
      return;
    }
    pSVar5 = this->_ignoredGameObjects;
    if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar6 = (pSVar5->fields)._items;
      if (pUVar6 != (UnityEngine_GameObject_array *)0x0) {
        uVar3 = (pSVar5->fields)._size;
        if ((uint)pUVar6->max_length <= uVar3) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar5,
                     (Il2CppObject *)newIgnoredGameObject,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          return;
        }
        (pSVar5->fields)._size = uVar3 + 1;
        if (uVar3 < (uint)pUVar6->max_length) {
          pUVar6->m_Items[(int)uVar3] = newIgnoredGameObject;
          if (_DAT_184bfa5b8 != 0) {
            uVar10 = (ulonglong)((uint)((ulonglong)(pUVar6->m_Items + (int)uVar3) >> 0x12) & 0x7fff)
            ;
            do {
              uVar4 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
              puVar2 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
              LOCK();
              bVar9 = uVar4 == *puVar2;
              if (bVar9) {
                *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(pUVar6->m_Items + (int)uVar3) >> 0xc) &
                                        0x3f);
              }
              UNLOCK();
            } while (!bVar9);
          }
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b8c90


void MoreMountains_TopDownEngine_DamageOnTouch__StopIgnoringObject
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_GameObject_o *ignoredGameObject,MethodInfo *method)

{
  if (this->_ignoredGameObjects != (System_Collections_Generic_List_GameObject__o *)0x0)
  {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)this->_ignoredGameObjects,
               (Il2CppObject *)ignoredGameObject,
               _Method_System_Collections_Generic_List<GameObject>_Remove__);
  }
  return;
}


// RVA 0x20b6420


void MoreMountains_TopDownEngine_DamageOnTouch__ClearIgnoreList
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  UnityEngine_GameObject_array *__this_00;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int32_t iVar8;
  System_ArgumentNullException_o *__this_01;
  undefined8 uVar9;
  System_IndexOutOfRangeException_o *pSVar10;
  System_String_o *pSVar11;
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [16];
  UnityEngine_GameObject_o **ppUVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  (*(__this->klass->vtable)._9_InitializeIgnoreList.methodPtr)(__this);
  pSVar4 = this->_ignoredGameObjects;
  if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = (pSVar4->fields)._size;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar4->fields)._size = 0;
  if (iVar3 < 1) {
    return;
  }
  __this_00 = (pSVar4->fields)._items;
  if (__this_00 == (UnityEngine_GameObject_array *)0x0) {
    uVar9 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo,0,iVar3,0);
    __this_01 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_array);
    System_ArgumentNullException___ctor(__this_01,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(__this_01,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (iVar3 < 0) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo,0,iVar3,0);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_length_<_0);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar7 = FUN_18047e630();
  if (0 < iVar7) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index_<_lower_bound);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar8 = System_Array__System_Collections_ICollection_get_Count
                    ((System_Array_o *)__this_00);
  if (iVar8 - iVar3 < -iVar7) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index___length_>_size);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar6 = func_0x0001804af750((__this_00->obj).klass);
  uVar16 = (ulonglong)(iVar6 * iVar3);
  ppUVar15 = (UnityEngine_GameObject_o **)
             ((longlong)__this_00->m_Items + (longlong)iVar6 * (longlong)-iVar7);
  switch(uVar16) {
  case 0:
    return;
  case 8:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 8)) = 0;
    return;
  case 9:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 9)) = 0;
    *(undefined1 *)((longlong)ppUVar15 + (uVar16 - 1)) = 0;
    return;
  case 10:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 10)) = 0;
    *(undefined2 *)((longlong)ppUVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xb:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 0xb)) = 0;
    *(undefined2 *)((longlong)ppUVar15 + (uVar16 - 3)) = 0;
    *(undefined1 *)((longlong)ppUVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xc:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 0xc)) = 0;
  case 4:
    *(undefined4 *)((longlong)ppUVar15 + (uVar16 - 4)) = 0;
    return;
  case 0xd:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 0xd)) = 0;
  case 5:
    *(undefined4 *)((longlong)ppUVar15 + (uVar16 - 5)) = 0;
    *(undefined1 *)((longlong)ppUVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xe:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 0xe)) = 0;
  case 6:
    *(undefined4 *)((longlong)ppUVar15 + (uVar16 - 6)) = 0;
  case 2:
    *(undefined2 *)((longlong)ppUVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xf:
    *(undefined8 *)((longlong)ppUVar15 + (uVar16 - 0xf)) = 0;
  case 7:
    *(undefined4 *)((longlong)ppUVar15 + (uVar16 - 7)) = 0;
  case 3:
    *(undefined2 *)((longlong)ppUVar15 + (uVar16 - 3)) = 0;
  case 1:
    *(undefined1 *)((longlong)ppUVar15 + (uVar16 - 1)) = 0;
    return;
  }
  auVar19._0_16_ = ZEXT816(0);
  if (uVar16 < 0x21) {
    *(undefined1 (*) [16])ppUVar15 = auVar19._0_16_;
    *(undefined1 (*) [16])((longlong)ppUVar15 + (uVar16 - 0x10)) = auVar19._0_16_;
    return;
  }
  if (_DAT_184bd99f8 < 3) {
    if ((uVar16 <= _DAT_184bd9a00) || ((DAT_184bfaf34 & 2) == 0)) {
      lVar18 = ((ulonglong)ppUVar15 & 0xf) - 0x10;
      pauVar14 = (undefined1 (*) [16])((longlong)ppUVar15 - lVar18);
      uVar16 = uVar16 + lVar18;
      if (0x80 < uVar16) {
        do {
          *pauVar14 = auVar19._0_16_;
          pauVar14[1] = auVar19._0_16_;
          pauVar14[2] = auVar19._0_16_;
          pauVar14[3] = auVar19._0_16_;
          pauVar14[4] = auVar19._0_16_;
          pauVar14[5] = auVar19._0_16_;
          pauVar14[6] = auVar19._0_16_;
          pauVar14[7] = auVar19._0_16_;
          pauVar14 = pauVar14 + 8;
          uVar16 = uVar16 - 0x80;
        } while (0x7f < uVar16);
      }
                                              (*(code *)((ulonglong)*(uint *)(&UNK_184549338 + (uVar16 + 0xf >> 4) * 4) + 0x180000000))
                (pauVar14,-lVar18);
      return;
    }
  }
  else if (((uVar16 <= _DAT_184bd9a00) || (_DAT_184bd9a08 < uVar16)) || ((DAT_184bfaf34 & 2) == 0))
  {
    auVar19._16_16_ = auVar19._0_16_;
    lVar18 = ((ulonglong)ppUVar15 & 0x1f) - 0x20;
    pauVar12 = (undefined1 (*) [32])((longlong)ppUVar15 - lVar18);
    uVar16 = uVar16 + lVar18;
    if (0x100 < uVar16) {
      if (_DAT_184bd9a08 < uVar16) {
        do {
          uVar17 = uVar16;
          pauVar13 = pauVar12;
          auVar2 = vmovntdq_avx(auVar19);
          *pauVar13 = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[1] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[2] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[3] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[4] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[5] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[6] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[7] = auVar2;
          pauVar12 = pauVar13 + 8;
          uVar16 = uVar17 - 0x100;
        } while (0xff < uVar17 - 0x100);
        uVar16 = uVar17 - 0xe1 & 0xffffffffffffffe0;
        switch(uVar17) {
        case 0x1e1:
        case 0x1e2:
        case 0x1e3:
        case 0x1e4:
        case 0x1e5:
        case 0x1e6:
        case 0x1e7:
        case 0x1e8:
        case 0x1e9:
        case 0x1ea:
        case 0x1eb:
        case 0x1ec:
        case 0x1ed:
        case 0x1ee:
        case 0x1ef:
        case 0x1f0:
        case 0x1f1:
        case 0x1f2:
        case 499:
        case 500:
        case 0x1f5:
        case 0x1f6:
        case 0x1f7:
        case 0x1f8:
        case 0x1f9:
        case 0x1fa:
        case 0x1fb:
        case 0x1fc:
        case 0x1fd:
        case 0x1fe:
        case 0x1ff:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(*pauVar13 + uVar16) = auVar2;
        case 0x1c1:
        case 0x1c2:
        case 0x1c3:
        case 0x1c4:
        case 0x1c5:
        case 0x1c6:
        case 0x1c7:
        case 0x1c8:
        case 0x1c9:
        case 0x1ca:
        case 0x1cb:
        case 0x1cc:
        case 0x1cd:
        case 0x1ce:
        case 0x1cf:
        case 0x1d0:
        case 0x1d1:
        case 0x1d2:
        case 0x1d3:
        case 0x1d4:
        case 0x1d5:
        case 0x1d6:
        case 0x1d7:
        case 0x1d8:
        case 0x1d9:
        case 0x1da:
        case 0x1db:
        case 0x1dc:
        case 0x1dd:
        case 0x1de:
        case 0x1df:
        case 0x1e0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[1] + uVar16) = auVar2;
        case 0x1a1:
        case 0x1a2:
        case 0x1a3:
        case 0x1a4:
        case 0x1a5:
        case 0x1a6:
        case 0x1a7:
        case 0x1a8:
        case 0x1a9:
        case 0x1aa:
        case 0x1ab:
        case 0x1ac:
        case 0x1ad:
        case 0x1ae:
        case 0x1af:
        case 0x1b0:
        case 0x1b1:
        case 0x1b2:
        case 0x1b3:
        case 0x1b4:
        case 0x1b5:
        case 0x1b6:
        case 0x1b7:
        case 0x1b8:
        case 0x1b9:
        case 0x1ba:
        case 0x1bb:
        case 0x1bc:
        case 0x1bd:
        case 0x1be:
        case 0x1bf:
        case 0x1c0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[2] + uVar16) = auVar2;
        case 0x181:
        case 0x182:
        case 0x183:
        case 0x184:
        case 0x185:
        case 0x186:
        case 0x187:
        case 0x188:
        case 0x189:
        case 0x18a:
        case 0x18b:
        case 0x18c:
        case 0x18d:
        case 0x18e:
        case 399:
        case 400:
        case 0x191:
        case 0x192:
        case 0x193:
        case 0x194:
        case 0x195:
        case 0x196:
        case 0x197:
        case 0x198:
        case 0x199:
        case 0x19a:
        case 0x19b:
        case 0x19c:
        case 0x19d:
        case 0x19e:
        case 0x19f:
        case 0x1a0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[3] + uVar16) = auVar2;
        case 0x161:
        case 0x162:
        case 0x163:
        case 0x164:
        case 0x165:
        case 0x166:
        case 0x167:
        case 0x168:
        case 0x169:
        case 0x16a:
        case 0x16b:
        case 0x16c:
        case 0x16d:
        case 0x16e:
        case 0x16f:
        case 0x170:
        case 0x171:
        case 0x172:
        case 0x173:
        case 0x174:
        case 0x175:
        case 0x176:
        case 0x177:
        case 0x178:
        case 0x179:
        case 0x17a:
        case 0x17b:
        case 0x17c:
        case 0x17d:
        case 0x17e:
        case 0x17f:
        case 0x180:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[4] + uVar16) = auVar2;
        case 0x141:
        case 0x142:
        case 0x143:
        case 0x144:
        case 0x145:
        case 0x146:
        case 0x147:
        case 0x148:
        case 0x149:
        case 0x14a:
        case 0x14b:
        case 0x14c:
        case 0x14d:
        case 0x14e:
        case 0x14f:
        case 0x150:
        case 0x151:
        case 0x152:
        case 0x153:
        case 0x154:
        case 0x155:
        case 0x156:
        case 0x157:
        case 0x158:
        case 0x159:
        case 0x15a:
        case 0x15b:
        case 0x15c:
        case 0x15d:
        case 0x15e:
        case 0x15f:
        case 0x160:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[5] + uVar16) = auVar2;
        case 0x121:
        case 0x122:
        case 0x123:
        case 0x124:
        case 0x125:
        case 0x126:
        case 0x127:
        case 0x128:
        case 0x129:
        case 0x12a:
        case 299:
        case 300:
        case 0x12d:
        case 0x12e:
        case 0x12f:
        case 0x130:
        case 0x131:
        case 0x132:
        case 0x133:
        case 0x134:
        case 0x135:
        case 0x136:
        case 0x137:
        case 0x138:
        case 0x139:
        case 0x13a:
        case 0x13b:
        case 0x13c:
        case 0x13d:
        case 0x13e:
        case 0x13f:
        case 0x140:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[6] + uVar16) = auVar2;
        default:
          *(undefined1 (*) [32])(pauVar13[-1] + uVar17) = auVar19;
        case 0x100:
          *(undefined1 (*) [32])ppUVar15 = auVar19;
          return;
        }
      }
      do {
        *pauVar12 = auVar19;
        pauVar12[1] = auVar19;
        pauVar12[2] = auVar19;
        pauVar12[3] = auVar19;
        pauVar12[4] = auVar19;
        pauVar12[5] = auVar19;
        pauVar12[6] = auVar19;
        pauVar12[7] = auVar19;
        pauVar12 = pauVar12 + 8;
        uVar16 = uVar16 - 0x100;
      } while (0xff < uVar16);
    }
                                            (*(code *)((ulonglong)*(uint *)(&UNK_1845492f0 + (uVar16 + 0x1f >> 5) * 4) + 0x180000000))
              (0,-lVar18);
    return;
  }
  for (; uVar16 != 0; uVar16 = uVar16 - 1) {
    *(undefined1 *)ppUVar15 = 0;
    ppUVar15 = (UnityEngine_GameObject_o **)((longlong)ppUVar15 + 1);
  }
  return;
}


// RVA 0x20b7680


void MoreMountains_TopDownEngine_DamageOnTouch__LateUpdate
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5);
    x = (UnityEngine_Object_o *)this->Owner;
    fVar1 = (pUVar6->fields).z;
    fVar3 = (pUVar6->fields).y;
    this->_positionLastFrame.fields.x = (pUVar6->fields).x;
    this->_positionLastFrame.fields.y = fVar3;
    this->_positionLastFrame.fields.z = fVar1;
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      return;
    }
    __this_00 = this->Owner;
    if ((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar5 = UnityEngine_GameObject__get_transform(__this_00),
       pUVar5 != (UnityEngine_Transform_o *)0x0)) {
      pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5);
      fVar1 = (pUVar6->fields).x;
      this->_ownerPositionLastFrame.fields.y = (pUVar6->fields).y;
      this->_ownerPositionLastFrame.fields.x = fVar1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b67e0


void MoreMountains_TopDownEngine_DamageOnTouch__ComputeVelocity
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  fVar8 = UnityEngine_Time__get_deltaTime();
  if (fVar8 == 0.0) {
    return;
  }
  fVar8 = this->_lastPosition.fields.x;
  fVar12 = this->_lastPosition.fields.y;
  fVar1 = this->_lastPosition.fields.z;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
    fVar2 = (pUVar7->fields).x;
    fVar3 = (pUVar7->fields).y;
    fVar4 = (pUVar7->fields).z;
    fVar9 = UnityEngine_Time__get_deltaTime();
    fVar11 = this->_lastDamagePosition.fields.x;
    this->_velocity.fields.x = (fVar8 - fVar2) / fVar9;
    this->_velocity.fields.y = (fVar12 - fVar3) / fVar9;
    fVar8 = this->_lastDamagePosition.fields.y;
    this->_velocity.fields.z = (fVar1 - fVar4) / fVar9;
    fVar12 = this->_lastDamagePosition.fields.z;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
      fVar1 = (pUVar7->fields).x;
      fVar2 = (pUVar7->fields).y;
      fVar3 = (pUVar7->fields).z;
      fVar11 = fVar11 - fVar1;
      fVar8 = fVar8 - fVar2;
      fVar12 = fVar12 - fVar3;
      dVar10 = (double)(fVar8 * fVar8 + fVar11 * fVar11 + fVar12 * fVar12);
      if (dVar10 < 0.0) {
        dVar10 = (double)FUN_1804e2a60(dVar10);
      }
      else {
        dVar10 = SQRT(dVar10);
      }
      if (0.5 < (float)dVar10) {
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_1820b69fc;
        pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
        fVar12 = (pUVar7->fields).y;
        fVar8 = (pUVar7->fields).z;
        this->_lastDamagePosition.fields.x = (pUVar7->fields).x;
        this->_lastDamagePosition.fields.y = fVar12;
        this->_lastDamagePosition.fields.z = fVar8;
      }
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
        fVar12 = (pUVar7->fields).y;
        fVar8 = (pUVar7->fields).z;
        this->_lastPosition.fields.x = (pUVar7->fields).x;
        this->_lastPosition.fields.y = fVar12;
        this->_lastPosition.fields.z = fVar8;
        return;
      }
    }
  }
DAT_1820b69fc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b6a10


void MoreMountains_TopDownEngine_DamageOnTouch__DetermineDamageDirection
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  iVar5 = this->DamageDirectionMode;
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820b6c94;
      pUVar11 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
      fVar6 = (pUVar11->fields).y;
      fVar1 = (pUVar11->fields).z;
      fVar2 = this->_lastDamagePosition.fields.y;
      fVar3 = this->_lastDamagePosition.fields.z;
      this->_damageDirection.fields.x =
           (pUVar11->fields).x - this->_lastDamagePosition.fields.x;
      this->_damageDirection.fields.y = fVar6 - fVar2;
      this->_damageDirection.fields.z = fVar1 - fVar3;
    }
    else if (iVar5 == 2) {
      fVar1 = this->_damageScriptDirection.fields.y;
      fVar6 = this->_damageScriptDirection.fields.z;
      this->_damageDirection.fields.x = this->_damageScriptDirection.fields.x;
      this->_damageDirection.fields.y = fVar1;
      this->_damageDirection.fields.z = fVar6;
    }
code_r0x0001820b6c3f:
    UStack_58.x = this->_damageDirection.fields.x;
    UStack_58.y = this->_damageDirection.fields.y;
    UStack_58.z = this->_damageDirection.fields.z;
    pUVar11 = UnityEngine_Vector3__Normalize
                        (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
    fVar1 = (pUVar11->fields).y;
    fVar6 = (pUVar11->fields).z;
    this->_damageDirection.fields.x = (pUVar11->fields).x;
    this->_damageDirection.fields.y = fVar1;
    this->_damageDirection.fields.z = fVar6;
    return;
  }
  x = (UnityEngine_Object_o *)this->Owner;
  bVar8 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    this->Owner = pUVar10;
    func_0x00018044ee10(&this->Owner);
  }
  __this_00 = this->_collidingHealth;
  if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    if (this->_twoD == false) {
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        pUVar11 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
        pUVar10 = this->Owner;
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          fVar6 = (pUVar11->fields).x;
          fVar1 = (pUVar11->fields).y;
          fVar2 = (pUVar11->fields).z;
          pUVar9 = UnityEngine_GameObject__get_transform(pUVar10);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            pUVar11 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
            fVar3 = (pUVar11->fields).y;
            fVar4 = (pUVar11->fields).z;
            this->_damageDirection.fields.x = fVar6 - (pUVar11->fields).x;
            this->_damageDirection.fields.y = fVar1 - fVar3;
            this->_damageDirection.fields.z = fVar2 - fVar4;
            goto code_r0x0001820b6c3f;
          }
        }
      }
    }
    else {
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        pUVar11 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
        pUVar10 = this->Owner;
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          fVar6 = (pUVar11->fields).x;
          fVar1 = (pUVar11->fields).y;
          pUVar9 = UnityEngine_GameObject__get_transform(pUVar10);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            pUVar11 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
            fVar2 = (pUVar11->fields).y;
            this->_damageDirection.fields.x = fVar6 - (pUVar11->fields).x;
            this->_damageDirection.fields.y = fVar1 - fVar2;
            this->_damageDirection.fields.z = 0.0;
            goto code_r0x0001820b6c3f;
          }
        }
      }
    }
  }
code_r0x0001820b6c94:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b8e40


int32_t MoreMountains_TopDownEngine_DamageOnTouch__get_ContextualDeathTip
                  (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  return this->_ContextualDeathTip_k__BackingField;
}


// RVA 0x20b8e50


void MoreMountains_TopDownEngine_DamageOnTouch__set_ContextualDeathTip
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,int32_t value,MethodInfo *method
               )

{
  this->_ContextualDeathTip_k__BackingField = value;
  return;
}


// RVA 0x20b8b00


void MoreMountains_TopDownEngine_DamageOnTouch__SetPoisonDamage
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_Vector2_o poisonDamageRange,MethodInfo *method)

{
  this->_poisonDamageRange.fields = poisonDamageRange.fields;
  return;
}


// RVA 0x20b8af0


void MoreMountains_TopDownEngine_DamageOnTouch__SetPoisonAttackDamageActive
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,bool isActive,MethodInfo *method
               )

{
  this->_isPoisonAttack = isActive;
  return;
}


// RVA 0x20b64a0


void MoreMountains_TopDownEngine_DamageOnTouch__Colliding
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_Collider2D_o *otherCollider,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar1;
  System_Collections_Generic_Dictionary_int__float__o *pSVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  int32_t key;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_Health_o *pMVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  float value;
  float afStackX_10 [2];
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  afStackX_10[0] = 0.0;
  if (otherCollider == (UnityEngine_Collider2D_o *)0x0) {
code_r0x0001820b67d4:
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)otherCollider);
  cVar5 = (*(__this->klass->vtable)._27_EvaluateAvailability.methodPtr)(__this);
  if (cVar5 != '\0') {
    this->_colliderTopDownController =
         (MoreMountains_TopDownEngine_TopDownController_o *)0x0;
    func_0x00018044ee10(&this->_colliderTopDownController);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b67d4;
    this = System_IntPtr__op_Explicit(__this_00);
    pMVar7 = (MoreMountains_TopDownEngine_Health_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                       );
    this->_colliderHealth = pMVar7;
    func_0x00018044ee10(&this->_colliderHealth);
    pMVar7 = this->_colliderHealth;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar7 = this->_colliderHealth;
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820b67d4;
      if (0.0 < (pMVar7->fields).CurrentHealth) {
        if ((this->_allowOnlyOneDamagePerInstance != false) ||
           (this->_protectAgainstConstantStreamOfTriggerStayAttacks != false)) {
          key = UnityEngine_Object__GetInstanceID((UnityEngine_Object_o *)pMVar7);
          value = UnityEngine_Time__get_time();
          if (this->_allowOnlyOneDamagePerInstance != false) {
            pSVar2 = this->_lastHitTimeMappings;
            if (pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0)
            goto code_r0x0001820b67d4;
            bVar6 = System_Collections_Generic_Dictionary<int__bool>__ContainsKey
                              (pSVar2,key,
                               _Method_System_Collections_Generic_Dictionary<int__float>_ContainsKey__
                              );
            if (bVar6) {
              return;
            }
          }
          if (this->_protectAgainstConstantStreamOfTriggerStayAttacks != false) {
            pSVar2 = this->_lastHitTimeMappings;
            if (pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0)
            goto code_r0x0001820b67d4;
            bVar6 = System_Collections_Generic_Dictionary<int__int>__TryGetValue
                              (pSVar2,key,afStackX_10,
                               _Method_System_Collections_Generic_Dictionary<int__float>_TryGetValue__
                              );
            if ((bVar6) &&
               (value < afStackX_10[0] + this->_minDurationBetweenHitsToSameHealth)) {
              return;
            }
          }
          pSVar2 = this->_lastHitTimeMappings;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0)
          goto code_r0x0001820b67d4;
          System_Collections_Generic_Dictionary<int__float>__set_Item
                    (pSVar2,key,value,
                     _Method_System_Collections_Generic_Dictionary<int__float>_set_Item__);
        }
        (*(__this->klass->vtable)._28_OnCollideWithDamageable.methodPtr)
                  (__this,this->_colliderHealth,
                   (__this->klass->vtable)._28_OnCollideWithDamageable.method);
      }
    }
    else {
      (*(__this->klass->vtable)._33_OnCollideWithNonDamageable.methodPtr)
                (__this,(__this->klass->vtable)._33_OnCollideWithNonDamageable.method);
      pUVar1 = this->HitNonDamageableEvent;
      if (pUVar1 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
        UnityEngine_Events_UnityEvent<object>__Invoke
                  ((UnityEngine_Events_UnityEvent_T0__o *)pUVar1,(Il2CppObject *)__this_00,
                   _Method_UnityEngine_Events_UnityEvent<GameObject>_Invoke__);
      }
    }
    (*(__this->klass->vtable)._34_OnAnyCollision.methodPtr)(__this);
    pUVar1 = this->HitAnythingEvent;
    if (pUVar1 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      UnityEngine_Events_UnityEvent<object>__Invoke
                ((UnityEngine_Events_UnityEvent_T0__o *)pUVar1,(Il2CppObject *)__this_00,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_Invoke__);
    }
    pMVar3 = this->HitAnythingFeedback;
    if (pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820b67d4;
      pUVar8 = UnityEngine_Transform__get_position(aUStack_28,__this_01);
      uStack_38._0_4_ = (pUVar8->fields).x;
      uStack_38._4_4_ = (pUVar8->fields).y;
      fStack_30 = (pUVar8->fields).z;
      (*(pMVar3->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar3,&uStack_38,0x3f800000,0,(pMVar3->klass->vtable)._17_PlayFeedbacks.method);
    }
  }
  return;
}


// RVA 0x20b6ca0


bool MoreMountains_TopDownEngine_DamageOnTouch__EvaluateAvailability
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t layer;
  float fVar4;
  
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (bVar2) {
    __this_00 = this->_ignoredGameObjects;
    if (__this_00 == (System_Collections_Generic_List_GameObject__o *)0x0) {
code_r0x0001820b6d44:
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    bVar2 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)collider,
                       _Method_System_Collections_Generic_List<GameObject>_Contains__);
    if (!bVar2) {
      if (collider == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b6d44;
      layer = UnityEngine_GameObject__get_layer(collider);
      bVar2 = MoreMountains_Tools_MMLayers__LayerInLayerMask
                        (layer,(UnityEngine_LayerMask_o)
                               this->TargetLayerMask.fields.m_Mask);
      if ((bVar2) && (fVar4 = UnityEngine_Time__get_time(), fVar4 != 0.0)) {
        return true;
      }
    }
  }
  return false;
}


// RVA 0x20b7760


void MoreMountains_TopDownEngine_DamageOnTouch__OnCollideWithDamageable
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  float *pfVar1;
  int32_t iVar2;
  int32_t iVar3;
  MoreMountains_TopDownEngine_IDamageMitigatorProvider_o *pMVar4;
  MoreMountains_TopDownEngine_IDamageMitigatorProvider_c *pMVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar7;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar8;
  Il2CppClass *pIVar9;
  UnityEngine_Events_UnityEvent_Health__o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar10;
  code *pcVar11;
  ushort uVar20;
  ushort uVar21;
  char cVar12;
  bool bVar13;
  longlong lVar14;
  VirtualInvokeData *pVVar15;
  UnityEngine_GameObject_o *pUVar16;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar17;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar18;
  Il2CppObject *pIVar19;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 in_stack_fffffffffffffef8;
  MethodInfo *pMVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined8 in_stack_ffffffffffffff00;
  undefined8 *puVar30;
  undefined4 uVar31;
  System_Collections_Generic_List_TypedDamage__o *in_stack_ffffffffffffff08;
  undefined4 in_stack_ffffffffffffff10;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar32;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 in_stack_ffffffffffffff28;
  undefined8 uStack_b8;
  float fStack_b0;
  UnityEngine_Vector3_o UStack_a8;
  MoreMountains_TopDownEngine_HitResponseInfo_o MStack_98;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  int32_t iStack_60;
  bool bStack_5c;
  bool bStack_5b;
  undefined2 uStack_5a;
  ulonglong uVar22;
  ulonglong uVar23;
  
  uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
  uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  uVar32 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  if (cRam0000000184be7297 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IDamageStatusController>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_IDamageMitigatorProvider_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_IDamageStatusController_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_Invoke__);
    cRam0000000184be7297 = '\x01';
  }
  MStack_98.fields.Instigator = (UnityEngine_GameObject_o *)0x0;
  MStack_98.fields.RequestedDamage = 0.0;
  MStack_98.fields.DamageBeforeDamageMitigation = 0.0;
  this->_collidingHealth = health;
  MStack_98.fields.FinalCalculatedDamageToDeal = 0.0;
  MStack_98.fields.ActualDamageTaken = 0.0;
  MStack_98.fields.DamageMode = 0;
  MStack_98.fields.DidAvoidDamage = false;
  MStack_98.fields.DidPierce = false;
  MStack_98.fields._30_2_ = 0;
  func_0x00018044ee10(&this->_collidingHealth,health);
  fVar24 = this->MaxDamageCaused;
  pfVar1 = &this->MinDamageCaused;
  lVar14 = 0x34;
  if (*pfVar1 <= fVar24 && fVar24 != *pfVar1) {
    lVar14 = 0x38;
  }
  fVar24 = UnityEngine_Random__Range
                     (this->MinDamageCaused,*(float *)((longlong)&__this->klass + lVar14)
                      );
  if (health == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1820b7e7b;
  uVar23 = 0;
  if (((health->fields)._ResistantToAttacksFromBasicEnemies_k__BackingField != false) &&
     (this->_damageMitigatorProvider !=
      (MoreMountains_TopDownEngine_IDamageMitigatorProvider_o *)0x0)) {
    pMVar4 = this->_damageMitigatorProvider;
    pMVar5 = pMVar4->klass;
    uVar21._0_1_ = (pMVar5->_2).rank;
    uVar21._1_1_ = (pMVar5->_2).minimumAlignment;
    if (uVar21 != 0) {
      pIVar6 = (pMVar5->_1).interfaceOffsets;
      uVar22 = uVar23;
      do {
        if (pIVar6[uVar22].interfaceType ==
            (Il2CppClass *)MoreMountains_TopDownEngine_IDamageMitigatorProvider_TypeInfo) {
          pVVar15 = pMVar5->vtable + pIVar6[uVar22].offset;
          goto code_r0x0001820b78c6;
        }
        uVar20 = (short)uVar22 + 1;
        uVar22 = (ulonglong)uVar20;
      } while (uVar20 < uVar21);
    }
    pVVar15 = (VirtualInvokeData *)
              FUN_18044cf50(pMVar4,MoreMountains_TopDownEngine_IDamageMitigatorProvider_TypeInfo,0);
code_r0x0001820b78c6:
    fVar25 = (float)(*pVVar15->methodPtr)(pMVar4,health);
    fVar24 = fVar25 * fVar24;
  }
  cVar12 = (*(health->klass->vtable)._19_CanTakeDamageThisFrame.methodPtr)(health);
  if (cVar12 == '\0') {
    if ((this->_canActuallyDealRegularDamage != false) ||
       (this->_isPoisonAttack != false)) {
      pUVar16 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      MoreMountains_TopDownEngine_HitResponseInfo___ctor
                (&MStack_98,pUVar16,fVar24,fVar24,fVar24,0.0,0,true,false);
      uVar28 = MStack_98.fields._24_8_;
      pMVar7 = (health->fields).OnTookHit;
      if (pMVar7 != (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        uStack_78 = MStack_98.fields.Instigator._0_4_;
        uStack_74 = MStack_98.fields.Instigator._4_4_;
        fStack_70 = MStack_98.fields.RequestedDamage;
        fStack_6c = MStack_98.fields.DamageBeforeDamageMitigation;
        fStack_68 = MStack_98.fields.FinalCalculatedDamageToDeal;
        fStack_64 = MStack_98.fields.ActualDamageTaken;
        iStack_60 = MStack_98.fields.DamageMode;
        bStack_5c = MStack_98.fields.DidAvoidDamage;
        bStack_5b = MStack_98.fields.DidPierce;
        uStack_5a = MStack_98.fields._30_2_;
        MStack_98.fields._24_8_ = uVar28;
        (*(code *)(pMVar7->fields).super.super.invoke_impl)
                  ((pMVar7->fields).super.super.method_code,&uStack_78,
                   (pMVar7->fields).super.super.method);
      }
    }
  }
  else {
    pUVar16 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)health);
    pMVar17 = (MoreMountains_TopDownEngine_TopDownController_o *)
              MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                        (pUVar16,
                         _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                        );
    this->_colliderTopDownController = pMVar17;
    func_0x00018044ee10(&this->_colliderTopDownController);
    pMVar17 = this->_colliderTopDownController;
    bVar13 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar17,(UnityEngine_Object_o *)0x0);
    if (bVar13) {
      pUVar16 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)health);
      if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820b7e7b;
      pMVar17 = (MoreMountains_TopDownEngine_TopDownController_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (pUVar16,
                           _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__)
      ;
      this->_colliderTopDownController = pMVar17;
      func_0x00018044ee10(&this->_colliderTopDownController);
    }
    pMVar8 = this->HitDamageableFeedback;
    if (pMVar8 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_1820b7e7b;
      pUVar18 = UnityEngine_Transform__get_position(&UStack_a8,__this_01);
      uStack_b8._0_4_ = (pUVar18->fields).x;
      uStack_b8._4_4_ = (pUVar18->fields).y;
      fStack_b0 = (pUVar18->fields).z;
      pMVar27 = (pMVar8->klass->vtable)._17_PlayFeedbacks.method;
      (*(pMVar8->klass->vtable)._17_PlayFeedbacks.methodPtr)(pMVar8,&uStack_b8,0x3f800000,0,pMVar27)
      ;
      uVar29 = (undefined4)((ulonglong)pMVar27 >> 0x20);
    }
    (*(__this->klass->vtable)._29_ApplyKnockback.methodPtr)
              (__this,fVar24,this->TypedDamages,
               (__this->klass->vtable)._29_ApplyKnockback.method);
    (*(__this->klass->vtable)._25_DetermineDamageDirection.methodPtr)
              (__this,(__this->klass->vtable)._25_DetermineDamageDirection.method);
    bVar13 = false;
    if (this->_canActuallyDealRegularDamage != false) {
      if (this->_isPoisonAttack == false) {
code_r0x0001820b7b2e:
        fVar25 = this->InvincibilityDuration;
      }
      else {
        if (this->_dealsRegularDamageOnTopOfPoisonDamage == false)
        goto code_r0x0001820b7c5b;
        if ((this->_isPoisonAttack == false) ||
           (this->_dealsRegularDamageOnTopOfPoisonDamage == false))
        goto code_r0x0001820b7b2e;
        fVar25 = 0.0;
      }
      pMVar10 = this->_colliderHealth;
      if (pMVar10 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1820b7e7b;
      uStack_b8._0_4_ = this->_damageDirection.fields.x;
      uStack_b8._4_4_ = this->_damageDirection.fields.y;
      fStack_b0 = this->_damageDirection.fields.z;
      if (this->RepeatDamageOverTime == false) {
        in_stack_ffffffffffffff08 = this->TypedDamages;
        puVar30 = &uStack_b8;
        uVar28 = CONCAT44(uVar29,fVar25);
        (*(pMVar10->klass->vtable)._21_Damage.methodPtr)
                  (&uStack_78,pMVar10,fVar24,this->_DamageOwner_k__BackingField,uVar28,
                   puVar30,in_stack_ffffffffffffff08,
                   CONCAT31((int3)((uint)in_stack_ffffffffffffff10 >> 8),1),0,
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffff20 >> 0x20),
                            this->_ContextualDeathTip_k__BackingField),
                   CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff28 >> 8),
                            this->_avoidPlayingZeroDamageFeedback),0,
                   (pMVar10->klass->vtable)._21_Damage.method);
        uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar31 = (undefined4)((ulonglong)puVar30 >> 0x20);
        pMVar10 = this->_colliderHealth;
        if (pMVar10 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1820b7e7b;
        fVar24 = (float)(*(pMVar10->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                                  (pMVar10,(pMVar10->klass->vtable)._6_get_LastDamageActuallyTaken.
                                           method);
        bVar13 = 0.0 < fVar24;
      }
      else {
        in_stack_ffffffffffffff08 = this->TypedDamages;
        puVar30 = &uStack_b8;
        uVar28 = CONCAT44(uVar29,fVar25);
        (*(pMVar10->klass->vtable)._25_DamageOverTime.methodPtr)
                  (pMVar10,fVar24,this->_DamageOwner_k__BackingField,fVar25,uVar28,
                   puVar30,in_stack_ffffffffffffff08,this->AmountOfRepeats,
                   CONCAT44(uVar32,this->DurationBetweenRepeats),
                   CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff20 >> 8),
                            this->DamageOverTimeInterruptible),
                   this->RepeatedDamageType,
                   this->_ContextualDeathTip_k__BackingField,
                   (pMVar10->klass->vtable)._25_DamageOverTime.method);
        uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar31 = (undefined4)((ulonglong)puVar30 >> 0x20);
        bVar13 = true;
      }
    }
code_r0x0001820b7c5b:
    if ((this->_isPoisonAttack != false) &&
       ((bVar13 || (this->_dealsRegularDamageOnTopOfPoisonDamage == false)))) {
      pMVar10 = this->_colliderHealth;
      if (pMVar10 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_1820b7e7b;
      pIVar19 = UnityEngine_Component__GetComponentInParent<object>
                          ((UnityEngine_Component_o *)pMVar10,
                           _Method_UnityEngine_Component_GetComponentInParent<IDamageStatusController>__
                          );
      if (pIVar19 != (Il2CppObject *)0x0) {
        fVar26 = UnityEngine_Random__Range
                           (this->_poisonDamageRange.fields.x,
                            this->_poisonDamageRange.fields.y);
        pUVar16 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        pIVar9 = pIVar19->klass;
        iVar2 = this->_amountOfPoisonRepeats;
        fVar24 = this->_durationBetweenPoisonRepeats;
        iVar3 = this->_ContextualDeathTip_k__BackingField;
        uVar20._0_1_ = (pIVar9->_2).rank;
        uVar20._1_1_ = (pIVar9->_2).minimumAlignment;
        uVar28._0_4_ = this->_damageDirection.fields.x;
        uVar28._4_4_ = this->_damageDirection.fields.y;
        fVar25 = this->_damageDirection.fields.z;
        if (uVar20 != 0) {
          pIVar6 = (pIVar9->_1).interfaceOffsets;
          do {
            if (pIVar6[uVar23].interfaceType ==
                (Il2CppClass *)MoreMountains_TopDownEngine_IDamageStatusController_TypeInfo) {
              pVVar15 = pIVar9->vtable + pIVar6[uVar23].offset;
              goto code_r0x0001820b7d64;
            }
            uVar21 = (short)uVar23 + 1;
            uVar23 = (ulonglong)uVar21;
          } while (uVar21 < uVar20);
        }
        pVVar15 = (VirtualInvokeData *)
                  FUN_18044cf50(pIVar19,MoreMountains_TopDownEngine_IDamageStatusController_TypeInfo
                                ,0);
code_r0x0001820b7d64:
        uStack_b8 = uVar28;
        fStack_b0 = fVar25;
        (*pVVar15->methodPtr)
                  (pIVar19,fVar26,pUVar16,&uStack_b8,CONCAT44(uVar29,iVar2),CONCAT44(uVar31,fVar24),
                   (ulonglong)in_stack_ffffffffffffff08 & 0xffffffffffffff00,iVar3,pVVar15->method);
      }
    }
    __this_00 = this->HitDamageableEvent;
    if (__this_00 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
      UnityEngine_Events_UnityEvent<object>__Invoke
                ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,
                 (Il2CppObject *)this->_colliderHealth,
                 _Method_UnityEngine_Events_UnityEvent<Health>_Invoke__);
    }
  }
  if (0.0 < this->DamageTakenDamageable + this->DamageTakenEveryTime) {
    pMVar10 = this->_colliderHealth;
    if (pMVar10 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
DAT_1820b7e7b:
      /*NullRef*/ THROW();
      return;
    }
    if ((pMVar10->fields).PreventTakeSelfDamage == false) {
      (*(__this->klass->vtable)._35_SelfDamage.methodPtr)
                (__this,this->DamageTakenDamageable +
                        this->DamageTakenEveryTime,
                 (__this->klass->vtable)._35_SelfDamage.method);
    }
  }
  return;
}


// RVA 0x20b6290


void MoreMountains_TopDownEngine_DamageOnTouch__ApplyKnockback
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,float damage,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_c *pMVar4;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar5;
  code *pcVar6;
  char cVar7;
  undefined8 *puVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 in_RDX;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  cVar7 = (*(__this->klass->vtable)._30_ShouldApplyKnockback.methodPtr)
                    (__this,in_RDX,typedDamages,
                     (__this->klass->vtable)._30_ShouldApplyKnockback.method);
  if (cVar7 != '\0') {
    pMVar3 = this->_colliderHealth;
    if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
DAT_1820b640d:
      /*NullRef*/ THROW();
      return;
    }
    fVar10 = (pMVar3->fields).KnockbackForceMultiplier;
    fVar12 = fVar10 * this->DamageCausedKnockbackForce.fields.x;
    UStack_38.z = fVar10 * this->DamageCausedKnockbackForce.fields.z;
    fVar10 = fVar10 * this->DamageCausedKnockbackForce.fields.y;
    this->_knockbackForce.fields.x = fVar12;
    this->_knockbackForce.fields.y = fVar10;
    this->_knockbackForce.fields.z = UStack_38.z;
    UStack_38.y = fVar10;
    UStack_38.x = fVar12;
    puVar8 = (undefined8 *)
             (*(pMVar3->klass->vtable)._30_ComputeKnockbackForce.methodPtr)
                       (aUStack_28,pMVar3,&UStack_38,typedDamages,
                        (pMVar3->klass->vtable)._30_ComputeKnockbackForce.method);
    bVar2 = this->_twoD;
    fVar10 = *(float *)(puVar8 + 1);
    uVar1 = *puVar8;
    pMVar4 = __this->klass;
    this->_knockbackForce.fields.x = (float)(int)uVar1;
    this->_knockbackForce.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    this->_knockbackForce.fields.z = fVar10;
    if (bVar2 == false) {
      (*(pMVar4->vtable)._32_ApplyKnockback3D.methodPtr)
                (__this,(pMVar4->vtable)._32_ApplyKnockback3D.method);
    }
    else {
      (*(pMVar4->vtable)._31_ApplyKnockback2D.methodPtr)
                (__this,(pMVar4->vtable)._31_ApplyKnockback2D.method);
    }
    if (this->DamageCausedKnockbackType == 1) {
      UStack_38.x = this->_knockbackForce.fields.x;
      UStack_38.y = this->_knockbackForce.fields.y;
      UStack_38.z = this->_knockbackForce.fields.z;
      pUVar9 = UnityEngine_Vector3__Normalize
                         (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
      uVar1._0_4_ = (pUVar9->fields).x;
      uVar1._4_4_ = (pUVar9->fields).y;
      fVar10 = (pUVar9->fields).z;
      pMVar5 = this->_colliderTopDownController;
      this->_lastKnockbackDirection.fields.x = (float)uVar1;
      this->_lastKnockbackDirection.fields.y = uVar1._4_4_;
      this->_lastKnockbackDirection.fields.z = fVar10;
      uVar11 = FUN_18058b4a0(&this->_knockbackForce,0);
      if (pMVar5 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820b640d;
      UStack_38._0_8_ = uVar1;
      UStack_38.z = fVar10;
      (*(pMVar5->klass->vtable)._34_Impact.methodPtr)
                (pMVar5,&UStack_38,uVar11,(pMVar5->klass->vtable)._34_Impact.method);
    }
  }
  return;
}


// RVA 0x20b8b10


bool MoreMountains_TopDownEngine_DamageOnTouch__ShouldApplyKnockback
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,float damage,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  MoreMountains_TopDownEngine_Health_c *pMVar6;
  MoreMountains_TopDownEngine_TopDownController_o *x;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  bool bVar9;
  undefined1 uVar10;
  float fVar11;
  float fStack_34;
  float fStack_24;
  
  pMVar5 = this->_colliderHealth;
  if (pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x0001820b8c89:
    /*NullRef*/ THROW();
    return (bool)uVar10;
  }
  if ((pMVar5->fields).ImmuneToKnockbackIfZeroDamage != false) {
    pMVar6 = pMVar5->klass;
    fVar11 = (float)(*(pMVar6->vtable)._27_ComputeDamageOutput.methodPtr)
                              (pMVar5,pMVar6,typedDamages,0,
                               (pMVar6->vtable)._27_ComputeDamageOutput.method);
    if (fVar11 == 0.0) {
      return false;
    }
  }
  x = this->_colliderTopDownController;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    uVar1 = this->DamageCausedKnockbackForce.fields.x;
    uVar3 = this->DamageCausedKnockbackForce.fields.y;
    fVar11 = this->DamageCausedKnockbackForce.fields.z;
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar2 = (pUVar7->zeroVector).fields.x;
    uVar4 = (pUVar7->zeroVector).fields.y;
    fVar11 = fVar11 - (pUVar7->zeroVector).fields.z;
    if (9.9999994e-11 <=
        ((float)uVar3 - (float)uVar4) * ((float)uVar3 - (float)uVar4) +
        ((float)uVar1 - (float)uVar2) * ((float)uVar1 - (float)uVar2) + fVar11 * fVar11) {
      pMVar5 = this->_colliderHealth;
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820b8c89;
      if ((pMVar5->fields).Invulnerable == false) {
        uVar10 = (*(pMVar5->klass->vtable)._31_CanGetKnockback.methodPtr)
                           (pMVar5,typedDamages,(pMVar5->klass->vtable)._31_CanGetKnockback.method);
        return (bool)uVar10;
      }
    }
  }
  return false;
}


// RVA 0x20b59d0


void MoreMountains_TopDownEngine_DamageOnTouch__ApplyKnockback2D
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  UnityEngine_Object_o *pUVar4;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Vector3_Fields *current;
  UnityEngine_Vector3_Fields *target;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  iVar3 = this->DamageCausedKnockbackDirection;
  if (iVar3 == 0) {
    pUVar4 = (UnityEngine_Object_o *)this->Owner;
    bVar7 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      this->Owner = pUVar8;
      func_0x00018044ee10(&this->Owner);
    }
    pMVar5 = this->_colliderTopDownController;
    if ((pMVar5 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pMVar5),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_88,pUVar9);
      pUVar8 = this->Owner;
      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
        fVar13 = (pUVar10->fields).x;
        fVar14 = (pUVar10->fields).y;
        pUVar9 = UnityEngine_GameObject__get_transform(pUVar8);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position(aUStack_88,pUVar9);
          fVar15 = (pUVar10->fields).y;
          this->_relativePosition.fields.x = fVar13 - (pUVar10->fields).x;
          this->_relativePosition.fields.y = fVar14 - fVar15;
          this->_relativePosition.fields.z = 0.0;
          UStack_98.x = this->_relativePosition.fields.x;
          UStack_98.y = this->_relativePosition.fields.y;
          UStack_98.z = this->_relativePosition.fields.z;
          uVar2._0_4_ = this->_knockbackForce.fields.x;
          uVar2._4_4_ = this->_knockbackForce.fields.y;
          fVar13 = this->_knockbackForce.fields.z;
          pUVar10 = UnityEngine_Vector3__Normalize
                              (aUStack_88,(UnityEngine_Vector3_o *)&UStack_98);
          UStack_98.x = (pUVar10->fields).x;
          UStack_98.y = (pUVar10->fields).y;
          target = &UStack_98;
          UStack_98.z = (pUVar10->fields).z;
          current = &UStack_a8;
          UStack_a8._0_8_ = uVar2;
          UStack_a8.z = fVar13;
          goto code_r0x0001820b5e43;
        }
      }
    }
  }
  else if (iVar3 == 1) {
    pMVar5 = this->_colliderTopDownController;
    if (pMVar5 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      UStack_a8.z = this->_velocity.fields.z + (pMVar5->fields).Speed.fields.z;
      uVar1._0_4_ = this->_knockbackForce.fields.x;
      uVar1._4_4_ = this->_knockbackForce.fields.y;
      fVar13 = this->_knockbackForce.fields.z;
      UStack_a8.y = this->_velocity.fields.y + (pMVar5->fields).Speed.fields.y;
      UStack_a8.x = this->_velocity.fields.x + (pMVar5->fields).Speed.fields.x;
      pUVar10 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
      UStack_a8.x = (pUVar10->fields).x;
      UStack_a8.y = (pUVar10->fields).y;
      target = &UStack_a8;
      current = &UStack_98;
      UStack_a8.z = (pUVar10->fields).z;
      UStack_98._0_8_ = uVar1;
      UStack_98.z = fVar13;
code_r0x0001820b5e43:
      pUVar10 = UnityEngine_Vector3__RotateTowards
                          (aUStack_88,(UnityEngine_Vector3_o *)current,
                           (UnityEngine_Vector3_o *)target,10.0,0.0);
      fVar14 = (pUVar10->fields).y;
      fVar13 = (pUVar10->fields).z;
      this->_knockbackForce.fields.x = (pUVar10->fields).x;
      this->_knockbackForce.fields.y = fVar14;
      this->_knockbackForce.fields.z = fVar13;
      return;
    }
  }
  else if (iVar3 == 2) {
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_98,pUVar9);
      fVar13 = (pUVar10->fields).x - this->_positionLastFrame.fields.x;
      fVar14 = (pUVar10->fields).y - this->_positionLastFrame.fields.y;
      fVar15 = (pUVar10->fields).z - this->_positionLastFrame.fields.z;
      goto code_r0x0001820b5cfc;
    }
  }
  else {
    if (iVar3 == 3) {
      fVar13 = this->_knockbackScriptDirection.fields.x;
      fVar14 = this->_knockbackScriptDirection.fields.y;
      fVar15 = this->_knockbackScriptDirection.fields.z;
code_r0x0001820b5cfc:
      fVar12 = (float)FUN_18058b4a0(&this->_knockbackForce,0);
      this->_knockbackForce.fields.x = fVar13 * fVar12;
      this->_knockbackForce.fields.y = fVar14 * fVar12;
      this->_knockbackForce.fields.z = fVar15 * fVar12;
      return;
    }
    if (iVar3 != 4) {
      return;
    }
    pUVar4 = (UnityEngine_Object_o *)this->Owner;
    bVar7 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      this->Owner = pUVar8;
      func_0x00018044ee10(&this->Owner);
    }
    pUVar8 = this->Owner;
    if ((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar9 = UnityEngine_GameObject__get_transform(pUVar8),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_98,pUVar9);
      fVar14 = (pUVar10->fields).x;
      fVar15 = (pUVar10->fields).y;
      fVar12 = fVar14 - this->_ownerPositionLastFrame.fields.x;
      fVar13 = fVar15 - this->_ownerPositionLastFrame.fields.y;
      fStackX_8 = fVar12;
      fStackX_c = fVar13;
      fVar11 = (float)FUN_1805f20b0(&fStackX_8);
      if (1e-05 < fVar11) {
        fVar12 = fVar12 / fVar11;
        fVar13 = fVar13 / fVar11;
      }
      else {
        fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      }
      pMVar5 = this->_colliderTopDownController;
      if ((pMVar5 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pMVar5),
         pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_98,pUVar9);
        fVar14 = (pUVar10->fields).x - fVar14;
        fVar15 = (pUVar10->fields).y - fVar15;
        fStackX_8 = fVar14;
        fStackX_c = fVar15;
        fVar11 = (float)FUN_1805f20b0(&fStackX_8,0);
        if (1e-05 < fVar11) {
          fVar14 = fVar14 / fVar11;
          fVar15 = fVar15 / fVar11;
        }
        else {
          fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          fVar15 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        }
        fVar11 = -fVar13;
        if (fVar12 * fVar15 + -fVar13 * fVar14 <= -fVar12 * fVar15 + fVar13 * fVar14) {
          fVar12 = -fVar12;
          fVar11 = fVar13;
        }
        fStackX_8 = fVar11;
        fStackX_c = fVar12;
        fVar13 = (float)FUN_1805f20b0(&fStackX_8,0);
        if (1e-05 < fVar13) {
          fVar11 = fVar11 / fVar13;
          fVar12 = fVar12 / fVar13;
        }
        else {
          fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        }
        fVar13 = (float)FUN_18058b4a0(&this->DamageCausedKnockbackForce,0);
        this->_knockbackForce.fields.x = fVar11 * fVar13;
        this->_knockbackForce.fields.y = fVar12 * fVar13;
        this->_knockbackForce.fields.z = 0.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b5fb0


void MoreMountains_TopDownEngine_DamageOnTouch__ApplyKnockback3D
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  UnityEngine_Object_o *x;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  UnityEngine_Vector3_Fields *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  iVar1 = this->DamageCausedKnockbackDirection;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      pMVar2 = this->_colliderTopDownController;
      if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
      goto code_r0x0001820b6287;
      pUVar9 = &UStack_68;
      UStack_68.z = this->_velocity.fields.z + (pMVar2->fields).Speed.fields.z;
      fVar13 = this->_knockbackForce.fields.x;
      fVar11 = this->_knockbackForce.fields.y;
      fVar12 = this->_knockbackForce.fields.z;
      UStack_68.y = this->_velocity.fields.y + (pMVar2->fields).Speed.fields.y;
      UStack_68.x = this->_velocity.fields.x + (pMVar2->fields).Speed.fields.x;
    }
    else if (iVar1 == 2) {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820b6287;
      pUVar6 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_68,pUVar5);
      fVar13 = (pUVar6->fields).x - this->_positionLastFrame.fields.x;
      fVar11 = (pUVar6->fields).y - this->_positionLastFrame.fields.y;
      fVar12 = (pUVar6->fields).z - this->_positionLastFrame.fields.z;
      pUVar9 = &this->_knockbackForce.fields;
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      fVar13 = this->_knockbackScriptDirection.fields.x;
      pUVar9 = &this->_knockbackForce.fields;
      fVar11 = this->_knockbackScriptDirection.fields.y;
      fVar12 = this->_knockbackScriptDirection.fields.z;
    }
    fVar10 = (float)FUN_18058b4a0(pUVar9,0);
    this->_knockbackForce.fields.x = fVar13 * fVar10;
    this->_knockbackForce.fields.y = fVar11 * fVar10;
    this->_knockbackForce.fields.z = fVar12 * fVar10;
    return;
  }
  x = (UnityEngine_Object_o *)this->Owner;
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    this->Owner = pUVar7;
    func_0x00018044ee10(&this->Owner);
  }
  pMVar2 = this->_colliderTopDownController;
  if ((pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pMVar2),
     pUVar5 != (UnityEngine_Transform_o *)0x0)) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_68,pUVar5);
    pUVar7 = this->Owner;
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      fVar13 = (pUVar6->fields).x;
      fVar11 = (pUVar6->fields).y;
      fVar12 = (pUVar6->fields).z;
      pUVar5 = UnityEngine_GameObject__get_transform(pUVar7);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_68,pUVar5);
        fVar10 = (pUVar6->fields).y;
        UStack_68.z = fVar12 - (pUVar6->fields).z;
        this->_relativePosition.fields.x = fVar13 - (pUVar6->fields).x;
        this->_relativePosition.fields.y = fVar11 - fVar10;
        this->_relativePosition.fields.z = UStack_68.z;
        UStack_68.x = this->_relativePosition.fields.x;
        UStack_68.y = this->_relativePosition.fields.y;
        pUVar8 = UnityEngine_Quaternion__LookRotation
                           ((UnityEngine_Quaternion_o *)aUStack_48,
                            (UnityEngine_Vector3_o *)&UStack_68);
        UStack_68.x = this->_knockbackForce.fields.x;
        UStack_68.y = this->_knockbackForce.fields.y;
        UStack_68.z = this->_knockbackForce.fields.z;
        aUStack_48[0].x = (pUVar8->fields).x;
        aUStack_48[0].y = (pUVar8->fields).y;
        aUStack_48[0].z = (pUVar8->fields).z;
        aUStack_48[0].w = (pUVar8->fields).w;
        pUVar6 = UnityEngine_Quaternion__op_Multiply
                           (&UStack_58,(UnityEngine_Quaternion_o *)aUStack_48,
                            (UnityEngine_Vector3_o *)&UStack_68);
        fVar11 = (pUVar6->fields).y;
        fVar13 = (pUVar6->fields).z;
        this->_knockbackForce.fields.x = (pUVar6->fields).x;
        this->_knockbackForce.fields.y = fVar11;
        this->_knockbackForce.fields.z = fVar13;
        return;
      }
    }
  }
code_r0x0001820b6287:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b7e90


void MoreMountains_TopDownEngine_DamageOnTouch__OnCollideWithNonDamageable
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (0.0 < this->DamageTakenNonDamageable + this->DamageTakenEveryTime) {
    (*(__this->klass->vtable)._35_SelfDamage.methodPtr)();
  }
  pMVar1 = this->HitNonDamageableFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20b86d0


void MoreMountains_TopDownEngine_DamageOnTouch__SelfDamage
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,float damage,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  undefined1 auStack_48 [64];
  
  pMVar4 = this->DamageTakenHealth;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar1._0_4_ = (pUVar5->upVector).fields.x;
    uVar1._4_4_ = (pUVar5->upVector).fields.y;
    fVar3 = (pUVar5->upVector).fields.z;
    pMVar4 = this->DamageTakenHealth;
    this->_damageDirection.fields.x = (float)uVar1;
    this->_damageDirection.fields.y = uVar1._4_4_;
    this->_damageDirection.fields.z = fVar3;
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820b896c;
    UStack_78._0_8_ = uVar1;
    UStack_78.z = fVar3;
    (*(pMVar4->klass->vtable)._21_Damage.methodPtr)
              (auStack_48,pMVar4,damage,this->_DamageOwner_k__BackingField,0,&UStack_78,0
               ,1,0,0,0,0,(pMVar4->klass->vtable)._21_Damage.method);
  }
  pMVar6 = this->_topDownController;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pMVar6 = this->_colliderTopDownController;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      pMVar6 = this->_colliderTopDownController;
      if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
code_r0x0001820b896c:
        /*NullRef*/ THROW();
        return;
      }
      UStack_78.z = this->_velocity.fields.z + (pMVar6->fields).Speed.fields.z;
      uVar2._0_4_ = this->DamageTakenKnockbackForce.fields.x;
      uVar2._4_4_ = this->DamageTakenKnockbackForce.fields.y;
      fVar3 = this->DamageTakenKnockbackForce.fields.z;
      UStack_78.y = this->_velocity.fields.y + (pMVar6->fields).Speed.fields.y;
      UStack_78.x = this->_velocity.fields.x + (pMVar6->fields).Speed.fields.x;
      pUVar9 = UnityEngine_Vector3__Normalize
                         ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
      UStack_78.x = (pUVar9->fields).x;
      UStack_78.y = (pUVar9->fields).y;
      UStack_78.z = (pUVar9->fields).z;
      UStack_68._0_8_ = uVar2;
      UStack_68.z = fVar3;
      pUVar9 = UnityEngine_Vector3__RotateTowards
                         (&UStack_58,(UnityEngine_Vector3_o *)&UStack_68,
                          (UnityEngine_Vector3_o *)&UStack_78,10.0,0.0);
      if (this->DamageTakenKnockbackType == 1) {
        pMVar6 = this->_topDownController;
        if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
        goto code_r0x0001820b896c;
        UStack_68.x = (pUVar9->fields).x;
        UStack_68.y = (pUVar9->fields).y;
        UStack_68.z = (pUVar9->fields).z;
        (*(pMVar6->klass->vtable)._37_AddForce.methodPtr)
                  (pMVar6,&UStack_68,(pMVar6->klass->vtable)._37_AddForce.method);
      }
    }
  }
  return;
}


// RVA 0x20b8cf0


void MoreMountains_TopDownEngine_DamageOnTouch___ctor
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->TriggerFilter = 0xc0;
  this->MinDamageCaused = 10.0;
  this->MaxDamageCaused = 10.0;
  this->DamageDirectionMode = 1;
  this->DamageCausedKnockbackType = 1;
  this->DamageCausedKnockbackForce.fields.x = 10.0;
  this->DamageCausedKnockbackForce.fields.y = 10.0;
  this->DamageCausedKnockbackForce.fields.z = 10.0;
  this->InvincibilityDuration = 0.5;
  this->AmountOfRepeats = 3;
  this->DurationBetweenRepeats = 1.0;
  this->DamageOverTimeInterruptible = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->DamageTakenKnockbackForce.fields.x = (pUVar2->zeroVector).fields.x;
  this->DamageTakenKnockbackForce.fields.y = fVar3;
  this->DamageTakenKnockbackForce.fields.z = fVar1;
  this->DamageTakenInvincibilityDuration = 0.5;
  this->_minDurationBetweenHitsToSameHealth = 0.2;
  __this_00 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
               *)func_0x00018044fd60(System_Collections_Generic_Dictionary<int__float>_TypeInfo);
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,_Method_System_Collections_Generic_Dictionary<int__float>__ctor__);
  this->_lastHitTimeMappings =
       (System_Collections_Generic_Dictionary_int__float__o *)__this_00;
  func_0x00018044ee10(&this->_lastHitTimeMappings,__this_00);
  this->_canActuallyDealRegularDamage = true;
  this->_poisonDamageRange.fields.x = 1.0;
  this->_poisonDamageRange.fields.y = 5.0;
  this->_amountOfPoisonRepeats = 4;
  this->_durationBetweenPoisonRepeats = 1.0;
  return;
}


