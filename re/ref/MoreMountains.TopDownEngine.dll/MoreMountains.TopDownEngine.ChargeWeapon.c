// RVA 0x20c3410


float MoreMountains_TopDownEngine_ChargeWeapon__get_DeltaTime
                (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->TimescaleMode == 0) {
    if (_DAT_184bf3698 == (code *)0x0) {
      _DAT_184bf3698 = (code *)FUN_18044fe30(&UNK_183ad2a80);
    }
                                            fVar1 = (float)(*_DAT_184bf3698)();
    return fVar1;
  }
  if (_DAT_184bf36b0 == (code *)0x0) {
    _DAT_184bf36b0 = (code *)FUN_18044fe30(&UNK_183ad2b00);
  }
                                          fVar1 = (float)(*_DAT_184bf36b0)();
  return fVar1;
}


// RVA 0x20c33f0


float MoreMountains_TopDownEngine_ChargeWeapon__get_CurrentTime
                (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->TimescaleMode == 0) {
    if (_DAT_184bf3688 == (code *)0x0) {
      _DAT_184bf3688 = (code *)FUN_18044fe30(&UNK_183ad2a30);
    }
                                            fVar1 = (float)(*_DAT_184bf3688)();
    return fVar1;
  }
  if (_DAT_184bf36a0 == (code *)0x0) {
    _DAT_184bf36a0 = (code *)FUN_18044fe30(&UNK_183ad2aa8);
  }
                                          fVar1 = (float)(*_DAT_184bf36a0)();
  return fVar1;
}


// RVA 0x20c2830


void MoreMountains_TopDownEngine_ChargeWeapon__Initialization
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._71_InitializeTotalDurations.methodPtr)
            (__this,(__this->klass->vtable)._71_InitializeTotalDurations.method);
  (*(__this->klass->vtable)._73_InitializeWeapons.methodPtr)
            (__this,(__this->klass->vtable)._73_InitializeWeapons.method);
                                          (*(__this->klass->vtable)._72_ResetCharge.methodPtr)
            (__this,(__this->klass->vtable)._72_ResetCharge.method);
  return;
}


// RVA 0x20c2880


void MoreMountains_TopDownEngine_ChargeWeapon__InitializeTotalDurations
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  float fVar4;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  Il2CppObject *pIStack_28;
  
  if (cRam0000000184be72f3 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__);
    cRam0000000184be72f3 = '\x01';
  }
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_28 = (Il2CppObject *)0x0;
  fVar4 = this->super.DelayBeforeUse;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = fVar4 + 0.0;
    this->CurrentChargeIndex = -1;
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Weapons;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__);
    auStack_38 = (undefined1  [8])auStack_50._0_8_;
    pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50._8_8_;
    pIStack_28 = pIStack_40;
    auStack_50._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                         _Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_MoveNext__
                        );
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                   _Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_Dispose__,
                   method_00);
        iVar1 = this->CurrentChargeIndex;
        this->_chargeIndexLastFrame = iVar1;
        this->_initialWeaponIndex = iVar1;
        return;
      }
      if (pIStack_28 == (Il2CppObject *)0x0) break;
      fVar4 = fVar4 + *(float *)&pIStack_28[1].monitor;
      method_00 = pIStack_28->klass->vtable[5].method;
      (*pIStack_28->klass->vtable[5].methodPtr)(pIStack_28,(ulonglong)(uint)fVar4);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20c2d70


void MoreMountains_TopDownEngine_ChargeWeapon__ResetCharge
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be72f4 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__);
    cRam0000000184be72f4 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  this->Charging = false;
  this->CurrentChargeIndex = this->_initialWeaponIndex;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Weapons;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_MoveNext__
                        );
      pIVar3 = pIStack_18;
      if (!bVar4) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_Dispose__,
                   method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      (*pIStack_18->klass->vtable[7].methodPtr)(pIStack_18,0,pIStack_18->klass->vtable[7].method);
      pIVar1 = pIVar3->klass;
      method_00 = pIVar1->vtable[9].method;
      (*pIVar1->vtable[9].methodPtr)(pIVar3,0);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c2a00


