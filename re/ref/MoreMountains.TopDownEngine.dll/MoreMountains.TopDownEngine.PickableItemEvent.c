// RVA 0x20fa540


void MoreMountains_TopDownEngine_PickableItemEvent___ctor
               (MoreMountains_TopDownEngine_PickableItemEvent_o *__this,
               MoreMountains_TopDownEngine_PickableItem_o *pickedItem,
               UnityEngine_GameObject_o *picker,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->Picker = picker;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)__this >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)__this >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x20fa450


void MoreMountains_TopDownEngine_PickableItemEvent__Trigger
               (MoreMountains_TopDownEngine_PickableItem_o *pickedItem,
               UnityEngine_GameObject_o *picker,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUStack_28;
  MoreMountains_TopDownEngine_PickableItem_o *pMStack_20;
  
  (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.Picker = picker;
  func_0x00018044ee10(MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields,picker);
  (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.PickedItem =
       pickedItem;
  func_0x00018044ee10(&(MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).
                       fields.PickedItem,pickedItem);
  pUStack_28 = (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.
               Picker;
  pMStack_20 = (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.
               PickedItem;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pUStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<PickableItemEvent>__);
  return;
}


