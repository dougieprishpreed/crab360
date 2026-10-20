// RVA 0x6f0ab0


void World_Evolutions_Abilities_Attacks_AttackPatterns_RegularAttackPattern___ctor
               (World_Evolutions_Abilities_Attacks_AttackPatterns_RegularAttackPattern_o *__this,
               MethodInfo *method)

{
  longlong lVar1;
  Il2CppMethodPointer pIVar2;
  System_Collections_Generic_List_TAttackPatternModifier__o *__this_00;
  MethodInfo *method_00;
  
  if (cRam0000000184bde7bd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPattern<ARegularAttackPatternModifier__IRegularAttackPatternUser>__ctor__
                 );
    cRam0000000184bde7bd = '\x01';
  }
  lVar1 = 
  _Method_World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPattern<ARegularAttackPatternModifier__IRegularAttackPatternUser>__ctor__
  ;
  method_00 = *(MethodInfo **)
               (*(longlong *)
                 (
                 _Method_World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPattern<ARegularAttackPatternModifier__IRegularAttackPatternUser>__ctor__
                 + 0x20) + 0xc0);
  pIVar2 = method_00->virtualMethodPointer;
  if (((byte)pIVar2[0x135] & 1) == 0) {
    pIVar2 = (Il2CppMethodPointer)FUN_18044d630(pIVar2);
  }
  __this_00 = (System_Collections_Generic_List_TAttackPatternModifier__o *)
              func_0x00018044fd60(pIVar2);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             *(MethodInfo_DE3320 **)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x18));
  this->super._attacks = __this_00;
  func_0x00018044ee10(&this->super._attacks);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