void MoreMountains_TopDownEngine_ChargeWeapon__InitializeWeapons
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  undefined8 uVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  if (cRam0000000184be72f5 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__);
    cRam0000000184be72f5 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Weapons;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<ChargeWeaponStep>_GetEnumerator__);
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pIStack_38 = pIStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
  while( true ) {
    bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_MoveNext__
                      );
    pIVar4 = pIStack_38;
    if (!bVar5) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<ChargeWeaponStep>_Dispose__,
                 method_00);
      return;
    }
    if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x0001820c2ba7;
    pIVar1 = pIStack_38[1].klass;
    uVar6 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                      (__this,(__this->klass->vtable)._6_get_Owner.method);
    method_00 = (MethodInfo *)
                (*(__this->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                          (__this,(__this->klass->vtable)._8_get_CharacterHandleWeapon.method);
    if (pIVar1 == (Il2CppClass *)0x0) break;
    pvVar2 = (pIVar1->_1).image;
    (**(code **)((longlong)pvVar2 + 0x248))
              (pIVar1,uVar6,method_00,*(undefined8 *)((longlong)pvVar2 + 0x250));
    pIVar1 = pIVar4[1].klass;
    if (pIVar1 == (Il2CppClass *)0x0) {
code_r0x0001820c2b9d:
      FUN_18044fdc0();
      break;
    }
    pvVar2 = (pIVar1->_1).image;
    (**(code **)((longlong)pvVar2 + 0x218))(pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x220));
    pIVar1 = pIVar4[1].klass;
    if (pIVar1 == (Il2CppClass *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001820c2b9d;
    }
    pvVar2 = (pIVar1->_1).image;
    (**(code **)((longlong)pvVar2 + 0x4b8))(pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x4c0));
  }
  FUN_18044fdc0();
code_r0x0001820c2ba7:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20c3310


void MoreMountains_TopDownEngine_ChargeWeapon__Update
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._48_FlipWeapon.methodPtr)
            (__this,(__this->klass->vtable)._48_FlipWeapon.method);
  (*(__this->klass->vtable)._50_ApplyOffset.methodPtr)
            (__this,(__this->klass->vtable)._50_ApplyOffset.method);
                                          (*(__this->klass->vtable)._74_ProcessCharge.methodPtr)
            (__this,(__this->klass->vtable)._74_ProcessCharge.method);
  return;
}


// RVA 0x20c2c90


void MoreMountains_TopDownEngine_ChargeWeapon__ProcessCharge
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar1;
  code *pcVar2;
  int iVar3;
  
  if (this->Charging != false) {
    iVar3 = (*(__this->klass->vtable)._81_FindCurrentWeaponIndex.methodPtr)
                      (__this,(__this->klass->vtable)._81_FindCurrentWeaponIndex.method);
    this->CurrentChargeIndex = iVar3;
    if (iVar3 != this->_chargeIndexLastFrame) {
      (*(__this->klass->vtable)._78_CompleteStepCharge.methodPtr)
                (__this,(ulonglong)(uint)this->_chargeIndexLastFrame,
                 (__this->klass->vtable)._78_CompleteStepCharge.method);
      (*(__this->klass->vtable)._76_StartStepCharge.methodPtr)
                (__this,(ulonglong)(uint)this->CurrentChargeIndex,
                 (__this->klass->vtable)._76_StartStepCharge.method);
    }
    if (this->ReleaseMode == 1) {
      pSVar1 = this->Weapons;
      if (pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (this->CurrentChargeIndex == (pSVar1->fields)._size + -1) {
        (*(__this->klass->vtable)._79_StopChargeSequence.methodPtr)
                  (__this,(__this->klass->vtable)._79_StopChargeSequence.method);
      }
    }
    this->_chargeIndexLastFrame = this->CurrentChargeIndex;
  }
  return;
}


// RVA 0x20c2ed0


void MoreMountains_TopDownEngine_ChargeWeapon__StartChargeSequence
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ChargeWeapon_c *pMVar1;
  char cVar2;
  float fVar3;
  
  pMVar1 = __this->klass;
  this->Charging = true;
  fVar3 = (float)(*(pMVar1->vtable)._70_get_CurrentTime.methodPtr)
                           (__this,(pMVar1->vtable)._70_get_CurrentTime.method);
  pMVar1 = __this->klass;
  this->_chargingStartedAt = fVar3;
  cVar2 = (*(pMVar1->vtable)._82_WeaponExists.methodPtr)
                    (__this,(ulonglong)(uint)this->CurrentChargeIndex,
                     (pMVar1->vtable)._82_WeaponExists.method);
  if (cVar2 != '\0') {
    (*(__this->klass->vtable)._76_StartStepCharge.methodPtr)
              (__this,(ulonglong)(uint)this->CurrentChargeIndex,
               (__this->klass->vtable)._76_StartStepCharge.method);
    if (this->AllowInitialShot != false) {
                                              (*(__this->klass->vtable)._80_ForceWeaponAttack.methodPtr)
                (__this,0,(__this->klass->vtable)._80_ForceWeaponAttack.method);
      return;
    }
  }
  return;
}


