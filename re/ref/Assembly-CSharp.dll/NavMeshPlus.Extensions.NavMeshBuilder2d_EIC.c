// RVA 0x6dbad0


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
               (System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  System_Collections_Generic_List_GameObject__o *roots;
  undefined8 *puVar5;
  UnityEngine_GameObject_o *root;
  System_String_o *pSVar6;
  ushort uVar7;
  int32_t aiStackX_20 [2];
  longlong *aplStack_38 [2];
  undefined8 uStack_28;
  longlong **pplStack_20;
  
  aplStack_38[0] = (longlong *)0x0;
  aiStackX_20[0] = 0;
  if (builder == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
code_r0x0001806dbd81:
    FUN_18044fdc0();
code_r0x0001806dbd87:
    FUN_18044fdc0();
  }
  else {
    roots = (System_Collections_Generic_List_GameObject__o *)(builder->fields)._root;
    if (roots == (System_Collections_Generic_List_GameObject__o *)0x0) {
      roots = (System_Collections_Generic_List_GameObject__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)roots,
                 _Method_System_Collections_Generic_List<GameObject>__ctor__);
      NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetRootNonAlloc
                (builder,roots);
      if (roots == (System_Collections_Generic_List_GameObject__o *)0x0) goto code_r0x0001806dbd81;
    }
    aplStack_38[0] =
         (longlong *)
         FUN_180003600(0,System_Collections_Generic_IEnumerable<GameObject>_TypeInfo,roots);
    uStack_28 = 0;
    pplStack_20 = aplStack_38;
    while (aplStack_38[0] != (longlong *)0x0) {
      cVar4 = FUN_180003600();
      plVar3 = aplStack_38[0];
      if (cVar4 == '\0') {
        if (aplStack_38[0] != (longlong *)0x0) {
          FUN_180002010(0);
        }
        if ((builder->fields).hideEditorLogs == false) {
          if (sources == (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
          goto code_r0x0001806dbd81;
          aiStackX_20[0] = (sources->fields)._size;
          pSVar6 = System_Int32__ToString((int32_t)aiStackX_20);
          pSVar6 = System_String__Concat(_Str_Sources_,pSVar6);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
        }
        return;
      }
      if (aplStack_38[0] == (longlong *)0x0) goto code_r0x0001806dbd87;
      lVar1 = *aplStack_38[0];
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        uVar7 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_GameObject__c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
              System_Collections_Generic_IEnumerator<GameObject>_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10)
                      * 0x10 + 0x138 + lVar1);
            goto code_r0x0001806dbc86;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar5 = (undefined8 *)
               FUN_18044cf50(aplStack_38[0],
                             System_Collections_Generic_IEnumerator<GameObject>_TypeInfo,0);
code_r0x0001806dbc86:
      root = (UnityEngine_GameObject_o *)(*(code *)*puVar5)(plVar3,puVar5[1]);
      NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
                (root,sources,builder);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x6dad60


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
               (UnityEngine_GameObject_o *root,
               System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  System_Collections_Generic_List_NavMeshModifier__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider_o *__this;
  NavMeshPlus_Components_NavMeshModifier_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  int area;
  int32_t index;
  
  if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo);
  }
  pSVar4 = NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->static_fields->_reusableModifiers;
  if (pSVar4 != (System_Collections_Generic_List_NavMeshModifier__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    index = 0;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
    }
    if (root != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__GetComponentsInChildren<object>
                (root,(System_Collections_Generic_List_T__o *)
                      NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->static_fields->
                      _reusableModifiers,
                 _Method_UnityEngine_GameObject_GetComponentsInChildren<NavMeshModifier>__);
      __this = (NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (root,
                          _Method_UnityEngine_GameObject_GetComponent<MapGeneratorNavMeshSourceProvider>__
                         );
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        if (__this == (NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider_o *)0x0)
        goto code_r0x0001806db061;
        NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__CollectTileSources
                  (__this,sources,builder);
      }
      pSVar4 = NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->static_fields->
               _reusableModifiers;
      if (pSVar4 != (System_Collections_Generic_List_NavMeshModifier__o *)0x0) {
        iVar3 = (pSVar4->fields)._size;
        if (0 < iVar3) {
          do {
            if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            pSVar4 = NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->static_fields->
                     _reusableModifiers;
            if (pSVar4 == (System_Collections_Generic_List_NavMeshModifier__o *)0x0)
            goto code_r0x0001806db061;
            __this_00 = (NavMeshPlus_Components_NavMeshModifier_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                   _Method_System_Collections_Generic_List<NavMeshModifier>_get_Item__
                                  );
            if (__this_00 == (NavMeshPlus_Components_NavMeshModifier_o *)0x0)
            goto code_r0x0001806db061;
            __this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_00);
            if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001806db061;
            uVar7 = UnityEngine_GameObject__get_layer(__this_01);
            if (builder == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0)
            goto code_r0x0001806db061;
            if (((uint)(builder->fields).layerMask >> (uVar7 & 0x1f) & 1) != 0) {
              bVar6 = NavMeshPlus_Components_NavMeshModifier__AffectsAgentType
                                (__this_00,(builder->fields).agentID);
              if (bVar6) {
                area = (builder->fields).defaultArea;
                if ((area != 1) && ((__this_00->fields).m_IgnoreFromBuild == false)) {
                  if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->_2).field_0x1c
                      == 0) {
                    func_0x00018044fe60();
                  }
                  NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__AddDefaultWalkableTilemap
                            (sources,builder,__this_00);
                }
                if ((__this_00->fields).m_OverrideArea != false) {
                  area = (__this_00->fields).m_Area;
                }
                if ((__this_00->fields).m_IgnoreFromBuild == false) {
                  if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->_2).field_0x1c
                      == 0) {
                    func_0x00018044fe60();
                  }
                  NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
                            (sources,builder,__this_00,area);
                }
              }
            }
            index = index + 1;
          } while (index < iVar3);
        }
        pSVar4 = NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->static_fields->
                 _reusableModifiers;
        if (pSVar4 != (System_Collections_Generic_List_NavMeshModifier__o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2)
            ;
          }
          return;
        }
      }
    }
  }
code_r0x0001806db061:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6db470


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
               (System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,
               NavMeshPlus_Components_NavMeshModifier_o *modifier,int32_t area,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  System_Collections_Generic_Dictionary_uint__Mesh__o *pSVar7;
  UnityEngine_Matrix4x4_StaticFields *pUVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  System_Action_Object__NavMeshBuildSource__o *pSVar10;
  code *pcVar11;
  bool bVar12;
  uint32_t key;
  UnityEngine_SpriteRenderer_o *spriteRenderer;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *pUVar13;
  UnityEngine_Component_o *__this;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Quaternion_o *pUVar15;
  UnityEngine_Matrix4x4_o *pUVar16;
  UnityEngine_GameObject_o *pUVar17;
  System_String_o *pSVar18;
  UnityEngine_Object_o *apUStackX_10 [3];
  UnityEngine_Vector3_Fields UStack_188;
  undefined1 auStack_178 [8];
  void *pvStack_170;
  UnityEngine_Object_Fields UStack_168;
  System_Threading_CancellationTokenSource_o *pSStack_160;
  undefined8 uStack_158;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_150;
  MoreMountains_Tools_MMTweenType_o *pMStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  UnityEngine_Vector3_Fields UStack_118;
  UnityEngine_Quaternion_Fields UStack_108;
  UnityEngine_Matrix4x4_Fields UStack_f8;
  MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *pMStack_b8;
  void *pvStack_b0;
  intptr_t iStack_a8;
  System_Threading_CancellationTokenSource_o *pSStack_a0;
  int32_t iStack_98;
  int32_t iStack_94;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_90;
  MoreMountains_Tools_MMTweenType_o *pMStack_88;
  int32_t iStack_80;
  float fStack_7c;
  UnityEngine_Vector3_Fields aUStack_78 [2];
  undefined *puStack_60;
  
  if (cRam0000000184bde65a == '\0') {
    puStack_60 = &UNK_1806db49a;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<Collider2D>__);
    puStack_60 = &UNK_1806db4a6;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    puStack_60 = &UNK_1806db4b2;
    il2cpp_init_metadata(&NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo);
    puStack_60 = &UNK_1806db4be;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde65a = '\x01';
  }
  if ((builder == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) ||
     (modifier == (NavMeshPlus_Components_NavMeshModifier_o *)0x0)) {
    puStack_60 = &UNK_1806db5c1;
    /*NullRef*/ THROW();
    return;
  }
  if ((builder->fields).CollectGeometry == 1) {
    puStack_60 = &UNK_1806db559;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)modifier,
                   _Method_UnityEngine_Component_GetComponent<Collider2D>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_60 = &UNK_1806db571;
      func_0x00018044fe60();
    }
    puStack_60 = &UNK_1806db57e;
    bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar12) {
      if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->_2).field_0x1c == 0) {
        puStack_60 = &UNK_1806db597;
        func_0x00018044fe60();
      }
      auStack_178 = (undefined1  [8])0x0;
      pvStack_170 = (void *)0x0;
      UStack_168.m_CachedPtr = 0;
      pSStack_160 = (System_Threading_CancellationTokenSource_o *)0x0;
      uStack_158._0_4_ = 0;
      uStack_158._4_4_ = 0;
      pMStack_150 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
      pMStack_148 = (MoreMountains_Tools_MMTweenType_o *)0x0;
      uStack_140._0_4_ = 0;
      uStack_140._4_4_ = 0.0;
      auStack_138._0_4_ = 0.0;
      auStack_138._4_4_ = 0.0;
      auStack_138[8] = false;
      auStack_138._9_3_ = 0;
      auStack_138._12_4_ = 0;
      uStack_128._0_4_ = 0;
      uStack_128._4_4_ = 0;
      uStack_120._0_4_ = 0;
      uStack_120._4_4_ = 0;
      if (x != (UnityEngine_Object_o *)0x0) {
        bVar12 = UnityEngine_Collider2D__get_usedByComposite
                           ((UnityEngine_Collider2D_o *)x);
        if (bVar12) {
          x = (UnityEngine_Object_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)x,
                         _Method_UnityEngine_Component_GetComponent<CompositeCollider2D>__);
        }
        if (builder != (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
          apUStackX_10[0] = (UnityEngine_Object_o *)0x0;
          if (x != (UnityEngine_Object_o *)0x0) {
            key = UnityEngine_Collider2D__GetShapeHash
                            ((UnityEngine_Collider2D_o *)x);
            pSVar7 = (builder->fields).coliderMeshMap;
            if (pSVar7 != (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0) {
              bVar12 = System_Collections_Generic_Dictionary<uint__object>__TryGetValue
                                 ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                                  key,(Il2CppObject **)apUStackX_10,
                                  _Method_System_Collections_Generic_Dictionary<uint__Mesh>_TryGetValue__
                                 );
              if (!bVar12) {
                apUStackX_10[0] =
                     (UnityEngine_Object_o *)
                     UnityEngine_Collider2D__CreateMesh
                               ((UnityEngine_Collider2D_o *)x,false,false);
                pSVar7 = (builder->fields).coliderMeshMap;
                if (pSVar7 == (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0)
                goto code_r0x0001806dbac4;
                System_Collections_Generic_Dictionary<uint__object>__Add
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,key,
                           (Il2CppObject *)apUStackX_10[0],
                           _Method_System_Collections_Generic_Dictionary<uint__Mesh>_Add__);
              }
              pUVar13 = apUStackX_10[0];
              bVar12 = UnityEngine_Object__op_Equality
                                 (pUVar13,(UnityEngine_Object_o *)0x0);
              if (bVar12) {
                if ((builder->fields).hideEditorLogs == false) {
                  pSVar18 = (System_String_o *)func_0x00018347d990(x,0);
                  pSVar18 = System_String__Concat(pSVar18,_Str__mesh_is_null);
                  UnityEngine_Debug__Log((Il2CppObject *)pSVar18);
                }
              }
              else {
                auStack_178 = (undefined1  [8])0x0;
                pvStack_170 = (void *)0x0;
                UStack_168.m_CachedPtr = 0;
                pSStack_160 = (System_Threading_CancellationTokenSource_o *)0x0;
                uStack_158._0_4_ = 0;
                uStack_158._4_4_ = 0;
                pMStack_150 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
                pMStack_148 = (MoreMountains_Tools_MMTweenType_o *)0x0;
                uStack_140._0_4_ = 0;
                uStack_140._4_4_ = 0.0;
                auStack_138._0_4_ = 0.0;
                auStack_138._4_4_ = 0.0;
                auStack_138[8] = false;
                auStack_138._9_3_ = 0;
                auStack_138._12_4_ = 0;
                uStack_128._0_4_ = 0;
                uStack_128._4_4_ = 0;
                uStack_120._0_4_ = 0;
                uStack_120._4_4_ = 0;
                IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
                          ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)auStack_178,0
                           );
                ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
                          ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,area,(MethodInfo *)0x0
                          );
                UnityEngine_AI_NavMeshBuildSource__set_component
                          ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,
                           (UnityEngine_Component_o *)x);
                UnityEngine_AI_NavMeshBuildSource__set_sourceObject
                          ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,pUVar13);
                pUVar13 = (UnityEngine_Object_o *)
                          UnityEngine_Collider2D__get_attachedRigidbody
                                    ((UnityEngine_Collider2D_o *)x);
                bVar12 = UnityEngine_Object__op_Implicit(pUVar13);
                if (bVar12) {
                  __this = (UnityEngine_Component_o *)
                           UnityEngine_Collider2D__get_attachedRigidbody
                                     ((UnityEngine_Collider2D_o *)x);
                  if (__this == (UnityEngine_Component_o *)0x0) goto code_r0x0001806dbabe;
                  __this_00 = UnityEngine_Component__get_transform(__this);
                  if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806dbabe;
                  pUVar14 = UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)&UStack_188,__this_00);
                  fVar1 = (builder->fields).overrideVector.fields.x;
                  fVar2 = (pUVar14->fields).x;
                  fVar3 = (builder->fields).overrideVector.fields.y;
                  fVar4 = (builder->fields).overrideVector.fields.z;
                  fVar5 = (pUVar14->fields).y;
                  fVar6 = (pUVar14->fields).z;
                  pUVar15 = UnityEngine_Transform__get_rotation
                                      ((UnityEngine_Quaternion_o *)&UStack_108,__this_00);
                  UStack_108.x = (pUVar15->fields).x;
                  UStack_108.y = (pUVar15->fields).y;
                  UStack_108.z = (pUVar15->fields).z;
                  UStack_108.w = (pUVar15->fields).w;
                  pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
                  UStack_188.y = fVar3 * fVar5;
                  UStack_188.x = fVar1 * fVar2;
                  UStack_118.x = (pUVar9->oneVector).fields.x;
                  UStack_118.y = (pUVar9->oneVector).fields.y;
                  UStack_118.z = (pUVar9->oneVector).fields.z;
                  UStack_188.z = fVar4 * fVar6;
                  pUVar16 = UnityEngine_Matrix4x4__TRS
                                      ((UnityEngine_Matrix4x4_o *)&pMStack_b8,
                                       (UnityEngine_Vector3_o *)&UStack_188,
                                       (UnityEngine_Quaternion_o *)&UStack_108,
                                       (UnityEngine_Vector3_o *)&UStack_118);
                  UStack_f8.m00 = (pUVar16->fields).m00;
                  UStack_f8.m10 = (pUVar16->fields).m10;
                  UStack_f8.m20 = (pUVar16->fields).m20;
                  UStack_f8.m30 = (pUVar16->fields).m30;
                  UStack_f8.m01 = (pUVar16->fields).m01;
                  UStack_f8.m11 = (pUVar16->fields).m11;
                  UStack_f8.m21 = (pUVar16->fields).m21;
                  UStack_f8.m31 = (pUVar16->fields).m31;
                  UStack_f8.m02 = (pUVar16->fields).m02;
                  UStack_f8.m12 = (pUVar16->fields).m12;
                  UStack_f8.m22 = (pUVar16->fields).m22;
                  UStack_f8.m32 = (pUVar16->fields).m32;
                  UStack_f8.m03 = (pUVar16->fields).m03;
                  UStack_f8.m13 = (pUVar16->fields).m13;
                  UStack_f8.m23 = (pUVar16->fields).m23;
                  UStack_f8.m33 = (pUVar16->fields).m33;
                  UnityEngine_AI_NavMeshBuildSource__set_transform
                            ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,
                             (UnityEngine_Matrix4x4_o *)&UStack_f8);
                }
                else {
                  if ((bool)DAT_184bde142 == bVar12) {
                    il2cpp_init_metadata(&UnityEngine_Matrix4x4_TypeInfo);
                    DAT_184bde142 = '\x01';
                  }
                  pUVar8 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
                  UStack_f8.m00 = (pUVar8->identityMatrix).fields.m00;
                  UStack_f8.m10 = (pUVar8->identityMatrix).fields.m10;
                  UStack_f8.m20 = (pUVar8->identityMatrix).fields.m20;
                  UStack_f8.m30 = (pUVar8->identityMatrix).fields.m30;
                  UStack_f8.m01 = (pUVar8->identityMatrix).fields.m01;
                  UStack_f8.m11 = (pUVar8->identityMatrix).fields.m11;
                  UStack_f8.m21 = (pUVar8->identityMatrix).fields.m21;
                  UStack_f8.m31 = (pUVar8->identityMatrix).fields.m31;
                  UStack_f8.m02 = (pUVar8->identityMatrix).fields.m02;
                  UStack_f8.m12 = (pUVar8->identityMatrix).fields.m12;
                  UStack_f8.m22 = (pUVar8->identityMatrix).fields.m22;
                  UStack_f8.m32 = (pUVar8->identityMatrix).fields.m32;
                  UStack_f8.m03 = (pUVar8->identityMatrix).fields.m03;
                  UStack_f8.m13 = (pUVar8->identityMatrix).fields.m13;
                  UStack_f8.m23 = (pUVar8->identityMatrix).fields.m23;
                  UStack_f8.m33 = (pUVar8->identityMatrix).fields.m33;
                  UnityEngine_AI_NavMeshBuildSource__set_transform
                            ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,
                             (UnityEngine_Matrix4x4_o *)&UStack_f8);
                }
                if (sources == (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
                goto code_r0x0001806dbabe;
                pMStack_b8 = (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *)auStack_178
                ;
                pvStack_b0 = pvStack_170;
                iStack_a8 = UStack_168.m_CachedPtr;
                pSStack_a0 = pSStack_160;
                iStack_98 = (int32_t)uStack_158;
                iStack_94 = uStack_158._4_4_;
                pMStack_90 = pMStack_150;
                pMStack_88 = pMStack_148;
                iStack_80 = (int32_t)uStack_140;
                fStack_7c = uStack_140._4_4_;
                aUStack_78[0].x = (float)auStack_138._0_4_;
                aUStack_78[0].y = (float)auStack_138._4_4_;
                aUStack_78[0].z._0_1_ = (bool)auStack_138[8];
                aUStack_78[0].z._1_3_ = auStack_138._9_3_;
                aUStack_78[1].x = (float)auStack_138._12_4_;
                aUStack_78[1].y = (float)(int32_t)uStack_128;
                aUStack_78[1].z = (float)uStack_128._4_4_;
                puStack_60._0_4_ = (int32_t)uStack_120;
                puStack_60._4_4_ = uStack_120._4_4_;
                FUN_180007560(sources,(UnityEngine_Matrix4x4_o *)&pMStack_b8,
                              _Method_System_Collections_Generic_List<NavMeshBuildSource>_Add__);
                pSVar10 = (builder->fields).lookupCallback;
                if (pSVar10 != (System_Action_Object__NavMeshBuildSource__o *)0x0) {
                  pUVar17 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)x);
                  pMStack_b8 = (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *)
                               auStack_178;
                  pvStack_b0 = pvStack_170;
                  iStack_a8 = UStack_168.m_CachedPtr;
                  pSStack_a0 = pSStack_160;
                  iStack_98 = (int32_t)uStack_158;
                  iStack_94 = uStack_158._4_4_;
                  pMStack_90 = pMStack_150;
                  pMStack_88 = pMStack_148;
                  iStack_80 = (int32_t)uStack_140;
                  fStack_7c = uStack_140._4_4_;
                  aUStack_78[0].x = (float)auStack_138._0_4_;
                  aUStack_78[0].y = (float)auStack_138._4_4_;
                  aUStack_78[0].z = (float)auStack_138._8_4_;
                  aUStack_78[1].x = (float)auStack_138._12_4_;
                  aUStack_78[1].y = (float)(int32_t)uStack_128;
                  aUStack_78[1].z = (float)uStack_128._4_4_;
                  puStack_60 = (undefined *)uStack_120;
                  (*(code *)(pSVar10->fields).super.super.invoke_impl)
                            ((pSVar10->fields).super.super.method_code,pUVar17,
                             (UnityEngine_Matrix4x4_o *)&pMStack_b8,
                             (pSVar10->fields).super.super.method);
                }
              }
              return;
            }
          }
