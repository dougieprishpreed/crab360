// RVA 0x6a3da0


int32_t World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda__GetRandomNumberOfDroplets
                  (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *__this,
                  float diveDuration,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  float fVar4;
  
  __this_00 = this->_numDropletsToSpawn;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar3 = UnityEngine_AnimationCurve__Evaluate(__this_00,diveDuration);
    fVar4 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)this->_numDropletsMultiplierRange.fields);
    return (int)(fVar4 * fVar3);
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x6a3eb0


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda__get_MinMaxAllowedXRadiusOfDropArea
          (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *__this,
          MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_minMaxAllowedXRadiusOfDropArea.fields;
}


// RVA 0x6a3e00


void World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda___ctor
               (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *__this,
               MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,10.0,10.0);
  this->_numDropletsToSpawn = pUVar1;
  func_0x00018044ee10(&this->_numDropletsToSpawn);
  this->_numDropletsMultiplierRange.fields.x = 0.8;
  this->_numDropletsMultiplierRange.fields.y = 1.2;
  this->_rangeOfProgressWhenDropletsCanSpawn.fields.x = 0.1;
  this->_rangeOfProgressWhenDropletsCanSpawn.fields.y = 0.9;
  this->_blendRandomizationBetweenDroplets = 0.9;
  this->_minDistanceBetweenEachDroplet = 0.2;
  this->_dropletFallDistanceToLandingArea = 10.0;
  this->_diveRadiusXRangeMultiplier = 1.3;
  this->_diveRadiusYRangeMultiplier = 1.1;
  this->_minMaxAllowedXRadiusOfDropArea.fields.x = 5.0;
  this->_minMaxAllowedXRadiusOfDropArea.fields.y = 20.0;
  this->_minMaxAllowedYRadiusOfDropArea.fields.x = 5.0;
  this->_minMaxAllowedYRadiusOfDropArea.fields.y = 20.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


