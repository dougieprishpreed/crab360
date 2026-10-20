// RVA 0x20bac10


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController2D__get_ColliderCenter
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Collider2D_o *__this_01;
  MethodInfo *method_00;
  float in_XMM1_Da;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    pUVar4 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
    fVar1 = (pUVar4->fields).x;
    fVar2 = (pUVar4->fields).y;
    if (this->_boxColliderNull == false) {
      __this_01 = (UnityEngine_Collider2D_o *)this->_boxCollider;
    }
    else if (this->_capsuleColliderNull == false) {
      __this_01 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
    }
    else {
      if (this->_circleColliderNull != false) {
        UVar5 = (UnityEngine_Vector2_Fields)
                UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                          ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        goto code_r0x0001820bac9f;
      }
      __this_01 = (UnityEngine_Collider2D_o *)this->_circleCollider;
    }
    if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
      UVar5 = (UnityEngine_Vector2_Fields)
              UnityEngine_Collider2D__get_offset(__this_01);
code_r0x0001820bac9f:
      fStackX_c = UVar5.y;
      (__return_storage_ptr__->fields).x = UVar5.x + fVar1;
      (__return_storage_ptr__->fields).z = 0.0;
      (__return_storage_ptr__->fields).y = fStackX_c + fVar2;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar4;
}


// RVA 0x20ba9d0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController2D__get_ColliderBottom
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Bounds_o *pUVar9;
  UnityEngine_Collider2D_o *pUVar10;
  MethodInfo *method_00;
  float in_XMM1_Da;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_78 [2];
  UnityEngine_Bounds_o aUStack_60 [3];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820bab78;
  method_00 = (MethodInfo *)0x0;
  pUVar7 = UnityEngine_Transform__get_position(aUStack_78,__this_00);
  fVar1 = (pUVar7->fields).x;
  fVar2 = (pUVar7->fields).y;
  if (this->_boxColliderNull == false) {
    pUVar10 = (UnityEngine_Collider2D_o *)this->_boxCollider;
code_r0x0001820baa70:
    if (pUVar10 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820bab78;
    UVar8 = (UnityEngine_Vector2_Fields)
            UnityEngine_Collider2D__get_offset(pUVar10);
  }
  else {
    if (this->_capsuleColliderNull == false) {
      pUVar10 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
      goto code_r0x0001820baa70;
    }
    if (this->_circleColliderNull == false) {
      pUVar10 = (UnityEngine_Collider2D_o *)this->_circleCollider;
      goto code_r0x0001820baa70;
    }
    UVar8 = (UnityEngine_Vector2_Fields)
            UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                      ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
  }
  fStackX_c = UVar8.y;
  fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
  fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
  if (this->_boxColliderNull == false) {
    pUVar10 = (UnityEngine_Collider2D_o *)this->_boxCollider;
  }
  else if (this->_capsuleColliderNull == false) {
    pUVar10 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
  }
  else {
    if (this->_circleColliderNull != false) {
      fVar5 = 0.0;
      goto code_r0x0001820bab2a;
    }
    pUVar10 = (UnityEngine_Collider2D_o *)this->_circleCollider;
  }
  if (pUVar10 == (UnityEngine_Collider2D_o *)0x0) {
code_r0x0001820bab78:
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pUVar7 = (UnityEngine_Vector3_o *)(*pcVar6)();
    return pUVar7;
  }
  pUVar9 = UnityEngine_Collider2D__get_bounds(aUStack_60,pUVar10);
  fVar5 = (pUVar9->fields).m_Extents.fields.y;
code_r0x0001820bab2a:
  (__return_storage_ptr__->fields).x = fVar3 * fVar5 + UVar8.x + fVar1;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).y = fVar4 * fVar5 + fStackX_c + fVar2;
  return __return_storage_ptr__;
}


// RVA 0x20bae30


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController2D__get_ColliderTop
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Bounds_o *pUVar9;
  UnityEngine_Collider2D_o *pUVar10;
  MethodInfo *method_00;
  float in_XMM1_Da;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_78 [2];
  UnityEngine_Bounds_o aUStack_60 [3];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820bafd8;
  method_00 = (MethodInfo *)0x0;
  pUVar7 = UnityEngine_Transform__get_position(aUStack_78,__this_00);
  fVar1 = (pUVar7->fields).x;
  fVar2 = (pUVar7->fields).y;
  if (this->_boxColliderNull == false) {
    pUVar10 = (UnityEngine_Collider2D_o *)this->_boxCollider;
code_r0x0001820baed0:
    if (pUVar10 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820bafd8;
    UVar8 = (UnityEngine_Vector2_Fields)
            UnityEngine_Collider2D__get_offset(pUVar10);
  }
  else {
    if (this->_capsuleColliderNull == false) {
      pUVar10 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
      goto code_r0x0001820baed0;
    }
    if (this->_circleColliderNull == false) {
      pUVar10 = (UnityEngine_Collider2D_o *)this->_circleCollider;
      goto code_r0x0001820baed0;
    }
    UVar8 = (UnityEngine_Vector2_Fields)
            UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                      ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
  }
  fStackX_c = UVar8.y;
  fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
  fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
  if (this->_boxColliderNull == false) {
    pUVar10 = (UnityEngine_Collider2D_o *)this->_boxCollider;
  }
  else if (this->_capsuleColliderNull == false) {
    pUVar10 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
  }
  else {
    if (this->_circleColliderNull != false) {
      fVar5 = 0.0;
      goto code_r0x0001820baf8a;
    }
    pUVar10 = (UnityEngine_Collider2D_o *)this->_circleCollider;
  }
  if (pUVar10 == (UnityEngine_Collider2D_o *)0x0) {
code_r0x0001820bafd8:
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pUVar7 = (UnityEngine_Vector3_o *)(*pcVar6)();
    return pUVar7;
  }
  pUVar9 = UnityEngine_Collider2D__get_bounds(aUStack_60,pUVar10);
  fVar5 = (pUVar9->fields).m_Extents.fields.y;
code_r0x0001820baf8a:
  (__return_storage_ptr__->fields).x = fVar3 * fVar5 + UVar8.x + fVar1;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).y = fVar4 * fVar5 + fStackX_c + fVar2;
  return __return_storage_ptr__;
}


// RVA 0x20bb0c0


