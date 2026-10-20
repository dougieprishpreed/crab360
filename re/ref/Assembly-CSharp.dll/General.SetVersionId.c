// RVA 0x7e9fe0


void General_SetVersionId__Awake(General_SetVersionId_o *__this,MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  TMPro_TextMeshProUGUI_c *pTVar2;
  code *pcVar3;
  uint16_t uVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  int index;
  int iVar7;
  int32_t index_00;
  
  __this_00 = this->_versionText;
  pSVar6 = UnityEngine_Application__get_version();
  pSVar6 = System_String__Concat(_Str_Version__,pSVar6);
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    index_00 = 0;
    if (pSVar6 == (System_String_o *)0x0) {
      index = 0;
      iVar7 = 0;
    }
    else {
      iVar1 = (pSVar6->fields)._stringLength;
      if (iVar1 < 0) {
        iVar7 = 0;
        index = iVar1;
      }
      else {
        index = 0;
        iVar7 = iVar1;
      }
    }
    iVar5 = UnityEngine_UIElements_StylePropertyAnimationSystem_AnimationDataSet<StylePropertyAnimationSystem_Values_EmptyData<Background>__Background>__get_capacity
                      ((UnityEngine_TextCore_Text_TextBackingContainer_o *)
                       &(__this_00->fields).super.m_defaultSpriteAsset);
    if (iVar5 <= iVar7) {
      TMPro_TMP_Text_TextBackingContainer__Resize
                ((TMPro_TMP_Text_TextBackingContainer_o *)
                 &(__this_00->fields).super.m_defaultSpriteAsset,iVar7);
    }
    iVar7 = iVar7 + index;
    while( true ) {
      if (iVar7 <= index) {
        TMPro_TMP_Text_TextBackingContainer__set_Item
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_00->fields).super.m_defaultSpriteAsset,index_00,0);
        *(int32_t *)&(__this_00->fields).super.m_currentSpriteAsset = index_00;
        (__this_00->fields).super.m_text = pSVar6;
        func_0x00018044ee10(&(__this_00->fields).super.m_text);
        (__this_00->fields).super.m_preferredWidth = 4.2039e-45;
        TMPro_TMP_Text__PopulateTextProcessingArray((TMPro_TMP_Text_o *)__this_00)
        ;
        pTVar2 = __this_00->klass;
        *(undefined1 *)&(__this_00->fields).super.m_marginLeft = 1;
        (*(pTVar2->vtable)._28_SetVerticesDirty.methodPtr)
                  (__this_00,(pTVar2->vtable)._28_SetVerticesDirty.method);
                                                (*(__this_00->klass->vtable)._27_SetLayoutDirty.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._27_SetLayoutDirty.method);
        return;
      }
      if (pSVar6 == (System_String_o *)0x0) break;
      uVar4 = System_String__get_Chars(pSVar6,index);
      TMPro_TMP_Text_TextBackingContainer__set_Item
                ((TMPro_TMP_Text_TextBackingContainer_o *)
                 &(__this_00->fields).super.m_defaultSpriteAsset,index_00,(uint)uVar4);
      index_00 = index_00 + 1;
      index = index + 1;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


