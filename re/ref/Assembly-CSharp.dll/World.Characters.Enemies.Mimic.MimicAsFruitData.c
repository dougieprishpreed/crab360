// RVA 0x72a850


void World_Characters_Enemies_Mimic_MimicAsFruitData___ctor
               (World_Characters_Enemies_Mimic_MimicAsFruitData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_minTimeBetweenHiding = 3.0;
  this->_timeBetweenReevaluatingWhetherToHide = 1.0;
  this->_maxTimeAsAFruit = 30.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


