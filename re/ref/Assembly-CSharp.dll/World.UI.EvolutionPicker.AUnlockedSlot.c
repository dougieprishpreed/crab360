// RVA 0x5e8580


int32_t World_UI_EvolutionPicker_AUnlockedSlot__get_EvolutionAbilityId
                  (UnityEngine_U2D_SpriteShapeGenerator_o *__this,MethodInfo *method)

{
  return this->m_SpriteInfos.fields.m_Length;
}


// RVA 0x5e8610


void World_UI_EvolutionPicker_AUnlockedSlot__set_EvolutionAbilityId
               (UnityEngine_Tilemaps_TileData_o *__this,int32_t value,MethodInfo *method)

{
  this->m_Flags = value;
  return;
}


// RVA 0x845460


void World_UI_EvolutionPicker_AUnlockedSlot__SetEvolution
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,int32_t evolutionAbilityId,
               int32_t specializationAbilityId,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  World_Evolutions_SpecializationAbilitiesData_o *__this_01;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_NotImplementedException_o *__this_02;
  SerializableDictionary_TKey__TValue__o *pSVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  int32_t aiStackX_10 [2];
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *apWStack_28 [2];
  
  this->_EvolutionAbilityId_k__BackingField = evolutionAbilityId;
  this->_SpecializationAbilityId_k__BackingField = specializationAbilityId;
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  apWStack_28[0] = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0
  ;
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    bVar4 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_00,evolutionAbilityId,&pWStackX_8);
    if (!bVar4) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_10[0] = evolutionAbilityId;
      uVar5 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_10);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1,arg2);
      uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
      System_NotImplementedException___ctor(__this_02,pSVar6);
      uVar5 = func_0x00018044faf0(&Method_World_UI_EvolutionPicker_AUnlockedSlot_SetEvolution__);
      FUN_18044fd80(__this_02,uVar5);
      pSVar7 = (SerializableDictionary_TKey__TValue__o *)
               func_0x00018044fd60(
                                  World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                                  );
      SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
                (pSVar7,_Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__)
      ;
      (__this_02->fields).super.super._stackTraceString = (System_String_o *)pSVar7;
      func_0x00018044ee10(&(__this_02->fields).super.super._stackTraceString,pSVar7);
      pSVar7 = (SerializableDictionary_TKey__TValue__o *)
               func_0x00018044fd60(
                                  World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                                  );
      SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
                (pSVar7,_Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__)
      ;
      *(SerializableDictionary_TKey__TValue__o **)&(__this_02->fields).super.super._remoteStackIndex
           = pSVar7;
      func_0x00018044ee10(&(__this_02->fields).super.super._remoteStackIndex,pSVar7);
      pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
      Helpers_Events_Event<AnimatorStateEventInfo>___ctor
                (pHVar8,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
      *(Helpers_Events_Event_T0__T1__T2__T3__o **)&(__this_02->fields).super.super._HResult = pHVar8
      ;
      func_0x00018044ee10(&(__this_02->fields).super.super._HResult,pHVar8);
      pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
      Helpers_Events_Event<AnimatorStateEventInfo>___ctor
                (pHVar8,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
      (__this_02->fields).super.super._source = (System_String_o *)pHVar8;
      func_0x00018044ee10(&(__this_02->fields).super.super._source,pHVar8);
      return;
    }
    if ((((pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
         (pUVar1 = this->_evolutionIcon, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) &&
        (UnityEngine_UI_Image__set_sprite(pUVar1,(pWStackX_8->fields).super._icon)
        , pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
       (pTVar2 = this->_placeholderArtText, pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pTVar2,(pWStackX_8->fields).super._isIconFinal == false);
      if (specializationAbilityId == 0) {
        return;
      }
      __this_01 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
      if (__this_01 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
        bVar4 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                          (__this_01,specializationAbilityId,apWStack_28);
        if (!bVar4) {
          return;
        }
        if (((apWStack_28[0] !=
              (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) &&
            (pUVar1 = this->_evolutionIcon, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) &&
           ((UnityEngine_UI_Image__set_sprite
                       (pUVar1,(apWStack_28[0]->fields).super._icon),
            apWStack_28[0] !=
            (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0 &&
            (pTVar2 = this->_placeholderArtText, pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0
            )))) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pTVar2,
                     (apWStack_28[0]->fields).super._isIconFinal == false);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845410


void World_UI_EvolutionPicker_AUnlockedSlot__SetAsInvalidEvolution
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  TMPro_TextMeshProUGUI_o *obj;
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  
  this->_EvolutionAbilityId_k__BackingField = 0;
  this->_SpecializationAbilityId_k__BackingField = 0;
  __this_00 = this->_evolutionIcon;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(__this_00,this->_invalidIcon);
    obj = this->_placeholderArtText;
    if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
        UVar1.m_CachedPtr = *(intptr_t *)&(obj->fields).super.super.super.super.super.super.super;
        if ((UnityEngine_Object_Fields)UVar1.m_CachedPtr == (UnityEngine_Object_Fields)0x0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(UVar1.m_CachedPtr,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8450a0


void World_UI_EvolutionPicker_AUnlockedSlot__OnBeginDrag
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *__this_00;
  code *pcVar1;
  
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField == 0) {
      World_UI_EvolutionPicker_AUnlockedSlot__ChangeFrameSprite(__this,2);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->OnBeginDragUnlockedSlotEvent;
      if (__this_00 != (Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *)0x0) {
        Helpers_Events_Event<object__object>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                   (Il2CppObject *)eventData,
                   _Method_Helpers_Events_Event<AUnlockedSlot__PointerEventData>_Invoke__);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845150


void World_UI_EvolutionPicker_AUnlockedSlot__OnDrag
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *__this_00;
  code *pcVar1;
  
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField == 0) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->OnDragUnlockedSlotEvent;
      if (__this_00 != (Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *)0x0) {
        Helpers_Events_Event<object__object>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                   (Il2CppObject *)eventData,
                   _Method_Helpers_Events_Event<AUnlockedSlot__PointerEventData>_Invoke__);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8451f0


void World_UI_EvolutionPicker_AUnlockedSlot__OnEndDrag
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *__this_00;
  code *pcVar1;
  
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField == 0) {
      World_UI_EvolutionPicker_AUnlockedSlot__ChangeFrameSprite(__this,0);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->OnEndDragUnlockedSlotEvent;
      if (__this_00 != (Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *)0x0) {
        Helpers_Events_Event<object__object>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                   (Il2CppObject *)eventData,
                   _Method_Helpers_Events_Event<AUnlockedSlot__PointerEventData>_Invoke__);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8452a0


void World_UI_EvolutionPicker_AUnlockedSlot__OnPointerClick
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *__this_00;
  code *pcVar1;
  
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField == 0) {
      World_UI_EvolutionPicker_AUnlockedSlot__ChangeFrameSprite(__this,1);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->OnClickedUnlockedSlotEvent;
      if (__this_00 != (Helpers_Events_Event_AUnlockedSlot__PointerEventData__o *)0x0) {
        Helpers_Events_Event<object__object>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
                   (Il2CppObject *)eventData,
                   _Method_Helpers_Events_Event<AUnlockedSlot__PointerEventData>_Invoke__);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845350


void World_UI_EvolutionPicker_AUnlockedSlot__OnPointerEnter
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AUnlockedSlot__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  World_UI_EvolutionPicker_AUnlockedSlot__ChangeFrameSprite(__this,1);
  uVar1 = _Method_Helpers_Events_Event<AUnlockedSlot>_Invoke__;
  __this_00 = this->OnStartHover;
  if (__this_00 != (Helpers_Events_Event_AUnlockedSlot__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0;
    return;
  }
  return;
}


// RVA 0x8453b0


void World_UI_EvolutionPicker_AUnlockedSlot__OnPointerExit
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AUnlockedSlot__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  World_UI_EvolutionPicker_AUnlockedSlot__ChangeFrameSprite(__this,0);
  uVar1 = _Method_Helpers_Events_Event<AUnlockedSlot>_Invoke__;
  __this_00 = this->OnFinishedHover;
  if (__this_00 != (Helpers_Events_Event_AUnlockedSlot__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0;
    return;
  }
  return;
}


// RVA 0x844fe0


void World_UI_EvolutionPicker_AUnlockedSlot__ChangeFrameSprite
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,int32_t pointerState,
               MethodInfo *method)

{
  World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *pWVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Sprite_o *pUStackX_8;
  UnityEngine_Sprite_o *pUStackX_20;
  
  if (cRam0000000184bdf5f1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AUnlockedSlot_EPointerState__Sprite>_TryGetValue__
                 );
    cRam0000000184bdf5f1 = '\x01';
  }
  pWVar1 = this->_framePointerStateSpriteMappings;
  pUStackX_8 = (UnityEngine_Sprite_o *)0x0;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  if (pWVar1 != (World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,pointerState,
                       (Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<AUnlockedSlot_EPointerState__Sprite>_TryGetValue__
                      );
    if (bVar4) {
      pUVar2 = this->_frameImage;
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018084508e;
      UnityEngine_UI_Image__set_sprite(pUVar2,pUStackX_8);
    }
    pWVar1 = this->_backgroundpointerStateSpriteMappings;
    if (pWVar1 != (World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,
                         pointerState,(Il2CppObject **)&pUStackX_20,
                         _Method_System_Collections_Generic_Dictionary<AUnlockedSlot_EPointerState__Sprite>_TryGetValue__
                        );
      if (bVar4) {
        pUVar2 = this->_backgroundImage;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018084508e;
        UnityEngine_UI_Image__set_sprite(pUVar2,pUStackX_20);
      }
      return;
    }
  }
code_r0x00018084508e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x845620


void World_UI_EvolutionPicker_AUnlockedSlot___ctor
               (World_UI_EvolutionPicker_AUnlockedSlot_o *__this,MethodInfo *method)

{
  World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *pWVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pWVar1 = (World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *)
           func_0x00018044fd60(
                              World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                              );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)pWVar1,
             _Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__);
  this->_framePointerStateSpriteMappings = pWVar1;
  func_0x00018044ee10(&this->_framePointerStateSpriteMappings,pWVar1);
  pWVar1 = (World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_o *)
           func_0x00018044fd60(
                              World_UI_EvolutionPicker_AUnlockedSlot_PointerStateSpriteMappings_TypeInfo
                              );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)pWVar1,
             _Method_SerializableDictionary<AUnlockedSlot_EPointerState__Sprite>__ctor__);
  this->_backgroundpointerStateSpriteMappings = pWVar1;
  func_0x00018044ee10(&this->_backgroundpointerStateSpriteMappings,pWVar1);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
  this->OnStartHover = (Helpers_Events_Event_AUnlockedSlot__o *)pHVar2;
  func_0x00018044ee10(&this->OnStartHover,pHVar2);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AUnlockedSlot>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<AUnlockedSlot>__ctor__);
  this->OnFinishedHover = (Helpers_Events_Event_AUnlockedSlot__o *)pHVar2;
  func_0x00018044ee10(&this->OnFinishedHover,pHVar2);
  return;
}


