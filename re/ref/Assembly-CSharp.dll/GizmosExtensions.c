// RVA 0x5c3170


void GizmosExtensions__DrawEllipse
               (UnityEngine_Vector3_o *pos,float radiusX,float radiusY,int32_t segments,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1._0_4_ = (pUVar3->forwardVector).fields.x;
  uVar1._4_4_ = (pUVar3->forwardVector).fields.y;
  fVar2 = (pUVar3->forwardVector).fields.z;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_68.x = (pUVar3->upVector).fields.x;
  UStack_68.y = (pUVar3->upVector).fields.y;
  UStack_68.z = (pUVar3->upVector).fields.z;
  aUStack_48[0].z = (pos->fields).z;
  aUStack_48[0].x = (pos->fields).x;
  aUStack_48[0].y = (pos->fields).y;
  UStack_58._0_8_ = uVar1;
  UStack_58.z = fVar2;
  GizmosExtensions__DrawEllipse
            ((UnityEngine_Vector3_o *)aUStack_48,radiusX,radiusY,segments,
             (UnityEngine_Vector3_o *)&UStack_58,(UnityEngine_Vector3_o *)&UStack_68);
  return;
}


// RVA 0x5c2df0


void GizmosExtensions__DrawCircle
               (UnityEngine_Vector3_o *pos,float radius,int32_t segments,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_Fields aUStack_38 [4];
  
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1._0_4_ = (pUVar3->forwardVector).fields.x;
  uVar1._4_4_ = (pUVar3->forwardVector).fields.y;
  fVar2 = (pUVar3->forwardVector).fields.z;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_58.x = (pUVar3->upVector).fields.x;
  UStack_58.y = (pUVar3->upVector).fields.y;
  UStack_58.z = (pUVar3->upVector).fields.z;
  aUStack_38[0].z = (pos->fields).z;
  aUStack_38[0].x = (pos->fields).x;
  aUStack_38[0].y = (pos->fields).y;
  UStack_48._0_8_ = uVar1;
  UStack_48.z = fVar2;
  GizmosExtensions__DrawEllipse
            ((UnityEngine_Vector3_o *)aUStack_38,radius,radius,segments,
             (UnityEngine_Vector3_o *)&UStack_48,(UnityEngine_Vector3_o *)&UStack_58);
  return;
}


// RVA 0x5c2ef0


void GizmosExtensions__DrawEllipse
               (UnityEngine_Vector3_o *pos,float radiusX,float radiusY,int32_t segments,
               UnityEngine_Vector3_o *forward,UnityEngine_Vector3_o *up,MethodInfo *method)

{
  UnityEngine_Quaternion_o *pUVar1;
  UnityEngine_Vector3_o *pUVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_Fields UStack_138;
  UnityEngine_Vector3_Fields UStack_128;
  UnityEngine_Vector3_Fields UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  UnityEngine_Quaternion_Fields aUStack_d8 [11];
  
  fVar12 = 0.0;
  UStack_128.x = (up->fields).x;
  UStack_128.y = (up->fields).y;
  UStack_128.z = (up->fields).z;
  UStack_138.x = (forward->fields).x;
  UStack_138.y = (forward->fields).y;
  UStack_138.z = (forward->fields).z;
  pUVar1 = GameHelper__LookRotation
                     ((UnityEngine_Quaternion_o *)aUStack_d8,(UnityEngine_Vector3_o *)&UStack_138,
                      (UnityEngine_Vector3_o *)&UStack_128);
  fVar6 = (pos->fields).x;
  fVar7 = (pos->fields).z;
  iVar3 = 0;
  fVar8 = (pUVar1->fields).x;
  fVar9 = (pUVar1->fields).y;
  fVar10 = (pUVar1->fields).z;
  fVar11 = (pUVar1->fields).w;
  fStack_e8 = fVar8;
  fStack_e4 = fVar9;
  fStack_e0 = fVar10;
  fStack_dc = fVar11;
  if (0 < segments + 1) {
    do {
      fVar4 = (float)FUN_1804e3840(fVar12 * 0.017453292);
      fVar5 = (float)FUN_1804e31f0(fVar12 * 0.017453292);
      if (iVar3 != 0) {
        UStack_148.fields.y = (pos->fields).y;
        aUStack_d8[0].y = fVar9;
        aUStack_d8[0].x = fVar8;
        aUStack_d8[0].w = fVar11;
        aUStack_d8[0].z = fVar10;
        UStack_148.fields.x = fVar6;
        UStack_148.fields.z = fVar7;
        pUVar2 = UnityEngine_Quaternion__op_Multiply
                           (&UStack_108,(UnityEngine_Quaternion_o *)aUStack_d8,&UStack_148);
        fVar6 = (pos->fields).x;
        fVar7 = (pos->fields).y;
        fVar8 = (pos->fields).z;
        fVar9 = (pUVar2->fields).x;
        fVar10 = (pUVar2->fields).y;
        fVar11 = (pUVar2->fields).z;
        aUStack_d8[0].y = fStack_e4;
        aUStack_d8[0].x = fStack_e8;
        aUStack_d8[0].w = fStack_dc;
        aUStack_d8[0].z = fStack_e0;
        UStack_138.y = (pos->fields).y;
        UStack_138.x = fVar4 * radiusX;
        UStack_138.z = fVar5 * radiusY;
        pUVar2 = UnityEngine_Quaternion__op_Multiply
                           (&UStack_f8,(UnityEngine_Quaternion_o *)aUStack_d8,
                            (UnityEngine_Vector3_o *)&UStack_138);
        UStack_128.z = (pos->fields).z + (pUVar2->fields).z;
        UStack_128.y = (pos->fields).y + (pUVar2->fields).y;
        UStack_128.x = (pos->fields).x + (pUVar2->fields).x;
        UStack_118.y = fVar7 + fVar10;
        UStack_118.x = fVar6 + fVar9;
        UStack_118.z = fVar8 + fVar11;
        UnityEngine_Gizmos__DrawLine
                  ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_128);
        fVar8 = fStack_e8;
        fVar9 = fStack_e4;
        fVar10 = fStack_e0;
        fVar11 = fStack_dc;
      }
      iVar3 = iVar3 + 1;
      fVar12 = fVar12 + 360.0 / (float)segments;
      fVar6 = fVar4 * radiusX;
      fVar7 = fVar5 * radiusY;
    } while (iVar3 < segments + 1);
  }
  return;
}


