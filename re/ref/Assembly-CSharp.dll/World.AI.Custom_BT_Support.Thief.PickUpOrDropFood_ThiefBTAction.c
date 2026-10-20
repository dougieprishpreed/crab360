// RVA 0x74be80


void World_AI_Custom_BT_Support_Thief_PickUpOrDropFood_ThiefBTAction__OnAwake
               (World_AI_Custom_BT_Support_Thief_PickUpOrDropFood_ThiefBTAction_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Thief_ThiefEnemyAI_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_01;
  World_Characters_Enemies_Thief_ThiefEnemyAI_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = this->super.super.owner;
  if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    pWVar5 = (World_Characters_Enemies_Thief_ThiefEnemyAI_o *)
             UnityEngine_GameObject__GetComponentInChildren<object>
                       (__this_01,
                        _Method_UnityEngine_GameObject_GetComponentInChildren<ThiefEnemyAI>__);
    ppWVar1 = &this->_associatedThief;
    this->_associatedThief = pWVar5;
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


// RVA 0x74bef0


void World_AI_Custom_BT_Support_Thief_PickUpOrDropFood_ThiefBTAction__OnBehaviorRestart
               (World_AI_Custom_BT_Support_Thief_PickUpOrDropFood_ThiefBTAction_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Thief_ThiefEnemyAI_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_01;
  World_Characters_Enemies_Thief_ThiefEnemyAI_o *pWVar5;
  ulonglong uVar6;
  MethodInfo *in_R8;
  bool bVar7;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super.owner;
  if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    pWVar5 = (World_Characters_Enemies_Thief_ThiefEnemyAI_o *)
             UnityEngine_GameObject__GetComponentInChildren<object>
                       (__this_01,
                        _Method_UnityEngine_GameObject_GetComponentInChildren<ThiefEnemyAI>__);
    ppWVar1 = &this->_associatedThief;
    this->_associatedThief = pWVar5;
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


// RVA 0x74bf60


int32_t World_AI_Custom_BT_Support_Thief_PickUpOrDropFood_ThiefBTAction__OnUpdate
                  (World_AI_Custom_BT_Support_Thief_PickUpOrDropFood_ThiefBTAction_o *__this,
                  MethodInfo *method)

{
  World_Characters_Enemies_Thief_ThiefEnemyAI_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  __this_00 = this->_associatedThief;
  if (__this_00 == (World_Characters_Enemies_Thief_ThiefEnemyAI_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar3;
  }
  if (this->_pickUp != false) {
    bVar2 = World_Characters_Enemies_Thief_ThiefEnemyAI__TryPickupFood(__this_00);
    return bVar2 + 1;
  }
  bVar2 = World_Characters_Enemies_Thief_ThiefEnemyAI__TryDropFood(__this_00);
  return bVar2 + 1;
}


