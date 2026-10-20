// RVA 0x6254d0


int32_t World_MapGeneration_AMapElement__get_RegionState
                  (World_MapGeneration_AMapElement_o *__this,MethodInfo *method)

{
  World_MapGeneration_Regions_Region_o *pWVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pWVar1 = this->_AssociatedRegion_k__BackingField;
  if (pWVar1 != (World_MapGeneration_Regions_Region_o *)0x0) {
    return (pWVar1->fields)._RegionState_k__BackingField;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6254b0


void World_MapGeneration_AMapElement__OnDestroy
               (UnityEngine_Localization_SmartFormat_SmartFormatter_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_string__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_NotEmptyFormatterExtensionNames =
       (System_Collections_Generic_List_string__o *)0x0;
  ppSVar3 = &this->m_NotEmptyFormatterExtensionNames;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