bool MoreMountains_TopDownEngine_TopDownController2D__get_OnAMovingPlatform
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_MovingPlatform2D_o *pMVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pMVar1 = this->_movingPlatform;
  if (pMVar1 != (MoreMountains_TopDownEngine_MovingPlatform2D_o *)0x0) {
    return (pMVar1->fields).super.super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x20bafe0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController2D__get_MovingPlatformSpeed
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_MovingPlatform2D_o *pMVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined1 auStack_18 [16];
  
  pMVar2 = this->_movingPlatform;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar2 = this->_movingPlatform;
    if (pMVar2 == (MoreMountains_TopDownEngine_MovingPlatform2D_o *)0x0) {
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pUVar7 = (UnityEngine_Vector3_o *)(*pcVar3)();
      return pUVar7;
    }
    pUVar6 = (UnityEngine_Vector3_StaticFields *)
             (*(pMVar2->klass->vtable)._4_get_CurrentSpeed.methodPtr)
                       (auStack_18,pMVar2,(pMVar2->klass->vtable)._4_get_CurrentSpeed.method);
  }
  else {
    if ((bool)DAT_184bdd8e6 == bVar5) {
      il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
      DAT_184bdd8e6 = '\x01';
    }
    pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
  }
  fVar4 = (pUVar6->zeroVector).fields.y;
  fVar1 = (pUVar6->zeroVector).fields.z;
  (__return_storage_ptr__->fields).x = (pUVar6->zeroVector).fields.x;
  (__return_storage_ptr__->fields).y = fVar4;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20bad50


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_TopDownController2D__get_ColliderSize
          (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_CircleCollider2D_o *__this_00;
  UnityEngine_CapsuleCollider2D_o *obj;
  UnityEngine_BoxCollider2D_o *obj_00;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  UnityEngine_Vector2_Fields UStackX_8;
  
  if (this->_boxColliderNull == false) {
    obj_00 = this->_boxCollider;
    if (obj_00 != (UnityEngine_BoxCollider2D_o *)0x0) {
      if (cRam0000000184bf5a50 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<BoxCollider2D>__
                     );
        cRam0000000184bf5a50 = '\x01';
      }
      UStackX_8.x = 0.0;
      UStackX_8.y = 0.0;
      if (obj_00 != (UnityEngine_BoxCollider2D_o *)0x0) {
        lVar3 = (obj_00->fields).super.super.super.super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj_00);
        }
        if (pcRam0000000184bf5a58 == (code *)0x0) {
          pcRam0000000184bf5a58 = (code *)FUN_18044fe30(&UNK_183aeaf90);
        }
        (*pcRam0000000184bf5a58)(lVar3,&UStackX_8);
        return (UnityEngine_Vector2_o)UStackX_8;
      }
      FUN_18044fdc0();
      pcVar4 = (code *)swi(3);
      UVar6.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
      return (UnityEngine_Vector2_o)UVar6.fields;
    }
  }
  else if (this->_capsuleColliderNull == false) {
    obj = this->_capsuleCollider;
    if (obj != (UnityEngine_CapsuleCollider2D_o *)0x0) {
      if (cRam0000000184bf5a28 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CapsuleCollider2D>__
                     );
        cRam0000000184bf5a28 = '\x01';
      }
      UStackX_8.x = 0.0;
      UStackX_8.y = 0.0;
      if (obj != (UnityEngine_CapsuleCollider2D_o *)0x0) {
        lVar3 = (obj->fields).super.super.super.super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf5a30 == (code *)0x0) {
          pcRam0000000184bf5a30 = (code *)FUN_18044fe30(&UNK_183aeae60);
        }
        (*pcRam0000000184bf5a30)(lVar3,&UStackX_8);
        return (UnityEngine_Vector2_o)UStackX_8;
      }
      FUN_18044fdc0();
      pcVar4 = (code *)swi(3);
      UVar6.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
      return (UnityEngine_Vector2_o)UVar6.fields;
    }
  }
  else {
    if (this->_circleColliderNull != false) {
      return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields
      ;
    }
    __this_00 = this->_circleCollider;
    if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
      fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
      fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
      fVar7 = UnityEngine_CircleCollider2D__get_radius(__this_00);
      UVar5.y = fVar2 * fVar7;
      UVar5.x = fVar1 * fVar7;
      return (UnityEngine_Vector2_o)UVar5;
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  UVar6.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
  return (UnityEngine_Vector2_o)UVar6.fields;
}


// RVA 0x20bb170


