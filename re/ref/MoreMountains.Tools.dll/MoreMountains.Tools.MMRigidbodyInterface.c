// RVA 0x2055d70


UnityEngine_Vector3_o *
MoreMountains_Tools_MMRigidbodyInterface__get_position
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_Rigidbody_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar2 = (UnityEngine_Object_o *)this->_rigidbody2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pUVar2 = (UnityEngine_Object_o *)this->_rigidbody;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      __this_00 = this->_rigidbody;
      if (__this_00 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x000182055e97;
      pUVar6 = (UnityEngine_Vector3_StaticFields *)
               UnityEngine_Rigidbody__get_position(&UStack_18,__this_00);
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
  __this_01 = this->_rigidbody2D;
  if (__this_01 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UVar7 = UnityEngine_Rigidbody2D__get_position(__this_01);
    fStackX_c = UVar7.fields.y;
    (__return_storage_ptr__->fields).x = UVar7.fields.x;
    (__return_storage_ptr__->fields).y = fStackX_c;
    (__return_storage_ptr__->fields).z = 0.0;
    return __return_storage_ptr__;
  }
code_r0x000182055e97:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar8 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar8;
}


// RVA 0x2055be0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMRigidbodyInterface__get_Velocity
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Rigidbody_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  code *pcVar2;
  float fVar3;
  char cVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector2_o UVar6;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_18;
  
  cVar4 = func_0x000182133030(this->_mode);
  if (cVar4 == '\0') {
    cVar4 = func_0x000182133030(this->_mode,_Str_3D);
    if (cVar4 == '\0') {
      (__return_storage_ptr__->fields).x = 0.0;
      (__return_storage_ptr__->fields).y = 0.0;
      (__return_storage_ptr__->fields).z = 0.0;
      return __return_storage_ptr__;
    }
    __this_00 = this->_rigidbody;
    if (__this_00 != (UnityEngine_Rigidbody_o *)0x0) {
      pUVar5 = UnityEngine_Rigidbody__get_linearVelocity(&UStack_18,__this_00);
      fVar3 = (pUVar5->fields).y;
      fVar1 = (pUVar5->fields).z;
      (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
      (__return_storage_ptr__->fields).y = fVar3;
      (__return_storage_ptr__->fields).z = fVar1;
      return __return_storage_ptr__;
    }
  }
  else {
    __this_01 = this->_rigidbody2D;
    if (__this_01 != (UnityEngine_Rigidbody2D_o *)0x0) {
      UVar6 = UnityEngine_Rigidbody2D__get_linearVelocity(__this_01);
      fStackX_c = UVar6.fields.y;
      (__return_storage_ptr__->fields).x = UVar6.fields.x;
      (__return_storage_ptr__->fields).y = fStackX_c;
      (__return_storage_ptr__->fields).z = 0.0;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar5;
}


// RVA 0x2055ea0


void MoreMountains_Tools_MMRigidbodyInterface__set_Velocity
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value_00;
  char cVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  cVar2 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar2 != '\0') {
    __this_00 = this->_rigidbody2D;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x000182055f5a;
    value_00.fields.x = (value->fields).x;
    value_00.fields.y = (value->fields).y;
    UnityEngine_Rigidbody2D__set_linearVelocity(__this_00,value_00);
  }
  cVar2 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar2 != '\0') {
    __this_01 = this->_rigidbody;
    if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x000182055f5a:
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.x = (value->fields).x;
    UStack_18.y = (value->fields).y;
    UStack_18.z = (value->fields).z;
    UnityEngine_Rigidbody__set_linearVelocity
              (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
  }
  return;
}


// RVA 0x2055a40


