// RVA 0x2088ef0


void System_Xml_XmlEventCache_XmlEvent__InitEvent
               (MoreMountains_TopDownEngine_MMCameraEvent_o *__this,int32_t eventType,
               MoreMountains_TopDownEngine_Character_o *targetCharacter,
               UnityEngine_Collider_o *bounds,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Character_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->EventType = eventType;
  this->TargetCharacter = targetCharacter;
  ppMVar3 = &this->TargetCharacter;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2088dd0


void MoreMountains_TopDownEngine_MMCameraEvent__Trigger
               (int32_t eventType,MoreMountains_TopDownEngine_Character_o *targetCharacter,
               UnityEngine_Collider_o *bounds,MethodInfo *method)

{
  MoreMountains_TopDownEngine_MMCameraEvent_StaticFields *pMVar1;
  undefined1 auStack_48 [16];
  MoreMountains_Tools_MMTweenType_o *pMStack_38;
  
  (MoreMountains_TopDownEngine_MMCameraEvent_TypeInfo->static_fields->e).fields.EventType =
       eventType;
  (MoreMountains_TopDownEngine_MMCameraEvent_TypeInfo->static_fields->e).fields.Bounds = bounds;
  func_0x00018044ee10(&(MoreMountains_TopDownEngine_MMCameraEvent_TypeInfo->static_fields->e).fields
                       .Bounds,bounds);
  (MoreMountains_TopDownEngine_MMCameraEvent_TypeInfo->static_fields->e).fields.TargetCharacter =
       targetCharacter;
  func_0x00018044ee10(&(MoreMountains_TopDownEngine_MMCameraEvent_TypeInfo->static_fields->e).fields
                       .TargetCharacter,targetCharacter);
  pMVar1 = MoreMountains_TopDownEngine_MMCameraEvent_TypeInfo->static_fields;
  auStack_48._0_4_ = (pMVar1->e).fields.EventType;
  auStack_48._4_4_ = *(int32_t *)&(pMVar1->e).fields.field_0x4;
  auStack_48._8_8_ = (pMVar1->e).fields.TargetCharacter;
  pMStack_38 = (MoreMountains_Tools_MMTweenType_o *)(pMVar1->e).fields.Bounds;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMSoundManagerTrackFadeEvent_o *)auStack_48,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMCameraEvent>__);
  return;
}


