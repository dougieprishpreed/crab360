// RVA 0x6ec290


float World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttackData__get_TelegraphingDuration
                (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttackData_o *__this,
                MethodInfo *method)

{
  float fVar1;
  
  if (_DAT_184bf2ee0 == (code *)0x0) {
    _DAT_184bf2ee0 = (code *)FUN_18044fe30(&UNK_183ace788,0,0);
  }
                                          fVar1 = (float)(*_DAT_184bf2ee0)();
  return fVar1;
}


// RVA 0x6ec270


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttackData___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttackData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_weightedChanceToUse = 10.0;
  this->_telegraphingDuration.fields.x = 0.5;
  this->_telegraphingDuration.fields.y = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


