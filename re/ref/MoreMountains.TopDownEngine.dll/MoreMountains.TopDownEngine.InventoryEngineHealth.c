// RVA 0x20f42e0


bool MoreMountains_TopDownEngine_InventoryEngineHealth__Use
               (MoreMountains_TopDownEngine_InventoryEngineHealth_o *__this,
               System_String_o *playerID,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong *plVar5;
  UnityEngine_Object_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Component_o *__this_00;
  
  DebugGameOptions__get_EnableSteamSupport
            ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)__this,
             (MethodInfo *)playerID);
  plVar5 = (longlong *)
           (*(__this->klass->vtable)._6_TargetInventory.methodPtr)
                     (__this,playerID,(__this->klass->vtable)._6_TargetInventory.method);
  if (plVar5 != (longlong *)0x0) {
    pUVar6 = (UnityEngine_Object_o *)(**(code **)(*plVar5 + 0x198))(plVar5);
    bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return false;
    }
    plVar5 = (longlong *)
             (*(__this->klass->vtable)._6_TargetInventory.methodPtr)
                       (__this,playerID,(__this->klass->vtable)._6_TargetInventory.method);
    if ((plVar5 != (longlong *)0x0) &&
       (pUVar7 = (UnityEngine_GameObject_o *)
                 (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0)),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      pUVar6 = (UnityEngine_Object_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar7,_Method_UnityEngine_GameObject_GetComponent<Health>__);
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar6,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        return false;
      }
      fVar1 = this->HealthBonus;
      __this_00 = (UnityEngine_Component_o *)
                  (*(__this->klass->vtable)._6_TargetInventory.methodPtr)
                            (__this,playerID,(__this->klass->vtable)._6_TargetInventory.method);
      if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_gameObject(__this_00),
         pUVar6 != (UnityEngine_Object_o *)0x0)) {
        (*(code *)pUVar6->klass[2]._1.events)(pUVar6,fVar1,pUVar7,pUVar6->klass[2]._1.properties);
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20f4470


void MoreMountains_TopDownEngine_InventoryEngineHealth___ctor
               (MoreMountains_TopDownEngine_InventoryEngineKey_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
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


