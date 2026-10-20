// RVA 0x21073a0


bool MoreMountains_TopDownEngine_Teleporter_<TeleportTweenCo>d__51__MoveNext
               (MoreMountains_TopDownEngine_Teleporter__TeleportTweenCo_d__51_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float endTime;
  int iVar2;
  int32_t curve;
  MoreMountains_TopDownEngine_Teleporter_o *pMVar3;
  UnityEngine_GameObject_o *pUVar4;
  System_Collections_Generic_List_Transform__o *__this_00;
  code *pcVar5;
  undefined1 uVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (pMVar3 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x0001821075f7;
    fVar9 = (float)(*(pMVar3->klass->vtable)._33_get_LocalTime.methodPtr)
                             (pMVar3,(pMVar3->klass->vtable)._33_get_LocalTime.method);
    this->_startedAt_5__2 = fVar9;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (pMVar3 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x0001821075f7;
  }
  fVar9 = (float)(*(pMVar3->klass->vtable)._33_get_LocalTime.methodPtr)(pMVar3);
  if (fVar9 - this->_startedAt_5__2 < (pMVar3->fields).DelayBetweenFades) {
    fVar9 = (float)(*(pMVar3->klass->vtable)._33_get_LocalTime.methodPtr)(pMVar3);
    pUVar4 = this->collider;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      fVar1 = this->_startedAt_5__2;
      pUVar7 = UnityEngine_GameObject__get_transform(pUVar4);
      endTime = (pMVar3->fields).DelayBetweenFades;
      UStack_68.x = this->origin.fields.x;
      UStack_68.y = this->origin.fields.y;
      UStack_68.z = this->origin.fields.z;
      UStack_78.x = this->destination.fields.x;
      UStack_78.y = this->destination.fields.y;
      UStack_78.z = this->destination.fields.z;
      curve = (pMVar3->fields).TweenCurve;
      pUVar8 = MoreMountains_Tools_MMTween__Tween
                         (aUStack_58,fVar9 - fVar1,0.0,endTime,(UnityEngine_Vector3_o *)&UStack_68,
                          (UnityEngine_Vector3_o *)&UStack_78,curve);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        UStack_68.x = (pUVar8->fields).x;
        UStack_68.y = (pUVar8->fields).y;
        UStack_68.z = (pUVar8->fields).z;
        UnityEngine_Transform__set_position
                  (pUVar7,(UnityEngine_Vector3_o *)&UStack_68);
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 1;
        return true;
      }
    }
  }
  else {
    pUVar4 = this->collider;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      __this_00 = (pMVar3->fields)._ignoreList;
      pUVar7 = UnityEngine_GameObject__get_transform(pUVar4);
      if (__this_00 != (System_Collections_Generic_List_Transform__o *)0x0) {
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pUVar7,
                   _Method_System_Collections_Generic_List<Transform>_Remove__);
        return false;
      }
    }
  }
code_r0x0001821075f7:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x2107600


void MoreMountains_TopDownEngine_Teleporter_<TeleportTweenCo>d__51__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Teleporter__TeleportTweenCo_d__51_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Teleporter_<TeleportTweenCo>d__51_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


