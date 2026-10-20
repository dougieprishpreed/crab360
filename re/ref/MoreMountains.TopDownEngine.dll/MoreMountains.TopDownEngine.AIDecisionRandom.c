// RVA 0x2086f80


bool MoreMountains_TopDownEngine_AIDecisionRandom__EvaluateOdds
               (MoreMountains_TopDownEngine_AIDecisionRandom_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = MoreMountains_Tools_MMMaths__RollADice(this->TotalChance);
  return iVar1 <= this->Odds;
}


// RVA 0x2086fa0


void MoreMountains_TopDownEngine_AIDecisionRandom___ctor
               (MoreMountains_TopDownEngine_AIDecisionRandom_o *__this,MethodInfo *method)

{
  this->TotalChance = 10;
  this->Odds = 4;
  return;
}


