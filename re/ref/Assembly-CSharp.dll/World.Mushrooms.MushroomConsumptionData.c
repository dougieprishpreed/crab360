// RVA 0x605550


void World_Mushrooms_MushroomConsumptionData___ctor
               (World_Mushrooms_MushroomConsumptionData_o *__this,int32_t variant,
               int32_t bitesRemaining,float timeOfNextBite,int32_t dynamicXpToAwardEachTime,
               MethodInfo *method)

{
  this->DynamicXpToAwardEachTime = dynamicXpToAwardEachTime;
  this->TimeOfNextBite = timeOfNextBite;
  this->Variant = variant;
  this->BitesRemaining = bitesRemaining;
  return;
}


