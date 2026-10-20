// RVA 0x1e452d0


void IKVM_Reflection_Reader_ModuleReader__SetAssembly
               (UnityEngine_TextCore_Text_FontAsset_o *__this,
               System_Collections_Generic_List_GlyphRect__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_GlyphRect__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_UsedGlyphRects = value;
  ppSVar3 = &this->m_UsedGlyphRects;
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


// RVA 0x17d9450


System_Collections_Generic_List_GlyphRect__o *
World_Characters_AStatCharacter<object>__get_DashManager
          (TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return this->m_UsedGlyphRects;
}


// RVA 0x1df3fd0


void Mono_CSharp_HoistedStoreyClass__set_Mutator
               (UnityEngine_TextCore_Text_FontAsset_o *__this,
               System_Collections_Generic_List_GlyphRect__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_GlyphRect__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_FreeGlyphRects = value;
  ppSVar3 = &this->m_FreeGlyphRects;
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


// RVA 0x20a2760


void MoreMountains_TopDownEngine_CharacterInventory__Initialization
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
                                          (*(__this->klass->vtable)._47_Setup.methodPtr)(__this,(__this->klass->vtable)._47_Setup.method);
  return;
}


// RVA 0x20a2dd0


void MoreMountains_TopDownEngine_CharacterInventory__Setup
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  MoreMountains_TopDownEngine_AutoPickItem_array *pMVar1;
  MoreMountains_InventoryEngine_InventoryItem_o *eventItem;
  MoreMountains_TopDownEngine_InventoryWeapon_o *x;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int32_t iVar5;
  uint uVar6;
  UnityEngine_Transform_o *pUVar7;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar8;
  UnityEngine_Object_o *x_00;
  MoreMountains_InventoryEngine_Inventory_o *pMVar9;
  byte bVar10;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar11;
  bool bVar12;
  
  if (cRam0000000184be71e8 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be71e8 = '\x01';
  }
  pUVar7 = this->InventoryTransform;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->InventoryTransform = pUVar7;
    func_0x00018044ee10(&this->InventoryTransform,pUVar7);
  }
  (*(__this->klass->vtable)._49_GrabInventories.methodPtr)(__this);
  pMVar11 = this->CharacterHandleWeapon;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar11,(UnityEngine_Object_o *)0x0);
  pMVar11 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0;
  if (bVar3) {
    __this_00 = this->super._character;
    pMVar8 = pMVar11;
    if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pMVar8 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (__this_00,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                         );
    }
    this->CharacterHandleWeapon = pMVar8;
    func_0x00018044ee10(&this->CharacterHandleWeapon,pMVar8);
  }
  (*(__this->klass->vtable)._50_FillAvailableWeaponsLists.methodPtr)
            (__this,(__this->klass->vtable)._50_FillAvailableWeaponsLists.method);
  if (this->_initialized == false) {
    x_00 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
    bVar3 = false;
    bVar4 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      pMVar9 = (MoreMountains_InventoryEngine_Inventory_o *)
               (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
      if (pMVar9 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto DAT_1820a30d9;
      iVar5 = MoreMountains_InventoryEngine_Inventory__get_NumberOfFilledSlots
                        (pMVar9);
      bVar12 = iVar5 == 0;
      bVar4 = iVar5 == 0;
    }
    else {
      bVar12 = true;
      bVar4 = true;
    }
    if (this->AutoPickOnlyIfMainInventoryIsEmpty == false) {
      bVar4 = true;
    }
    uVar6 = (uint)bVar12;
    if (this->AutoEquipOnlyIfMainInventoryIsEmpty == false) {
      uVar6 = 1;
    }
    if (this->AutoEquipOnlyIfEquipmentInventoryIsEmpty == false) {
      bVar10 = (byte)uVar6;
    }
    else {
      pMVar9 = (MoreMountains_InventoryEngine_Inventory_o *)
               (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
      if (pMVar9 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto DAT_1820a30d9;
      iVar5 = MoreMountains_InventoryEngine_Inventory__get_NumberOfFilledSlots
                        (pMVar9);
      pMVar8 = pMVar11;
      if (iVar5 < 1) {
        pMVar8 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)(ulonglong)uVar6;
      }
      bVar10 = (byte)pMVar8;
    }
    pMVar1 = this->AutoPickItems;
    if (pMVar1 == (MoreMountains_TopDownEngine_AutoPickItem_array *)0x0) {
DAT_1820a30d9:
      /*NullRef*/ THROW();
      return;
    }
    if (pMVar1->max_length != 0) {
      bVar3 = this->_initialized == false;
    }
    if ((bool)(bVar3 & bVar4)) {
      pMVar1 = this->AutoPickItems;
      while (uVar6 = (uint)pMVar11, (int)uVar6 < (int)pMVar1->max_length) {
        if ((uint)pMVar1->max_length <= uVar6) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        eventItem = pMVar1->m_Items[(int)uVar6].fields.Item;
        if (eventItem == (MoreMountains_InventoryEngine_InventoryItem_o *)0x0) goto DAT_1820a30d9;
        MoreMountains_InventoryEngine_MMInventoryEvent__Trigger
                  (0,(MoreMountains_InventoryEngine_InventorySlot_o *)0x0,
                   (eventItem->fields).TargetInventoryName,eventItem,
                   pMVar1->m_Items[(int)uVar6].fields.Quantity,0,this->PlayerID);
        pMVar11 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)(ulonglong)(uVar6 + 1);
      }
    }
    x = this->AutoEquipWeaponOnStart;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      bVar3 = this->_initialized == false;
    }
    else {
      bVar3 = false;
    }
    if ((bVar3 & bVar10) != 0) {
      (*(__this->klass->vtable)._48_AutoEquipWeapon.methodPtr)
                (__this,(__this->klass->vtable)._48_AutoEquipWeapon.method);
    }
    this->_initialized = true;
    iVar5 = UnityEngine_Time__get_frameCount();
    this->_initializedFrame = iVar5;
  }
  return;
}


