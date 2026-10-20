// RVA 0x741fe0


void World_AI_Custom_BT_Support_ExitBurrow__OnAwake
               (World_AI_Custom_BT_Support_ExitBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  World_Burrows_BurrowHunter_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = this->super.super.owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_Burrows_BurrowHunter_o *)
           UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponentInChildren<BurrowHunter>__);
  ppWVar1 = &this->_burrowHunter;
  this->_burrowHunter = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x742040


void World_AI_Custom_BT_Support_ExitBurrow__OnBehaviorRestart
               (World_AI_Custom_BT_Support_ExitBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  World_Burrows_BurrowHunter_o *pWVar5;
  ulonglong uVar6;
  MethodInfo *in_R8;
  bool bVar7;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super.owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_Burrows_BurrowHunter_o *)
           UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponentInChildren<BurrowHunter>__);
  ppWVar1 = &this->_burrowHunter;
  this->_burrowHunter = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x7420a0


void World_AI_Custom_BT_Support_ExitBurrow__OnStart
               (World_AI_Custom_BT_Support_ExitBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = this->_burrowHunter;
  if (__this_00 != (World_Burrows_BurrowHunter_o *)0x0) {
    bVar2 = World_Burrows_BurrowHunter__TryExitBurrow(__this_00);
    this->_didExitBurrow = bVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7420d0


int32_t World_AI_Custom_BT_Support_ExitBurrow__OnUpdate
                  (World_AI_Custom_BT_Support_ExitBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  if (this->_didExitBurrow == false) {
    return 1;
  }
  __this_00 = this->_burrowHunter;
  if (__this_00 != (World_Burrows_BurrowHunter_o *)0x0) {
    bVar2 = World_Burrows_BurrowHunter__get_IsInBurrow(__this_00);
    return 2 - (uint)bVar2;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


