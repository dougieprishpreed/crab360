// RVA 0x1ffcc50


void MoreMountains_Tools_MMConditionalActivation__Update
               (MoreMountains_Tools_MMConditionalActivation_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  uint uVar7;
  
  if (this->_enabled == false) {
    pUVar1 = this->AfterTheseAreAllDisabled;
    if (pUVar1 == (UnityEngine_MonoBehaviour_array *)0x0) {
DAT_181ffcd25:
      /*NullRef*/ THROW();
      return;
    }
    uVar7 = 0;
    bVar4 = true;
    while (bVar3 = bVar4, (int)uVar7 < (int)pUVar1->max_length) {
      if ((uint)pUVar1->max_length <= uVar7) goto code_r0x000181ffcd2b;
      lVar6 = (longlong)(int)uVar7;
      if (pUVar1->m_Items[lVar6] == (UnityEngine_MonoBehaviour_o *)0x0) goto DAT_181ffcd25;
      uVar7 = uVar7 + 1;
      bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pUVar1->m_Items[lVar6]);
      bVar4 = false;
      if (!bVar5) {
        bVar4 = bVar3;
      }
    }
    if (bVar3) {
      pUVar1 = this->EnableThese;
      if (pUVar1 == (UnityEngine_MonoBehaviour_array *)0x0) goto DAT_181ffcd25;
      for (uVar7 = 0; (int)uVar7 < (int)pUVar1->max_length; uVar7 = uVar7 + 1) {
        if ((uint)pUVar1->max_length <= uVar7) {
code_r0x000181ffcd2b:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (pUVar1->m_Items[(int)uVar7] == (UnityEngine_MonoBehaviour_o *)0x0) goto DAT_181ffcd25;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1->m_Items[(int)uVar7],true);
      }
      this->_enabled = true;
    }
  }
  return;
}