// RVA 0x20a16f0


void MoreMountains_TopDownEngine_CharacterInventory__AutoEquipWeapon
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InventoryWeapon_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->AutoEquipWeaponOnStart;
  if (pMVar1 != (MoreMountains_TopDownEngine_InventoryWeapon_o *)0x0) {
    MoreMountains_InventoryEngine_MMInventoryEvent__Trigger
              (0,(MoreMountains_InventoryEngine_InventorySlot_o *)0x0,
               (pMVar1->fields).super.TargetInventoryName,
               (MoreMountains_InventoryEngine_InventoryItem_o *)pMVar1,1,0,this->PlayerID
               );
    pMVar1 = this->AutoEquipWeaponOnStart;
    if (pMVar1 != (MoreMountains_TopDownEngine_InventoryWeapon_o *)0x0) {
                                              (*(__this->klass->vtable)._52_EquipWeapon.methodPtr)
                (__this,(pMVar1->fields).super.ItemID,(__this->klass->vtable)._52_EquipWeapon.method
                );
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a2d90


void MoreMountains_TopDownEngine_CharacterInventory__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  if (this->_nextFrameWeapon != false) {
    (*(__this->klass->vtable)._52_EquipWeapon.methodPtr)
              (__this,this->_nextFrameWeaponName,
               (__this->klass->vtable)._52_EquipWeapon.method);
    this->_nextFrameWeapon = false;
  }
  return;
}


// RVA 0x20a2270


void MoreMountains_TopDownEngine_CharacterInventory__GrabInventories
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_Object_array *pSVar5;
  UnityEngine_Object_o *pUVar6;
  undefined8 uVar7;
  longlong *plVar8;
  UnityEngine_GameObject_o *pUVar9;
  longlong lVar10;
  uint uVar11;
  
  pSVar5 = UnityEngine_Object__FindObjectsOfType<object>
                     (_Method_UnityEngine_Object_FindObjectsOfType<Inventory>__);
  if (pSVar5 == (System_Object_array *)0x0) goto code_r0x0001820a2698;
  for (uVar11 = 0; (int)uVar11 < (int)pSVar5->max_length; uVar11 = uVar11 + 1) {
    if ((uint)pSVar5->max_length <= uVar11) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pIVar1 = pSVar5->m_Items[(int)uVar11];
    if (pIVar1 == (Il2CppObject *)0x0) goto code_r0x0001820a2698;
    bVar3 = System_String__op_Inequality
                      ((System_String_o *)pIVar1[2].klass,this->PlayerID);
    if (!bVar3) {
      pUVar6 = (UnityEngine_Object_o *)
               (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
      bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        uVar7 = func_0x00018347d990(pIVar1,0);
        cVar4 = func_0x000182133030(uVar7,this->MainInventoryName);
        if (cVar4 != '\0') {
          (*(__this->klass->vtable)._41_set_MainInventory.methodPtr)(__this,pIVar1);
        }
      }
      pUVar6 = (UnityEngine_Object_o *)
               (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
      bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        uVar7 = func_0x00018347d990(pIVar1,0);
        cVar4 = func_0x000182133030(uVar7,this->WeaponInventoryName);
        if (cVar4 != '\0') {
          (*(__this->klass->vtable)._43_set_WeaponInventory.methodPtr)(__this,pIVar1);
        }
      }
      pUVar6 = (UnityEngine_Object_o *)
               (*(__this->klass->vtable)._44_get_HotbarInventory.methodPtr)(__this);
      bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        uVar7 = func_0x00018347d990(pIVar1,0);
        cVar4 = func_0x000182133030(uVar7,this->HotbarInventoryName);
        if (cVar4 != '\0') {
          (*(__this->klass->vtable)._45_set_HotbarInventory.methodPtr)(__this,pIVar1);
        }
      }
    }
  }
  pUVar6 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    plVar8 = (longlong *)(*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (plVar8 == (longlong *)0x0) goto code_r0x0001820a2698;
    (**(code **)(*plVar8 + 0x1f8))(plVar8,pUVar9);
    lVar10 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)
                       (__this,(__this->klass->vtable)._40_get_MainInventory.method);
    if (lVar10 == 0) goto code_r0x0001820a2698;
    *(UnityEngine_Transform_o **)(lVar10 + 0x38) = this->InventoryTransform;
    func_0x00018044ee10(lVar10 + 0x38);
  }
  pUVar6 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    plVar8 = (longlong *)(*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (plVar8 == (longlong *)0x0) goto code_r0x0001820a2698;
    (**(code **)(*plVar8 + 0x1f8))(plVar8,pUVar9);
    lVar10 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)
                       (__this,(__this->klass->vtable)._42_get_WeaponInventory.method);
    if (lVar10 == 0) goto code_r0x0001820a2698;
    *(UnityEngine_Transform_o **)(lVar10 + 0x38) = this->InventoryTransform;
    func_0x00018044ee10(lVar10 + 0x38);
  }
  pUVar6 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._44_get_HotbarInventory.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  plVar8 = (longlong *)(*(__this->klass->vtable)._44_get_HotbarInventory.methodPtr)(__this);
  pUVar9 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x1f8))(plVar8,pUVar9,*(undefined8 *)(*plVar8 + 0x200));
    lVar10 = (*(__this->klass->vtable)._44_get_HotbarInventory.methodPtr)
                       (__this,(__this->klass->vtable)._44_get_HotbarInventory.method);
    if (lVar10 != 0) {
      *(UnityEngine_Transform_o **)(lVar10 + 0x38) = this->InventoryTransform;
      func_0x00018044ee10(lVar10 + 0x38);
      return;
    }
  }
