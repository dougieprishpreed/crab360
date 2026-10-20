// RVA 0x6fc4a0


void World_Characters_Enemies_AutoActivateSprinting__LateUpdate
               (World_Characters_Enemies_AutoActivateSprinting_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_EnemyAttackManager_o *__this_00;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_IAttackableEntity_o *pWVar3;
  World_Characters_IStatCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  World_Characters_IStatCharacter_o *pWVar8;
  VirtualInvokeData *pVVar9;
  ushort uVar10;
  undefined8 uVar11;
  
  __this_00 = this->_attackManager;
  if (__this_00 == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) goto code_r0x0001806fc53e;
  bVar7 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                    ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this_00);
  if (bVar7) {
    return;
  }
  if (this->_affectFleeingTarget == bVar7) goto code_r0x0001806fc4ea;
  pWVar2 = this->_aIDetectionController;
  if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806fc53e;
  pWVar3 = (pWVar2->fields)._CurrentFleeTarget_k__BackingField;
  if (pWVar3 == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x0001806fc4ea:
    if (this->_affectChasingAttackTarget != false) {
      pWVar2 = this->_aIDetectionController;
      if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x0001806fc53e:
        /*NullRef*/ THROW();
        return;
      }
      pWVar3 = (pWVar2->fields)._CurrentAttackTarget_k__BackingField;
      if (pWVar3 != (World_Characters_IAttackableEntity_o *)0x0) {
        bVar7 = World_Characters_Enemies_AutoActivateSprinting__IsWithinMinDistanceToActivate
                          (__this,pWVar3);
        if (bVar7) goto code_r0x0001806fc514;
      }
    }
    uVar11 = 0;
  }
  else {
    bVar7 = World_Characters_Enemies_AutoActivateSprinting__IsWithinMinDistanceToActivate
                      (__this,pWVar3);
    if (!bVar7) goto code_r0x0001806fc4ea;
code_r0x0001806fc514:
    uVar11 = 1;
  }
  pWVar2 = this->_aIDetectionController;
  if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
    pWVar8 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar2);
    if (pWVar8 != (World_Characters_IStatCharacter_o *)0x0) {
      pWVar4 = pWVar8->klass;
      uVar1._0_1_ = (pWVar4->_2).rank;
      uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar5 = (pWVar4->_1).interfaceOffsets;
        uVar10 = 0;
        do {
          if (pIVar5[uVar10].interfaceType ==
              (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
            pVVar9 = pWVar4->vtable + (pIVar5[uVar10].offset + 0x1b);
            goto code_r0x0001806fc5e5;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_18044cf50(pWVar8,World_Characters_IStatCharacter_TypeInfo,0x1b);
code_r0x0001806fc5e5:
                                              (*pVVar9->methodPtr)(pWVar8,uVar11,pVVar9->method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fc3a0


bool World_Characters_Enemies_AutoActivateSprinting__IsWithinMinDistanceToActivate
               (World_Characters_Enemies_AutoActivateSprinting_o *__this,
               World_Characters_IAttackableEntity_o *entity,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (this->_requiresMinDistanceToActivate != false) {
    if (entity != (World_Characters_IAttackableEntity_o *)0x0) {
      pUVar5 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_position(aUStack_38,pUVar5);
        __this_00 = this->_aIDetectionController;
        if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
          uVar3._0_4_ = (pUVar6->fields).x;
          uVar3._4_4_ = (pUVar6->fields).y;
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_position(aUStack_38,pUVar5);
            uVar2._0_4_ = (pUVar6->fields).x;
            uVar2._4_4_ = (pUVar6->fields).y;
            fVar7 = (float)FUN_1805a3020(uVar2,uVar3,0);
            return fVar7 <= this->_minDistanceToActivate;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  return true;
}


// RVA 0x6fc550


void World_Characters_Enemies_AutoActivateSprinting__SetSprintMode
               (World_Characters_Enemies_AutoActivateSprinting_o *__this,bool isSprinting,
               MethodInfo *method)

{
  ushort uVar1;
  World_AI_AIDetectionController_o *__this_00;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  VirtualInvokeData *pVVar6;
  ushort uVar7;
  
  __this_00 = this->_aIDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    pWVar5 = World_AI_AIDetectionController__get_EnemyCharacter(__this_00);
    if (pWVar5 != (World_Characters_IStatCharacter_o *)0x0) {
      pWVar2 = pWVar5->klass;
      uVar1._0_1_ = (pWVar2->_2).rank;
      uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        uVar7 = 0;
        do {
          if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo
             ) {
            pVVar6 = pWVar2->vtable + (pIVar3[uVar7].offset + 0x1b);
            goto code_r0x0001806fc5e5;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      pVVar6 = (VirtualInvokeData *)
               FUN_18044cf50(pWVar5,World_Characters_IStatCharacter_TypeInfo,0x1b);
code_r0x0001806fc5e5:
                                              (*pVVar6->methodPtr)(pWVar5,(ulonglong)isSprinting,pVVar6->method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fc620


void World_Characters_Enemies_AutoActivateSprinting___ctor
               (World_Characters_Enemies_AutoActivateSprinting_o *__this,MethodInfo *method)

{
  this->_minDistanceToActivate = 6.0;
  return;
}


