// RVA 0x6e0a80


void Unlockables_Genetics_Standard_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Standard_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  Unlockables_Genetics_Standard_GeneticData_o *pUVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  code *pcVar6;
  char cVar7;
  longlong lVar8;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  
  if (cRam0000000184bde6b5 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Standard_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Standard_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde6b5 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Standard_GeneticData>_TriggerOnGameReady__
            );
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (lVar8 = (*(pWVar3->klass->vtable)._104_get_EntityStats.methodPtr)
                          (pWVar3,(pWVar3->klass->vtable)._104_get_EntityStats.method), lVar8 != 0))
      && (lVar8 = *(longlong *)(lVar8 + 0x78), lVar8 != 0)) &&
     (pUVar4 = this->super._data,
     pUVar4 != (Unlockables_Genetics_Standard_GeneticData_o *)0x0)) {
    pMVar5 = (pWVar3->fields).super.super.CharacterHealth;
    if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      fVar10 = (float)(pUVar4->fields)._additionalStartingHealth + *(float *)(lVar8 + 0x30);
      (pMVar5->fields).InitialHealth = fVar10;
      if (lVar8 != 0) {
        fVar10 = fVar10 - *(float *)(lVar8 + 0x30);
        if (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 0x18) !=
            (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar8 + 0x18),
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          fVar10 = extraout_XMM0_Da * fVar10;
        }
        fVar1 = *(float *)(lVar8 + 0x30);
        fVar10 = fVar10 + fVar1;
        *(float *)(lVar8 + 0x30) = fVar10;
        if (*(char *)(lVar8 + 0x28) != '\0') {
          lVar2 = *(longlong *)(lVar8 + 0x38);
          if (lVar2 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          fVar9 = *(float *)(lVar2 + 0x10);
          if ((*(float *)(lVar2 + 0x10) <= fVar10) &&
             (fVar9 = *(float *)(lVar2 + 0x14), fVar10 <= *(float *)(lVar2 + 0x14))) {
            fVar9 = fVar10;
          }
          *(float *)(lVar8 + 0x30) = fVar9;
        }
        cVar7 = FUN_18058b250(fVar1);
        if ((cVar7 == '\0') &&
           (*(Helpers_Events_Event_o **)(lVar8 + 0x20) != (Helpers_Events_Event_o *)0x0)) {
          Helpers_Events_Event__Invoke(*(Helpers_Events_Event_o **)(lVar8 + 0x20))
          ;
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e0ba0


void Unlockables_Genetics_Standard_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Standard_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


