// RVA 0x5d95b0


bool MemoryManager_<DoFullCollection>d__10__MoveNext
               (MemoryManager__DoFullCollection_d__10_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_AsyncOperation_o *pUVar2;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    pUVar2 = UnityEngine_Resources__UnloadUnusedAssets();
    this->__2__current = (Il2CppObject *)pUVar2;
    func_0x00018044ee10(&this->__2__current,pUVar2);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    System_GC__Collect();
    if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MemoryManager_TypeInfo);
    }
    MemoryManager_TypeInfo->static_fields->_isIncrementallyCollecting = false;
  }
  return false;
}


// RVA 0x5d9670


void MemoryManager_<DoFullCollection>d__10__System_Collections_IEnumerator_Reset
               (MemoryManager__DoFullCollection_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MemoryManager_<DoFullCollection>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


