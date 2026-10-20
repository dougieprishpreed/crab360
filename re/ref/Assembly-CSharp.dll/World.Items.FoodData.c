// RVA 0x5ff080


void World_Items_FoodData__CopyFrom
               (World_Items_FoodData_o *__this,World_Items_FoodData_o *other,MethodInfo *method)

{
  this->MinEvolutionLevelBeforeSpawning = (other->fields).MinEvolutionLevelBeforeSpawning
  ;
  this->BaseEvolutionPointsGivenWithEachBite.fields =
       (other->fields).BaseEvolutionPointsGivenWithEachBite.fields;
  this->ExtraBaseEvolutionPointsGivenWithFinalBite.fields =
       (other->fields).ExtraBaseEvolutionPointsGivenWithFinalBite.fields;
  this->ChanceToBecomeHp = (other->fields).ChanceToBecomeHp;
  return;
}


