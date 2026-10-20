// RVA 0x6983e0


void World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Sender__Start
               (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Sender_o *__this,
               MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  ppWVar1 = &this->_statCharacter;
  this->_statCharacter = (World_Characters_IStatCharacter_o *)pIVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x698430


void World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Sender__TryTriggerDash
               (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Sender_o *__this,
               MethodInfo *method)

{
  int32_t key;
  System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this_01;
  System_Type_o *arg0;
  undefined8 uVar3;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this_02;
  int32_t aiStackX_8 [2];
  World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *pWStackX_18;
  
  if (this->_attackAbilityId != 0) {
    if ((this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0) ||
       (__this_01 = (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)FUN_180003600(5),
       __this_01 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    key = this->_attackAbilityId;
    if (cRam0000000184bde3cb == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                   );
      cRam0000000184bde3cb = '\x01';
    }
    pWStackX_18 = (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0;
    bVar2 = World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsDashing
                      (__this_01);
    if (!bVar2) {
      __this_00 = (__this_01->fields)._attackAbilityToDashMappings;
      if (__this_00 !=
          (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
           *)0x0) {
        bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                           (Il2CppObject **)&pWStackX_18,
                           _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                          );
        if (!bVar2) {
          arg0 = System_Object__GetType((Il2CppObject *)__this_01);
          aiStackX_8[0] = key;
          uVar3 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo)
          ;
          arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_8);
          pSVar4 = (System_String_o *)
                   func_0x00018044faf0(&Str___0___Unable_to_find_dash_ability_of__1_);
          pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1);
          uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
          __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
          System_NotImplementedException___ctor(__this_02,pSVar4);
          uVar3 = func_0x00018044faf0(&
                                      Method_World_Evolutions_Abilities_Dashes_CharacterDashManager_RequestStartDashFromAttack__
                                     );
          FUN_18044fd80(__this_02,uVar3);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        (__this_01->fields)._currentAttackDashBeingUsed = pWStackX_18;
        func_0x00018044ee10(&(__this_01->fields)._currentAttackDashBeingUsed);
        (*(__this_01->klass->vtable)._44_OnStartedDashFromAttack.methodPtr)(__this_01);
        if (pWStackX_18 !=
            (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0) {
          World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver__StartDash
                    (pWStackX_18);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


