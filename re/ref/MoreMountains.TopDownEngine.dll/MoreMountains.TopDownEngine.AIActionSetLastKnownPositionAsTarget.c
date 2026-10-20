// RVA 0x20804c0


void MoreMountains_TopDownEngine_AIActionSetLastKnownPositionAsTarget__Initialization
               (MoreMountains_TopDownEngine_AIActionSetLastKnownPositionAsTarget_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_Object_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  
  cVar2 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar2 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  __this_00 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00);
  if (__this_00 != (UnityEngine_Object_o *)0x0) {
    UnityEngine_Object__set_name
              (__this_00,_Str_AIActionSetLastKnownPositionAsTarget_target);
    pUVar3 = UnityEngine_GameObject__get_transform
                       ((UnityEngine_GameObject_o *)__this_00);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_parentInternal
                (pUVar3,(UnityEngine_Transform_o *)0x0);
      pUVar3 = UnityEngine_GameObject__get_transform
                         ((UnityEngine_GameObject_o *)__this_00);
      this->_targetTransform = pUVar3;
      func_0x00018044ee10(&this->_targetTransform,pUVar3);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2080590


void MoreMountains_TopDownEngine_AIActionSetLastKnownPositionAsTarget__PerformAction
               (MoreMountains_TopDownEngine_AIActionSetLastKnownPositionAsTarget_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_AIBrain_o *pMVar3;
  UnityEngine_Transform_o *__this_00;
  code *pcVar4;
  UnityEngine_Transform_o **ppUVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pMVar3 = this->super._brain;
  if ((pMVar3 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
     (__this_00 = this->_targetTransform, __this_00 != (UnityEngine_Transform_o *)0x0)) {
    UStack_18.x = (pMVar3->fields)._lastKnownTargetPosition.fields.x;
    UStack_18.y = (pMVar3->fields)._lastKnownTargetPosition.fields.y;
    UStack_18.z = (pMVar3->fields)._lastKnownTargetPosition.fields.z;
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    pMVar3 = this->super._brain;
    if (pMVar3 != (MoreMountains_Tools_AIBrain_o *)0x0) {
      (pMVar3->fields).Target = this->_targetTransform;
      ppUVar5 = &(pMVar3->fields).Target;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)((ulonglong)ppUVar5 >> 0x12) & 0x7fff);
        do {
          uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar2 == *puVar1;
          if (bVar7) {
            *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar5 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


