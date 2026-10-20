// RVA 0x5e2b70


void World_UI_Challenges_ChallengeLockTooltip__Show
               (World_UI_Challenges_ChallengeLockTooltip_o *__this,int32_t lockedState,
               int32_t nextTierAssociatedPressure,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  longlong lVar4;
  
  pUVar1 = this->_challengesUnlockImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite
              (pUVar1,(&this->_lockedImage)[(ulonglong)(lockedState & 1) ^ 1]);
    pUVar1 = this->_pressureUnlockImage;
    lVar4 = 0xc0;
    if ((lockedState & 2U) == 0) {
      lVar4 = 200;
    }
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite
                (pUVar1,*(UnityEngine_Sprite_o **)((longlong)&__this->klass + lVar4));
      pUVar2 = this->super._descriptionLocHandler;
      if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        LocalizedStringExt__SetVariable
                  ((pUVar2->fields).m_StringReference,_Str_Pressure,nextTierAssociatedPressure);
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,1,0);
            DAT_184bf30c0 = '\x01';
          }
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            lVar4 = (obj->fields).super.m_CachedPtr;
            if (lVar4 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar4,1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e2c50


void World_UI_Challenges_ChallengeLockTooltip___ctor
               (World_UI_Challenges_ChallengeLockTooltip_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->super._dynamicallyResizable = true;
  this->super._borderHeight = 0xc;
  this->super._maxHeight = 0x61;
  __this_00 = (TriggerWhenReadyEvent_GenericTooltip__o *)
              func_0x00018044fd60(TriggerWhenReadyEvent<GenericTooltip>_TypeInfo);
  TriggerWhenReadyEvent<object>___ctor
            ((TriggerWhenReadyEvent_T__o *)__this_00,
             _Method_TriggerWhenReadyEvent<GenericTooltip>__ctor__);
  this->super.TriggerWhenFinalisedPositioning = __this_00;
  func_0x00018044ee10(&this->super.TriggerWhenFinalisedPositioning,__this_00);
  this->super._isSizeDirty = true;
  return;
}


