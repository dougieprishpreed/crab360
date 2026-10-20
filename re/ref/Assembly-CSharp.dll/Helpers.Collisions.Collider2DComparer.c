// RVA 0x66ffe0


void Helpers_Collisions_Collider2DComparer__set_Origin
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,
               System_Nullable_Vector2Int__o *value,MethodInfo *method)

{
  int32_t iVar1;
  undefined3 uVar2;
  int32_t iVar3;
  
  uVar2 = *(undefined3 *)&(value->fields).field_0x1;
  iVar3 = (value->fields).value.fields.m_X;
  iVar1 = (value->fields).value.fields.m_Y;
  this->_OptionalPointRange_k__BackingField.fields.hasValue = (value->fields).hasValue;
  *(undefined3 *)&this->_OptionalPointRange_k__BackingField.fields.field_0x1 = uVar2;
  this->_OptionalPointRange_k__BackingField.fields.value.fields.m_X = iVar3;
  this->_OptionalPointRange_k__BackingField.fields.value.fields.m_Y = iVar1;
  return;
}


// RVA 0x7d5780


int32_t Helpers_Collisions_Collider2DComparer__Compare
                  (Helpers_Collisions_Collider2DComparer_o *__this,UnityEngine_Collider2D_o *x,
                  UnityEngine_Collider2D_o *y,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (x != (UnityEngine_Collider2D_o *)0x0) {
    pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x);
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0)
    ;
    if (y != (UnityEngine_Collider2D_o *)0x0) {
      pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)y);
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        if (bVar6) {
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)x);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_position(aUStack_78,pUVar8);
            fVar1 = this->_Origin_k__BackingField.fields.x;
            fVar2 = this->_Origin_k__BackingField.fields.y;
            fVar12 = (pUVar9->fields).x;
            fVar11 = (pUVar9->fields).y;
            fVar13 = (pUVar9->fields).z;
            fVar3 = this->_Origin_k__BackingField.fields.z;
            fVar12 = fVar12 - fVar1;
            fVar11 = fVar11 - fVar2;
            fVar13 = fVar13 - fVar3;
            dVar10 = (double)(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
            if (dVar10 < 0.0) {
              FUN_1804e2a60(dVar10);
            }
            pUVar8 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)y);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              pUVar9 = UnityEngine_Transform__get_position(aUStack_78,pUVar8);
              fVar1 = this->_Origin_k__BackingField.fields.x;
              fVar2 = this->_Origin_k__BackingField.fields.y;
              fVar12 = (pUVar9->fields).x;
              fVar11 = (pUVar9->fields).y;
              fVar13 = (pUVar9->fields).z;
              fVar3 = this->_Origin_k__BackingField.fields.z;
              fVar12 = fVar12 - fVar1;
              fVar11 = fVar11 - fVar2;
              fVar13 = fVar13 - fVar3;
              dVar10 = (double)(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
              if (dVar10 < 0.0) {
                dVar10 = (double)FUN_1804e2a60(dVar10);
              }
              else {
                dVar10 = SQRT(dVar10);
              }
              iVar7 = System_Single__CompareTo(SUB84(dVar10,0),(float)dVar10);
              return iVar7;
            }
          }
          goto code_r0x0001807d5a45;
        }
        iVar7 = -1;
      }
      else if (bVar6) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
      return iVar7;
    }
  }
code_r0x0001807d5a45:
  /*NullRef*/ THROW();
  return iVar7;
}


