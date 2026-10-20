// RVA 0x60ae60


void World_Mushrooms_Effects_Refreshing_Refreshing_Logic___ctor
               (World_Mushrooms_Effects_Refreshing_Refreshing_Logic_o *__this,
               World_Mushrooms_Effects_Refreshing_Refreshing_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde34 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Refreshing_Data__Refreshing_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde34 = '\x01';
  }
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->super._Data_k__BackingField = data;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x60ad30


bool World_Mushrooms_Effects_Refreshing_Refreshing_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Refreshing_Refreshing_Logic_o *__this,
               World_Mushrooms_Effects_Refreshing_Refreshing_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this_01;
  World_Mushrooms_Effects_Refreshing_Refreshing_Data_o *pWVar2;
  World_HeatAndCold_ACharacterThermometer_o *__this_02;
  code *pcVar3;
  undefined1 uVar4;
  
  if (cRam0000000184bdde35 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Refreshing_Data__Refreshing_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_AttackManager__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_DashManager__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Thermometer__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdde35 = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar1->fields).super._attackManager,
     __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetAllCooldowns
              (__this_00,0.01);
    __this_01 = (pWVar1->fields).super._dashManager;
    if (__this_01 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
      World_Evolutions_Abilities_Dashes_CharacterDashManager__ResetCooldown
                (__this_01,0.01);
      pWVar2 = this->super._Data_k__BackingField;
      if ((pWVar2 != (World_Mushrooms_Effects_Refreshing_Refreshing_Data_o *)0x0) &&
         (__this_02 = (pWVar1->fields).super._thermometer,
         __this_02 != (World_HeatAndCold_ACharacterThermometer_o *)0x0)) {
        World_HeatAndCold_ACharacterThermometer__IncreaseTemperatureByNormalizedAmount
                  (__this_02,2,(pWVar2->fields)._coldBuildUpToAdd);
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