code_r0x0001806dbac4:
          /*NullRef*/ THROW();
          return;
        }
      }
code_r0x0001806dbabe:
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    puStack_60 = &UNK_1806db4ec;
    spriteRenderer =
         (UnityEngine_SpriteRenderer_o *)
         UnityEngine_Component__GetComponent<object>
                   ((UnityEngine_Component_o *)modifier,
                    _Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_60 = &UNK_1806db504;
      func_0x00018044fe60();
    }
    puStack_60 = &UNK_1806db511;
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)spriteRenderer,(UnityEngine_Object_o *)0x0);
    if (bVar12) {
      if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->_2).field_0x1c == 0) {
        puStack_60 = &UNK_1806db52a;
        func_0x00018044fe60();
      }
      puStack_60 = &UNK_1806db544;
      NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
                (sources,spriteRenderer,area,builder);
    }
  }
  return;
}


// RVA 0x6da810


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__AddDefaultWalkableTilemap
               (System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,
               NavMeshPlus_Components_NavMeshModifier_o *modifier,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  bool bVar17;
  UnityEngine_Tilemaps_Tilemap_o *__this;
  Il2CppObject *arg0;
  UnityEngine_Bounds_o *pUVar18;
  Il2CppObject *arg1;
  System_String_o *message;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Matrix4x4_o *pUVar19;
  UnityEngine_Bounds_o UStack_208;
  undefined1 auStack_1e8 [8];
  void *pvStack_1e0;
  UnityEngine_Object_Fields UStack_1d8;
  System_Threading_CancellationTokenSource_o *pSStack_1d0;
  undefined8 uStack_1c8;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_1c0;
  MoreMountains_Tools_MMTweenType_o *pMStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *pMStack_188;
  void *pvStack_180;
  intptr_t iStack_178;
  System_Threading_CancellationTokenSource_o *pSStack_170;
  undefined8 uStack_168;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_160;
  MoreMountains_Tools_MMTweenType_o *pMStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  UnityEngine_Matrix4x4_Fields UStack_128;
  UnityEngine_Bounds_o UStack_e8;
  UnityEngine_Matrix4x4_o aUStack_d0 [2];
  
  pMStack_188 = (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *)0x0;
  pvStack_180 = (void *)0x0;
  iStack_178 = 0;
  pSStack_170 = (System_Threading_CancellationTokenSource_o *)0x0;
  uStack_168._0_4_ = 0;
  uStack_168._4_4_ = 0;
  pMStack_160 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
  pMStack_158 = (MoreMountains_Tools_MMTweenType_o *)0x0;
  uStack_150._0_4_ = 0;
  uStack_150._4_4_ = 0.0;
  auStack_148._0_4_ = 0.0;
  auStack_148._4_4_ = 0.0;
  auStack_148[8] = false;
  auStack_148._9_3_ = 0;
  auStack_148._12_4_ = 0;
  uStack_138._0_4_ = 0;
  uStack_138._4_4_ = 0;
  uStack_130._0_4_ = 0;
  uStack_130._4_4_ = 0;
  if (modifier != (NavMeshPlus_Components_NavMeshModifier_o *)0x0) {
    __this = (UnityEngine_Tilemaps_Tilemap_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)modifier,
                        _Method_UnityEngine_Component_GetComponent<Tilemap>__);
    bVar17 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (!bVar17) {
      return;
    }
    if (builder != (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
      if ((builder->fields).compressBounds != false) {
        if (__this == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x0001806dac5b;
        UnityEngine_Tilemaps_Tilemap__CompressBounds(__this);
      }
      if ((builder->fields).hideEditorLogs == false) {
        if (__this == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        arg0 = (Il2CppObject *)func_0x00018347d990(__this,0);
        pUVar18 = UnityEngine_Tilemaps_Tilemap__get_localBounds(&UStack_e8,__this)
        ;
        UStack_208.fields.m_Center.fields.x = (pUVar18->fields).m_Center.fields.x;
        UStack_208.fields.m_Center.fields.y = (pUVar18->fields).m_Center.fields.y;
        UStack_208.fields._8_8_ = *(undefined8 *)&(pUVar18->fields).m_Center.fields.z;
        UStack_208.fields.m_Extents.fields.y = (pUVar18->fields).m_Extents.fields.y;
        UStack_208.fields.m_Extents.fields.z = (pUVar18->fields).m_Extents.fields.z;
        arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Bounds_TypeInfo,&UStack_208);
        message = System_String__Format(_Str_Walkable_Bounds___0_____1_,arg0,arg1)
        ;
        UnityEngine_Debug__Log((Il2CppObject *)message);
      }
      else if (__this == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x0001806dac5b;
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        pUVar19 = UnityEngine_Transform__get_localToWorldMatrix
                            ((UnityEngine_Matrix4x4_o *)&UStack_128,__this_00);
        uVar5._0_4_ = (pUVar19->fields).m00;
        uVar5._4_4_ = (pUVar19->fields).m10;
        uVar6._0_4_ = (pUVar19->fields).m20;
        uVar6._4_4_ = (pUVar19->fields).m30;
        uVar7._0_4_ = (pUVar19->fields).m01;
        uVar7._4_4_ = (pUVar19->fields).m11;
        uVar8._0_4_ = (pUVar19->fields).m21;
        uVar8._4_4_ = (pUVar19->fields).m31;
        uVar9._0_4_ = (pUVar19->fields).m02;
        uVar9._4_4_ = (pUVar19->fields).m12;
        uVar10._0_4_ = (pUVar19->fields).m22;
        uVar10._4_4_ = (pUVar19->fields).m32;
        uVar11._0_4_ = (pUVar19->fields).m03;
        uVar11._4_4_ = (pUVar19->fields).m13;
        uVar12._0_4_ = (pUVar19->fields).m23;
        uVar12._4_4_ = (pUVar19->fields).m33;
        pUVar18 = UnityEngine_Tilemaps_Tilemap__get_localBounds(&UStack_e8,__this)
        ;
        uVar13._0_4_ = (pUVar18->fields).m_Center.fields.x;
        uVar13._4_4_ = (pUVar18->fields).m_Center.fields.y;
        uVar14 = *(undefined8 *)&(pUVar18->fields).m_Center.fields.z;
        uVar1._0_4_ = (pUVar18->fields).m_Extents.fields.y;
        uVar1._4_4_ = (pUVar18->fields).m_Extents.fields.z;
        UStack_208.fields.m_Center.fields._0_8_ = uVar13;
        UStack_208.fields._8_8_ = uVar14;
        UStack_208.fields.m_Extents.fields._4_8_ = uVar1;
        UStack_128._0_8_ = uVar5;
        UStack_128._8_8_ = uVar6;
        UStack_128._16_8_ = uVar7;
        UStack_128._24_8_ = uVar8;
        UStack_128._32_8_ = uVar9;
        UStack_128._40_8_ = uVar10;
        UStack_128._48_8_ = uVar11;
        UStack_128._56_8_ = uVar12;
        pUVar18 = NavMeshPlus_Components_NavMeshSurface__GetWorldBounds
                            (&UStack_e8,(UnityEngine_Matrix4x4_o *)&UStack_128,&UStack_208);
        uVar14._0_4_ = (pUVar18->fields).m_Extents.fields.y;
        uVar14._4_4_ = (pUVar18->fields).m_Extents.fields.z;
        uVar15._0_4_ = (pUVar18->fields).m_Center.fields.x;
        uVar15._4_4_ = (pUVar18->fields).m_Center.fields.y;
        fVar3 = (pUVar18->fields).m_Center.fields.z;
        fVar4 = (pUVar18->fields).m_Extents.fields.x;
        UStack_208.fields.m_Extents.fields._4_8_ = uVar14;
        fVar16 = UStack_208.fields.m_Extents.fields.z;
        auStack_1e8 = (undefined1  [8])0x0;
        pvStack_1e0 = (void *)0x0;
        UStack_1d8.m_CachedPtr = 0;
        pSStack_1d0 = (System_Threading_CancellationTokenSource_o *)0x0;
        uStack_1c8._0_4_ = 0;
        uStack_1c8._4_4_ = 0;
        pMStack_1c0 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
        pMStack_1b8 = (MoreMountains_Tools_MMTweenType_o *)0x0;
        uStack_1b0._0_4_ = 0;
        uStack_1b0._4_4_ = 0.0;
        auStack_1a8._0_4_ = 0.0;
        auStack_1a8._4_4_ = 0.0;
        auStack_1a8[8] = false;
        auStack_1a8._9_3_ = 0;
        auStack_1a8._12_4_ = 0;
        uStack_198._0_4_ = 0;
        uStack_198._4_4_ = 0;
        uStack_190._0_4_ = 0;
        uStack_190._4_4_ = 0;
        UStack_208.fields.m_Center.fields._0_8_ = uVar15;
        UStack_208.fields.m_Center.fields.z = fVar3;
        pUVar19 = UnityEngine_Matrix4x4__Translate
                            (aUStack_d0,(UnityEngine_Vector3_o *)&UStack_208);
        UStack_128.m00 = (pUVar19->fields).m00;
        UStack_128.m10 = (pUVar19->fields).m10;
        UStack_128.m20 = (pUVar19->fields).m20;
        UStack_128.m30 = (pUVar19->fields).m30;
        UStack_128.m01 = (pUVar19->fields).m01;
        UStack_128.m11 = (pUVar19->fields).m11;
        UStack_128.m21 = (pUVar19->fields).m21;
        UStack_128.m31 = (pUVar19->fields).m31;
        UStack_128.m02 = (pUVar19->fields).m02;
        UStack_128.m12 = (pUVar19->fields).m12;
        UStack_128.m22 = (pUVar19->fields).m22;
        UStack_128.m32 = (pUVar19->fields).m32;
        UStack_128.m03 = (pUVar19->fields).m03;
        UStack_128.m13 = (pUVar19->fields).m13;
        UStack_128.m23 = (pUVar19->fields).m23;
        UStack_128.m33 = (pUVar19->fields).m33;
        UnityEngine_AI_NavMeshBuildSource__set_transform
                  ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_1e8,
                   (UnityEngine_Matrix4x4_o *)&UStack_128);
        IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
                  ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)auStack_1e8,2);
        UStack_208.fields.m_Center.fields.y = (float)uVar14 + (float)uVar14;
        UStack_208.fields.m_Center.fields.x = fVar4 + fVar4;
        UStack_208.fields.m_Center.fields.z = fVar16 + fVar16;
        UnityEngine_AI_NavMeshBuildSource__set_size
                  ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_1e8,
                   (UnityEngine_Vector3_o *)&UStack_208);
        ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
                  ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_1e8,0);
        pMStack_188 = (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *)auStack_1e8;
        pvStack_180 = pvStack_1e0;
        iStack_178 = UStack_1d8.m_CachedPtr;
        pSStack_170 = pSStack_1d0;
        uStack_168._0_4_ = (int32_t)uStack_1c8;
        uStack_168._4_4_ = uStack_1c8._4_4_;
        pMStack_160 = pMStack_1c0;
        pMStack_158 = pMStack_1b8;
        uStack_150._0_4_ = (int32_t)uStack_1b0;
        uStack_150._4_4_ = uStack_1b0._4_4_;
        auStack_148._0_8_ = auStack_1a8._0_8_;
        auStack_148._8_8_ = auStack_1a8._8_8_;
        uStack_138._0_4_ = (int32_t)uStack_198;
        uStack_138._4_4_ = uStack_198._4_4_;
        uStack_130._0_4_ = (int32_t)uStack_190;
        uStack_130._4_4_ = uStack_190._4_4_;
        ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
                  ((UnityEngine_AI_NavMeshBuildSource_o *)&pMStack_188,(builder->fields).defaultArea
                   );
        if (sources != (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0) {
          auStack_1e8 = (undefined1  [8])pMStack_188;
          pvStack_1e0 = pvStack_180;
          UStack_1d8.m_CachedPtr = iStack_178;
          pSStack_1d0 = pSStack_170;
          uStack_1c8._0_4_ = (int32_t)uStack_168;
          uStack_1c8._4_4_ = uStack_168._4_4_;
          pMStack_1c0 = pMStack_160;
          pMStack_1b8 = pMStack_158;
          uStack_1b0._0_4_ = (int32_t)uStack_150;
          uStack_1b0._4_4_ = uStack_150._4_4_;
          auStack_1a8._0_8_ = auStack_148._0_8_;
          auStack_1a8._8_8_ = auStack_148._8_8_;
          uStack_198._0_4_ = (int32_t)uStack_138;
          uStack_198._4_4_ = uStack_138._4_4_;
          uStack_190._0_4_ = (int32_t)uStack_130;
          uStack_190._4_4_ = uStack_130._4_4_;
          FUN_180007560(sources,auStack_1e8,
                        _Method_System_Collections_Generic_List<NavMeshBuildSource>_Add__);
          return;
        }
      }
    }
  }
