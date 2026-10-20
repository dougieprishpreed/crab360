// RVA 0x5e2270


void World_UI_CharacterScreen_CarcinisationLevelUI__OnEnable
               (World_UI_CharacterScreen_CarcinisationLevelUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  World_WorldStats_o *pWVar6;
  undefined7 uVar7;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  pWVar6 = World_WorldStats__get_Instance();
  if (pWVar6 != (World_WorldStats_o *)0x0) {
    iVar1 = this->_level;
    iVar2 = (pWVar6->fields).__carcinisationLevel;
    pUVar3 = this->_unlockedVisuals;
    uVar7 = (undefined7)((ulonglong)method >> 8);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,iVar1 <= iVar2);
      pUVar3 = this->_lockedVisuals;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,CONCAT71(uVar7,iVar2 < iVar1),0,in_R9,unaff_RSI);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          lVar4 = (pUVar3->fields).super.m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar3);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar4,iVar2 < iVar1);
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


// RVA 0x5e22e0


void World_UI_CharacterScreen_CarcinisationLevelUI__SimulateFutureVisuals
               (World_UI_CharacterScreen_CarcinisationLevelUI_o *__this,int32_t futureLevel,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  undefined4 in_register_00000014;
  undefined7 uVar5;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  iVar1 = this->_level;
  pUVar2 = this->_unlockedVisuals;
  uVar5 = (undefined7)(CONCAT44(in_register_00000014,futureLevel) >> 8);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar2,iVar1 <= futureLevel);
    pUVar2 = this->_lockedVisuals;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      CONCAT71(uVar5,futureLevel < iVar1),0,in_R9,unaff_RSI);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        lVar3 = (pUVar2->fields).super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar2);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar3,futureLevel < iVar1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


