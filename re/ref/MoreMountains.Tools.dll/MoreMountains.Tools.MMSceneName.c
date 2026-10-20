// RVA 0x2034970


void MoreMountains_Tools_MMSceneName__Awake
               (MoreMountains_Tools_MMSceneName_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_UI_Text_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Text>__);
  ppUVar1 = &this->_text;
  this->_text = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20349d0


void MoreMountains_Tools_MMSceneName__SetLevelNameText
               (MoreMountains_Tools_MMSceneName_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [2];
  
  pUVar1 = this->_text;
  aUStackX_8[0].m_Handle = 0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->_text;
    aUStackX_8[0].m_Handle =
         (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
    pSVar4 = UnityEngine_SceneManagement_Scene__get_name
                       ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar4,(pUVar1->klass->vtable)._75_set_text.method);
  }
  return;
}


