// RVA 0x5df8a0


UnityEngine_Vector2_o
Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData__get_BaseChaosRange
          (BezierSolution_BezierLineRenderer_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->m_splineSampleRange.fields;
}


// RVA 0x7ba7c0


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData___ctor
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *__this,
               MethodInfo *method)

{
  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_LeadingStatColourMappings_o
  *__this_00;
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdefae == '\0') {
    il2cpp_init_metadata(&
                  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_LeadingStatColourMappings_TypeInfo
                 );
    cRam0000000184bdefae = '\x01';
  }
  __this_00 = (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_LeadingStatColourMappings_o
               *)func_0x00018044fd60(
                                    Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_LeadingStatColourMappings_TypeInfo
                                    );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EChaosTheoryMaxStat__Color>__ctor__);
  this->_leadingStatColourMappings = __this_00;
  func_0x00018044ee10(&this->_leadingStatColourMappings,__this_00);
  this->_minAdjustmentPercentage = -0.5;
  this->_maxAdjustmentPercentage = 1.0;
  this->_baseChaosRange.fields.x = -0.2;
  this->_baseChaosRange.fields.y = 0.3;
  pUVar1 = UnityEngine_AnimationCurve__Constant(0.0,1.0,1.0);
  this->_normalizedProgressToChaosModifierCurve = pUVar1;
  func_0x00018044ee10(&this->_normalizedProgressToChaosModifierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Constant(0.0,1.0,1.0);
  this->_additionalChaosToSizeModifierCurve = pUVar1;
  func_0x00018044ee10(&this->_additionalChaosToSizeModifierCurve);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