code_r0x0001820a2698:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a26b0


void MoreMountains_TopDownEngine_CharacterInventory__HandleInput
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_InputManager_o *pMVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  
  cVar5 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar5 == '\0') {
    return;
  }
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar6 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar6 != 0) {
      return;
    }
    pMVar2 = this->super._inputManager;
    if (((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
        (lVar7 = (*(pMVar2->klass->vtable)._33_get_SwitchWeaponButton.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._33_get_SwitchWeaponButton.method),
        lVar7 != 0)) && (plVar3 = *(longlong **)(lVar7 + 0x10), plVar3 != (longlong *)0x0)) {
      iVar6 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
      if (iVar6 != 1) {
        return;
      }
                                              (*(__this->klass->vtable)._53_SwitchWeapon.methodPtr)
                (__this,(__this->klass->vtable)._53_SwitchWeapon.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a1e10


void MoreMountains_TopDownEngine_CharacterInventory__FillAvailableWeaponsLists
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *x;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  System_String_o *pSVar3;
  System_String_array *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_List_string__o *pSVar7;
  UnityEngine_Object_o *x_00;
  longlong *plVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  longlong lVar10;
  longlong lVar11;
  MethodInfo *method_00;
  longlong lVar12;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  Il2CppObject *pIStack_28;
  
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_28 = (Il2CppObject *)0x0;
  pSVar7 = (System_Collections_Generic_List_string__o *)
           func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar7,
             _Method_System_Collections_Generic_List<string>__ctor__);
  this->_availableWeaponsIDs = pSVar7;
  func_0x00018044ee10(&this->_availableWeaponsIDs);
  x = this->CharacterHandleWeapon;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    x_00 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
    bVar6 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      plVar8 = (longlong *)
               (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)
                         (__this,(__this->klass->vtable)._40_get_MainInventory.method);
      if (plVar8 != (longlong *)0x0) {
        pSVar9 = (System_Collections_Generic_List_int__o *)
                 (**(code **)(*plVar8 + 0x2e8))(plVar8,2,*(undefined8 *)(*plVar8 + 0x2f0));
        this->_availableWeapons = pSVar9;
        func_0x00018044ee10(&this->_availableWeapons,pSVar9);
        __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    this->_availableWeapons;
        if (__this_00 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          method_00 = _Method_System_Collections_Generic_List<int>_GetEnumerator__;
          System_Collections_Generic_List<Color32>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
                     (MethodInfo_E468A0 *)
                     _Method_System_Collections_Generic_List<int>_GetEnumerator__);
          auStack_38 = (undefined1  [8])auStack_50._0_8_;
          pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50._8_8_;
          pIStack_28 = pIStack_40;
          auStack_50._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
          while (bVar6 = System_Collections_Generic_List_Enumerator<Color32>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                                    _Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                   ), bVar6) {
            uVar2 = (uint)pIStack_28;
            lVar12 = (longlong)(int)(uint)pIStack_28;
            pSVar7 = this->_availableWeaponsIDs;
            lVar10 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)
                               (__this,(__this->klass->vtable)._40_get_MainInventory.method);
            lVar11 = _Method_System_Collections_Generic_List<string>_Add__;
            if (lVar10 == 0) goto code_r0x0001820a2258;
            lVar10 = *(longlong *)(lVar10 + 0x28);
            if (lVar10 == 0) goto code_r0x0001820a2253;
            if (*(uint *)(lVar10 + 0x18) <= uVar2) goto code_r0x0001820a2239;
            lVar10 = *(longlong *)(lVar10 + 0x20 + lVar12 * 8);
            if (lVar10 == 0) goto code_r0x0001820a224e;
            if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0)
            goto code_r0x0001820a2249;
            pSVar3 = *(System_String_o **)(lVar10 + 0x18);
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar4 = (pSVar7->fields)._items;
            if (pSVar4 == (System_String_array *)0x0) goto code_r0x0001820a2244;
            uVar2 = (pSVar7->fields)._size;
            if (uVar2 < (uint)pSVar4->max_length) {
              (pSVar7->fields)._size = uVar2 + 1;
              if ((uint)pSVar4->max_length <= uVar2) goto code_r0x0001820a223f;
              pSVar4->m_Items[(int)uVar2] = pSVar3;
              method_00 = (MethodInfo *)pSVar4->m_Items;
              func_0x00018044ee10((System_String_o **)
                                  ((longlong)method_00 + (longlong)(int)uVar2 * 8));
            }
            else {
              method_00 = *(MethodInfo **)
                           (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70);
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pSVar3,
                         (MethodInfo_E9F6C0 *)method_00);
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                     _Method_System_Collections_Generic_List_Enumerator<int>_Dispose__,method_00);
          lVar11 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
          if ((lVar11 != 0) && (lVar11 = *(longlong *)(lVar11 + 0x28), lVar11 != 0)) {
            if (*(int *)(lVar11 + 0x18) == 0) {
code_r0x0001820a2264:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            bVar6 = MoreMountains_InventoryEngine_InventoryItem__IsNull
                              (*(MoreMountains_InventoryEngine_InventoryItem_o **)(lVar11 + 0x20));
            if (!bVar6) {
              pSVar7 = this->_availableWeaponsIDs;
              lVar10 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)
                                 (__this,(__this->klass->vtable)._42_get_WeaponInventory.method);
              lVar11 = _Method_System_Collections_Generic_List<string>_Add__;
              if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x28), lVar10 == 0))
              goto code_r0x0001820a2233;
              if (*(int *)(lVar10 + 0x18) == 0) goto code_r0x0001820a2264;
              if ((*(longlong *)(lVar10 + 0x20) == 0) ||
                 (pSVar7 == (System_Collections_Generic_List_string__o *)0x0))
              goto code_r0x0001820a2233;
              pSVar3 = *(System_String_o **)(*(longlong *)(lVar10 + 0x20) + 0x18);
              piVar1 = &(pSVar7->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar4 = (pSVar7->fields)._items;
              if (pSVar4 == (System_String_array *)0x0) goto code_r0x0001820a2233;
              uVar2 = (pSVar7->fields)._size;
              if (uVar2 < (uint)pSVar4->max_length) {
                (pSVar7->fields)._size = uVar2 + 1;
                if ((uint)pSVar4->max_length <= uVar2) goto code_r0x0001820a2264;
                pSVar4->m_Items[(int)uVar2] = pSVar3;
                func_0x00018044ee10(pSVar4->m_Items + (int)uVar2);
              }
              else {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar7,
                           (Il2CppObject *)pSVar3,
                           *(MethodInfo_E9F6C0 **)
                            (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
            }
            pSVar7 = this->_availableWeaponsIDs;
            if (pSVar7 != (System_Collections_Generic_List_string__o *)0x0) {
              System_Collections_Generic_List<object>__Sort
                        ((System_Collections_Generic_List_object__o *)pSVar7,
                         _Method_System_Collections_Generic_List<string>_Sort__);
              return;
            }
          }
        }
      }
