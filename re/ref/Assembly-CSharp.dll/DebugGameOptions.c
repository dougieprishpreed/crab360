// RVA 0x5a96c0


void DebugGameOptions__add_OnPlayerIsInvincibleChanged(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  a = DebugGameOptions_TypeInfo->static_fields->OnPlayerIsInvincibleChanged;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)FUN_180448e20(DebugGameOptions_TypeInfo->static_fields,pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5aa2c0


void DebugGameOptions__remove_OnPlayerIsInvincibleChanged(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  source = DebugGameOptions_TypeInfo->static_fields->OnPlayerIsInvincibleChanged;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)FUN_180448e20(DebugGameOptions_TypeInfo->static_fields,pSVar4);
    bVar5 = pSVar3 != source;
    source = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9e20


bool DebugGameOptions__get_PlayerIsInvincible(MethodInfo *method)

{
  return false;
}


// RVA 0x5aac00


void DebugGameOptions__set_PlayerIsInvincible(bool value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = DebugGameOptions_TypeInfo->static_fields->OnPlayerIsInvincibleChanged;
  if (pSVar1 != (System_Action_o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x5a94c0


void DebugGameOptions__add_OnPlayerDisableEnvironmentalDamageChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  a = DebugGameOptions_TypeInfo->static_fields->OnPlayerDisableEnvironmentalDamageChanged;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerDisableEnvironmentalDamageChanged,pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5aa0c0


void DebugGameOptions__remove_OnPlayerDisableEnvironmentalDamageChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  source = DebugGameOptions_TypeInfo->static_fields->OnPlayerDisableEnvironmentalDamageChanged;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerDisableEnvironmentalDamageChanged,pSVar4);
    bVar5 = pSVar3 != source;
    source = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9d30


bool DebugGameOptions__get_PlayerDisableEnvironmentalDamage(MethodInfo *method)

{
  return false;
}


// RVA 0x5aaab0


void DebugGameOptions__set_PlayerDisableEnvironmentalDamage(bool value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = DebugGameOptions_TypeInfo->static_fields->OnPlayerDisableEnvironmentalDamageChanged;
  if (pSVar1 != (System_Action_o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x5a98b0


void DebugGameOptions__add_OnPlayerStartsWithExtraSpeedChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  a = DebugGameOptions_TypeInfo->static_fields->OnPlayerStartsWithExtraSpeedChanged;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerStartsWithExtraSpeedChanged,pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5aa4b0


void DebugGameOptions__remove_OnPlayerStartsWithExtraSpeedChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  source = DebugGameOptions_TypeInfo->static_fields->OnPlayerStartsWithExtraSpeedChanged;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerStartsWithExtraSpeedChanged,pSVar4);
    bVar5 = pSVar3 != source;
    source = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9e70


bool DebugGameOptions__get_PlayerStartsWithExtraSpeed(MethodInfo *method)

{
  return false;
}


// RVA 0x5aac70


void DebugGameOptions__set_PlayerStartsWithExtraSpeed(bool value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = DebugGameOptions_TypeInfo->static_fields->OnPlayerStartsWithExtraSpeedChanged;
  if (pSVar1 != (System_Action_o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x5a95c0


void DebugGameOptions__add_OnPlayerHasUnlimitedDashChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  a = DebugGameOptions_TypeInfo->static_fields->OnPlayerHasUnlimitedDashChanged;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerHasUnlimitedDashChanged,pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5aa1c0


void DebugGameOptions__remove_OnPlayerHasUnlimitedDashChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  source = DebugGameOptions_TypeInfo->static_fields->OnPlayerHasUnlimitedDashChanged;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerHasUnlimitedDashChanged,pSVar4);
    bVar5 = pSVar3 != source;
    source = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9d80


bool DebugGameOptions__get_PlayerHasUnlimitedDash(MethodInfo *method)

{
  return false;
}


// RVA 0x5aab20


void DebugGameOptions__set_PlayerHasUnlimitedDash(bool value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = DebugGameOptions_TypeInfo->static_fields->OnPlayerHasUnlimitedDashChanged;
  if (pSVar1 != (System_Action_o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x5a97b0


void DebugGameOptions__add_OnPlayerPlayerIsIgnoredByEnemiesChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  a = DebugGameOptions_TypeInfo->static_fields->OnPlayerPlayerIsIgnoredByEnemiesChanged;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerPlayerIsIgnoredByEnemiesChanged,pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5aa3b0


void DebugGameOptions__remove_OnPlayerPlayerIsIgnoredByEnemiesChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  source = DebugGameOptions_TypeInfo->static_fields->OnPlayerPlayerIsIgnoredByEnemiesChanged;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->
                            OnPlayerPlayerIsIgnoredByEnemiesChanged,pSVar4);
    bVar5 = pSVar3 != source;
    source = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9dd0


bool DebugGameOptions__get_PlayerIsIgnoredByEnemies(MethodInfo *method)

{
  return false;
}


// RVA 0x5aab90


void DebugGameOptions__set_PlayerIsIgnoredByEnemies(bool value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = DebugGameOptions_TypeInfo->static_fields->OnPlayerPlayerIsIgnoredByEnemiesChanged;
  if (pSVar1 != (System_Action_o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x5a93c0


void DebugGameOptions__add_OnNpcsAreInvincibleChanged(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  a = DebugGameOptions_TypeInfo->static_fields->OnNpcsAreInvincibleChanged;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->OnNpcsAreInvincibleChanged,
                           pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9fc0


void DebugGameOptions__remove_OnNpcsAreInvincibleChanged(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  source = DebugGameOptions_TypeInfo->static_fields->OnNpcsAreInvincibleChanged;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->OnNpcsAreInvincibleChanged,
                           pSVar4);
    bVar5 = pSVar3 != source;
    source = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9c90


bool DebugGameOptions__get_NPCSAreInvincible(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa9f0


void DebugGameOptions__set_NPCSAreInvincible(bool value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = DebugGameOptions_TypeInfo->static_fields->OnNpcsAreInvincibleChanged;
  if (pSVar1 != (System_Action_o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x5a9ce0


bool DebugGameOptions__get_NPCsDisableDynamicallySpawningAI(MethodInfo *method)

{
  return false;
}


// RVA 0x5aaa60


void DebugGameOptions__set_NPCsDisableDynamicallySpawningAI(bool value,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  DebugGameOptions_c *pDVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184bdda6d == '\0') {
    puStack_30 = &UNK_1805aaa79;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aaa85;
    il2cpp_init_metadata(&Str_NPCs_Disable_Dynamically_Spawning_AI);
    cRam0000000184bdda6d = '\x01';
  }
  pDVar5 = DebugGameOptions_TypeInfo;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pDVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pDVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pDVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pDVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pDVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pDVar5->_2).initializationExceptionGCHandle = 0;
        (pDVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pDVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pDVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pDVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pDVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pDVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pDVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pDVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pDVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pDVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x5a9b50


bool DebugGameOptions__get_ForceDrawRegionsOnMap(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa890


void DebugGameOptions__set_ForceDrawRegionsOnMap(bool value,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  DebugGameOptions_c *pDVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184bdda6f == '\0') {
    puStack_30 = &UNK_1805aa8a9;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aa8b5;
    il2cpp_init_metadata(&Str_DebugDrawing_Force_Draw_Regions_on_Map);
    cRam0000000184bdda6f = '\x01';
  }
  pDVar5 = DebugGameOptions_TypeInfo;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pDVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pDVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pDVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pDVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pDVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pDVar5->_2).initializationExceptionGCHandle = 0;
        (pDVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pDVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pDVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pDVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pDVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pDVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pDVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pDVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pDVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pDVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x5a9af0


bool DebugGameOptions__get_DrawGridCellIDsOnMap(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa840


void DebugGameOptions__set_DrawGridCellIDsOnMap(bool value,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  DebugGameOptions_c *pDVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184bdda71 == '\0') {
    puStack_30 = &UNK_1805aa859;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aa865;
    il2cpp_init_metadata(&Str_DebugDrawing_Draw_GridCellIDs_on_Map);
    cRam0000000184bdda71 = '\x01';
  }
  pDVar5 = DebugGameOptions_TypeInfo;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pDVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pDVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pDVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pDVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pDVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pDVar5->_2).initializationExceptionGCHandle = 0;
        (pDVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pDVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pDVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pDVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pDVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pDVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pDVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pDVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pDVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pDVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x5a9aa0


bool DebugGameOptions__get_DrawCurrentHoveredGridCellIDOnMap(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa7f0


void DebugGameOptions__set_DrawCurrentHoveredGridCellIDOnMap(bool value,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  DebugGameOptions_c *pDVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184bdda73 == '\0') {
    puStack_30 = &UNK_1805aa809;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aa815;
    il2cpp_init_metadata(&Str_DebugDrawing_Draw_Current_Hovered_GridCellID_on_Map);
    cRam0000000184bdda73 = '\x01';
  }
  pDVar5 = DebugGameOptions_TypeInfo;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pDVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pDVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pDVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pDVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pDVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pDVar5->_2).initializationExceptionGCHandle = 0;
        (pDVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pDVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pDVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pDVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pDVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pDVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pDVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pDVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pDVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pDVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x5a92c0


void DebugGameOptions__add_OnHidePoiTrackerIconsChanged(System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  a = DebugGameOptions_TypeInfo->static_fields->OnHidePoiTrackerIconsChanged;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->OnHidePoiTrackerIconsChanged,
                           pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9ec0


void DebugGameOptions__remove_OnHidePoiTrackerIconsChanged
               (System_Action_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *source;
  bool bVar5;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  source = DebugGameOptions_TypeInfo->static_fields->OnHidePoiTrackerIconsChanged;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&DebugGameOptions_TypeInfo->static_fields->OnHidePoiTrackerIconsChanged,
                           pSVar4);
    bVar5 = pSVar3 != source;
    source = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5a9c40


bool DebugGameOptions__get_HidePoiTrackerIcons(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa980


void DebugGameOptions__set_HidePoiTrackerIcons(bool value,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = DebugGameOptions_TypeInfo->static_fields->OnHidePoiTrackerIconsChanged;
  if (pSVar1 != (System_Action_o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x5a9bf0


bool DebugGameOptions__get_ForceUnlockEverything(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa930


void DebugGameOptions__set_ForceUnlockEverything(bool value,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  DebugGameOptions_c *pDVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184bdda79 == '\0') {
    puStack_30 = &UNK_1805aa949;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aa955;
    il2cpp_init_metadata(&Str_Unlocks_Force_Unlock_Everything);
    cRam0000000184bdda79 = '\x01';
  }
  pDVar5 = DebugGameOptions_TypeInfo;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pDVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pDVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pDVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pDVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pDVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pDVar5->_2).initializationExceptionGCHandle = 0;
        (pDVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pDVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pDVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pDVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pDVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pDVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pDVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pDVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pDVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pDVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x5a9b40


bool DebugGameOptions__get_EnableSteamSupport
               (MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *__this,
               MethodInfo *method)

{
  return true;
}


// RVA 0x5a9ba0


bool DebugGameOptions__get_ForceExpandTileMapRegionToBox(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa8e0


void DebugGameOptions__set_ForceExpandTileMapRegionToBox(bool value,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  DebugGameOptions_c *pDVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184bdda7b == '\0') {
    puStack_30 = &UNK_1805aa8f9;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aa905;
    il2cpp_init_metadata(&Str_Other_Force_Expand_TileMap_Region_To_Box);
    cRam0000000184bdda7b = '\x01';
  }
  pDVar5 = DebugGameOptions_TypeInfo;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pDVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pDVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pDVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pDVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pDVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pDVar5->_2).initializationExceptionGCHandle = 0;
        (pDVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pDVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pDVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pDVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pDVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pDVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pDVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pDVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pDVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pDVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x5a99b0


bool DebugGameOptions__get_DisableDynamicallySpawningMapElements(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa5b0


void DebugGameOptions__set_DisableDynamicallySpawningMapElements(bool value,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  DebugGameOptions_c *pDVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184bdda7d == '\0') {
    puStack_30 = &UNK_1805aa5c9;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aa5d5;
    il2cpp_init_metadata(&Str_Other_Disable_dynamically_spawning_map_elements);
    cRam0000000184bdda7d = '\x01';
  }
  pDVar5 = DebugGameOptions_TypeInfo;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pDVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pDVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pDVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pDVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pDVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pDVar5->_2).initializationExceptionGCHandle = 0;
        (pDVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pDVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pDVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pDVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pDVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pDVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pDVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pDVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pDVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pDVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pDVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x5a9a00


bool DebugGameOptions__get_DisableNight(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa600


void DebugGameOptions__set_DisableNight(bool value,MethodInfo *method)

{
  float value_00;
  World_TimeManagement_DayAndNightCycleManager_o *__this;
  UnityEngine_Material_o *pUVar1;
  System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o *pSVar2;
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *pUVar3;
  AK_Wwise_RTPC_o *__this_00;
  Helpers_Events_Event_float__o *__this_01;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t nameID;
  longlong lVar7;
  int index;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Color_o UStack_b8;
  World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_o aWStack_a8 [2];
  undefined *puStack_30;
  
  if (cRam0000000184bdda7f == '\0') {
    puStack_30 = &UNK_1805aa619;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    puStack_30 = &UNK_1805aa625;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_IsSpawned__);
    puStack_30 = &UNK_1805aa631;
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    puStack_30 = &UNK_1805aa63d;
    il2cpp_init_metadata(&Str_Other_Disable_Night_transitions);
    cRam0000000184bdda7f = '\x01';
  }
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1805aa659;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1805aa665;
  bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_IsSpawned__);
  if (!bVar5) {
    return;
  }
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    puStack_30 = &UNK_1805aa685;
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    puStack_30 = &UNK_1805aa6a1;
    lVar7 = FUN_18044d630(lVar7);
  }
  __this = (World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar7 + 0xb8);
  if (__this == (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
    puStack_30 = &UNK_1805aa6c5;
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bddee3 == '\0') {
    puStack_30 = &UNK_18061740e;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddee3 = '\x01';
  }
  if (this->_isDayAndNightAllowed != false) {
    pUVar1 = this->_nightShaderMaterialToEdit;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      puStack_30 = &UNK_18061743c;
      func_0x00018044fe60();
    }
    puStack_30 = &UNK_180617449;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      value_00 = this->_currentBlendValue;
      if (DAT_184bddedc == '\0') {
        il2cpp_init_metadata(&Method_Helpers_Events_Event<float>_Invoke__,value_00,1,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
                     );
        il2cpp_init_metadata();
        DAT_184bddedc = '\x01';
      }
      pSVar2 = this->_dayNightChangeableElements;
      index = 0;
      do {
        if (pSVar2 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                       *)0x0) {
LAB_180617aad:
          /*NullRef*/ THROW();
          return;
        }
        if ((pSVar2->fields)._size <= index) {
          pUVar3 = this->_daytimePostProcessVolume;
          if (this->_applyPostProcess == false) {
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = 0.0;
            pUVar3 = this->_nighttimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = 0.0;
          }
          else {
            fVar9 = 1.0 - value_00;
            if (fVar9 <= 0.0) {
              fVar9 = 0.0;
            }
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = fVar9;
            pUVar3 = this->_nighttimePostProcessVolume;
            fVar9 = value_00;
            if (value_00 <= 0.0) {
              fVar9 = 0.0;
            }
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            (pUVar3->fields).weight = fVar9;
          }
          pUVar3 = this->_daytimePostProcessVolume;
          if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
          goto LAB_180617aad;
          bVar5 = 0.0 < (pUVar3->fields).weight;
          bVar6 = UnityEngine_Behaviour__get_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3);
          if (bVar5 != bVar6) {
            pUVar3 = this->_daytimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,bVar5);
          }
          pUVar3 = this->_nighttimePostProcessVolume;
          if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
          goto LAB_180617aad;
          bVar5 = 0.0 < (pUVar3->fields).weight;
          bVar6 = UnityEngine_Behaviour__get_enabled
                            ((UnityEngine_Behaviour_o *)pUVar3);
          if (bVar5 != bVar6) {
            pUVar3 = this->_nighttimePostProcessVolume;
            if (pUVar3 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
            goto LAB_180617aad;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,bVar5);
          }
          World_TimeManagement_DayAndNightCycleManager__SetNightShaderProgress
                    (__this,value_00);
          __this_00 = this->_dayNightRtpc;
          if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
            AK_Wwise_RTPC__SetGlobalValue(__this_00,value_00);
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_01 = World_WorldEvents_TypeInfo->static_fields->DayNightBlendChanged;
            if (__this_01 != (Helpers_Events_Event_float__o *)0x0) {
              Helpers_Events_Event<float>__Invoke
                        (__this_01,value_00,_Method_Helpers_Events_Event<float>_Invoke__);
            }
            return;
          }
          goto LAB_180617aad;
        }
        pSVar2 = this->_dayNightChangeableElements;
        if (pSVar2 == (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                       *)0x0) goto LAB_180617aad;
        System_Collections_Generic_List<KeyValuePair<RunData__Int32Enum>>__get_Item
                  (aWStack_a8,pSVar2,index,
                   _Method_System_Collections_Generic_List<DayAndNightCycleManager_DayNightChangeableElement>_get_Item__
                  );
        pUVar1 = aWStack_a8[0].fields._associatedMaterial;
        if (this->_applyMaterialChanges == false) {
          fVar9 = 1.0;
          fVar10 = 1.0;
          fVar11 = 1.0;
          fVar8 = 1.0;
        }
        else {
          if (value_00 < 0.0) {
            fVar8 = 0.0;
          }
          else {
            fVar8 = value_00;
            if (1.0 < value_00) {
              fVar8 = 1.0;
            }
          }
          if (fVar8 < 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
          fVar9 = (aWStack_a8[0].fields._nightColour.fields.r -
                  aWStack_a8[0].fields._dayColour.fields.r) * fVar8 +
                  aWStack_a8[0].fields._dayColour.fields.r;
          fVar10 = (aWStack_a8[0].fields._nightColour.fields.g -
                   aWStack_a8[0].fields._dayColour.fields.g) * fVar8 +
                   aWStack_a8[0].fields._dayColour.fields.g;
          fVar11 = (aWStack_a8[0].fields._nightColour.fields.b -
                   aWStack_a8[0].fields._dayColour.fields.b) * fVar8 +
                   aWStack_a8[0].fields._dayColour.fields.b;
          fVar8 = (aWStack_a8[0].fields._nightColour.fields.a -
                  aWStack_a8[0].fields._dayColour.fields.a) * fVar8 +
                  aWStack_a8[0].fields._dayColour.fields.a;
        }
        nameID = UnityEngine_Shader__PropertyToID
                           (aWStack_a8[0].fields._shaderParamName);
        if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_180617aad;
        UStack_b8.fields.r = fVar9;
        UStack_b8.fields.g = fVar10;
        UStack_b8.fields.b = fVar11;
        UStack_b8.fields.a = fVar8;
        UnityEngine_Material__SetColor(pUVar1,nameID,&UStack_b8);
        pSVar2 = this->_dayNightChangeableElements;
        index = index + 1;
      } while( true );
    }
  }
  return;
}


// RVA 0x5a9a50


bool DebugGameOptions__get_DisableWeatherTransitions(MethodInfo *method)

{
  return false;
}


// RVA 0x5aa6d0


void DebugGameOptions__set_DisableWeatherTransitions(bool value,MethodInfo *method)

{
  UnityEngine_Component_o *__this;
  UnityEngine_Component_c *pUVar1;
  AK_Wwise_RTPC_o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  AK_Wwise_Event_o *__this_02;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *gameObject;
  float fVar5;
  float fVar6;
  
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<WeatherController>_get_IsSpawned__);
  if (!bVar3) {
    return;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((World_MapGeneration_Biomes_WeatherController_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (World_MapGeneration_Biomes_WeatherController_o *)0x0) {
    World_MapGeneration_Biomes_WeatherController__set_SnowstormStrength
              ((World_MapGeneration_Biomes_WeatherController_o *)**(undefined8 **)(lVar4 + 0xb8),0.0
               );
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    __this = (UnityEngine_Component_o *)**(undefined8 **)(lVar4 + 0xb8);
    if (__this != (UnityEngine_Component_o *)0x0) {
      fVar6 = *(float *)&__this[0x11].klass;
      *(undefined4 *)&__this[0x11].klass = 0;
      if (0.0 < fVar6) {
        __this_02 = (AK_Wwise_Event_o *)__this[0xb].monitor;
        gameObject = UnityEngine_Component__get_gameObject(__this);
        if (__this_02 == (AK_Wwise_Event_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        AK_Wwise_Event__Post(__this_02,gameObject);
      }
      bVar3 = UnityEngine_Application__get_isPlaying();
      if (!bVar3) {
        return;
      }
      lVar4 = __this[8].fields.super.m_CachedPtr;
      if (lVar4 != 0) {
        fVar6 = *(float *)&__this[0x11].klass;
        pUVar1 = __this[0xc].klass;
        *(bool *)&__this[6].fields.super.m_CachedPtr = 0 < *(int *)(lVar4 + 0x18);
        *(bool *)((longlong)&__this[0xe].fields.super.m_CachedPtr + 1) = 0.95 <= fVar6;
        if (pUVar1 != (UnityEngine_Component_c *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue((AK_Wwise_RTPC_o *)pUVar1,fVar6);
          __this_00 = (AK_Wwise_RTPC_o *)__this[0xb].fields.super.m_CachedPtr;
          if (__this_00 != (AK_Wwise_RTPC_o *)0x0) {
            AK_Wwise_RTPC__SetGlobalValue
                      (__this_00,*(float *)((longlong)&__this[0x11].klass + 4));
            pUVar1 = __this[5].klass;
            if (*(int *)&(World_MapGeneration_Biomes_WeatherController_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60(World_MapGeneration_Biomes_WeatherController_TypeInfo);
            }
            if (pUVar1 != (UnityEngine_Component_c *)0x0) {
              UnityEngine_Material__SetFloatImpl
                        ((UnityEngine_Material_o *)pUVar1,
                         World_MapGeneration_Biomes_WeatherController_TypeInfo->static_fields->
                         HEATWAVE_STRENGTH_HASH,*(float *)&__this[0x11].klass);
              lVar4 = __this[0x11].fields.super.m_CachedPtr;
              if ((lVar4 != 0) &&
                 (__this_01 = *(UnityEngine_AnimationCurve_o **)(lVar4 + 0x90),
                 __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
                fVar5 = UnityEngine_AnimationCurve__Evaluate
                                  (__this_01,*(float *)((longlong)&__this[0x11].klass + 4));
                fVar6 = 0.05;
                if (0.05 <= fVar5) {
                  fVar6 = fVar5;
                }
                *(float *)&__this[0x14].monitor = fVar6;
                if ((Helpers_Events_Event_float__o *)__this[0x11].monitor ==
                    (Helpers_Events_Event_float__o *)0x0) {
                  return;
                }
                Helpers_Events_Event<float>__Invoke
                          ((Helpers_Events_Event_float__o *)__this[0x11].monitor,
                           *(float *)&__this[0x11].klass,
                           _Method_Helpers_Events_Event<float>_Invoke__);
                return;
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x54d2f0


bool DebugGameOptions__GetValue(System_Exception_o *reason,MethodInfo *method)

{
  return false;
}


// RVA 0x5a90d0


System_String_o * DebugGameOptions__GetPrefPath(System_String_o *gameOption,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *apSStackX_8 [4];
  
  apSStackX_8[0] = (System_String_o *)0x0;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           DebugGameOptions_TypeInfo->static_fields->_gameOptionToPrefPathMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)gameOption,(Il2CppObject **)apSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    if (!bVar3) {
      apSStackX_8[0] =
           System_String__Concat(_Str_EIC_PrefsDebugGameOptions_,gameOption);
      if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(DebugGameOptions_TypeInfo);
      }
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               DebugGameOptions_TypeInfo->static_fields->_gameOptionToPrefPathMappings;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x0001805a91d5;
      System_Collections_Generic_Dictionary<object__object>__Add
                (pSVar1,(Il2CppObject *)gameOption,(Il2CppObject *)apSStackX_8[0],
                 _Method_System_Collections_Generic_Dictionary<string__string>_Add__);
    }
    return apSStackX_8[0];
  }
code_r0x0001805a91d5:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x5a8fc0


System_String_o * DebugGameOptions__GetMenuPath(System_String_o *gameOption,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *apSStackX_8 [4];
  
  apSStackX_8[0] = (System_String_o *)0x0;
  if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(DebugGameOptions_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           DebugGameOptions_TypeInfo->static_fields->_gameOptionToMenuPathMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)gameOption,(Il2CppObject **)apSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    if (!bVar3) {
      apSStackX_8[0] = System_String__Concat(_Str_DebugGameOptions_,gameOption);
      if (*(int *)&(DebugGameOptions_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(DebugGameOptions_TypeInfo);
      }
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               DebugGameOptions_TypeInfo->static_fields->_gameOptionToMenuPathMappings;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x0001805a90c5;
      System_Collections_Generic_Dictionary<object__object>__Add
                (pSVar1,(Il2CppObject *)gameOption,(Il2CppObject *)apSStackX_8[0],
                 _Method_System_Collections_Generic_Dictionary<string__string>_Add__);
    }
    return apSStackX_8[0];
  }
code_r0x0001805a90c5:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x5a91e0


void DebugGameOptions___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_Dictionary_string__string__o *__this;
  System_Collections_Generic_Dictionary_string__string__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Dictionary_string__string__o *)
           func_0x00018044fd60(System_Collections_Generic_Dictionary<string__string>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<string__string>__ctor__);
  DebugGameOptions_TypeInfo->static_fields->_gameOptionToPrefPathMappings = __this;
  ppSVar3 = &DebugGameOptions_TypeInfo->static_fields->_gameOptionToPrefPathMappings;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


