// RVA 0x743f00


void World_AI_Custom_BT_Support_HasAtLeastXHp__OnAwake
               (World_AI_Custom_BT_Support_HasAtLeastXHp_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  Il2CppObject *pIVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  ulonglong uVar7;
  MethodInfo *in_R8;
  bool bVar8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super.owner;
  if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
     (pIVar5 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this_00,
                          _Method_UnityEngine_Component_GetComponent<IStatCharacter>__),
     pIVar5 != (Il2CppObject *)0x0)) {
    pMVar6 = (MoreMountains_TopDownEngine_Health_o *)
             FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar5);
    ppMVar1 = &this->_health;
    this->_health = pMVar6;
    if (_DAT_184bfa5b8 != 0) {
      uVar7 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
        LOCK();
        bVar8 = uVar3 == *puVar2;
        if (bVar8) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar8);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x743f90


void World_AI_Custom_BT_Support_HasAtLeastXHp__OnBehaviorRestart
               (World_AI_Custom_BT_Support_HasAtLeastXHp_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  Il2CppObject *pIVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  ulonglong uVar7;
  MethodInfo *in_R8;
  bool bVar8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super.owner;
  if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
     (pIVar5 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this_00,
                          _Method_UnityEngine_Component_GetComponent<IStatCharacter>__),
     pIVar5 != (Il2CppObject *)0x0)) {
    pMVar6 = (MoreMountains_TopDownEngine_Health_o *)
             FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar5);
    ppMVar1 = &this->_health;
    this->_health = pMVar6;
    if (_DAT_184bfa5b8 != 0) {
      uVar7 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
        LOCK();
        bVar8 = uVar3 == *puVar2;
        if (bVar8) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar8);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x744020


int32_t World_AI_Custom_BT_Support_HasAtLeastXHp__OnUpdate
                  (World_AI_Custom_BT_Support_HasAtLeastXHp_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  float fVar4;
  
  __this_00 = this->_health;
  if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    if (this->_isNormalizedValue == false) {
      fVar3 = (__this_00->fields).CurrentHealth;
    }
    else {
      fVar3 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                        (__this_00);
    }
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                this->_remainingHealth;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_01,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      return (fVar4 <= fVar3) + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7440a0


void World_AI_Custom_BT_Support_HasAtLeastXHp___ctor
               (World_AI_Custom_BT_Support_HasAtLeastXHp_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  this->_isNormalizedValue = true;
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.5);
  this->_remainingHealth = pBVar1;
  func_0x00018044ee10(&this->_remainingHealth,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


