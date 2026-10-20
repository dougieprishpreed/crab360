// RVA 0x85b290


bool World_UI_ProgressScreen_ProgressScreenUI_<CoRevealBigGift>d__58__MoveNext
               (World_UI_ProgressScreen_ProgressScreenUI__CoRevealBigGift_d__58_o *__this,
               MethodInfo *method)

{
  float fVar1;
  int iVar2;
  World_UI_ProgressScreen_ProgressScreenUI_o *__this_00;
  UnityEngine_Animator_o *pUVar3;
  AK_Wwise_Event_o *pAVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  UnityEngine_WaitForSecondsRealtime_o *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
      World_UI_ProgressScreen_ProgressScreenUI__SetButtonEnabledState
                (__this_00,false);
      pUVar9 = (__this_00->fields)._buttonsRoot;
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar9,false);
        pUVar3 = (__this_00->fields)._giftRevealAnimator;
        if (*(int *)&(World_UI_ProgressScreen_ProgressScreenUI_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_ProgressScreen_ProgressScreenUI_TypeInfo);
        }
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play
                    (pUVar3,World_UI_ProgressScreen_ProgressScreenUI_TypeInfo->static_fields->
                            IDLE_GIFT_ANIM_STATE);
          pAVar4 = this->unlockSfx;
          if (pAVar4 != (AK_Wwise_Event_o *)0x0) {
            cVar6 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
            if (cVar6 != '\0') {
              pAVar4 = this->unlockSfx;
              pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00);
              if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018085b4c1;
              AK_Wwise_Event__Post(pAVar4,pUVar9);
            }
            fVar1 = (__this_00->fields)._delayAfterUnlockingBigFeatureSfx;
            pUVar8 = (UnityEngine_WaitForSecondsRealtime_o *)
                     func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
            UnityEngine_WaitForSecondsRealtime___ctor(pUVar8,fVar1);
            this->__2__current = (Il2CppObject *)pUVar8;
            func_0x00018044ee10(&this->__2__current,pUVar8);
            this->__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else if (iVar2 == 1) {
    this->__1__state = -1;
    if (__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
      pUVar3 = (__this_00->fields)._giftRevealAnimator;
      if (*(int *)&(World_UI_ProgressScreen_ProgressScreenUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_ProgressScreen_ProgressScreenUI_TypeInfo);
      }
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetTrigger
                  (pUVar3,World_UI_ProgressScreen_ProgressScreenUI_TypeInfo->static_fields->
                          UNLOCK_GIFT_ANIM_TRIGGER_HASH);
        fVar1 = (__this_00->fields)._giftRevealDuration;
        pUVar8 = (UnityEngine_WaitForSecondsRealtime_o *)
                 func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
        UnityEngine_WaitForSecondsRealtime___ctor(pUVar8,fVar1);
        this->__2__current = (Il2CppObject *)pUVar8;
        func_0x00018044ee10(&this->__2__current,pUVar8);
        this->__1__state = 2;
        return true;
      }
    }
  }
  else {
    if (iVar2 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
      World_UI_ProgressScreen_ProgressScreenUI__SetButtonEnabledState
                (__this_00,true);
      pUVar9 = (__this_00->fields)._buttonsRoot;
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar9,true);
        return false;
      }
    }
  }
code_r0x00018085b4c1:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x85b4d0


void World_UI_ProgressScreen_ProgressScreenUI_<CoRevealBigGift>d__58__System_Collections_IEnumerator_Reset
               (World_UI_ProgressScreen_ProgressScreenUI__CoRevealBigGift_d__58_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_ProgressScreen_ProgressScreenUI_<CoRevealBigGift>d__58_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


