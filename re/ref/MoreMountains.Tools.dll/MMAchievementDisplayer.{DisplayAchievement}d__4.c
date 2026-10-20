// RVA 0x200bce0


bool MoreMountains_Tools_MMAchievementDisplayer_<DisplayAchievement>d__4__MoveNext
               (MoreMountains_Tools_MMAchievementDisplayer__DisplayAchievement_d__4_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMAchievementDisplayer_o *__this_00;
  MoreMountains_Tools_MMAchievementDisplayItem_o *pMVar2;
  MoreMountains_Tools_MMAchievement_o *pMVar3;
  longlong *plVar4;
  UnityEngine_Object_c *__this_01;
  UnityEngine_AudioClip_o *pUVar5;
  MoreMountains_Tools_MMSfxEvent_Delegate_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Transform_o *parent;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_CanvasGroup_o *pUVar12;
  System_Collections_IEnumerator_o *pSVar13;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMAchievementDisplayer_o *)0x0) goto code_r0x00018200c0e8;
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00);
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar8) {
      pMVar2 = (__this_00->fields).AchievementDisplayPrefab;
      bVar8 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (!bVar8) {
        pMVar2 = (__this_00->fields).AchievementDisplayPrefab;
        if (pMVar2 != (MoreMountains_Tools_MMAchievementDisplayItem_o *)0x0) {
          pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pMVar2);
          pUVar11 = (UnityEngine_GameObject_o *)
                    UnityEngine_Object__Instantiate<object>
                              ((Il2CppObject *)pUVar11,
                               _Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
            pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
            parent = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00);
            if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__SetParent(pUVar10,parent,false);
              x = (UnityEngine_Object_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (pUVar11,
                             _Method_UnityEngine_GameObject_GetComponent<MMAchievementDisplayItem>__
                            );
              bVar8 = UnityEngine_Object__op_Equality
                                (x,(UnityEngine_Object_o *)0x0);
              if (bVar8) {
                return false;
              }
              if (((x != (UnityEngine_Object_o *)0x0) &&
                  (pMVar3 = this->achievement,
                  pMVar3 != (MoreMountains_Tools_MMAchievement_o *)0x0)) &&
                 (plVar4 = (longlong *)x[2].monitor, plVar4 != (longlong *)0x0)) {
                (**(code **)(*plVar4 + 0x5e8))
                          (plVar4,(pMVar3->fields).Title,*(undefined8 *)(*plVar4 + 0x5f0));
                pMVar3 = this->achievement;
                if ((pMVar3 != (MoreMountains_Tools_MMAchievement_o *)0x0) &&
                   (plVar4 = (longlong *)x[2].fields.m_CachedPtr, plVar4 != (longlong *)0x0)) {
                  (**(code **)(*plVar4 + 0x5e8))(plVar4,(pMVar3->fields).Description);
                  pMVar3 = this->achievement;
                  if ((pMVar3 != (MoreMountains_Tools_MMAchievement_o *)0x0) &&
                     (x[2].klass != (UnityEngine_Object_c *)0x0)) {
                    UnityEngine_UI_Image__set_sprite
                              ((UnityEngine_UI_Image_o *)x[2].klass,(pMVar3->fields).UnlockedImage);
                    pMVar3 = this->achievement;
                    if ((pMVar3 != (MoreMountains_Tools_MMAchievement_o *)0x0) &&
                       (__this_01 = x[3].klass, __this_01 != (UnityEngine_Object_c *)0x0)) {
                      if ((pMVar3->fields).AchievementType == 1) {
                        __this_02 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)__this_01);
                        if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018200c0e8;
                        bVar8 = true;
                      }
                      else {
                        __this_02 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)__this_01);
                        if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018200c0e8;
                        bVar8 = false;
                      }
                      UnityEngine_GameObject__SetActive(__this_02,bVar8);
                      pMVar3 = this->achievement;
                      if (pMVar3 != (MoreMountains_Tools_MMAchievement_o *)0x0) {
                        pUVar5 = (pMVar3->fields).UnlockedSound;
                        bVar8 = UnityEngine_Object__op_Inequality
                                          ((UnityEngine_Object_o *)pUVar5,
                                           (UnityEngine_Object_o *)0x0);
                        if (bVar8) {
                          pMVar3 = this->achievement;
                          if (pMVar3 == (MoreMountains_Tools_MMAchievement_o *)0x0)
                          goto code_r0x00018200c0e8;
                          pUVar5 = (pMVar3->fields).UnlockedSound;
                          pMVar6 = MoreMountains_Tools_MMSfxEvent_TypeInfo->static_fields->OnEvent;
                          if (pMVar6 != (MoreMountains_Tools_MMSfxEvent_Delegate_o *)0x0) {
                            (*(code *)(pMVar6->fields).super.super.invoke_impl)
                                      ((pMVar6->fields).super.super.method_code,pUVar5,0,0x3f800000,
                                       0x3f800000,0x80,(pMVar6->fields).super.super.method);
                          }
                        }
                        pUVar12 = (UnityEngine_CanvasGroup_o *)
                                  UnityEngine_GameObject__GetComponent<object>
                                            (pUVar11,
                                             _Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__
                                            );
                        this->_achievementCanvasGroup_5__2 = pUVar12;
                        func_0x00018044ee10(&this->_achievementCanvasGroup_5__2);
                        pUVar12 = this->_achievementCanvasGroup_5__2;
                        bVar8 = UnityEngine_Object__op_Inequality
                                          ((UnityEngine_Object_o *)pUVar12,
                                           (UnityEngine_Object_o *)0x0);
                        if (!bVar8) {
                          return false;
                        }
                        pUVar12 = this->_achievementCanvasGroup_5__2;
                        if (pUVar12 != (UnityEngine_CanvasGroup_o *)0x0) {
                          UnityEngine_CanvasGroup__set_alpha(pUVar12,0.0);
                          pSVar13 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                                              (this->_achievementCanvasGroup_5__2,
                                               (__this_00->fields).AchievementFadeDuration,1.0,true);
                          UnityEngine_MonoBehaviour__StartCoroutine
                                    ((UnityEngine_MonoBehaviour_o *)__this_00,pSVar13);
                          this->__2__current =
                               (Il2CppObject *)(__this_00->fields)._achievementFadeOutWFS;
                          func_0x00018044ee10(&this->__2__current);
                          this->__1__state = 1;
                          return true;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
code_r0x00018200c0e8:
        /*NullRef*/ THROW();
        return (bool)uVar9;
      }
    }
  }
  else if (iVar1 == 1) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMAchievementDisplayer_o *)0x0) goto code_r0x00018200c0e8;
    pSVar13 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                        (this->_achievementCanvasGroup_5__2,
                         (__this_00->fields).AchievementFadeDuration,0.0,true);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this_00,pSVar13);
  }
  return false;
}


// RVA 0x200c0f0


void MoreMountains_Tools_MMAchievementDisplayer_<DisplayAchievement>d__4__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAchievementDisplayer__DisplayAchievement_d__4_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAchievementDisplayer_<DisplayAchievement>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


