// RVA 0x20b9090


void MoreMountains_TopDownEngine_MMDamageTakenEvent___ctor
               (MoreMountains_TopDownEngine_MMDamageTakenEvent_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,float currentHealth,
               float previousHealth,MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->AffectedHealth = affectedHealth;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)__this >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)__this >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x20b8f30


void MoreMountains_TopDownEngine_MMDamageTakenEvent__Trigger
               (MoreMountains_TopDownEngine_Health_o *affectedHealth,float currentHealth,
               float previousHealth,MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_MMDamageTakenEvent_StaticFields *pMVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int32_t iVar8;
  MoreMountains_TopDownEngine_MMDamageTakenEvent_o *pMVar9;
  bool bVar10;
  bool bVar11;
  undefined2 uVar12;
  MoreMountains_TopDownEngine_Health_o *pMStack_68;
  MoreMountains_InventoryEngine_InventorySlot_o *pMStack_60;
  System_String_o *pSStack_58;
  MoreMountains_InventoryEngine_InventoryItem_o *pMStack_50;
  undefined8 uStack_48;
  System_String_o *pSStack_40;
  
  (MoreMountains_TopDownEngine_MMDamageTakenEvent_TypeInfo->static_fields->e).fields.AffectedHealth
       = affectedHealth;
  func_0x00018044ee10(MoreMountains_TopDownEngine_MMDamageTakenEvent_TypeInfo->static_fields,
                      affectedHealth);
  uVar2 = *(undefined4 *)&(hitResponseInfo->fields).Instigator;
  uVar3 = *(undefined4 *)((longlong)&(hitResponseInfo->fields).Instigator + 4);
  fVar4 = (hitResponseInfo->fields).RequestedDamage;
  fVar5 = (hitResponseInfo->fields).DamageBeforeDamageMitigation;
  fVar6 = (hitResponseInfo->fields).FinalCalculatedDamageToDeal;
  fVar7 = (hitResponseInfo->fields).ActualDamageTaken;
  iVar8 = (hitResponseInfo->fields).DamageMode;
  bVar10 = (hitResponseInfo->fields).DidAvoidDamage;
  bVar11 = (hitResponseInfo->fields).DidPierce;
  uVar12 = *(undefined2 *)&(hitResponseInfo->fields).field_0x1e;
  (MoreMountains_TopDownEngine_MMDamageTakenEvent_TypeInfo->static_fields->e).fields.CurrentHealth =
       currentHealth;
  (MoreMountains_TopDownEngine_MMDamageTakenEvent_TypeInfo->static_fields->e).fields.PreviousHealth
       = previousHealth;
  pMVar1 = MoreMountains_TopDownEngine_MMDamageTakenEvent_TypeInfo->static_fields;
  *(undefined4 *)&(pMVar1->e).fields.HitResponseInfo.fields.Instigator = uVar2;
  *(undefined4 *)((longlong)&(pMVar1->e).fields.HitResponseInfo.fields.Instigator + 4) = uVar3;
  (pMVar1->e).fields.HitResponseInfo.fields.RequestedDamage = fVar4;
  (pMVar1->e).fields.HitResponseInfo.fields.DamageBeforeDamageMitigation = fVar5;
  (pMVar1->e).fields.HitResponseInfo.fields.FinalCalculatedDamageToDeal = fVar6;
  (pMVar1->e).fields.HitResponseInfo.fields.ActualDamageTaken = fVar7;
  (pMVar1->e).fields.HitResponseInfo.fields.DamageMode = iVar8;
  pMVar9 = &pMVar1->e;
  (pMVar9->fields).HitResponseInfo.fields.DidAvoidDamage = bVar10;
  (pMVar9->fields).HitResponseInfo.fields.DidPierce = bVar11;
  *(undefined2 *)&(pMVar9->fields).HitResponseInfo.fields.field_0x1e = uVar12;
  func_0x00018044ee10(&(MoreMountains_TopDownEngine_MMDamageTakenEvent_TypeInfo->static_fields->e).
                       fields.HitResponseInfo,0);
  pMVar1 = MoreMountains_TopDownEngine_MMDamageTakenEvent_TypeInfo->static_fields;
  pMStack_68 = (pMVar1->e).fields.AffectedHealth;
  pMStack_60 = *(MoreMountains_InventoryEngine_InventorySlot_o **)&(pMVar1->e).fields.CurrentHealth;
  pSStack_58 = (System_String_o *)(pMVar1->e).fields.HitResponseInfo.fields.Instigator;
  pMStack_50 = *(MoreMountains_InventoryEngine_InventoryItem_o **)
                &(pMVar1->e).fields.HitResponseInfo.fields.RequestedDamage;
  uStack_48._0_4_ = (int32_t)(pMVar1->e).fields.HitResponseInfo.fields.FinalCalculatedDamageToDeal;
  uStack_48._4_4_ = (int32_t)(pMVar1->e).fields.HitResponseInfo.fields.ActualDamageTaken;
  pSStack_40 = *(System_String_o **)&(pMVar1->e).fields.HitResponseInfo.fields.DamageMode;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMDamageTakenEvent>
            ((MoreMountains_InventoryEngine_MMInventoryEvent_o *)&pMStack_68,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMDamageTakenEvent>__);
  return;
}


