// RVA 0x5fafb0


int32_t ContextualDeathTips_AContextualDeathManager<object>__get_CurrentBestRelevance
                  (Unity_Services_Core_Scheduler_Internal_MinimumBinaryHeap_T__o *__this,
                  MethodInfo_5FAFB0 *method)

{
  return this->_Count_k__BackingField;
}


// RVA 0x85a330


void World_UI_HUD_TemporaryDamageResistanceVisual__set_DamageResistanceLevel
               (World_UI_HUD_TemporaryDamageResistanceVisual_o *__this,int32_t value,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  bool bVar4;
  
  this->__damageResistanceLevel = value;
  pUVar3 = this->_increasedResistanceVisual;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar3,value == 1);
    pUVar3 = this->_decreasedResistanceVisual;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar3,this->__damageResistanceLevel == 2);
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        bVar4 = this->__damageResistanceLevel != 0;
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar4,0);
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
                                                  (*_DAT_184bf3140)(lVar1,bVar4);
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


// RVA 0x85a2c0


void World_UI_HUD_TemporaryDamageResistanceVisual__Awake
               (World_UI_HUD_TemporaryDamageResistanceVisual_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  bool bVar4;
  
  pUVar3 = this->_increasedResistanceVisual;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive
              (pUVar3,this->__damageResistanceLevel == 1);
    pUVar3 = this->_decreasedResistanceVisual;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar3,this->__damageResistanceLevel == 2);
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        bVar4 = this->__damageResistanceLevel != 0;
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar4,0);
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
                                                  (*_DAT_184bf3140)(lVar1,bVar4);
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


