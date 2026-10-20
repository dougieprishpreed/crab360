// RVA 0x2029b80


void MoreMountains_Tools_MMFadeOutEvent__Trigger
               (float duration,MoreMountains_Tools_MMTweenType_o *tween,int32_t id,
               bool ignoreTimeScale,UnityEngine_Vector3_o *worldPosition,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMFadeOutEvent_StaticFields *pMVar2;
  MoreMountains_Tools_MMFadeOutEvent_o *pMVar3;
  float fVar4;
  undefined1 auStack_48 [64];
  
  (MoreMountains_Tools_MMFadeOutEvent_TypeInfo->static_fields->e).fields.ID = id;
  (MoreMountains_Tools_MMFadeOutEvent_TypeInfo->static_fields->e).fields.Duration = duration;
  (MoreMountains_Tools_MMFadeOutEvent_TypeInfo->static_fields->e).fields.Curve = tween;
  func_0x00018044ee10(&(MoreMountains_Tools_MMFadeOutEvent_TypeInfo->static_fields->e).fields.Curve,
                      tween);
  (MoreMountains_Tools_MMFadeOutEvent_TypeInfo->static_fields->e).fields.IgnoreTimeScale =
       ignoreTimeScale;
  pMVar2 = MoreMountains_Tools_MMFadeOutEvent_TypeInfo->static_fields;
  fVar4 = (worldPosition->fields).y;
  fVar1 = (worldPosition->fields).z;
  pMVar3 = &pMVar2->e;
  (pMVar3->fields).WorldPosition.fields.x = (worldPosition->fields).x;
  (pMVar3->fields).WorldPosition.fields.y = fVar4;
  (pMVar2->e).fields.WorldPosition.fields.z = fVar1;
  pMVar2 = MoreMountains_Tools_MMFadeOutEvent_TypeInfo->static_fields;
  auStack_48._0_4_ = (pMVar2->e).fields.ID;
  auStack_48._4_4_ = (pMVar2->e).fields.Duration;
  auStack_48._8_8_ = (pMVar2->e).fields.Curve;
  auStack_48._16_8_ = *(undefined8 *)&(pMVar2->e).fields.IgnoreTimeScale;
  auStack_48._24_4_ = (pMVar2->e).fields.WorldPosition.fields.y;
  auStack_48._28_4_ = (pMVar2->e).fields.WorldPosition.fields.z;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMFadeInEvent>
            ((MoreMountains_Tools_MMSwipeEvent_o *)auStack_48,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMFadeOutEvent>__);
  return;
}


