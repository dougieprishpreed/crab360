// RVA 0x5d9ed0


bool MemoryManager_<Start>d__3__MoveNext(MemoryManager__Start_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  int32_t aiStackX_8 [8];
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_18;
  
  iVar1 = this->__1__state;
  HStack_18.fields.Flag = (System_String_o *)0x0;
  HStack_18.fields.ArgumentsData = (System_String_array *)0x0;
  if (iVar1 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    aiStackX_8[0] = 1000000000;
    if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    bVar3 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                      (_Str__AutoAllocationSizeOnStartup,&HStack_18,false);
    if (bVar3) {
      if (HStack_18.fields.ArgumentsData == (System_String_array *)0x0) {
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        bVar3 = (bool)(*pcVar2)();
        return bVar3;
      }
      if ((HStack_18.fields.ArgumentsData)->max_length != 0) {
        if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) {
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          bVar3 = (bool)(*pcVar2)();
          return bVar3;
        }
        bVar3 = System_Int32__TryParse
                          ((HStack_18.fields.ArgumentsData)->m_Items[0],aiStackX_8,(MethodInfo *)0x0
                          );
        if ((!bVar3) || (aiStackX_8[0] < 1)) {
          UnityEngine_Debug__Log(_Str__MemoryManager__Skipping_Heap_warmup);
          return false;
        }
      }
    }
    UnityEngine_Debug__Log(_Str__MemoryManager__Starting_Heap_warmup);
    func_0x00018044ee90(byte___TypeInfo,aiStackX_8[0]);
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    return true;
  }
  if (iVar1 == 2) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 3;
    return true;
  }
  if (iVar1 != 3) {
    if (iVar1 != 4) {
      return false;
    }
    this->__1__state = -1;
    UnityEngine_Debug__Log(_Str__MemoryManager__Finished_Heap_warmup);
    return false;
  }
  this->__1__state = -1;
  System_GC__Collect();
  this->__2__current = (Il2CppObject *)0x0;
  func_0x00018044ee10(&this->__2__current,0);
  this->__1__state = 4;
  return true;
}


// RVA 0x5da150


void MemoryManager_<Start>d__3__System_Collections_IEnumerator_Reset
               (MemoryManager__Start_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MemoryManager_<Start>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


