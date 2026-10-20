// RVA 0x203ddb0


System_Collections_Generic_List_MMGeometry_MMEdge__o *
MoreMountains_Tools_MMGeometry__GetEdges(System_Int32_array *indices,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  uint uVar5;
  MoreMountains_Tools_MMGeometry_MMEdge_array *pMVar6;
  code *pcVar7;
  longlong lVar8;
  System_Collections_Generic_List_MMGeometry_MMEdge__o *pSVar9;
  uint uVar10;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_78;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_68;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_58;
  int32_t iStack_48;
  int32_t iStack_44;
  int32_t iStack_38;
  int32_t iStack_34;
  int32_t iStack_28;
  int32_t iStack_24;
  
  pSVar9 = (System_Collections_Generic_List_MMGeometry_MMEdge__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMGeometry_MMEdge>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
             _Method_System_Collections_Generic_List<MMGeometry_MMEdge>__ctor__);
  if (indices != (System_Int32_array *)0x0) {
    uVar10 = 0;
    do {
      lVar8 = _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_Add__;
      if ((int)indices->max_length <= (int)uVar10) {
        return pSVar9;
      }
      if ((((uint)indices->max_length <= uVar10) || ((uint)indices->max_length <= uVar10 + 1)) ||
         ((uint)indices->max_length <= uVar10 + 2)) {
code_r0x00018203e033:
        FUN_18044fdb0();
        pcVar7 = (code *)swi(3);
        pSVar9 = (System_Collections_Generic_List_MMGeometry_MMEdge__o *)(*pcVar7)();
        return pSVar9;
      }
      if (pSVar9 == (System_Collections_Generic_List_MMGeometry_MMEdge__o *)0x0) break;
      iVar2 = indices->m_Items[(longlong)(int)uVar10 + 2];
      iVar3 = indices->m_Items[(longlong)(int)uVar10 + 1];
      pMVar6 = (pSVar9->fields)._items;
      iVar4 = indices->m_Items[(int)uVar10];
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (pMVar6 == (MoreMountains_Tools_MMGeometry_MMEdge_array *)0x0) break;
      uVar5 = (pSVar9->fields)._size;
      if (uVar5 < (uint)pMVar6->max_length) {
        (pSVar9->fields)._size = uVar5 + 1;
        if ((uint)pMVar6->max_length <= uVar5) goto code_r0x00018203e033;
        pMVar6->m_Items[(int)uVar5].fields.Vertice1 = iVar4;
        pMVar6->m_Items[(int)uVar5].fields.Vertice2 = iVar3;
        pMVar6->m_Items[(int)uVar5].fields.TriangleIndex = uVar10;
        iStack_48 = iVar4;
        iStack_44 = iVar3;
      }
      else {
        UStack_78.fields.x = iVar4;
        UStack_78.fields.y = iVar3;
        UStack_78.fields.z = uVar10;
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                  ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar9,
                   &UStack_78,
                   *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
                  );
      }
      lVar8 = _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_Add__;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      pMVar6 = (pSVar9->fields)._items;
      if (pMVar6 == (MoreMountains_Tools_MMGeometry_MMEdge_array *)0x0) break;
      uVar5 = (pSVar9->fields)._size;
      if (uVar5 < (uint)pMVar6->max_length) {
        (pSVar9->fields)._size = uVar5 + 1;
        if ((uint)pMVar6->max_length <= uVar5) goto code_r0x00018203e033;
        pMVar6->m_Items[(int)uVar5].fields.Vertice1 = iVar3;
        pMVar6->m_Items[(int)uVar5].fields.Vertice2 = iVar2;
        pMVar6->m_Items[(int)uVar5].fields.TriangleIndex = uVar10;
        iStack_38 = iVar3;
        iStack_34 = iVar2;
      }
      else {
        UStack_68.fields.x = iVar3;
        UStack_68.fields.y = iVar2;
        UStack_68.fields.z = uVar10;
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                  ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar9,
                   &UStack_68,
                   *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
                  );
      }
      lVar8 = _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_Add__;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      pMVar6 = (pSVar9->fields)._items;
      if (pMVar6 == (MoreMountains_Tools_MMGeometry_MMEdge_array *)0x0) break;
      uVar5 = (pSVar9->fields)._size;
      if (uVar5 < (uint)pMVar6->max_length) {
        (pSVar9->fields)._size = uVar5 + 1;
        if ((uint)pMVar6->max_length <= uVar5) goto code_r0x00018203e033;
        pMVar6->m_Items[(int)uVar5].fields.Vertice1 = iVar2;
        pMVar6->m_Items[(int)uVar5].fields.Vertice2 = iVar4;
        pMVar6->m_Items[(int)uVar5].fields.TriangleIndex = uVar10;
        uVar10 = uVar10 + 3;
        iStack_28 = iVar2;
        iStack_24 = iVar4;
      }
      else {
        UStack_58.fields.x = iVar2;
        UStack_58.fields.y = iVar4;
        UStack_58.fields.z = uVar10;
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                  ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar9,
                   &UStack_58,
                   *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
                  );
        uVar10 = uVar10 + 3;
      }
    } while( true );
  }
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pSVar9 = (System_Collections_Generic_List_MMGeometry_MMEdge__o *)(*pcVar7)();
  return pSVar9;
}


