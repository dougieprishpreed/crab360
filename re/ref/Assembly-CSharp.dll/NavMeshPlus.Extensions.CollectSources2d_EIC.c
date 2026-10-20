// RVA 0x5f23e0


bool NavMeshPlus_Extensions_CollectSources2d_EIC__get_overrideByGrid
               (UnityEngine_Tilemaps_AutoTile_o *__this,MethodInfo *method)

{
  return this->m_Random;
}


// RVA 0x6cc9d0


void NavMeshPlus_Extensions_CollectSources2d_EIC__set_overrideByGrid
               (UnityEngine_Tilemaps_AutoTile_o *__this,bool value,MethodInfo *method)

{
  this->m_Random = value;
  return;
}


// RVA 0x671ca0


bool NavMeshPlus_Extensions_CollectSources2d_EIC__get_compressBounds
               (NavMeshPlus_Extensions_CollectSources2d_o *__this,MethodInfo *method)

{
  return this->m_CompressBounds;
}


// RVA 0x6cc9c0


void NavMeshPlus_Extensions_CollectSources2d_EIC__set_compressBounds
               (NavMeshPlus_Extensions_CollectSources2d_o *__this,bool value,MethodInfo *method)

{
  this->m_CompressBounds = value;
  return;
}


// RVA 0x6cc9a0


UnityEngine_Vector3_o *
NavMeshPlus_Extensions_CollectSources2d_EIC__get_overrideVector
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          NavMeshPlus_Extensions_CollectSources2d_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_OverrideVector.fields.z;
  fVar2 = this->m_OverrideVector.fields.y;
  (__return_storage_ptr__->fields).x = this->m_OverrideVector.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x6cc9e0


void NavMeshPlus_Extensions_CollectSources2d_EIC__set_overrideVector
               (NavMeshPlus_Extensions_CollectSources2d_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->m_OverrideVector.fields.x = (value->fields).x;
  this->m_OverrideVector.fields.y = fVar2;
  this->m_OverrideVector.fields.z = fVar1;
  return;
}


// RVA 0x6cc5c0


