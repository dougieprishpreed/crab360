// RVA 0x5faac0


int32_t World_UI_StubbornMpIcon__get_MpToGrant
                  (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_UseGeometry;
}


// RVA 0x83fd70


bool World_UI_StubbornMpIcon__get_IsAllowedToShowSeal
               (UnityEngine_U2D_Animation_SpriteSkin_o *__this,MethodInfo *method)

{
  return this->m_AutoRebind;
}


// RVA 0x83fd80


void World_UI_StubbornMpIcon__set_IsAllowedToShowSeal
               (World_UI_StubbornMpIcon_o *__this,bool value,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  char cVar3;
  
  this->__isAllowedToShowSeal = value;
  if (value) {
    cVar3 = this->_shouldShowStubbornSeal;
  }
  else {
    cVar3 = '\0';
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  cVar3 != '\0',0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,cVar3 != '\0');
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83fb40


void World_UI_StubbornMpIcon__SetSeal
               (World_UI_StubbornMpIcon_o *__this,int32_t rarity,int32_t mpToGrant,
               MethodInfo *method)

{
  World_UI_RarityUISwapper_o *pWVar1;
  General_SpriteRarityMapping_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar2;
  UnityEngine_Sprite_o *value;
  
  pWVar1 = this->_rarityUISwapper;
  this->_Rarity_k__BackingField = rarity;
  this->_MpToGrant_k__BackingField = mpToGrant;
  if (pWVar1 != (World_UI_RarityUISwapper_o *)0x0) {
    __this_00 = (pWVar1->fields)._rarityIcons;
    if (__this_00 != (General_SpriteRarityMapping_o *)0x0) {
      __this_01 = (pWVar1->fields)._image;
      value = (UnityEngine_Sprite_o *)
              General_RarityMapping<object>__GetForRarity
                        ((General_RarityMapping_T__o *)__this_00,rarity,
                         _Method_General_RarityMapping<Sprite>_GetForRarity__);
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(__this_01,value);
        this->_shouldShowStubbornSeal = true;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83fa30


void World_UI_StubbornMpIcon__HideSeal(World_UI_StubbornMpIcon_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  this->_shouldShowStubbornSeal = false;
  this->__isAllowedToShowSeal = false;
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83fbd0


void World_UI_StubbornMpIcon__TryApplyStubbornBonus
               (World_UI_StubbornMpIcon_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this_00;
  Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *apUStackX_18 [2];
  
  if (cRam0000000184bdf4e2 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
                 );
    cRam0000000184bdf4e2 = '\x01';
  }
  apUStackX_18[0] = (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0;
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    Unlockables_Genetics_GeneticsRuntimeManager__TryGetAssociatedRuntimeLogicInstance<object>
              ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8),0x12
               ,(Il2CppObject **)apUStackX_18,
               _Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
              );
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
      if (bVar2) {
        if (apUStackX_18[0] != (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0)
        {
          Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__ApplyStubbornMpBonus
                    (apUStackX_18[0],this->_MpToGrant_k__BackingField);
          return;
        }
      }
      else if (apUStackX_18[0] !=
               (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0) {
        Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__MarkStubbornNotChosen
                  (apUStackX_18[0]);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83fa60


void World_UI_StubbornMpIcon__OnPointerEnter
               (World_UI_StubbornMpIcon_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  Helpers_Events_Event_LocalizedString__LocalizedString__o *__this_00;
  UnityEngine_Localization_LocalizedString_o *pUVar2;
  UnityEngine_Localization_LocalizedString_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  char cVar6;
  UnityEngine_GameObject_o *gameObject;
  undefined8 unaff_RDI;
  
  pAVar1 = this->_onHoverStartedSfx;
  if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar6 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
  if ((cVar6 != '\0') &&
     (pAVar1 = this->_onHoverStartedSfx, pAVar1 != (AK_Wwise_Event_o *)0x0)) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(pAVar1,gameObject);
  }
  LocalizedStringExt__SetVariable
            (this->_descriptionLocKey,_Str_Value,
             this->_MpToGrant_k__BackingField);
  uVar5 = _Method_Helpers_Events_Event<LocalizedString__LocalizedString>_Invoke__;
  __this_00 = this->OnHoverStartedEvent;
  if (__this_00 == (Helpers_Events_Event_LocalizedString__LocalizedString__o *)0x0) {
    return;
  }
  pUVar2 = this->_descriptionLocKey;
  pUVar3 = this->_titleLocKey;
  (__this_00->fields)._arg0 = pUVar3;
  func_0x00018044ee10(&(__this_00->fields)._arg0,pUVar3,pUVar2,uVar5,unaff_RDI);
  (__this_00->fields)._arg1 = pUVar2;
  func_0x00018044ee10(&(__this_00->fields)._arg1);
  Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
  (__this_00->fields)._arg0 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  (__this_00->fields)._arg1 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  return;
}


// RVA 0x83fb20


void World_UI_StubbornMpIcon__OnPointerExit
               (World_UI_StubbornMpIcon_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  __this_01 = this->OnHoverEndedEvent;
  if (__this_01 == (Helpers_Events_Event_o *)0x0) {
    return;
  }
  if ((__this_01->fields).super.m_IsInvoking == false) {
    (__this_01->fields).super.m_IsInvoking = true;
    if ((__this_01->fields).super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
    }
    if ((__this_01->fields).super.m_CachedListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
      for (index = 0; index < iVar2; index = index + 1) {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    (__this_01->fields).super.m_CachedListeners;
        if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        {
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_20,__this_00,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
        (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                  (__this_01,UStack_20.fields.displayName,
                   (__this_01->klass->vtable)._4_InvokeImpl.method);
      }
      if (((__this_01->fields).super.m_SingleCallListeners !=
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
         (pSVar3 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
        }
        (__this_01->fields).super.m_AreListenersDirty = true;
      }
    }
    if ((__this_01->fields).super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
    }
    (__this_01->fields).super.m_IsInvoking = false;
  }
  else {
    UnityEngine_Debug__LogWarning
              (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
  }
  return;
}


// RVA 0x83fcc0


void World_UI_StubbornMpIcon___ctor(World_UI_StubbornMpIcon_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<LocalizedString__LocalizedString>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<LocalizedString__LocalizedString>__ctor__);
  this->OnHoverStartedEvent =
       (Helpers_Events_Event_LocalizedString__LocalizedString__o *)__this_00;
  func_0x00018044ee10(&this->OnHoverStartedEvent);
  __this_01 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_01);
  this->OnHoverEndedEvent = __this_01;
  func_0x00018044ee10(&this->OnHoverEndedEvent,__this_01);
  return;
}


