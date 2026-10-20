// RVA 0x85cff0


void World_UI_Codex_ACodexSectionUI__ToggleSectionVisibility
               (World_UI_Codex_ACodexSectionUI_o *__this,bool showing,MethodInfo *method)

{
  World_UI_Codex_ACodexPageUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  __this_00 = this->linkedPageUI;
  if (__this_00 != (World_UI_Codex_ACodexPageUI_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,showing);
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,showing,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          lVar1 = (pUVar3->fields).super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar3);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar1,showing);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


