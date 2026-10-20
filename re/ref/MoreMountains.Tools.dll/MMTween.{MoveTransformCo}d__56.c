// RVA 0x2077b00


bool MoreMountains_Tools_MMTween_<MoveTransformCo>d__56__MoveNext
               (MoreMountains_Tools_MMTween__MoveTransformCo_d__56_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int32_t curve;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (0.0 < this->delayDuration) {
      this->__2__current = (Il2CppObject *)this->delay;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
code_r0x000182077b7e:
    this->_timeLeft_5__2 = this->duration;
  }
  else {
    if (iVar2 == 1) {
      this->__1__state = -1;
      goto code_r0x000182077b7e;
    }
    if (iVar2 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  pUVar6 = this->targetTransform;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    if (this->_timeLeft_5__2 <= 0.0) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar6);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_182077d94;
      UStack_88.z = this->destination.fields.z;
      UStack_88.x = this->destination.fields.x;
      UStack_88.y = this->destination.fields.y;
      UnityEngine_Transform__set_position
                (pUVar6,(UnityEngine_Vector3_o *)&UStack_88);
      bVar4 = false;
    }
    else {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar6);
      fVar1 = this->duration;
      fVar8 = this->_timeLeft_5__2;
      UStack_88.x = this->origin.fields.x;
      UStack_88.y = this->origin.fields.y;
      UStack_88.z = this->origin.fields.z;
      UStack_98.x = this->destination.fields.x;
      UStack_98.y = this->destination.fields.y;
      UStack_98.z = this->destination.fields.z;
      curve = this->curve;
      pUVar7 = MoreMountains_Tools_MMTween__Tween
                         (aUStack_78,fVar1 - fVar8,0.0,fVar1,(UnityEngine_Vector3_o *)&UStack_88,
                          (UnityEngine_Vector3_o *)&UStack_98,curve);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_182077d94;
      UStack_88.x = (pUVar7->fields).x;
      UStack_88.y = (pUVar7->fields).y;
      UStack_88.z = (pUVar7->fields).z;
      UnityEngine_Transform__set_position
                (pUVar6,(UnityEngine_Vector3_o *)&UStack_88);
      fVar1 = this->_timeLeft_5__2;
      if (this->ignoreTimescale == false) {
        fVar8 = UnityEngine_Time__get_deltaTime();
      }
      else {
        fVar8 = UnityEngine_Time__get_unscaledDeltaTime();
      }
      this->_timeLeft_5__2 = fVar1 - fVar8;
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      bVar4 = true;
      this->__1__state = 2;
    }
    return bVar4;
  }
DAT_182077d94:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2077da0


void MoreMountains_Tools_MMTween_<MoveTransformCo>d__56__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMTween__MoveTransformCo_d__56_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMTween_<MoveTransformCo>d__56_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