// RVA 0x20c2f60


void MoreMountains_TopDownEngine_ChargeWeapon__StartStepCharge
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  code *pcVar4;
  char cVar5;
  Il2CppObject *pIVar6;
  ulonglong uVar7;
  
  cVar5 = (*(__this->klass->vtable)._82_WeaponExists.methodPtr)
                    (__this,(ulonglong)(uint)index,(__this->klass->vtable)._82_WeaponExists.method);
  if (cVar5 == '\0') {
    return;
  }
  pSVar1 = this->Weapons;
  if (pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
    uVar7 = (ulonglong)(uint)index;
    pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
    if (pIVar6 != (Il2CppObject *)0x0) {
      (*pIVar6->klass->vtable[7].methodPtr)
                (pIVar6,CONCAT71((int7)(uVar7 >> 8),1),pIVar6->klass->vtable[7].method);
      pSVar1 = this->Weapons;
      if ((pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) &&
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__),
         pIVar6 != (Il2CppObject *)0x0)) {
        pIVar2 = pIVar6[2].klass;
        if (pIVar2 == (Il2CppClass *)0x0) {
          return;
        }
        pvVar3 = (pIVar2->_1).image;
        (**(code **)((longlong)pvVar3 + 0x218))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x220));
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c2bc0


void MoreMountains_TopDownEngine_ChargeWeapon__InterruptStepCharge
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  longlong *plVar4;
  code *pcVar5;
  char cVar6;
  Il2CppObject *pIVar7;
  
  cVar6 = (*(__this->klass->vtable)._82_WeaponExists.methodPtr)
                    (__this,(ulonglong)(uint)index,(__this->klass->vtable)._82_WeaponExists.method);
  if (cVar6 == '\0') {
    return;
  }
  pSVar1 = this->Weapons;
  if ((pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) &&
     (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,index,
                          _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__),
     pIVar7 != (Il2CppObject *)0x0)) {
    pIVar2 = pIVar7[2].klass;
    if (pIVar2 != (Il2CppClass *)0x0) {
      pvVar3 = (pIVar2->_1).image;
      (**(code **)((longlong)pvVar3 + 0x348))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x350));
    }
    pSVar1 = this->Weapons;
    if ((pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) &&
       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__),
       pIVar7 != (Il2CppObject *)0x0)) {
      plVar4 = (longlong *)pIVar7[2].monitor;
      if (plVar4 == (longlong *)0x0) {
        return;
      }
      (**(code **)(*plVar4 + 0x218))(plVar4,*(undefined8 *)(*plVar4 + 0x220));
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c24b0


void MoreMountains_TopDownEngine_ChargeWeapon__CompleteStepCharge
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  code *pcVar4;
  char cVar5;
  Il2CppObject *pIVar6;
  ulonglong uVar7;
  
  cVar5 = (*(__this->klass->vtable)._82_WeaponExists.methodPtr)
                    (__this,(ulonglong)(uint)index,(__this->klass->vtable)._82_WeaponExists.method);
  if (cVar5 == '\0') {
    return;
  }
  pSVar1 = this->Weapons;
  if ((pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) &&
     (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,index,
                          _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__),
     pIVar6 != (Il2CppObject *)0x0)) {
    pIVar2 = pIVar6[2].klass;
    if (pIVar2 != (Il2CppClass *)0x0) {
      pvVar3 = (pIVar2->_1).image;
      (**(code **)((longlong)pvVar3 + 0x348))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x350));
    }
    pSVar1 = this->Weapons;
    if (pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
      uVar7 = (ulonglong)(uint)index;
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,index,
                          _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
      if (pIVar6 != (Il2CppObject *)0x0) {
        (*pIVar6->klass->vtable[9].methodPtr)
                  (pIVar6,CONCAT71((int7)(uVar7 >> 8),1),pIVar6->klass->vtable[9].method);
        pSVar1 = this->Weapons;
        if ((pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) &&
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__
                               ), pIVar6 != (Il2CppObject *)0x0)) {
          pIVar2 = pIVar6[3].klass;
          if (pIVar2 == (Il2CppClass *)0x0) {
            return;
          }
          pvVar3 = (pIVar2->_1).image;
          (**(code **)((longlong)pvVar3 + 0x218))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x220));
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c3030


