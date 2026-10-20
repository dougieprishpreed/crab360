// RVA 0x66e3c0


int32_t World_Evolutions_Affinities_AffinityGrowth__get_Growth
                  (World_Evolutions_Affinities_AffinityGrowth_o __this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar2;
  code *pcVar3;
  int32_t iVar4;
  GlobalGameDataHolder_o *pGVar5;
  undefined4 in_register_0000000c;
  
  iVar1 = *(int *)CONCAT44(in_register_0000000c,__this.fields._growth);
  pGVar5 = GlobalGameDataHolder__get_Instance();
  if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
     (pWVar2 = (pGVar5->fields)._affinityMappings,
     pWVar2 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0)) {
    return iVar1 * (pWVar2->fields)._scoreMultiplierPerEvoStatDrivenAffinityGrowth;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


