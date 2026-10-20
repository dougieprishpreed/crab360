// RVA 0x20f49f0


bool MoreMountains_TopDownEngine_InventoryWeapon__Equip
               (MoreMountains_TopDownEngine_InventoryWeapon_o *__this,System_String_o *playerID,
               MethodInfo *method)

{
  (*(__this->klass->vtable)._16_EquipWeapon.methodPtr)
            (__this,this->EquippableWeapon,playerID,
             (__this->klass->vtable)._16_EquipWeapon.method);
  return true;
}


// RVA 0x20f4a20


bool MoreMountains_TopDownEngine_InventoryWeapon__UnEquip
               (MoreMountains_TopDownEngine_InventoryWeapon_o *__this,System_String_o *playerID,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Object_o *x;
  longlong *plVar4;
  longlong lVar5;
  
  x = (UnityEngine_Object_o *)
      (*(__this->klass->vtable)._7_TargetEquipmentInventory.methodPtr)(__this);
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._7_TargetEquipmentInventory.methodPtr)
                       (__this,playerID,(__this->klass->vtable)._7_TargetEquipmentInventory.method);
    if (plVar4 != (longlong *)0x0) {
      lVar5 = (**(code **)(*plVar4 + 0x2d8))
                        (plVar4,this->super.ItemID,*(undefined8 *)(*plVar4 + 0x2e0));
      if (lVar5 != 0) {
        if (0 < *(int *)(lVar5 + 0x18)) {
          (*(__this->klass->vtable)._16_EquipWeapon.methodPtr)
                    (__this,0,playerID,(__this->klass->vtable)._16_EquipWeapon.method);
        }
        return true;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return false;
}


// RVA 0x20f47b0


void MoreMountains_TopDownEngine_InventoryWeapon__EquipWeapon
               (MoreMountains_TopDownEngine_InventoryWeapon_o *__this,
               MoreMountains_TopDownEngine_Weapon_o *newWeapon,System_String_o *playerID,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *x;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_GameObject_o *__this_00;
  System_Object_array *pSVar6;
  uint uVar7;
  UnityEngine_Object_o *x_00;
  
  x = this->EquippableWeapon;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._6_TargetInventory.methodPtr)
                       (__this,playerID,(__this->klass->vtable)._6_TargetInventory.method);
    if (plVar4 == (longlong *)0x0) {
DAT_1820f49e4:
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = (UnityEngine_Object_o *)(**(code **)(*plVar4 + 0x198))(plVar4);
    bVar2 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      plVar4 = (longlong *)
               (*(__this->klass->vtable)._6_TargetInventory.methodPtr)
                         (__this,playerID,(__this->klass->vtable)._6_TargetInventory.method);
      if ((plVar4 == (longlong *)0x0) ||
         (__this_00 = (UnityEngine_GameObject_o *)
                      (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0)),
         __this_00 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1820f49e4;
      pUVar5 = (UnityEngine_Object_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__
                         );
      bVar2 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        if ((pUVar5 == (UnityEngine_Object_o *)0x0) ||
           (pSVar6 = UnityEngine_Component__GetComponentsInChildren<object>
                               ((UnityEngine_Component_o *)pUVar5,
                                _Method_UnityEngine_Component_GetComponentsInChildren<CharacterHandleWeapon>__
                               ), pSVar6 == (System_Object_array *)0x0)) goto DAT_1820f49e4;
        uVar7 = 0;
        pUVar5 = (UnityEngine_Object_o *)0x0;
        while (x_00 = pUVar5, (int)uVar7 < (int)pSVar6->max_length) {
          if ((uint)pSVar6->max_length <= uVar7) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pUVar5 = (UnityEngine_Object_o *)pSVar6->m_Items[(int)uVar7];
          if (pUVar5 == (UnityEngine_Object_o *)0x0) goto DAT_1820f49e4;
          iVar3 = (*((Il2CppClass *)pUVar5->klass)->vtable[0x28].methodPtr)(pUVar5);
          uVar7 = uVar7 + 1;
          if (iVar3 != this->HandleWeaponID) {
            pUVar5 = x_00;
          }
        }
        bVar2 = UnityEngine_Object__op_Inequality
                          (x_00,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          if (x_00 == (UnityEngine_Object_o *)0x0) goto DAT_1820f49e4;
          (*(code *)x_00->klass[3]._1.generic_class)
                    (x_00,newWeapon,this->super.ItemID,0,
                     x_00->klass[3]._1.typeMetadataHandle);
        }
      }
    }
  }
  return;
}


// RVA 0x20f4b20


void MoreMountains_TopDownEngine_InventoryWeapon___ctor
               (MoreMountains_TopDownEngine_InventoryWeapon_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->HandleWeaponID = 1;
  this->super.TargetInventoryName = _Str_MainInventory;
  func_0x00018044ee10(&this->super.TargetInventoryName);
  this->super.Consumable = true;
  this->super.ConsumeQuantity = 1;
  this->super.EquippableIfInventoryIsFull = true;
  this->super.MoveWhenEquipped = true;
  this->super.Droppable = true;
  this->super.CanMoveObject = true;
  this->super.CanSwapObject = true;
  this->super.Quantity = 1;
  this->super.PrefabDropQuantity = 1;
  this->super.MaximumStack = 1;
  this->super.MaximumQuantity = 999999999;
  this->super.UseDefaultSoundsIfNull = true;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