UnityEngine_Bounds_o *
MoreMountains_Tools_MMRigidbodyInterface__get_ColliderBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,
          MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  UnityEngine_Bounds_o *pUVar8;
  UnityEngine_Bounds_o UStack_28;
  
  pUVar1 = (UnityEngine_Object_o *)this->_rigidbody2D;
  bVar7 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    __this_01 = this->_collider2D;
    if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182055b35;
    pUVar8 = UnityEngine_Collider2D__get_bounds(&UStack_28,__this_01);
  }
  else {
    pUVar1 = (UnityEngine_Object_o *)this->_rigidbody;
    bVar7 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
      (__return_storage_ptr__->fields).m_Center.fields.x = 0.0;
      (__return_storage_ptr__->fields).m_Center.fields.y = 0.0;
      *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = 0;
      (__return_storage_ptr__->fields).m_Extents.fields.y = 0.0;
      (__return_storage_ptr__->fields).m_Extents.fields.z = 0.0;
      return __return_storage_ptr__;
    }
    __this_00 = this->_collider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) {
code_r0x000182055b35:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar8 = (UnityEngine_Bounds_o *)(*pcVar2)();
      return pUVar8;
    }
    pUVar8 = UnityEngine_Collider__get_bounds(&UStack_28,__this_00);
  }
  fVar4 = (pUVar8->fields).m_Center.fields.y;
  uVar3 = *(undefined8 *)&(pUVar8->fields).m_Center.fields.z;
  fVar5 = (pUVar8->fields).m_Extents.fields.y;
  fVar6 = (pUVar8->fields).m_Extents.fields.z;
  (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar8->fields).m_Center.fields.x;
  (__return_storage_ptr__->fields).m_Center.fields.y = fVar4;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar3;
  (__return_storage_ptr__->fields).m_Extents.fields.y = fVar5;
  (__return_storage_ptr__->fields).m_Extents.fields.z = fVar6;
  return __return_storage_ptr__;
}


// RVA 0x2055cd0


bool MoreMountains_Tools_MMRigidbodyInterface__get_isKinematic
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *obj;
  UnityEngine_Rigidbody2D_o *obj_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  
  cVar3 = func_0x000182133030(this->_mode,_Str_2D,0);
  if (cVar3 == '\0') {
    cVar3 = func_0x000182133030(this->_mode,_Str_3D,0);
    if (cVar3 == '\0') {
      return false;
    }
    obj = this->_rigidbody;
    if (obj != (UnityEngine_Rigidbody_o *)0x0) {
      if (obj != (UnityEngine_Rigidbody_o *)0x0) {
        lVar1 = (obj->fields).super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf5db8 == (code *)0x0) {
          pcRam0000000184bf5db8 = (code *)FUN_18044fe30(&UNK_183aed210);
        }
                                                uVar4 = (*pcRam0000000184bf5db8)(lVar1);
        return (bool)uVar4;
      }
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
  }
  else {
    obj_00 = this->_rigidbody2D;
    if (obj_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
      if (cRam0000000184bf5879 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Rigidbody2D>__
                     );
        cRam0000000184bf5879 = '\x01';
      }
      if (obj_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
        lVar1 = (obj_00->fields).super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj_00);
        }
        if (pcRam0000000184bf5928 == (code *)0x0) {
          pcRam0000000184bf5928 = (code *)FUN_18044fe30(&UNK_183aea3f0);
        }
        iVar5 = (*pcRam0000000184bf5928)(lVar1);
        return iVar5 == 1;
      }
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20553d0


