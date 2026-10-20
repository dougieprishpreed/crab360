// RVA 0x2077840


bool MoreMountains_Tools_MMTween_<MoveRectTransformCo>d__55__MoveNext
               (MoreMountains_Tools_MMTween__MoveRectTransformCo_d__55_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int32_t curve;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  iVar4 = this->__1__state;
  if (iVar4 == 0) {
    this->__1__state = -1;
    if (0.0 < this->delayDuration) {
      this->__2__current = (Il2CppObject *)this->delay;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820778be:
    this->_timeLeft_5__2 = this->duration;
  }
  else {
    if (iVar4 == 1) {
      this->__1__state = -1;
      goto code_r0x0001820778be;
    }
    if (iVar4 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar1 = this->_timeLeft_5__2;
  __this_00 = this->targetTransform;
  if (fVar1 <= 0.0) {
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto DAT_182077aba;
    UStack_88.x = this->destination.fields.x;
    UStack_88.y = this->destination.fields.y;
    UStack_88.z = this->destination.fields.z;
    UnityEngine_Transform__set_localPosition
              ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Vector3_o *)&UStack_88);
    bVar8 = false;
  }
  else {
    fVar11 = this->duration;
    uVar2._0_4_ = this->origin.fields.x;
    uVar2._4_4_ = this->origin.fields.y;
    fVar5 = this->origin.fields.z;
    uVar3._0_4_ = this->destination.fields.x;
    uVar3._4_4_ = this->destination.fields.y;
    fVar6 = this->destination.fields.z;
    curve = this->curve;
    UStack_98._0_8_ = uVar3;
    UStack_98.z = fVar6;
    UStack_88._0_8_ = uVar2;
    UStack_88.z = fVar5;
    pUVar10 = MoreMountains_Tools_MMTween__Tween
                        (aUStack_78,fVar11 - fVar1,0.0,fVar11,(UnityEngine_Vector3_o *)&UStack_88,
                         (UnityEngine_Vector3_o *)&UStack_98,curve);
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
DAT_182077aba:
      /*NullRef*/ THROW();
      return (bool)uVar9;
    }
    UStack_88.x = (pUVar10->fields).x;
    UStack_88.y = (pUVar10->fields).y;
    UStack_88.z = (pUVar10->fields).z;
    UnityEngine_Transform__set_localPosition
              ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Vector3_o *)&UStack_88);
    fVar1 = this->_timeLeft_5__2;
    if (this->ignoreTimescale == false) {
      fVar11 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar11 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    this->_timeLeft_5__2 = fVar1 - fVar11;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    bVar8 = true;
    this->__1__state = 2;
  }
  return bVar8;
}


// RVA 0x2077ac0


void MoreMountains_Tools_MMTween_<MoveRectTransformCo>d__55__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMTween__MoveRectTransformCo_d__55_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMTween_<MoveRectTransformCo>d__55_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


