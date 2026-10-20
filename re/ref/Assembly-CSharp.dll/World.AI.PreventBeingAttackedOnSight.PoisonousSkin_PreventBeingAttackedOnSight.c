// RVA 0x74bfb0


bool World_AI_PreventBeingAttackedOnSight_PoisonousSkin_PreventBeingAttackedOnSight__ShouldPreventBeingAttackedOnSight
               (World_AI_PreventBeingAttackedOnSight_PoisonousSkin_PreventBeingAttackedOnSight_o
                *__this,World_AI_AIDetectionController_o *attacker,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  undefined1 uVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  VirtualInvokeData *pVVar7;
  longlong lVar8;
  ushort uVar9;
  float extraout_XMM0_Da;
  
  if (attacker != (World_AI_AIDetectionController_o *)0x0) {
    pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(attacker);
    if (pWVar6 != (World_Characters_IStatCharacter_o *)0x0) {
      pWVar2 = pWVar6->klass;
      uVar1._0_1_ = (pWVar2->_2).rank;
      uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        uVar9 = 0;
        do {
          if (pIVar3[uVar9].interfaceType ==
              (Il2CppClass *)World_Characters_IVisualStatCharacter_TypeInfo) {
            pVVar7 = pWVar2->vtable + (pIVar3[uVar9].offset + 1);
            goto code_r0x00018074c055;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar1);
      }
      pVVar7 = (VirtualInvokeData *)
               FUN_18044cf50(pWVar6,World_Characters_IVisualStatCharacter_TypeInfo,1);
code_r0x00018074c055:
      lVar8 = (*pVVar7->methodPtr)(pWVar6,pVVar7->method);
      if ((lVar8 != 0) &&
         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 200) !=
          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 200),
                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        return extraout_XMM0_Da < this->_minPoisonResistanceNeededToAttackOnSight;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x74c0c0


void World_AI_PreventBeingAttackedOnSight_PoisonousSkin_PreventBeingAttackedOnSight___ctor
               (World_AI_PreventBeingAttackedOnSight_PoisonousSkin_PreventBeingAttackedOnSight_o
                *__this,MethodInfo *method)

{
  this->_minPoisonResistanceNeededToAttackOnSight = 0.5;
  return;
}


