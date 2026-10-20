// RVA 0x74d270


void World_AI_Custom_BT_Support_Thief_ThrowSpineapple_AIHandlerData___ctor
               (World_AI_Custom_BT_Support_Thief_ThrowSpineapple_AIHandlerData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_maxAdDamageMultiplier.fields.x = 1.5;
  this->_maxAdDamageMultiplier.fields.y = 2.0;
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