// RVA 0x203dc40


System_Collections_Generic_List_MMGeometry_MMEdge__o *
MoreMountains_Tools_MMGeometry__FindBoundary
          (System_Collections_Generic_List_MMGeometry_MMEdge__o *edges,MethodInfo *method)

{
  code *pcVar1;
  int index;
  int iVar2;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_Collections_Generic_List_MMGeometry_MMEdge__o *pSVar3;
  int index_00;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_48;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_38;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_28;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_18;
  
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMGeometry_MMEdge>_TypeInfo);
  System_Collections_Generic_List<MMGeometry_MMEdge>___ctor
            ((System_Collections_Generic_List_MMGeometry_MMEdge__o *)__this,
             (System_Collections_Generic_IEnumerable_T__o *)edges,
             _Method_System_Collections_Generic_List<MMGeometry_MMEdge>__ctor__);
  if (__this == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_Collections_Generic_List_MMGeometry_MMEdge__o *)(*pcVar1)();
    return pSVar3;
  }
  index = this->_size;
  do {
    iVar2 = index;
    index = iVar2 + -1;
    if (index < 1) {
      return (System_Collections_Generic_List_MMGeometry_MMEdge__o *)__this;
    }
    index_00 = iVar2 + -2;
    do {
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                (&UStack_38,
                 (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)__this,index,
                 _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_get_Item__);
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                (&UStack_48,
                 (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)__this,
                 index_00,_Method_System_Collections_Generic_List<MMGeometry_MMEdge>_get_Item__);
      if (UStack_38.fields.x == UStack_48.fields.y) {
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                  (&UStack_18,
                   (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)__this,index
                   ,_Method_System_Collections_Generic_List<MMGeometry_MMEdge>_get_Item__);
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                  (&UStack_28,
                   (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)__this,
                   index_00,_Method_System_Collections_Generic_List<MMGeometry_MMEdge>_get_Item__);
        if (UStack_18.fields.y == UStack_28.fields.x) {
          System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                    (__this,index,
                     _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_RemoveAt__);
          System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                    (__this,index_00,
                     _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_RemoveAt__);
          index = iVar2 + -2;
          break;
        }
      }
      index_00 = index_00 + -1;
    } while (-1 < index_00);
  } while( true );
}


// RVA 0x203e040


System_Collections_Generic_List_MMGeometry_MMEdge__o *
MoreMountains_Tools_MMGeometry__SortEdges
          (System_Collections_Generic_List_MMGeometry_MMEdge__o *edges,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_Collections_Generic_List_MMGeometry_MMEdge__o *pSVar4;
  int index;
  int index_00;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_Fields UStack_58;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_Fields UStack_48;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_38;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_28;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_18;
  
  pSVar4 = (System_Collections_Generic_List_MMGeometry_MMEdge__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMGeometry_MMEdge>_TypeInfo);
  System_Collections_Generic_List<MMGeometry_MMEdge>___ctor
            (pSVar4,(System_Collections_Generic_IEnumerable_T__o *)edges,
             _Method_System_Collections_Generic_List<MMGeometry_MMEdge>__ctor__);
  if (pSVar4 == (System_Collections_Generic_List_MMGeometry_MMEdge__o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_MMGeometry_MMEdge__o *)(*pcVar1)();
    return pSVar4;
  }
  index_00 = 0;
  do {
    while( true ) {
      if ((pSVar4->fields)._size + -2 <= index_00) {
        return pSVar4;
      }
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                (&UStack_18,
                 (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar4,
                 index_00,_Method_System_Collections_Generic_List<MMGeometry_MMEdge>_get_Item__);
      iVar3 = UStack_18.fields.y;
      index = index_00 + 1;
      if (index < (pSVar4->fields)._size) break;
code_r0x00018203e1bb:
      index_00 = index_00 + 1;
    }
    do {
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                (&UStack_38,
                 (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar4,index,
                 _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_get_Item__);
      iVar2 = UStack_38.fields.x;
      if (iVar3 == UStack_38.fields.x) {
        if (index != index_00 + 1) {
          System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                    ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_58,
                     (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar4,
                     index_00 + 1,
                     _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_get_Item__);
          UStack_48.x = UStack_58.x;
          UStack_48.y = UStack_58.y;
          UStack_48.z = UStack_58.z;
          System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__set_Item
                    ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar4,
                     index,(UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_48,
                     _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_set_Item__);
          UStack_28.fields.y = UStack_38.fields.y;
          UStack_28.fields.z = UStack_38.fields.z;
          UStack_28.fields.x = iVar2;
          System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__set_Item
                    ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar4,
                     index_00 + 1,&UStack_28,
                     _Method_System_Collections_Generic_List<MMGeometry_MMEdge>_set_Item__);
        }
        goto code_r0x00018203e1bb;
      }
      index = index + 1;
    } while (index < (pSVar4->fields)._size);
    index_00 = index_00 + 1;
  } while( true );
}


