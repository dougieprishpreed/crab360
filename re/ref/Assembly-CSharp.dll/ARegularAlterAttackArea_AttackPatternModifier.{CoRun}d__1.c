// RVA 0x6fbf50


bool World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier_<CoRun>d__1__MoveNext
               (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier__CoRun_d__1_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier_o
  *__this_00;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_01;
  World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_o *pWVar4;
  code *pcVar5;
  undefined1 uVar6;
  int32_t iVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar8;
  longlong lVar9;
  System_Type_o *arg0;
  Il2CppObject *pIVar10;
  Il2CppObject *arg2;
  System_String_o *pSVar11;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStackX_8 [2];
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStackX_18 [2];
  
  if (cRam0000000184bde7c0 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Str___0___Invalid_Attack_area_at_index__1__for__2_);
    il2cpp_init_metadata(&Str___0___Unable_to_find_attack_area_index__1__for__2_);
    cRam0000000184bde7c0 = '\x01';
  }
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      this->__1__state = -1;
      while( true ) {
        piVar1 = &this->_i_5__3;
        *piVar1 = *piVar1 + 1;
code_r0x0001806fc043:
        if (this->_count_5__4 <= this->_i_5__3) break;
        if ((__this_00 ==
             (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier_o
              *)0x0) ||
           (__this_01 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        (__this_00->fields)._attackAreaIndices,
           __this_01 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
        goto code_r0x0001806fc1f2;
        SVar8 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                System_Collections_Generic_List<Color32>__get_Item
                          (__this_01,this->_i_5__3,
                           _Method_System_Collections_Generic_List<int>_get_Item__);
        if ((int)SVar8 < this->_maxAttackArea_5__2) {
          pWVar4 = this->user;
          if (pWVar4 == (World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_o
                         *)0x0) goto code_r0x0001806fc1f2;
          lVar9 = FUN_180004190(0,
                                World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_TypeInfo
                                ,pWVar4,SVar8);
          if (lVar9 != 0) {
            pIVar10 = (Il2CppObject *)
                      FUN_180007fe0(5,__this_00,this->user,this->_i_5__3,lVar9
                                   );
            this->__2__current = pIVar10;
            func_0x00018044ee10(&this->__2__current,pIVar10);
            this->__1__state = 1;
            return true;
          }
          arg0 = System_Object__GetType((Il2CppObject *)__this_00);
          aSStackX_8[0] = SVar8;
          pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aSStackX_8);
          if ((this->user ==
               (World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_o *)0x0)
             || (lVar9 = FUN_180003600(1,IMonoBehaviour_TypeInfo), lVar9 == 0)) {
            /*NullRef*/ THROW();
            return (bool)uVar6;
          }
          arg2 = (Il2CppObject *)func_0x00018347d990(lVar9,0);
          pSVar11 = _Str___0___Invalid_Attack_area_at_index__1__for__2_;
        }
        else {
          arg0 = System_Object__GetType((Il2CppObject *)__this_00);
          aSStackX_18[0] = SVar8;
          pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aSStackX_18);
          if ((this->user ==
               (World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_o *)0x0)
             || (lVar9 = FUN_180003600(1,IMonoBehaviour_TypeInfo), lVar9 == 0)) {
            /*NullRef*/ THROW();
            return (bool)uVar6;
          }
          arg2 = (Il2CppObject *)func_0x00018347d990(lVar9,0);
          pSVar11 = _Str___0___Unable_to_find_attack_area_index__1__for__2_;
        }
        pSVar11 = System_String__Format(pSVar11,(Il2CppObject *)arg0,pIVar10,arg2)
        ;
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar11);
      }
    }
    return false;
  }
  this->__1__state = -1;
  if (this->user !=
      (World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_o *)0x0) {
    iVar7 = FUN_180003600(1,
                          World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_TypeInfo
                         );
    this->_maxAttackArea_5__2 = iVar7;
    this->_i_5__3 = 0;
    if ((__this_00 !=
         (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier_o
          *)0x0) &&
       (pSVar3 = (__this_00->fields)._attackAreaIndices,
       pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
      this->_count_5__4 = (pSVar3->fields)._size;
      goto code_r0x0001806fc043;
    }
  }
code_r0x0001806fc1f2:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x6fc200


void World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier_<CoRun>d__1__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier__CoRun_d__1_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_ARegularAlterAttackArea_AttackPatternModifier_<CoRun>d__1_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


