// RVA 0x603630


void World_POIs_HealHp_PoiChoiceData__DoApply
               (World_POIs_HealHp_PoiChoiceData_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *x;
  World_HeatAndCold_ACharacterThermometer_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    x = (pWVar1->fields).super.super.CharacterHealth;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (x == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018060374b;
      (*(x->klass->vtable)._36_ReceiveHealth.methodPtr)
                (x,(x->fields).MaximumHealth * this->_percentMaxHpToHeal,0,
                 (x->klass->vtable)._36_ReceiveHealth.method);
    }
    if (this->_resetTemperature != false) {
      __this_00 = (pWVar1->fields).super._thermometer;
      if (__this_00 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) goto code_r0x00018060374b;
      World_HeatAndCold_ACharacterThermometer__ResetTemperature(__this_00);
    }
    return;
  }
code_r0x00018060374b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x603760


void World_POIs_HealHp_PoiChoiceData___ctor
               (World_POIs_HealHp_PoiChoiceData_o *__this,MethodInfo *method)

{
  this->_resetTemperature = true;
  return;
}


