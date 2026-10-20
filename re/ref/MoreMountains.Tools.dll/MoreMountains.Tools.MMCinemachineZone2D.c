// RVA 0x200e7f0


void MoreMountains_Tools_MMCinemachineZone2D__InitializeCollider
               (MoreMountains_Tools_MMCinemachineZone2D_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Collider2D_o *pUVar3;
  UnityEngine_BoxCollider2D_o *pUVar4;
  UnityEngine_CircleCollider2D_o *pUVar5;
  UnityEngine_PolygonCollider2D_o *pUVar6;
  
  pUVar3 = (UnityEngine_Collider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider2D>__);
  this->_collider2D = pUVar3;
  func_0x00018044ee10(&this->_collider2D,pUVar3);
  pUVar4 = (UnityEngine_BoxCollider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
  this->_boxCollider2D = pUVar4;
  func_0x00018044ee10(&this->_boxCollider2D,pUVar4);
  pUVar5 = (UnityEngine_CircleCollider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CircleCollider2D>__);
  this->_circleCollider2D = pUVar5;
  func_0x00018044ee10(&this->_circleCollider2D,pUVar5);
  pUVar6 = (UnityEngine_PolygonCollider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<PolygonCollider2D>__);
  this->_polygonCollider2D = pUVar6;
  func_0x00018044ee10(&this->_polygonCollider2D,pUVar6);
  pUVar3 = this->_collider2D;
  if (pUVar3 == (UnityEngine_Collider2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf5991 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Collider2D>__,1,0)
    ;
    cRam0000000184bf5991 = '\x01';
  }
  if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
    lVar1 = (pUVar3->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)pUVar3);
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


// RVA 0x200ea10


void MoreMountains_Tools_MMCinemachineZone2D__SetupConfiner
               (MoreMountains_Tools_MMCinemachineZone2D_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar4;
  UnityEngine_Rigidbody2D_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be6d83 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentAroundOrAdd<CinemachineConfiner>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_AddComponent<CompositeCollider2D>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
    cRam0000000184be6d83 = '\x01';
  }
  __this_00 = this->super._confinerGameObject;
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Rigidbody2D_o *)
           UnityEngine_GameObject__AddComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
  ppUVar1 = &this->_confinerRigidbody2D;
  this->_confinerRigidbody2D = pUVar5;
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


// RVA 0x200e570