void NavMeshPlus_Extensions_CollectSources2d_EIC__CalculateWorldBounds
               (NavMeshPlus_Extensions_CollectSources2d_EIC_o *__this,
               NavMeshPlus_Components_NavMeshSurface_o *surface,
               System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               NavMeshPlus_Extensions_NavMeshBuilderState_o *navNeshState,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Bounds_o *pUVar2;
  UnityEngine_Bounds_o UStack_88;
  UnityEngine_Bounds_o UStack_68;
  UnityEngine_Matrix4x4_Fields UStack_48;
  
  if (surface != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
    if ((surface->fields).m_CollectObjects != 1) {
      if (navNeshState == (NavMeshPlus_Extensions_NavMeshBuilderState_o *)0x0)
      goto code_r0x0001806cc66b;
      pUVar2 = &(navNeshState->fields).worldBounds;
      UStack_88.fields.m_Center.fields.x = (pUVar2->fields).m_Center.fields.x;
      UStack_88.fields.m_Center.fields.y = (pUVar2->fields).m_Center.fields.y;
      UStack_88.fields._8_8_ =
           *(undefined8 *)&(navNeshState->fields).worldBounds.fields.m_Center.fields.z;
      pUVar2 = &(navNeshState->fields).worldBounds;
      UStack_88.fields.m_Extents.fields.y = (pUVar2->fields).m_Extents.fields.y;
      UStack_88.fields.m_Extents.fields.z = (pUVar2->fields).m_Extents.fields.z;
      UStack_48.m00 = (navNeshState->fields).worldToLocal.fields.m00;
      UStack_48.m10 = (navNeshState->fields).worldToLocal.fields.m10;
      UStack_48.m20 = (navNeshState->fields).worldToLocal.fields.m20;
      UStack_48.m30 = (navNeshState->fields).worldToLocal.fields.m30;
      UStack_48.m01 = (navNeshState->fields).worldToLocal.fields.m01;
      UStack_48.m11 = (navNeshState->fields).worldToLocal.fields.m11;
      UStack_48.m21 = (navNeshState->fields).worldToLocal.fields.m21;
      UStack_48.m31 = (navNeshState->fields).worldToLocal.fields.m31;
      UStack_48.m02 = (navNeshState->fields).worldToLocal.fields.m02;
      UStack_48.m12 = (navNeshState->fields).worldToLocal.fields.m12;
      UStack_48.m22 = (navNeshState->fields).worldToLocal.fields.m22;
      UStack_48.m32 = (navNeshState->fields).worldToLocal.fields.m32;
      UStack_48.m03 = (navNeshState->fields).worldToLocal.fields.m03;
      UStack_48.m13 = (navNeshState->fields).worldToLocal.fields.m13;
      UStack_48.m23 = (navNeshState->fields).worldToLocal.fields.m23;
      UStack_48.m33 = (navNeshState->fields).worldToLocal.fields.m33;
      pUVar2 = NavMeshPlus_Extensions_CollectSources2d_EIC__CalculateGridWorldBounds
                         (&UStack_68,surface,(UnityEngine_Matrix4x4_o *)&UStack_48,&UStack_88);
      UStack_88.fields.m_Center.fields.x = (pUVar2->fields).m_Center.fields.x;
      UStack_88.fields.m_Center.fields.y = (pUVar2->fields).m_Center.fields.y;
      UStack_88.fields._8_8_ = *(undefined8 *)&(pUVar2->fields).m_Center.fields.z;
      UStack_88.fields.m_Extents.fields.y = (pUVar2->fields).m_Extents.fields.y;
      UStack_88.fields.m_Extents.fields.z = (pUVar2->fields).m_Extents.fields.z;
      UnityEngine_Bounds__Encapsulate
                (&(navNeshState->fields).worldBounds,&UStack_88);
    }
    return;
  }
code_r0x0001806cc66b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cbfe0


UnityEngine_Bounds_o *
NavMeshPlus_Extensions_CollectSources2d_EIC__CalculateGridWorldBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,
          NavMeshPlus_Components_NavMeshSurface_o *surface,UnityEngine_Matrix4x4_o *worldToLocal,
          UnityEngine_Bounds_o *bounds,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Tilemaps_Tilemap_o *__this;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Component_o *__this_00;
  System_Object_array *pSVar14;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Matrix4x4_o *pUVar15;
  UnityEngine_Bounds_o *pUVar16;
  Il2CppObject *pIVar17;
  Il2CppObject *arg1;
  System_String_o *pSVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  UnityEngine_Bounds_o UStack_228;
  UnityEngine_Bounds_o UStack_208;
  UnityEngine_Matrix4x4_Fields UStack_1e8;
  undefined8 uStack_1a8;
  undefined8 uStack_198;
  undefined8 uStack_188;
  undefined8 uStack_178;
  UnityEngine_Matrix4x4_Fields UStack_168;
  UnityEngine_Bounds_o UStack_128;
  UnityEngine_Matrix4x4_o aUStack_110 [3];
  
  __this_00 = (UnityEngine_Component_o *)
              UnityEngine_Object__FindObjectOfType<object>
                        (_Method_UnityEngine_Object_FindObjectOfType<Grid>__);
  if (((__this_00 != (UnityEngine_Component_o *)0x0) &&
      (pSVar14 = UnityEngine_Component__GetComponentsInChildren<object>
                           (__this_00,
                            _Method_UnityEngine_Component_GetComponentsInChildren<Tilemap>__),
      pSVar14 != (System_Object_array *)0x0)) && (0 < (int)pSVar14->max_length)) {
    for (uVar19 = 0; (int)uVar19 < (int)pSVar14->max_length; uVar19 = uVar19 + 1) {
      if ((uint)pSVar14->max_length <= uVar19) {
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pUVar16 = (UnityEngine_Bounds_o *)(*pcVar2)();
        return pUVar16;
      }
      __this = (UnityEngine_Tilemaps_Tilemap_o *)pSVar14->m_Items[(int)uVar19];
      if ((__this == (UnityEngine_Tilemaps_Tilemap_o *)0x0) ||
         (__this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this),
         __this_01 == (UnityEngine_Transform_o *)0x0)) {
DAT_1806cc5af:
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pUVar16 = (UnityEngine_Bounds_o *)(*pcVar2)();
        return pUVar16;
      }
      pUVar15 = UnityEngine_Transform__get_localToWorldMatrix
                          ((UnityEngine_Matrix4x4_o *)&UStack_1e8,__this_01);
      UStack_168.m00 = (pUVar15->fields).m00;
      UStack_168.m10 = (pUVar15->fields).m10;
      UStack_168.m20 = (pUVar15->fields).m20;
      UStack_168.m30 = (pUVar15->fields).m30;
      UStack_168.m01 = (pUVar15->fields).m01;
      UStack_168.m11 = (pUVar15->fields).m11;
      UStack_168.m21 = (pUVar15->fields).m21;
      UStack_168.m31 = (pUVar15->fields).m31;
      UStack_168.m02 = (pUVar15->fields).m02;
      UStack_168.m12 = (pUVar15->fields).m12;
      UStack_168.m22 = (pUVar15->fields).m22;
      UStack_168.m32 = (pUVar15->fields).m32;
      UStack_168.m03 = (pUVar15->fields).m03;
      UStack_168.m13 = (pUVar15->fields).m13;
      UStack_168.m23 = (pUVar15->fields).m23;
      UStack_168.m33 = (pUVar15->fields).m33;
      UStack_1e8.m00 = (worldToLocal->fields).m00;
      UStack_1e8.m10 = (worldToLocal->fields).m10;
      UStack_1e8.m20 = (worldToLocal->fields).m20;
      UStack_1e8.m30 = (worldToLocal->fields).m30;
      UStack_1e8.m01 = (worldToLocal->fields).m01;
      UStack_1e8.m11 = (worldToLocal->fields).m11;
      UStack_1e8.m21 = (worldToLocal->fields).m21;
      UStack_1e8.m31 = (worldToLocal->fields).m31;
      UStack_1e8.m02 = (worldToLocal->fields).m02;
      UStack_1e8.m12 = (worldToLocal->fields).m12;
      UStack_1e8.m22 = (worldToLocal->fields).m22;
      UStack_1e8.m32 = (worldToLocal->fields).m32;
      UStack_1e8.m03 = (worldToLocal->fields).m03;
      UStack_1e8.m13 = (worldToLocal->fields).m13;
      UStack_1e8.m23 = (worldToLocal->fields).m23;
      UStack_1e8.m33 = (worldToLocal->fields).m33;
      pUVar15 = UnityEngine_Matrix4x4__op_Multiply
                          (aUStack_110,(UnityEngine_Matrix4x4_o *)&UStack_1e8,
                           (UnityEngine_Matrix4x4_o *)&UStack_168);
      uVar3._0_4_ = (pUVar15->fields).m00;
      uVar3._4_4_ = (pUVar15->fields).m10;
      uVar4._0_4_ = (pUVar15->fields).m20;
      uVar4._4_4_ = (pUVar15->fields).m30;
      uVar5._0_4_ = (pUVar15->fields).m01;
      uVar5._4_4_ = (pUVar15->fields).m11;
      uVar6._0_4_ = (pUVar15->fields).m21;
      uVar6._4_4_ = (pUVar15->fields).m31;
      uVar7._0_4_ = (pUVar15->fields).m02;
      uVar7._4_4_ = (pUVar15->fields).m12;
      uVar8._0_4_ = (pUVar15->fields).m22;
      uVar8._4_4_ = (pUVar15->fields).m32;
      uVar9._0_4_ = (pUVar15->fields).m03;
      uVar9._4_4_ = (pUVar15->fields).m13;
      uVar10._0_4_ = (pUVar15->fields).m23;
      uVar10._4_4_ = (pUVar15->fields).m33;
      pUVar16 = UnityEngine_Tilemaps_Tilemap__get_localBounds(&UStack_228,__this);
      uVar11._0_4_ = (pUVar16->fields).m_Center.fields.x;
      uVar11._4_4_ = (pUVar16->fields).m_Center.fields.y;
      uVar12 = *(undefined8 *)&(pUVar16->fields).m_Center.fields.z;
      uVar13._0_4_ = (pUVar16->fields).m_Extents.fields.y;
      uVar13._4_4_ = (pUVar16->fields).m_Extents.fields.z;
      UStack_208.fields.m_Center.fields._0_8_ = uVar11;
      UStack_208.fields._8_8_ = uVar12;
      UStack_208.fields.m_Extents.fields._4_8_ = uVar13;
      UStack_1e8._0_8_ = uVar3;
      UStack_1e8._8_8_ = uVar4;
      UStack_1e8._16_8_ = uVar5;
      UStack_1e8._24_8_ = uVar6;
      UStack_1e8._32_8_ = uVar7;
      UStack_1e8._40_8_ = uVar8;
      UStack_1e8._48_8_ = uVar9;
      UStack_1e8._56_8_ = uVar10;
      pUVar16 = NavMeshPlus_Components_NavMeshSurface__GetWorldBounds
                          (&UStack_228,(UnityEngine_Matrix4x4_o *)&UStack_1e8,&UStack_208);
      UStack_228.fields.m_Extents.fields.y = (pUVar16->fields).m_Extents.fields.y;
      UStack_228.fields.m_Extents.fields.z = (pUVar16->fields).m_Extents.fields.z;
      fVar24 = (pUVar16->fields).m_Center.fields.x;
      fVar27 = (pUVar16->fields).m_Center.fields.y;
      fVar28 = (pUVar16->fields).m_Center.fields.z;
      fVar29 = (pUVar16->fields).m_Extents.fields.x;
      fVar26 = fVar24 - fVar29;
      fVar23 = fVar27 - UStack_228.fields.m_Extents.fields.y;
      fVar25 = fVar28 - UStack_228.fields.m_Extents.fields.z;
      uStack_1a8._0_4_ = (bounds->fields).m_Center.fields.x;
      uStack_1a8._4_4_ = (bounds->fields).m_Center.fields.y;
      fVar32 = (float)(undefined4)uStack_1a8 - (bounds->fields).m_Extents.fields.x;
      fVar30 = (float)uStack_1a8._4_4_ - (bounds->fields).m_Extents.fields.y;
      fVar31 = (bounds->fields).m_Center.fields.z - (bounds->fields).m_Extents.fields.z;
      if (fVar26 <= fVar32) {
        fVar32 = fVar26;
      }
      if (fVar23 <= fVar30) {
        fVar30 = fVar23;
      }
      if (fVar25 <= fVar31) {
        fVar31 = fVar25;
      }
      uStack_198._0_4_ = (bounds->fields).m_Center.fields.x;
      uStack_198._4_4_ = (bounds->fields).m_Center.fields.y;
      fVar20 = (float)(undefined4)uStack_198 + (bounds->fields).m_Extents.fields.x;
      fVar22 = (float)uStack_198._4_4_ + (bounds->fields).m_Extents.fields.y;
      fVar21 = (bounds->fields).m_Center.fields.z + (bounds->fields).m_Extents.fields.z;
      if (fVar20 <= fVar26) {
        fVar20 = fVar26;
      }
      if (fVar22 <= fVar23) {
        fVar22 = fVar23;
      }
      if (fVar21 <= fVar25) {
        fVar21 = fVar25;
      }
      fVar23 = (fVar21 - fVar31) * 0.5;
      (bounds->fields).m_Extents.fields.x = (fVar20 - fVar32) * 0.5;
      (bounds->fields).m_Extents.fields.y = (fVar22 - fVar30) * 0.5;
      (bounds->fields).m_Extents.fields.z = fVar23;
      fVar32 = fVar32 + (bounds->fields).m_Extents.fields.x;
      (bounds->fields).m_Center.fields.y = fVar30 + (bounds->fields).m_Extents.fields.y;
      (bounds->fields).m_Center.fields.z = fVar31 + fVar23;
      fVar29 = fVar29 + fVar24;
      fVar27 = UStack_228.fields.m_Extents.fields.y + fVar27;
      fVar28 = UStack_228.fields.m_Extents.fields.z + fVar28;
      uVar1 = (bounds->fields).m_Center.fields.y;
      uStack_188 = CONCAT44(uVar1,fVar32);
      (bounds->fields).m_Center.fields.x = fVar32;
      (bounds->fields).m_Center.fields.y = (float)uVar1;
      fVar32 = fVar32 - (bounds->fields).m_Extents.fields.x;
      fVar24 = (float)uVar1 - (bounds->fields).m_Extents.fields.y;
      fVar30 = (bounds->fields).m_Center.fields.z - fVar23;
      if (fVar29 <= fVar32) {
        fVar32 = fVar29;
      }
      if (fVar27 <= fVar24) {
        fVar24 = fVar27;
      }
      if (fVar28 <= fVar30) {
        fVar30 = fVar28;
      }
      uStack_178._0_4_ = (bounds->fields).m_Center.fields.x;
      uStack_178._4_4_ = (bounds->fields).m_Center.fields.y;
      fVar25 = (float)(undefined4)uStack_178 + (bounds->fields).m_Extents.fields.x;
      fVar26 = (float)uStack_178._4_4_ + (bounds->fields).m_Extents.fields.y;
      fVar31 = fVar31 + fVar23 + (bounds->fields).m_Extents.fields.z;
      if (fVar25 <= fVar29) {
        fVar25 = fVar29;
      }
      if (fVar26 <= fVar27) {
        fVar26 = fVar27;
      }
      if (fVar31 <= fVar28) {
        fVar31 = fVar28;
      }
      fVar28 = (fVar31 - fVar30) * 0.5;
      (bounds->fields).m_Extents.fields.x = (fVar25 - fVar32) * 0.5;
      (bounds->fields).m_Extents.fields.y = (fVar26 - fVar24) * 0.5;
      (bounds->fields).m_Extents.fields.z = fVar28;
      (bounds->fields).m_Center.fields.x = fVar32 + (bounds->fields).m_Extents.fields.x;
      fVar27 = (bounds->fields).m_Extents.fields.y;
      (bounds->fields).m_Center.fields.z = fVar30 + fVar28;
      (bounds->fields).m_Center.fields.y = fVar24 + fVar27;
      if (surface == (NavMeshPlus_Components_NavMeshSurface_o *)0x0) goto DAT_1806cc5af;
      if ((surface->fields).m_HideEditorLogs == false) {
        pIVar17 = (Il2CppObject *)func_0x00018347d990(__this,0);
        pUVar16 = UnityEngine_Tilemaps_Tilemap__get_localBounds
                            (&UStack_128,__this);
        UStack_208.fields.m_Center.fields.x = (pUVar16->fields).m_Center.fields.x;
        UStack_208.fields.m_Center.fields.y = (pUVar16->fields).m_Center.fields.y;
        UStack_208.fields._8_8_ = *(undefined8 *)&(pUVar16->fields).m_Center.fields.z;
        UStack_208.fields.m_Extents.fields.y = (pUVar16->fields).m_Extents.fields.y;
        UStack_208.fields.m_Extents.fields.z = (pUVar16->fields).m_Extents.fields.z;
        arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Bounds_TypeInfo,&UStack_208);
        pSVar18 = System_String__Format
                            (_Str_From_Local_Bounds___0_____1_,pIVar17,arg1);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar18);
        UStack_228.fields.m_Center.fields.x = (bounds->fields).m_Center.fields.x;
        UStack_228.fields.m_Center.fields.y = (bounds->fields).m_Center.fields.y;
        UStack_228.fields.m_Center.fields.z = (bounds->fields).m_Center.fields.z;
        UStack_228.fields.m_Extents.fields.x = (bounds->fields).m_Extents.fields.x;
        UStack_228.fields.m_Extents.fields.y = (bounds->fields).m_Extents.fields.y;
        UStack_228.fields.m_Extents.fields.z = (bounds->fields).m_Extents.fields.z;
        pIVar17 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Bounds_TypeInfo,&UStack_228);
        pSVar18 = System_String__Format(_Str_To_World_Bounds___0_,pIVar17);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar18);
      }
    }
  }
  fVar24 = (bounds->fields).m_Center.fields.y;
  uVar13 = *(undefined8 *)&(bounds->fields).m_Center.fields.z;
  fVar27 = (bounds->fields).m_Extents.fields.y;
  fVar28 = (bounds->fields).m_Extents.fields.z;
  (__return_storage_ptr__->fields).m_Center.fields.x = (bounds->fields).m_Center.fields.x;
  (__return_storage_ptr__->fields).m_Center.fields.y = fVar24;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar13;
  (__return_storage_ptr__->fields).m_Extents.fields.y = fVar27;
  (__return_storage_ptr__->fields).m_Extents.fields.z = fVar28;
  return __return_storage_ptr__;
}


