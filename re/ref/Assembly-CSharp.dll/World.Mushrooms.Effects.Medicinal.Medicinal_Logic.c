// RVA 0x605250


void World_Mushrooms_Effects_Medicinal_Medicinal_Logic___ctor
               (World_Mushrooms_Effects_Medicinal_Medicinal_Logic_o *__this,
               World_Mushrooms_Effects_Medicinal_Medicinal_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde3e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Medicinal_Data__Medicinal_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde3e = '\x01';
  }
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->super._Data_k__BackingField = data;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x604fb0


World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData_o
World_Mushrooms_Effects_Medicinal_Medicinal_Logic__DoGenerateFreshImpactData
          (World_Mushrooms_Effects_Medicinal_Medicinal_Logic_o *__this,MethodInfo *method)

{
  World_Mushrooms_Effects_Medicinal_Medicinal_Data_o *pWVar1;
  code *pcVar2;
  World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData_Fields WVar3;
  
  if (cRam0000000184bdde3f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Medicinal_Data__Medicinal_RuntimeImpactData>_get_Data__
                 );
    cRam0000000184bdde3f = '\x01';
  }
  pWVar1 = this->super._Data_k__BackingField;
  if (pWVar1 != (World_Mushrooms_Effects_Medicinal_Medicinal_Data_o *)0x0) {
    return (World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData_Fields)
           (World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData_Fields)
           (pWVar1->fields)._numTicks;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  WVar3.NumChargesRemaining = (*pcVar2)();
  return (World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData_Fields)
         (World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData_Fields)
         WVar3.NumChargesRemaining;
}


// RVA 0x604ff0


bool World_Mushrooms_Effects_Medicinal_Medicinal_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Medicinal_Medicinal_Logic_o *__this,
               World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  float fVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  World_Mushrooms_Effects_Medicinal_Medicinal_Data_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  longlong lVar8;
  World_WorldStats_o *pWVar9;
  UnityEngine_GameObject_o *pUVar10;
  float fVar11;
  System_Nullable_float__Fields SStack_38;
  
  if (cRam0000000184bdde40 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Medicinal_Data__Medicinal_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdde40 = '\x01';
  }
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    pMVar3 = (pWVar2->fields).super.super.CharacterHealth;
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar8 + 0xb8),0x40);
      if (bVar6) {
        fVar11 = 0.0;
      }
      else {
        if ((pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0) ||
           (pWVar4 = this->super._Data_k__BackingField,
           pWVar4 == (World_Mushrooms_Effects_Medicinal_Medicinal_Data_o *)0x0)) goto DAT_18060523a;
        fVar11 = (pMVar3->fields).MaximumHealth *
                 (pWVar4->fields)._percentageOfMaxHpToHealWithEachBite;
      }
      pWVar9 = World_WorldStats__get_Instance();
      if (pWVar9 != (World_WorldStats_o *)0x0) {
        fVar1 = (pWVar9->fields)._HpFoodPlayerHealingModifier_k__BackingField;
        lVar8 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        if ((UnityEngine_Component_o *)**(undefined8 **)(lVar8 + 0xb8) !=
            (UnityEngine_Component_o *)0x0) {
          pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)**(undefined8 **)(lVar8 + 0xb8));
          if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            (*(pMVar3->klass->vtable)._36_ReceiveHealth.methodPtr)
                      (pMVar3,fVar1 * fVar11,pUVar10,
                       (pMVar3->klass->vtable)._36_ReceiveHealth.method);
            pWVar4 = this->super._Data_k__BackingField;
            if (pWVar4 != (World_Mushrooms_Effects_Medicinal_Medicinal_Data_o *)0x0) {
              SStack_38.hasValue = false;
              SStack_38._1_3_ = 0;
              SStack_38.value = 0.0;
              System_Nullable<float>___ctor
                        ((System_Nullable_float__o)&SStack_38,(pWVar4->fields)._timeBetweenHealing,
                         _Method_System_Nullable<float>__ctor__);
              overrideTimeToNextTrigger->fields = SStack_38;
              (impactData->fields).NumChargesRemaining =
                   (impactData->fields).NumChargesRemaining + -1;
              return 0 < (impactData->fields).NumChargesRemaining;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar7;
    }
  }
DAT_18060523a:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


