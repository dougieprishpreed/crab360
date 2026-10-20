// RVA 0x6410f0


bool World_MapGeneration_MapElements_DecorativeMapElement__get_CanAffectTutorialText
               (World_MapGeneration_MapElements_DecorativeMapElement_o *__this,MethodInfo *method)

{
  return this->_canTutorialTextAppearOnTop == false;
}


// RVA 0x641100


bool World_MapGeneration_MapElements_DecorativeMapElement__get_CanBeRemovedByBramble
               (Sirenix_OdinInspector_ButtonGroupAttribute_o *__this,MethodInfo *method)

{
  return this->_HasDefinedButtonAlignment_k__BackingField;
}


// RVA 0x640e30


void World_MapGeneration_MapElements_DecorativeMapElement__OnReturnedBackToSpawningPool
               (World_MapGeneration_MapElements_DecorativeMapElement_o *__this,MethodInfo *method)

{
  this->_tintColourIndex = -1;
  return;
}


// RVA 0x640d10


void World_MapGeneration_MapElements_DecorativeMapElement__OnPulledFromSpawningPool
               (World_MapGeneration_MapElements_DecorativeMapElement_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapElements_DecorativeMapElementColourPalette_o *pWVar1;
  System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__o
  *weightedChances;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIStack_18;
  void *pvStack_10;
  
  if (cRam0000000184bde07e == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<DecorativeMapElementColourPalette_ColourSpawnData>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<DecorativeMapElementColourPalette_ColourSpawnData>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde07e = '\x01';
  }
  pWVar1 = this->_colourPalette;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pWVar1 = this->_colourPalette;
    if ((pWVar1 == (World_MapGeneration_MapElements_DecorativeMapElementColourPalette_o *)0x0) ||
       (weightedChances = (pWVar1->fields)._tints,
       weightedChances ==
       (System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__o *)0x0))
    {
code_r0x000180640e25:
      /*NullRef*/ THROW();
      return;
    }
    iVar4 = FUN_180003600(0,
                          System_Collections_Generic_IReadOnlyCollection<DecorativeMapElementColourPalette_ColourSpawnData>_TypeInfo
                          ,weightedChances);
    if (0 < iVar4) {
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
      }
      pIVar5 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<object>
                         ((System_Collections_Generic_IReadOnlyList_TWeightedChance__o *)
                          weightedChances,
                          (SeededRandom_IRandomFloatProvider_o *)
                          Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom,
                          &this->_tintColourIndex,
                          _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<DecorativeMapElementColourPalette_ColourSpawnData>__
                         );
      if ((pIVar5 == (Il2CppObject *)0x0) ||
         (__this_00 = this->_spriteRenderer,
         __this_00 == (UnityEngine_SpriteRenderer_o *)0x0)) goto code_r0x000180640e25;
      pIStack_18 = pIVar5[1].klass;
      pvStack_10 = pIVar5[1].monitor;
      UnityEngine_SpriteRenderer__set_color
                (__this_00,(UnityEngine_Color_o *)&pIStack_18);
    }
  }
  return;
}


// RVA 0x640b70


World_MapGeneration_APersistentMapElementData_o *
World_MapGeneration_MapElements_DecorativeMapElement__GenerateMapElementData
          (World_MapGeneration_MapElements_DecorativeMapElement_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *transform;
  World_MapGeneration_AMapElementPersistentData_TMapElement__o *__this_00;
  
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  iVar1 = this->_mapElementType;
  iVar2 = this->_tintColourIndex;
  __this_00 = (World_MapGeneration_AMapElementPersistentData_TMapElement__o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapElements_DecorativeMapElement_PersistentData_TypeInfo
                                 );
  if (cRam0000000184bde082 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_MapGeneration_AMapElementPersistentData<DecorativeMapElement>__ctor__
                 );
    cRam0000000184bde082 = '\x01';
  }
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            (__this_00,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<DecorativeMapElement>__ctor__);
  *(int32_t *)&__this_00[1].klass = iVar1;
  *(int32_t *)((longlong)&__this_00[1].klass + 4) = iVar2;
  return (World_MapGeneration_APersistentMapElementData_o *)__this_00;
}


// RVA 0x640c00


void World_MapGeneration_MapElements_DecorativeMapElement__InitializeFromMapElementData
               (World_MapGeneration_MapElements_DecorativeMapElement_o *__this,
               World_MapGeneration_MapElements_DecorativeMapElement_PersistentData_o
               *mapElementPersistentData,MethodInfo *method)

{
  ushort uVar1;
  uint uVar2;
  World_MapGeneration_MapElements_DecorativeMapElementColourPalette_o *pWVar3;
  System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__o *pSVar4;
  System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__c *pSVar5;
  UnityEngine_SpriteRenderer_o *__this_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  VirtualInvokeData *pVVar8;
  longlong lVar9;
  ushort uVar10;
  UnityEngine_Color_Fields UStack_18;
  
  if (mapElementPersistentData !=
      (World_MapGeneration_MapElements_DecorativeMapElement_PersistentData_o *)0x0) {
    uVar2 = (mapElementPersistentData->fields)._DecorativeMapElementColourIndex_k__BackingField;
    this->_tintColourIndex = uVar2;
    if (uVar2 == 0xffffffff) {
      return;
    }
    pWVar3 = this->_colourPalette;
    if ((pWVar3 != (World_MapGeneration_MapElements_DecorativeMapElementColourPalette_o *)0x0) &&
       (pSVar4 = (pWVar3->fields)._tints,
       pSVar4 != (System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__o
                  *)0x0)) {
      pSVar5 = pSVar4->klass;
      __this_00 = this->_spriteRenderer;
      uVar1._0_1_ = (pSVar5->_2).rank;
      uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar6 = (pSVar5->_1).interfaceOffsets;
        uVar10 = 0;
        do {
          if (pIVar6[uVar10].interfaceType ==
              (Il2CppClass *)
              System_Collections_Generic_IReadOnlyList<DecorativeMapElementColourPalette_ColourSpawnData>_TypeInfo
             ) {
            pVVar8 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar10].offset;
            goto code_r0x000180640cb2;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar1);
      }
      pVVar8 = (VirtualInvokeData *)
               FUN_18044cf50(pSVar4,
                             System_Collections_Generic_IReadOnlyList<DecorativeMapElementColourPalette_ColourSpawnData>_TypeInfo
                             ,0);
code_r0x000180640cb2:
      lVar9 = (*pVVar8->methodPtr)(pSVar4,(ulonglong)uVar2);
      if ((lVar9 != 0) && (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
        UStack_18._0_8_ = *(undefined8 *)(lVar9 + 0x10);
        UStack_18._8_8_ = *(undefined8 *)(lVar9 + 0x18);
        UnityEngine_SpriteRenderer__set_color
                  (__this_00,(UnityEngine_Color_o *)&UStack_18);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6410d0


void World_MapGeneration_MapElements_DecorativeMapElement___ctor
               (World_MapGeneration_MapElements_DecorativeMapElement_o *__this,MethodInfo *method)

{
  this->_radiusOfObject = 1.0;
  this->_tintColourIndex = -1;
  return;
}


