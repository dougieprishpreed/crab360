// RVA 0x68fde0


int32_t World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash__get_DashAbilityId
                  (World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash_o *__this,
                  MethodInfo *method)

{
  return 0x194;
}


// RVA 0x68fa10


void World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash__Initialize
               (World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong uVar3;
  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *pWVar4;
  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *pWVar5;
  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o **ppWVar6;
  ulonglong uVar7;
  MethodInfo *in_R8;
  bool bVar8;
  
  if (cRam0000000184bde40d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<LeapEvoAbilityDashData>_get_CharacterDashAbility__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_Initialize__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo);
    cRam0000000184bde40d = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_Initialize__
             ,in_R8);
  pWVar4 = (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *)
           this->super._characterAbility;
  if (pWVar4 == (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *)0x0) {
    this->_leapAbility =
         (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *)0x0;
  }
  else {
    bVar2 = (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo->_2).
            naturalAligment;
    if (((((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_c *)pWVar4->klass)->_2).
         naturalAligment < bVar2) ||
       (bVar8 = true,
       (((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_c *)pWVar4->klass)->_2).
       typeHierarchy[(ulonglong)bVar2 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo)) {
      bVar8 = false;
    }
    pWVar5 = (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *)0x0;
    if (bVar8) {
      pWVar5 = pWVar4;
    }
    this->_leapAbility = pWVar5;
  }
  ppWVar6 = &this->_leapAbility;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppWVar6 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppWVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x68fb10


void World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash__OnAddedLevel
               (World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  Il2CppClass *__this_00;
  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *pWVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  MoreMountains_Tools_MMCooldown_o *pMVar4;
  code *pcVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar7;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar8;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar9;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar10;
  UnityEngine_AnimationCurve_o *pUVar11;
  
  if (cRam0000000184bde40e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<LeapEvoAbilityDashData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_GetValueForCurrentLevel<ForceImpactDataWrapper__ForceImpactDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_get_CurrentRarity__
                 );
    il2cpp_init_metadata(&Method_General_RarityMapping<AnimationCurve>_get_Item__);
    cRam0000000184bde40e = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Dashes_ADashEvolutionAbility_TDashAbilityData__o *)__this,
             levelUpRarity,
             _Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<LeapEvoAbilityDashData>_OnAddedLevel__
            );
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[3].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      if ((pIVar1 != (Il2CppObject *)0x0) &&
         (__this_00 = pIVar1[4].klass, __this_00 != (Il2CppClass *)0x0)) {
        pUVar11 = (UnityEngine_AnimationCurve_o *)
                  General_RarityMapping<object>__get_Item
                            ((General_RarityMapping_T__o *)__this_00,
                             this->super.super._CurrentRarity_k__BackingField,
                             _Method_General_RarityMapping<AnimationCurve>_get_Item__);
        pIVar1 = this->super.super._evolutionAbilityData;
        if (pIVar1 != (Il2CppObject *)0x0) {
          WVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar1[4].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          pIVar1 = this->super.super._evolutionAbilityData;
          if (pIVar1 != (Il2CppObject *)0x0) {
            WVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar1[5].klass,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_GetValueForCurrentLevel<ForceImpactDataWrapper__ForceImpactDataRarityMappings>__
                              );
            pIVar1 = this->super.super._evolutionAbilityData;
            if (pIVar1 != (Il2CppObject *)0x0) {
              WVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                 ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                  __this,(System_Object_array *)pIVar1[5].monitor,
                                  (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                  (System_Nullable_ERarity__o)0x0,
                                  _Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                 );
              pIVar1 = this->super.super._evolutionAbilityData;
              if ((pIVar1 != (Il2CppObject *)0x0) &&
                 (pWVar2 = this->_leapAbility,
                 pWVar2 != (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *)0x0)
                 ) {
                pUVar3 = (UnityEngine_AnimationCurve_o *)pIVar1[3].monitor;
                (pWVar2->fields)._dashDistance = (float)WVar6.fields.Value;
                (pWVar2->fields)._distanceToTravelToLandingPointPerSecond =
                     (float)WVar7.fields.Value;
                (pWVar2->fields)._heavyDamageMultiplierCurve = pUVar11;
                func_0x00018044ee10(&(pWVar2->fields)._heavyDamageMultiplierCurve,pUVar11);
                (pWVar2->fields)._damageMultiplier = (float)WVar8.fields.Value;
                (pWVar2->fields)._forceToPushEnemy = (float)WVar9.fields.Value;
                (pWVar2->fields)._distanceMultiplierCurve = pUVar3;
                func_0x00018044ee10(&(pWVar2->fields)._distanceMultiplierCurve,pUVar3);
                pMVar4 = (pWVar2->fields).super._cooldown;
                (pWVar2->fields)._bounceWindow = (float)WVar10.fields.Value;
                if (pMVar4 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                  (pMVar4->fields).RefillDuration = (pWVar2->fields)._recoveryDuration;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68f9a0


void World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash__DoSetSpecialization
               (World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *pWVar1;
  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_c *pWVar2;
  code *pcVar3;
  
  if (cRam0000000184bde40f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_DoSetSpecialization__
                 );
    cRam0000000184bde40f = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<LeapEvoAbilityDashData>_DoSetSpecialization__
            );
  pWVar1 = this->_leapAbility;
  if (pWVar1 != (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *)0x0) {
    pWVar2 = pWVar1->klass;
    (pWVar1->fields).super._SpecializationAbilityId_k__BackingField = specializationAbilityId;
                                            (*(pWVar2->vtable)._40_DoSetSpecialization.methodPtr)
              (pWVar1,(ulonglong)(uint)specializationAbilityId,
               (pWVar2->vtable)._40_DoSetSpecialization.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68fda0


void World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash___ctor
               (World_Evolutions_Abilities_Dashes_Leap_LeapEvoAbilityDash_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde410 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<LeapEvoAbilityDashData>__ctor__
                 );
    cRam0000000184bde410 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedDashEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedDashEventBinder,__this_00);
  return;
}