void MoreMountains_Tools_MMRigidbodyInterface__Awake
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Rigidbody2D_o *pUVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  UnityEngine_Collider2D_o *pUVar4;
  UnityEngine_Collider_o *pUVar5;
  System_String_o *str1;
  System_String_o *pSVar6;
  UnityEngine_Object_o *pUVar7;
  
  pUVar2 = (UnityEngine_Rigidbody2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
  this->_rigidbody2D = pUVar2;
  func_0x00018044ee10(&this->_rigidbody2D,pUVar2);
  pUVar3 = (UnityEngine_Rigidbody_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  this->_rigidbody = pUVar3;
  func_0x00018044ee10(&this->_rigidbody);
  pUVar7 = (UnityEngine_Object_o *)this->_rigidbody2D;
  bVar1 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    this->_mode = _Str_2D;
    func_0x00018044ee10(&this->_mode,_Str_2D);
    pUVar4 = (UnityEngine_Collider2D_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Collider2D>__);
    this->_collider2D = pUVar4;
    func_0x00018044ee10(&this->_collider2D);
  }
  pUVar7 = (UnityEngine_Object_o *)this->_rigidbody;
  bVar1 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    this->_mode = _Str_3D;
    func_0x00018044ee10(&this->_mode,_Str_3D);
    pUVar5 = (UnityEngine_Collider_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Collider>__);
    this->_collider = pUVar5;
    func_0x00018044ee10(&this->_collider);
  }
  pUVar7 = (UnityEngine_Object_o *)this->_rigidbody;
  bVar1 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    pUVar7 = (UnityEngine_Object_o *)this->_rigidbody2D;
    bVar1 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
    if (bVar1) {
      str1 = (System_String_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
      pSVar6 = _Str_A_RigidBodyInterface_has_been_added_to_;
      if (str1 != (System_String_o *)0x0) {
        str1 = (System_String_o *)
               (*(str1->klass->vtable)._3_ToString.methodPtr)
                         (str1,(str1->klass->vtable)._3_ToString.method);
      }
      pSVar6 = System_String__Concat
                         (pSVar6,str1,_Str__but_there_s_no_Rigidbody_or_Rigidbody2D_on_it_);
      pUVar7 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6,pUVar7);
    }
  }
  return;
}


// RVA 0x2055230


void MoreMountains_Tools_MMRigidbodyInterface__AddForce
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,UnityEngine_Vector3_o *force,
               MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o force_00;
  char cVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  cVar2 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar2 != '\0') {
    __this_00 = this->_rigidbody2D;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001820552f0;
    force_00.fields.x = (force->fields).x;
    force_00.fields.y = (force->fields).y;
    UnityEngine_Rigidbody2D__AddForce(__this_00,force_00,1);
  }
  cVar2 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar2 != '\0') {
    __this_01 = this->_rigidbody;
    if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x0001820552f0:
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.x = (force->fields).x;
    UStack_18.y = (force->fields).y;
    UStack_18.z = (force->fields).z;
    UnityEngine_Rigidbody__AddForce(__this_01,(UnityEngine_Vector3_o *)&UStack_18)
    ;
  }
  return;
}


// RVA 0x2055300


void MoreMountains_Tools_MMRigidbodyInterface__AddRelativeForce
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,UnityEngine_Vector3_o *force,
               MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o relativeForce;
  char cVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  cVar2 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar2 != '\0') {
    __this_00 = this->_rigidbody2D;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001820553c0;
    relativeForce.fields.x = (force->fields).x;
    relativeForce.fields.y = (force->fields).y;
    UnityEngine_Rigidbody2D__AddRelativeForce(__this_00,relativeForce,1);
  }
  cVar2 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar2 != '\0') {
    __this_01 = this->_rigidbody;
    if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x0001820553c0:
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.x = (force->fields).x;
    UStack_18.y = (force->fields).y;
    UStack_18.z = (force->fields).z;
    UnityEngine_Rigidbody__AddRelativeForce
              (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
  }
  return;
}


// RVA 0x20557d0


void MoreMountains_Tools_MMRigidbodyInterface__MovePosition
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,
               UnityEngine_Vector3_o *newPosition,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o position;
  char cVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  cVar2 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar2 != '\0') {
    __this_00 = this->_rigidbody2D;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x00018205588a;
    position.fields.x = (newPosition->fields).x;
    position.fields.y = (newPosition->fields).y;
    UnityEngine_Rigidbody2D__MovePosition(__this_00,position);
  }
  cVar2 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar2 != '\0') {
    __this_01 = this->_rigidbody;
    if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x00018205588a:
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.x = (newPosition->fields).x;
    UStack_18.y = (newPosition->fields).y;
    UStack_18.z = (newPosition->fields).z;
    UnityEngine_Rigidbody__MovePosition
              (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
  }
  return;
}


