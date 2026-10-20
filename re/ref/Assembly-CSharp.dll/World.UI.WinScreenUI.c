// RVA 0x844d00


void World_UI_WinScreenUI__Awake(World_UI_WinScreenUI_o *__this,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  System_String_o *pSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pTVar4 = this->_difficultyText;
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar6 = (System_String_o *)
           (*(pTVar4->klass->vtable)._65_get_text.methodPtr)
                     (pTVar4,(pTVar4->klass->vtable)._65_get_text.method);
  this->_defaultDifficultyText = pSVar6;
  ppSVar1 = &this->_defaultDifficultyText;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x844d40


void World_UI_WinScreenUI__OnEnable(World_UI_WinScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  System_String_o *arg0;
  code *pcVar4;
  Il2CppObject *arg1;
  UnityEngine_GameObject_o *pUVar5;
  int aiStackX_8 [2];
  
  pTVar3 = this->_difficultyText;
  arg0 = this->_defaultDifficultyText;
  iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
  aiStackX_8[0] = iVar1;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(Unlockables_Difficulties_EDifficulty_TypeInfo,aiStackX_8);
  System_String__Format(_Str__0___1_,(Il2CppObject *)arg0,arg1);
  if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3);
    if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    }
    pTVar3 = this->_nonFinalDifficultyText;
    iVar2 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
    if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pTVar3);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,iVar1 != iVar2);
        pTVar3 = this->_finalDifficultyText;
        if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pTVar3);
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar5,iVar1 == iVar2);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