code_r0x0001806dac5b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6db070


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
               (System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               UnityEngine_SpriteRenderer_o *spriteRenderer,int32_t area,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  System_Action_Object__NavMeshBuildSource__o *pSVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [8];
  void *pvVar12;
  UnityEngine_Object_Fields UVar13;
  System_Threading_CancellationTokenSource_o *pSVar14;
  undefined8 uVar15;
  MoreMountains_Feedbacks_MMChannel_o *pMVar16;
  MoreMountains_Tools_MMTweenType_o *pMVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  bool bVar27;
  UnityEngine_Object_o *pUVar28;
  UnityEngine_Transform_o *__this;
  UnityEngine_Vector3_o *pUVar29;
  UnityEngine_Quaternion_o *pUVar30;
  UnityEngine_Matrix4x4_o *pUVar31;
  UnityEngine_GameObject_o *pUVar32;
  System_String_o *pSVar33;
  UnityEngine_Vector3_Fields UStack_1a8;
  UnityEngine_Vector3_Fields UStack_198;
  undefined1 auStack_188 [8];
  void *pvStack_180;
  UnityEngine_Object_Fields UStack_178;
  System_Threading_CancellationTokenSource_o *pSStack_170;
  undefined8 uStack_168;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_160;
  MoreMountains_Tools_MMTweenType_o *pMStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  UnityEngine_Quaternion_Fields UStack_128;
  undefined1 auStack_118 [16];
  intptr_t iStack_108;
  System_Threading_CancellationTokenSource_o *pSStack_100;
  int32_t iStack_f8;
  int32_t iStack_f4;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_f0;
  MoreMountains_Tools_MMTweenType_o *pMStack_e8;
  int32_t iStack_e0;
  float fStack_dc;
  UnityEngine_Vector3_Fields aUStack_d8 [2];
  int32_t iStack_c0;
  int32_t iStack_bc;
  UnityEngine_Matrix4x4_Fields aUStack_b8 [2];
  
  auStack_188 = (undefined1  [8])0x0;
  pvStack_180 = (void *)0x0;
  UStack_178.m_CachedPtr = 0;
  pSStack_170 = (System_Threading_CancellationTokenSource_o *)0x0;
  uStack_168._0_4_ = 0;
  uStack_168._4_4_ = 0;
  pMStack_160 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
  pMStack_158 = (MoreMountains_Tools_MMTweenType_o *)0x0;
  uStack_150._0_4_ = 0;
  uStack_150._4_4_ = 0.0;
  auStack_148._0_4_ = 0.0;
  auStack_148._4_4_ = 0.0;
  auStack_148[8] = false;
  auStack_148._9_3_ = 0;
  auStack_148._12_4_ = 0;
  uStack_138._0_4_ = 0;
  uStack_138._4_4_ = 0;
  uStack_130._0_4_ = 0;
  uStack_130._4_4_ = 0;
  bVar27 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)spriteRenderer,(UnityEngine_Object_o *)0x0);
  if (!bVar27) {
    if (spriteRenderer != (UnityEngine_SpriteRenderer_o *)0x0) {
      pUVar28 = (UnityEngine_Object_o *)
                UnityEngine_SpriteRenderer__get_sprite(spriteRenderer);
      bVar27 = UnityEngine_Object__op_Equality
                         (pUVar28,(UnityEngine_Object_o *)0x0);
      if (bVar27) {
        return;
      }
      if (builder != (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
        pUVar28 = (UnityEngine_Object_o *)
                  NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetMesh
                            (builder,(UnityEngine_Sprite_o *)pUVar28);
        bVar27 = UnityEngine_Object__op_Equality
                           (pUVar28,(UnityEngine_Object_o *)0x0);
        if (bVar27) {
          if ((builder->fields).hideEditorLogs != false) {
            return;
          }
          pSVar33 = (System_String_o *)func_0x00018347d990(spriteRenderer,0);
          pSVar33 = System_String__Concat(pSVar33,_Str__mesh_is_null);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar33);
          return;
        }
        __this = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)spriteRenderer);
        auStack_188 = (undefined1  [8])0x0;
        pvStack_180 = (void *)0x0;
        UStack_178.m_CachedPtr = 0;
        pSStack_170 = (System_Threading_CancellationTokenSource_o *)0x0;
        uStack_168._0_4_ = 0;
        uStack_168._4_4_ = 0;
        pMStack_160 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
        pMStack_158 = (MoreMountains_Tools_MMTweenType_o *)0x0;
        uStack_150._0_4_ = 0;
        uStack_150._4_4_ = 0.0;
        auStack_148._0_4_ = 0.0;
        auStack_148._4_4_ = 0.0;
        auStack_148[8] = false;
        auStack_148._9_3_ = 0;
        auStack_148._12_4_ = 0;
        uStack_138._0_4_ = 0;
        uStack_138._4_4_ = 0;
        uStack_130._0_4_ = 0;
        uStack_130._4_4_ = 0;
        IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
                  ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)auStack_188,0);
        UnityEngine_AI_NavMeshBuildSource__set_component
                  ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_188,
                   (UnityEngine_Component_o *)spriteRenderer);
        ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
                  ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_188,area);
        if (__this != (UnityEngine_Transform_o *)0x0) {
          pUVar29 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_1a8,__this);
          fVar1 = (builder->fields).overrideVector.fields.x;
          fVar2 = (pUVar29->fields).x;
          fVar3 = (builder->fields).overrideVector.fields.y;
          fVar4 = (builder->fields).overrideVector.fields.z;
          fVar5 = (pUVar29->fields).y;
          fVar6 = (pUVar29->fields).z;
          pUVar30 = UnityEngine_Transform__get_rotation
                              ((UnityEngine_Quaternion_o *)&UStack_128,__this);
          uVar9._0_4_ = (pUVar30->fields).x;
          uVar9._4_4_ = (pUVar30->fields).y;
          uVar10._0_4_ = (pUVar30->fields).z;
          uVar10._4_4_ = (pUVar30->fields).w;
          pUVar29 = UnityEngine_Transform__get_lossyScale
                              ((UnityEngine_Vector3_o *)&UStack_1a8,__this);
          UStack_198.x = (pUVar29->fields).x;
          UStack_198.y = (pUVar29->fields).y;
          UStack_198.z = (pUVar29->fields).z;
          UStack_1a8.y = fVar3 * fVar5;
          UStack_1a8.x = fVar1 * fVar2;
          UStack_1a8.z = fVar4 * fVar6;
          UStack_128._0_8_ = uVar9;
          UStack_128._8_8_ = uVar10;
          pUVar31 = UnityEngine_Matrix4x4__TRS
                              ((UnityEngine_Matrix4x4_o *)auStack_118,
                               (UnityEngine_Vector3_o *)&UStack_1a8,
                               (UnityEngine_Quaternion_o *)&UStack_128,
                               (UnityEngine_Vector3_o *)&UStack_198);
          aUStack_b8[0].m00 = (pUVar31->fields).m00;
          aUStack_b8[0].m10 = (pUVar31->fields).m10;
          aUStack_b8[0].m20 = (pUVar31->fields).m20;
          aUStack_b8[0].m30 = (pUVar31->fields).m30;
          aUStack_b8[0].m01 = (pUVar31->fields).m01;
          aUStack_b8[0].m11 = (pUVar31->fields).m11;
          aUStack_b8[0].m21 = (pUVar31->fields).m21;
          aUStack_b8[0].m31 = (pUVar31->fields).m31;
          aUStack_b8[0].m02 = (pUVar31->fields).m02;
          aUStack_b8[0].m12 = (pUVar31->fields).m12;
          aUStack_b8[0].m22 = (pUVar31->fields).m22;
          aUStack_b8[0].m32 = (pUVar31->fields).m32;
          aUStack_b8[0].m03 = (pUVar31->fields).m03;
          aUStack_b8[0].m13 = (pUVar31->fields).m13;
          aUStack_b8[0].m23 = (pUVar31->fields).m23;
          aUStack_b8[0].m33 = (pUVar31->fields).m33;
          UnityEngine_AI_NavMeshBuildSource__set_transform
                    ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_188,
                     (UnityEngine_Matrix4x4_o *)aUStack_b8);
          UnityEngine_AI_NavMeshBuildSource__set_sourceObject
                    ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_188,pUVar28);
          uVar25 = uStack_130;
          uVar23 = uStack_138;
          uVar21 = auStack_148._8_8_;
          uVar19 = auStack_148._0_8_;
          uVar10 = uStack_150;
          pMVar17 = pMStack_158;
          pMVar16 = pMStack_160;
          uVar9 = uStack_168;
          pSVar14 = pSStack_170;
          UVar13.m_CachedPtr = UStack_178.m_CachedPtr;
          pvVar12 = pvStack_180;
          auVar11 = auStack_188;
          if (sources != (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0) {
            aUStack_d8[1].y = (float)(int32_t)uStack_138;
            aUStack_d8[1].z = (float)uStack_138._4_4_;
            iStack_c0 = (int32_t)uStack_130;
            iStack_bc = uStack_130._4_4_;
            auStack_118._0_8_ = auStack_188;
            auStack_118._8_8_ = pvStack_180;
            iStack_108 = UStack_178.m_CachedPtr;
            pSStack_100 = pSStack_170;
            iStack_f8 = (int32_t)uStack_168;
            iStack_f4 = uStack_168._4_4_;
            pMStack_f0 = pMStack_160;
            pMStack_e8 = pMStack_158;
            iStack_e0 = (int32_t)uStack_150;
            fStack_dc = uStack_150._4_4_;
            aUStack_d8[0].x = (float)auStack_148._0_4_;
            aUStack_d8[0].y = (float)auStack_148._4_4_;
            aUStack_d8[0].z = (float)auStack_148._8_4_;
            aUStack_d8[1].x = (float)auStack_148._12_4_;
            FUN_180007560(sources,auStack_118,
                          _Method_System_Collections_Generic_List<NavMeshBuildSource>_Add__);
            pSVar7 = (builder->fields).lookupCallback;
            if (pSVar7 == (System_Action_Object__NavMeshBuildSource__o *)0x0) {
              return;
            }
            pUVar32 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)spriteRenderer);
            uVar26 = uStack_130;
            uVar24 = uStack_138;
            uVar22 = auStack_148._8_8_;
            uVar20 = auStack_148._0_8_;
            uVar18 = uStack_150;
            uVar15 = uStack_168;
            auStack_118._0_8_ = auVar11;
            auStack_118._8_8_ = pvVar12;
            iStack_108 = UVar13.m_CachedPtr;
            pSStack_100 = pSVar14;
            uStack_168._0_4_ = (int32_t)uVar9;
            uStack_168._4_4_ = SUB84(uVar9,4);
            iStack_f8 = (int32_t)uStack_168;
            iStack_f4 = uStack_168._4_4_;
            pMStack_f0 = pMVar16;
            pMStack_e8 = pMVar17;
            uStack_150._0_4_ = (int32_t)uVar10;
            uStack_150._4_4_ = SUB84(uVar10,4);
            iStack_e0 = (int32_t)uStack_150;
            fStack_dc = uStack_150._4_4_;
            auStack_148._0_4_ = (undefined4)uVar19;
            auStack_148._4_4_ = SUB84(uVar19,4);
            aUStack_d8[0].x = (float)auStack_148._0_4_;
            aUStack_d8[0].y = (float)auStack_148._4_4_;
            auStack_148._8_4_ = (undefined4)uVar21;
            auStack_148._12_4_ = SUB84(uVar21,4);
            aUStack_d8[0].z = (float)auStack_148._8_4_;
            aUStack_d8[1].x = (float)auStack_148._12_4_;
            uStack_138._0_4_ = (int32_t)uVar23;
            uStack_138._4_4_ = SUB84(uVar23,4);
            aUStack_d8[1].y = (float)(int32_t)uStack_138;
            aUStack_d8[1].z = (float)uStack_138._4_4_;
            uStack_130._0_4_ = (int32_t)uVar25;
            uStack_130._4_4_ = SUB84(uVar25,4);
            iStack_c0 = (int32_t)uStack_130;
            iStack_bc = uStack_130._4_4_;
            uStack_168 = uVar15;
            uStack_150 = uVar18;
            auStack_148._0_8_ = uVar20;
            auStack_148._8_8_ = uVar22;
            uStack_138 = uVar24;
            uStack_130 = uVar26;
            (*(code *)(pSVar7->fields).super.super.invoke_impl)
                      ((pSVar7->fields).super.super.method_code,pUVar32,auStack_118,
                       (pSVar7->fields).super.super.method);
            return;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6db5d0


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectSources
               (System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               UnityEngine_Collider2D_o *collider,int32_t area,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  System_Collections_Generic_Dictionary_uint__Mesh__o *pSVar7;
  UnityEngine_Matrix4x4_StaticFields *pUVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  System_Action_Object__NavMeshBuildSource__o *pSVar10;
  code *pcVar11;
  bool bVar12;
  uint32_t key;
  UnityEngine_Object_o *pUVar13;
  UnityEngine_Component_o *__this;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Quaternion_o *pUVar15;
  UnityEngine_Matrix4x4_o *pUVar16;
  UnityEngine_GameObject_o *pUVar17;
  System_String_o *pSVar18;
  UnityEngine_Object_o *pUStackX_10;
  UnityEngine_Vector3_Fields UStack_188;
  undefined1 auStack_178 [8];
  void *pvStack_170;
  UnityEngine_Object_Fields UStack_168;
  System_Threading_CancellationTokenSource_o *pSStack_160;
  undefined8 uStack_158;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_150;
  MoreMountains_Tools_MMTweenType_o *pMStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  UnityEngine_Vector3_Fields UStack_118;
  UnityEngine_Quaternion_Fields UStack_108;
  UnityEngine_Matrix4x4_Fields UStack_f8;
  MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *pMStack_b8;
  void *pvStack_b0;
  intptr_t iStack_a8;
  System_Threading_CancellationTokenSource_o *pSStack_a0;
  int32_t iStack_98;
  int32_t iStack_94;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_90;
  MoreMountains_Tools_MMTweenType_o *pMStack_88;
  int32_t iStack_80;
  float fStack_7c;
  UnityEngine_Vector3_Fields aUStack_78 [8];
  
  auStack_178 = (undefined1  [8])0x0;
  pvStack_170 = (void *)0x0;
  UStack_168.m_CachedPtr = 0;
  pSStack_160 = (System_Threading_CancellationTokenSource_o *)0x0;
  uStack_158._0_4_ = 0;
  uStack_158._4_4_ = 0;
  pMStack_150 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
  pMStack_148 = (MoreMountains_Tools_MMTweenType_o *)0x0;
  uStack_140._0_4_ = 0;
  uStack_140._4_4_ = 0.0;
  auStack_138._0_4_ = 0.0;
  auStack_138._4_4_ = 0.0;
  auStack_138[8] = false;
  auStack_138._9_3_ = 0;
  auStack_138._12_4_ = 0;
  uStack_128._0_4_ = 0;
  uStack_128._4_4_ = 0;
  uStack_120._0_4_ = 0;
  uStack_120._4_4_ = 0;
  if (collider != (UnityEngine_Collider2D_o *)0x0) {
    bVar12 = UnityEngine_Collider2D__get_usedByComposite(collider);
    if (bVar12) {
      collider = (UnityEngine_Collider2D_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)collider,
                            _Method_UnityEngine_Component_GetComponent<CompositeCollider2D>__);
    }
    if (builder != (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
      pUStackX_10 = (UnityEngine_Object_o *)0x0;
      if ((UnityEngine_Component_o *)collider != (UnityEngine_Component_o *)0x0) {
        key = UnityEngine_Collider2D__GetShapeHash(collider);
        pSVar7 = (builder->fields).coliderMeshMap;
        if (pSVar7 != (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0) {
          bVar12 = System_Collections_Generic_Dictionary<uint__object>__TryGetValue
                             ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,key,
                              (Il2CppObject **)&pUStackX_10,
                              _Method_System_Collections_Generic_Dictionary<uint__Mesh>_TryGetValue__
                             );
          if (!bVar12) {
            pUStackX_10 = (UnityEngine_Object_o *)
                          UnityEngine_Collider2D__CreateMesh(collider,false,false)
            ;
            pSVar7 = (builder->fields).coliderMeshMap;
            if (pSVar7 == (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0)
            goto code_r0x0001806dbac4;
            System_Collections_Generic_Dictionary<uint__object>__Add
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,key,
                       (Il2CppObject *)pUStackX_10,
                       _Method_System_Collections_Generic_Dictionary<uint__Mesh>_Add__);
          }
          pUVar13 = pUStackX_10;
          bVar12 = UnityEngine_Object__op_Equality
                             (pUVar13,(UnityEngine_Object_o *)0x0);
          if (bVar12) {
            if ((builder->fields).hideEditorLogs == false) {
              pSVar18 = (System_String_o *)func_0x00018347d990(collider,0);
              pSVar18 = System_String__Concat(pSVar18,_Str__mesh_is_null);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar18);
            }
          }
          else {
            auStack_178 = (undefined1  [8])0x0;
            pvStack_170 = (void *)0x0;
            UStack_168.m_CachedPtr = 0;
            pSStack_160 = (System_Threading_CancellationTokenSource_o *)0x0;
            uStack_158._0_4_ = 0;
            uStack_158._4_4_ = 0;
            pMStack_150 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
            pMStack_148 = (MoreMountains_Tools_MMTweenType_o *)0x0;
            uStack_140._0_4_ = 0;
            uStack_140._4_4_ = 0.0;
            auStack_138._0_4_ = 0.0;
            auStack_138._4_4_ = 0.0;
            auStack_138[8] = false;
            auStack_138._9_3_ = 0;
            auStack_138._12_4_ = 0;
            uStack_128._0_4_ = 0;
            uStack_128._4_4_ = 0;
            uStack_120._0_4_ = 0;
            uStack_120._4_4_ = 0;
            IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
                      ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)auStack_178,0);
            ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
                      ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,area);
            UnityEngine_AI_NavMeshBuildSource__set_component
                      ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,
                       (UnityEngine_Component_o *)collider);
            UnityEngine_AI_NavMeshBuildSource__set_sourceObject
                      ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,pUVar13)
            ;
            pUVar13 = (UnityEngine_Object_o *)
                      UnityEngine_Collider2D__get_attachedRigidbody(collider);
            bVar12 = UnityEngine_Object__op_Implicit(pUVar13);
            if (bVar12) {
              __this = (UnityEngine_Component_o *)
                       UnityEngine_Collider2D__get_attachedRigidbody(collider);
              if (__this == (UnityEngine_Component_o *)0x0) goto code_r0x0001806dbabe;
              __this_00 = UnityEngine_Component__get_transform(__this);
              if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806dbabe;
              pUVar14 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_188,__this_00)
              ;
              fVar1 = (builder->fields).overrideVector.fields.x;
              fVar2 = (pUVar14->fields).x;
              fVar3 = (builder->fields).overrideVector.fields.y;
              fVar4 = (builder->fields).overrideVector.fields.z;
              fVar5 = (pUVar14->fields).y;
              fVar6 = (pUVar14->fields).z;
              pUVar15 = UnityEngine_Transform__get_rotation
                                  ((UnityEngine_Quaternion_o *)&UStack_108,__this_00);
              UStack_108.x = (pUVar15->fields).x;
              UStack_108.y = (pUVar15->fields).y;
              UStack_108.z = (pUVar15->fields).z;
              UStack_108.w = (pUVar15->fields).w;
              pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_188.y = fVar3 * fVar5;
              UStack_188.x = fVar1 * fVar2;
              UStack_118.x = (pUVar9->oneVector).fields.x;
              UStack_118.y = (pUVar9->oneVector).fields.y;
              UStack_118.z = (pUVar9->oneVector).fields.z;
              UStack_188.z = fVar4 * fVar6;
              pUVar16 = UnityEngine_Matrix4x4__TRS
                                  ((UnityEngine_Matrix4x4_o *)&pMStack_b8,
                                   (UnityEngine_Vector3_o *)&UStack_188,
                                   (UnityEngine_Quaternion_o *)&UStack_108,
                                   (UnityEngine_Vector3_o *)&UStack_118);
              UStack_f8.m00 = (pUVar16->fields).m00;
              UStack_f8.m10 = (pUVar16->fields).m10;
              UStack_f8.m20 = (pUVar16->fields).m20;
              UStack_f8.m30 = (pUVar16->fields).m30;
              UStack_f8.m01 = (pUVar16->fields).m01;
              UStack_f8.m11 = (pUVar16->fields).m11;
              UStack_f8.m21 = (pUVar16->fields).m21;
              UStack_f8.m31 = (pUVar16->fields).m31;
              UStack_f8.m02 = (pUVar16->fields).m02;
              UStack_f8.m12 = (pUVar16->fields).m12;
              UStack_f8.m22 = (pUVar16->fields).m22;
              UStack_f8.m32 = (pUVar16->fields).m32;
              UStack_f8.m03 = (pUVar16->fields).m03;
              UStack_f8.m13 = (pUVar16->fields).m13;
              UStack_f8.m23 = (pUVar16->fields).m23;
              UStack_f8.m33 = (pUVar16->fields).m33;
              UnityEngine_AI_NavMeshBuildSource__set_transform
                        ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,
                         (UnityEngine_Matrix4x4_o *)&UStack_f8);
            }
            else {
              if ((bool)DAT_184bde142 == bVar12) {
                il2cpp_init_metadata(&UnityEngine_Matrix4x4_TypeInfo);
                DAT_184bde142 = '\x01';
              }
              pUVar8 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
              UStack_f8.m00 = (pUVar8->identityMatrix).fields.m00;
              UStack_f8.m10 = (pUVar8->identityMatrix).fields.m10;
              UStack_f8.m20 = (pUVar8->identityMatrix).fields.m20;
              UStack_f8.m30 = (pUVar8->identityMatrix).fields.m30;
              UStack_f8.m01 = (pUVar8->identityMatrix).fields.m01;
              UStack_f8.m11 = (pUVar8->identityMatrix).fields.m11;
              UStack_f8.m21 = (pUVar8->identityMatrix).fields.m21;
              UStack_f8.m31 = (pUVar8->identityMatrix).fields.m31;
              UStack_f8.m02 = (pUVar8->identityMatrix).fields.m02;
              UStack_f8.m12 = (pUVar8->identityMatrix).fields.m12;
              UStack_f8.m22 = (pUVar8->identityMatrix).fields.m22;
              UStack_f8.m32 = (pUVar8->identityMatrix).fields.m32;
              UStack_f8.m03 = (pUVar8->identityMatrix).fields.m03;
              UStack_f8.m13 = (pUVar8->identityMatrix).fields.m13;
              UStack_f8.m23 = (pUVar8->identityMatrix).fields.m23;
              UStack_f8.m33 = (pUVar8->identityMatrix).fields.m33;
              UnityEngine_AI_NavMeshBuildSource__set_transform
                        ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_178,
                         (UnityEngine_Matrix4x4_o *)&UStack_f8);
            }
            if (sources == (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
            goto code_r0x0001806dbabe;
            pMStack_b8 = (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *)auStack_178;
            pvStack_b0 = pvStack_170;
            iStack_a8 = UStack_168.m_CachedPtr;
            pSStack_a0 = pSStack_160;
            iStack_98 = (int32_t)uStack_158;
            iStack_94 = uStack_158._4_4_;
            pMStack_90 = pMStack_150;
            pMStack_88 = pMStack_148;
            iStack_80 = (int32_t)uStack_140;
            fStack_7c = uStack_140._4_4_;
            aUStack_78[0].x = (float)auStack_138._0_4_;
            aUStack_78[0].y = (float)auStack_138._4_4_;
            aUStack_78[0].z._0_1_ = (bool)auStack_138[8];
            aUStack_78[0].z._1_3_ = auStack_138._9_3_;
            aUStack_78[1].x = (float)auStack_138._12_4_;
            aUStack_78[1].y = (float)(int32_t)uStack_128;
            aUStack_78[1].z = (float)uStack_128._4_4_;
            aUStack_78[2].x = (float)(int32_t)uStack_120;
            aUStack_78[2].y = (float)uStack_120._4_4_;
            FUN_180007560(sources,(UnityEngine_Matrix4x4_o *)&pMStack_b8,
                          _Method_System_Collections_Generic_List<NavMeshBuildSource>_Add__);
            pSVar10 = (builder->fields).lookupCallback;
            if (pSVar10 != (System_Action_Object__NavMeshBuildSource__o *)0x0) {
              pUVar17 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)collider);
              pMStack_b8 = (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_c *)auStack_178;
              pvStack_b0 = pvStack_170;
              iStack_a8 = UStack_168.m_CachedPtr;
              pSStack_a0 = pSStack_160;
              iStack_98 = (int32_t)uStack_158;
              iStack_94 = uStack_158._4_4_;
              pMStack_90 = pMStack_150;
              pMStack_88 = pMStack_148;
              iStack_80 = (int32_t)uStack_140;
              fStack_7c = uStack_140._4_4_;
              aUStack_78[0].x = (float)auStack_138._0_4_;
              aUStack_78[0].y = (float)auStack_138._4_4_;
              aUStack_78[0].z = (float)auStack_138._8_4_;
              aUStack_78[1].x = (float)auStack_138._12_4_;
              aUStack_78[1].y = (float)(int32_t)uStack_128;
              aUStack_78[1].z = (float)uStack_128._4_4_;
              aUStack_78[2].x = (float)(int32_t)uStack_120;
              aUStack_78[2].y = (float)uStack_120._4_4_;
              (*(code *)(pSVar10->fields).super.super.invoke_impl)
                        ((pSVar10->fields).super.super.method_code,pUVar17,
                         (UnityEngine_Matrix4x4_o *)&pMStack_b8,(pSVar10->fields).super.super.method
                        );
            }
          }
          return;
        }
      }
