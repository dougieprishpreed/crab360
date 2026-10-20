// RVA 0x602ee0


void World_POIs_GainMutagen_PoiChoiceData__DoApply
               (World_POIs_GainMutagen_PoiChoiceData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  World_WorldStats_o *__this_00;
  
  iVar2 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2Int_o)this->_mutagenGained.fields);
  __this_00 = World_WorldStats__get_Instance();
  if (__this_00 == (World_WorldStats_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (0 < iVar2) {
    iVar2 = RoundingHelpers__RoundWithChanceToInt
                      ((float)iVar2 *
                       (__this_00->fields)._AdditionalMutagenPointsGainMultiplier_k__BackingField);
    World_WorldStats__set_CurrentNumMutagenPoints
              (__this_00,(__this_00->fields).__currentNumMutagenPoints + iVar2);
    return;
  }
  return;
}


// RVA 0x602f20


void World_POIs_GainMutagen_PoiChoiceData___ctor
               (World_POIs_GainMutagen_PoiChoiceData_o *__this,MethodInfo *method)

{
  this->_mutagenGained.fields = (UnityEngine_Vector2Int_Fields)0x300000001;
  return;
}


