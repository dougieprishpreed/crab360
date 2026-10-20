// RVA 0x2054f00


void MoreMountains_Tools_MMRigidbodyCenterOfMass__Awake
               (MoreMountains_Tools_MMRigidbodyCenterOfMass_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._6_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._6_Initialization.method);
  if (this->AutomaticSetMode == 0) {
                                            (*(__this->klass->vtable)._7_SetCenterOfMass.methodPtr)
              (__this,(__this->klass->vtable)._7_SetCenterOfMass.method);
    return;
  }
  return;
}


// RVA 0x20551f0


void MoreMountains_Tools_MMRigidbodyCenterOfMass__Start
               (MoreMountains_Tools_MMRigidbodyCenterOfMass_o *__this,MethodInfo *method)

{
  if (this->AutomaticSetMode == 1) {
                                            (*(__this->klass->vtable)._7_SetCenterOfMass.methodPtr)
              (__this,(__this->klass->vtable)._7_SetCenterOfMass.method);
    return;
  }
  return;
}


// RVA 0x2054f40


void MoreMountains_Tools_MMRigidbodyCenterOfMass__Initialization
               (MoreMountains_Tools_MMRigidbodyCenterOfMass_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_GameObject_o *this;
  UnityEngine_Rigidbody_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184be6f90 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Rigidbody2D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Rigidbody>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    cRam0000000184be6f90 = '\x01';
  }
  this = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  pUVar4 = (UnityEngine_Rigidbody_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (this,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Rigidbody>__
                     );
  ppUVar1 = &this->_rigidbody;
  this->_rigidbody = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20550e0


void MoreMountains_Tools_MMRigidbodyCenterOfMass__SetCenterOfMass
               (MoreMountains_Tools_MMRigidbodyCenterOfMass_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Rigidbody_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  bool bVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar1 = (UnityEngine_Object_o *)this->_rigidbody;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_rigidbody;
    if (__this_00 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x0001820551dc;
    UStack_18.x = this->CenterOfMassOffset.fields.x;
    UStack_18.y = this->CenterOfMassOffset.fields.y;
    UStack_18.z = this->CenterOfMassOffset.fields.z;
    UnityEngine_Rigidbody__set_centerOfMass
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_rigidbody2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = this->_rigidbody2D;
    if (__this_01 == (UnityEngine_Rigidbody2D_o *)0x0) {
code_r0x0001820551dc:
      /*NullRef*/ THROW();
      return;
    }
    value.fields.x = this->CenterOfMassOffset.fields.x;
    value.fields.y = this->CenterOfMassOffset.fields.y;
    UnityEngine_Rigidbody2D__set_centerOfMass(__this_01,value);
  }
  if (this->AutoDestroyComponentAfterSet != false) {
    UnityEngine_Object__Destroy((UnityEngine_Object_o *)__this);
  }
  return;
}


// RVA 0x2055000


void MoreMountains_Tools_MMRigidbodyCenterOfMass__OnDrawGizmosSelected
               (MoreMountains_Tools_MMRigidbodyCenterOfMass_o *__this,MethodInfo *method)

{
  float size;
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Color_Fields aUStack_38 [3];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_48.z = this->CenterOfMassOffset.fields.z;
    UStack_48.x = this->CenterOfMassOffset.fields.x;
    UStack_48.y = this->CenterOfMassOffset.fields.y;
    pUVar4 = UnityEngine_Transform__TransformPoint
                       ((UnityEngine_Vector3_o *)aUStack_38,__this_00,
                        (UnityEngine_Vector3_o *)&UStack_48);
    size = this->GizmoPointSize;
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    fVar2 = (pUVar4->fields).z;
    this->_gizmoCenter.fields.x = (float)uVar1;
    this->_gizmoCenter.fields.y = uVar1._4_4_;
    this->_gizmoCenter.fields.z = fVar2;
    aUStack_38[0].r = 1.0;
    aUStack_38[0].g = 0.92156863;
    aUStack_38[0].b = 0.015686275;
    aUStack_38[0].a = 1.0;
    UStack_48._0_8_ = uVar1;
    UStack_48.z = fVar2;
    MoreMountains_Tools_MMDebug__DrawGizmoPoint
              ((UnityEngine_Vector3_o *)&UStack_48,size,(UnityEngine_Color_o *)aUStack_38);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2055210


void MoreMountains_Tools_MMRigidbodyCenterOfMass___ctor
               (MoreMountains_Tools_MMRigidbodyCenterOfMass_o *__this,MethodInfo *method)

{
  this->AutoDestroyComponentAfterSet = true;
  this->GizmoPointSize = 0.05;
  return;
}


