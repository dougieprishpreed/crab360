// RVA 0x20299a0


void MoreMountains_Tools_MMFadeEvent___ctor
               (MoreMountains_Tools_MMFadeEvent_o *__this,float duration,float targetAlpha,
               MoreMountains_Tools_MMTweenType_o *tween,int32_t id,bool ignoreTimeScale,
               UnityEngine_Vector3_o *worldPosition,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  this->ID = id;
  this->Duration = duration;
  this->TargetAlpha = targetAlpha;
  this->Curve = tween;
  func_0x00018044ee10(&this->Curve,tween);
  this->IgnoreTimeScale = ignoreTimeScale;
  fVar2 = (worldPosition->fields).y;
  fVar1 = (worldPosition->fields).z;
  this->WorldPosition.fields.x = (worldPosition->fields).x;
  this->WorldPosition.fields.y = fVar2;
  this->WorldPosition.fields.z = fVar1;
  return;
}


// RVA 0x2029900


void MoreMountains_Tools_MMFadeEvent__Trigger(float duration,float targetAlpha,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this;
  UnityEngine_Vector3_Fields aUStack_38 [4];
  
  __this = (MoreMountains_Tools_MMTweenType_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this,4);
  aUStack_38[0].x = 0.0;
  aUStack_38[0].y = 0.0;
  aUStack_38[0].z = 0.0;
  MoreMountains_Tools_MMFadeEvent__Trigger
            (duration,targetAlpha,__this,0,true,(UnityEngine_Vector3_o *)aUStack_38);
  return;
}


// RVA 0x2029790


void MoreMountains_Tools_MMFadeEvent__Trigger
               (float duration,float targetAlpha,MoreMountains_Tools_MMTweenType_o *tween,int32_t id
               ,bool ignoreTimeScale,UnityEngine_Vector3_o *worldPosition,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMFadeEvent_StaticFields *pMVar2;
  MoreMountains_Tools_MMFadeEvent_o *pMVar3;
  float fVar4;
  MoreMountains_Tools_MMFadeEvent_Fields aMStack_68 [2];
  
  (MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields->e).fields.ID = id;
  (MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields->e).fields.Duration = duration;
  (MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields->e).fields.TargetAlpha = targetAlpha;
  (MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields->e).fields.Curve = tween;
  func_0x00018044ee10(&(MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields->e).fields.Curve,
                      tween);
  (MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields->e).fields.IgnoreTimeScale =
       ignoreTimeScale;
  pMVar2 = MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields;
  fVar4 = (worldPosition->fields).y;
  fVar1 = (worldPosition->fields).z;
  pMVar3 = &pMVar2->e;
  (pMVar3->fields).WorldPosition.fields.x = (worldPosition->fields).x;
  (pMVar3->fields).WorldPosition.fields.y = fVar4;
  (pMVar2->e).fields.WorldPosition.fields.z = fVar1;
  pMVar2 = MoreMountains_Tools_MMFadeEvent_TypeInfo->static_fields;
  aMStack_68[0].ID = (pMVar2->e).fields.ID;
  aMStack_68[0].Duration = (pMVar2->e).fields.Duration;
  aMStack_68[0].TargetAlpha = (pMVar2->e).fields.TargetAlpha;
  aMStack_68[0]._12_4_ = *(undefined4 *)&(pMVar2->e).fields.field_0xc;
  aMStack_68[0].Curve = (pMVar2->e).fields.Curve;
  aMStack_68[0].IgnoreTimeScale = (pMVar2->e).fields.IgnoreTimeScale;
  aMStack_68[0]._25_3_ = *(undefined3 *)&(pMVar2->e).fields.field_0x19;
  aMStack_68[0].WorldPosition.fields.x = (pMVar2->e).fields.WorldPosition.fields.x;
  aMStack_68[0].WorldPosition.fields.y = (pMVar2->e).fields.WorldPosition.fields.y;
  aMStack_68[0].WorldPosition.fields.z = (pMVar2->e).fields.WorldPosition.fields.z;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMFadeEvent>
            ((MoreMountains_Tools_MMFadeEvent_o *)aMStack_68,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMFadeEvent>__);
  return;
}


