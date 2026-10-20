// RVA 0x2089300


void MoreMountains_Tools_MMSpriteMaskEvent___ctor
               (MoreMountains_Tools_MMSpriteMaskEvent_o *__this,int32_t eventType,
               UnityEngine_Vector2_o newPosition,UnityEngine_Vector2_o newSize,float duration,
               int32_t curve,MethodInfo *method)

{
  this->Duration = duration;
  this->EventType = eventType;
  this->NewPosition.fields = newPosition.fields;
  this->NewSize.fields = newSize.fields;
  this->Curve = curve;
  return;
}


// RVA 0x20891d0


void MoreMountains_Tools_MMSpriteMaskEvent__Trigger
               (int32_t eventType,UnityEngine_Vector2_o newPosition,UnityEngine_Vector2_o newSize,
               float duration,int32_t curve,MethodInfo *method)

{
  MoreMountains_Tools_MMSpriteMaskEvent_StaticFields *pMVar1;
  UnityEngine_Vector2_Fields UVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  MoreMountains_Tools_MMSpriteMaskEvent_Fields aMStack_58 [2];
  
  (MoreMountains_Tools_MMSpriteMaskEvent_TypeInfo->static_fields->e).fields.EventType = eventType;
  (MoreMountains_Tools_MMSpriteMaskEvent_TypeInfo->static_fields->e).fields.NewPosition.fields =
       newPosition.fields;
  (MoreMountains_Tools_MMSpriteMaskEvent_TypeInfo->static_fields->e).fields.NewSize.fields =
       newSize.fields;
  (MoreMountains_Tools_MMSpriteMaskEvent_TypeInfo->static_fields->e).fields.Duration = duration;
  (MoreMountains_Tools_MMSpriteMaskEvent_TypeInfo->static_fields->e).fields.Curve = curve;
  pMVar1 = MoreMountains_Tools_MMSpriteMaskEvent_TypeInfo->static_fields;
  aMStack_58[0].EventType = (pMVar1->e).fields.EventType;
  aMStack_58[0].NewPosition.fields.x = (pMVar1->e).fields.NewPosition.fields.x;
  aMStack_58[0].NewPosition.fields.y = (pMVar1->e).fields.NewPosition.fields.y;
  UVar2 = (pMVar1->e).fields.NewSize.fields;
  uVar3._0_4_ = (pMVar1->e).fields.Duration;
  uVar3._4_4_ = (pMVar1->e).fields.Curve;
  aMStack_58[0].NewSize.fields.x = UVar2.x;
  fVar4 = aMStack_58[0].NewSize.fields.x;
  aMStack_58[0].NewSize.fields.y = UVar2.y;
  fVar5 = aMStack_58[0].NewSize.fields.y;
  if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
    aMStack_58[0]._20_8_ = uVar3;
    func_0x00018044fe60();
  }
  aMStack_58[0].NewSize.fields.x = fVar4;
  aMStack_58[0].NewSize.fields.y = fVar5;
  aMStack_58[0]._20_8_ = uVar3;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMSpriteMaskEvent>
            ((MoreMountains_Tools_MMSpriteMaskEvent_o *)aMStack_58,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSpriteMaskEvent>__);
  return;
}


