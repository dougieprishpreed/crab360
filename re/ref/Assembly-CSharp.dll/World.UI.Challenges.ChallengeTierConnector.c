// RVA 0x5e3090


bool World_UI_Challenges_ChallengeTierConnector__get_IsPressureUnlocked
               (World_UI_Challenges_ChallengeTierConnector_o *__this,MethodInfo *method)

{
  return (this->_state & 2) == 0;
}


// RVA 0x5e3070


bool World_UI_Challenges_ChallengeTierConnector__get_HasBeatenChallengeInTier
               (World_UI_Challenges_ChallengeTierConnector_o *__this,MethodInfo *method)

{
  return (bool)(~(byte)this->_state & 1);
}


// RVA 0x5e3080


bool World_UI_Challenges_ChallengeTierConnector__get_IsNextTierUnlocked
               (World_UI_Challenges_ChallengeTierConnector_o *__this,MethodInfo *method)

{
  return this->_state == 0;
}


// RVA 0x5e2ee0


void World_UI_Challenges_ChallengeTierConnector__Init
               (World_UI_Challenges_ChallengeTierConnector_o *__this,int32_t lockedState,
               int32_t nextTierAssociatedPressure,bool shouldShowLock,MethodInfo *method)

{
  World_UI_Challenges_VisualConnector_o *pWVar1;
  UnityEngine_UI_Image_o *__this_00;
  World_UI_Challenges_ChallengeLockUI_o *pWVar2;
  World_UI_Challenges_ChallengeLockTooltip_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_UI_Challenges_VisualConnector_array *pWVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *pUVar7;
  uint uVar8;
  
  this->_state = lockedState;
  pWVar5 = (World_UI_Challenges_VisualConnector_array *)
           UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentsInChildren<VisualConnector>__);
  this->_connectors = pWVar5;
  func_0x00018044ee10();
  pWVar5 = this->_connectors;
  uVar8 = 0;
  do {
    if (pWVar5 == (World_UI_Challenges_VisualConnector_array *)0x0) {
code_r0x0001805e3064:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pWVar5->max_length <= (int)uVar8) {
      pWVar2 = this->_challengeLockUI;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pWVar2 = this->_challengeLockUI;
        if (((pWVar2 == (World_UI_Challenges_ChallengeLockUI_o *)0x0) ||
            (__this_01 = (pWVar2->fields)._challengeLockTooltip,
            __this_01 == (World_UI_Challenges_ChallengeLockTooltip_o *)0x0)) ||
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01),
           pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001805e3064;
        UnityEngine_GameObject__SetActive(pUVar7,false);
        (pWVar2->fields)._lockedState = lockedState;
        (pWVar2->fields)._nextTierAssociatedPressure = nextTierAssociatedPressure;
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar2);
        bVar4 = false;
        if (shouldShowLock) {
          bVar4 = (pWVar2->fields)._lockedState != 0;
        }
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805e3064;
        UnityEngine_GameObject__SetActive(pUVar7,bVar4);
      }
      return;
    }
    pWVar5 = this->_connectors;
    if (pWVar5 == (World_UI_Challenges_VisualConnector_array *)0x0) goto code_r0x0001805e3064;
    if ((uint)pWVar5->max_length <= uVar8) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar1 = pWVar5->m_Items[(int)uVar8];
    if (pWVar1 == (World_UI_Challenges_VisualConnector_o *)0x0) goto code_r0x0001805e3064;
    lVar6 = 0x30;
    __this_00 = (pWVar1->fields)._image;
    if (this->_state == 0) {
      lVar6 = 0x28;
    }
    if (__this_00 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001805e3064;
    UnityEngine_UI_Image__set_sprite
              (__this_00,*(UnityEngine_Sprite_o **)((longlong)&pWVar1->klass + lVar6));
    pWVar5 = this->_connectors;
    uVar8 = uVar8 + 1;
  } while( true );
}


