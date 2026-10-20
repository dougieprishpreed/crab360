// RVA 0x60c110


void World_POIs_TemporaryResistance_PoiChoiceData__DoApply
               (World_POIs_TemporaryResistance_PoiChoiceData_o *__this,MethodInfo *method)

{
  float deltaResistancePercentage;
  World_POIs_TemporaryResistance_PoiChoiceData_DamageReductionInfo_o *pWVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *x;
  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this_00;
  code *pcVar4;
  bool bVar5;
  World_POIs_TemporaryResistance_PoiChoiceData_DamageReductionInfo_array *pWVar6;
  World_Damage_DamageTypes_o *__this_01;
  MoreMountains_TopDownEngine_DamageType_o *damageType;
  uint uVar7;
  
  pWVar6 = this->_damageTypesToAffect;
  uVar7 = 0;
  if (pWVar6 != (World_POIs_TemporaryResistance_PoiChoiceData_DamageReductionInfo_array *)0x0) {
    while( true ) {
      if ((int)pWVar6->max_length <= (int)uVar7) {
        return;
      }
      pWVar6 = this->_damageTypesToAffect;
      if (pWVar6 == (World_POIs_TemporaryResistance_PoiChoiceData_DamageReductionInfo_array *)0x0)
      break;
      if ((uint)pWVar6->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar6->m_Items[(int)uVar7];
      __this_01 = World_Damage_DamageTypes__get_Instance();
      if ((pWVar1 == (World_POIs_TemporaryResistance_PoiChoiceData_DamageReductionInfo_o *)0x0) ||
         (__this_01 == (World_Damage_DamageTypes_o *)0x0)) break;
      damageType = World_Damage_DamageTypes__GetDamageType
                             (__this_01,(pWVar1->fields).DamageType);
      deltaResistancePercentage = (pWVar1->fields).DeltaResistancePercentage;
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (pMVar3 = (pWVar2->fields).super.super.CharacterHealth,
         pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0)) break;
      x = (pMVar3->fields).TargetDamageResistanceProcessor;
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar5) {
        if ((x == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) ||
           (__this_00 = (x->fields).TemporaryDamageResistanceProcessor,
           __this_00 == (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0))
        break;
        MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__UpdateTemporaryDamageTypeResistance
                  (__this_00,damageType,deltaResistancePercentage,
                   this->_damageResistanceTime);
      }
      pWVar6 = this->_damageTypesToAffect;
      uVar7 = uVar7 + 1;
      if (pWVar6 == (World_POIs_TemporaryResistance_PoiChoiceData_DamageReductionInfo_array *)0x0)
      break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60c2b0


void World_POIs_TemporaryResistance_PoiChoiceData__UpdateTemporaryDamageTypeResistance
               (World_POIs_TemporaryResistance_PoiChoiceData_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *damageType,float resistancePercentage,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *x;
  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pMVar2 = (pWVar1->fields).super.super.CharacterHealth,
     pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    x = (pMVar2->fields).TargetDamageResistanceProcessor;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      if ((x == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) ||
         (__this_00 = (x->fields).TemporaryDamageResistanceProcessor,
         __this_00 == (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0))
      goto code_r0x00018060c3c4;
      MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__UpdateTemporaryDamageTypeResistance
                (__this_00,damageType,resistancePercentage,this->_damageResistanceTime);
    }
    return;
  }
code_r0x00018060c3c4:
  /*NullRef*/ THROW();
  return;
}


