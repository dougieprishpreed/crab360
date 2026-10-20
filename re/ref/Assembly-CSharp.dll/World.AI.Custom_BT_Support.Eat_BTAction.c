// RVA 0x73fb20


void World_AI_Custom_BT_Support_Eat_BTAction__OnAwake
               (World_AI_Custom_BT_Support_Eat_BTAction_o *__this,MethodInfo *method)

{
  World_Items_EdibleItemConsumer_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_01;
  World_Items_EdibleItemConsumer_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184bdea43 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInChildren<EdibleItemConsumer>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdea43 = '\x01';
  }
  __this_00 = this->super.super.owner;
  if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    pWVar5 = (World_Items_EdibleItemConsumer_o *)
             UnityEngine_GameObject__GetComponentInChildren<object>
                       (__this_01,
                        _Method_UnityEngine_GameObject_GetComponentInChildren<EdibleItemConsumer>__)
    ;
    ppWVar1 = &this->_associatedConsumer;
    this->_associatedConsumer = pWVar5;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x73fbb0


void World_AI_Custom_BT_Support_Eat_BTAction__OnBehaviorRestart
               (World_AI_Custom_BT_Support_Eat_BTAction_o *__this,MethodInfo *method)

{
  World_Items_EdibleItemConsumer_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_01;
  World_Items_EdibleItemConsumer_o *pWVar5;
  ulonglong uVar6;
  MethodInfo *in_R8;
  bool bVar7;
  
  if (cRam0000000184bdea44 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInChildren<EdibleItemConsumer>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_Tasks_Task_GetComponent<AIDetectionController>__)
    ;
    cRam0000000184bdea44 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super.owner;
  if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    pWVar5 = (World_Items_EdibleItemConsumer_o *)
             UnityEngine_GameObject__GetComponentInChildren<object>
                       (__this_01,
                        _Method_UnityEngine_GameObject_GetComponentInChildren<EdibleItemConsumer>__)
    ;
    ppWVar1 = &this->_associatedConsumer;
    this->_associatedConsumer = pWVar5;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x73fca0


void World_AI_Custom_BT_Support_Eat_BTAction__OnStart
               (World_AI_Custom_BT_Support_Eat_BTAction_o *__this,MethodInfo *method)

{
  World_Items_ISeeminglyEdibleItem_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  World_Items_EdibleItemConsumer_o *__this_01;
  code *pcVar5;
  bool bVar6;
  ulonglong uVar7;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar4 = this->_associatedAIDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar4->fields)._enemyCharmController,
     __this_00 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
    bVar6 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                      (__this_00);
    if (!bVar6) {
      __this_01 = this->_associatedConsumer;
      if (__this_01 == (World_Items_EdibleItemConsumer_o *)0x0) goto code_r0x00018073fd02;
      World_Items_EdibleItemConsumer__set_CanCurrentlyEat(__this_01,true);
    }
    pWVar4 = this->_associatedAIDetectionController;
    if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
      ppWVar1 = &this->_currentEdible;
      this->_currentEdible = (pWVar4->fields)._CurrentFoodTarget_k__BackingField;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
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
  }
code_r0x00018073fd02:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x73fc50


void World_AI_Custom_BT_Support_Eat_BTAction__OnEnd
               (World_AI_Custom_BT_Support_Eat_BTAction_o *__this,MethodInfo *method)

{
  World_Items_ISeeminglyEdibleItem_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Items_EdibleItemConsumer_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  MethodInfo *in_R8;
  bool bVar6;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->_associatedConsumer;
  if (__this_00 == (World_Items_EdibleItemConsumer_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  World_Items_EdibleItemConsumer__set_CanCurrentlyEat(__this_00,false);
  ppWVar1 = &this->_currentEdible;
  this->_currentEdible = (World_Items_ISeeminglyEdibleItem_o *)0x0;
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


// RVA 0x73fd10


int32_t World_AI_Custom_BT_Support_Eat_BTAction__OnUpdate
                  (World_AI_Custom_BT_Support_Eat_BTAction_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  pWVar1 = this->_associatedAIDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._enemyCharmController,
     __this_00 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
    bVar3 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                      (__this_00);
    if (bVar3) {
      return 1;
    }
    if (this->_currentEdible == (World_Items_ISeeminglyEdibleItem_o *)0x0) {
      return 2;
    }
    pWVar1 = this->_associatedAIDetectionController;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      return (this->_currentEdible == (pWVar1->fields)._CurrentFoodTarget_k__BackingField
             ) + 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


