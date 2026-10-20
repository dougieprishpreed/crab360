// RVA 0x6bca90


int32_t World_Evolutions_Abilities_Attacks_Horns_EvoAbility__get_AttackAbilityId
                  (MethodInfo_6BCA90 *method)

{
  return 0xb8;
}


// RVA 0x6bca50


void World_Evolutions_Abilities_Attacks_Horns_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Horns_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde55b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Horns_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde55b = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_00);
  return;
}


