// RVA 0x716350


void World_Characters_PlayerVisualRendererForUICanvas__Awake
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  UnityEngine_UI_RawImage_o *pUVar1;
  UnityEngine_Texture_o *y;
  UnityEngine_Texture_o *x;
  code *pcVar2;
  bool bVar3;
  UnityEngine_RenderTextureDescriptor_o *pUVar4;
  UnityEngine_RenderTexture_o *pUVar5;
  UnityEngine_RenderTextureDescriptor_Fields UStack_88;
  undefined1 auStack_48 [64];
  
  pUVar5 = this->_originalRenderTexture;
  if (pUVar5 != (UnityEngine_RenderTexture_o *)0x0) {
    pUVar4 = UnityEngine_RenderTexture__get_descriptor
                       ((UnityEngine_RenderTextureDescriptor_o *)auStack_48,pUVar5,(MethodInfo *)0x0
                       );
    UStack_88._width_k__BackingField = (pUVar4->fields)._width_k__BackingField;
    UStack_88._height_k__BackingField = (pUVar4->fields)._height_k__BackingField;
    UStack_88._msaaSamples_k__BackingField = (pUVar4->fields)._msaaSamples_k__BackingField;
    UStack_88._volumeDepth_k__BackingField = (pUVar4->fields)._volumeDepth_k__BackingField;
    UStack_88._mipCount_k__BackingField = (pUVar4->fields)._mipCount_k__BackingField;
    UStack_88._graphicsFormat = (pUVar4->fields)._graphicsFormat;
    UStack_88._stencilFormat_k__BackingField = (pUVar4->fields)._stencilFormat_k__BackingField;
    UStack_88._depthStencilFormat_k__BackingField =
         (pUVar4->fields)._depthStencilFormat_k__BackingField;
    UStack_88._dimension_k__BackingField = (pUVar4->fields)._dimension_k__BackingField;
    UStack_88._shadowSamplingMode_k__BackingField =
         (pUVar4->fields)._shadowSamplingMode_k__BackingField;
    UStack_88._vrUsage_k__BackingField = (pUVar4->fields)._vrUsage_k__BackingField;
    UStack_88._flags = (pUVar4->fields)._flags;
    UStack_88._memoryless_k__BackingField = (pUVar4->fields)._memoryless_k__BackingField;
    pUVar5 = UnityEngine_RenderTexture__GetTemporary
                       ((UnityEngine_RenderTextureDescriptor_o *)&UStack_88);
    this->_clonedRenderTexture = pUVar5;
    func_0x00018044ee10(&this->_clonedRenderTexture,pUVar5);
    __this_00 = this->_playerVisualsCamera;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      UnityEngine_Camera__set_targetTexture
                (__this_00,this->_clonedRenderTexture);
      pUVar1 = this->_playerVisualsImage;
      if (pUVar1 != (UnityEngine_UI_RawImage_o *)0x0) {
        y = (UnityEngine_Texture_o *)this->_clonedRenderTexture;
        if (cRam0000000184bf800e == '\0') {
          auStack_48._24_8_ = &UNK_183808b6a;
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          cRam0000000184bf800e = '\x01';
        }
        x = (pUVar1->fields).m_Texture;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          auStack_48._24_8_ = &UNK_183808b8d;
          func_0x00018044fe60();
        }
        auStack_48._24_8_ = &UNK_183808b9b;
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
        if (!bVar3) {
          (pUVar1->fields).m_Texture = y;
          auStack_48._24_8_ = &UNK_183808bb5;
          func_0x00018044ee10(&(pUVar1->fields).m_Texture,y);
          auStack_48._24_8_ = &UNK_183808bc8;
          (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                    (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
          auStack_48._24_8_ = &UNK_183808bdb;
          (*(pUVar1->klass->vtable)._29_SetMaterialDirty.methodPtr)
                    (pUVar1,(pUVar1->klass->vtable)._29_SetMaterialDirty.method);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7163f0


void World_Characters_PlayerVisualRendererForUICanvas__OnDestroy
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  UnityEngine_RenderTexture_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Camera_o *__this_00;
  UnityEngine_UI_RawImage_o *__this_01;
  UnityEngine_RenderTexture_o *x;
  code *pcVar4;
  bool bVar5;
  ulonglong uVar6;
  
  __this_00 = this->_playerVisualsCamera;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UnityEngine_Camera__set_targetTexture
              (__this_00,(UnityEngine_RenderTexture_o *)0x0);
    __this_01 = this->_playerVisualsImage;
    if (__this_01 != (UnityEngine_UI_RawImage_o *)0x0) {
      UnityEngine_UI_RawImage__set_texture(__this_01,(UnityEngine_Texture_o *)0x0)
      ;
      x = this->_clonedRenderTexture;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar5) {
        return;
      }
      UnityEngine_RenderTexture__ReleaseTemporary
                (this->_clonedRenderTexture);
      ppUVar1 = &this->_clonedRenderTexture;
      this->_clonedRenderTexture = (UnityEngine_RenderTexture_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar5 = uVar3 == *puVar2;
          if (bVar5) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar5);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7164a0


void World_Characters_PlayerVisualRendererForUICanvas__OnEnable
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  this->_trackMouseMovement = false;
  return;
}


// RVA 0x716ba0


void World_Characters_PlayerVisualRendererForUICanvas__Update
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Mouse_o *pUVar1;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  World_Characters_VisualController_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->_trackMouseMovement == false) {
    return;
  }
  pUVar1 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar1 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar1->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar3 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    __this_01 = this->_visualController;
    if ((__this_01 != (World_Characters_VisualController_o *)0x0) &&
       ((__this_02 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01),
        __this_02 != (UnityEngine_GameObject_o *)0x0 &&
        (__this_03 = UnityEngine_GameObject__get_transform(__this_02),
        __this_03 != (UnityEngine_Transform_o *)0x0)))) {
      pUVar4 = UnityEngine_Transform__get_position(&UStack_38,__this_03);
      if ((pUVar4->fields).x <= UVar3.fields.x) {
        fVar5 = 1.0;
      }
      else {
        fVar5 = -1.0;
      }
      pUVar4 = UnityEngine_Transform__get_localScale(aUStack_28,__this_03);
      UStack_38.fields.z = (pUVar4->fields).z;
      UStack_38.fields.x = ABS((pUVar4->fields).x) * fVar5;
      UStack_38.fields.y = (pUVar4->fields).y;
      UnityEngine_Transform__set_localScale(__this_03,&UStack_38);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7164e0


void World_Characters_PlayerVisualRendererForUICanvas__StartTrackingMouseMovement
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  this->_trackMouseMovement = this->_isInteractable;
  return;
}


// RVA 0x7164f0


void World_Characters_PlayerVisualRendererForUICanvas__TrackMouseMovement
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Mouse_o *pUVar1;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  World_Characters_VisualController_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar1 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar1 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar1->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar3 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    __this_01 = this->_visualController;
    if (__this_01 != (World_Characters_VisualController_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        __this_03 = UnityEngine_GameObject__get_transform(__this_02);
        if (__this_03 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Transform__get_position(&UStack_38,__this_03);
          if ((pUVar4->fields).x <= UVar3.fields.x) {
            fVar5 = 1.0;
          }
          else {
            fVar5 = -1.0;
          }
          pUVar4 = UnityEngine_Transform__get_localScale(aUStack_28,__this_03);
          UStack_38.fields.z = (pUVar4->fields).z;
          UStack_38.fields.x = ABS((pUVar4->fields).x) * fVar5;
          UStack_38.fields.y = (pUVar4->fields).y;
          UnityEngine_Transform__set_localScale(__this_03,&UStack_38);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7164b0


void World_Characters_PlayerVisualRendererForUICanvas__SetCameraClearColour
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,
               UnityEngine_Color_o *colour,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  UnityEngine_Color_Fields UStack_18;
  
  __this_00 = this->_playerVisualsCamera;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UStack_18.r = (colour->fields).r;
    UStack_18.g = (colour->fields).g;
    UStack_18.b = (colour->fields).b;
    UStack_18.a = (colour->fields).a;
    UnityEngine_Camera__set_backgroundColor
              (__this_00,(UnityEngine_Color_o *)&UStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x716630


void World_Characters_PlayerVisualRendererForUICanvas__TryTriggerRandomAttack
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Evolutions_Abilities_Attacks_EAttackAnimationType_array *pWVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  longlong lVar6;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_01;
  World_Characters_VisualController_o *pWVar7;
  UnityEngine_Animator_o *pUVar8;
  code *pcVar9;
  longlong *plVar10;
  char cVar11;
  bool bVar12;
  uint uVar13;
  uint32_t uVar14;
  int32_t id;
  int32_t iVar15;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o id_00;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *pSVar16;
  undefined8 *puVar17;
  System_String_o *pSVar18;
  ushort uVar19;
  uint32_t attackAnimationType;
  float fVar20;
  System_Nullable_EAttackAnimationType__Fields SStackX_8;
  uint32_t uStackX_18;
  int32_t iStackX_20;
  longlong *plStack_68;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *apWStack_60 [2];
  undefined8 uStack_50;
  longlong **pplStack_48;
  
  SStackX_8 = (System_Nullable_EAttackAnimationType__Fields)__this;
  if (cRam0000000184bde859 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_AttackManager__);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAttackAbilityId__int>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Nullable<EAttackAnimationType>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<EAttackAnimationType>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<EAttackAnimationType>_get_Value__);
    il2cpp_init_metadata();
    cRam0000000184bde859 = '\x01';
  }
  plStack_68 = (longlong *)0x0;
  apWStack_60[0] = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
  if ((this->_isInteractable == false) ||
     (fVar20 = UnityEngine_Time__get_unscaledTime(),
     fVar20 < this->_minTimeBetweenAttackAnimations +
              this->_timeLastTriggeredAttackAnimation)) {
    return;
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).field_0x1c
      == 0) {
    func_0x00018044fe60();
  }
  pWVar3 = World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
           AllAttackTypes;
  if (pWVar3 != (World_Evolutions_Abilities_Attacks_EAttackAnimationType_array *)0x0) {
    uVar13 = UnityEngine_Random__Range(0,(int32_t)pWVar3->max_length);
    if ((uint)pWVar3->max_length <= uVar13) goto code_r0x000180716b97;
    attackAnimationType = pWVar3->m_Items[(int)uVar13];
    uStackX_18 = attackAnimationType;
    if ((this->_lastTriggeredAttackAnimation.fields.hasValue != false) &&
       (uVar14 = System_Nullable<EventToken>__get_Value
                           ((System_Nullable_uint__o)&this->_lastTriggeredAttackAnimation
                            ,_Method_System_Nullable<EAttackAnimationType>_get_Value__),
       attackAnimationType == uVar14)) {
      uVar2 = (uint)pWVar3->max_length;
      if ((int)uVar13 < (int)(uVar2 - 1)) {
        if (uVar2 <= uVar13 + 1) {
code_r0x000180716b97:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        attackAnimationType = pWVar3->m_Items[(longlong)(int)uVar13 + 1];
        uStackX_18 = attackAnimationType;
      }
      else {
        if (uVar2 == 0) goto code_r0x000180716b97;
        attackAnimationType = pWVar3->m_Items[0];
        uStackX_18 = attackAnimationType;
      }
    }
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    id = World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt__ToAttackAnimationParam
                   (attackAnimationType);
    pSVar4 = this->_potentialSpecialAttackTypeParamsToPlay;
    iStackX_20 = id;
    if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (__this_00 = (pWVar5->fields).super._attackManager,
          __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) &&
         (pSVar16 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks
                              (__this_00,true,true),
         pSVar16 !=
         (System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *)0x0)) {
        plStack_68 = (longlong *)
                     FUN_180003600(0,
                                   System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                                   ,pSVar16);
        uStack_50 = 0;
        pplStack_48 = &plStack_68;
        while (plStack_68 != (longlong *)0x0) {
          cVar11 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          plVar10 = plStack_68;
          if (cVar11 == '\0') {
            if (plStack_68 != (longlong *)0x0) {
              FUN_180002010(0,System_IDisposable_TypeInfo);
            }
            pSVar4 = this->_potentialSpecialAttackTypeParamsToPlay;
            if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto code_r0x000180716b65;
            if (0 < (pSVar4->fields)._size) {
              iVar15 = UnityEngine_Random__Range(0,(pSVar4->fields)._size);
              __this_01 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                          this->_potentialSpecialAttackTypeParamsToPlay;
              if (__this_01 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
              goto code_r0x000180716b65;
              id_00 = System_Collections_Generic_List<Color32>__get_Item
                                (__this_01,iVar15,
                                 _Method_System_Collections_Generic_List<int>_get_Item__);
              pWVar7 = this->_visualController;
              if ((pWVar7 == (World_Characters_VisualController_o *)0x0) ||
                 (pUVar8 = (pWVar7->fields)._animator, pUVar8 == (UnityEngine_Animator_o *)0x0))
              goto code_r0x000180716b65;
              UnityEngine_Animator__SetTrigger(pUVar8,(int32_t)id_00.fields);
            }
            pWVar7 = this->_visualController;
            if ((pWVar7 != (World_Characters_VisualController_o *)0x0) &&
               (pUVar8 = (pWVar7->fields)._animator, pUVar8 != (UnityEngine_Animator_o *)0x0)) {
              UnityEngine_Animator__SetTrigger(pUVar8,id);
              SStackX_8.hasValue = false;
              SStackX_8._1_3_ = 0;
              SStackX_8.value = 0;
              System_Nullable<EventToken>___ctor
                        ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,attackAnimationType,
                         _Method_System_Nullable<EAttackAnimationType>__ctor__);
              this->_lastTriggeredAttackAnimation.fields = SStackX_8;
              fVar20 = UnityEngine_Time__get_unscaledTime();
              this->_timeLastTriggeredAttackAnimation = fVar20;
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
          if (plStack_68 == (longlong *)0x0) goto code_r0x000180716b80;
          lVar6 = *plStack_68;
          uVar19 = 0;
          if (*(ushort *)(lVar6 + 0x12e) != 0) {
            do {
              if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAttackAbilityId__int___c **
                   )(*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar19 * 0x10) ==
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 ) {
                puVar17 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar19 * 0x10) *
                           0x10 + 0x138 + lVar6);
                goto code_r0x000180716966;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 < *(ushort *)(lVar6 + 0x12e));
          }
          puVar17 = (undefined8 *)
                    FUN_18044cf50(plStack_68,
                                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                                  ,0);
code_r0x000180716966:
          iVar15 = (*(code *)*puVar17)(plVar10,puVar17[1]);
          bVar12 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetEvolutionAttackAbility
                             (__this_00,iVar15,apWStack_60);
          if (bVar12) {
            if (apWStack_60[0] ==
                (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
            goto code_r0x000180716b7b;
            uVar14 = FUN_180003600(7,
                                   World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                  );
            if (uVar14 == attackAnimationType) {
              if (apWStack_60[0] ==
                  (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
              goto code_r0x000180716b76;
              pSVar18 = (System_String_o *)FUN_180003600(8);
              bVar12 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                                 (pSVar18);
              if (!bVar12) {
                if (apWStack_60[0] ==
                    (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
                goto code_r0x000180716b71;
                pSVar18 = (System_String_o *)FUN_180003600(8);
                iVar15 = UnityEngine_Animator__StringToHash(pSVar18);
                pSVar4 = this->_potentialSpecialAttackTypeParamsToPlay;
                if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0)
                goto code_r0x000180716b6b;
                FUN_180003690(pSVar4,iVar15,_Method_System_Collections_Generic_List<int>_Add__);
              }
            }
          }
        }
        goto code_r0x000180716b85;
      }
    }
  }
code_r0x000180716b65:
  FUN_18044fdc0();
code_r0x000180716b6b:
  FUN_18044fdc0();
code_r0x000180716b71:
  FUN_18044fdc0();
code_r0x000180716b76:
  FUN_18044fdc0();
code_r0x000180716b7b:
  FUN_18044fdc0();
code_r0x000180716b80:
  FUN_18044fdc0();
code_r0x000180716b85:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}


// RVA 0x716cf0


void World_Characters_PlayerVisualRendererForUICanvas___ctor
               (World_Characters_PlayerVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  
  this->_minTimeBetweenAttackAnimations = 0.75;
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_00,2,_Method_System_Collections_Generic_List<int>__ctor__);
  this->_potentialSpecialAttackTypeParamsToPlay =
       (System_Collections_Generic_List_int__o *)__this_00;
  func_0x00018044ee10(&this->_potentialSpecialAttackTypeParamsToPlay,__this_00);
  return;
}


