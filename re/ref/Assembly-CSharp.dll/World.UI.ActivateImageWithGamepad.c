// RVA 0x80d8b0


void World_UI_ActivateImageWithGamepad__Start
               (World_UI_ActivateImageWithGamepad_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_UI_GameInputSpriteMappingHolder_o *__this_01;
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Component_Fields UVar2;
  code *pcVar3;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  GlobalGameDataHolder_o *pGVar4;
  bool bVar5;
  UnityEngine_Sprite_o *apUStackX_8 [4];
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
  __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
  System_Action<int>___ctor
            (__this_02,(Il2CppObject *)__this,
             _Method_World_UI_ActivateImageWithGamepad_EnableGamepadIcon__);
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,(System_Action_T0__T1__T2__T3__o *)__this_02,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
    bVar5 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 1;
    if (bVar5) {
      apUStackX_8[0] = (UnityEngine_Sprite_o *)0x0;
      pGVar4 = GlobalGameDataHolder__get_Instance();
      if ((pGVar4 == (GlobalGameDataHolder_o *)0x0) ||
         (__this_01 = (pGVar4->fields)._gameInputSpriteMappingHolder,
         __this_01 == (World_UI_GameInputSpriteMappingHolder_o *)0x0)) {
code_r0x00018080da54:
        /*NullRef*/ THROW();
        return;
      }
      World_UI_GameInputSpriteMappingHolder__TryGetInputSprite
                (__this_01,this->_path,apUStackX_8);
      pUVar1 = this->_image;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018080da54;
      UnityEngine_UI_Image__set_sprite(pUVar1,apUStackX_8[0]);
    }
    pUVar1 = this->_image;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                      bVar5,0);
        DAT_184bf303b = '\x01';
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UVar2.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
        if (UVar2.super.m_CachedPtr == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(UVar2.super.m_CachedPtr,bVar5);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80d820


void World_UI_ActivateImageWithGamepad__EnableGamepadIcon
               (World_UI_ActivateImageWithGamepad_o *__this,int32_t activeDevice,MethodInfo *method)

{
  World_UI_GameInputSpriteMappingHolder_o *__this_00;
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Component_Fields UVar2;
  code *pcVar3;
  GlobalGameDataHolder_o *pGVar4;
  bool bVar5;
  UnityEngine_Sprite_o *pUStackX_20;
  
  bVar5 = activeDevice == 1;
  if (!bVar5) {
code_r0x00018080d87e:
    pUVar1 = this->_image;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if (DAT_184bf303b == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                    bVar5,0);
      DAT_184bf303b = '\x01';
    }
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UVar2.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
      if (UVar2.super.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar1);
      }
      if (_DAT_184bf3048 == (code *)0x0) {
        _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
      }
                                              (*_DAT_184bf3048)(UVar2.super.m_CachedPtr,bVar5);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pGVar4 = GlobalGameDataHolder__get_Instance();
  if ((pGVar4 != (GlobalGameDataHolder_o *)0x0) &&
     (__this_00 = (pGVar4->fields)._gameInputSpriteMappingHolder,
     __this_00 != (World_UI_GameInputSpriteMappingHolder_o *)0x0)) {
    World_UI_GameInputSpriteMappingHolder__TryGetInputSprite
              (__this_00,this->_path,&pUStackX_20);
    pUVar1 = this->_image;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,pUStackX_20);
      goto code_r0x00018080d87e;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80da60


void World_UI_ActivateImageWithGamepad__UpdateHintSprite
               (World_UI_ActivateImageWithGamepad_o *__this,MethodInfo *method)

{
  World_UI_GameInputSpriteMappingHolder_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  UnityEngine_Sprite_o *apUStackX_18 [2];
  
  apUStackX_18[0] = (UnityEngine_Sprite_o *)0x0;
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if ((pGVar2 != (GlobalGameDataHolder_o *)0x0) &&
     (__this_00 = (pGVar2->fields)._gameInputSpriteMappingHolder,
     __this_00 != (World_UI_GameInputSpriteMappingHolder_o *)0x0)) {
    World_UI_GameInputSpriteMappingHolder__TryGetInputSprite
              (__this_00,this->_path,apUStackX_18);
    __this_01 = this->_image;
    if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(__this_01,apUStackX_18[0]);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80dac0


void World_UI_ActivateImageWithGamepad___ctor
               (World_UI_ActivateImageWithGamepad_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


