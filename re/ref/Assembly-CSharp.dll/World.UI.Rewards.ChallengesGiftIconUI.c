// RVA 0x829620


void World_UI_Rewards_ChallengesGiftIconUI__Awake
               (World_UI_Rewards_ChallengesGiftIconUI_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_RectTransform_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  ppUVar1 = &this->_rectTransform;
  this->_rectTransform = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x829670


void World_UI_Rewards_ChallengesGiftIconUI__Initialize
               (World_UI_Rewards_ChallengesGiftIconUI_o *__this,World_UI_GenericTooltip_o *tooltip,
               int32_t achievement,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  Unlockables_Rewards_AUnlockableReward_o *pUVar7;
  UnityEngine_GameObject_o *obj;
  ushort uVar8;
  bool bVar9;
  
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (achievement != 0) {
    plVar1 = (longlong *)**(longlong **)(lVar5 + 0xb8);
    if (plVar1 == (longlong *)0x0) goto code_r0x00018082984f;
    cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,achievement,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cVar3 == '\0') {
      lVar5 = (**(code **)(*plVar1 + 0x1d8))(plVar1,achievement,*(undefined8 *)(*plVar1 + 0x1e0));
      if ((lVar5 == 0) || (plVar1 = *(longlong **)(lVar5 + 0x80), plVar1 == (longlong *)0x0))
      goto code_r0x00018082984f;
      iVar4 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                            ,plVar1);
      bVar9 = 0 < iVar4;
      if (0 < iVar4) {
        this->_tooltip = tooltip;
        func_0x00018044ee10(&this->_tooltip,tooltip);
        lVar5 = *plVar1;
        if (*(ushort *)(lVar5 + 0x12e) != 0) {
          uVar8 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyList_AUnlockableReward__c **)
                 (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo) {
              puVar6 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) * 0x10 +
                        0x138 + lVar5);
              goto code_r0x0001808297d2;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
        }
        puVar6 = (undefined8 *)
                 FUN_18044cf50(plVar1,
                               System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo,
                               0);
code_r0x0001808297d2:
        pUVar7 = (Unlockables_Rewards_AUnlockableReward_o *)(*(code *)*puVar6)(plVar1,0,puVar6[1]);
        this->_rewardInfo = pUVar7;
        func_0x00018044ee10(&this->_rewardInfo);
      }
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
      if (obj == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018082984f;
      goto code_r0x000180829803;
    }
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
code_r0x00018082984f:
    /*NullRef*/ THROW();
    return;
  }
  bVar9 = false;
code_r0x000180829803:
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  bVar9,0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = (obj->fields).super.m_CachedPtr;
  if (lVar5 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
  }
  if (_DAT_184bf3140 == (code *)0x0) {
    _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
  }
                                          (*_DAT_184bf3140)(lVar5,bVar9);
  return;
}


// RVA 0x829860


void World_UI_Rewards_ChallengesGiftIconUI__OnPointerEnter
               (World_UI_Rewards_ChallengesGiftIconUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Unlockables_Rewards_AUnlockableReward_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  
  pUVar1 = this->_rewardInfo;
  if (pUVar1 != (Unlockables_Rewards_AUnlockableReward_o *)0x0) {
    (*(code *)pUVar1->klass[1]._1.name)(pUVar1,this->_tooltip,1);
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
        (World_UI_TooltipManager_o *)0x0) {
      World_UI_TooltipManager__SetTooltipAtBestPosition
                ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar3 + 0xb8),
                 (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,0,
                 (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ea340


int64_t World_UI_Rewards_ChallengesGiftIconUI__OnPointerExit
                  (Unity_SharpZipLib_Lzw_LzwInputStream_o *__this,MethodInfo *method)

{
  System_IO_Stream_o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  
  pSVar1 = this->baseInputStream;
  if (pSVar1 != (System_IO_Stream_o *)0x0) {
                                            iVar3 = (*(pSVar1->klass->vtable)._12_unknown.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._12_unknown.method);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


