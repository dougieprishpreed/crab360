// RVA 0x5c8d00


void Twitch_UI_PollChosenPercentageFeedbackUI__SetPercentage
               (Twitch_UI_PollChosenPercentageFeedbackUI_o *__this,float percentage,
               bool isCurrentTopChoice,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_LocalizedString_o *locKey;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  System_String_o *value;
  UnityEngine_GameObject_o *__this_00;
  float in_XMM0_Da;
  
  if (cRam0000000184bddc5a == '\0') {
    il2cpp_init_metadata(&Str_0___);
    in_XMM0_Da = (float)il2cpp_init_metadata(&Str_Percentage);
    cRam0000000184bddc5a = '\x01';
  }
  pUVar1 = this->_pollPercentageChosenResultLocKeyHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    locKey = (pUVar1->fields).m_StringReference;
    value = System_Single__ToString(in_XMM0_Da,_Str_0___);
    LocalizedStringExt__SetVariable(locKey,_Str_Percentage,value);
    pTVar2 = this->_pollPercentageChosenResultText;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar2->klass->vtable)._23_set_color.methodPtr)();
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_00,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c8cd0


void Twitch_UI_PollChosenPercentageFeedbackUI__Hide
               (MoreMountains_Feedbacks_MMFloatingText_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c8df0


void Twitch_UI_PollChosenPercentageFeedbackUI___ctor
               (Twitch_UI_PollChosenPercentageFeedbackUI_o *__this,MethodInfo *method)

{
  this->_topChoiceColour.fields.g = 0.3921569;
  this->_topChoiceColour.fields.b = 0.0;
  this->_topChoiceColour.fields.r = 0.0;
  this->_topChoiceColour.fields.a = 1.0;
  this->_notTopChoiceColour.fields.r = 0.9607844;
  this->_notTopChoiceColour.fields.g = 0.9607844;
  this->_notTopChoiceColour.fields.b = 0.9607844;
  this->_notTopChoiceColour.fields.a = 1.0;
  return;
}


