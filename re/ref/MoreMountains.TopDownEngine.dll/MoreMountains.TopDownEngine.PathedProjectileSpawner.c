// RVA 0x208a560


void MoreMountains_TopDownEngine_PathedProjectileSpawner__Start
               (MoreMountains_TopDownEngine_PathedProjectileSpawner_o *__this,MethodInfo *method)

{
  this->_nextShotInSeconds = this->FireRate;
  return;
}


// RVA 0x208a570


void MoreMountains_TopDownEngine_PathedProjectileSpawner__Update
               (MoreMountains_TopDownEngine_PathedProjectileSpawner_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  MoreMountains_TopDownEngine_PathedProjectile_o *original;
  UnityEngine_GameObject_o *original_00;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Quaternion_o *pUVar9;
  Il2CppObject *pIVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  fVar12 = this->_nextShotInSeconds;
  fVar11 = UnityEngine_Time__get_deltaTime();
  fVar12 = fVar12 - fVar11;
  this->_nextShotInSeconds = fVar12;
  if (fVar12 <= 0.0) {
    original = this->Projectile;
    this->_nextShotInSeconds = this->FireRate;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_48,pUVar7);
      uVar1._0_4_ = (pUVar8->fields).x;
      uVar1._4_4_ = (pUVar8->fields).y;
      fVar12 = (pUVar8->fields).z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_rotation
                           ((UnityEngine_Quaternion_o *)aUStack_38,pUVar7);
        aUStack_38[0].x = (pUVar9->fields).x;
        aUStack_38[0].y = (pUVar9->fields).y;
        aUStack_38[0].z = (pUVar9->fields).z;
        aUStack_38[0].w = (pUVar9->fields).w;
        UStack_48._0_8_ = uVar1;
        UStack_48.z = fVar12;
        pIVar10 = UnityEngine_Object__Instantiate<object>
                            ((Il2CppObject *)original,(UnityEngine_Vector3_o *)&UStack_48,
                             (UnityEngine_Quaternion_o *)aUStack_38,
                             _Method_UnityEngine_Object_Instantiate<PathedProjectile>__);
        if (pIVar10 != (Il2CppObject *)0x0) {
          (*pIVar10->klass->vtable[4].methodPtr)
                    (pIVar10,this->Destination,this->Speed,
                     pIVar10->klass->vtable[4].method);
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)this->SpawnEffect,
                             (UnityEngine_Object_o *)0x0);
          if (!bVar6) {
            return;
          }
          original_00 = this->SpawnEffect;
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar8 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_48,pUVar7);
            uVar2._0_4_ = (pUVar8->fields).x;
            uVar2._4_4_ = (pUVar8->fields).y;
            fVar12 = (pUVar8->fields).z;
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              pUVar9 = UnityEngine_Transform__get_rotation
                                 ((UnityEngine_Quaternion_o *)aUStack_38,pUVar7);
              uVar4._0_4_ = (pUVar9->fields).x;
              uVar4._4_4_ = (pUVar9->fields).y;
              uVar5._0_4_ = (pUVar9->fields).z;
              uVar5._4_4_ = (pUVar9->fields).w;
              UStack_48._0_8_ = uVar2;
              UStack_48.z = fVar12;
              aUStack_38[0]._0_8_ = uVar4;
              aUStack_38[0]._8_8_ = uVar5;
              UnityEngine_Object__Instantiate<object>
                        ((Il2CppObject *)original_00,(UnityEngine_Vector3_o *)&UStack_48,
                         (UnityEngine_Quaternion_o *)aUStack_38,
                         _Method_UnityEngine_Object_Instantiate<GameObject>__);
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x208a460


void MoreMountains_TopDownEngine_PathedProjectileSpawner__OnDrawGizmos
               (MoreMountains_TopDownEngine_PathedProjectileSpawner_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Color_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  pUVar6 = this->Destination;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  pUVar5 = UnityEngine_Color__get_gray((UnityEngine_Color_o *)aUStack_28);
  aUStack_28[0].r = (pUVar5->fields).r;
  aUStack_28[0].g = (pUVar5->fields).g;
  aUStack_28[0].b = (pUVar5->fields).b;
  aUStack_28[0].a = (pUVar5->fields).a;
  UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)aUStack_28);
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
    pUVar6 = this->Destination;
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      fVar2 = (pUVar7->fields).z;
      uVar1._0_4_ = (pUVar7->fields).x;
      uVar1._4_4_ = (pUVar7->fields).y;
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
      UStack_38.x = (pUVar7->fields).x;
      UStack_38.y = (pUVar7->fields).y;
      UStack_38.z = (pUVar7->fields).z;
      aUStack_28[0].b = fVar2;
      aUStack_28[0]._0_8_ = uVar1;
      UnityEngine_Gizmos__DrawLine
                ((UnityEngine_Vector3_o *)aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


