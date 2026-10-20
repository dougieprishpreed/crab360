// RVA 0x5e6d60


World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_o *
World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData__GetAnimationStateToPlay
          (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *__this,int32_t archetype,
          MethodInfo *method)

{
  ushort uVar1;
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_EnemyArchetypeToAnimationStatePlayInfoOverrideDictionary_o
  *pWVar2;
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_EnemyArchetypeToAnimationStatePlayInfoOverrideDictionary_c
  *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  undefined8 uVar10;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_o *pWVar11;
  ushort uVar12;
  
  if (DAT_184bddcdc == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                 );
    DAT_184bddcdc = '\x01';
  }
  lVar6 = 
  _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
  ;
  pWVar11 = this->_defaultAnimationStatePlayInfo;
  pWVar2 = this->_enemyArchetypeToAnimationStatePlayInfoOverrides;
  if (*(longlong *)
       (
       _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
       + 0x38) == 0) {
    FUN_18044d6b0();
  }
  if (pWVar2 == (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_EnemyArchetypeToAnimationStatePlayInfoOverrideDictionary_o
                 *)0x0) {
    uVar10 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar10);
    paramName = (System_String_o *)func_0x00018044faf0(&Str_dictionary);
    System_ArgumentNullException___ctor(__this_00,paramName);
    FUN_18044fd80(__this_00,lVar6);
    pcVar5 = (code *)swi(3);
    pWVar11 = (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_o *)
              (*pcVar5)();
    return pWVar11;
  }
  pIVar8 = (Il2CppClass *)**(longlong **)(lVar6 + 0x38);
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_18044d630();
  }
  pWVar3 = pWVar2->klass;
  uVar12 = 0;
  uVar1._0_1_ = (pWVar3->_2).rank;
  uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pWVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar12].interfaceType == pIVar8) {
        pVVar9 = &(pWVar3->vtable)._0_Equals + (pIVar4[uVar12].offset + 1);
        goto LAB_180a36393;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar1);
  }
  pVVar9 = (VirtualInvokeData *)FUN_18044cf50(pWVar2,pIVar8,1);
LAB_180a36393:
  cVar7 = (*pVVar9->methodPtr)(pWVar2,(ulonglong)(uint)archetype,&stack0x00000008,pVVar9->method);
  if (cVar7 != '\0') {
    pWVar11 = (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_o *)0x0
    ;
  }
  return pWVar11;
}


// RVA 0x5e6db0


void World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData___ctor
               (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *__this,MethodInfo *method)

{
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bddcdd == '\0') {
    il2cpp_init_metadata(&
                  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_TypeInfo
                 );
    cRam0000000184bddcdd = '\x01';
  }
  __this_00 = (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_o *)
              func_0x00018044fd60(
                                 World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_AnimationStatePlayInfo_TypeInfo
                                 );
  (__this_00->fields)._canPlayAttackAnim = true;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  this->_defaultAnimationStatePlayInfo = __this_00;
  func_0x00018044ee10(&this->_defaultAnimationStatePlayInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