void MoreMountains_TopDownEngine_ChargeWeapon__StopChargeSequence
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  code *pcVar4;
  char cVar5;
  Il2CppObject *pIVar6;
  
  if (this->Charging == false) {
    return;
  }
  if ((-1 < this->CurrentChargeIndex) || (this->AllowInitialShot == false)) {
    pSVar1 = this->Weapons;
    if (pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0)
    goto code_r0x0001820c32d3;
    if (this->CurrentChargeIndex < (pSVar1->fields)._size + -1) {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)this->Weapons,
                          this->CurrentChargeIndex,
                          _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001820c32d3;
      cVar5 = (*pIVar6->klass->vtable[8].methodPtr)(pIVar6,pIVar6->klass->vtable[8].method);
      if (cVar5 == '\0') {
        pSVar1 = this->Weapons;
        if (pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0)
        goto code_r0x0001820c32d3;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,
                            this->CurrentChargeIndex,
                            _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
        if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001820c32d3;
        if (*(char *)((longlong)&pIVar6[1].monitor + 4) == '\0') goto code_r0x0001820c3260;
      }
    }
    pSVar1 = this->Weapons;
    if (pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0)
    goto code_r0x0001820c32d3;
    pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,
                        this->CurrentChargeIndex,
                        _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
    if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001820c32d3;
    pIVar2 = pIVar6[2].klass;
    if (pIVar2 != (Il2CppClass *)0x0) {
      pvVar3 = (pIVar2->_1).image;
      (**(code **)((longlong)pvVar3 + 0x348))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x350));
    }
    pSVar1 = this->Weapons;
    if (pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0)
    goto code_r0x0001820c32d3;
    pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,
                        this->CurrentChargeIndex,
                        _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
    if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001820c32d3;
    pIVar2 = pIVar6[3].klass;
    if (pIVar2 != (Il2CppClass *)0x0) {
      pvVar3 = (pIVar2->_1).image;
      (**(code **)((longlong)pvVar3 + 0x348))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x350));
    }
    cVar5 = (*(__this->klass->vtable)._82_WeaponExists.methodPtr)
                      (__this,(ulonglong)(this->CurrentChargeIndex - 1),
                       (__this->klass->vtable)._82_WeaponExists.method);
    if (cVar5 != '\0') {
      pSVar1 = this->Weapons;
      if (pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0)
      goto code_r0x0001820c32d3;
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,
                          this->CurrentChargeIndex + -1,
                          _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001820c32d3;
      pIVar2 = pIVar6[2].klass;
      if (pIVar2 != (Il2CppClass *)0x0) {
        pvVar3 = (pIVar2->_1).image;
        (**(code **)((longlong)pvVar3 + 0x348))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x350));
      }
      pSVar1 = this->Weapons;
      if (pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0)
      goto code_r0x0001820c32d3;
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,
                          this->CurrentChargeIndex + -1,
                          _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001820c32d3;
      pIVar2 = pIVar6[3].klass;
      if (pIVar2 != (Il2CppClass *)0x0) {
        pvVar3 = (pIVar2->_1).image;
        (**(code **)((longlong)pvVar3 + 0x348))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x350));
      }
    }
    (*(__this->klass->vtable)._80_ForceWeaponAttack.methodPtr)
              (__this,(ulonglong)(uint)this->CurrentChargeIndex,
               (__this->klass->vtable)._80_ForceWeaponAttack.method);
  }
code_r0x0001820c3260:
  pSVar1 = this->Weapons;
  if (pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
    pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,
                        this->CurrentChargeIndex,
                        _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
    if (pIVar6 != (Il2CppObject *)0x0) {
      cVar5 = (*pIVar6->klass->vtable[8].methodPtr)(pIVar6,pIVar6->klass->vtable[8].method);
      if (cVar5 == '\0') {
        (*(__this->klass->vtable)._77_InterruptStepCharge.methodPtr)
                  (__this,(ulonglong)(uint)this->CurrentChargeIndex,
                   (__this->klass->vtable)._77_InterruptStepCharge.method);
      }
                                              (*(__this->klass->vtable)._72_ResetCharge.methodPtr)
                (__this,(__this->klass->vtable)._72_ResetCharge.method);
      return;
    }
  }
code_r0x0001820c32d3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c27b0


