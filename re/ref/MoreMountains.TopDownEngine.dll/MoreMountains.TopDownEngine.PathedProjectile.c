// RVA 0x208a770


void MoreMountains_TopDownEngine_PathedProjectile__Initialize
               (MoreMountains_TopDownEngine_PathedProjectile_o *__this,
               UnityEngine_Transform_o *destination,float speed,MethodInfo *method)

{
  this->_destination = destination;
  func_0x00018044ee10(&this->_destination);
  this->_speed = speed;
  return;
}


// RVA 0x208a7a0


void MoreMountains_TopDownEngine_PathedProjectile__Update
               (MoreMountains_TopDownEngine_PathedProjectile_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_GameObject_o *original;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Quaternion_o *pUVar7;
  UnityEngine_Object_o *pUVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Quaternion_Fields aUStack_b8 [11];
  
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_c8,pUVar5);
    pUVar5 = this->_destination;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      fVar14 = (pUVar6->fields).z;
      fVar12 = (pUVar6->fields).x;
      fVar16 = (pUVar6->fields).y;
      pUVar6 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_c8,pUVar5);
      fVar15 = (pUVar6->fields).x;
      fVar17 = (pUVar6->fields).y;
      fVar10 = (pUVar6->fields).z;
      fVar9 = UnityEngine_Time__get_deltaTime();
      fVar9 = fVar9 * this->_speed;
      fVar18 = fVar15 - fVar12;
      fVar20 = fVar10 - fVar14;
      fVar19 = fVar17 - fVar16;
      fVar13 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
      if ((fVar13 != 0.0) && ((fVar9 < 0.0 || (fVar9 * fVar9 < fVar13)))) {
        dVar11 = (double)fVar13;
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_1804e2a60(dVar11);
        }
        else {
          dVar11 = SQRT(dVar11);
        }
        fVar10 = (float)dVar11;
        fVar15 = (fVar18 / fVar10) * fVar9 + fVar12;
        fVar17 = (fVar19 / fVar10) * fVar9 + fVar16;
        fVar10 = (fVar20 / fVar10) * fVar9 + fVar14;
      }
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        UStack_c8.y = fVar17;
        UStack_c8.x = fVar15;
        UStack_c8.z = fVar10;
        UnityEngine_Transform__set_position
                  (pUVar4,(UnityEngine_Vector3_o *)&UStack_c8);
        pUVar4 = this->_destination;
        if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar4),
           pUVar4 != (UnityEngine_Transform_o *)0x0)) {
          pUVar6 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&UStack_c8,pUVar4);
          fVar14 = (pUVar6->fields).x;
          fVar12 = (pUVar6->fields).y;
          fVar16 = (pUVar6->fields).z;
          pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_c8,pUVar4);
            fVar14 = fVar14 - (pUVar6->fields).x;
            fVar12 = fVar12 - (pUVar6->fields).y;
            fVar16 = fVar16 - (pUVar6->fields).z;
            if (fVar12 * fVar12 + fVar14 * fVar14 + fVar16 * fVar16 <= 0.0001) {
              pUVar8 = (UnityEngine_Object_o *)this->DestroyEffect;
              bVar3 = UnityEngine_Object__op_Inequality
                                (pUVar8,(UnityEngine_Object_o *)0x0);
              if (bVar3) {
                original = this->DestroyEffect;
                pUVar4 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208abb3;
                pUVar6 = UnityEngine_Transform__get_position
                                   ((UnityEngine_Vector3_o *)&UStack_c8,pUVar4);
                uVar1._0_4_ = (pUVar6->fields).x;
                uVar1._4_4_ = (pUVar6->fields).y;
                fVar14 = (pUVar6->fields).z;
                pUVar4 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208abb3;
                pUVar7 = UnityEngine_Transform__get_rotation
                                   ((UnityEngine_Quaternion_o *)aUStack_b8,pUVar4)
                ;
                aUStack_b8[0].x = (pUVar7->fields).x;
                aUStack_b8[0].y = (pUVar7->fields).y;
                aUStack_b8[0].z = (pUVar7->fields).z;
                aUStack_b8[0].w = (pUVar7->fields).w;
                UStack_c8._0_8_ = uVar1;
                UStack_c8.z = fVar14;
                UnityEngine_Object__Instantiate<object>
                          ((Il2CppObject *)original,(UnityEngine_Vector3_o *)&UStack_c8,
                           (UnityEngine_Quaternion_o *)aUStack_b8,
                           _Method_UnityEngine_Object_Instantiate<GameObject>__);
              }
              pUVar8 = (UnityEngine_Object_o *)
                       UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              UnityEngine_Object__Destroy(pUVar8);
            }
            return;
          }
        }
      }
    }
  }
code_r0x00018208abb3:
  /*NullRef*/ THROW();
  return;
}


