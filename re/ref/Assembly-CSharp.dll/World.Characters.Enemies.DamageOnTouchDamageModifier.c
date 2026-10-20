// RVA 0x700c90


void World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
               (World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this,
               World_Characters_IStatCharacter_o *statCharacter,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  System_Collections_Generic_List_TypedDamage__o *__this_00;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_01;
  World_AI_AIDetectionController_o *pWVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  this->_owner = statCharacter;
  func_0x00018044ee10(&this->_owner,statCharacter);
  this->_isCritter = false;
  if (this->_owner != (World_Characters_IStatCharacter_o *)0x0) {
    __this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      pWVar6 = (World_AI_AIDetectionController_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (__this_01,
                          _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
      this->_associatedAIController = pWVar6;
      func_0x00018044ee10(&this->_associatedAIController,pWVar6);
      if (this->_owner != (World_Characters_IStatCharacter_o *)0x0) {
        cVar4 = FUN_180003600(0);
        if (cVar4 == '\0') {
          pWVar6 = this->_associatedAIController;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pWVar6 = this->_associatedAIController;
            if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180700fa1;
            bVar5 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar6);
            this->_isCritter = !bVar5;
          }
        }
        pIVar7 = UnityEngine_Component__GetComponentInParent<object>
                           ((UnityEngine_Component_o *)__this,
                            _Method_UnityEngine_Component_GetComponentInParent<EICCharacterAttack>__
                           );
        iVar1 = this->_attackDamageType;
        uVar8 = func_0x00018044fd60(System_Func<float>_TypeInfo);
        System_Func<double>___ctor();
        if (statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
          fVar10 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,statCharacter,
                                        pIVar7,iVar1,0,uVar8);
          fVar12 = this->_damageMultiplier.fields.x;
          fVar11 = this->_damageMultiplier.fields.y;
          pMVar2 = this->_damageOnTouch;
          if ((pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
             (__this_00 = (pMVar2->fields).TypedDamages,
             __this_00 != (System_Collections_Generic_List_TypedDamage__o *)0x0)) {
            fVar12 = fVar12 * fVar10;
            fVar11 = fVar11 * fVar10;
            if ((__this_00->fields)._size < 1) {
              (pMVar2->fields).MinDamageCaused = fVar12;
              pMVar2 = this->_damageOnTouch;
              if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
              goto code_r0x000180700fa1;
              (pMVar2->fields).MaxDamageCaused = fVar11;
            }
            else {
              if (__this_00 == (System_Collections_Generic_List_TypedDamage__o *)0x0)
              goto code_r0x000180700fa1;
              pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)__this_00,0,
                                  _Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
              if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x000180700fa1;
              *(float *)&pIVar9[1].monitor = fVar12;
              *(float *)((longlong)&pIVar9[1].monitor + 4) = fVar11;
            }
            if (this->_setPoisonDamage != false) {
              uVar8 = func_0x00018044fd60(System_Func<float>_TypeInfo);
              System_Func<double>___ctor();
              fVar11 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,
                                            statCharacter,pIVar7,1,1,uVar8);
              pMVar2 = this->_damageOnTouch;
              fVar12 = this->_poisonDamageMultiplier.fields.y;
              if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
              goto code_r0x000180700fa1;
              (pMVar2->fields)._poisonDamageRange.fields.x =
                   fVar11 * this->_poisonDamageMultiplier.fields.x;
              (pMVar2->fields)._poisonDamageRange.fields.y = fVar11 * fVar12;
            }
            return;
          }
        }
      }
    }
  }
code_r0x000180700fa1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x700bd0


void World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
               (World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this,
               UnityEngine_Vector2_o damageRangeMultiplier,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  System_Collections_Generic_List_TypedDamage__o *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  float fStack_24;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (__this_00 = (pMVar1->fields).TypedDamages,
     __this_00 != (System_Collections_Generic_List_TypedDamage__o *)0x0)) {
    fStack_24 = damageRangeMultiplier.fields.y;
    if ((__this_00->fields)._size < 1) {
      (pMVar1->fields).MinDamageCaused = damageRangeMultiplier.fields.x;
      if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        (pMVar1->fields).MaxDamageCaused = fStack_24;
        return;
      }
    }
    else if (__this_00 != (System_Collections_Generic_List_TypedDamage__o *)0x0) {
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,0,
                          _Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
      if (pIVar3 != (Il2CppObject *)0x0) {
        *(float *)&pIVar3[1].monitor = damageRangeMultiplier.fields.x;
        *(float *)((longlong)&pIVar3[1].monitor + 4) = fStack_24;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x700fb0


void World_Characters_Enemies_DamageOnTouchDamageModifier__SetPoisonDamage
               (World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this,
               UnityEngine_Vector2_o damageRangeMultiplier,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  float fStackX_c;
  
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    fStackX_c = damageRangeMultiplier.fields.y;
    (pMVar1->fields)._poisonDamageRange.fields.y = fStackX_c;
    (pMVar1->fields)._poisonDamageRange.fields.x = damageRangeMultiplier.fields.x;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x700b10


float World_Characters_Enemies_DamageOnTouchDamageModifier__GetCurrentCustomDamageValue
                (World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_NotImplementedException_o *__this_00;
  float fVar4;
  
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  pSVar2 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Does_not_implement_GetCurrentCustomDamageValue__);
  pSVar2 = System_String__Format(pSVar2,(Il2CppObject *)arg0);
  uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
  System_NotImplementedException___ctor(__this_00,pSVar2);
  uVar3 = func_0x00018044faf0(&
                              Method_World_Characters_Enemies_DamageOnTouchDamageModifier_GetCurrentCustomDamageValue__
                             );
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x700b80


float World_Characters_Enemies_DamageOnTouchDamageModifier__GetDamageMitigationFromCritterToBoss
                (World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this,
                MoreMountains_TopDownEngine_Health_o *healthToDamage,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_WorldStats_o *pWVar3;
  float fVar4;
  
  if (this->_isCritter == false) {
    return 1.0;
  }
  __this_00 = this->_associatedAIController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    bVar2 = World_AI_AIDetectionController__get_IsCharmedByPlayer(__this_00);
    if (bVar2) {
      return 1.0;
    }
    pWVar3 = World_WorldStats__get_Instance();
    if (pWVar3 != (World_WorldStats_o *)0x0) {
      return (pWVar3->fields)._CritterToBossDamageMultiplier_k__BackingField;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x700ff0


void World_Characters_Enemies_DamageOnTouchDamageModifier___ctor
               (World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this,MethodInfo *method)

{
  this->_damageMultiplier.fields.x = 0.8;
  this->_damageMultiplier.fields.y = 1.2;
  this->_poisonDamageMultiplier.fields.x = 0.8;
  this->_poisonDamageMultiplier.fields.y = 1.2;
  return;
}


