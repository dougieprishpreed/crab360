// RVA 0x20d0d20


void MoreMountains_TopDownEngine_PusherProjectile3D__Awake
               (MoreMountains_TopDownEngine_PusherProjectile3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Projectile_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Projectile_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_TopDownEngine_Projectile_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Projectile>__);
  ppMVar1 = &this->_projectile;
  this->_projectile = pMVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20d0d80


void MoreMountains_TopDownEngine_PusherProjectile3D__OnTriggerEnter
               (MoreMountains_TopDownEngine_PusherProjectile3D_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Projectile_o *pMVar9;
  code *pcVar10;
  bool bVar11;
  UnityEngine_Rigidbody_o *pUVar12;
  float *pfVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar12 = UnityEngine_Collider__get_attachedRigidbody(collider);
    this->_pushedRigidbody = pUVar12;
    func_0x00018044ee10(&this->_pushedRigidbody);
    x = (UnityEngine_Object_o *)this->_pushedRigidbody;
    bVar11 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      return;
    }
    pUVar12 = this->_pushedRigidbody;
    if (pUVar12 != (UnityEngine_Rigidbody_o *)0x0) {
      bVar11 = UnityEngine_Rigidbody__get_isKinematic(pUVar12);
      if (bVar11) {
        return;
      }
      pMVar9 = this->_projectile;
      if (pMVar9 != (MoreMountains_TopDownEngine_Projectile_o *)0x0) {
        this->_pushDirection.fields.x = (pMVar9->fields).Direction.fields.x;
        this->_pushDirection.fields.y = 0.0;
        pMVar9 = this->_projectile;
        if (pMVar9 != (MoreMountains_TopDownEngine_Projectile_o *)0x0) {
          this->_pushDirection.fields.z = (pMVar9->fields).Direction.fields.z;
          pUVar12 = this->_pushedRigidbody;
          pfVar13 = (float *)FUN_18063e580(aUStack_78);
          fVar1 = this->PushPower;
          fVar2 = *pfVar13;
          fVar3 = pfVar13[1];
          fVar4 = pfVar13[2];
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
            pUVar15 = UnityEngine_Transform__get_position(aUStack_78,pUVar14);
            fVar5 = (pUVar15->fields).x;
            fVar6 = (pUVar15->fields).y;
            fVar7 = (pUVar15->fields).z;
            pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
              pUVar15 = UnityEngine_Transform__get_forward(aUStack_78,pUVar14);
              fVar8 = this->PositionOffset;
              UStack_88.fields.x = fVar8 * (pUVar15->fields).x + fVar5;
              UStack_88.fields.y = fVar8 * (pUVar15->fields).y + fVar6;
              UStack_88.fields.z = fVar8 * (pUVar15->fields).z + fVar7;
              if (pUVar12 != (UnityEngine_Rigidbody_o *)0x0) {
                aUStack_78[0].fields.x = fVar1 * fVar2;
                aUStack_78[0].fields.y = fVar1 * fVar3;
                aUStack_78[0].fields.z = fVar1 * fVar4;
                UnityEngine_Rigidbody__AddForceAtPosition
                          (pUVar12,aUStack_78,&UStack_88);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d0fa0


void MoreMountains_TopDownEngine_PusherProjectile3D___ctor
               (MoreMountains_TopDownEngine_PusherProjectile3D_o *__this,MethodInfo *method)

{
  this->PushPower = 10.0;
  return;
}


