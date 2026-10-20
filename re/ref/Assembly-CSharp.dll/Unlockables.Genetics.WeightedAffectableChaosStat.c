// RVA 0x586d10


float AOverridableValue<float>__get_Value(UnityEngine_U2D_AngleRange_o *__this,MethodInfo *method)

{
  return this->m_End;
}


// RVA 0x586d20


float Unlockables_Genetics_WeightedAffectableChaosStat__GetWeightedChance
                (UnityEngine_Android_AndroidConfiguration_o *__this,MethodInfo *method)

{
  return this->_fontScale_k__BackingField;
}


// RVA 0x6e46e0


void Unlockables_Genetics_WeightedAffectableChaosStat___ctor
               (Unlockables_Genetics_WeightedAffectableChaosStat_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EChallenge__o *__this_00;
  
  this->_weight = 10.0;
  __this_00 = (System_Collections_Generic_List_EChallenge__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EChallenge>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EChallenge>__ctor__);
  this->_bannedForChallenges = __this_00;
  func_0x00018044ee10(&this->_bannedForChallenges,__this_00);
  return;
}