void MoreMountains_TopDownEngine_TopDownController2D__set_ColliderSize
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,
               UnityEngine_Vector2_o value,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *obj;
  UnityEngine_CapsuleCollider2D_o *obj_00;
  UnityEngine_BoxCollider2D_o *obj_01;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields aUStack_18 [2];
  
  aUStack_18[0] = value.fields;
  if (this->_boxColliderNull == false) {
    obj_01 = this->_boxCollider;
    if (obj_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
      if (cRam0000000184bf5a51 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<BoxCollider2D>__
                      ,value.fields,0);
        cRam0000000184bf5a51 = '\x01';
      }
      if (obj_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
        lVar1 = (obj_01->fields).super.super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj_01);
        }
        if (pcRam0000000184bf5a60 == (code *)0x0) {
          pcRam0000000184bf5a60 = (code *)FUN_18044fe30(&UNK_183aeaff0);
        }
        (*pcRam0000000184bf5a60)(lVar1,aUStack_18);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else if (this->_capsuleColliderNull == false) {
    obj_00 = this->_capsuleCollider;
    if (obj_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
      if (cRam0000000184bf5a29 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CapsuleCollider2D>__
                      ,value.fields,0);
        cRam0000000184bf5a29 = '\x01';
      }
      if (obj_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
        lVar1 = (obj_00->fields).super.super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj_00);
        }
        if (pcRam0000000184bf5a38 == (code *)0x0) {
          pcRam0000000184bf5a38 = (code *)FUN_18044fe30(&UNK_183aeaec0);
        }
        (*pcRam0000000184bf5a38)(lVar1,aUStack_18);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    if (this->_circleColliderNull != false) {
      return;
    }
    obj = this->_circleCollider;
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      if (cRam0000000184bf5a11 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                      ,value.fields,0);
        cRam0000000184bf5a11 = '\x01';
      }
      if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf5a20 == (code *)0x0) {
          pcRam0000000184bf5a20 = (code *)FUN_18044fe30(&UNK_183aeae10);
        }
                                                (*pcRam0000000184bf5a20)(lVar1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bacf0


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_TopDownController2D__get_ColliderOffset
          (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_CircleCollider2D_o *obj;
  UnityEngine_Vector2_Fields UStackX_8;
  
  if (this->_boxColliderNull == false) {
    obj = (UnityEngine_CircleCollider2D_o *)this->_boxCollider;
  }
  else if (this->_capsuleColliderNull == false) {
    obj = (UnityEngine_CircleCollider2D_o *)this->_capsuleCollider;
  }
  else {
    if (this->_circleColliderNull != false) {
      return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields
      ;
    }
    obj = this->_circleCollider;
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    UStackX_8.x = 0.0;
    UStackX_8.y = 0.0;
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf59c0 == (code *)0x0) {
        pcRam0000000184bf59c0 = (code *)FUN_18044fe30(&UNK_183aeaa00);
      }
      (*pcRam0000000184bf59c0)(lVar1,&UStackX_8);
      return (UnityEngine_Vector2_o)UStackX_8;
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
    return (UnityEngine_Vector2_o)UVar3.fields;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x20bb110


void MoreMountains_TopDownEngine_TopDownController2D__set_ColliderOffset
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,
               UnityEngine_Vector2_o value,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_CircleCollider2D_o *obj;
  UnityEngine_Vector2_Fields aUStack_18 [2];
  
  if (this->_boxColliderNull == false) {
    obj = (UnityEngine_CircleCollider2D_o *)this->_boxCollider;
  }
  else if (this->_capsuleColliderNull == false) {
    obj = (UnityEngine_CircleCollider2D_o *)this->_capsuleCollider;
  }
  else {
    if (this->_circleColliderNull != false) {
      return;
    }
    obj = this->_circleCollider;
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    aUStack_18[0] = value.fields;
    if (cRam0000000184bf5995 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Collider2D>__,
                    value.fields,0);
      cRam0000000184bf5995 = '\x01';
    }
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf59c8 == (code *)0x0) {
        pcRam0000000184bf59c8 = (code *)FUN_18044fe30(&UNK_183aeaa50);
      }
      (*pcRam0000000184bf59c8)(lVar1,aUStack_18);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bab80


UnityEngine_Bounds_o *
MoreMountains_TopDownEngine_TopDownController2D__get_ColliderBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Bounds_o *pUVar6;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_Bounds_o UStack_28;
  
  if (this->_boxColliderNull == false) {
    __this_00 = (UnityEngine_Collider2D_o *)this->_boxCollider;
  }
  else if (this->_capsuleColliderNull == false) {
    __this_00 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
  }
  else {
    if (this->_circleColliderNull != false) {
      (__return_storage_ptr__->fields).m_Center.fields.x = 0.0;
      (__return_storage_ptr__->fields).m_Center.fields.y = 0.0;
      *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = 0;
      (__return_storage_ptr__->fields).m_Extents.fields.y = 0.0;
      (__return_storage_ptr__->fields).m_Extents.fields.z = 0.0;
      return __return_storage_ptr__;
    }
    __this_00 = (UnityEngine_Collider2D_o *)this->_circleCollider;
  }
  if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
    pUVar6 = UnityEngine_Collider2D__get_bounds(&UStack_28,__this_00);
    fVar3 = (pUVar6->fields).m_Center.fields.y;
    uVar2 = *(undefined8 *)&(pUVar6->fields).m_Center.fields.z;
    fVar4 = (pUVar6->fields).m_Extents.fields.y;
    fVar5 = (pUVar6->fields).m_Extents.fields.z;
    (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar6->fields).m_Center.fields.x;
    (__return_storage_ptr__->fields).m_Center.fields.y = fVar3;
    *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar2;
    (__return_storage_ptr__->fields).m_Extents.fields.y = fVar4;
    (__return_storage_ptr__->fields).m_Extents.fields.z = fVar5;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar6 = (UnityEngine_Bounds_o *)(*pcVar1)();
  return pUVar6;
}


// RVA 0x20b93c0


void MoreMountains_TopDownEngine_TopDownController2D__Awake
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Rigidbody2D_o *pUVar6;
  UnityEngine_BoxCollider2D_o *pUVar7;
  UnityEngine_CapsuleCollider2D_o *pUVar8;
  UnityEngine_CircleCollider2D_o *pUVar9;
  UnityEngine_Vector2_o UVar10;
  UnityEngine_Vector2_Fields UVar11;
  UnityEngine_Collider2D_o *__this_01;
  MethodInfo *method_00;
  float in_XMM1_Da;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_forward(&UStack_18,__this_00);
    fVar1 = (pUVar5->fields).z;
    fVar3 = (pUVar5->fields).y;
    this->super.CurrentDirection.fields.x = (pUVar5->fields).x;
    this->super.CurrentDirection.fields.y = fVar3;
    this->super.CurrentDirection.fields.z = fVar1;
    pUVar6 = (UnityEngine_Rigidbody2D_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
    this->_rigidBody = pUVar6;
    func_0x00018044ee10(&this->_rigidBody,pUVar6);
    pUVar7 = (UnityEngine_BoxCollider2D_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
    this->_boxCollider = pUVar7;
    func_0x00018044ee10(&this->_boxCollider,pUVar7);
    pUVar8 = (UnityEngine_CapsuleCollider2D_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<CapsuleCollider2D>__);
    this->_capsuleCollider = pUVar8;
    func_0x00018044ee10(&this->_capsuleCollider,pUVar8);
    pUVar9 = (UnityEngine_CircleCollider2D_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<CircleCollider2D>__);
    this->_circleCollider = pUVar9;
    func_0x00018044ee10(&this->_circleCollider);
    x = (UnityEngine_Object_o *)this->_boxCollider;
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    this->_boxColliderNull = bVar4;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)this->_capsuleCollider,
                       (UnityEngine_Object_o *)0x0);
    method_00 = (MethodInfo *)0x0;
    this->_capsuleColliderNull = bVar4;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)this->_circleCollider,
                       (UnityEngine_Object_o *)0x0);
    this->_circleColliderNull = bVar4;
    UVar10 = MoreMountains_TopDownEngine_TopDownController2D__get_ColliderSize
                       (__this);
    bVar4 = this->_boxColliderNull;
    fStackX_1c = UVar10.fields.y;
    this->_originalColliderSize.fields.y = fStackX_1c;
    this->_originalColliderSize.fields.x = UVar10.fields.x;
    if (bVar4 == false) {
      __this_01 = (UnityEngine_Collider2D_o *)this->_boxCollider;
    }
    else if (this->_capsuleColliderNull == false) {
      __this_01 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
    }
    else {
      if (this->_circleColliderNull != false) {
        UVar11 = (UnityEngine_Vector2_Fields)
                 UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                           ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        fStackX_1c = UVar11.y;
        goto code_r0x0001820b95c6;
      }
      __this_01 = (UnityEngine_Collider2D_o *)this->_circleCollider;
    }
    if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
      UVar11 = (UnityEngine_Vector2_Fields)
               UnityEngine_Collider2D__get_offset(__this_01);
      fStackX_1c = UVar11.y;
code_r0x0001820b95c6:
      this->_originalColliderCenter.fields.x = UVar11.x;
      this->_originalColliderCenter.fields.y = fStackX_1c;
      this->_originalColliderCenter.fields.z = 0.0;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b95f0