code_r0x0001806dbac4:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001806dbabe:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dbda0


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectTileSources
               (System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               UnityEngine_Tilemaps_Tilemap_o *tilemap,int32_t area,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int val1;
  int val1_00;
  UnityEngine_Object_o *x;
  System_Action_Object__NavMeshBuildSource__o *pSVar5;
  code *pcVar6;
  int32_t value;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  bool bVar15;
  char cVar16;
  int iVar17;
  int32_t iVar18;
  int32_t iVar19;
  int32_t iVar20;
  NavMeshPlus_Components_NavMeshModifierTilemap_o *__this;
  UnityEngine_Grid_o *pUVar21;
  UnityEngine_Vector3_o *pUVar22;
  UnityEngine_MeshFilter_o *__this_00;
  UnityEngine_Transform_o *pUVar23;
  UnityEngine_Quaternion_o *pUVar24;
  UnityEngine_Matrix4x4_o *pUVar25;
  UnityEngine_GameObject_o *pUVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  UnityEngine_Vector3_Fields UStack_258;
  float fStack_248;
  float fStack_244;
  UnityEngine_Mesh_o *pUStack_240;
  UnityEngine_Vector3Int_o UStack_238;
  UnityEngine_Vector3_o UStack_228;
  UnityEngine_Vector3Int_o UStack_218;
  int iStack_208;
  int iStack_204;
  undefined4 uStack_200;
  UnityEngine_Vector3Int_o UStack_1f8;
  UnityEngine_AI_NavMeshBuildSource_o UStack_1e8;
  UnityEngine_Vector3_Fields UStack_188;
  undefined8 uStack_178;
  undefined8 uStack_170;
  UnityEngine_Quaternion_o UStack_168;
  UnityEngine_Matrix4x4_Fields UStack_158;
  UnityEngine_Vector3_Fields aUStack_118 [2];
  int32_t iStack_100;
  int32_t iStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Quaternion_Fields aUStack_e8 [11];
  
  UStack_1e8.fields.m_Transform.fields.m00 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m10 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m20 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m30 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m01 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m11 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m21 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m31 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m02 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m12 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m22 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m32 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m03 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m13 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m23 = 0.0;
  UStack_1e8.fields.m_Transform.fields.m33 = 0.0;
  UStack_1e8.fields.m_Size.fields.x = 0.0;
  UStack_1e8.fields.m_Size.fields.y = 0.0;
  UStack_1e8.fields.m_Size.fields.z = 0.0;
  UStack_1e8.fields.m_Shape = 0;
  UStack_1e8.fields.m_Area = 0;
  UStack_1e8.fields.m_InstanceID = 0;
  UStack_1e8.fields.m_ComponentID = 0;
  UStack_1e8.fields.m_GenerateLinks = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  if ((builder != (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) &&
     (tilemap != (UnityEngine_Tilemaps_Tilemap_o *)0x0)) {
    iVar3 = (builder->fields).AffectedTileMapCellBounds.fields.m_Size.fields.m_X;
    iVar4 = (builder->fields).AffectedTileMapCellBounds.fields.m_Size.fields.m_Y;
    val1 = (builder->fields).AffectedTileMapCellBounds.fields.m_Position.fields.m_X;
    val1_00 = (builder->fields).AffectedTileMapCellBounds.fields.m_Position.fields.m_Y;
    __this = (NavMeshPlus_Components_NavMeshModifierTilemap_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)tilemap,
                        _Method_UnityEngine_Component_GetComponent<NavMeshModifierTilemap>__);
    bVar15 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)__this);
    if (bVar15) {
      if (__this == (NavMeshPlus_Components_NavMeshModifierTilemap_o *)0x0)
      goto code_r0x0001806dc55a;
      bVar15 = NavMeshPlus_Components_NavMeshModifierTilemap__AffectsAgentType
                         (__this,(builder->fields).agentID);
      if (!bVar15) {
        return;
      }
    }
    pUVar21 = UnityEngine_Tilemaps_Tilemap__get_layoutGrid(tilemap);
    if (pUVar21 != (UnityEngine_Grid_o *)0x0) {
      pUVar22 = UnityEngine_Grid__get_cellSize
                          ((UnityEngine_Vector3_o *)&UStack_258,pUVar21);
      fVar27 = (pUVar22->fields).x;
      pUVar21 = UnityEngine_Tilemaps_Tilemap__get_layoutGrid(tilemap);
      if (pUVar21 != (UnityEngine_Grid_o *)0x0) {
        pUVar22 = UnityEngine_Grid__get_cellSize
                            ((UnityEngine_Vector3_o *)&UStack_258,pUVar21);
        fVar29 = 0.0;
        x = (UnityEngine_Object_o *)(builder->fields).useMeshPrefab;
        fVar30 = 0.0;
        fVar31 = 0.0;
        fVar32 = 0.0;
        fVar33 = 0.0;
        pUStack_240 = (UnityEngine_Mesh_o *)0x0;
        fVar28 = (pUVar22->fields).y;
        bVar15 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar15) {
          pUVar26 = (builder->fields).useMeshPrefab;
          if ((pUVar26 == (UnityEngine_GameObject_o *)0x0) ||
             (__this_00 = (UnityEngine_MeshFilter_o *)
                          UnityEngine_GameObject__GetComponent<object>
                                    (pUVar26,
                                     _Method_UnityEngine_GameObject_GetComponent<MeshFilter>__),
             __this_00 == (UnityEngine_MeshFilter_o *)0x0)) goto code_r0x0001806dc55a;
          pUStack_240 = UnityEngine_MeshFilter__get_sharedMesh(__this_00);
          pUVar26 = (builder->fields).useMeshPrefab;
          if ((pUVar26 == (UnityEngine_GameObject_o *)0x0) ||
             (pUVar23 = UnityEngine_GameObject__get_transform(pUVar26),
             pUVar23 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806dc55a;
          pUVar22 = UnityEngine_Transform__get_localScale
                              ((UnityEngine_Vector3_o *)&UStack_258,pUVar23);
          pUVar26 = (builder->fields).useMeshPrefab;
          if (pUVar26 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001806dc55a;
          fVar27 = (pUVar22->fields).x;
          fVar28 = (pUVar22->fields).y;
          fVar29 = (pUVar22->fields).z;
          pUVar23 = UnityEngine_GameObject__get_transform(pUVar26);
          if (pUVar23 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806dc55a;
          pUVar24 = UnityEngine_Transform__get_rotation(&UStack_168,pUVar23);
          fVar30 = (pUVar24->fields).x;
          fVar31 = (pUVar24->fields).y;
          fVar32 = (pUVar24->fields).z;
          fVar33 = (pUVar24->fields).w;
        }
        pUVar23 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)tilemap);
        pUVar21 = UnityEngine_Tilemaps_Tilemap__get_layoutGrid(tilemap);
        if ((pUVar21 != (UnityEngine_Grid_o *)0x0) &&
           (pUVar22 = UnityEngine_Grid__get_cellGap
                                ((UnityEngine_Vector3_o *)&UStack_258,pUVar21),
           pUVar23 != (UnityEngine_Transform_o *)0x0)) {
          uVar1._0_4_ = (pUVar22->fields).x;
          uVar1._4_4_ = (pUVar22->fields).y;
          fStack_244 = (pUVar22->fields).z;
          pUVar24 = UnityEngine_Transform__get_rotation(&UStack_168,pUVar23);
          uVar7._0_4_ = (pUVar24->fields).x;
          uVar7._4_4_ = (pUVar24->fields).y;
          uVar8._0_4_ = (pUVar24->fields).z;
          uVar8._4_4_ = (pUVar24->fields).w;
          pUVar22 = UnityEngine_Transform__get_lossyScale
                              ((UnityEngine_Vector3_o *)&UStack_258,pUVar23);
          uVar2._0_4_ = (pUVar22->fields).x;
          uVar2._4_4_ = (pUVar22->fields).y;
          fStack_248 = (pUVar22->fields).z;
          pUVar25 = UnityEngine_Tilemaps_Tilemap__get_orientationMatrix
                              ((UnityEngine_Matrix4x4_o *)&UStack_158,tilemap);
          fStack_f8 = (pUVar25->fields).m03;
          fStack_f4 = (pUVar25->fields).m13;
          fStack_f0 = (pUVar25->fields).m23;
          fStack_ec = (pUVar25->fields).m33;
          uVar9._0_4_ = (pUVar25->fields).m00;
          uVar9._4_4_ = (pUVar25->fields).m10;
          uVar10._0_4_ = (pUVar25->fields).m20;
          uVar10._4_4_ = (pUVar25->fields).m30;
          uVar11._0_4_ = (pUVar25->fields).m01;
          uVar11._4_4_ = (pUVar25->fields).m11;
          uVar12._0_4_ = (pUVar25->fields).m21;
          uVar12._4_4_ = (pUVar25->fields).m31;
          uVar13._0_4_ = (pUVar25->fields).m02;
          uVar13._4_4_ = (pUVar25->fields).m12;
          uVar14._0_4_ = (pUVar25->fields).m22;
          uVar14._4_4_ = (pUVar25->fields).m32;
          iVar17 = System_Math__Min(val1,iVar3 + val1);
          iVar18 = System_Math__Max(val1,iVar3 + val1);
          iVar19 = System_Math__Min(val1_00,val1_00 + iVar4);
          iVar20 = System_Math__Max(val1_00,val1_00 + iVar4);
          do {
            iVar3 = iVar19;
            if (iVar18 <= iVar17) {
              return;
            }
            for (; iVar3 < iVar20; iVar3 = iVar3 + 1) {
              UStack_238.fields.m_Z = 0;
              UStack_238.fields.m_X = iVar17;
              UStack_238.fields.m_Y = iVar3;
              bVar15 = UnityEngine_Tilemaps_Tilemap__HasTile(tilemap,&UStack_238);
              if (bVar15) {
                UStack_1e8.fields.m_Transform.fields.m00 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m10 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m20 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m30 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m01 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m11 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m21 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m31 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m02 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m12 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m22 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m32 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m03 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m13 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m23 = 0.0;
                UStack_1e8.fields.m_Transform.fields.m33 = 0.0;
                UStack_1e8.fields.m_Size.fields.x = 0.0;
                UStack_1e8.fields.m_Size.fields.y = 0.0;
                UStack_1e8.fields.m_Size.fields.z = 0.0;
                UStack_1e8.fields.m_Shape = 0;
                UStack_1e8.fields.m_Area = 0;
                UStack_1e8.fields.m_InstanceID = 0;
                UStack_1e8.fields.m_ComponentID = 0;
                UStack_1e8.fields.m_GenerateLinks = 0;
                ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
                          (&UStack_1e8,area);
                if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->_2).field_0x1c
                    == 0) {
                  func_0x00018044fe60();
                }
                UStack_158.m13 = fStack_f4;
                UStack_158.m03 = fStack_f8;
                UStack_158.m33 = fStack_ec;
                UStack_158.m23 = fStack_f0;
                UStack_188.z = fStack_248;
                UStack_258.z = fStack_244;
                UStack_218.fields.m_Z = 0;
                UStack_258._0_8_ = uVar1;
                UStack_228.fields.x = fVar27;
                UStack_228.fields.y = fVar28;
                UStack_228.fields.z = fVar29;
                UStack_218.fields.m_X = iVar17;
                UStack_218.fields.m_Y = iVar3;
                UStack_188._0_8_ = uVar2;
                UStack_168.fields.x = fVar30;
                UStack_168.fields.y = fVar31;
                UStack_168.fields.z = fVar32;
                UStack_168.fields.w = fVar33;
                UStack_158._0_8_ = uVar9;
                UStack_158._8_8_ = uVar10;
                UStack_158._16_8_ = uVar11;
                UStack_158._24_8_ = uVar12;
                UStack_158._32_8_ = uVar13;
                UStack_158._40_8_ = uVar14;
                aUStack_e8[0]._0_8_ = uVar7;
                aUStack_e8[0]._8_8_ = uVar8;
                NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectTile
                          (tilemap,builder,&UStack_218,&UStack_228,pUStack_240,&UStack_168,
                           &UStack_1e8,(UnityEngine_Vector3_o *)&UStack_258,
                           (UnityEngine_Quaternion_o *)aUStack_e8,
                           (UnityEngine_Vector3_o *)&UStack_188,
                           (UnityEngine_Matrix4x4_o *)&UStack_158);
                bVar15 = UnityEngine_Object__op_Implicit
                                   ((UnityEngine_Object_o *)__this);
                if (bVar15) {
                  if (__this == (NavMeshPlus_Components_NavMeshModifierTilemap_o *)0x0)
                  goto code_r0x0001806dc55a;
                  uStack_200 = 0;
                  iStack_208 = iVar17;
                  iStack_204 = iVar3;
                  cVar16 = (*(__this->klass->vtable)._4_TryGetTileModifier.methodPtr)
                                     (__this,&iStack_208,tilemap,&uStack_178,
                                      (__this->klass->vtable)._4_TryGetTileModifier.method);
                  if (cVar16 != '\0') {
                    value = area;
                    if ((char)uStack_170 != '\0') {
                      value = uStack_170._4_4_;
                    }
                    ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
                              (&UStack_1e8,value);
                  }
                }
                if (sources == (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
                goto code_r0x0001806dc55a;
                UStack_158.m00 = UStack_1e8.fields.m_Transform.fields.m00;
                UStack_158.m10 = UStack_1e8.fields.m_Transform.fields.m10;
                UStack_158.m20 = UStack_1e8.fields.m_Transform.fields.m20;
                UStack_158.m30 = UStack_1e8.fields.m_Transform.fields.m30;
                UStack_158.m01 = UStack_1e8.fields.m_Transform.fields.m01;
                UStack_158.m11 = UStack_1e8.fields.m_Transform.fields.m11;
                UStack_158.m21 = UStack_1e8.fields.m_Transform.fields.m21;
                UStack_158.m31 = UStack_1e8.fields.m_Transform.fields.m31;
                UStack_158.m02 = UStack_1e8.fields.m_Transform.fields.m02;
                UStack_158.m12 = UStack_1e8.fields.m_Transform.fields.m12;
                UStack_158.m22 = UStack_1e8.fields.m_Transform.fields.m22;
                UStack_158.m32 = UStack_1e8.fields.m_Transform.fields.m32;
                UStack_158.m03 = UStack_1e8.fields.m_Transform.fields.m03;
                UStack_158.m13 = UStack_1e8.fields.m_Transform.fields.m13;
                UStack_158.m23 = UStack_1e8.fields.m_Transform.fields.m23;
                UStack_158.m33 = UStack_1e8.fields.m_Transform.fields.m33;
                aUStack_118[0].x = UStack_1e8.fields.m_Size.fields.x;
                aUStack_118[0].y = UStack_1e8.fields.m_Size.fields.y;
                aUStack_118[0].z = UStack_1e8.fields.m_Size.fields.z;
                aUStack_118[1].x = (float)UStack_1e8.fields.m_Shape;
                aUStack_118[1].y = (float)UStack_1e8.fields.m_Area;
                aUStack_118[1].z = (float)UStack_1e8.fields.m_InstanceID;
                iStack_100 = UStack_1e8.fields.m_ComponentID;
                iStack_fc = UStack_1e8.fields.m_GenerateLinks;
                FUN_180007560(sources,&UStack_158);
                pSVar5 = (builder->fields).lookupCallback;
                if (pSVar5 != (System_Action_Object__NavMeshBuildSource__o *)0x0) {
                  UStack_1f8.fields.m_Z = 0;
                  UStack_1f8.fields.m_X = iVar17;
                  UStack_1f8.fields.m_Y = iVar3;
                  pUVar26 = UnityEngine_Tilemaps_Tilemap__GetInstantiatedObject
                                      (tilemap,&UStack_1f8);
                  UStack_158.m00 = UStack_1e8.fields.m_Transform.fields.m00;
                  UStack_158.m10 = UStack_1e8.fields.m_Transform.fields.m10;
                  UStack_158.m20 = UStack_1e8.fields.m_Transform.fields.m20;
                  UStack_158.m30 = UStack_1e8.fields.m_Transform.fields.m30;
                  UStack_158.m01 = UStack_1e8.fields.m_Transform.fields.m01;
                  UStack_158.m11 = UStack_1e8.fields.m_Transform.fields.m11;
                  UStack_158.m21 = UStack_1e8.fields.m_Transform.fields.m21;
                  UStack_158.m31 = UStack_1e8.fields.m_Transform.fields.m31;
                  UStack_158.m02 = UStack_1e8.fields.m_Transform.fields.m02;
                  UStack_158.m12 = UStack_1e8.fields.m_Transform.fields.m12;
                  UStack_158.m22 = UStack_1e8.fields.m_Transform.fields.m22;
                  UStack_158.m32 = UStack_1e8.fields.m_Transform.fields.m32;
                  UStack_158.m03 = UStack_1e8.fields.m_Transform.fields.m03;
                  UStack_158.m13 = UStack_1e8.fields.m_Transform.fields.m13;
                  UStack_158.m23 = UStack_1e8.fields.m_Transform.fields.m23;
                  UStack_158.m33 = UStack_1e8.fields.m_Transform.fields.m33;
                  aUStack_118[0].x = UStack_1e8.fields.m_Size.fields.x;
                  aUStack_118[0].y = UStack_1e8.fields.m_Size.fields.y;
                  aUStack_118[0].z = UStack_1e8.fields.m_Size.fields.z;
                  aUStack_118[1].x = (float)UStack_1e8.fields.m_Shape;
                  aUStack_118[1].y = (float)UStack_1e8.fields.m_Area;
                  aUStack_118[1].z = (float)UStack_1e8.fields.m_InstanceID;
                  iStack_100 = UStack_1e8.fields.m_ComponentID;
                  iStack_fc = UStack_1e8.fields.m_GenerateLinks;
                  (*(code *)(pSVar5->fields).super.super.invoke_impl)
                            ((pSVar5->fields).super.super.method_code,pUVar26,&UStack_158,
                             (pSVar5->fields).super.super.method);
                }
              }
            }
            iVar17 = iVar17 + 1;
          } while( true );
        }
      }
    }
  }
