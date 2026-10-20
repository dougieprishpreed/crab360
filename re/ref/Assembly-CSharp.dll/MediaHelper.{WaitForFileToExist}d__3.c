// RVA 0x5da530


bool MediaHelper_<WaitForFileToExist>d__3__MoveNext
               (MediaHelper__WaitForFileToExist_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    fVar3 = UnityEngine_Time__get_realtimeSinceStartup();
    this->_timeToEnd_5__2 = fVar3 + this->timeout;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  bVar2 = System_IO_File__Exists(this->filePath);
  if ((!bVar2) &&
     (fVar3 = UnityEngine_Time__get_realtimeSinceStartup(),
     fVar3 < this->_timeToEnd_5__2)) {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  return false;
}


// RVA 0x5da5b0


void MediaHelper_<WaitForFileToExist>d__3__System_Collections_IEnumerator_Reset
               (MediaHelper__WaitForFileToExist_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MediaHelper_<WaitForFileToExist>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