void MoreMountains_Tools_MMCinemachineZone2D__CopyCollider
               (MoreMountains_Tools_MMCinemachineZone2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_BoxCollider2D_o *__this_00;
  UnityEngine_Collider2D_o *pUVar3;
  UnityEngine_CircleCollider2D_o *__this_01;
  UnityEngine_PolygonCollider2D_o *__this_02;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Collider2D_o *pUVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector2_array *value;
  float value_00;
  
  pUVar1 = (UnityEngine_Object_o *)this->_boxCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = this->super._confinerGameObject;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018200e7e2;
    pUVar6 = (UnityEngine_Collider2D_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar2,_Method_UnityEngine_GameObject_AddComponent<BoxCollider2D>__);
    __this_00 = this->_boxCollider2D;
    if ((__this_00 == (UnityEngine_BoxCollider2D_o *)0x0) ||
       (UVar7 = UnityEngine_BoxCollider2D__get_size(__this_00),
       pUVar6 == (UnityEngine_Collider2D_o *)0x0)) goto code_r0x00018200e7e2;
    UnityEngine_BoxCollider2D__set_size
              ((UnityEngine_BoxCollider2D_o *)pUVar6,UVar7);
    pUVar3 = (UnityEngine_Collider2D_o *)this->_boxCollider2D;
    if (pUVar3 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x00018200e7e2;
    UVar7 = UnityEngine_Collider2D__get_offset(pUVar3);
    UnityEngine_Collider2D__set_offset(pUVar6,UVar7);
    UnityEngine_Collider2D__set_usedByComposite(pUVar6,true);
    UnityEngine_Collider2D__set_isTrigger(pUVar6,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_circleCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = this->super._confinerGameObject;
    if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
       (pUVar6 = (UnityEngine_Collider2D_o *)
                 UnityEngine_GameObject__AddComponent<object>
                           (pUVar2,_Method_UnityEngine_GameObject_AddComponent<CircleCollider2D>__),
       pUVar6 == (UnityEngine_Collider2D_o *)0x0)) goto code_r0x00018200e7e2;
    UnityEngine_Collider2D__set_isTrigger(pUVar6,true);
    UnityEngine_Collider2D__set_usedByComposite(pUVar6,true);
    pUVar3 = (UnityEngine_Collider2D_o *)this->_circleCollider2D;
    if (pUVar3 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x00018200e7e2;
    UVar7 = UnityEngine_Collider2D__get_offset(pUVar3);
    UnityEngine_Collider2D__set_offset(pUVar6,UVar7);
    __this_01 = this->_circleCollider2D;
    if (__this_01 == (UnityEngine_CircleCollider2D_o *)0x0) goto code_r0x00018200e7e2;
    value_00 = UnityEngine_CircleCollider2D__get_radius(__this_01);
    UnityEngine_CircleCollider2D__set_radius
              ((UnityEngine_CircleCollider2D_o *)pUVar6,value_00);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_polygonCollider2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return;
  }
  pUVar2 = this->super._confinerGameObject;
  if ((pUVar2 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar6 = (UnityEngine_Collider2D_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (pUVar2,_Method_UnityEngine_GameObject_AddComponent<PolygonCollider2D>__),
     pUVar6 != (UnityEngine_Collider2D_o *)0x0)) {
    UnityEngine_Collider2D__set_isTrigger(pUVar6,true);
    UnityEngine_Collider2D__set_usedByComposite(pUVar6,true);
    pUVar3 = (UnityEngine_Collider2D_o *)this->_polygonCollider2D;
    if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
      UVar7 = UnityEngine_Collider2D__get_offset(pUVar3);
      UnityEngine_Collider2D__set_offset(pUVar6,UVar7);
      __this_02 = this->_polygonCollider2D;
      if (__this_02 != (UnityEngine_PolygonCollider2D_o *)0x0) {
        value = UnityEngine_PolygonCollider2D__get_points(__this_02);
        UnityEngine_PolygonCollider2D__set_points
                  ((UnityEngine_PolygonCollider2D_o *)pUVar6,value);
        return;
      }
    }
  }
code_r0x00018200e7e2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200e8f0


void MoreMountains_Tools_MMCinemachineZone2D__OnTriggerEnter2D
               (MoreMountains_Tools_MMCinemachineZone3D_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o mask;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_GameObject_o *gameobject;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)collider);
    cVar2 = (*(__this->klass->vtable)._12_TestCollidingGameObject.methodPtr)(__this);
    if (cVar2 != '\0') {
      mask.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->super.TriggerMask.fields.m_Mask;
      gameobject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)collider);
      bVar3 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject)
      ;
      if (bVar3) {
        (*(__this->klass->vtable)._14_EnterZone.methodPtr)
                  (__this,(__this->klass->vtable)._14_EnterZone.method);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200e980


void MoreMountains_Tools_MMCinemachineZone2D__OnTriggerExit2D
               (MoreMountains_Tools_MMCinemachineZone3D_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o mask;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_GameObject_o *gameobject;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)collider);
    cVar2 = (*(__this->klass->vtable)._12_TestCollidingGameObject.methodPtr)(__this);
    if (cVar2 != '\0') {
      mask.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->super.TriggerMask.fields.m_Mask;
      gameobject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)collider);
      bVar3 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject)
      ;
      if (bVar3) {
        (*(__this->klass->vtable)._15_ExitZone.methodPtr)
                  (__this,(__this->klass->vtable)._15_ExitZone.method);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


