// RVA 0x5f23f0


bool World_Mushrooms_Effects_AMushroomEffect_Data__get_LimitToOneOccurrence
               (World_Mushrooms_Effects_AMushroomEffect_Data_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (this->_rarity != 1) {
    uVar1 = this->_limitToOneMushroom;
  }
  return (bool)uVar1;
}


// RVA 0x5f2400


int32_t World_Mushrooms_Effects_AMushroomEffect_Data__get_MinPressureToAppear
                  (CSharpCompiler_CustomReportPrinter_o *__this,MethodInfo *method)

{
  return this->_WarningsCount_k__BackingField;
}


// RVA 0x5f2370


void World_Mushrooms_Effects_AMushroomEffect_Data___ctor
               (World_Mushrooms_Effects_AMushroomEffect_Data_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  this->_minPressureToAppear =
       Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestPossibleDifficulty;
  this->_canAppearInTutorialRuns = true;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


