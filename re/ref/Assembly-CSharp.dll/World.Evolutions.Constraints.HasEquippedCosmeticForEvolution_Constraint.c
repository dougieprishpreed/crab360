// RVA 0x679720


int32_t World_Evolutions_Constraints_HasEquippedCosmeticForEvolution_Constraint__get_ConstraintType
                  (System_Xml_Schema_Datatype_year_o *__this,MethodInfo *method)

{
  return 0x16;
}


// RVA 0x679660


bool World_Evolutions_Constraints_HasEquippedCosmeticForEvolution_Constraint__PassesConstraint
               (World_Evolutions_Constraints_HasEquippedCosmeticForEvolution_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  GameState_FactDB_o *factDB;
  longlong lVar4;
  
  if (character != (World_Characters_IVisualStatCharacter_o *)0x0) {
    factDB = (GameState_FactDB_o *)
             FUN_180003600(0,World_Characters_IVisualStatCharacter_TypeInfo,character);
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
        (Cosmetics_CosmeticsRuntimeManager_o *)0x0) {
      iVar3 = Cosmetics_CosmeticsRuntimeManager__GetCosmeticEquippedToEvolutionInFactDb
                        ((Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                         factDB,this->_evolutionAbilityId);
      return iVar3 == this->_cosmetic;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


