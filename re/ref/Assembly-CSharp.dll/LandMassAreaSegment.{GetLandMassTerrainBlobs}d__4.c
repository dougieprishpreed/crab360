// RVA 0x63d130


bool World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4__MoveNext
               (World_MapGeneration_TerraformTerrain_LandMassAreaSegment__GetLandMassTerrainBlobs_d__4_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *pWVar3;
  code *pcVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Vector2Int_Fields UStack_18;
  
  pWVar3 = this->__4__this;
  iVar6 = this->__1__state;
  if (iVar6 == 0) {
    this->__1__state = -1;
    if (pWVar3 == (World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *)0x0) {
code_r0x00018063d1f8:
      FUN_18044fdc0(__this,method);
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    iVar7 = (pWVar3->fields)._bounds.fields.Position.fields.m_X -
            (pWVar3->fields)._bounds.fields.Size.fields.m_X / 2;
    this->_xEnd_5__2 = (pWVar3->fields)._bounds.fields.Size.fields.m_X + iVar7;
    iVar6 = (pWVar3->fields)._bounds.fields.Position.fields.m_Y -
            (pWVar3->fields)._bounds.fields.Size.fields.m_Y / 2;
    this->_yStart_5__3 = iVar6;
    this->_yEnd_5__4 = iVar6 + (pWVar3->fields)._bounds.fields.Size.fields.m_Y;
    while (this->_x_5__5 = iVar7, iVar7 <= this->_xEnd_5__2) {
      this->_y_5__6 = this->_yStart_5__3;
code_r0x00018063d1a0:
      UStack_18.m_X = this->_x_5__5;
      method = (MethodInfo *)(ulonglong)(uint)UStack_18.m_X;
      if (this->_y_5__6 <= this->_yEnd_5__4) {
        if (pWVar3 != (World_MapGeneration_TerraformTerrain_LandMassAreaSegment_o *)0x0) {
          iVar2 = (pWVar3->fields)._terrainType;
          UStack_18.m_Y = this->_y_5__6;
          this->__2__current.fields._offset.fields = UStack_18;
          this->__2__current.fields._terrainType = iVar2;
          this->__1__state = 1;
          return true;
        }
        goto code_r0x00018063d1f8;
      }
      iVar7 = UStack_18.m_X + 1;
    }
  }
  else if (iVar6 == 1) {
    piVar1 = &this->_y_5__6;
    *piVar1 = *piVar1 + 1;
    this->__1__state = -1;
    goto code_r0x00018063d1a0;
  }
  return false;
}


// RVA 0x63d2a0


void World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4__System_Collections_IEnumerator_Reset
               (World_MapGeneration_TerraformTerrain_LandMassAreaSegment__GetLandMassTerrainBlobs_d__4_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x63d2e0


Il2CppObject *
World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4__System_Collections_IEnumerator_get_Current
          (World_MapGeneration_TerraformTerrain_LandMassAreaSegment__GetLandMassTerrainBlobs_d__4_o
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


// RVA 0x63d200


System_Collections_IEnumerator_o *
World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4__System_Collections_Generic_IEnumerable<World_MapGeneration_TerraformTerrain_LandMassTerrainBlob>_GetEnumerator
          (World_MapGeneration_TerraformTerrain_LandMassAreaSegment__GetLandMassTerrainBlobs_d__4_o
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
                                 World_MapGeneration_TerraformTerrain_LandMassAreaSegment_<GetLandMassTerrainBlobs>d__4_TypeInfo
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


