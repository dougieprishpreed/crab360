// RVA 0x20232e0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMBoundsExtensions__MMRandomPointInBounds
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Bounds_o *bounds,
          MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = (bounds->fields).m_Center.fields.x;
  uVar2 = (bounds->fields).m_Center.fields.x;
  fVar4 = UnityEngine_Random__Range
                    ((float)uVar2 - (bounds->fields).m_Extents.fields.x,
                     (float)uVar1 + (bounds->fields).m_Extents.fields.x);
  uVar3 = (bounds->fields).m_Center.fields.y;
  fVar5 = UnityEngine_Random__Range
                    ((float)uVar3 - (bounds->fields).m_Extents.fields.y,
                     (float)uVar3 + (bounds->fields).m_Extents.fields.y);
  fVar6 = UnityEngine_Random__Range
                    ((bounds->fields).m_Center.fields.z - (bounds->fields).m_Extents.fields.z,
                     (bounds->fields).m_Center.fields.z + (bounds->fields).m_Extents.fields.z);
  (__return_storage_ptr__->fields).x = fVar4;
  (__return_storage_ptr__->fields).y = fVar5;
  (__return_storage_ptr__->fields).z = fVar6;
  return __return_storage_ptr__;
}


// RVA 0x2022550


UnityEngine_Bounds_o *
MoreMountains_Tools_MMBoundsExtensions__GetColliderBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,UnityEngine_GameObject_o *theObject,
          MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar5;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  UnityEngine_Object_o *pUVar12;
  UnityEngine_Collider2D_o *pUVar13;
  UnityEngine_Bounds_o *pUVar14;
  System_Object_array *pSVar15;
  UnityEngine_Collider_o *pUVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  float fStack_104;
  UnityEngine_Bounds_o UStack_e8;
  UnityEngine_Bounds_o aUStack_c8 [8];
  
  if (theObject == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182022d9b;
  pUVar12 = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponent<object>
                      (theObject,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
  bVar11 = UnityEngine_Object__op_Inequality(pUVar12,(UnityEngine_Object_o *)0x0);
  if (bVar11) {
    pUVar16 = (UnityEngine_Collider_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (theObject,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
    if (pUVar16 == (UnityEngine_Collider_o *)0x0) goto code_r0x000182022d9b;
    pUVar14 = UnityEngine_Collider__get_bounds(aUStack_c8,pUVar16);
  }
  else {
    pUVar12 = (UnityEngine_Object_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (theObject,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
    bVar11 = UnityEngine_Object__op_Inequality
                       (pUVar12,(UnityEngine_Object_o *)0x0);
    if (!bVar11) {
      pUVar12 = (UnityEngine_Object_o *)
                UnityEngine_GameObject__GetComponentInChildren<object>
                          (theObject,
                           _Method_UnityEngine_GameObject_GetComponentInChildren<Collider>__);
      bVar11 = UnityEngine_Object__op_Inequality
                         (pUVar12,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        pUVar16 = (UnityEngine_Collider_o *)
                  UnityEngine_GameObject__GetComponentInChildren<object>
                            (theObject,
                             _Method_UnityEngine_GameObject_GetComponentInChildren<Collider>__);
        if (pUVar16 == (UnityEngine_Collider_o *)0x0) goto code_r0x000182022d9b;
        pUVar14 = UnityEngine_Collider__get_bounds(aUStack_c8,pUVar16);
        uVar9._0_4_ = (pUVar14->fields).m_Center.fields.x;
        uVar9._4_4_ = (pUVar14->fields).m_Center.fields.y;
        uVar10 = *(undefined8 *)&(pUVar14->fields).m_Center.fields.z;
        uVar4._0_4_ = (pUVar14->fields).m_Extents.fields.y;
        uVar4._4_4_ = (pUVar14->fields).m_Extents.fields.z;
        pSVar15 = UnityEngine_GameObject__GetComponentsInChildren<object>
                            (theObject,
                             _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider>__);
        if (pSVar15 == (System_Object_array *)0x0) goto code_r0x000182022d9b;
        uStack_120._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
        uStack_120._0_4_ = (float)uVar10;
        uVar3._4_4_ = uStack_120._4_4_;
        uVar3._0_4_ = (float)uStack_120;
        uStack_128 = uVar9;
        uStack_120 = uVar10;
        uStack_118 = uVar4;
        for (uVar17 = 0; (int)uVar17 < (int)pSVar15->max_length; uVar17 = uVar17 + 1) {
          if ((uint)pSVar15->max_length <= uVar17) goto code_r0x000182022da1;
          if ((UnityEngine_Collider_o *)pSVar15->m_Items[(int)uVar17] ==
              (UnityEngine_Collider_o *)0x0) goto code_r0x000182022d9b;
          pUVar14 = UnityEngine_Collider__get_bounds
                              (aUStack_c8,(UnityEngine_Collider_o *)pSVar15->m_Items[(int)uVar17]);
          UStack_e8.fields.m_Extents.fields.y = (pUVar14->fields).m_Extents.fields.y;
          UStack_e8.fields.m_Extents.fields.z = (pUVar14->fields).m_Extents.fields.z;
          uVar10._0_4_ = (pUVar14->fields).m_Center.fields.y;
          uVar10._4_4_ = (pUVar14->fields).m_Center.fields.z;
          fVar21 = (pUVar14->fields).m_Extents.fields.x;
          fVar20 = (pUVar14->fields).m_Center.fields.x - fVar21;
          fVar19 = uVar10._4_4_ - UStack_e8.fields.m_Extents.fields.z;
          fVar18 = (float)uVar10 - UStack_e8.fields.m_Extents.fields.y;
          fVar25 = (float)uVar9 - uVar3._4_4_;
          if (fVar20 <= (float)uVar9 - uVar3._4_4_) {
            fVar25 = fVar20;
          }
          fVar23 = uVar9._4_4_ - (float)uVar4;
          if (fVar18 <= uVar9._4_4_ - (float)uVar4) {
            fVar23 = fVar18;
          }
          fVar24 = (float)uVar3 - uVar4._4_4_;
          if (fVar19 <= (float)uVar3 - uVar4._4_4_) {
            fVar24 = fVar19;
          }
          fVar22 = uVar3._4_4_ + (float)uVar9;
          if (uVar3._4_4_ + (float)uVar9 <= fVar20) {
            fVar22 = fVar20;
          }
          uVar9._0_4_ = (float)uVar4 + uVar9._4_4_;
          if ((float)uVar4 + uVar9._4_4_ <= fVar18) {
            uVar9._0_4_ = fVar18;
          }
          uVar4._0_4_ = uVar4._4_4_ + (float)uVar3;
          if (uVar4._4_4_ + (float)uVar3 <= fVar19) {
            uVar4._0_4_ = fVar19;
          }
          uVar3._4_4_ = (fVar22 - fVar25) * 0.5;
          fVar18 = ((float)uVar9 - fVar23) * 0.5;
          uVar4._4_4_ = ((float)uVar4 - fVar24) * 0.5;
          uVar10._0_4_ = UStack_e8.fields.m_Extents.fields.y + (float)uVar10;
          uVar10._4_4_ = UStack_e8.fields.m_Extents.fields.z + uVar10._4_4_;
          fVar21 = fVar21 + (pUVar14->fields).m_Center.fields.x;
          uVar9._0_4_ = (uVar3._4_4_ + fVar25) - uVar3._4_4_;
          uVar9._4_4_ = (fVar18 + fVar23) - fVar18;
          uVar3._0_4_ = (uVar4._4_4_ + fVar24) - uVar4._4_4_;
          if (fVar21 <= (float)uVar9) {
            uVar9._0_4_ = fVar21;
          }
          if ((float)uVar10 <= uVar9._4_4_) {
            uVar9._4_4_ = (float)uVar10;
          }
          if (uVar10._4_4_ <= (float)uVar3) {
            uVar3._0_4_ = uVar10._4_4_;
          }
          uVar3._4_4_ = uVar3._4_4_ + uVar3._4_4_ + fVar25;
          fVar18 = fVar18 + fVar18 + fVar23;
          uVar4._4_4_ = uVar4._4_4_ + uVar4._4_4_ + fVar24;
          if (uVar3._4_4_ <= fVar21) {
            uVar3._4_4_ = fVar21;
          }
          if (fVar18 <= (float)uVar10) {
            fVar18 = (float)uVar10;
          }
          if (uVar4._4_4_ <= uVar10._4_4_) {
            uVar4._4_4_ = uVar10._4_4_;
          }
          uVar3._4_4_ = (uVar3._4_4_ - (float)uVar9) * 0.5;
          uVar4._0_4_ = (fVar18 - uVar9._4_4_) * 0.5;
          uVar4._4_4_ = (uVar4._4_4_ - (float)uVar3) * 0.5;
          uStack_118 = CONCAT44(uVar4._4_4_,(float)uVar4);
          uVar9._0_4_ = uVar3._4_4_ + (float)uVar9;
          uVar9._4_4_ = (float)uVar4 + uVar9._4_4_;
          uVar3._0_4_ = uVar4._4_4_ + (float)uVar3;
          uStack_128 = CONCAT44(uVar9._4_4_,(float)uVar9);
          uStack_120 = CONCAT44(uVar3._4_4_,(float)uVar3);
        }
      }
      else {
        pUVar12 = (UnityEngine_Object_o *)
                  UnityEngine_GameObject__GetComponentInChildren<object>
                            (theObject,
                             _Method_UnityEngine_GameObject_GetComponentInChildren<Collider2D>__);
        bVar11 = UnityEngine_Object__op_Inequality
                           (pUVar12,(UnityEngine_Object_o *)0x0);
        if (!bVar11) {
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar4._4_4_ = (pUVar7->zeroVector).fields.x;
          uVar9._0_4_ = (pUVar7->zeroVector).fields.y;
          uVar4._0_4_ = (pUVar7->zeroVector).fields.z;
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar1 = (pUVar7->zeroVector).fields.x;
          uVar5 = (pUVar7->zeroVector).fields.y;
          uVar9._4_4_ = (pUVar7->zeroVector).fields.z;
          (__return_storage_ptr__->fields).m_Center.fields.x = uVar4._4_4_;
          (__return_storage_ptr__->fields).m_Center.fields.y = (float)uVar9;
          (__return_storage_ptr__->fields).m_Center.fields.z = (float)uVar4;
          (__return_storage_ptr__->fields).m_Extents.fields.x = (float)uVar1 * 0.5;
          (__return_storage_ptr__->fields).m_Extents.fields.y = (float)uVar5 * 0.5;
          (__return_storage_ptr__->fields).m_Extents.fields.z = uVar9._4_4_ * 0.5;
          return __return_storage_ptr__;
        }
        pUVar13 = (UnityEngine_Collider2D_o *)
                  UnityEngine_GameObject__GetComponentInChildren<object>
                            (theObject,
                             _Method_UnityEngine_GameObject_GetComponentInChildren<Collider2D>__);
        if (pUVar13 == (UnityEngine_Collider2D_o *)0x0) {
code_r0x000182022d9b:
          FUN_18044fdc0();
          pcVar8 = (code *)swi(3);
          pUVar14 = (UnityEngine_Bounds_o *)(*pcVar8)();
          return pUVar14;
        }
        pUVar14 = UnityEngine_Collider2D__get_bounds(&UStack_e8,pUVar13);
        uVar10._0_4_ = (pUVar14->fields).m_Center.fields.x;
        uVar10._4_4_ = (pUVar14->fields).m_Center.fields.y;
        uVar9 = *(undefined8 *)&(pUVar14->fields).m_Center.fields.z;
        uVar3._0_4_ = (pUVar14->fields).m_Extents.fields.y;
        uVar3._4_4_ = (pUVar14->fields).m_Extents.fields.z;
        pSVar15 = UnityEngine_GameObject__GetComponentsInChildren<object>
                            (theObject,
                             _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider2D>__);
        if (pSVar15 == (System_Object_array *)0x0) goto code_r0x000182022d9b;
        uStack_120._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
        uStack_120._0_4_ = (float)uVar9;
        uVar4._4_4_ = uStack_120._4_4_;
        uVar4._0_4_ = (float)uStack_120;
        uStack_128 = uVar10;
        uStack_120 = uVar9;
        uStack_118 = uVar3;
        for (uVar17 = 0; (int)uVar17 < (int)pSVar15->max_length; uVar17 = uVar17 + 1) {
          if ((uint)pSVar15->max_length <= uVar17) {
code_r0x000182022da1:
            FUN_18044fdb0(uVar17);
            pcVar8 = (code *)swi(3);
            pUVar14 = (UnityEngine_Bounds_o *)(*pcVar8)();
            return pUVar14;
          }
          if ((UnityEngine_Collider2D_o *)pSVar15->m_Items[(int)uVar17] ==
              (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182022d9b;
          pUVar14 = UnityEngine_Collider2D__get_bounds
                              (aUStack_c8,(UnityEngine_Collider2D_o *)pSVar15->m_Items[(int)uVar17]);
          UStack_e8.fields.m_Extents.fields.y = (pUVar14->fields).m_Extents.fields.y;
          UStack_e8.fields.m_Extents.fields.z = (pUVar14->fields).m_Extents.fields.z;
          uVar9._0_4_ = (pUVar14->fields).m_Center.fields.y;
          uVar9._4_4_ = (pUVar14->fields).m_Center.fields.z;
          fVar21 = (pUVar14->fields).m_Extents.fields.x;
          fVar20 = (pUVar14->fields).m_Center.fields.x - fVar21;
          fVar19 = uVar9._4_4_ - UStack_e8.fields.m_Extents.fields.z;
          fVar18 = (float)uVar9 - UStack_e8.fields.m_Extents.fields.y;
          fVar25 = (float)uVar10 - uVar4._4_4_;
          if (fVar20 <= (float)uVar10 - uVar4._4_4_) {
            fVar25 = fVar20;
          }
          fVar23 = uVar10._4_4_ - (float)uVar3;
          if (fVar18 <= uVar10._4_4_ - (float)uVar3) {
            fVar23 = fVar18;
          }
          fVar24 = (float)uVar4 - uVar3._4_4_;
          if (fVar19 <= (float)uVar4 - uVar3._4_4_) {
            fVar24 = fVar19;
          }
          fVar22 = uVar4._4_4_ + (float)uVar10;
          if (uVar4._4_4_ + (float)uVar10 <= fVar20) {
            fVar22 = fVar20;
          }
          uVar4._4_4_ = (float)uVar3 + uVar10._4_4_;
          if ((float)uVar3 + uVar10._4_4_ <= fVar18) {
            uVar4._4_4_ = fVar18;
          }
          uVar3._0_4_ = uVar3._4_4_ + (float)uVar4;
          if (uVar3._4_4_ + (float)uVar4 <= fVar19) {
            uVar3._0_4_ = fVar19;
          }
          fVar19 = (fVar22 - fVar25) * 0.5;
          fVar18 = (uVar4._4_4_ - fVar23) * 0.5;
          uVar3._4_4_ = ((float)uVar3 - fVar24) * 0.5;
          uVar9._0_4_ = UStack_e8.fields.m_Extents.fields.y + (float)uVar9;
          uVar9._4_4_ = UStack_e8.fields.m_Extents.fields.z + uVar9._4_4_;
          fVar21 = fVar21 + (pUVar14->fields).m_Center.fields.x;
          uVar10._0_4_ = (fVar19 + fVar25) - fVar19;
          uVar10._4_4_ = (fVar18 + fVar23) - fVar18;
          uVar4._0_4_ = (uVar3._4_4_ + fVar24) - uVar3._4_4_;
          if (fVar21 <= (float)uVar10) {
            uVar10._0_4_ = fVar21;
          }
          if ((float)uVar9 <= uVar10._4_4_) {
            uVar10._4_4_ = (float)uVar9;
          }
          if (uVar9._4_4_ <= (float)uVar4) {
            uVar4._0_4_ = uVar9._4_4_;
          }
          fVar19 = fVar19 + fVar19 + fVar25;
          fVar18 = fVar18 + fVar18 + fVar23;
          uVar3._4_4_ = uVar3._4_4_ + uVar3._4_4_ + fVar24;
          if (fVar19 <= fVar21) {
            fVar19 = fVar21;
          }
          if (fVar18 <= (float)uVar9) {
            fVar18 = (float)uVar9;
          }
          if (uVar3._4_4_ <= uVar9._4_4_) {
            uVar3._4_4_ = uVar9._4_4_;
          }
          uVar4._4_4_ = (fVar19 - (float)uVar10) * 0.5;
          uVar3._0_4_ = (fVar18 - uVar10._4_4_) * 0.5;
          uVar3._4_4_ = (uVar3._4_4_ - (float)uVar4) * 0.5;
          uStack_118 = CONCAT44(uVar3._4_4_,(float)uVar3);
          uVar10._0_4_ = uVar4._4_4_ + (float)uVar10;
          uVar10._4_4_ = (float)uVar3 + uVar10._4_4_;
          uVar4._0_4_ = uVar3._4_4_ + (float)uVar4;
          uStack_128 = CONCAT44(uVar10._4_4_,(float)uVar10);
          uStack_120 = CONCAT44(uVar4._4_4_,(float)uVar4);
        }
      }
      uVar2 = (undefined4)uStack_118;
      uVar6 = (undefined4)((ulonglong)uStack_118 >> 0x20);
      goto code_r0x000182022d1b;
    }
    pUVar13 = (UnityEngine_Collider2D_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (theObject,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
    if (pUVar13 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182022d9b;
    pUVar14 = UnityEngine_Collider2D__get_bounds(aUStack_c8,pUVar13);
  }
  uStack_128._0_4_ = (pUVar14->fields).m_Center.fields.x;
  uStack_128._4_4_ = (pUVar14->fields).m_Center.fields.y;
  uStack_120._0_4_ = (pUVar14->fields).m_Center.fields.z;
  uStack_120._4_4_ = (pUVar14->fields).m_Extents.fields.x;
  uVar2 = (pUVar14->fields).m_Extents.fields.y;
  uVar6 = (pUVar14->fields).m_Extents.fields.z;
code_r0x000182022d1b:
  (__return_storage_ptr__->fields).m_Center.fields.x = (float)uStack_128;
  (__return_storage_ptr__->fields).m_Center.fields.y = uStack_128._4_4_;
  (__return_storage_ptr__->fields).m_Center.fields.z = (float)uStack_120;
  (__return_storage_ptr__->fields).m_Extents.fields.x = uStack_120._4_4_;
  (__return_storage_ptr__->fields).m_Extents.fields.y = (float)uVar2;
  (__return_storage_ptr__->fields).m_Extents.fields.z = (float)uVar6;
  return __return_storage_ptr__;
}


// RVA 0x2022db0


UnityEngine_Bounds_o *
MoreMountains_Tools_MMBoundsExtensions__GetRendererBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,UnityEngine_GameObject_o *theObject,
          MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  undefined4 uVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  UnityEngine_Object_o *pUVar11;
  UnityEngine_Renderer_o *pUVar12;
  UnityEngine_Bounds_o *pUVar13;
  System_Object_array *pSVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  float fStack_104;
  UnityEngine_Bounds_o UStack_e8;
  UnityEngine_Bounds_o aUStack_c8 [8];
  
  if (theObject != (UnityEngine_GameObject_o *)0x0) {
    pUVar11 = (UnityEngine_Object_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (theObject,_Method_UnityEngine_GameObject_GetComponent<Renderer>__);
    bVar10 = UnityEngine_Object__op_Inequality
                       (pUVar11,(UnityEngine_Object_o *)0x0);
    if (bVar10) {
      pUVar12 = (UnityEngine_Renderer_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (theObject,_Method_UnityEngine_GameObject_GetComponent<Renderer>__);
      if (pUVar12 != (UnityEngine_Renderer_o *)0x0) {
        pUVar13 = UnityEngine_Renderer__get_bounds(aUStack_c8,pUVar12);
        uVar3._0_4_ = (pUVar13->fields).m_Center.fields.y;
        uVar9 = *(undefined8 *)&(pUVar13->fields).m_Center.fields.z;
        uVar2 = (pUVar13->fields).m_Extents.fields.y;
        uVar5 = (pUVar13->fields).m_Extents.fields.z;
        (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar13->fields).m_Center.fields.x;
        (__return_storage_ptr__->fields).m_Center.fields.y = (float)uVar3;
        *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar9;
code_r0x00018202321d:
        (__return_storage_ptr__->fields).m_Extents.fields.y = (float)uVar2;
        (__return_storage_ptr__->fields).m_Extents.fields.z = (float)uVar5;
        return __return_storage_ptr__;
      }
    }
    else {
      pUVar11 = (UnityEngine_Object_o *)
                UnityEngine_GameObject__GetComponentInChildren<object>
                          (theObject,
                           _Method_UnityEngine_GameObject_GetComponentInChildren<Renderer>__);
      bVar10 = UnityEngine_Object__op_Inequality
                         (pUVar11,(UnityEngine_Object_o *)0x0);
      if (!bVar10) {
        pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar3._4_4_ = (pUVar6->zeroVector).fields.x;
        uVar9._0_4_ = (pUVar6->zeroVector).fields.y;
        uVar3._0_4_ = (pUVar6->zeroVector).fields.z;
        pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar1 = (pUVar6->zeroVector).fields.x;
        uVar4 = (pUVar6->zeroVector).fields.y;
        uVar9._4_4_ = (pUVar6->zeroVector).fields.z;
        (__return_storage_ptr__->fields).m_Center.fields.x = uVar3._4_4_;
        (__return_storage_ptr__->fields).m_Center.fields.y = (float)uVar9;
        (__return_storage_ptr__->fields).m_Center.fields.z = (float)uVar3;
        (__return_storage_ptr__->fields).m_Extents.fields.x = (float)uVar1 * 0.5;
        (__return_storage_ptr__->fields).m_Extents.fields.y = (float)uVar4 * 0.5;
        (__return_storage_ptr__->fields).m_Extents.fields.z = uVar9._4_4_ * 0.5;
        return __return_storage_ptr__;
      }
      pUVar12 = (UnityEngine_Renderer_o *)
                UnityEngine_GameObject__GetComponentInChildren<object>
                          (theObject,
                           _Method_UnityEngine_GameObject_GetComponentInChildren<Renderer>__);
      if (pUVar12 != (UnityEngine_Renderer_o *)0x0) {
        pUVar13 = UnityEngine_Renderer__get_bounds(&UStack_e8,pUVar12);
        uVar9._0_4_ = (pUVar13->fields).m_Center.fields.x;
        uVar9._4_4_ = (pUVar13->fields).m_Center.fields.y;
        uVar8 = *(undefined8 *)&(pUVar13->fields).m_Center.fields.z;
        uVar3._0_4_ = (pUVar13->fields).m_Extents.fields.y;
        uVar3._4_4_ = (pUVar13->fields).m_Extents.fields.z;
        pSVar14 = UnityEngine_GameObject__GetComponentsInChildren<object>
                            (theObject,
                             _Method_UnityEngine_GameObject_GetComponentsInChildren<Renderer>__);
        if (pSVar14 != (System_Object_array *)0x0) {
          uStack_120._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
          uStack_120._0_4_ = (float)uVar8;
          fVar24 = uStack_120._4_4_;
          fVar18 = (float)uStack_120;
          uStack_128 = uVar9;
          uStack_120 = uVar8;
          uStack_118 = uVar3;
          for (uVar15 = 0; (int)uVar15 < (int)pSVar14->max_length; uVar15 = uVar15 + 1) {
            if ((uint)pSVar14->max_length <= uVar15) {
              FUN_18044fdb0();
              pcVar7 = (code *)swi(3);
              pUVar13 = (UnityEngine_Bounds_o *)(*pcVar7)();
              return pUVar13;
            }
            if ((UnityEngine_Renderer_o *)pSVar14->m_Items[(int)uVar15] ==
                (UnityEngine_Renderer_o *)0x0) goto code_r0x0001820232ca;
            pUVar13 = UnityEngine_Renderer__get_bounds
                                (aUStack_c8,(UnityEngine_Renderer_o *)pSVar14->m_Items[(int)uVar15]);
            UStack_e8.fields.m_Extents.fields.y = (pUVar13->fields).m_Extents.fields.y;
            UStack_e8.fields.m_Extents.fields.z = (pUVar13->fields).m_Extents.fields.z;
            fVar19 = (pUVar13->fields).m_Center.fields.y;
            fVar20 = (pUVar13->fields).m_Center.fields.z;
            fVar22 = (pUVar13->fields).m_Extents.fields.x;
            fVar21 = (pUVar13->fields).m_Center.fields.x - fVar22;
            fVar17 = fVar20 - UStack_e8.fields.m_Extents.fields.z;
            fVar16 = fVar19 - UStack_e8.fields.m_Extents.fields.y;
            fVar27 = (float)uVar9 - fVar24;
            if (fVar21 <= (float)uVar9 - fVar24) {
              fVar27 = fVar21;
            }
            fVar25 = uVar9._4_4_ - (float)uVar3;
            if (fVar16 <= uVar9._4_4_ - (float)uVar3) {
              fVar25 = fVar16;
            }
            fVar26 = fVar18 - uVar3._4_4_;
            if (fVar17 <= fVar18 - uVar3._4_4_) {
              fVar26 = fVar17;
            }
            fVar23 = fVar24 + (float)uVar9;
            if (fVar24 + (float)uVar9 <= fVar21) {
              fVar23 = fVar21;
            }
            uVar9._0_4_ = (float)uVar3 + uVar9._4_4_;
            if ((float)uVar3 + uVar9._4_4_ <= fVar16) {
              uVar9._0_4_ = fVar16;
            }
            uVar3._0_4_ = uVar3._4_4_ + fVar18;
            if (uVar3._4_4_ + fVar18 <= fVar17) {
              uVar3._0_4_ = fVar17;
            }
            fVar24 = (fVar23 - fVar27) * 0.5;
            fVar16 = ((float)uVar9 - fVar25) * 0.5;
            uVar3._4_4_ = ((float)uVar3 - fVar26) * 0.5;
            fVar19 = UStack_e8.fields.m_Extents.fields.y + fVar19;
            fVar20 = UStack_e8.fields.m_Extents.fields.z + fVar20;
            fVar22 = fVar22 + (pUVar13->fields).m_Center.fields.x;
            uVar9._0_4_ = (fVar24 + fVar27) - fVar24;
            uVar9._4_4_ = (fVar16 + fVar25) - fVar16;
            fVar18 = (uVar3._4_4_ + fVar26) - uVar3._4_4_;
            if (fVar22 <= (float)uVar9) {
              uVar9._0_4_ = fVar22;
            }
            if (fVar19 <= uVar9._4_4_) {
              uVar9._4_4_ = fVar19;
            }
            if (fVar20 <= fVar18) {
              fVar18 = fVar20;
            }
            fVar24 = fVar24 + fVar24 + fVar27;
            fVar16 = fVar16 + fVar16 + fVar25;
            uVar3._4_4_ = uVar3._4_4_ + uVar3._4_4_ + fVar26;
            if (fVar24 <= fVar22) {
              fVar24 = fVar22;
            }
            if (fVar16 <= fVar19) {
              fVar16 = fVar19;
            }
            if (uVar3._4_4_ <= fVar20) {
              uVar3._4_4_ = fVar20;
            }
            fVar24 = (fVar24 - (float)uVar9) * 0.5;
            uVar3._0_4_ = (fVar16 - uVar9._4_4_) * 0.5;
            uVar3._4_4_ = (uVar3._4_4_ - fVar18) * 0.5;
            uStack_118 = CONCAT44(uVar3._4_4_,(float)uVar3);
            uVar9._0_4_ = fVar24 + (float)uVar9;
            uVar9._4_4_ = (float)uVar3 + uVar9._4_4_;
            fVar18 = uVar3._4_4_ + fVar18;
            uStack_128 = CONCAT44(uVar9._4_4_,(float)uVar9);
            uStack_120 = CONCAT44(fVar24,fVar18);
          }
          uVar2 = (undefined4)uStack_118;
          uVar5 = (undefined4)((ulonglong)uStack_118 >> 0x20);
          (__return_storage_ptr__->fields).m_Center.fields.x = (float)(undefined4)uStack_128;
          (__return_storage_ptr__->fields).m_Center.fields.y = (float)uStack_128._4_4_;
          *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uStack_120;
          goto code_r0x00018202321d;
        }
      }
    }
  }
code_r0x0001820232ca:
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pUVar13 = (UnityEngine_Bounds_o *)(*pcVar7)();
  return pUVar13;
}


