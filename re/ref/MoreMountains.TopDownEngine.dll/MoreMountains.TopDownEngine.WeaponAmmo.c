// RVA 0x20e4070


void MoreMountains_TopDownEngine_WeaponAmmo__Start
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  Il2CppClass *a;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  MoreMountains_TopDownEngine_Weapon_o *pMVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  UnityEngine_Object_o *x;
  undefined8 uVar8;
  uint uVar9;
  
  pMVar5 = (MoreMountains_TopDownEngine_Weapon_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Weapon>__);
  this->_weapon = pMVar5;
  func_0x00018044ee10(&this->_weapon,pMVar5);
  pSVar6 = UnityEngine_Object__FindObjectsOfType<object>
                     (_Method_UnityEngine_Object_FindObjectsOfType<Inventory>__);
  if (pSVar6 != (System_Object_array *)0x0) {
    uVar9 = 0;
    while( true ) {
      if ((int)pSVar6->max_length <= (int)uVar9) {
        if (this->ShouldLoadOnStart != false) {
          (*(__this->klass->vtable)._10_LoadOnStart.methodPtr)
                    (__this,(__this->klass->vtable)._10_LoadOnStart.method);
        }
        return;
      }
      if ((uint)pSVar6->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pIVar1 = pSVar6->m_Items[(int)uVar9];
      if ((pIVar1 == (Il2CppObject *)0x0) ||
         (pMVar5 = this->_weapon, pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0))
      break;
      a = pIVar1[2].klass;
      lVar7 = (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                        (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method);
      if (lVar7 == 0) break;
      bVar3 = System_String__op_Inequality
                        ((System_String_o *)a,*(System_String_o **)(lVar7 + 0x30))
      ;
      if (!bVar3) {
        x = (UnityEngine_Object_o *)
            (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)(__this);
        bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          uVar8 = func_0x00018347d990(pIVar1,0);
          cVar4 = func_0x000182133030(uVar8,this->AmmoInventoryName);
          if (cVar4 != '\0') {
            (*(__this->klass->vtable)._8_set_AmmoInventory.methodPtr)(__this,pIVar1);
          }
        }
      }
      uVar9 = uVar9 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e4020


void MoreMountains_TopDownEngine_WeaponAmmo__RefreshCurrentAmmoAvailable
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)
           (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                     (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
  if (plVar3 != (longlong *)0x0) {
    iVar2 = (**(code **)(*plVar3 + 0x2c8))
                      (plVar3,this->AmmoID,*(undefined8 *)(*plVar3 + 0x2d0));
    this->CurrentAmmoAvailable = iVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e3a10


bool MoreMountains_TopDownEngine_WeaponAmmo__EnoughAmmoToFire
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_Object_o *x;
  System_String_o *pSVar5;
  
  x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pSVar5 = (System_String_o *)func_0x00018347d990(__this,0);
    pSVar5 = System_String__Concat
                       (pSVar5,_Str__couldn_t_find_the_associated_inventory__Is_there_one_presen,
                        this->AmmoInventoryName,_Str___);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5);
  }
  else {
    (*(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.methodPtr)
              (__this,(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.method);
    pMVar1 = this->_weapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if ((pMVar1->fields).MagazineBased != false) {
      return (pMVar1->fields).AmmoConsumedPerShot <= (pMVar1->fields).CurrentAmmoLoaded;
    }
    if ((pMVar1->fields).AmmoConsumedPerShot <= this->CurrentAmmoAvailable) {
      return true;
    }
  }
  return false;
}


// RVA 0x20e36e0


void MoreMountains_TopDownEngine_WeaponAmmo__ConsumeAmmo
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  longlong *plVar3;
  System_Collections_IEnumerator_o *routine;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  int iVar5;
  
  pMVar4 = this->_weapon;
  if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    if ((pMVar4->fields).MagazineBased == false) {
      iVar5 = 0;
      do {
        if ((pMVar4->fields).AmmoConsumedPerShot <= iVar5) goto code_r0x0001820e375c;
        plVar3 = (longlong *)
                 (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                           (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
        if (plVar3 == (longlong *)0x0) break;
        (**(code **)(*plVar3 + 0x368))(plVar3,this->AmmoID);
        piVar1 = &this->CurrentAmmoAvailable;
        *piVar1 = *piVar1 + -1;
        iVar5 = iVar5 + 1;
        pMVar4 = this->_weapon;
      } while (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0);
    }
    else if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      (pMVar4->fields).CurrentAmmoLoaded =
           (pMVar4->fields).CurrentAmmoLoaded - (pMVar4->fields).AmmoConsumedPerShot;
code_r0x0001820e375c:
      pMVar4 = this->_weapon;
      if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
        if ((this->CurrentAmmoAvailable < (pMVar4->fields).AmmoConsumedPerShot) &&
           (pMVar4 = this->_weapon, (pMVar4->fields).AutoDestroyWhenEmpty != false)) {
          routine = (System_Collections_IEnumerator_o *)
                    (*(pMVar4->klass->vtable)._49_WeaponDestruction.methodPtr)
                              (pMVar4,(pMVar4->klass->vtable)._49_WeaponDestruction.method);
          UnityEngine_MonoBehaviour__StartCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e3b50


void MoreMountains_TopDownEngine_WeaponAmmo__FillWeaponWithAmmo
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  bool bVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar4;
  UnityEngine_Object_o *x;
  longlong *plVar5;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  longlong lVar6;
  MoreMountains_InventoryEngine_InventoryItem_o *pMVar7;
  MoreMountains_TopDownEngine_Weapon_o *pMVar8;
  int32_t iVar9;
  int32_t iVar10;
  int iVar11;
  
  x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    (*(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.methodPtr)(__this);
  }
  pMVar7 = this->_ammoItem;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    plVar5 = (longlong *)
             (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                       (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
    if ((plVar5 == (longlong *)0x0) ||
       (__this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (**(code **)(*plVar5 + 0x2d8))
                              (plVar5,this->AmmoID,*(undefined8 *)(*plVar5 + 0x2e0)),
       __this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
    goto code_r0x0001820e3d77;
    if (0 < (__this_00->fields)._size) {
      lVar6 = (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                        (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
      if (lVar6 == 0) goto code_r0x0001820e3d77;
      lVar6 = *(longlong *)(lVar6 + 0x28);
      SVar4 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        (__this_00,(__this_00->fields)._size + -1,
                         _Method_System_Collections_Generic_List<int>_get_Item__);
      if (lVar6 == 0) goto code_r0x0001820e3d77;
      if ((uint)*(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)(lVar6 + 0x18)
          <= (uint)SVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      plVar5 = *(longlong **)(lVar6 + 0x20 + (longlong)(int)SVar4 * 8);
      if (plVar5 == (longlong *)0x0) goto code_r0x0001820e3d77;
      pMVar7 = (MoreMountains_InventoryEngine_InventoryItem_o *)
               (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
      this->_ammoItem = pMVar7;
      func_0x00018044ee10(&this->_ammoItem,pMVar7);
    }
  }
  pMVar8 = this->_weapon;
  if (pMVar8 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    if ((pMVar8->fields).MagazineBased == false) {
code_r0x0001820e3d49:
                                              (*(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.methodPtr)
                (__this,(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.method);
      return;
    }
    iVar9 = this->CurrentAmmoAvailable;
    iVar11 = 0;
    iVar10 = (pMVar8->fields).CurrentAmmoLoaded;
    do {
      if ((pMVar8->fields).MagazineSize <= iVar10) {
        pMVar8 = this->_weapon;
        if (pMVar8 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
          piVar1 = &(pMVar8->fields).CurrentAmmoLoaded;
          *piVar1 = *piVar1 + iVar11;
          goto code_r0x0001820e3d49;
        }
        break;
      }
      if (0 < iVar9) {
        plVar5 = (longlong *)
                 (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                           (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
        if (plVar5 == (longlong *)0x0) break;
        iVar9 = iVar9 + -1;
        iVar11 = iVar11 + 1;
        (**(code **)(*plVar5 + 0x368))
                  (plVar5,this->AmmoID,*(undefined8 *)(*plVar5 + 0x370));
      }
      pMVar8 = this->_weapon;
      iVar10 = iVar10 + 1;
    } while (pMVar8 != (MoreMountains_TopDownEngine_Weapon_o *)0x0);
  }
code_r0x0001820e3d77:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e3820


void MoreMountains_TopDownEngine_WeaponAmmo__EmptyMagazine
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  MoreMountains_InventoryEngine_InventoryItem_o *x;
  MoreMountains_TopDownEngine_Weapon_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *pUVar6;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  
  pUVar6 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)(__this)
  ;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    (*(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.methodPtr)(__this);
  }
  x = this->_ammoItem;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pUVar6 = (UnityEngine_Object_o *)
             (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)(__this);
    bVar5 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
    if ((!bVar5) && (this->_emptied == bVar5)) {
      pMVar3 = this->_weapon;
      if (pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e39fd;
      if ((pMVar3->fields).MagazineBased != false) {
        iVar2 = (pMVar3->fields).CurrentAmmoLoaded;
        iVar9 = 0;
        if (0 < iVar2) {
          do {
            plVar7 = (longlong *)
                     (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                               (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
            if (plVar7 == (longlong *)0x0) goto DAT_1820e39fd;
            (**(code **)(*plVar7 + 0x208))
                      (plVar7,this->_ammoItem,1,*(undefined8 *)(*plVar7 + 0x210));
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar2);
        }
        pMVar3 = this->_weapon;
        if (pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
DAT_1820e39fd:
          /*NullRef*/ THROW();
          return;
        }
        piVar1 = &(pMVar3->fields).CurrentAmmoLoaded;
        *piVar1 = *piVar1 - iVar9;
        lVar8 = (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                          (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
        if (lVar8 == 0) goto DAT_1820e39fd;
        if (*(char *)(lVar8 + 0x40) != '\0') {
          plVar7 = (longlong *)
                   (*(__this->klass->vtable)._7_get_AmmoInventory.methodPtr)
                             (__this,(__this->klass->vtable)._7_get_AmmoInventory.method);
          if (plVar7 == (longlong *)0x0) goto DAT_1820e39fd;
          (**(code **)(*plVar7 + 0x2f8))(plVar7,*(undefined8 *)(*plVar7 + 0x300));
        }
      }
      (*(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.methodPtr)
                (__this,(__this->klass->vtable)._11_RefreshCurrentAmmoAvailable.method);
      this->_emptied = true;
    }
  }
  return;
}


// RVA 0x20e3f60


void MoreMountains_TopDownEngine_WeaponAmmo__OnMMEvent
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,
               MoreMountains_Tools_MMStateChangeEvent_Weapon_WeaponStates__o *weaponEvent,
               MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  UnityEngine_Object_o *y;
  
  y = (UnityEngine_Object_o *)
      UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)(weaponEvent->fields).Target,y);
  if (!bVar2) {
    iVar1 = (weaponEvent->fields).NewState;
    if (iVar1 == 3) {
                                              (*(__this->klass->vtable)._13_ConsumeAmmo.methodPtr)
                (__this,(__this->klass->vtable)._13_ConsumeAmmo.method);
      return;
    }
    if (iVar1 == 9) {
      (*(__this->klass->vtable)._14_FillWeaponWithAmmo.methodPtr)
                (__this,(__this->klass->vtable)._14_FillWeaponWithAmmo.method);
    }
  }
  return;
}


// RVA 0x20e3e60


void MoreMountains_TopDownEngine_WeaponAmmo__OnMMEvent
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,
               MoreMountains_InventoryEngine_MMInventoryEvent_o *inventoryEvent,MethodInfo *method)

{
  MoreMountains_InventoryEngine_InventoryItem_o *pMVar1;
  code *pcVar2;
  System_Collections_IEnumerator_o *routine;
  
  if ((inventoryEvent->fields).InventoryEventType == 0) {
    pMVar1 = (inventoryEvent->fields).EventItem;
    if (pMVar1 == (MoreMountains_InventoryEngine_InventoryItem_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((pMVar1->fields).ItemClass == 3) {
      if (cRam0000000184be7366 == '\0') {
        il2cpp_init_metadata(&
                      MoreMountains_TopDownEngine_WeaponAmmo_<DelayedRefreshCurrentAmmoAvailable>d__22_TypeInfo
                     );
        cRam0000000184be7366 = '\x01';
      }
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   MoreMountains_TopDownEngine_WeaponAmmo_<DelayedRefreshCurrentAmmoAvailable>d__22_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,method);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,routine);
    }
  }
  return;
}


// RVA 0x20e37b0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_WeaponAmmo__DelayedRefreshCurrentAmmoAvailable
          (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7366 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_WeaponAmmo_<DelayedRefreshCurrentAmmoAvailable>d__22_TypeInfo
                 );
    cRam0000000184be7366 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_WeaponAmmo_<DelayedRefreshCurrentAmmoAvailable>d__22_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20e3ef0


void MoreMountains_TopDownEngine_WeaponAmmo__OnMMEvent
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,
               MoreMountains_Tools_MMGameEvent_o gameEvent,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_Save,0);
  if ((cVar1 != '\0') && (this->ShouldEmptyOnSave != false)) {
    (*(__this->klass->vtable)._15_EmptyMagazine.methodPtr)
              (__this,(__this->klass->vtable)._15_EmptyMagazine.method);
  }
  return;
}


// RVA 0x20e3df0


void MoreMountains_TopDownEngine_WeaponAmmo__OnEnable
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be7368 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMStateChangeEvent<Weapon_WeaponStates>>__
                 );
    cRam0000000184be7368 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMStateChangeEvent<Weapon_WeaponStates>>__
            );
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__ + 0x38) == 0
      ) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
           *(longlong *)(lVar1 + 0x38) == 0)) {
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


// RVA 0x20e3d80


void MoreMountains_TopDownEngine_WeaponAmmo__OnDisable
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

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
  MoreMountains_TopDownEngine_WeaponAmmo_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be7369 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMStateChangeEvent<Weapon_WeaponStates>>__
                 );
    cRam0000000184be7369 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMStateChangeEvent<Weapon_WeaponStates>>__
            );
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__ + 0x38) == 0)
     && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
        *(longlong *)(lVar1 + 0x38) == 0)) {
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
      pMVar5 = (MoreMountains_TopDownEngine_WeaponAmmo_o *)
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


// RVA 0x20e4230


void MoreMountains_TopDownEngine_WeaponAmmo___ctor
               (MoreMountains_TopDownEngine_WeaponAmmo_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AmmoInventoryName = _Str_MainInventory;
  func_0x00018044ee10(&this->AmmoInventoryName,_Str_MainInventory);
  this->MaxAmmo = 100;
  this->ShouldLoadOnStart = true;
  this->ShouldEmptyOnSave = true;
  return;
}


