// RVA 0x5eae10


void World_UI_EvolutionPicker_DraggableGhostSlot__set_RectTransform
               (Unity_Services_RemoteConfig_ConfigManagerImpl_o *__this,
               System_String_o *environmentID,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_remoteConfigRequest.fields.environmentId = environmentID;
  ppSVar3 = &this->_remoteConfigRequest.fields.environmentId;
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


// RVA 0x849770


void World_UI_EvolutionPicker_DraggableGhostSlot__Awake
               (World_UI_EvolutionPicker_DraggableGhostSlot_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_RectTransform_o *pUVar4;
  
  pUVar4 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  this->_RectTransform_k__BackingField = pUVar4;
  func_0x00018044ee10(&this->_RectTransform_k__BackingField,pUVar4);
  pUVar1 = this->_canvas;
  if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
    UnityEngine_Canvas__set_overrideSorting(pUVar1,true);
    pUVar1 = this->_canvas;
    if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
      if (cRam0000000184bf7e22 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Canvas>__,500,
                      0);
        cRam0000000184bf7e22 = '\x01';
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf7eb8 == (code *)0x0) {
          pcRam0000000184bf7eb8 = (code *)FUN_18044fe30(&UNK_183af43f0);
        }
                                                (*pcRam0000000184bf7eb8)(lVar2,500);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x849820


void World_UI_EvolutionPicker_DraggableGhostSlot__Show
               (World_UI_EvolutionPicker_DraggableGhostSlot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  System_NotSupportedException_o *__this_02;
  System_Type_o *pSVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  System_NotImplementedException_o *__this_03;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_Sprite_o *pUVar9;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  int32_t aiStackX_10 [2];
  
  this->_EvolutionAbilityId_k__BackingField = evolutionAbilityId;
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  bVar2 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                    (evolutionAbilityId);
  aiStackX_10[0] = evolutionAbilityId;
  if (bVar2) {
    pUVar8 = this->_fillIcon;
    if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808499d8;
    UnityEngine_UI_Image__set_sprite(pUVar8,this->_ultimateFillSprite);
    if (this->_frameIcon == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808499d8;
    pUVar9 = this->_ultimateFrameSprite;
  }
  else {
    bVar2 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack(evolutionAbilityId);
    if (bVar2) {
      pUVar8 = this->_fillIcon;
      if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808499d8;
      UnityEngine_UI_Image__set_sprite(pUVar8,this->_attackFillSprite);
      if (this->_frameIcon == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808499d8;
      pUVar9 = this->_attackFrameSprite;
    }
    else {
      bVar2 = World_Evolutions_EEvolutionAbilityIdExt__IsDash(evolutionAbilityId);
      if (!bVar2) {
        pSVar3 = System_Object__GetType((Il2CppObject *)__this);
        uVar4 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
        pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_10);
        pIVar6 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
        pSVar7 = (System_String_o *)
                 func_0x00018044faf0(&Str___0___Unable_to_create_draggable_for__1___2_);
        pSVar7 = System_String__Format
                           (pSVar7,(Il2CppObject *)pSVar3,pIVar6,pIVar5);
        uVar4 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
        __this_02 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar4);
        System_NotSupportedException___ctor(__this_02,pSVar7);
        uVar4 = func_0x00018044faf0(&Method_World_UI_EvolutionPicker_DraggableGhostSlot_Show__);
        FUN_18044fd80(__this_02,uVar4);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      pUVar8 = this->_fillIcon;
      if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808499d8;
      UnityEngine_UI_Image__set_sprite(pUVar8,this->_dashFillSprite);
      if (this->_frameIcon == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808499d8;
      pUVar9 = this->_dashFrameSprite;
    }
  }
  UnityEngine_UI_Image__set_sprite(this->_frameIcon,pUVar9);
  if (this->_EvolutionAbilityId_k__BackingField == 0) {
    pUVar8 = this->_evolutionIcon;
    if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808499d8;
    pUVar9 = this->_invalidSprite;
  }
  else {
    __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x0001808499d8;
    bVar2 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_00,evolutionAbilityId,&pWStackX_8);
    if (!bVar2) {
      pSVar3 = System_Object__GetType((Il2CppObject *)__this);
      uVar4 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
      pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_10);
      pIVar6 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
      pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
      pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)pSVar3,pIVar6,pIVar5);
      uVar4 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar4);
      System_NotImplementedException___ctor(__this_03,pSVar7);
      uVar4 = func_0x00018044faf0(&Method_World_UI_EvolutionPicker_DraggableGhostSlot_Show__);
      FUN_18044fd80(__this_03,uVar4);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((pWStackX_8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
       (pUVar8 = this->_evolutionIcon, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto code_r0x0001808499d8;
    pUVar9 = (pWStackX_8->fields).super._icon;
  }
  UnityEngine_UI_Image__set_sprite(pUVar8,pUVar9);
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,true);
    return;
  }
code_r0x0001808499d8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8497f0


void World_UI_EvolutionPicker_DraggableGhostSlot__Hide
               (World_UI_EvolutionPicker_DraggableGhostSlot_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  this->_EvolutionAbilityId_k__BackingField = 0;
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


