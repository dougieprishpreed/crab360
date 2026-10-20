// RVA 0x746340


void World_AI_Custom_BT_Support_IsAlpha_Conditional__OnAwake
               (World_AI_Custom_BT_Support_IsAlpha_Conditional_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bdea50 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdea50 = '\x01';
  }
  pWVar4 = (World_AI_AIDetectionController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__
                     );
  ppWVar1 = &this->_aiDetectionController;
  this->_aiDetectionController = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x746390


void World_AI_Custom_BT_Support_IsAlpha_Conditional__OnBehaviorRestart
               (World_AI_Custom_BT_Support_IsAlpha_Conditional_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  ulonglong uVar5;
  MethodInfo *in_R8;
  bool bVar6;
  
  if (cRam0000000184bdea51 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdea51 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar4 = (World_AI_AIDetectionController_o *)
           BehaviorDesigner_Runtime_Tasks_Task__GetComponent<object>
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,
                      _Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__
                     );
  ppWVar1 = &this->_aiDetectionController;
  this->_aiDetectionController = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x7463f0


int32_t World_AI_Custom_BT_Support_IsAlpha_Conditional__OnUpdate
                  (World_AI_Custom_BT_Support_IsAlpha_Conditional_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    bVar2 = World_AI_AIDetectionController__get_IsAlpha(__this_00);
    return bVar2 + 1;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


