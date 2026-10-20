// RVA 0x20d1c20


void MoreMountains_TopDownEngine_ThrownObject__Initialization
               (MoreMountains_TopDownEngine_ThrownObject_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Rigidbody2D_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_Projectile__Initialization
            ((MoreMountains_TopDownEngine_Projectile_o *)__this);
  pUVar4 = (UnityEngine_Rigidbody2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
  ppUVar1 = &this->super._rigidBody2D;
  this->super._rigidBody2D = pUVar4;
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


// RVA 0x20d1d80


void MoreMountains_TopDownEngine_ThrownObject__OnEnable
               (MoreMountains_TopDownEngine_ThrownObject_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Projectile__OnEnable
            ((MoreMountains_TopDownEngine_Projectile_o *)__this);
  this->_forceApplied = false;
  return;
}


// RVA 0x20d1c80


void MoreMountains_TopDownEngine_ThrownObject__Movement
               (MoreMountains_TopDownEngine_ThrownObject_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  UnityEngine_Rigidbody2D_o *__this_00;
  code *pcVar6;
  UnityEngine_Vector2_o force;
  float fVar7;
  float fVar8;
  float fStack_34;
  float fStack_24;
  
  if (this->_forceApplied == false) {
    fVar8 = this->super.Direction.fields.z;
    uVar1 = this->super.Direction.fields.x;
    uVar3 = this->super.Direction.fields.y;
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar2 = (pUVar5->zeroVector).fields.x;
    uVar4 = (pUVar5->zeroVector).fields.y;
    fVar8 = fVar8 - (pUVar5->zeroVector).fields.z;
    if (9.9999994e-11 <=
        ((float)uVar3 - (float)uVar4) * ((float)uVar3 - (float)uVar4) +
        ((float)uVar1 - (float)uVar2) * ((float)uVar1 - (float)uVar2) + fVar8 * fVar8) {
      fVar8 = this->super.Speed;
      fVar7 = fVar8 * this->super.Direction.fields.y;
      fVar8 = fVar8 * this->super.Direction.fields.x;
      __this_00 = this->super._rigidBody2D;
      this->_throwingForce.fields.x = fVar8;
      this->_throwingForce.fields.y = fVar7;
      if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      force.fields.y = fVar7;
      force.fields.x = fVar8;
      UnityEngine_Rigidbody2D__AddForce(__this_00,force);
      this->_forceApplied = true;
    }
  }
  return;
}


// RVA 0x20d1da0


void MoreMountains_TopDownEngine_ThrownObject___ctor
               (MoreMountains_TopDownEngine_ThrownObject_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->super.FaceDirection = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->leftVector).fields.y;
  fVar1 = (pUVar2->leftVector).fields.z;
  this->super.Direction.fields.x = (pUVar2->leftVector).fields.x;
  this->super.Direction.fields.y = fVar3;
  this->super.Direction.fields.z = fVar1;
  this->super.DirectionCanBeChangedBySpawner = true;
  this->super.FlipValue.fields.x = -1.0;
  this->super.FlipValue.fields.y = 1.0;
  this->super.FlipValue.fields.z = 1.0;
  this->super.ProjectileIsFacingRight = true;
  this->super._shouldMove = true;
  return;
}


