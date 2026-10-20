// RVA 0x80ed20


void World_UI_CheatSheetElementUI__Initialize
               (World_UI_CheatSheetElementUI_o *__this,bool isUnlocked,
               System_Collections_Generic_List_EEvolutionAbilityId__o *gatedAbilities,
               MethodInfo *method)

{
  int iVar1;
  World_Evolutions_UI_LevelDotUI_o *__this_00;
  World_UI_AbilityMiniCardUI_array *pWVar2;
  UnityEngine_UI_Image_o *__this_01;
  World_UI_AbilityMiniCardUI_o *pWVar3;
  code *pcVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar5;
  UnityEngine_GameObject_o *pUVar6;
  uint index;
  ulonglong uVar7;
  int iVar8;
  
  __this_00 = this->_levelDot;
  if (__this_00 != (World_Evolutions_UI_LevelDotUI_o *)0x0) {
    uVar7 = 0;
    World_Evolutions_UI_LevelDotUI__SetUnlocked(__this_00,isUnlocked,false,false);
    iVar8 = 0;
    if (gatedAbilities != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
      iVar8 = (gatedAbilities->fields)._size;
    }
    pUVar6 = this->_1ItemRoot;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,iVar8 == 1);
      pUVar6 = this->_multiItemRoot;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,1 < iVar8);
        if (iVar8 == 0) {
          return;
        }
        if (iVar8 == 1) {
          if (gatedAbilities != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
            pWVar3 = this->_1ItemAbilityMiniCard;
            SVar5 = System_Collections_Generic_List<Color32>__get_Item
                              ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                               gatedAbilities,0,
                               _Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__
                              );
            if (pWVar3 != (World_UI_AbilityMiniCardUI_o *)0x0) {
              World_UI_AbilityMiniCardUI__SetAbility
                        (pWVar3,(int32_t)SVar5.fields,0,true,false,false);
              return;
            }
          }
        }
        else {
          pWVar2 = this->_multiItemAbilityMiniCards;
          if ((pWVar2 != (World_UI_AbilityMiniCardUI_array *)0x0) &&
             (__this_01 = this->_evenMoreItemsIcon,
             __this_01 != (UnityEngine_UI_Image_o *)0x0)) {
            iVar1 = (int)pWVar2->max_length;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_01,iVar1 < iVar8);
            if (iVar1 < 1) {
              return;
            }
            while (pWVar2 = this->_multiItemAbilityMiniCards,
                  pWVar2 != (World_UI_AbilityMiniCardUI_array *)0x0) {
              index = (uint)uVar7;
              if ((uint)pWVar2->max_length <= index) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pWVar3 = pWVar2->m_Items[uVar7];
              if ((pWVar3 == (World_UI_AbilityMiniCardUI_o *)0x0) ||
                 (pUVar6 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pWVar3),
                 pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
              UnityEngine_GameObject__SetActive(pUVar6,(int)index < iVar8);
              if ((int)index < iVar8) {
                if (gatedAbilities == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
                break;
                SVar5 = System_Collections_Generic_List<Color32>__get_Item
                                  ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                   gatedAbilities,index,
                                   _Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__
                                  );
                World_UI_AbilityMiniCardUI__SetAbility
                          (pWVar3,(int32_t)SVar5.fields,0,true,false,false);
              }
              uVar7 = (ulonglong)(index + 1);
              if (iVar1 <= (int)(index + 1)) {
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