code_r0x0001820a2233:
      FUN_18044fdc0();
code_r0x0001820a2239:
      FUN_18044fdb0();
code_r0x0001820a223f:
      FUN_18044fdb0();
code_r0x0001820a2244:
      FUN_18044fdc0();
code_r0x0001820a2249:
      FUN_18044fdc0();
code_r0x0001820a224e:
      FUN_18044fdc0();
code_r0x0001820a2253:
      FUN_18044fdc0();
code_r0x0001820a2258:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  return;
}


// RVA 0x20a1770


void MoreMountains_TopDownEngine_CharacterInventory__DetermineNextWeaponName
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  int iVar8;
  int index;
  
  lVar4 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
  if ((lVar4 != 0) && (lVar4 = *(longlong *)(lVar4 + 0x28), lVar4 != 0)) {
    if (*(int *)(lVar4 + 0x18) == 0) {
code_r0x0001820a19e5:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    bVar2 = MoreMountains_InventoryEngine_InventoryItem__IsNull
                      (*(MoreMountains_InventoryEngine_InventoryItem_o **)(lVar4 + 0x20));
    if (((bVar2) ||
        (cVar3 = func_0x000182133030(this->_nextWeaponID,_Str__EmptySlotWeaponName,0),
        cVar3 != '\0')) ||
       (cVar3 = func_0x000182133030(this->_nextWeaponID,_Str__InitialSlotWeaponName,0),
       cVar3 != '\0')) {
      pSVar5 = this->_availableWeaponsIDs;
      if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
        pSVar7 = (System_String_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar5,0,
                            _Method_System_Collections_Generic_List<string>_get_Item__);
        this->_nextWeaponID = pSVar7;
code_r0x0001820a1980:
        func_0x00018044ee10(&this->_nextWeaponID,pSVar7);
        return;
      }
    }
    else {
      pSVar5 = this->_availableWeaponsIDs;
      if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
        index = 0;
        while( true ) {
          if ((pSVar5->fields)._size <= index) {
            return;
          }
          pSVar5 = this->_availableWeaponsIDs;
          if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) break;
          pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar5,index,
                              _Method_System_Collections_Generic_List<string>_get_Item__);
          lVar4 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)
                            (__this,(__this->klass->vtable)._42_get_WeaponInventory.method);
          if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x28), lVar4 == 0)) break;
          if (*(int *)(lVar4 + 0x18) == 0) goto code_r0x0001820a19e5;
          if (*(longlong *)(lVar4 + 0x20) == 0) break;
          cVar3 = func_0x000182133030(pIVar6,*(undefined8 *)(*(longlong *)(lVar4 + 0x20) + 0x18),0);
          if (cVar3 != '\0') {
            pSVar5 = this->_availableWeaponsIDs;
            if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) break;
            if (index == (pSVar5->fields)._size + -1) {
              iVar8 = this->WeaponRotationMode;
              if (iVar8 == 1) {
                this->_nextWeaponID = _Str__EmptySlotWeaponName;
                pSVar7 = _Str__EmptySlotWeaponName;
                goto code_r0x0001820a1980;
              }
              if (iVar8 == 2) {
                this->_nextWeaponID = _Str__InitialSlotWeaponName;
                pSVar7 = _Str__InitialSlotWeaponName;
                goto code_r0x0001820a1980;
              }
              pSVar5 = this->_availableWeaponsIDs;
              if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) break;
              iVar8 = 0;
            }
            else {
              pSVar5 = this->_availableWeaponsIDs;
              iVar8 = index + 1;
            }
            pSVar7 = (System_String_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar5,iVar8,
                                _Method_System_Collections_Generic_List<string>_get_Item__);
            this->_nextWeaponID = pSVar7;
            func_0x00018044ee10(&this->_nextWeaponID,pSVar7);
          }
          pSVar5 = this->_availableWeaponsIDs;
          index = index + 1;
          if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a1a00