void MoreMountains_TopDownEngine_TopDownController2D__CheckIfGrounded
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  bool bVar2;
  
  pUVar1 = (UnityEngine_Object_o *)this->_holeTestMin;
  this->super.Grounded = true;
  bVar2 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar1 = (UnityEngine_Object_o *)this->_holeTestMax;
    bVar2 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  }
  this->OverHole = bVar2;
  this->super._groundedLastFrame = this->super.Grounded;
  this->super.JustGotGrounded = false;
  return;
}


// RVA 0x20ba7e0


void MoreMountains_TopDownEngine_TopDownController2D__Update
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Component_o *__this_00;
  code *pcVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  (*(__this->klass->vtable)._33_CheckIfGrounded.methodPtr)
            (__this,(__this->klass->vtable)._33_CheckIfGrounded.method);
  (*(__this->klass->vtable)._46_HandleFriction.methodPtr)
            (__this,(__this->klass->vtable)._46_HandleFriction.method);
  (*(__this->klass->vtable)._29_DetermineDirection.methodPtr)(__this);
  __this_00 = (UnityEngine_Component_o *)this->_rigidBody;
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform(__this_00);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_48,__this_01);
      fVar1 = (pUVar7->fields).x;
      fVar2 = (pUVar7->fields).y;
      fVar3 = (pUVar7->fields).z;
      fVar4 = this->super._positionLastFrame.fields.x;
      fVar5 = this->super._positionLastFrame.fields.y;
      fVar9 = this->super._positionLastFrame.fields.z;
      fVar8 = UnityEngine_Time__get_deltaTime();
      fVar10 = (fVar3 - fVar9) / fVar8;
      this->super.Velocity.fields.x = (fVar1 - fVar4) / fVar8;
      this->super.Velocity.fields.y = (fVar2 - fVar5) / fVar8;
      this->super.Velocity.fields.z = fVar10;
      fVar1 = this->super.Velocity.fields.x;
      fVar2 = this->super.Velocity.fields.y;
      fVar3 = this->super.VelocityLastFrame.fields.x;
      fVar4 = this->super.VelocityLastFrame.fields.y;
      fVar5 = this->super.VelocityLastFrame.fields.z;
      fVar9 = UnityEngine_Time__get_deltaTime();
      this->super.Acceleration.fields.x = (fVar1 - fVar3) / fVar9;
      this->super.Acceleration.fields.y = (fVar2 - fVar4) / fVar9;
      this->super.Acceleration.fields.z = (fVar10 - fVar5) / fVar9;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ba4b0


void MoreMountains_TopDownEngine_TopDownController2D__LateUpdate
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  
  fVar2 = this->super.Velocity.fields.z;
  uVar1._0_4_ = this->super.Velocity.fields.x;
  uVar1._4_4_ = this->super.Velocity.fields.y;
  this->super.VelocityLastFrame.fields.x = (float)(undefined4)uVar1;
  this->super.VelocityLastFrame.fields.y = (float)uVar1._4_4_;
  this->super.VelocityLastFrame.fields.z = fVar2;
                                          (*(__this->klass->vtable)._28_ComputeSpeed.methodPtr)
            (uVar1,(__this->klass->vtable)._28_ComputeSpeed.method);
  return;
}


// RVA 0x20ba260


