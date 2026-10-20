// RVA 0x746290


System_String_o *
World_AI_Custom_BT_Support_UseCharacterAbility_InjectSprintAbilityDataIntoBT__GetAbilityNameForBt
          (World_AI_Custom_BT_Support_UseCharacterAbility_InjectSprintAbilityDataIntoBT_o *__this,
          MethodInfo *method)

{
  return _Str_SprintAbility;
}


// RVA 0x7462c0


void World_AI_Custom_BT_Support_UseCharacterAbility_InjectSprintAbilityDataIntoBT__SetData
               (World_AI_Custom_BT_Support_UseCharacterAbility_InjectSprintAbilityDataIntoBT_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this_00;
  code *pcVar1;
  
  __this_00 = this->super._characterAbility;
  if (__this_00 != (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *)0x0) {
    World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__SetData
              (__this_00,this->_sprintDuration,this->_recoveryDuration,
               this->_cooldownAfterRecovery);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x746300


void World_AI_Custom_BT_Support_UseCharacterAbility_InjectSprintAbilityDataIntoBT___ctor
               (World_AI_Custom_BT_Support_UseCharacterAbility_InjectSprintAbilityDataIntoBT_o
                *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdea54 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_AI_Custom_BT_Support_UseCharacterAbility_AInjectAiCharacterAbilityIntoBT<SprintDashCharacterAbility>__ctor__
                 );
    cRam0000000184bdea54 = '\x01';
  }
  this->_cooldownAfterRecovery = 0.1;
  return;
}


