// RVA 0x20f0360


MoreMountains_TopDownEngine_IGuiManager_o *
MoreMountains_TopDownEngine_IGuiManager__get_Instance(MethodInfo *method)

{
  return MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x20f03a0


void MoreMountains_TopDownEngine_IGuiManager__set_Instance
               (MoreMountains_TopDownEngine_IGuiManager_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_IGuiManager_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField = value
  ;
  pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20f0320


bool MoreMountains_TopDownEngine_IGuiManager__get_HasInstance(MethodInfo *method)

{
  return MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField
         != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0;
}