code_r0x0001806dc55a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dc560


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__CollectTile
               (UnityEngine_Tilemaps_Tilemap_o *tilemap,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,
               UnityEngine_Vector3Int_o *vec3int,UnityEngine_Vector3_o *size,
               UnityEngine_Mesh_o *sharedMesh,UnityEngine_Quaternion_o *rot,
               UnityEngine_AI_NavMeshBuildSource_o *src,UnityEngine_Vector3_o *cellGap,
               UnityEngine_Quaternion_o *rotation,UnityEngine_Vector3_o *lossyScale,
               UnityEngine_Matrix4x4_o *tilemapOrientationMatrix,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  float fVar40;
  bool bVar41;
  int32_t iVar42;
  UnityEngine_Object_o *pUVar43;
  UnityEngine_Vector3_o *pUVar44;
  UnityEngine_Matrix4x4_o *pUVar45;
  UnityEngine_Vector3Int_Fields UStack_188;
  UnityEngine_Vector3Int_Fields UStack_178;
  UnityEngine_Quaternion_Fields UStack_168;
  UnityEngine_Matrix4x4_Fields UStack_158;
  UnityEngine_Matrix4x4_Fields UStack_118;
  UnityEngine_Matrix4x4_o aUStack_d8 [3];
  
  if (builder == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0)
  goto code_r0x0001806dccea;
  if ((builder->fields).overrideByGrid == false) {
    if (tilemap == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x0001806dccea;
    UStack_178.m_X = (vec3int->fields).m_X;
    UStack_178.m_Y = (vec3int->fields).m_Y;
    UStack_178.m_Z = (vec3int->fields).m_Z;
    iVar42 = UnityEngine_Tilemaps_Tilemap__GetColliderType
                       (tilemap,(UnityEngine_Vector3Int_o *)&UStack_178);
    if (iVar42 == 1) {
      UStack_178.m_X = (vec3int->fields).m_X;
      UStack_178.m_Y = (vec3int->fields).m_Y;
      UStack_178.m_Z = (vec3int->fields).m_Z;
      pUVar43 = (UnityEngine_Object_o *)
                UnityEngine_Tilemaps_Tilemap__GetSprite
                          (tilemap,(UnityEngine_Vector3Int_o *)&UStack_178);
      bVar41 = UnityEngine_Object__op_Inequality
                         (pUVar43,(UnityEngine_Object_o *)0x0);
      if (!bVar41) {
        return;
      }
      pUVar43 = (UnityEngine_Object_o *)
                NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetMesh
                          (builder,(UnityEngine_Sprite_o *)pUVar43);
      UnityEngine_AI_NavMeshBuildSource__set_component
                (src,(UnityEngine_Component_o *)tilemap);
      uVar1._0_4_ = (int32_t)(builder->fields).overrideVector.fields.x;
      uVar1._4_4_ = (int32_t)(builder->fields).overrideVector.fields.y;
      fVar5 = (builder->fields).overrideVector.fields.z;
      uVar2._0_4_ = (cellGap->fields).x;
      uVar2._4_4_ = (cellGap->fields).y;
      fVar6 = (cellGap->fields).z;
      UStack_188._0_8_ = uVar1;
      UStack_168._0_8_ = uVar2;
      UStack_178.m_X = (vec3int->fields).m_X;
      UStack_178.m_Y = (vec3int->fields).m_Y;
      UStack_178.m_Z = (vec3int->fields).m_Z;
      iVar42 = UStack_188.m_Y;
      pUVar44 = UnityEngine_Tilemaps_Tilemap__GetCellCenterWorld
                          ((UnityEngine_Vector3_o *)&UStack_188,tilemap,
                           (UnityEngine_Vector3Int_o *)&UStack_178);
      UStack_188.m_X = (float)(int32_t)uVar1 * (pUVar44->fields).x - (float)uVar2;
      UStack_188.m_Z = (int32_t)(fVar5 * (pUVar44->fields).z - fVar6);
      UStack_178.m_X = (int32_t)(lossyScale->fields).x;
      UStack_178.m_Y = (int32_t)(lossyScale->fields).y;
      UStack_178.m_Z = (int32_t)(lossyScale->fields).z;
      UStack_188.m_Y = (int32_t)((float)iVar42 * (pUVar44->fields).y - UStack_168.y);
      UStack_168.x = (rotation->fields).x;
      UStack_168.y = (rotation->fields).y;
      UStack_168.z = (rotation->fields).z;
      UStack_168.w = (rotation->fields).w;
      pUVar45 = UnityEngine_Matrix4x4__TRS
                          ((UnityEngine_Matrix4x4_o *)&UStack_158,
                           (UnityEngine_Vector3_o *)&UStack_188,
                           (UnityEngine_Quaternion_o *)&UStack_168,
                           (UnityEngine_Vector3_o *)&UStack_178);
      UStack_188.m_X = (float)(vec3int->fields).m_X;
      UStack_188.m_Y = (vec3int->fields).m_Y;
      uVar8._0_4_ = (pUVar45->fields).m00;
      uVar8._4_4_ = (pUVar45->fields).m10;
      uVar9._0_4_ = (pUVar45->fields).m20;
      uVar9._4_4_ = (pUVar45->fields).m30;
      uVar10._0_4_ = (pUVar45->fields).m01;
      uVar10._4_4_ = (pUVar45->fields).m11;
      uVar11._0_4_ = (pUVar45->fields).m21;
      uVar11._4_4_ = (pUVar45->fields).m31;
      uVar12._0_4_ = (pUVar45->fields).m02;
      uVar12._4_4_ = (pUVar45->fields).m12;
      uVar13._0_4_ = (pUVar45->fields).m22;
      uVar13._4_4_ = (pUVar45->fields).m32;
      uVar14._0_4_ = (pUVar45->fields).m03;
      uVar14._4_4_ = (pUVar45->fields).m13;
      uVar15._0_4_ = (pUVar45->fields).m23;
      uVar15._4_4_ = (pUVar45->fields).m33;
      UStack_188.m_Z = (vec3int->fields).m_Z;
      pUVar45 = UnityEngine_Tilemaps_Tilemap__GetTransformMatrix
                          ((UnityEngine_Matrix4x4_o *)&UStack_158,tilemap,
                           (UnityEngine_Vector3Int_o *)&UStack_188);
      uVar16._0_4_ = (pUVar45->fields).m00;
      uVar16._4_4_ = (pUVar45->fields).m10;
      uVar17._0_4_ = (pUVar45->fields).m20;
      uVar17._4_4_ = (pUVar45->fields).m30;
      uVar18._0_4_ = (pUVar45->fields).m01;
      uVar18._4_4_ = (pUVar45->fields).m11;
      uVar19._0_4_ = (pUVar45->fields).m21;
      uVar19._4_4_ = (pUVar45->fields).m31;
      uVar20._0_4_ = (pUVar45->fields).m02;
      uVar20._4_4_ = (pUVar45->fields).m12;
      uVar21._0_4_ = (pUVar45->fields).m22;
      uVar21._4_4_ = (pUVar45->fields).m32;
      uVar22._0_4_ = (pUVar45->fields).m03;
      uVar22._4_4_ = (pUVar45->fields).m13;
      uVar23._0_4_ = (pUVar45->fields).m23;
      uVar23._4_4_ = (pUVar45->fields).m33;
      UStack_118.m00 = (tilemapOrientationMatrix->fields).m00;
      UStack_118.m10 = (tilemapOrientationMatrix->fields).m10;
      UStack_118.m20 = (tilemapOrientationMatrix->fields).m20;
      UStack_118.m30 = (tilemapOrientationMatrix->fields).m30;
      UStack_118.m01 = (tilemapOrientationMatrix->fields).m01;
      UStack_118.m11 = (tilemapOrientationMatrix->fields).m11;
      UStack_118.m21 = (tilemapOrientationMatrix->fields).m21;
      UStack_118.m31 = (tilemapOrientationMatrix->fields).m31;
      UStack_118.m02 = (tilemapOrientationMatrix->fields).m02;
      UStack_118.m12 = (tilemapOrientationMatrix->fields).m12;
      UStack_118.m22 = (tilemapOrientationMatrix->fields).m22;
      UStack_118.m32 = (tilemapOrientationMatrix->fields).m32;
      UStack_118.m03 = (tilemapOrientationMatrix->fields).m03;
      UStack_118.m13 = (tilemapOrientationMatrix->fields).m13;
      UStack_118.m23 = (tilemapOrientationMatrix->fields).m23;
      UStack_118.m33 = (tilemapOrientationMatrix->fields).m33;
      UStack_158._0_8_ = uVar8;
      UStack_158._8_8_ = uVar9;
      UStack_158._16_8_ = uVar10;
      UStack_158._24_8_ = uVar11;
      UStack_158._32_8_ = uVar12;
      UStack_158._40_8_ = uVar13;
      UStack_158._48_8_ = uVar14;
      UStack_158._56_8_ = uVar15;
      pUVar45 = UnityEngine_Matrix4x4__op_Multiply
                          (aUStack_d8,(UnityEngine_Matrix4x4_o *)&UStack_158,
                           (UnityEngine_Matrix4x4_o *)&UStack_118);
      UStack_118.m00 = (pUVar45->fields).m00;
      UStack_118.m10 = (pUVar45->fields).m10;
      UStack_118.m20 = (pUVar45->fields).m20;
      UStack_118.m30 = (pUVar45->fields).m30;
      UStack_118.m01 = (pUVar45->fields).m01;
      UStack_118.m11 = (pUVar45->fields).m11;
      UStack_118.m21 = (pUVar45->fields).m21;
      UStack_118.m31 = (pUVar45->fields).m31;
      UStack_118.m02 = (pUVar45->fields).m02;
      UStack_118.m12 = (pUVar45->fields).m12;
      UStack_118.m22 = (pUVar45->fields).m22;
      UStack_118.m32 = (pUVar45->fields).m32;
      UStack_118.m03 = (pUVar45->fields).m03;
      UStack_118.m13 = (pUVar45->fields).m13;
      UStack_118.m23 = (pUVar45->fields).m23;
      UStack_118.m33 = (pUVar45->fields).m33;
      UStack_158._0_8_ = uVar16;
      UStack_158._8_8_ = uVar17;
      UStack_158._16_8_ = uVar18;
      UStack_158._24_8_ = uVar19;
      UStack_158._32_8_ = uVar20;
      UStack_158._40_8_ = uVar21;
      UStack_158._48_8_ = uVar22;
      UStack_158._56_8_ = uVar23;
      pUVar45 = UnityEngine_Matrix4x4__op_Multiply
                          (aUStack_d8,(UnityEngine_Matrix4x4_o *)&UStack_118,
                           (UnityEngine_Matrix4x4_o *)&UStack_158);
      UStack_158.m00 = (pUVar45->fields).m00;
      UStack_158.m10 = (pUVar45->fields).m10;
      UStack_158.m20 = (pUVar45->fields).m20;
      UStack_158.m30 = (pUVar45->fields).m30;
      UStack_158.m01 = (pUVar45->fields).m01;
      UStack_158.m11 = (pUVar45->fields).m11;
      UStack_158.m21 = (pUVar45->fields).m21;
      UStack_158.m31 = (pUVar45->fields).m31;
      UStack_158.m02 = (pUVar45->fields).m02;
      UStack_158.m12 = (pUVar45->fields).m12;
      UStack_158.m22 = (pUVar45->fields).m22;
      UStack_158.m32 = (pUVar45->fields).m32;
      UStack_158.m03 = (pUVar45->fields).m03;
      UStack_158.m13 = (pUVar45->fields).m13;
      UStack_158.m23 = (pUVar45->fields).m23;
      UStack_158.m33 = (pUVar45->fields).m33;
      UnityEngine_AI_NavMeshBuildSource__set_transform
                (src,(UnityEngine_Matrix4x4_o *)&UStack_158);
      IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
                ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)src,0,(MethodInfo *)0x0
                );
      UnityEngine_AI_NavMeshBuildSource__set_sourceObject(src,pUVar43);
      return;
    }
  }
  pUVar43 = (UnityEngine_Object_o *)(builder->fields).useMeshPrefab;
  bVar41 = UnityEngine_Object__op_Inequality(pUVar43,(UnityEngine_Object_o *)0x0);
  if (bVar41) {
code_r0x0001806dcbf0:
    if (tilemap == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x0001806dccea;
    UStack_188.m_X = (float)(vec3int->fields).m_X;
    UStack_188.m_Y = (vec3int->fields).m_Y;
    UStack_188.m_Z = (vec3int->fields).m_Z;
    pUVar44 = UnityEngine_Tilemaps_Tilemap__GetCellCenterWorld
                        ((UnityEngine_Vector3_o *)&UStack_168,tilemap,
                         (UnityEngine_Vector3Int_o *)&UStack_188);
    UStack_188.m_X = (size->fields).x;
    UStack_188.m_Y = (int32_t)(size->fields).y;
    UStack_178.m_Z = (int32_t)((builder->fields).overrideVector.fields.z * (pUVar44->fields).z);
    UStack_188.m_Z = (int32_t)(size->fields).z;
    UStack_168.x = (rot->fields).x;
    UStack_168.y = (rot->fields).y;
    UStack_168.z = (rot->fields).z;
    UStack_168.w = (rot->fields).w;
    UStack_178.m_Y = (int32_t)((builder->fields).overrideVector.fields.y * (pUVar44->fields).y);
    UStack_178.m_X = (int32_t)((builder->fields).overrideVector.fields.x * (pUVar44->fields).x);
    pUVar45 = UnityEngine_Matrix4x4__TRS
                        (aUStack_d8,(UnityEngine_Vector3_o *)&UStack_178,
                         (UnityEngine_Quaternion_o *)&UStack_168,
                         (UnityEngine_Vector3_o *)&UStack_188);
    UStack_158.m00 = (pUVar45->fields).m00;
    UStack_158.m10 = (pUVar45->fields).m10;
    UStack_158.m20 = (pUVar45->fields).m20;
    UStack_158.m30 = (pUVar45->fields).m30;
    UStack_158.m01 = (pUVar45->fields).m01;
    UStack_158.m11 = (pUVar45->fields).m11;
    UStack_158.m21 = (pUVar45->fields).m21;
    UStack_158.m31 = (pUVar45->fields).m31;
    UStack_158.m02 = (pUVar45->fields).m02;
    UStack_158.m12 = (pUVar45->fields).m12;
    UStack_158.m22 = (pUVar45->fields).m22;
    UStack_158.m32 = (pUVar45->fields).m32;
    UStack_158.m03 = (pUVar45->fields).m03;
    UStack_158.m13 = (pUVar45->fields).m13;
    UStack_158.m23 = (pUVar45->fields).m23;
    UStack_158.m33 = (pUVar45->fields).m33;
    UnityEngine_AI_NavMeshBuildSource__set_transform
              (src,(UnityEngine_Matrix4x4_o *)&UStack_158);
    IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
              ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)src,0);
    UnityEngine_AI_NavMeshBuildSource__set_sourceObject
              (src,(UnityEngine_Object_o *)sharedMesh);
  }
  else {
    if ((builder->fields).overrideByGrid != bVar41) {
      pUVar43 = (UnityEngine_Object_o *)(builder->fields).useMeshPrefab;
      bVar41 = UnityEngine_Object__op_Inequality
                         (pUVar43,(UnityEngine_Object_o *)0x0);
      if (bVar41) goto code_r0x0001806dcbf0;
    }
    uVar3._0_4_ = (builder->fields).overrideVector.fields.x;
    uVar3._4_4_ = (builder->fields).overrideVector.fields.y;
    fVar5 = (builder->fields).overrideVector.fields.z;
    UStack_168._0_8_ = uVar3;
    if (tilemap == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
code_r0x0001806dccea:
      /*NullRef*/ THROW();
      return;
    }
    UStack_188.m_X = (float)(vec3int->fields).m_X;
    UStack_188.m_Y = (vec3int->fields).m_Y;
    fVar40 = UStack_168.y;
    uVar4._0_4_ = (int32_t)(cellGap->fields).x;
    uVar4._4_4_ = (int32_t)(cellGap->fields).y;
    fVar6 = (cellGap->fields).z;
    UStack_188.m_Z = (vec3int->fields).m_Z;
    UStack_178._0_8_ = uVar4;
    pUVar44 = UnityEngine_Tilemaps_Tilemap__GetCellCenterWorld
                        ((UnityEngine_Vector3_o *)&UStack_168,tilemap,
                         (UnityEngine_Vector3Int_o *)&UStack_188);
    UStack_178.m_Z = (int32_t)(fVar5 * (pUVar44->fields).z - fVar6);
    UStack_188.m_X = (lossyScale->fields).x;
    UStack_188.m_Y = (int32_t)(lossyScale->fields).y;
    UStack_188.m_Z = (int32_t)(lossyScale->fields).z;
    UStack_168.x = (rotation->fields).x;
    UStack_168.y = (rotation->fields).y;
    UStack_168.z = (rotation->fields).z;
    UStack_168.w = (rotation->fields).w;
    UStack_178.m_Y = (int32_t)(fVar40 * (pUVar44->fields).y - (float)UStack_178.m_Y);
    UStack_178.m_X = (int32_t)((float)uVar3 * (pUVar44->fields).x - (float)(int32_t)uVar4);
    pUVar45 = UnityEngine_Matrix4x4__TRS
                        (aUStack_d8,(UnityEngine_Vector3_o *)&UStack_178,
                         (UnityEngine_Quaternion_o *)&UStack_168,
                         (UnityEngine_Vector3_o *)&UStack_188);
    UStack_188.m_X = (float)(vec3int->fields).m_X;
    UStack_188.m_Y = (vec3int->fields).m_Y;
    uVar24._0_4_ = (pUVar45->fields).m00;
    uVar24._4_4_ = (pUVar45->fields).m10;
    uVar25._0_4_ = (pUVar45->fields).m20;
    uVar25._4_4_ = (pUVar45->fields).m30;
    uVar26._0_4_ = (pUVar45->fields).m01;
    uVar26._4_4_ = (pUVar45->fields).m11;
    uVar27._0_4_ = (pUVar45->fields).m21;
    uVar27._4_4_ = (pUVar45->fields).m31;
    uVar28._0_4_ = (pUVar45->fields).m02;
    uVar28._4_4_ = (pUVar45->fields).m12;
    uVar29._0_4_ = (pUVar45->fields).m22;
    uVar29._4_4_ = (pUVar45->fields).m32;
    uVar30._0_4_ = (pUVar45->fields).m03;
    uVar30._4_4_ = (pUVar45->fields).m13;
    uVar31._0_4_ = (pUVar45->fields).m23;
    uVar31._4_4_ = (pUVar45->fields).m33;
    UStack_188.m_Z = (vec3int->fields).m_Z;
    pUVar45 = UnityEngine_Tilemaps_Tilemap__GetTransformMatrix
                        (aUStack_d8,tilemap,(UnityEngine_Vector3Int_o *)&UStack_188);
    uVar32._0_4_ = (pUVar45->fields).m00;
    uVar32._4_4_ = (pUVar45->fields).m10;
    uVar33._0_4_ = (pUVar45->fields).m20;
    uVar33._4_4_ = (pUVar45->fields).m30;
    uVar34._0_4_ = (pUVar45->fields).m01;
    uVar34._4_4_ = (pUVar45->fields).m11;
    uVar35._0_4_ = (pUVar45->fields).m21;
    uVar35._4_4_ = (pUVar45->fields).m31;
    uVar36._0_4_ = (pUVar45->fields).m02;
    uVar36._4_4_ = (pUVar45->fields).m12;
    uVar37._0_4_ = (pUVar45->fields).m22;
    uVar37._4_4_ = (pUVar45->fields).m32;
    uVar38._0_4_ = (pUVar45->fields).m03;
    uVar38._4_4_ = (pUVar45->fields).m13;
    uVar39._0_4_ = (pUVar45->fields).m23;
    uVar39._4_4_ = (pUVar45->fields).m33;
    UStack_158.m00 = (tilemapOrientationMatrix->fields).m00;
    UStack_158.m10 = (tilemapOrientationMatrix->fields).m10;
    UStack_158.m20 = (tilemapOrientationMatrix->fields).m20;
    UStack_158.m30 = (tilemapOrientationMatrix->fields).m30;
    UStack_158.m01 = (tilemapOrientationMatrix->fields).m01;
    UStack_158.m11 = (tilemapOrientationMatrix->fields).m11;
    UStack_158.m21 = (tilemapOrientationMatrix->fields).m21;
    UStack_158.m31 = (tilemapOrientationMatrix->fields).m31;
    UStack_158.m02 = (tilemapOrientationMatrix->fields).m02;
    UStack_158.m12 = (tilemapOrientationMatrix->fields).m12;
    UStack_158.m22 = (tilemapOrientationMatrix->fields).m22;
    UStack_158.m32 = (tilemapOrientationMatrix->fields).m32;
    UStack_158.m03 = (tilemapOrientationMatrix->fields).m03;
    UStack_158.m13 = (tilemapOrientationMatrix->fields).m13;
    UStack_158.m23 = (tilemapOrientationMatrix->fields).m23;
    UStack_158.m33 = (tilemapOrientationMatrix->fields).m33;
    UStack_118._0_8_ = uVar24;
    UStack_118._8_8_ = uVar25;
    UStack_118._16_8_ = uVar26;
    UStack_118._24_8_ = uVar27;
    UStack_118._32_8_ = uVar28;
    UStack_118._40_8_ = uVar29;
    UStack_118._48_8_ = uVar30;
    UStack_118._56_8_ = uVar31;
    pUVar45 = UnityEngine_Matrix4x4__op_Multiply
                        (aUStack_d8,(UnityEngine_Matrix4x4_o *)&UStack_118,
                         (UnityEngine_Matrix4x4_o *)&UStack_158);
    UStack_118.m00 = (pUVar45->fields).m00;
    UStack_118.m10 = (pUVar45->fields).m10;
    UStack_118.m20 = (pUVar45->fields).m20;
    UStack_118.m30 = (pUVar45->fields).m30;
    UStack_118.m01 = (pUVar45->fields).m01;
    UStack_118.m11 = (pUVar45->fields).m11;
    UStack_118.m21 = (pUVar45->fields).m21;
    UStack_118.m31 = (pUVar45->fields).m31;
    UStack_118.m02 = (pUVar45->fields).m02;
    UStack_118.m12 = (pUVar45->fields).m12;
    UStack_118.m22 = (pUVar45->fields).m22;
    UStack_118.m32 = (pUVar45->fields).m32;
    UStack_118.m03 = (pUVar45->fields).m03;
    UStack_118.m13 = (pUVar45->fields).m13;
    UStack_118.m23 = (pUVar45->fields).m23;
    UStack_118.m33 = (pUVar45->fields).m33;
    UStack_158._0_8_ = uVar32;
    UStack_158._8_8_ = uVar33;
    UStack_158._16_8_ = uVar34;
    UStack_158._24_8_ = uVar35;
    UStack_158._32_8_ = uVar36;
    UStack_158._40_8_ = uVar37;
    UStack_158._48_8_ = uVar38;
    UStack_158._56_8_ = uVar39;
    pUVar45 = UnityEngine_Matrix4x4__op_Multiply
                        (aUStack_d8,(UnityEngine_Matrix4x4_o *)&UStack_118,
                         (UnityEngine_Matrix4x4_o *)&UStack_158);
    UStack_158.m00 = (pUVar45->fields).m00;
    UStack_158.m10 = (pUVar45->fields).m10;
    UStack_158.m20 = (pUVar45->fields).m20;
    UStack_158.m30 = (pUVar45->fields).m30;
    UStack_158.m01 = (pUVar45->fields).m01;
    UStack_158.m11 = (pUVar45->fields).m11;
    UStack_158.m21 = (pUVar45->fields).m21;
    UStack_158.m31 = (pUVar45->fields).m31;
    UStack_158.m02 = (pUVar45->fields).m02;
    UStack_158.m12 = (pUVar45->fields).m12;
    UStack_158.m22 = (pUVar45->fields).m22;
    UStack_158.m32 = (pUVar45->fields).m32;
    UStack_158.m03 = (pUVar45->fields).m03;
    UStack_158.m13 = (pUVar45->fields).m13;
    UStack_158.m23 = (pUVar45->fields).m23;
    UStack_158.m33 = (pUVar45->fields).m33;
    UnityEngine_AI_NavMeshBuildSource__set_transform
              (src,(UnityEngine_Matrix4x4_o *)&UStack_158);
    IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
              ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)src,2);
    UStack_188.m_X = (size->fields).x;
    UStack_188.m_Y = (int32_t)(size->fields).y;
    UStack_188.m_Z = (int32_t)(size->fields).z;
    UnityEngine_AI_NavMeshBuildSource__set_size
              (src,(UnityEngine_Vector3_o *)&UStack_188);
  }
  return;
}


