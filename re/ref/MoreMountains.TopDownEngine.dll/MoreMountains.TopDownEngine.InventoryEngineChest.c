// RVA 0x20f41d0


void MoreMountains_TopDownEngine_InventoryEngineChest__Start
               (MoreMountains_TopDownEngine_InventoryEngineChest_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Animator_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Animator>__);
  ppUVar1 = &this->_animator;
  this->_animator = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20f4120


void MoreMountains_TopDownEngine_InventoryEngineChest__OpenChest
               (MoreMountains_TopDownEngine_InventoryEngineChest_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._6_TriggerOpeningAnimation.methodPtr)
            (__this,(__this->klass->vtable)._6_TriggerOpeningAnimation.method);
                                          (*(__this->klass->vtable)._7_PickChestContents.methodPtr)
            (__this,(__this->klass->vtable)._7_PickChestContents.method);
  return;
}


// RVA 0x20f4250


void MoreMountains_TopDownEngine_InventoryEngineChest__TriggerOpeningAnimation
               (MoreMountains_TopDownEngine_InventoryEngineChest_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->_animator;
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger(__this_00,_Str_OpenChest);
  }
  return;
}


// RVA 0x20f4160


void MoreMountains_TopDownEngine_InventoryEngineChest__PickChestContents
               (MoreMountains_TopDownEngine_InventoryEngineChest_o *__this,MethodInfo *method)

{
  MoreMountains_InventoryEngine_ItemPicker_array *pMVar1;
  MoreMountains_InventoryEngine_ItemPicker_o *pMVar2;
  code *pcVar3;
  uint uVar4;
  
  pMVar1 = this->_itemPickerList;
  if (pMVar1 != (MoreMountains_InventoryEngine_ItemPicker_array *)0x0) {
    if (pMVar1->max_length != 0) {
      for (uVar4 = 0; (int)uVar4 < (int)pMVar1->max_length; uVar4 = uVar4 + 1) {
        if ((uint)pMVar1->max_length <= uVar4) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pMVar2 = pMVar1->m_Items[(int)uVar4];
        if (pMVar2 == (MoreMountains_InventoryEngine_ItemPicker_o *)0x0) goto code_r0x0001820f41bf;
        (*(pMVar2->klass->vtable)._9_Pick.methodPtr)(pMVar2,(pMVar2->klass->vtable)._9_Pick.method);
      }
    }
    return;
  }
code_r0x0001820f41bf:
  /*NullRef*/ THROW();
  return;
}