// RVA 0x2055890


void MoreMountains_Tools_MMRigidbodyInterface__ResetAngularVelocity
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  cVar3 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar3 != '\0') {
    __this_00 = this->_rigidbody2D;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x00018205595d;
    UnityEngine_Rigidbody2D__set_angularVelocity(__this_00,0.0);
  }
  cVar3 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar3 != '\0') {
    __this_01 = this->_rigidbody;
    if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x00018205595d:
      /*NullRef*/ THROW();
      return;
    }
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->zeroVector).fields.x;
    UStack_18.y = (pUVar1->zeroVector).fields.y;
    UStack_18.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Rigidbody__set_angularVelocity
              (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
  }
  return;
}


// RVA 0x2055970


void MoreMountains_Tools_MMRigidbodyInterface__ResetRotation
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  UnityEngine_Quaternion_StaticFields *pUVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Quaternion_Fields UStack_18;
  
  cVar3 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar3 != '\0') {
    __this_00 = this->_rigidbody2D;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x000182055a34;
    UnityEngine_Rigidbody2D__set_rotation(__this_00,0.0);
  }
  cVar3 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar3 != '\0') {
    __this_01 = this->_rigidbody;
    if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x000182055a34:
      /*NullRef*/ THROW();
      return;
    }
    pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->identityQuaternion).fields.x;
    UStack_18.y = (pUVar1->identityQuaternion).fields.y;
    UStack_18.z = (pUVar1->identityQuaternion).fields.z;
    UStack_18.w = (pUVar1->identityQuaternion).fields.w;
    UnityEngine_Rigidbody__set_rotation
              (__this_01,(UnityEngine_Quaternion_o *)&UStack_18);
  }
  return;
}


// RVA 0x2055720


void MoreMountains_Tools_MMRigidbodyInterface__IsKinematic
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,bool status,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  code *pcVar1;
  char cVar2;
  
  cVar2 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar2 != '\0') {
    __this_00 = this->_rigidbody2D;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001820557bb;
    UnityEngine_Rigidbody2D__set_isKinematic(__this_00,status);
  }
  cVar2 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar2 != '\0') {
    __this_01 = this->_rigidbody;
    if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x0001820557bb:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Rigidbody__set_isKinematic(__this_01,status);
  }
  return;
}


// RVA 0x2055640


void MoreMountains_Tools_MMRigidbodyInterface__EnableBoxCollider
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,bool status,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  
  cVar2 = func_0x000182133030(this->_mode,_Str_2D);
  if (cVar2 != '\0') {
    __this_00 = (UnityEngine_Behaviour_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           _Method_UnityEngine_Component_GetComponent<Collider2D>__);
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x00018205570f;
    UnityEngine_Behaviour__set_enabled(__this_00,status);
  }
  cVar2 = func_0x000182133030(this->_mode,_Str_3D);
  if (cVar2 != '\0') {
    __this_01 = (UnityEngine_Collider_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           _Method_UnityEngine_Component_GetComponent<Collider>__);
    if (__this_01 == (UnityEngine_Collider_o *)0x0) {
code_r0x00018205570f:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Collider__set_enabled(__this_01,status);
  }
  return;
}


// RVA 0x2055b90


bool MoreMountains_Tools_MMRigidbodyInterface__get_Is3D
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030(this->_mode,_Str_3D,0);
  return cVar1 != '\0';
}


// RVA 0x2055b40


bool MoreMountains_Tools_MMRigidbodyInterface__get_Is2D
               (MoreMountains_Tools_MMRigidbodyInterface_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030(this->_mode,_Str_2D,0);
  return cVar1 != '\0';
}