// RVA 0x6dccf0


UnityEngine_Matrix4x4_o *
NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__GetCellTransformMatrix
          (UnityEngine_Matrix4x4_o *__return_storage_ptr__,UnityEngine_Tilemaps_Tilemap_o *tilemap,
          UnityEngine_Vector3_o *scale,UnityEngine_Vector3Int_o *vec3int,
          UnityEngine_Vector3_o *cellGap,UnityEngine_Quaternion_o *rotation,
          UnityEngine_Vector3_o *lossyScale,UnityEngine_Matrix4x4_o *tilemapOrientationMatrix,
          MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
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
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Vector3_o *pUVar26;
  UnityEngine_Matrix4x4_o *pUVar27;
  UnityEngine_Vector3Int_Fields UStack_198;
  UnityEngine_Vector3Int_Fields UStack_188;
  UnityEngine_Matrix4x4_Fields UStack_178;
  UnityEngine_Matrix4x4_Fields UStack_138;
  UnityEngine_Quaternion_Fields UStack_f8;
  UnityEngine_Matrix4x4_o aUStack_e8 [3];
  
  if (tilemap != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    UStack_188.m_X = (vec3int->fields).m_X;
    UStack_188.m_Y = (vec3int->fields).m_Y;
    UStack_188.m_Z = (vec3int->fields).m_Z;
    pUVar26 = UnityEngine_Tilemaps_Tilemap__GetCellCenterWorld
                        ((UnityEngine_Vector3_o *)&UStack_198,tilemap,
                         (UnityEngine_Vector3Int_o *)&UStack_188);
    UStack_198.m_Z = (int32_t)((scale->fields).z * (pUVar26->fields).z - (cellGap->fields).z);
    UStack_188.m_X = (int32_t)(lossyScale->fields).x;
    UStack_188.m_Y = (int32_t)(lossyScale->fields).y;
    UStack_188.m_Z = (int32_t)(lossyScale->fields).z;
    UStack_f8.x = (rotation->fields).x;
    UStack_f8.y = (rotation->fields).y;
    UStack_f8.z = (rotation->fields).z;
    UStack_f8.w = (rotation->fields).w;
    UStack_198.m_Y = (int32_t)((scale->fields).y * (pUVar26->fields).y - (cellGap->fields).y);
    UStack_198.m_X = (int32_t)((scale->fields).x * (pUVar26->fields).x - (cellGap->fields).x);
    pUVar27 = UnityEngine_Matrix4x4__TRS
                        ((UnityEngine_Matrix4x4_o *)&UStack_178,(UnityEngine_Vector3_o *)&UStack_198
                         ,(UnityEngine_Quaternion_o *)&UStack_f8,
                         (UnityEngine_Vector3_o *)&UStack_188);
    UStack_198.m_X = (vec3int->fields).m_X;
    UStack_198.m_Y = (vec3int->fields).m_Y;
    uVar2._0_4_ = (pUVar27->fields).m00;
    uVar2._4_4_ = (pUVar27->fields).m10;
    uVar3._0_4_ = (pUVar27->fields).m20;
    uVar3._4_4_ = (pUVar27->fields).m30;
    uVar4._0_4_ = (pUVar27->fields).m01;
    uVar4._4_4_ = (pUVar27->fields).m11;
    uVar5._0_4_ = (pUVar27->fields).m21;
    uVar5._4_4_ = (pUVar27->fields).m31;
    uVar6._0_4_ = (pUVar27->fields).m02;
    uVar6._4_4_ = (pUVar27->fields).m12;
    uVar7._0_4_ = (pUVar27->fields).m22;
    uVar7._4_4_ = (pUVar27->fields).m32;
    uVar8._0_4_ = (pUVar27->fields).m03;
    uVar8._4_4_ = (pUVar27->fields).m13;
    uVar9._0_4_ = (pUVar27->fields).m23;
    uVar9._4_4_ = (pUVar27->fields).m33;
    UStack_198.m_Z = (vec3int->fields).m_Z;
    pUVar27 = UnityEngine_Tilemaps_Tilemap__GetTransformMatrix
                        ((UnityEngine_Matrix4x4_o *)&UStack_178,tilemap,
                         (UnityEngine_Vector3Int_o *)&UStack_198);
    uVar10._0_4_ = (pUVar27->fields).m00;
    uVar10._4_4_ = (pUVar27->fields).m10;
    uVar11._0_4_ = (pUVar27->fields).m20;
    uVar11._4_4_ = (pUVar27->fields).m30;
    uVar12._0_4_ = (pUVar27->fields).m01;
    uVar12._4_4_ = (pUVar27->fields).m11;
    uVar13._0_4_ = (pUVar27->fields).m21;
    uVar13._4_4_ = (pUVar27->fields).m31;
    uVar14._0_4_ = (pUVar27->fields).m02;
    uVar14._4_4_ = (pUVar27->fields).m12;
    uVar15._0_4_ = (pUVar27->fields).m22;
    uVar15._4_4_ = (pUVar27->fields).m32;
    uVar16._0_4_ = (pUVar27->fields).m03;
    uVar16._4_4_ = (pUVar27->fields).m13;
    uVar17._0_4_ = (pUVar27->fields).m23;
    uVar17._4_4_ = (pUVar27->fields).m33;
    UStack_138.m00 = (tilemapOrientationMatrix->fields).m00;
    UStack_138.m10 = (tilemapOrientationMatrix->fields).m10;
    UStack_138.m20 = (tilemapOrientationMatrix->fields).m20;
    UStack_138.m30 = (tilemapOrientationMatrix->fields).m30;
    UStack_138.m01 = (tilemapOrientationMatrix->fields).m01;
    UStack_138.m11 = (tilemapOrientationMatrix->fields).m11;
    UStack_138.m21 = (tilemapOrientationMatrix->fields).m21;
    UStack_138.m31 = (tilemapOrientationMatrix->fields).m31;
    UStack_138.m02 = (tilemapOrientationMatrix->fields).m02;
    UStack_138.m12 = (tilemapOrientationMatrix->fields).m12;
    UStack_138.m22 = (tilemapOrientationMatrix->fields).m22;
    UStack_138.m32 = (tilemapOrientationMatrix->fields).m32;
    UStack_138.m03 = (tilemapOrientationMatrix->fields).m03;
    UStack_138.m13 = (tilemapOrientationMatrix->fields).m13;
    UStack_138.m23 = (tilemapOrientationMatrix->fields).m23;
    UStack_138.m33 = (tilemapOrientationMatrix->fields).m33;
    UStack_178._0_8_ = uVar2;
    UStack_178._8_8_ = uVar3;
    UStack_178._16_8_ = uVar4;
    UStack_178._24_8_ = uVar5;
    UStack_178._32_8_ = uVar6;
    UStack_178._40_8_ = uVar7;
    UStack_178._48_8_ = uVar8;
    UStack_178._56_8_ = uVar9;
    pUVar27 = UnityEngine_Matrix4x4__op_Multiply
                        (aUStack_e8,(UnityEngine_Matrix4x4_o *)&UStack_178,
                         (UnityEngine_Matrix4x4_o *)&UStack_138);
    UStack_138.m00 = (pUVar27->fields).m00;
    UStack_138.m10 = (pUVar27->fields).m10;
    UStack_138.m20 = (pUVar27->fields).m20;
    UStack_138.m30 = (pUVar27->fields).m30;
    UStack_138.m01 = (pUVar27->fields).m01;
    UStack_138.m11 = (pUVar27->fields).m11;
    UStack_138.m21 = (pUVar27->fields).m21;
    UStack_138.m31 = (pUVar27->fields).m31;
    UStack_138.m02 = (pUVar27->fields).m02;
    UStack_138.m12 = (pUVar27->fields).m12;
    UStack_138.m22 = (pUVar27->fields).m22;
    UStack_138.m32 = (pUVar27->fields).m32;
    UStack_138.m03 = (pUVar27->fields).m03;
    UStack_138.m13 = (pUVar27->fields).m13;
    UStack_138.m23 = (pUVar27->fields).m23;
    UStack_138.m33 = (pUVar27->fields).m33;
    UStack_178._0_8_ = uVar10;
    UStack_178._8_8_ = uVar11;
    UStack_178._16_8_ = uVar12;
    UStack_178._24_8_ = uVar13;
    UStack_178._32_8_ = uVar14;
    UStack_178._40_8_ = uVar15;
    UStack_178._48_8_ = uVar16;
    UStack_178._56_8_ = uVar17;
    pUVar27 = UnityEngine_Matrix4x4__op_Multiply
                        (aUStack_e8,(UnityEngine_Matrix4x4_o *)&UStack_138,
                         (UnityEngine_Matrix4x4_o *)&UStack_178);
    fVar18 = (pUVar27->fields).m10;
    fVar19 = (pUVar27->fields).m20;
    fVar20 = (pUVar27->fields).m30;
    (__return_storage_ptr__->fields).m00 = (pUVar27->fields).m00;
    (__return_storage_ptr__->fields).m10 = fVar18;
    (__return_storage_ptr__->fields).m20 = fVar19;
    (__return_storage_ptr__->fields).m30 = fVar20;
    fVar18 = (pUVar27->fields).m11;
    fVar19 = (pUVar27->fields).m21;
    fVar20 = (pUVar27->fields).m31;
    fVar21 = (pUVar27->fields).m02;
    fVar22 = (pUVar27->fields).m12;
    fVar23 = (pUVar27->fields).m22;
    fVar24 = (pUVar27->fields).m32;
    (__return_storage_ptr__->fields).m01 = (pUVar27->fields).m01;
    (__return_storage_ptr__->fields).m11 = fVar18;
    (__return_storage_ptr__->fields).m21 = fVar19;
    (__return_storage_ptr__->fields).m31 = fVar20;
    fVar18 = (pUVar27->fields).m03;
    fVar19 = (pUVar27->fields).m13;
    fVar20 = (pUVar27->fields).m23;
    fVar25 = (pUVar27->fields).m33;
    (__return_storage_ptr__->fields).m02 = fVar21;
    (__return_storage_ptr__->fields).m12 = fVar22;
    (__return_storage_ptr__->fields).m22 = fVar23;
    (__return_storage_ptr__->fields).m32 = fVar24;
    (__return_storage_ptr__->fields).m03 = fVar18;
    (__return_storage_ptr__->fields).m13 = fVar19;
    (__return_storage_ptr__->fields).m23 = fVar20;
    (__return_storage_ptr__->fields).m33 = fVar25;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar27 = (UnityEngine_Matrix4x4_o *)(*pcVar1)();
  return pUVar27;
}


// RVA 0x6dcff0


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__sprite2mesh
               (UnityEngine_Sprite_o *sprite,UnityEngine_Mesh_o *mesh,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  int32_t valuesLength;
  int32_t length;
  UnityEngine_Vector2_array *pUVar6;
  UnityEngine_Vector3_array *value;
  System_UInt16_array *pSVar7;
  System_Array_o *values;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined *puVar11;
  
  if ((sprite != (UnityEngine_Sprite_o *)0x0) &&
     (pUVar6 = UnityEngine_Sprite__get_vertices(sprite),
     pUVar6 != (UnityEngine_Vector2_array *)0x0)) {
    iVar1 = (int)pUVar6->max_length;
    value = (UnityEngine_Vector3_array *)func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,iVar1);
    uVar8 = 0;
    if (0 < iVar1) {
      do {
        if ((uint)pUVar6->max_length <= uVar8) goto code_r0x0001806dd171;
        if (value == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001806dd16b;
        if ((uint)value->max_length <= uVar8) goto code_r0x0001806dd171;
        uVar10 = uVar8 + 1;
        fVar2 = pUVar6->m_Items[uVar8].fields.x;
        value->m_Items[uVar8].fields.y = pUVar6->m_Items[uVar8].fields.y;
        value->m_Items[uVar8].fields.x = fVar2;
        value->m_Items[uVar8].fields.z = 0.0;
        uVar8 = uVar10;
      } while ((int)uVar10 < iVar1);
    }
    if (mesh != (UnityEngine_Mesh_o *)0x0) {
      UnityEngine_Mesh__set_vertices(mesh,value);
      pUVar6 = UnityEngine_Sprite__get_uv(sprite);
      UnityEngine_Mesh__set_uv(mesh,pUVar6);
      pSVar7 = UnityEngine_Sprite__get_triangles(sprite);
      if (pSVar7 != (System_UInt16_array *)0x0) {
        iVar1 = (int)pSVar7->max_length;
        puVar11 = &UNK_1806dd110;
        values = (System_Array_o *)func_0x00018044ee90(int___TypeInfo,iVar1);
        uVar9 = 0;
        if (0 < iVar1) {
          do {
            uVar8 = (uint)uVar9;
            if ((uint)pSVar7->max_length <= uVar8) {
code_r0x0001806dd171:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            if (values == (System_Array_o *)0x0) goto code_r0x0001806dd16b;
            if (*(uint *)&values[1].monitor <= uVar8) goto code_r0x0001806dd171;
            *(uint *)((longlong)&values[2].klass + uVar9 * 4) = (uint)pSVar7->m_Items[uVar9];
            uVar9 = (ulonglong)(uVar8 + 1);
          } while ((int)(uVar8 + 1) < iVar1);
        }
        if (mesh == (UnityEngine_Mesh_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar3 = (mesh->fields).super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)mesh);
        }
        if (pcRam0000000184bf26a0 == (code *)0x0) {
          pcRam0000000184bf26a0 = (code *)FUN_18044fe30(&UNK_183ac96e0);
        }
        cVar5 = (*pcRam0000000184bf26a0)(lVar3);
        if (cVar5 != '\0') {
          valuesLength = UnityEngine_NoAllocHelpers__SafeLength(values);
          length = UnityEngine_NoAllocHelpers__SafeLength(values);
          UnityEngine_Mesh__CheckIndicesArrayRange(mesh,valuesLength,0,length);
          lVar3 = (mesh->fields).super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)mesh);
          }
          if (pcRam0000000184bf2668 == (code *)0x0) {
            pcRam0000000184bf2668 = (code *)FUN_18044fe30(&UNK_183ac91e0);
          }
          (*pcRam0000000184bf2668)
                    (lVar3,0xffffffff,0,1,values,(ulonglong)puVar11 & 0xffffffff00000000,length,1,0,
                     0);
          return;
        }
        UnityEngine_Mesh__PrintErrorCantAccessIndices(mesh);
        return;
      }
    }
  }
