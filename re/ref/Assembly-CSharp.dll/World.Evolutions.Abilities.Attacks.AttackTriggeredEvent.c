// RVA 0x6b2a10


void World_Evolutions_Abilities_Attacks_AttackTriggeredEvent__Trigger
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
               World_Characters_IStatCharacter_o *owner,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStack_28;
  System_String_o *pSStack_20;
  
  (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).fields.
  AssociatedAttack = associatedAttack;
  func_0x00018044ee10(World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->
                      static_fields,associatedAttack);
  (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).fields.Owner
       = owner;
  func_0x00018044ee10(&(World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->
                        static_fields->e).fields.Owner,owner);
  pWStack_28 = (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).
               fields.AssociatedAttack;
  pSStack_20 = (System_String_o *)
               (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).
               fields.Owner;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pWStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<AttackTriggeredEvent>__);
  return;
}


