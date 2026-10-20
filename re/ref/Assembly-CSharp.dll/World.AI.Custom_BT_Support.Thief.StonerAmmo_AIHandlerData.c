// RVA 0x74c2a0


int32_t World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData__get_DamageType
                  (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *__this,
                  MethodInfo *method)

{
  this->_damageType = 1;
  return 1;
}


// RVA 0x74c280


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData___ctor
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_maxAmmo = 1;
  this->super._chargeTime = 0.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


