// RVA 0x6f7c60


bool World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_<CoLaunchAttack>d__16__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__CoLaunchAttack_d__16_o
                *__this,MethodInfo *method)

{
  uint uVar1;
  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
  *__this_00;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  longlong lVar5;
  System_Collections_IEnumerator_o *__this_01;
  MethodInfo *in_R8;
  bool bVar6;
  float extraout_XMM0_Da;
  float fVar7;
  float fVar8;
  
  uVar1 = this->__1__state;
  if (5 < uVar1) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar1) {
  case 0:
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
         *)0x0) goto code_r0x0001806f7f47;
    if ((__this_00->fields).super._attackInProgress != false) {
      return false;
    }
    if ((__this_00->fields).super.super._StatCharacterOwner_k__BackingField ==
        (World_Characters_IStatCharacter_o *)0x0) {
      fVar8 = 1.0;
    }
    else {
      in_R8 = (MethodInfo *)(__this_00->fields).super.super._StatCharacterOwner_k__BackingField;
      lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      if ((lVar5 == 0) ||
         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x48) ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806f7f47;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x48),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar8 = extraout_XMM0_Da;
    }
    (__this_00->fields)._sizeModifier = fVar8;
    fVar8 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)(__this_00->fields)._initialAttackDelayRange.fields);
    bVar6 = cRam0000000184bde75c == '\0';
    this->_timeRemainingUntilNextAttack_5__2 = fVar8;
    if (bVar6) {
      il2cpp_init_metadata(&
                    World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_<CoLaunchAttack>d__49_TypeInfo
                   );
      cRam0000000184bde75c = '\x01';
    }
    __this_01 = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_<CoLaunchAttack>d__49_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&__this_01[1].klass = 0;
    __this_01[2].klass = (System_Collections_IEnumerator_c *)__this_00;
    func_0x00018044ee10(__this_01 + 2,__this_00);
    this->_baseAttack_5__3 = __this_01;
    func_0x00018044ee10(&this->_baseAttack_5__3,__this_01);
    break;
  case 1:
    this->__1__state = -1;
    break;
  case 2:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 3;
    return true;
  case 3:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 4;
    return true;
  case 4:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 5;
    return true;
  case 5:
    this->__1__state = -1;
    return false;
  }
  if (this->_baseAttack_5__3 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x0001806f7f47:
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  cVar3 = FUN_180003600();
  if (cVar3 == '\0') {
    this->__2__current = (Il2CppObject *)this->_baseAttack_5__3;
    func_0x00018044ee10(&this->__2__current);
    this->__1__state = 2;
    return true;
  }
  fVar8 = this->_timeRemainingUntilNextAttack_5__2;
  fVar7 = UnityEngine_Time__get_deltaTime();
  fVar8 = fVar8 - fVar7;
  this->_timeRemainingUntilNextAttack_5__2 = fVar8;
  if (fVar8 <= 0.0) {
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
         *)0x0) goto code_r0x0001806f7f47;
    World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__TryTriggerAttack
              (__this_00);
    fVar8 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)(__this_00->fields)._delayBetweenAttacksRange.fields);
    this->_timeRemainingUntilNextAttack_5__2 = fVar8;
  }
  this->__2__current = (Il2CppObject *)0x0;
  func_0x00018044ee10(&this->__2__current,0);
  this->__1__state = 1;
  return true;
}


// RVA 0x6f7f70


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_<CoLaunchAttack>d__16__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__CoLaunchAttack_d__16_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_<CoLaunchAttack>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


