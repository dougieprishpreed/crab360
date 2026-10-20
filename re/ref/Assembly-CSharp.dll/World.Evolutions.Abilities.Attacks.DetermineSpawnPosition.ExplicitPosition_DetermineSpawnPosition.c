// RVA 0x6eaed0


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_ExplicitPosition_DetermineSpawnPosition__DetermineSpawnPosition
          (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_ExplicitPosition_DetermineSpawnPosition_o
           *__this,World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *attack,
          MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->_spawnPosition;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position(aUStack_18,__this_00);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


