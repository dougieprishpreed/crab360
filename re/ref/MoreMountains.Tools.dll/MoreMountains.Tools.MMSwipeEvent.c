// RVA 0x201c0c0


void MoreMountains_Tools_MMSwipeEvent___ctor
               (MoreMountains_Tools_MMSwipeEvent_o *__this,int32_t direction,float angle,
               float length,UnityEngine_Vector2_o origin,UnityEngine_Vector2_o destination,
               float swipeDuration,MethodInfo *method)

{
  this->SwipeOrigin.fields = origin.fields;
  this->SwipeDuration = swipeDuration;
  this->SwipeAngle = angle;
  this->SwipeLength = length;
  this->SwipeDirection = direction;
  this->SwipeDestination.fields = destination.fields;
  return;
}


// RVA 0x201bf80


void MoreMountains_Tools_MMSwipeEvent__Trigger
               (int32_t direction,float angle,float length,UnityEngine_Vector2_o origin,
               UnityEngine_Vector2_o destination,float swipeDuration,MethodInfo *method)

{
  MoreMountains_Tools_MMSwipeEvent_StaticFields *pMVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  MoreMountains_Tools_MMSwipeEvent_Fields aMStack_58 [2];
  
  (MoreMountains_Tools_MMSwipeEvent_TypeInfo->static_fields->e).fields.SwipeDirection = direction;
  (MoreMountains_Tools_MMSwipeEvent_TypeInfo->static_fields->e).fields.SwipeAngle = angle;
  (MoreMountains_Tools_MMSwipeEvent_TypeInfo->static_fields->e).fields.SwipeLength = length;
  (MoreMountains_Tools_MMSwipeEvent_TypeInfo->static_fields->e).fields.SwipeOrigin.fields =
       origin.fields;
  (MoreMountains_Tools_MMSwipeEvent_TypeInfo->static_fields->e).fields.SwipeDestination.fields =
       destination.fields;
  (MoreMountains_Tools_MMSwipeEvent_TypeInfo->static_fields->e).fields.SwipeDuration = swipeDuration
  ;
  pMVar1 = MoreMountains_Tools_MMSwipeEvent_TypeInfo->static_fields;
  uVar2._0_4_ = (pMVar1->e).fields.SwipeDirection;
  uVar2._4_4_ = (pMVar1->e).fields.SwipeAngle;
  uVar3._0_4_ = (pMVar1->e).fields.SwipeLength;
  uVar3._4_4_ = (pMVar1->e).fields.SwipeOrigin.fields.x;
  uVar4 = *(undefined8 *)&(pMVar1->e).fields.SwipeOrigin.fields.y;
  uVar5 = *(undefined8 *)&(pMVar1->e).fields.SwipeDestination.fields.y;
  aMStack_58[0]._0_8_ = uVar2;
  aMStack_58[0]._8_8_ = uVar3;
  aMStack_58[0]._16_8_ = uVar4;
  aMStack_58[0]._24_8_ = uVar5;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMFadeInEvent>
            ((MoreMountains_Tools_MMSwipeEvent_o *)aMStack_58,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSwipeEvent>__);
  return;
}


