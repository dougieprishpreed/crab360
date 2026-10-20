// RVA 0x69ba70


World_Characters_IStatCharacter_o *
World_Evolutions_Abilities_Attacks_AAttackReactor__get_Owner
          (World_Evolutions_Abilities_Attacks_AAttackReactor_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  
  pWVar1 = this->_attack;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    return (pWVar1->fields)._StatCharacterOwner_k__BackingField;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar3 = (World_Characters_IStatCharacter_o *)(*pcVar2)();
  return pWVar3;
}


// RVA 0x69b9e0


void World_Evolutions_Abilities_Attacks_AAttackReactor__Start
               (World_Evolutions_Abilities_Attacks_AAttackReactor_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar7;
  TriggerWhenReadyEvent_o *pTVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  System_Action_o *pSVar12;
  System_Action_o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  
  pWVar7 = this->_attack;
  if (pWVar7 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
code_r0x00018069ba68:
    /*NullRef*/ THROW();
    return;
  }
  pTVar8 = (pWVar7->fields).OnAttackInitialized;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x00018069ba68;
  lVar16 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar8->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar12->fields).super.super.invoke_impl)
                ((pSVar12->fields).super.super.method_code,(pSVar12->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar8->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar14) {
    if (pSVar6->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar10 = 4;
LAB_180e9f72f:
      uVar11 = uVar10;
    }
    else {
      uVar10 = (int)pSVar6->max_length * 2;
      uVar11 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar10 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar11) {
      uVar14 = uVar11;
    }
    func_0x0001800324b0(pSVar5,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar15 = (ulonglong)((uint)((ulonglong)ppSVar13 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
      LOCK();
      bVar17 = uVar4 == *puVar2;
      if (bVar17) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar13 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar17);
  }
  return;
}