void MoreMountains_TopDownEngine_TopDownController2D__HandleFriction
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Object_o *x;
  longlong lVar7;
  undefined8 uStack_18;
  float fStack_10;
  
  x = (UnityEngine_Object_o *)
      (*(__this->klass->vtable)._9_get_SurfaceModifierBelow.methodPtr)(__this);
  bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    this->super.Friction = 0.0;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar5 = (pUVar3->zeroVector).fields.y;
    fVar2 = (pUVar3->zeroVector).fields.z;
    this->super.AddedForce.fields.x = (pUVar3->zeroVector).fields.x;
    this->super.AddedForce.fields.y = fVar5;
    this->super.AddedForce.fields.z = fVar2;
    return;
  }
  lVar7 = (*(__this->klass->vtable)._9_get_SurfaceModifierBelow.methodPtr)
                    (__this,(__this->klass->vtable)._9_get_SurfaceModifierBelow.method);
  if (lVar7 != 0) {
    this->super.Friction = *(float *)(lVar7 + 0x28);
    if (this->super.AddedForce.fields.y != 0.0) {
      uStack_18._0_4_ = this->super.AddedForce.fields.x;
      uStack_18._4_4_ = this->super.AddedForce.fields.y;
      fStack_10 = this->super.AddedForce.fields.z;
      (*(__this->klass->vtable)._37_AddForce.methodPtr)
                (__this,&uStack_18,(__this->klass->vtable)._37_AddForce.method);
    }
    this->super.AddedForce.fields.y = 0.0;
    lVar7 = (*(__this->klass->vtable)._9_get_SurfaceModifierBelow.methodPtr)
                      (__this,(__this->klass->vtable)._9_get_SurfaceModifierBelow.method);
    if (lVar7 != 0) {
      uVar1 = *(undefined8 *)(lVar7 + 0x2c);
      fVar2 = *(float *)(lVar7 + 0x34);
      this->super.AddedForce.fields.x = (float)(int)uVar1;
      this->super.AddedForce.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
      this->super.AddedForce.fields.z = fVar2;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ba060


void MoreMountains_TopDownEngine_TopDownController2D__FixedUpdate
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Rigidbody2D_o *pUVar6;
  code *pcVar7;
  UnityEngine_Vector2_o position;
  UnityEngine_Vector2_o UVar8;
  float fVar9;
  float fVar10;
  float fStackX_c;
  
  (*(__this->klass->vtable)._48_ApplyImpact.methodPtr)();
  if (this->super.FreeMovement == false) {
    return;
  }
  fVar1 = this->super.Friction;
  if (1.0 < fVar1) {
    fVar2 = this->super.CurrentMovement.fields.y;
    fVar3 = this->super.CurrentMovement.fields.z;
    this->super.CurrentMovement.fields.x =
         this->super.CurrentMovement.fields.x / fVar1;
    this->super.CurrentMovement.fields.y = fVar2 / fVar1;
    this->super.CurrentMovement.fields.z = fVar3 / fVar1;
  }
  fVar1 = this->super.Friction;
  if ((0.0 < fVar1) && (fVar1 < 1.0)) {
    fVar1 = this->super.CurrentMovement.fields.x;
    fVar2 = this->super.CurrentMovement.fields.y;
    fVar3 = this->super.CurrentMovement.fields.z;
    fVar4 = this->super.Speed.fields.x;
    fVar10 = this->super.Speed.fields.y;
    fVar5 = this->super.Speed.fields.z;
    fVar9 = UnityEngine_Time__get_deltaTime();
    fVar9 = fVar9 * this->super.Friction;
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    else if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
    this->super.CurrentMovement.fields.x = (fVar1 - fVar4) * fVar9 + fVar4;
    this->super.CurrentMovement.fields.y = (fVar2 - fVar10) * fVar9 + fVar10;
    this->super.CurrentMovement.fields.z = (fVar3 - fVar5) * fVar9 + fVar5;
  }
  pUVar6 = this->_rigidBody;
  if (pUVar6 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UVar8 = UnityEngine_Rigidbody2D__get_position(pUVar6);
    fVar1 = this->super.AddedForce.fields.x;
    fVar2 = this->super.AddedForce.fields.y;
    fVar3 = this->super.CurrentMovement.fields.x;
    fVar4 = this->super.CurrentMovement.fields.y;
    fVar10 = UnityEngine_Time__get_fixedDeltaTime();
    fStackX_c = UVar8.fields.y;
    pUVar6 = this->_rigidBody;
    if (pUVar6 != (UnityEngine_Rigidbody2D_o *)0x0) {
      position.fields.y = (fVar2 + fVar4) * fVar10 + fStackX_c;
      position.fields.x = (fVar1 + fVar3) * fVar10 + UVar8.fields.x;
      UnityEngine_Rigidbody2D__MovePosition(pUVar6,position);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ba3d0


void MoreMountains_TopDownEngine_TopDownController2D__Impact
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,
               UnityEngine_Vector3_o *direction,float force,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  UStack_68.x = (direction->fields).x;
  UStack_68.y = (direction->fields).y;
  UStack_68.z = (direction->fields).z;
  pUVar6 = UnityEngine_Vector3__Normalize
                     (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
  UStack_68.x = (pUVar6->fields).x;
  UStack_68.y = (pUVar6->fields).y;
  UStack_68.z = (pUVar6->fields).z;
  fVar1 = this->super._impact.fields.x;
  fVar2 = this->super._impact.fields.y;
  fVar3 = this->super._impact.fields.z;
  pUVar6 = UnityEngine_Vector3__Normalize
                     (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
  fVar4 = (pUVar6->fields).z;
  fVar5 = (pUVar6->fields).y;
  this->super._impact.fields.x = force * (pUVar6->fields).x + fVar1;
  this->super._impact.fields.y = force * fVar5 + fVar2;
  this->super._impact.fields.z = force * fVar4 + fVar3;
  return;
}


// RVA 0x20b9250


void MoreMountains_TopDownEngine_TopDownController2D__ApplyImpact
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  UnityEngine_Vector2_o force;
  float fVar8;
  float fVar9;
  
  fVar8 = (float)FUN_18058b4a0(&this->super._impact,0);
  if (0.2 < fVar8) {
    __this_00 = this->_rigidBody;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    force.fields.x = this->super._impact.fields.x;
    force.fields.y = this->super._impact.fields.y;
    UnityEngine_Rigidbody2D__AddForce(__this_00,force,0);
  }
  fVar8 = this->super._impact.fields.x;
  fVar1 = this->super._impact.fields.y;
  fVar2 = this->super._impact.fields.z;
  pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar6->zeroVector).fields.x;
  fVar4 = (pUVar6->zeroVector).fields.y;
  fVar5 = (pUVar6->zeroVector).fields.z;
  fVar9 = UnityEngine_Time__get_deltaTime();
  fVar9 = fVar9 * 5.0;
  if (fVar9 < 0.0) {
    fVar9 = 0.0;
  }
  else if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  this->super._impact.fields.x = (fVar3 - fVar8) * fVar9 + fVar8;
  this->super._impact.fields.y = (fVar4 - fVar1) * fVar9 + fVar1;
  this->super._impact.fields.z = (fVar5 - fVar2) * fVar9 + fVar2;
  return;
}


// RVA 0x20b96a0


void MoreMountains_TopDownEngine_TopDownController2D__ClearKnockbackImpact
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Rigidbody2D_o *__this_00;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  x = (UnityEngine_Object_o *)this->_rigidBody;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super._impact.fields.x = (pUVar2->zeroVector).fields.x;
  this->super._impact.fields.y = fVar4;
  this->super._impact.fields.z = fVar1;
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_00 = this->_rigidBody;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Rigidbody2D__set_totalForce
              (__this_00,
               (UnityEngine_Vector2_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  }
  return;
}


// RVA 0x20b91c0


void MoreMountains_TopDownEngine_TopDownController2D__AddForce
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,
               UnityEngine_Vector3_o *movement,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_o *pUVar3;
  undefined4 uVar4;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  UStack_38.x = (movement->fields).x;
  UStack_38.y = (movement->fields).y;
  UStack_38.z = (movement->fields).z;
  pUVar3 = UnityEngine_Vector3__Normalize
                     (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
  uVar1._0_4_ = (pUVar3->fields).x;
  uVar1._4_4_ = (pUVar3->fields).y;
  fVar2 = (pUVar3->fields).z;
  uVar4 = FUN_18058b4a0(movement,0);
  UStack_38._0_8_ = uVar1;
  UStack_38.z = fVar2;
  (*(__this->klass->vtable)._34_Impact.methodPtr)
            (__this,&UStack_38,uVar4,(__this->klass->vtable)._34_Impact.method);
  return;
}


// RVA 0x20ba7a0


void MoreMountains_TopDownEngine_TopDownController2D__SetMovement
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,
               UnityEngine_Vector3_o *movement,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (movement->fields).z;
  fVar2 = (movement->fields).y;
  this->_orientedMovement.fields.x = (movement->fields).x;
  this->_orientedMovement.fields.y = fVar2;
  this->_orientedMovement.fields.z = fVar1;
  this->_orientedMovement.fields.y = fVar1;
  this->_orientedMovement.fields.z = 0.0;
  fVar2 = this->_orientedMovement.fields.y;
  fVar1 = this->_orientedMovement.fields.z;
  this->super.CurrentMovement.fields.x = this->_orientedMovement.fields.x;
  this->super.CurrentMovement.fields.y = fVar2;
  this->super.CurrentMovement.fields.z = fVar1;
  return;
}


// RVA 0x20ba4e0


void MoreMountains_TopDownEngine_TopDownController2D__MovePosition
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,
               UnityEngine_Vector3_o *newPosition,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 auStack_18 [2];
  
  obj = this->_rigidBody;
  if (obj == (UnityEngine_Rigidbody2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  auStack_18[0]._0_4_ = (newPosition->fields).x;
  auStack_18[0]._4_4_ = (newPosition->fields).y;
  if (cRam0000000184bf5869 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Rigidbody2D>__,
                  auStack_18[0],0);
    cRam0000000184bf5869 = '\x01';
  }
  if (obj != (UnityEngine_Rigidbody2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf58a8 == (code *)0x0) {
      pcRam0000000184bf58a8 = (code *)FUN_18044fe30(&UNK_183ae9e80);
    }
    (*pcRam0000000184bf58a8)(lVar1,auStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ba680


void MoreMountains_TopDownEngine_TopDownController2D__ResizeColliderHeight
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,float newHeight,
               bool translateCenter,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_Vector2_o value;
  float fVar3;
  
  fVar3 = this->_originalColliderCenter.fields.y -
          (this->_originalColliderSize.fields.y - newHeight) * 0.5;
  UVar2 = MoreMountains_TopDownEngine_TopDownController2D__get_ColliderSize
                    (__this);
  UVar2.fields.y = newHeight;
  MoreMountains_TopDownEngine_TopDownController2D__set_ColliderSize(__this,UVar2);
  value.fields.x = fVar3 * (UnityEngine_Vector3_TypeInfo->static_fields->upVector).fields.x;
  if (this->_boxColliderNull == false) {
    __this_00 = (UnityEngine_Collider2D_o *)this->_boxCollider;
  }
  else if (this->_capsuleColliderNull == false) {
    __this_00 = (UnityEngine_Collider2D_o *)this->_capsuleCollider;
  }
  else {
    if (this->_circleColliderNull != false) {
      return;
    }
    __this_00 = (UnityEngine_Collider2D_o *)this->_circleCollider;
  }
  if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
    value.fields.y = fVar3 * (UnityEngine_Vector3_TypeInfo->static_fields->upVector).fields.y;
    UnityEngine_Collider2D__set_offset(__this_00,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ba520


void MoreMountains_TopDownEngine_TopDownController2D__ResetColliderSize
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_CircleCollider2D_o *obj;
  undefined8 auStack_18 [2];
  
  MoreMountains_TopDownEngine_TopDownController2D__set_ColliderSize
            (__this,(UnityEngine_Vector2_o)this->_originalColliderSize.fields);
  auStack_18[0]._0_4_ = this->_originalColliderCenter.fields.x;
  auStack_18[0]._4_4_ = this->_originalColliderCenter.fields.y;
  if (this->_boxColliderNull == false) {
    obj = (UnityEngine_CircleCollider2D_o *)this->_boxCollider;
  }
  else if (this->_capsuleColliderNull == false) {
    obj = (UnityEngine_CircleCollider2D_o *)this->_capsuleCollider;
  }
  else {
    if (this->_circleColliderNull != false) {
      return;
    }
    obj = this->_circleCollider;
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    if (cRam0000000184bf5995 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Collider2D>__,
                    auStack_18[0],0);
      cRam0000000184bf5995 = '\x01';
    }
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf59c8 == (code *)0x0) {
        pcRam0000000184bf59c8 = (code *)FUN_18044fe30(&UNK_183aeaa50);
      }
      (*pcRam0000000184bf59c8)(lVar1,auStack_18);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b9f80


void MoreMountains_TopDownEngine_TopDownController2D__DetermineDirection
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  fVar5 = this->super.CurrentMovement.fields.z;
  uVar1._0_4_ = this->super.CurrentMovement.fields.x;
  uVar1._4_4_ = this->super.CurrentMovement.fields.y;
  UStack_38._0_8_ = uVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  aUStack_28[0].x = (pUVar2->zeroVector).fields.x;
  aUStack_28[0].y = (pUVar2->zeroVector).fields.y;
  fVar5 = fVar5 - (pUVar2->zeroVector).fields.z;
  if (9.9999994e-11 <=
      (UStack_38.y - aUStack_28[0].y) * (UStack_38.y - aUStack_28[0].y) +
      ((float)uVar1 - aUStack_28[0].x) * ((float)uVar1 - aUStack_28[0].x) + fVar5 * fVar5) {
    UStack_38.x = this->super.CurrentMovement.fields.x;
    UStack_38.y = this->super.CurrentMovement.fields.y;
    UStack_38.z = this->super.CurrentMovement.fields.z;
    pUVar4 = UnityEngine_Vector3__Normalize
                       ((UnityEngine_Vector3_o *)aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
    fVar3 = (pUVar4->fields).y;
    fVar5 = (pUVar4->fields).z;
    this->super.CurrentDirection.fields.x = (pUVar4->fields).x;
    this->super.CurrentDirection.fields.y = fVar3;
    this->super.CurrentDirection.fields.z = fVar5;
  }
  return;
}


// RVA 0x1fed4a0


void Unity_XR_Oculus_Input_OculusRemote__set_back
               (MoreMountains_InventoryEngine_InventoryInputManager_o *__this,
               MoreMountains_InventoryEngine_InventorySlot_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_InventoryEngine_InventorySlot_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_CurrentlySelectedInventorySlot_k__BackingField = value;
  ppMVar3 = &this->_CurrentlySelectedInventorySlot_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20ba770


void MoreMountains_TopDownEngine_TopDownController2D__SetKinematic
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,bool state,
               MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_rigidBody;
  if (obj == (UnityEngine_Rigidbody2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_Rigidbody2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5930 == (code *)0x0) {
      pcRam0000000184bf5930 = (code *)FUN_18044fe30(&UNK_183aea430);
    }
                                            (*pcRam0000000184bf5930)(lVar1,state);
    return;
  }
  FUN_18044fdc0(0,CONCAT71(in_register_00000011,state),0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20b9810


void MoreMountains_TopDownEngine_TopDownController2D__CollisionsOn
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *pUVar1;
  UnityEngine_CircleCollider2D_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  if (this->_boxColliderNull == false) {
    pUVar1 = (UnityEngine_Behaviour_o *)this->_boxCollider;
    if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b9881;
    UnityEngine_Behaviour__set_enabled(pUVar1,true);
  }
  if (this->_capsuleColliderNull == false) {
    pUVar1 = (UnityEngine_Behaviour_o *)this->_capsuleCollider;
    if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b9881;
    UnityEngine_Behaviour__set_enabled(pUVar1,true);
  }
  if (this->_circleColliderNull != false) {
    return;
  }
  obj = this->_circleCollider;
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    if (DAT_184bf303b == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,1,0
                   );
      DAT_184bf303b = '\x01';
    }
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3048 == (code *)0x0) {
        _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
      }
                                              (*_DAT_184bf3048)(lVar2,1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820b9881:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b9790


void MoreMountains_TopDownEngine_TopDownController2D__CollisionsOff
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *pUVar1;
  UnityEngine_CircleCollider2D_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  if (this->_boxColliderNull == false) {
    pUVar1 = (UnityEngine_Behaviour_o *)this->_boxCollider;
    if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b9801;
    UnityEngine_Behaviour__set_enabled(pUVar1,false);
  }
  if (this->_capsuleColliderNull == false) {
    pUVar1 = (UnityEngine_Behaviour_o *)this->_capsuleCollider;
    if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b9801;
    UnityEngine_Behaviour__set_enabled(pUVar1,false);
  }
  if (this->_circleColliderNull != false) {
    return;
  }
  obj = this->_circleCollider;
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    if (DAT_184bf303b == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0,0
                   );
      DAT_184bf303b = '\x01';
    }
    if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3048 == (code *)0x0) {
        _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
      }
                                              (*_DAT_184bf3048)(lVar2,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820b9801:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b9890


void MoreMountains_TopDownEngine_TopDownController2D__DetectObstacles
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,float distance,
               UnityEngine_Vector3_o *offset,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_LayerMask_o UVar5;
  int32_t iVar6;
  code *pcVar7;
  UnityEngine_Vector2_o rayOriginPoint;
  UnityEngine_Vector2_o rayOriginPoint_00;
  UnityEngine_Vector2_o rayOriginPoint_01;
  UnityEngine_Vector2_o rayOriginPoint_02;
  UnityEngine_Vector2_o rayDirection;
  UnityEngine_Vector2_o rayDirection_00;
  UnityEngine_Vector2_o rayDirection_01;
  UnityEngine_Vector2_o rayDirection_02;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Vector2_Fields UVar9;
  bool bVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_RaycastHit2D_o *pUVar13;
  UnityEngine_Object_o *pUVar14;
  UnityEngine_Component_o *pUVar15;
  UnityEngine_GameObject_o *pUVar16;
  UnityEngine_Color_Fields UStack_98;
  UnityEngine_RaycastHit2D_o aUStack_88 [3];
  
  if (this->super.PerformCardinalObstacleRaycastDetection == false) {
    return;
  }
  (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_98,pUVar11);
    fVar1 = (offset->fields).x;
    fVar2 = (offset->fields).y;
    fVar3 = (pUVar12->fields).x;
    fVar4 = (pUVar12->fields).y;
    rayDirection.fields.x = (UnityEngine_Vector3_TypeInfo->static_fields->rightVector).fields.x;
    rayDirection.fields.y = (UnityEngine_Vector3_TypeInfo->static_fields->rightVector).fields.y;
    UVar5.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
    rayOriginPoint.fields.y = fVar2 + fVar4;
    rayOriginPoint.fields.x = fVar1 + fVar3;
    UStack_98.r = 1.0;
    UStack_98.g = 0.92156863;
    UStack_98.b = 0.015686275;
    UStack_98.a = 1.0;
    pUVar13 = MoreMountains_Tools_MMDebug__RayCast
                        (aUStack_88,rayOriginPoint,rayDirection,distance,UVar5,
                         (UnityEngine_Color_o *)&UStack_98,true);
    iVar6 = (pUVar13->fields).m_Collider;
    UVar8 = (pUVar13->fields).m_Point.fields;
    UVar9 = (pUVar13->fields).m_Normal.fields;
    fVar1 = (pUVar13->fields).m_Distance;
    fVar2 = (pUVar13->fields).m_Fraction;
    this->_raycastRight.fields.m_Centroid.fields = (pUVar13->fields).m_Centroid.fields;
    this->_raycastRight.fields.m_Point.fields = UVar8;
    this->_raycastRight.fields.m_Normal.fields = UVar9;
    this->_raycastRight.fields.m_Distance = fVar1;
    this->_raycastRight.fields.m_Fraction = fVar2;
    this->_raycastRight.fields.m_Collider = iVar6;
    pUVar14 = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit2D__get_collider
                        (&this->_raycastRight);
    bVar10 = UnityEngine_Object__op_Inequality
                       (pUVar14,(UnityEngine_Object_o *)0x0);
    if (bVar10) {
      pUVar15 = (UnityEngine_Component_o *)
                UnityEngine_RaycastHit2D__get_collider
                          (&this->_raycastRight);
      if (pUVar15 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b9f6f;
      pUVar16 = UnityEngine_Component__get_gameObject(pUVar15);
      (*(__this->klass->vtable)._19_set_DetectedObstacleRight.methodPtr)
                (__this,pUVar16,(__this->klass->vtable)._19_set_DetectedObstacleRight.method);
      (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
    }
    else {
      (*(__this->klass->vtable)._19_set_DetectedObstacleRight.methodPtr)(__this);
    }
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar12 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_98,pUVar11);
      fVar1 = (offset->fields).x;
      fVar2 = (offset->fields).y;
      fVar3 = (pUVar12->fields).x;
      fVar4 = (pUVar12->fields).y;
      rayDirection_00.fields.x = (UnityEngine_Vector3_TypeInfo->static_fields->leftVector).fields.x;
      rayDirection_00.fields.y = (UnityEngine_Vector3_TypeInfo->static_fields->leftVector).fields.y;
      UVar5.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
      rayOriginPoint_00.fields.y = fVar2 + fVar4;
      rayOriginPoint_00.fields.x = fVar1 + fVar3;
      UStack_98.r = 1.0;
      UStack_98.g = 0.92156863;
      UStack_98.b = 0.015686275;
      UStack_98.a = 1.0;
      pUVar13 = MoreMountains_Tools_MMDebug__RayCast
                          (aUStack_88,rayOriginPoint_00,rayDirection_00,distance,UVar5,
                           (UnityEngine_Color_o *)&UStack_98,true);
      iVar6 = (pUVar13->fields).m_Collider;
      UVar8 = (pUVar13->fields).m_Point.fields;
      UVar9 = (pUVar13->fields).m_Normal.fields;
      fVar1 = (pUVar13->fields).m_Distance;
      fVar2 = (pUVar13->fields).m_Fraction;
      this->_raycastLeft.fields.m_Centroid.fields = (pUVar13->fields).m_Centroid.fields;
      this->_raycastLeft.fields.m_Point.fields = UVar8;
      this->_raycastLeft.fields.m_Normal.fields = UVar9;
      this->_raycastLeft.fields.m_Distance = fVar1;
      this->_raycastLeft.fields.m_Fraction = fVar2;
      this->_raycastLeft.fields.m_Collider = iVar6;
      pUVar14 = (UnityEngine_Object_o *)
                UnityEngine_RaycastHit2D__get_collider
                          (&this->_raycastLeft);
      bVar10 = UnityEngine_Object__op_Inequality
                         (pUVar14,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        pUVar15 = (UnityEngine_Component_o *)
                  UnityEngine_RaycastHit2D__get_collider
                            (&this->_raycastLeft);
        if (pUVar15 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b9f6f;
        pUVar16 = UnityEngine_Component__get_gameObject(pUVar15);
        (*(__this->klass->vtable)._17_set_DetectedObstacleLeft.methodPtr)
                  (__this,pUVar16,(__this->klass->vtable)._17_set_DetectedObstacleLeft.method);
        (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
      }
      else {
        (*(__this->klass->vtable)._17_set_DetectedObstacleLeft.methodPtr)(__this);
      }
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        pUVar12 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_98,pUVar11);
        fVar1 = (offset->fields).x;
        fVar2 = (offset->fields).y;
        fVar3 = (pUVar12->fields).x;
        fVar4 = (pUVar12->fields).y;
        rayDirection_01.fields.x = (UnityEngine_Vector3_TypeInfo->static_fields->upVector).fields.x;
        rayDirection_01.fields.y = (UnityEngine_Vector3_TypeInfo->static_fields->upVector).fields.y;
        UVar5.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
        rayOriginPoint_01.fields.y = fVar2 + fVar4;
        rayOriginPoint_01.fields.x = fVar1 + fVar3;
        UStack_98.r = 1.0;
        UStack_98.g = 0.92156863;
        UStack_98.b = 0.015686275;
        UStack_98.a = 1.0;
        pUVar13 = MoreMountains_Tools_MMDebug__RayCast
                            (aUStack_88,rayOriginPoint_01,rayDirection_01,distance,UVar5,
                             (UnityEngine_Color_o *)&UStack_98,true);
        iVar6 = (pUVar13->fields).m_Collider;
        UVar8 = (pUVar13->fields).m_Point.fields;
        UVar9 = (pUVar13->fields).m_Normal.fields;
        fVar1 = (pUVar13->fields).m_Distance;
        fVar2 = (pUVar13->fields).m_Fraction;
        this->_raycastUp.fields.m_Centroid.fields = (pUVar13->fields).m_Centroid.fields;
        this->_raycastUp.fields.m_Point.fields = UVar8;
        this->_raycastUp.fields.m_Normal.fields = UVar9;
        this->_raycastUp.fields.m_Distance = fVar1;
        this->_raycastUp.fields.m_Fraction = fVar2;
        this->_raycastUp.fields.m_Collider = iVar6;
        pUVar14 = (UnityEngine_Object_o *)
                  UnityEngine_RaycastHit2D__get_collider
                            (&this->_raycastUp);
        bVar10 = UnityEngine_Object__op_Inequality
                           (pUVar14,(UnityEngine_Object_o *)0x0);
        if (bVar10) {
          pUVar15 = (UnityEngine_Component_o *)
                    UnityEngine_RaycastHit2D__get_collider
                              (&this->_raycastUp);
          if (pUVar15 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b9f6f;
          pUVar16 = UnityEngine_Component__get_gameObject(pUVar15);
          (*(__this->klass->vtable)._21_set_DetectedObstacleUp.methodPtr)
                    (__this,pUVar16,(__this->klass->vtable)._21_set_DetectedObstacleUp.method);
          (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
        }
        else {
          (*(__this->klass->vtable)._21_set_DetectedObstacleUp.methodPtr)(__this);
        }
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_98,pUVar11);
          fVar1 = (offset->fields).x;
          fVar2 = (offset->fields).y;
          fVar3 = (pUVar12->fields).x;
          fVar4 = (pUVar12->fields).y;
          rayDirection_02.fields.x =
               (UnityEngine_Vector3_TypeInfo->static_fields->downVector).fields.x;
          rayDirection_02.fields.y =
               (UnityEngine_Vector3_TypeInfo->static_fields->downVector).fields.y;
          UVar5.fields.m_Mask =
               (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
          rayOriginPoint_02.fields.y = fVar2 + fVar4;
          rayOriginPoint_02.fields.x = fVar1 + fVar3;
          UStack_98.r = 1.0;
          UStack_98.g = 0.92156863;
          UStack_98.b = 0.015686275;
          UStack_98.a = 1.0;
          pUVar13 = MoreMountains_Tools_MMDebug__RayCast
                              (aUStack_88,rayOriginPoint_02,rayDirection_02,distance,UVar5,
                               (UnityEngine_Color_o *)&UStack_98,true);
          iVar6 = (pUVar13->fields).m_Collider;
          UVar8 = (pUVar13->fields).m_Point.fields;
          UVar9 = (pUVar13->fields).m_Normal.fields;
          fVar1 = (pUVar13->fields).m_Distance;
          fVar2 = (pUVar13->fields).m_Fraction;
          this->_raycastDown.fields.m_Centroid.fields =
               (pUVar13->fields).m_Centroid.fields;
          this->_raycastDown.fields.m_Point.fields = UVar8;
          this->_raycastDown.fields.m_Normal.fields = UVar9;
          this->_raycastDown.fields.m_Distance = fVar1;
          this->_raycastDown.fields.m_Fraction = fVar2;
          this->_raycastDown.fields.m_Collider = iVar6;
          pUVar14 = (UnityEngine_Object_o *)
                    UnityEngine_RaycastHit2D__get_collider
                              (&this->_raycastDown);
          bVar10 = UnityEngine_Object__op_Inequality
                             (pUVar14,(UnityEngine_Object_o *)0x0);
          if (bVar10) {
            pUVar15 = (UnityEngine_Component_o *)
                      UnityEngine_RaycastHit2D__get_collider
                                (&this->_raycastDown);
            if (pUVar15 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b9f6f;
            pUVar16 = UnityEngine_Component__get_gameObject(pUVar15);
            (*(__this->klass->vtable)._23_set_DetectedObstacleDown.methodPtr)
                      (__this,pUVar16,(__this->klass->vtable)._23_set_DetectedObstacleDown.method);
            (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)
                      (__this,CONCAT71((int7)((ulonglong)pUVar16 >> 8),1),
                       (__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.method);
          }
          else {
            (*(__this->klass->vtable)._23_set_DetectedObstacleDown.methodPtr)
                      (__this,0,(__this->klass->vtable)._23_set_DetectedObstacleDown.method);
          }
          return;
        }
      }
    }
  }
code_r0x0001820b9f6f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ba5c0


void MoreMountains_TopDownEngine_TopDownController2D__Reset
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Rigidbody2D_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  MoreMountains_TopDownEngine_TopDownController__Reset
            ((MoreMountains_TopDownEngine_TopDownController_o *)__this);
  x = (UnityEngine_Object_o *)this->_rigidBody;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_rigidBody;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Rigidbody2D__set_linearVelocity
              (__this_00,
               (UnityEngine_Vector2_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  }
  return;
}


// RVA 0x20ba910


void MoreMountains_TopDownEngine_TopDownController2D___ctor
               (MoreMountains_TopDownEngine_TopDownController2D_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     GroundLayerMask);
  this->GroundLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->HoleLayerMask
                     );
  this->HoleLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstaclesLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->super.Gravity = 40.0;
  this->super.GravityActive = true;
  this->super.CrouchedRaycastLengthMultiplier = 1.0;
  this->super.FreeMovement = true;
  return;
}