void MoreMountains_TopDownEngine_ChargeWeapon__ForceWeaponAttack
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  
  __this_00 = this->Weapons;
  if (__this_00 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
    pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,index,
                        _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__);
    if ((pIVar4 != (Il2CppObject *)0x0) && (pIVar1 = pIVar4[1].klass, pIVar1 != (Il2CppClass *)0x0))
    {
      pvVar2 = (pIVar1->_1).image;
                                              (**(code **)((longlong)pvVar2 + 0x278))(pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x280));
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c25c0


int32_t MoreMountains_TopDownEngine_ChargeWeapon__FindCurrentWeaponIndex
                  (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar3;
  Il2CppObject *pIVar4;
  int index;
  float fVar5;
  float fVar6;
  
  fVar5 = (float)(*(__this->klass->vtable)._70_get_CurrentTime.methodPtr)(__this);
  fVar5 = fVar5 - this->_chargingStartedAt;
  if (fVar5 < this->super.DelayBeforeUse) {
    return -1;
  }
  pSVar3 = this->Weapons;
  index = 0;
  if (pSVar3 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
    while (__this_00 = this->Weapons, index < (pSVar3->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__),
         pIVar4 == (Il2CppObject *)0x0)) goto DAT_1820c26ca;
      fVar6 = (float)(*pIVar4->klass->vtable[4].methodPtr)(pIVar4,pIVar4->klass->vtable[4].method);
      if (fVar5 < fVar6) {
        return index;
      }
      pSVar3 = this->Weapons;
      index = index + 1;
      if (pSVar3 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) goto DAT_1820c26ca;
    }
    if (__this_00 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
      return (__this_00->fields)._size + -1;
    }
  }
DAT_1820c26ca:
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x20c3360


bool MoreMountains_TopDownEngine_ChargeWeapon__WeaponExists
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if (index < 0) {
    return false;
  }
  pSVar1 = this->Weapons;
  if (pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
    return index < (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20c32e0


void MoreMountains_TopDownEngine_ChargeWeapon__TurnWeaponOn
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOn
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
                                          (*(__this->klass->vtable)._75_StartChargeSequence.methodPtr)
            (__this,(__this->klass->vtable)._75_StartChargeSequence.method);
  return;
}


// RVA 0x20c33c0


void System_Type__get_IsValueType
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._79_StopChargeSequence.methodPtr)
            (__this,(__this->klass->vtable)._79_StopChargeSequence.method);
  return;
}


// RVA 0x20c26d0


void MoreMountains_TopDownEngine_ChargeWeapon__FlipWeapon
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ChargeWeaponStep__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  
  MoreMountains_TopDownEngine_Weapon__FlipWeapon
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  index = 0;
  pSVar1 = this->Weapons;
  while (pSVar1 != (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->Weapons;
    if ((pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) ||
       (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__),
       pIVar3 == (Il2CppObject *)0x0)) break;
    if (*(char *)((longlong)&pIVar3[1].monitor + 5) != '\0') {
      pSVar1 = this->Weapons;
      if (((pSVar1 == (System_Collections_Generic_List_ChargeWeaponStep__o *)0x0) ||
          (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<ChargeWeaponStep>_get_Item__)
          , pIVar3 == (Il2CppObject *)0x0)) || (pIVar3[1].klass == (Il2CppClass *)0x0)) break;
      *(bool *)&(pIVar3[1].klass)->vtable[6].methodPtr = this->super.Flipped;
    }
    index = index + 1;
    pSVar1 = this->Weapons;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c33e0


void MoreMountains_TopDownEngine_ChargeWeapon___ctor
               (MoreMountains_TopDownEngine_ChargeWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AllowInitialShot = true;
  this->super.WeaponCurrentlyActive = true;
  this->super.InputAuthorized = true;
  this->super.TriggerMode = 1;
  this->super.DelayBeforeUseReleaseInterruption = true;
  this->super.TimeBetweenUsesReleaseInterruption = true;
  this->super.BurstLength = 3;
  this->super.BurstTimeBetweenShots = 0.1;
  this->super.MagazineSize = 0x1e;
  this->super.ReloadTime = 2.0;
  this->super.AmmoConsumedPerShot = 1;
  this->super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super.WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.WeaponAttachmentOffset.fields.y = fVar3;
  this->super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.FlipWeaponOnCharacterFlip = true;
  this->super.RightFacingFlipValue.fields.x = 1.0;
  this->super.RightFacingFlipValue.fields.y = 1.0;
  this->super.RightFacingFlipValue.fields.z = 1.0;
  this->super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.WeaponShouldFlip = true;
  this->super._movementMultiplierStorage = 1.0;
  this->super._lastShootRequestAt = -3.4028235e+38;
  this->super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


