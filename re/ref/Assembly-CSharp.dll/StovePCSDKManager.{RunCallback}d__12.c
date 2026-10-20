// RVA 0x5d9dd0


bool StovePCSDKManager_<RunCallback>d__12__MoveNext
               (StovePCSDKManager__RunCallback_d__12_o *__this,MethodInfo *method)

{
  float seconds;
  int iVar1;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    seconds = this->intervalSeconds;
    this->__1__state = -1;
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,seconds);
    this->_wfs_5__2 = __this_00;
    func_0x00018044ee10(&this->_wfs_5__2,__this_00);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  Stove_PCSDK_NET_StovePC__RunCallback();
  this->__2__current = (Il2CppObject *)this->_wfs_5__2;
  func_0x00018044ee10(&this->__2__current);
  this->__1__state = 1;
  return true;
}


// RVA 0x5d9e90


void StovePCSDKManager_<RunCallback>d__12__System_Collections_IEnumerator_Reset
               (StovePCSDKManager__RunCallback_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_StovePCSDKManager_<RunCallback>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