// RVA 0x6cc680


void NavMeshPlus_Extensions_CollectSources2d_EIC__CollectSources
               (NavMeshPlus_Extensions_CollectSources2d_EIC_o *__this,
               NavMeshPlus_Components_NavMeshSurface_o *surface,
               System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               NavMeshPlus_Extensions_NavMeshBuilderState_o *navNeshState,MethodInfo *method)

{
  byte bVar1;
  float fVar2;
  longlong lVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  void *pvVar7;
  UnityEngine_BoundsInt_o *pUVar8;
  UnityEngine_Bounds_o *pUVar9;
  float fVar10;
  float fVar11;
  longlong *plVar12;
  char cVar13;
  bool bVar14;
  int32_t iVar15;
  UnityEngine_LayerMask_o UVar16;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar17;
  NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this_01;
  UnityEngine_GameObject_o *pUVar18;
  System_Collections_Generic_List_GameObject__o *roots;
  undefined8 *puVar19;
  System_String_o *pSVar20;
  ushort uVar21;
  NavMeshPlus_Extensions_NavMeshBuilderState_o *pNVar22;
  int32_t aiStackX_20 [2];
  longlong *aplStack_38 [2];
  undefined1 auStack_28 [16];
  
  if (cRam0000000184bde64d == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo);
    il2cpp_init_metadata(&NavMeshPlus_Extensions_NavMeshBuilderState_EIC_TypeInfo);
    il2cpp_init_metadata(&
                  Method_NavMeshPlus_Extensions_NavMeshBuilderState_GetExtraState<NavMeshBuilder2dState_EIC>__
                 );
    il2cpp_init_metadata(&Str_NavMeshSurface_is_not_rotated_respectively_to__x_90_y0_z0___);
    il2cpp_init_metadata(&Str_Use_Geometry___Physics_Colliders_option_in_NavMeshSurface_ma);
    cRam0000000184bde64d = '\x01';
  }
  if (surface == (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
code_r0x0001806cc92d:
    /*NullRef*/ THROW();
    return;
  }
  if ((surface->fields).m_HideEditorLogs == false) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806cc92d;
    pUVar17 = UnityEngine_Transform__get_eulerAngles
                        ((UnityEngine_Vector3_o *)auStack_28,__this_00);
    cVar13 = FUN_18058b250((pUVar17->fields).x,0x43870000,0);
    if (cVar13 == '\0') {
      UnityEngine_Debug__LogWarning
                (_Str_NavMeshSurface_is_not_rotated_respectively_to__x_90_y0_z0___,(MethodInfo *)0x0
                );
    }
    bVar14 = UnityEngine_Application__get_isPlaying();
    if ((bVar14) && ((surface->fields).m_UseGeometry == 1)) {
      iVar15 = UnityEngine_Time__get_frameCount();
      if (iVar15 < 2) {
        UnityEngine_Debug__LogWarning
                  (_Str_Use_Geometry___Physics_Colliders_option_in_NavMeshSurface_ma);
      }
    }
  }
  if (navNeshState == (NavMeshPlus_Extensions_NavMeshBuilderState_o *)0x0)
  goto code_r0x0001806cc92d;
  bVar1 = (NavMeshPlus_Extensions_NavMeshBuilderState_EIC_TypeInfo->_2).naturalAligment;
  if (((navNeshState->klass->_2).naturalAligment < bVar1) ||
     ((navNeshState->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)NavMeshPlus_Extensions_NavMeshBuilderState_EIC_TypeInfo)) {
    bVar14 = false;
  }
  else {
    bVar14 = true;
  }
  pNVar22 = (NavMeshPlus_Extensions_NavMeshBuilderState_o *)0x0;
  if (bVar14) {
    pNVar22 = navNeshState;
  }
  __this_01 = (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)
              NavMeshPlus_Extensions_NavMeshBuilderState__GetExtraState<object>
                        (navNeshState,true,
                         _Method_NavMeshPlus_Extensions_NavMeshBuilderState_GetExtraState<NavMeshBuilder2dState_EIC>__
                        );
  if (__this_01 == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0)
  goto code_r0x0001806cc92d;
  (__this_01->fields).defaultArea = (surface->fields).m_DefaultArea;
  UVar16 = UnityEngine_UIElements_EasingFunction__op_Implicit
                     ((surface->fields).m_LayerMask.fields.m_Mask);
  (__this_01->fields).layerMask = (int32_t)UVar16.fields.m_Mask;
  (__this_01->fields).agentID = (surface->fields).m_AgentTypeID;
  (__this_01->fields).useMeshPrefab = this->m_UseMeshPrefab;
  func_0x00018044ee10(&(__this_01->fields).useMeshPrefab);
  (__this_01->fields).overrideByGrid = this->m_OverrideByGrid;
  (__this_01->fields).compressBounds = this->m_CompressBounds;
  fVar2 = this->m_OverrideVector.fields.z;
  fVar5 = this->m_OverrideVector.fields.y;
  (__this_01->fields).overrideVector.fields.x = this->m_OverrideVector.fields.x;
  (__this_01->fields).overrideVector.fields.y = fVar5;
  (__this_01->fields).overrideVector.fields.z = fVar2;
  (__this_01->fields).CollectGeometry = (surface->fields).m_UseGeometry;
  (__this_01->fields).CollectObjects = (surface->fields).m_CollectObjects;
  pUVar18 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)surface);
  (__this_01->fields).parent = pUVar18;
  func_0x00018044ee10(&(__this_01->fields).parent,pUVar18);
  (__this_01->fields).hideEditorLogs = (surface->fields).m_HideEditorLogs;
  if (pNVar22 == (NavMeshPlus_Extensions_NavMeshBuilderState_o *)0x0) goto code_r0x0001806cc92d;
  (__this_01->fields)._root = (pNVar22->fields).roots;
  func_0x00018044ee10(&(__this_01->fields)._root);
  pvVar7 = pNVar22[1].monitor;
  fVar2 = pNVar22[1].fields.worldToLocal.fields.m00;
  fVar5 = pNVar22[1].fields.worldToLocal.fields.m10;
  *(NavMeshPlus_Extensions_NavMeshBuilderState_c **)
   &(__this_01->fields).AffectedTileMapCellBounds.fields.m_Position.fields = pNVar22[1].klass;
  *(void **)&(__this_01->fields).AffectedTileMapCellBounds.fields.m_Position.fields.m_Z = pvVar7;
  pUVar8 = &(__this_01->fields).AffectedTileMapCellBounds;
  (pUVar8->fields).m_Size.fields.m_Y = (int32_t)fVar2;
  (pUVar8->fields).m_Size.fields.m_Z = (int32_t)fVar5;
  fVar2 = (navNeshState->fields).worldBounds.fields.m_Center.fields.y;
  fVar5 = (navNeshState->fields).worldBounds.fields.m_Center.fields.z;
  fVar6 = (navNeshState->fields).worldBounds.fields.m_Extents.fields.x;
  pUVar9 = &(navNeshState->fields).worldBounds;
  fVar10 = (pUVar9->fields).m_Extents.fields.y;
  fVar11 = (pUVar9->fields).m_Extents.fields.z;
  (__this_01->fields).AffectedWorldBounds.fields.m_Center.fields.x =
       (navNeshState->fields).worldBounds.fields.m_Center.fields.x;
  (__this_01->fields).AffectedWorldBounds.fields.m_Center.fields.y = fVar2;
  (__this_01->fields).AffectedWorldBounds.fields.m_Center.fields.z = fVar5;
  (__this_01->fields).AffectedWorldBounds.fields.m_Extents.fields.x = fVar6;
  pUVar9 = &(__this_01->fields).AffectedWorldBounds;
  (pUVar9->fields).m_Extents.fields.y = fVar10;
  (pUVar9->fields).m_Extents.fields.z = fVar11;
  aplStack_38[0] = (longlong *)0x0;
  aiStackX_20[0] = 0;
  if (__this_01 == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
code_r0x0001806dbd81:
    FUN_18044fdc0();
code_r0x0001806dbd87:
    FUN_18044fdc0();
  }
  else {
    roots = (System_Collections_Generic_List_GameObject__o *)(__this_01->fields)._root;
    if (roots == (System_Collections_Generic_List_GameObject__o *)0x0) {
      roots = (System_Collections_Generic_List_GameObject__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)roots,
                 _Method_System_Collections_Generic_List<GameObject>__ctor__);
      NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetRootNonAlloc
                (__this_01,roots);
      if (roots == (System_Collections_Generic_List_GameObject__o *)0x0) goto code_r0x0001806dbd81;
    }
    aplStack_38[0] =
         (longlong *)
         FUN_180003600(0,System_Collections_Generic_IEnumerable<GameObject>_TypeInfo,roots);
    auStack_28._0_4_ = 0.0;
    auStack_28._4_4_ = 0.0;
    auStack_28._8_8_ = aplStack_38;
    while (aplStack_38[0] != (longlong *)0x0) {
      cVar13 = FUN_180003600();
      plVar12 = aplStack_38[0];
      if (cVar13 == '\0') {
        if (aplStack_38[0] != (longlong *)0x0) {
          FUN_180002010(0);
        }
        if ((__this_01->fields).hideEditorLogs == false) {
          if (sources == (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
          goto code_r0x0001806dbd81;
          aiStackX_20[0] = (sources->fields)._size;
          pSVar20 = System_Int32__ToString((int32_t)aiStackX_20);
          pSVar20 = System_String__Concat(_Str_Sources_,pSVar20);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar20);
        }
        return;
      }
      if (aplStack_38[0] == (longlong *)0x0) goto code_r0x0001806dbd87;
      lVar3 = *aplStack_38[0];
      if (*(ushort *)(lVar3 + 0x12e) != 0) {
        uVar21 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_GameObject__c **)
               (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar21 * 0x10) ==
              System_Collections_Generic_IEnumerator<GameObject>_TypeInfo) {
            puVar19 = (undefined8 *)
                      ((longlong)
                       *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar21 * 0x10) * 0x10 +
                       0x138 + lVar3);
            goto code_r0x0001806dbc86;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < *(ushort *)(lVar3 + 0x12e));
      }
      puVar19 = (undefined8 *)
                FUN_18044cf50(aplStack_38[0],
                              System_Collections_Generic_IEnumerator<GameObject>_TypeInfo,0);
code_r0x0001806dbc86:
      pUVar18 = (UnityEngine_GameObject_o *)(*(code *)*puVar19)(plVar12,puVar19[1]);
      NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
                (pUVar18,sources,__this_01);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x6cc940


void NavMeshPlus_Extensions_CollectSources2d_EIC___ctor
               (NavMeshPlus_Extensions_CollectSources2d_EIC_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  this->m_OverrideVector.fields.x = (pUVar2->oneVector).fields.x;
  this->m_OverrideVector.fields.y = fVar3;
  this->m_OverrideVector.fields.z = fVar1;
  return;
}


