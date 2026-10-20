// RVA 0x208b250


bool MoreMountains_Tools_MMDoubleSpriteMask_<DoubleMaskCo>d__6__MoveNext
               (MoreMountains_Tools_MMDoubleSpriteMask__DoubleMaskCo_d__6_o *__this,
               MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MoreMountains_Tools_MMDoubleSpriteMask_o *pMVar3;
  MoreMountains_Tools_MMSpriteMask_o *pMVar4;
  code *pcVar5;
  undefined1 uVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_WaitForSeconds_o *__this_00;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (((pMVar3 != (MoreMountains_Tools_MMDoubleSpriteMask_o *)0x0) &&
        (pMVar4 = (pMVar3->fields)._dormantMask, pMVar4 != (MoreMountains_Tools_MMSpriteMask_o *)0x0
        )) && (pUVar7 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pMVar4),
              pUVar7 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_28[0].fields.x = this->spriteMaskEvent.fields.NewPosition.fields.x;
      aUStack_28[0].fields.y = this->spriteMaskEvent.fields.NewPosition.fields.y;
      aUStack_28[0].fields.z = 0.0;
      UnityEngine_Transform__set_position(pUVar7,aUStack_28);
      pMVar4 = (pMVar3->fields)._dormantMask;
      if (pMVar4 != (MoreMountains_Tools_MMSpriteMask_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pMVar4);
        pMVar4 = (pMVar3->fields)._dormantMask;
        if (pMVar4 != (MoreMountains_Tools_MMSpriteMask_o *)0x0) {
          fVar1 = (pMVar4->fields).ScaleMultiplier;
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            aUStack_28[0].fields.z = 0.0;
            aUStack_28[0].fields.x =
                 fVar1 * this->spriteMaskEvent.fields.NewSize.fields.x;
            aUStack_28[0].fields.y =
                 fVar1 * this->spriteMaskEvent.fields.NewSize.fields.y;
            UnityEngine_Transform__set_localScale(pUVar7,aUStack_28);
            pMVar4 = (pMVar3->fields)._dormantMask;
            if ((pMVar4 != (MoreMountains_Tools_MMSpriteMask_o *)0x0) &&
               (pUVar8 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pMVar4),
               pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar8,true);
              fVar1 = this->spriteMaskEvent.fields.Duration;
              __this_00 = (UnityEngine_WaitForSeconds_o *)
                          func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
              World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                        (__this_00,fVar1);
              this->__2__current = (Il2CppObject *)__this_00;
              func_0x00018044ee10(&this->__2__current,__this_00);
              this->__1__state = 1;
              return true;
            }
          }
        }
      }
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (((pMVar3 != (MoreMountains_Tools_MMDoubleSpriteMask_o *)0x0) &&
        (pMVar4 = (pMVar3->fields)._currentMask, pMVar4 != (MoreMountains_Tools_MMSpriteMask_o *)0x0
        )) && (pUVar8 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pMVar4),
              pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar8,false);
      (*(pMVar3->klass->vtable)._6_SwitchCurrentMask.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._6_SwitchCurrentMask.method);
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x208b420


void MoreMountains_Tools_MMDoubleSpriteMask_<DoubleMaskCo>d__6__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMDoubleSpriteMask__DoubleMaskCo_d__6_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMDoubleSpriteMask_<DoubleMaskCo>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


