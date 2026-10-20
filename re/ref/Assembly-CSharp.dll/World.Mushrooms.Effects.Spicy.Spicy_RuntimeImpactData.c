// RVA 0x60bd10


void World_Mushrooms_Effects_Spicy_Spicy_RuntimeImpactData___ctor
               (World_Mushrooms_Effects_Spicy_Spicy_RuntimeImpactData_o *__this,
               int32_t numTicksRemaining,float durationBetweenTicks,MethodInfo *method)

{
  this->DurationBetweenTicks = durationBetweenTicks;
  this->SpeedAmountToDecreaseEachTick = 0.0;
  this->CooldownAmountToDecreaseEachTick = 0.0;
  this->NumTicksRemaining = numTicksRemaining;
  this->HasApplied = false;
  return;
}


