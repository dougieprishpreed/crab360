// RVA 0x642b90


bool World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__Contains
               (int32_t caps,int32_t flags,MethodInfo *method)

{
  return (caps & flags) == flags;
}


// RVA 0x642ba0


UnityEngine_Vector2Int_o
World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
          (int32_t direction,MethodInfo *method)

{
  UnityEngine_Vector2Int_Fields UVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  iVar3 = 1;
  if ((direction & 8U) == 0) {
    if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    iVar2 = -(uint)((direction & 4U) != 0);
  }
  else {
    iVar2 = 1;
  }
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if ((direction & 1U) == 0) {
    if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    iVar3 = -(uint)((direction & 2U) != 0);
  }
  UVar1.m_Y = iVar3;
  UVar1.m_X = iVar2;
  return (UnityEngine_Vector2Int_o)UVar1;
}


// RVA 0x642c70


void World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_StaticFields *pWVar3;
  World_MapGeneration_CustomTiles_ESurroundingTilesDirection_array *array;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bde096 == '\0') {
    il2cpp_init_metadata(&World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_CustomTiles_ESurroundingTilesDirection___TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_42183E5ADFB18A57973908BE5A4B787B3F64F97CEB3ACAF48CF1158D21B71C9A
                 );
    cRam0000000184bde096 = '\x01';
  }
  array = (World_MapGeneration_CustomTiles_ESurroundingTilesDirection_array *)
          func_0x00018044ee90(World_MapGeneration_CustomTiles_ESurroundingTilesDirection___TypeInfo,
                              4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_42183E5ADFB18A57973908BE5A4B787B3F64F97CEB3ACAF48CF1158D21B71C9A
             );
  World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->static_fields->
  CardinalDirections = array;
  pWVar3 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


