// RVA 0x63d830


bool World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248__MoveNext
               (World_MapGeneration_MapGenerator__WaitForTerraformFrameToCoverMap_d__248_o *__this,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,0.3);
    this->__2__current = (Il2CppObject *)__this_00;
    func_0x00018044ee10(&this->__2__current,__this_00);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
  }
  return false;
}


// RVA 0x63d8d0


void World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248__System_Collections_IEnumerator_Reset
               (World_MapGeneration_MapGenerator__WaitForTerraformFrameToCoverMap_d__248_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


