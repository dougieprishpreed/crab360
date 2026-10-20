// RVA 0x67bc20


bool World_Evolutions_Constraints_IsGeneticEquipped_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsGeneticEquipped_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  uint32_t uVar1;
  RuntimeDataManager_StaticFields *pRVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint32_t uVar5;
  longlong lVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184bde1f7 == '\0') {
    uStack_30 = &UNK_18067bc3e;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    cRam0000000184bde1f7 = '\x01';
  }
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    uStack_30 = &UNK_18067bc61;
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    uStack_30 = &UNK_18067bc7d;
    lVar6 = FUN_18044d630(lVar6);
  }
  if (**(longlong **)(lVar6 + 0xb8) != 0) {
    uVar1 = this->_genetic;
    uStack_30 = (undefined *)0x0;
    uStack_18 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
    uStack_30._0_4_ = (pRVar2->_runData).fields.Genetic_1;
    uStack_30._4_1_ = (pRVar2->_runData).fields.Genetic_2.fields.hasValue;
    uStack_30._5_3_ = *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
    uStack_28 = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
    uStack_20._0_4_ = (pRVar2->_runData).fields.Challenge;
    uStack_20._4_1_ = (pRVar2->_runData).fields.ShouldPlayTutorial;
    uStack_20._5_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
    uStack_18 = *(undefined8 *)&(pRVar2->_runData).fields.TutorialStepIndex;
    if ((pRVar2->_runData).fields.Genetic_1 == uVar1) {
      return true;
    }
    if ((char)*(undefined4 *)&(pRVar2->_runData).fields.Genetic_2.fields == '\0') {
      return false;
    }
    uVar5 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)((longlong)&uStack_30 + 4),
                       _Method_System_Nullable<EGenetic>_get_Value__);
    return uVar5 == uVar1;
  }
  uStack_30 = &UNK_18067bca1;
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


