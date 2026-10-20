// RVA 0x69bbd0


World_Characters_IStatCharacter_o *
World_Evolutions_Abilities_Attacks_ADeployableAttackController__get_CharmedBy
          (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *__this,
          MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  VirtualInvokeData *pVVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  ushort uVar7;
  
  if (this->_OwnerCharacter_k__BackingField ==
      (World_Characters_IAttackableEntity_o *)0x0) {
    return (World_Characters_IStatCharacter_o *)0x0;
  }
  pWVar4 = this->_OwnerCharacter_k__BackingField;
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar5 = pWVar2->vtable + (pIVar3[uVar7].offset + 4);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar5 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,4);
LAB_180003653:
                                          pWVar6 = (World_Characters_IStatCharacter_o *)(*pVVar5->methodPtr)(pWVar4,pVVar5->method);
  return pWVar6;
}


// RVA 0x69bda0


World_Characters_IStatCharacter_o *
World_Evolutions_Abilities_Attacks_ADeployableAttackController__get_RootCharmedBy
          (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *__this,
          MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  VirtualInvokeData *pVVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  ushort uVar7;
  
  if (this->_OwnerCharacter_k__BackingField ==
      (World_Characters_IAttackableEntity_o *)0x0) {
    return (World_Characters_IStatCharacter_o *)0x0;
  }
  pWVar4 = this->_OwnerCharacter_k__BackingField;
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar5 = pWVar2->vtable + (pIVar3[uVar7].offset + 5);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar5 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,5);
LAB_180003653:
                                          pWVar6 = (World_Characters_IStatCharacter_o *)(*pVVar5->methodPtr)(pWVar4,pVVar5->method);
  return pWVar6;
}


// RVA 0x69bd40


bool World_Evolutions_Abilities_Attacks_ADeployableAttackController__get_IsCharmed
               (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *__this,
               MethodInfo *method)

{
  longlong lVar1;
  
  if (this->_OwnerCharacter_k__BackingField !=
      (World_Characters_IAttackableEntity_o *)0x0) {
    lVar1 = FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo,
                          this->_OwnerCharacter_k__BackingField);
    return lVar1 != 0;
  }
  return false;
}


// RVA 0x69bc70


bool World_Evolutions_Abilities_Attacks_ADeployableAttackController__get_IsCharmedByPlayer
               (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  ushort uVar6;
  
  if (this->_OwnerCharacter_k__BackingField !=
      (World_Characters_IAttackableEntity_o *)0x0) {
    lVar4 = FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo,
                          this->_OwnerCharacter_k__BackingField);
    if (lVar4 != 0) {
      if (this->_OwnerCharacter_k__BackingField !=
          (World_Characters_IAttackableEntity_o *)0x0) {
        plVar5 = (longlong *)
                 FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo,
                               this->_OwnerCharacter_k__BackingField);
        if (plVar5 != (longlong *)0x0) {
          lVar4 = *plVar5;
          if (*(ushort *)(lVar4 + 0x12e) != 0) {
            uVar6 = 0;
            do {
              if (*(World_Characters_IStatCharacter_c **)
                   (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
                  World_Characters_IStatCharacter_TypeInfo) {
                puVar3 = (undefined8 *)
                         ((longlong)
                          *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10) * 0x10
                          + 0x138 + lVar4);
                goto LAB_180003653;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(lVar4 + 0x12e));
          }
          puVar3 = (undefined8 *)FUN_18044cf50(plVar5,World_Characters_IStatCharacter_TypeInfo,0);
LAB_180003653:
                                                  uVar2 = (*(code *)*puVar3)(plVar5,puVar3[1]);
          return (bool)uVar2;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar2;
    }
  }
  return false;
}


// RVA 0x69ba90


void World_Evolutions_Abilities_Attacks_ADeployableAttackController__InitAttack
               (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *__this,
               MoreMountains_TopDownEngine_Character_o *owner,MethodInfo *method)

{
  code *pcVar1;
  World_Characters_IAttackableEntity_o *pWVar2;
  longlong lVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  
  pWVar2 = (World_Characters_IAttackableEntity_o *)
           func_0x00018044ee30(owner,World_Characters_IAttackableEntity_TypeInfo);
  this->_OwnerCharacter_k__BackingField = pWVar2;
  func_0x00018044ee10(&this->_OwnerCharacter_k__BackingField,pWVar2);
  if (this->_OwnerCharacter_k__BackingField ==
      (World_Characters_IAttackableEntity_o *)0x0) {
    lVar3 = func_0x00018044ee30(owner);
    if (lVar3 == 0) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      if (owner == (MoreMountains_TopDownEngine_Character_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      arg1 = (Il2CppObject *)func_0x00018347d990(owner,0);
      message = System_String__Format
                          (_Str___0___Owner_character___1___is_not_IAttackableEntity,
                           (Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
    }
    else {
      pWVar2 = (World_Characters_IAttackableEntity_o *)
               FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,lVar3);
      this->_OwnerCharacter_k__BackingField = pWVar2;
      func_0x00018044ee10(&this->_OwnerCharacter_k__BackingField,pWVar2);
    }
  }
                                          (*(__this->klass->vtable)._18_unknown.methodPtr)
            (__this,owner,(__this->klass->vtable)._18_unknown.method);
  return;
}


// RVA 0x69bc20


MoreMountains_TopDownEngine_Health_o *
World_Evolutions_Abilities_Attacks_ADeployableAttackController__get_Health
          (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *__this,
          MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  MoreMountains_TopDownEngine_Health_o *pMVar7;
  ushort uVar8;
  
  pWVar4 = this->_OwnerCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pMVar7 = (MoreMountains_TopDownEngine_Health_o *)(*pcVar5)();
    return pMVar7;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar8].offset + 0xb);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,0xb);
LAB_180003653:
                                          pMVar7 = (MoreMountains_TopDownEngine_Health_o *)(*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return pMVar7;
}


