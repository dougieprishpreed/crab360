// RVA 0x641070


void World_MapGeneration_MapElements_DecorativeMapElement_PersistentData___ctor
               (World_MapGeneration_MapElements_DecorativeMapElement_PersistentData_o *__this,
               UnityEngine_Transform_o *transform,int32_t decorativeMapElementType,
               int32_t decorativeMapElementColourIndex,MethodInfo *method)

{
  if (cRam0000000184bde082 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_MapGeneration_AMapElementPersistentData<DecorativeMapElement>__ctor__
                 );
    cRam0000000184bde082 = '\x01';
  }
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            ((World_MapGeneration_AMapElementPersistentData_TMapElement__o *)__this,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<DecorativeMapElement>__ctor__);
  this->_DecorativeMapElementType_k__BackingField = decorativeMapElementType;
  this->_DecorativeMapElementColourIndex_k__BackingField =
       decorativeMapElementColourIndex;
  return;
}


// RVA 0x640f60


World_MapGeneration_MapElements_DecorativeMapElement_o *
World_MapGeneration_MapElements_DecorativeMapElement_PersistentData__GetAssociatedPrefab
          (World_MapGeneration_MapElements_DecorativeMapElement_PersistentData_o *__this,
          MethodInfo *method)

{
  byte bVar1;
  int32_t key;
  World_MapGeneration_MapElements_MapElementsMappings_o *pWVar2;
  World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o
  *__this_00;
  Il2CppClass *pIVar3;
  World_MapGeneration_MapElements_DecorativeMapElement_c *pWVar4;
  code *pcVar5;
  GlobalGameDataHolder_o *pGVar6;
  World_MapGeneration_MapElements_DecorativeMapElement_o *pWVar7;
  Il2CppObject *apIStackX_18 [2];
  
  apIStackX_18[0] = (Il2CppObject *)0x0;
  pGVar6 = GlobalGameDataHolder__get_Instance();
  if ((pGVar6 != (GlobalGameDataHolder_o *)0x0) &&
     (pWVar2 = (pGVar6->fields)._mapElementsMappings,
     pWVar2 != (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0)) {
    key = this->_DecorativeMapElementType_k__BackingField;
    if (cRam0000000184bde089 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                   );
      cRam0000000184bde089 = '\x01';
    }
    __this_00 = (pWVar2->fields)._mapElementsMappings;
    if ((__this_00 !=
         (World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o *
         )0x0) &&
       (System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                   apIStackX_18,
                   _Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                  ), apIStackX_18[0] != (Il2CppObject *)0x0)) {
      pIVar3 = apIStackX_18[0][1].klass;
      if (pIVar3 == (Il2CppClass *)0x0) {
        return (World_MapGeneration_MapElements_DecorativeMapElement_o *)0x0;
      }
      pWVar4 = (World_MapGeneration_MapElements_DecorativeMapElement_c *)(pIVar3->_1).image;
      bVar1 = (World_MapGeneration_MapElements_DecorativeMapElement_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (pWVar4->_2).naturalAligment) &&
         ((pWVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_MapGeneration_MapElements_DecorativeMapElement_TypeInfo)) {
        return (World_MapGeneration_MapElements_DecorativeMapElement_o *)pIVar3;
      }
      return (World_MapGeneration_MapElements_DecorativeMapElement_o *)0x0;
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pWVar7 = (World_MapGeneration_MapElements_DecorativeMapElement_o *)(*pcVar5)();
  return pWVar7;
}


// RVA 0x640e40


void World_MapGeneration_MapElements_DecorativeMapElement_PersistentData__DoRegenerateMapElement
               (World_MapGeneration_MapElements_DecorativeMapElement_PersistentData_o *__this,
               World_MapGeneration_MapElements_DecorativeMapElement_o *mapElement,MethodInfo *method
               )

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
  
  if (mapElement != (World_MapGeneration_MapElements_DecorativeMapElement_o *)0x0) {
    if (__this != (World_MapGeneration_MapElements_DecorativeMapElement_PersistentData_o *)0x0) {
      uVar2 = this->_DecorativeMapElementColourIndex_k__BackingField;
      (mapElement->fields)._tintColourIndex = uVar2;
      if (uVar2 == 0xffffffff) {
        return;
      }
      pWVar3 = (mapElement->fields)._colourPalette;
      if ((pWVar3 != (World_MapGeneration_MapElements_DecorativeMapElementColourPalette_o *)0x0) &&
         (pSVar4 = (pWVar3->fields)._tints,
         pSVar4 != (System_Collections_Generic_List_DecorativeMapElementColourPalette_ColourSpawnData__o
                    *)0x0)) {
        pSVar5 = pSVar4->klass;
        __this_00 = (mapElement->fields)._spriteRenderer;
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
              goto code_r0x000180640ef4;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar1);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar4,
                               System_Collections_Generic_IReadOnlyList<DecorativeMapElementColourPalette_ColourSpawnData>_TypeInfo
                               ,0);
code_r0x000180640ef4:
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
  }
  /*NullRef*/ THROW();
  return;
}


