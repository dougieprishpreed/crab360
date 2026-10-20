// RVA 0x20faae0


void MoreMountains_TopDownEngine_PickableItem__Start
               (MoreMountains_TopDownEngine_PickableItem_o *__this,MethodInfo *method)

{
  float seconds;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_WaitForSeconds_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Collider_o *pUVar4;
  UnityEngine_Collider2D_o *pUVar5;
  MoreMountains_InventoryEngine_ItemPicker_o *pMVar6;
  
  seconds = this->DisableDelay;
  __this_00 = (UnityEngine_WaitForSeconds_o *)
              func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
  World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,seconds);
  this->_disableDelay = __this_00;
  func_0x00018044ee10(&this->_disableDelay);
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = (UnityEngine_Collider_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar3,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
    this->_collider = pUVar4;
    func_0x00018044ee10(&this->_collider);
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      pUVar5 = (UnityEngine_Collider2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
      this->_collider2D = pUVar5;
      func_0x00018044ee10(&this->_collider2D);
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        pMVar6 = (MoreMountains_InventoryEngine_ItemPicker_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar3,_Method_UnityEngine_GameObject_GetComponent<ItemPicker>__);
        this->_itemPicker = pMVar6;
        func_0x00018044ee10(&this->_itemPicker);
        pMVar1 = this->PickedMMFeedbacks;
        if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                    (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fa770


void MoreMountains_TopDownEngine_PickableItem__OnTriggerEnter
               (MoreMountains_TopDownEngine_PickableItem_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider2D_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
    this->_collidingObject = pUVar2;
    func_0x00018044ee10(&this->_collidingObject);
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._7_PickItem.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._7_PickItem.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fa7d0


void MoreMountains_TopDownEngine_PickableItem__PickItem
               (MoreMountains_TopDownEngine_PickableItem_o *__this,UnityEngine_GameObject_o *picker,
               MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Collections_IEnumerator_o *pSVar7;
  UnityEngine_GameObject_o *pUStack_28;
  MoreMountains_TopDownEngine_PickableItem_o *pMStack_20;
  
  cVar4 = (*(__this->klass->vtable)._10_CheckIfPickable.methodPtr)
                    (__this,(__this->klass->vtable)._10_CheckIfPickable.method);
  if (cVar4 != '\0') {
    (*(__this->klass->vtable)._11_Effects.methodPtr)
              (__this,(__this->klass->vtable)._11_Effects.method);
    (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.Picker =
         picker;
    func_0x00018044ee10(MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields,picker
                       );
    (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.PickedItem =
         __this;
    func_0x00018044ee10(&(MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).
                         fields.PickedItem,__this);
    pUStack_28 = (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.
                 Picker;
    pMStack_20 = (MoreMountains_TopDownEngine_PickableItemEvent_TypeInfo->static_fields->e).fields.
                 PickedItem;
    MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
              ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pUStack_28,
               _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<PickableItemEvent>__);
    (*(__this->klass->vtable)._12_Pick.methodPtr)(__this);
    if (this->DisableColliderOnPick != false) {
      pUVar1 = (UnityEngine_Object_o *)this->_collider;
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        __this_00 = this->_collider;
        if (__this_00 == (UnityEngine_Collider_o *)0x0) goto DAT_1820faad6;
        UnityEngine_Collider__set_enabled(__this_00,false);
      }
      pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        __this_01 = (UnityEngine_Behaviour_o *)this->_collider2D;
        if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto DAT_1820faad6;
        UnityEngine_Behaviour__set_enabled(__this_01,false);
      }
    }
    if (this->DisableModelOnPick != false) {
      pUVar1 = (UnityEngine_Object_o *)this->Model;
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pUVar6 = this->Model;
        if ((pUVar6 == (UnityEngine_GameObject_o *)0x0) ||
           (pUVar6 = System_IntPtr__op_Explicit(pUVar6),
           pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1820faad6;
        UnityEngine_GameObject__SetActive(pUVar6,false);
      }
    }
    if (this->DisableObjectOnPick != false) {
      if (this->DisableDelay == 0.0) {
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820faad6;
        UnityEngine_GameObject__SetActive(pUVar6,false);
      }
      else {
        pSVar7 = (System_Collections_IEnumerator_o *)
                 (*(__this->klass->vtable)._9_DisablePickerCoroutine.methodPtr)
                           (__this,(__this->klass->vtable)._9_DisablePickerCoroutine.method);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,pSVar7);
      }
    }
    if (this->DisableTargetObjectOnPick != false) {
      pUVar1 = (UnityEngine_Object_o *)this->TargetObjectToDisable;
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        if (this->TargetObjectDisableDelay == 0.0) {
          pUVar6 = this->TargetObjectToDisable;
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,0,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (pUVar6->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar6);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
DAT_1820faad6:
          /*NullRef*/ THROW();
          return;
        }
        pSVar7 = (System_Collections_IEnumerator_o *)
                 (*(__this->klass->vtable)._8_DisableTargetObjectCoroutine.methodPtr)
                           (__this,(__this->klass->vtable)._8_DisableTargetObjectCoroutine.method);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,pSVar7);
      }
    }
  }
  return;
}


// RVA 0x20fa700


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_PickableItem__DisableTargetObjectCoroutine
          (MoreMountains_TopDownEngine_PickableItem_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7401 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_PickableItem_<DisableTargetObjectCoroutine>d__22_TypeInfo
                 );
    cRam0000000184be7401 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_PickableItem_<DisableTargetObjectCoroutine>d__22_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20fa690


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_PickableItem__DisablePickerCoroutine
          (MoreMountains_TopDownEngine_PickableItem_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_PickableItem_<DisablePickerCoroutine>d__23_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20fa580


bool MoreMountains_TopDownEngine_PickableItem__CheckIfPickable
               (MoreMountains_TopDownEngine_PickableItem_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_InventoryEngine_ItemPicker_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  
  __this_00 = this->_collidingObject;
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820fa68a:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  pMVar6 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Character>__);
  this->_character = pMVar6;
  func_0x00018044ee10(&this->_character);
  if (this->RequireCharacterComponent != false) {
    pMVar6 = this->_character;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      return false;
    }
    if (this->RequirePlayerType != bVar3) {
      pMVar6 = this->_character;
      if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820fa68a;
      if ((pMVar6->fields).CharacterType != 0) {
        return false;
      }
    }
  }
  pMVar1 = this->_itemPicker;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_itemPicker;
    if (pMVar1 == (MoreMountains_InventoryEngine_ItemPicker_o *)0x0) goto code_r0x0001820fa68a;
    cVar4 = (*(pMVar1->klass->vtable)._15_Pickable.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._15_Pickable.method);
    if (cVar4 == '\0') {
      return false;
    }
  }
  return true;
}