void MoreMountains_TopDownEngine_CharacterInventory__EquipWeapon
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,System_String_o *weaponID,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  int32_t eventType;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar6;
  MoreMountains_TopDownEngine_Weapon_o *pMVar7;
  undefined8 uVar8;
  MoreMountains_InventoryEngine_InventoryItem_o *eventItem;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_c *pMVar9;
  MethodInfo *pMVar10;
  uint index;
  System_String_o *playerID;
  
  cVar2 = func_0x000182133030(weaponID);
  if (cVar2 == '\0') {
code_r0x0001820a1b9a:
    cVar2 = func_0x000182133030(weaponID);
    if (cVar2 != '\0') {
      pMVar6 = this->CharacterHandleWeapon;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pSVar5 = this->WeaponInventoryName;
        lVar4 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
        if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x28), lVar4 == 0))
        goto code_r0x0001820a1e00;
        if (*(int *)(lVar4 + 0x18) == 0) {
code_r0x0001820a1dfa:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        MoreMountains_InventoryEngine_MMInventoryEvent__Trigger
                  (8,(MoreMountains_InventoryEngine_InventorySlot_o *)0x0,pSVar5,
                   *(MoreMountains_InventoryEngine_InventoryItem_o **)(lVar4 + 0x20),0,0,
                   this->PlayerID);
        pMVar6 = this->CharacterHandleWeapon;
        if (pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
        goto code_r0x0001820a1e00;
        pMVar9 = pMVar6->klass;
        pMVar7 = (pMVar6->fields).InitialWeapon;
        pMVar10 = (pMVar9->vtable)._57_ChangeWeapon.method;
        uVar8 = _Str__InitialSlotWeaponName;
        goto code_r0x0001820a1b2d;
      }
    }
    index = 0;
    lVar4 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)
                      (__this,(__this->klass->vtable)._40_get_MainInventory.method);
    if (lVar4 != 0) {
      while (*(longlong *)(lVar4 + 0x28) != 0) {
        if (*(int *)(*(longlong *)(lVar4 + 0x28) + 0x18) <= (int)index) {
          return;
        }
        lVar4 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
        if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x28), lVar4 == 0)) break;
        if (*(uint *)(lVar4 + 0x18) <= index) goto code_r0x0001820a1dfa;
        bVar3 = MoreMountains_InventoryEngine_InventoryItem__IsNull
                          (*(MoreMountains_InventoryEngine_InventoryItem_o **)
                            (lVar4 + 0x20 + (longlong)(int)index * 8));
        if (!bVar3) {
          lVar4 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)
                            (__this,(__this->klass->vtable)._40_get_MainInventory.method);
          if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x28), lVar4 == 0)) break;
          if (*(uint *)(lVar4 + 0x18) <= index) goto code_r0x0001820a1dfa;
          lVar4 = *(longlong *)(lVar4 + 0x20 + (longlong)(int)index * 8);
          if (lVar4 == 0) break;
          cVar2 = func_0x000182133030(*(undefined8 *)(lVar4 + 0x18),weaponID,0);
          if (cVar2 != '\0') {
            lVar4 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)
                              (__this,(__this->klass->vtable)._40_get_MainInventory.method);
            if (lVar4 != 0) {
              pSVar5 = (System_String_o *)func_0x00018347d990(lVar4,0);
              lVar4 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
              if ((lVar4 != 0) && (lVar4 = *(longlong *)(lVar4 + 0x28), lVar4 != 0)) {
                if (*(uint *)(lVar4 + 0x18) <= index) goto code_r0x0001820a1dfa;
                playerID = this->PlayerID;
                eventItem = *(MoreMountains_InventoryEngine_InventoryItem_o **)
                             (lVar4 + 0x20 + (longlong)(int)index * 8);
                eventType = 6;
                goto code_r0x0001820a1b7a;
              }
            }
            break;
          }
        }
        index = index + 1;
        lVar4 = (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)
                          (__this,(__this->klass->vtable)._40_get_MainInventory.method);
        if (lVar4 == 0) break;
      }
    }
  }
  else {
    pMVar6 = this->CharacterHandleWeapon;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) goto code_r0x0001820a1b9a;
    pSVar5 = this->WeaponInventoryName;
    lVar4 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
    if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x28), lVar4 == 0))
    goto code_r0x0001820a1e00;
    if (*(int *)(lVar4 + 0x18) == 0) goto code_r0x0001820a1dfa;
    MoreMountains_InventoryEngine_MMInventoryEvent__Trigger
              (8,(MoreMountains_InventoryEngine_InventorySlot_o *)0x0,pSVar5,
               *(MoreMountains_InventoryEngine_InventoryItem_o **)(lVar4 + 0x20),0,0,
               this->PlayerID);
    pMVar6 = this->CharacterHandleWeapon;
    if (pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
    goto code_r0x0001820a1e00;
    pMVar9 = pMVar6->klass;
    pMVar7 = (MoreMountains_TopDownEngine_Weapon_o *)0x0;
    pMVar10 = (pMVar9->vtable)._57_ChangeWeapon.method;
    uVar8 = _Str__EmptySlotWeaponName;
code_r0x0001820a1b2d:
    (*(pMVar9->vtable)._57_ChangeWeapon.methodPtr)(pMVar6,pMVar7,uVar8,0,pMVar10);
    lVar4 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
    if (lVar4 != 0) {
      pSVar5 = (System_String_o *)func_0x00018347d990(lVar4);
      playerID = this->PlayerID;
      eventItem = (MoreMountains_InventoryEngine_InventoryItem_o *)0x0;
      eventType = 0xd;
      index = 0;
code_r0x0001820a1b7a:
      MoreMountains_InventoryEngine_MMInventoryEvent__Trigger
                (eventType,(MoreMountains_InventoryEngine_InventorySlot_o *)0x0,pSVar5,eventItem,0,
                 index,playerID);
      return;
    }
  }