code_r0x0001806dd16b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dac70


UnityEngine_AI_NavMeshBuildSource_o *
NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__BoxBoundSource
          (UnityEngine_AI_NavMeshBuildSource_o *__return_storage_ptr__,
          UnityEngine_Bounds_o *localBounds,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Matrix4x4_o *pUVar3;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Matrix4x4_Fields UStack_88;
  UnityEngine_Matrix4x4_o UStack_48;
  
  (__return_storage_ptr__->fields).m_Transform.fields.m00 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m10 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m20 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m30 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m01 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m11 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m21 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m31 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m02 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m12 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m22 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m32 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m03 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m13 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m23 = 0.0;
  (__return_storage_ptr__->fields).m_Transform.fields.m33 = 0.0;
  (__return_storage_ptr__->fields).m_Size.fields.x = 0.0;
  (__return_storage_ptr__->fields).m_Size.fields.y = 0.0;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Size.fields.z = 0;
  (__return_storage_ptr__->fields).m_Area = 0;
  (__return_storage_ptr__->fields).m_InstanceID = 0;
  (__return_storage_ptr__->fields).m_ComponentID = 0;
  (__return_storage_ptr__->fields).m_GenerateLinks = 0;
  UStack_98.x = (localBounds->fields).m_Center.fields.x;
  UStack_98.y = (localBounds->fields).m_Center.fields.y;
  UStack_98.z = (localBounds->fields).m_Center.fields.z;
  pUVar3 = UnityEngine_Matrix4x4__Translate
                     (&UStack_48,(UnityEngine_Vector3_o *)&UStack_98);
  UStack_88.m00 = (pUVar3->fields).m00;
  UStack_88.m10 = (pUVar3->fields).m10;
  UStack_88.m20 = (pUVar3->fields).m20;
  UStack_88.m30 = (pUVar3->fields).m30;
  UStack_88.m01 = (pUVar3->fields).m01;
  UStack_88.m11 = (pUVar3->fields).m11;
  UStack_88.m21 = (pUVar3->fields).m21;
  UStack_88.m31 = (pUVar3->fields).m31;
  UStack_88.m02 = (pUVar3->fields).m02;
  UStack_88.m12 = (pUVar3->fields).m12;
  UStack_88.m22 = (pUVar3->fields).m22;
  UStack_88.m32 = (pUVar3->fields).m32;
  UStack_88.m03 = (pUVar3->fields).m03;
  UStack_88.m13 = (pUVar3->fields).m13;
  UStack_88.m23 = (pUVar3->fields).m23;
  UStack_88.m33 = (pUVar3->fields).m33;
  UnityEngine_AI_NavMeshBuildSource__set_transform
            (__return_storage_ptr__,(UnityEngine_Matrix4x4_o *)&UStack_88);
  IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
            ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)__return_storage_ptr__,2);
  fVar1 = (localBounds->fields).m_Extents.fields.x;
  fVar2 = (localBounds->fields).m_Extents.fields.y;
  UStack_98.z = (localBounds->fields).m_Extents.fields.z;
  UStack_98.z = UStack_98.z + UStack_98.z;
  UStack_98.y = fVar2 + fVar2;
  UStack_98.x = fVar1 + fVar1;
  UnityEngine_AI_NavMeshBuildSource__set_size
            (__return_storage_ptr__,(UnityEngine_Vector3_o *)&UStack_98);
  ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
            (__return_storage_ptr__,0);
  return __return_storage_ptr__;
}


// RVA 0x6dcf60


void NavMeshPlus_Extensions_NavMeshBuilder2d_EIC___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_StaticFields *pNVar3;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<NavMeshModifier>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this,300,_Method_System_Collections_Generic_List<NavMeshModifier>__ctor__);
  NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->static_fields->_reusableModifiers =
       (System_Collections_Generic_List_NavMeshModifier__o *)__this;
  pNVar3 = NavMeshPlus_Extensions_NavMeshBuilder2d_EIC_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pNVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pNVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


