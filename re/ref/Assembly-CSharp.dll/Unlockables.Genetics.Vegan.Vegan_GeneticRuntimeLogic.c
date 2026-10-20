// RVA 0x6e45c0


void Unlockables_Genetics_Vegan_Vegan_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Vegan_Vegan_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (cRam0000000184bde6b7 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Vegan_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_Vegan_Vegan_GeneticRuntimeLogic_PlayerSpawned__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6b7 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Vegan_GeneticData>_TriggerOnGameReady__
            );
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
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
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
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
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x6e4440


void Unlockables_Genetics_Vegan_Vegan_GeneticRuntimeLogic__PlayerSpawned
               (Unlockables_Genetics_Vegan_Vegan_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  Unlockables_Genetics_Vegan_Vegan_GeneticData_o *pUVar4;
  longlong lVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ushort uVar9;
  undefined8 uStack_28;
  int32_t iStack_20;
  
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar7 = (longlong *)
             (*(pWVar3->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (pWVar3,(pWVar3->klass->vtable)._105_get_EvolutionHandler.method);
    pUVar4 = this->super._data;
    if ((pUVar4 != (Unlockables_Genetics_Vegan_Vegan_GeneticData_o *)0x0) &&
       (plVar7 != (longlong *)0x0)) {
      lVar5 = *plVar7;
      iVar2 = (pUVar4->fields)._veganLevelToSet.fields.NumLevels;
      uVar1._0_4_ = (pUVar4->fields)._veganLevelToSet.fields.EvolutionAbilityId;
      uVar1._4_4_ = (pUVar4->fields)._veganLevelToSet.fields.Rarity;
      if (*(ushort *)(lVar5 + 0x12e) != 0) {
        uVar9 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar8 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar9 * 0x10) + 4) *
                      0x10 + 0x138 + lVar5);
            goto code_r0x0001806e4565;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(lVar5 + 0x12e));
      }
      puVar8 = (undefined8 *)FUN_18044cf50(plVar7,World_Evolutions_IEvolutionHandler_TypeInfo,4);
code_r0x0001806e4565:
      uStack_28 = uVar1;
      iStack_20 = iVar2;
      (*(code *)*puVar8)(plVar7,&uStack_28,1,puVar8[1]);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e46a0


void Unlockables_Genetics_Vegan_Vegan_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Vegan_Vegan_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


