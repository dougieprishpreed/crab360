// RVA 0x7d40c0


void Helpers_BlackBars__Awake(Helpers_BlackBars_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  pUVar1 = this->_bars;
  while (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar3) {
      return;
    }
    pUVar1 = this->_bars;
    if (pUVar1 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pUVar1->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive(pUVar1->m_Items[(int)uVar3],true);
    uVar3 = uVar3 + 1;
    pUVar1 = this->_bars;
  }
  /*NullRef*/ THROW();
  return;
}


