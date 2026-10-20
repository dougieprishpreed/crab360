// RVA 0x683600


bool World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_<DoAwardXp>d__8__MoveNext
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__DoAwardXp_d__8_o *__this,
               MethodInfo *method)

{
  float fVar1;
  int iVar2;
  World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *pWVar3;
  EvolutionHandler_o *pEVar4;
  code *pcVar5;
  undefined1 uVar6;
  int32_t iVar7;
  UnityEngine_WaitForSeconds_o *__this_00;
  World_WorldStats_o *__this_01;
  float fVar8;
  
  if (cRam0000000184bde2e9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde2e9 = '\x01';
  }
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,0.2);
    this->__2__current = (Il2CppObject *)__this_00;
    func_0x00018044ee10(&this->__2__current,__this_00);
    this->__1__state = 1;
    return true;
  }
  if (iVar2 != 1) {
    return false;
  }
  pWVar3 = this->__4__this;
  this->__1__state = -1;
  if ((pWVar3 != (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *)0x0) &&
     (pEVar4 = (pWVar3->fields).super.super._evolutionHandler, pEVar4 != (EvolutionHandler_o *)0x0))
  {
    iVar7 = EvolutionHandler__get_NumPointsTillNextLevel(pEVar4);
    fVar1 = (pWVar3->fields)._deltaEvoPointsPercentage;
    __this_01 = World_WorldStats__get_Instance();
    if (__this_01 != (World_WorldStats_o *)0x0) {
      fVar8 = World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                        (__this_01);
      pEVar4 = (pWVar3->fields).super.super._evolutionHandler;
      if (pEVar4 != (EvolutionHandler_o *)0x0) {
        EvolutionHandler__AddEvolutionPoints
                  (pEVar4,fVar8 * (float)iVar7 * fVar1,true);
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x683720


void World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_<DoAwardXp>d__8__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__DoAwardXp_d__8_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_<DoAwardXp>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


