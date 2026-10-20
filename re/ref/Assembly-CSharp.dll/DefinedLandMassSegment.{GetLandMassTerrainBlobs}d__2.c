// RVA 0x63cef0


bool World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2__MoveNext
               (World_MapGeneration_TerraformTerrain_DefinedLandMassSegment__GetLandMassTerrainBlobs_d__2_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_o *pWVar3;
  System_Collections_Generic_List_LandMassTerrainBlob__o *pSVar4;
  UnityEngine_Vector2Int_Fields UVar5;
  code *pcVar6;
  UnityEngine_Vector2Int_Fields UVar7;
  undefined1 uVar8;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_18;
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->_i_5__2 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    piVar1 = &this->_i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  pWVar3 = this->__4__this;
  this->__1__state = -1;
  if ((pWVar3 != (World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_o *)0x0) &&
     (pSVar4 = (pWVar3->fields)._blobs,
     pSVar4 != (System_Collections_Generic_List_LandMassTerrainBlob__o *)0x0)) {
    if ((pSVar4->fields)._size <= this->_i_5__2) {
      return false;
    }
    System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
              (&UStack_18,
               (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
               (pWVar3->fields)._blobs,this->_i_5__2,
               _Method_System_Collections_Generic_List<LandMassTerrainBlob>_get_Item__);
    UVar5 = (pWVar3->fields)._landMassCentralOffset.fields;
    UVar7.m_Y = UStack_18.fields.y + UVar5.m_Y;
    UVar7.m_X = UStack_18.fields.x + UVar5.m_X;
    this->__2__current.fields._offset.fields = UVar7;
    this->__2__current.fields._terrainType = UStack_18.fields.z;
    this->__1__state = 1;
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x63d080


UnityEngine_Vector3_o *
General_RarityMapping_<GetEnumerableItems>d__7<AttackDamageDataWrapper>__System_Collections_Generic_IEnumerator<System_Collections_Generic_KeyValuePair<General_ERarity_T>>_get_Current
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPathMovement__GetPathEnumerator_d__48_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->__2__current.fields.z;
  fVar2 = this->__2__current.fields.y;
  (__return_storage_ptr__->fields).x = this->__2__current.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x63d0a0


void World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2__System_Collections_IEnumerator_Reset
               (World_MapGeneration_TerraformTerrain_DefinedLandMassSegment__GetLandMassTerrainBlobs_d__2_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x63d0e0


Il2CppObject *
World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2__System_Collections_IEnumerator_get_Current
          (World_MapGeneration_TerraformTerrain_DefinedLandMassSegment__GetLandMassTerrainBlobs_d__2_o
           *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  UnityEngine_Vector2Int_Fields UStack_18;
  int32_t iStack_10;
  
  UStack_18 = this->__2__current.fields._offset.fields;
  iStack_10 = this->__2__current.fields._terrainType;
  pIVar1 = (Il2CppObject *)
           func_0x00018044ede0(World_MapGeneration_TerraformTerrain_LandMassTerrainBlob_TypeInfo,
                               &UStack_18);
  return pIVar1;
}


// RVA 0x63cfe0


System_Collections_IEnumerator_o *
World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2__System_Collections_Generic_IEnumerable<World_MapGeneration_TerraformTerrain_LandMassTerrainBlob>_GetEnumerato
          (World_MapGeneration_TerraformTerrain_DefinedLandMassSegment__GetLandMassTerrainBlobs_d__2_o
           *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (this->__1__state == -2) {
    iVar1 = this->__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId();
    if (iVar1 == iVar2) {
      this->__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_MapGeneration_TerraformTerrain_DefinedLandMassSegment_<GetLandMassTerrainBlobs>d__2_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)&__this_00[2].klass = iVar2;
  __this_00[2].monitor = this->__4__this;
  func_0x00018044ee10(&__this_00[2].monitor);
  return __this_00;
}