code_r0x0001820a1e00:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a30f0


void MoreMountains_TopDownEngine_CharacterInventory__SwitchWeapon
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *x;
  System_Collections_Generic_List_string__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x_00;
  
  x = this->CharacterHandleWeapon;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    x_00 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
    bVar3 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      (*(__this->klass->vtable)._50_FillAvailableWeaponsLists.methodPtr)
                (__this,(__this->klass->vtable)._50_FillAvailableWeaponsLists.method);
      pSVar1 = this->_availableWeaponsIDs;
      if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (0 < (pSVar1->fields)._size) {
        (*(__this->klass->vtable)._51_DetermineNextWeaponName.methodPtr)
                  (__this,(__this->klass->vtable)._51_DetermineNextWeaponName.method);
        (*(__this->klass->vtable)._52_EquipWeapon.methodPtr)
                  (__this,this->_nextWeaponID,
                   (__this->klass->vtable)._52_EquipWeapon.method);
        (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
        (*(__this->klass->vtable)._26_PlayAbilityStartSfx.methodPtr)
                  (__this,(__this->klass->vtable)._26_PlayAbilityStartSfx.method);
      }
    }
  }
  return;
}


// RVA 0x20a2910


void MoreMountains_TopDownEngine_CharacterInventory__OnMMEvent
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,
               MoreMountains_InventoryEngine_MMInventoryEvent_o *inventoryEvent,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar3;
  longlong *plVar4;
  MoreMountains_InventoryEngine_InventoryItem_o *pMVar5;
  MoreMountains_TopDownEngine_Weapon_o *x;
  code *pcVar6;
  Il2CppType *handle;
  char cVar7;
  bool bVar8;
  UnityEngine_Object_o *x_00;
  longlong lVar9;
  System_Type_o *pSVar10;
  System_Type_o *right;
  System_String_o *pSVar11;
  
  if (((inventoryEvent->fields).InventoryEventType == 0x12) &&
     (cVar7 = func_0x000182133030((inventoryEvent->fields).TargetInventoryName), cVar7 != '\0')) {
    (*(__this->klass->vtable)._47_Setup.methodPtr)(__this,(__this->klass->vtable)._47_Setup.method);
    x_00 = (UnityEngine_Object_o *)
           (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
    bVar8 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      lVar9 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
      if ((lVar9 == 0) || (lVar9 = *(longlong *)(lVar9 + 0x28), lVar9 == 0))
      goto code_r0x0001820a2c21;
      if (*(int *)(lVar9 + 0x18) == 0) {
code_r0x0001820a2c27:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      bVar8 = MoreMountains_InventoryEngine_InventoryItem__IsNull
                        (*(MoreMountains_InventoryEngine_InventoryItem_o **)(lVar9 + 0x20));
      if (!bVar8) {
        pMVar3 = this->CharacterHandleWeapon;
        if (pMVar3 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
        goto code_r0x0001820a2c21;
        (*(pMVar3->klass->vtable)._44_Setup.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._44_Setup.method);
        lVar9 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)
                          (__this,(__this->klass->vtable)._42_get_WeaponInventory.method);
        if ((lVar9 == 0) || (lVar9 = *(longlong *)(lVar9 + 0x28), lVar9 == 0))
        goto code_r0x0001820a2c21;
        if (*(int *)(lVar9 + 0x18) == 0) goto code_r0x0001820a2c27;
        plVar4 = *(longlong **)(lVar9 + 0x20);
        if (plVar4 == (longlong *)0x0) goto code_r0x0001820a2c21;
        (**(code **)(*plVar4 + 0x1f8))
                  (plVar4,this->PlayerID,*(undefined8 *)(*plVar4 + 0x200));
      }
    }
  }
  if ((inventoryEvent->fields).InventoryEventType != 0) {
    return;
  }
  pMVar5 = (inventoryEvent->fields).EventItem;
  if (pMVar5 != (MoreMountains_InventoryEngine_InventoryItem_o *)0x0) {
    pSVar10 = System_Object__GetType((Il2CppObject *)pMVar5);
    handle = MoreMountains_TopDownEngine_InventoryWeapon_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    if (pSVar10 != (System_Type_o *)0x0) {
      cVar7 = (*(pSVar10->klass->vtable)._21_IsSubclassOf.methodPtr)(pSVar10);
      pMVar5 = (inventoryEvent->fields).EventItem;
      if (pMVar5 != (MoreMountains_InventoryEngine_InventoryItem_o *)0x0) {
        pSVar10 = System_Object__GetType((Il2CppObject *)pMVar5);
        right = System_Type__GetTypeFromHandle
                          ((System_RuntimeTypeHandle_o)
                           MoreMountains_TopDownEngine_InventoryWeapon_var);
        bVar8 = System_TimeSpan__op_Equality
                          ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar10,
                           (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)right,
                           (MethodInfo_8E1420 *)0x0);
        if (bVar8 || cVar7 != '\0') {
          pMVar5 = (inventoryEvent->fields).EventItem;
          if (pMVar5 == (MoreMountains_InventoryEngine_InventoryItem_o *)0x0)
          goto code_r0x0001820a2c21;
          bVar1 = (MoreMountains_TopDownEngine_InventoryWeapon_TypeInfo->_2).naturalAligment;
          if (((pMVar5->klass->_2).naturalAligment < bVar1) ||
             ((pMVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)MoreMountains_TopDownEngine_InventoryWeapon_TypeInfo)) {
            FUN_18044ee50(pMVar5);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          iVar2 = *(int *)&pMVar5[1].monitor;
          if (iVar2 == 0) {
            return;
          }
          if (iVar2 == 1) {
            this->_nextFrameWeapon = true;
            if (pMVar5 == (MoreMountains_InventoryEngine_InventoryItem_o *)0x0)
            goto code_r0x0001820a2c21;
            pSVar11 = (pMVar5->fields).ItemID;
          }
          else {
            if (iVar2 != 2) {
              return;
            }
            pMVar3 = this->CharacterHandleWeapon;
            if (pMVar3 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
            goto code_r0x0001820a2c21;
            x = (pMVar3->fields).CurrentWeapon;
            bVar8 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
            if (!bVar8) {
              return;
            }
            pMVar5 = (inventoryEvent->fields).EventItem;
            this->_nextFrameWeapon = true;
            if (pMVar5 == (MoreMountains_InventoryEngine_InventoryItem_o *)0x0)
            goto code_r0x0001820a2c21;
            pSVar11 = (pMVar5->fields).ItemID;
          }
          this->_nextFrameWeaponName = pSVar11;
          func_0x00018044ee10(&this->_nextFrameWeaponName);
        }
        return;
      }
    }
  }
code_r0x0001820a2c21:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a2c40


void MoreMountains_TopDownEngine_CharacterInventory__OnRespawn
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_InventoryWeapon_o *x;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Object_o *pUVar4;
  
  iVar1 = this->_initializedFrame;
  iVar3 = UnityEngine_Time__get_frameCount();
  if (iVar1 != iVar3) {
    x = this->AutoEquipWeaponOnStart;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if ((!bVar2) && (this->AutoEquipOnRespawn != bVar2)) {
      pUVar4 = (UnityEngine_Object_o *)
               (*(__this->klass->vtable)._40_get_MainInventory.methodPtr)(__this);
      bVar2 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        pUVar4 = (UnityEngine_Object_o *)
                 (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
        bVar2 = UnityEngine_Object__op_Equality
                          (pUVar4,(UnityEngine_Object_o *)0x0);
        if (!bVar2) {
          MoreMountains_InventoryEngine_MMInventoryEvent__Trigger
                    (0xb,(MoreMountains_InventoryEngine_InventorySlot_o *)0x0,
                     this->MainInventoryName,
                     (MoreMountains_InventoryEngine_InventoryItem_o *)
                     this->AutoEquipWeaponOnStart,1,0,this->PlayerID);
          (*(__this->klass->vtable)._48_AutoEquipWeapon.methodPtr)
                    (__this,(__this->klass->vtable)._48_AutoEquipWeapon.method);
        }
      }
    }
  }
  return;
}


// RVA 0x20a2790


void MoreMountains_TopDownEngine_CharacterInventory__OnDeath
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  System_String_o *targetInventoryName;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  longlong lVar3;
  
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)(__this);
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    targetInventoryName = this->WeaponInventoryName;
    lVar3 = (*(__this->klass->vtable)._42_get_WeaponInventory.methodPtr)();
    if ((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x28), lVar3 == 0)) {
      /*NullRef*/ THROW();
      return;
    }
    if (*(int *)(lVar3 + 0x18) == 0) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    MoreMountains_InventoryEngine_MMInventoryEvent__Trigger
              (8,(MoreMountains_InventoryEngine_InventorySlot_o *)0x0,targetInventoryName,
               *(MoreMountains_InventoryEngine_InventoryItem_o **)(lVar3 + 0x20),0,0,
               this->PlayerID);
  }
  return;
}


// RVA 0x20a28d0


void MoreMountains_TopDownEngine_CharacterInventory__OnEnable
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be71f1 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__
                 );
    cRam0000000184be71f1 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__ + 0x38)
       == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a2890


void MoreMountains_TopDownEngine_CharacterInventory__OnDisable
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_CharacterInventory_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be71f2 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__
                 );
    cRam0000000184be71f2 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__ + 0x38)
       == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_CharacterInventory_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x20a3220


void MoreMountains_TopDownEngine_CharacterInventory___ctor
               (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->PlayerID = _Str_Player1;
  func_0x00018044ee10(&this->PlayerID,_Str_Player1);
  this->AutoEquipOnRespawn = true;
  this->_initializedFrame = -1;
  this->super.AbilityPermitted = true;
  return;
}


