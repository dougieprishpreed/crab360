// RVA 0x6a2d50


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__Awake
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,MethodInfo *method
               )

{
  float fVar1;
  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *pWVar2;
  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *pWVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_GameObject_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *pWVar10;
  uint uVar11;
  UnityEngine_Vector3_Fields UStack_18;
  
  World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__Awake
            ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *)__this);
  pWVar2 = this->_bodyChainParts;
  uVar11 = 0;
  do {
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *)0x0
       ) {
code_r0x0001806a2ff4:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pWVar2->max_length <= (int)uVar11) {
      pUVar4 = this->_headShadowSpriteRenderer;
      if ((pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) &&
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar4),
         __this_00 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(__this_00,false);
        pWVar10 = this->_dropletAttackPrefab;
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        pWVar10 = (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)
                  UnityEngine_Object__Instantiate<object>
                            ((Il2CppObject *)pWVar10,pUVar7,
                             _Method_UnityEngine_Object_Instantiate<CharacterRangedAttack>__);
        this->_dropletAttackInstance = pWVar10;
        func_0x00018044ee10(&this->_dropletAttackInstance);
        pWVar10 = this->_dropletAttackInstance;
        if (pWVar10 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pWVar10);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_18.x = (pUVar5->zeroVector).fields.x;
            UStack_18.y = (pUVar5->zeroVector).fields.y;
            UStack_18.z = (pUVar5->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition
                      (pUVar7,(UnityEngine_Vector3_o *)&UStack_18);
            pWVar10 = this->_dropletAttackInstance;
            if (pWVar10 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
                                                      (*(pWVar10->klass->vtable)._14_Initialization.methodPtr)
                        (pWVar10,(pWVar10->klass->vtable)._14_Initialization.method);
              return;
            }
          }
        }
      }
      goto code_r0x0001806a2ff4;
    }
    pWVar2 = this->_bodyChainParts;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *)0x0
       ) goto code_r0x0001806a2ff4;
    if ((uint)pWVar2->max_length <= uVar11) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar3 = pWVar2->m_Items[(int)uVar11];
    if (pWVar3 == (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *)0x0)
    goto code_r0x0001806a2ff4;
    pUVar4 = (pWVar3->fields)._visualSpriteRenderer;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a2ff4;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar4);
    (pWVar3->fields)._VisualTransform_k__BackingField = pUVar7;
    func_0x00018044ee10(&(pWVar3->fields)._VisualTransform_k__BackingField);
    pUVar4 = (pWVar3->fields)._shadowSpriteRenderer;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a2ff4;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar4);
    (pWVar3->fields)._ShadowTransform_k__BackingField = pUVar7;
    func_0x00018044ee10(&(pWVar3->fields)._ShadowTransform_k__BackingField,pUVar7);
    pUVar4 = (pWVar3->fields)._visualSpriteRenderer;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a2ff4;
    pUVar8 = (UnityEngine_Animator_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)pUVar4,
                        _Method_UnityEngine_Component_GetComponent<Animator>__);
    (pWVar3->fields)._VisualAnimator_k__BackingField = pUVar8;
    func_0x00018044ee10(&(pWVar3->fields)._VisualAnimator_k__BackingField,pUVar8);
    pUVar7 = (pWVar3->fields)._VisualTransform_k__BackingField;
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806a2ff4;
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar7);
    fVar1 = (pUVar9->fields).x;
    pUVar4 = (pWVar3->fields)._visualSpriteRenderer;
    (pWVar3->fields)._PreviouslySetVisualPosition_k__BackingField.fields.y = (pUVar9->fields).y;
    (pWVar3->fields)._PreviouslySetVisualPosition_k__BackingField.fields.x = fVar1;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a2ff4;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false);
    pUVar4 = (pWVar3->fields)._shadowSpriteRenderer;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a2ff4;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false);
    pWVar2 = this->_bodyChainParts;
    uVar11 = uVar11 + 1;
  } while( true );
}


// RVA 0x6a3000


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde4bb == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_<CoLaunchAttack>d__9_TypeInfo
                 );
    cRam0000000184bde4bb = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_<CoLaunchAttack>d__9_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6a36f0


bool World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__IsTerrainTypeAllowed
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,
               int32_t terrainType,MethodInfo *method)

{
  return terrainType == 3;
}


// RVA 0x6a3b40


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__UpdateDiveFacingDirection
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,
               UnityEngine_Vector2_o previousPosition,UnityEngine_Vector2_o currentPosition,
               UnityEngine_Animator_o *animator,MethodInfo *method)

{
  code *pcVar1;
  int32_t value;
  float fVar2;
  float afStack_68 [2];
  UnityEngine_Vector2_Fields UStack_60;
  UnityEngine_Vector2_Fields UStack_58;
  
  UStack_60 = previousPosition.fields;
  UStack_58 = currentPosition.fields;
  fVar2 = previousPosition.fields.x - currentPosition.fields.x;
  afStack_68[0] = 0.0;
  if (9.9999994e-11 <= (UStack_60.y - UStack_58.y) * (UStack_60.y - UStack_58.y) + fVar2 * fVar2) {
    fVar2 = this->_angleToCauseRotation;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    value = World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam__CalculateDiveFacingDirection
                      (previousPosition,currentPosition,afStack_68,fVar2,-fVar2);
    if (*(int *)&(World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_TypeInfo);
    }
    if (animator == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetInteger
              (animator,World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_TypeInfo->
                        static_fields->DIVE_FACING_ANIMATION_PARAM_HASH,value);
  }
  return;
}


// RVA 0x6a3700


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__ResetToInitialState
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,MethodInfo *method
               )

{
  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *pWVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_SpriteRenderer_o *pUVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *pWVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  uint uVar8;
  UnityEngine_Vector3_Fields aUStack_38 [2];
  
  World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__ResetToInitialState
            ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *)__this);
  pWVar5 = this->_bodyChainParts;
  uVar8 = 0;
  if (pWVar5 != (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *)0x0)
  {
    while ((int)uVar8 < (int)pWVar5->max_length) {
      pWVar5 = this->_bodyChainParts;
      if (pWVar5 == (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *)
                    0x0) goto code_r0x0001806a38be;
      if ((uint)pWVar5->max_length <= uVar8) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar5->m_Items[(int)uVar8];
      if (((pWVar1 == (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *)0x0
           ) || (pUVar7 = (pWVar1->fields)._VisualTransform_k__BackingField,
                pUVar7 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar7),
         pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806a38be;
      UnityEngine_GameObject__SetActive(pUVar6,false);
      pUVar7 = (pWVar1->fields)._VisualTransform_k__BackingField;
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806a38be;
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_38[0].x = (pUVar2->zeroVector).fields.x;
      aUStack_38[0].y = (pUVar2->zeroVector).fields.y;
      aUStack_38[0].z = (pUVar2->zeroVector).fields.z;
      UnityEngine_Transform__set_localPosition
                (pUVar7,(UnityEngine_Vector3_o *)aUStack_38);
      pUVar3 = (pWVar1->fields)._shadowSpriteRenderer;
      if (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a38be;
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar3,false);
      pWVar5 = this->_bodyChainParts;
      uVar8 = uVar8 + 1;
      if (pWVar5 == (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *)
                    0x0) goto code_r0x0001806a38be;
    }
    pUVar3 = this->super._ownerHeadVisualSpriteRenderer;
    if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar3,true);
      pUVar3 = this->_headShadowSpriteRenderer;
      if ((pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar6,false);
        pUVar3 = this->_headShadowSpriteRenderer;
        if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pUVar3);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
            aUStack_38[0].x = (pUVar2->zeroVector).fields.x;
            aUStack_38[0].y = (pUVar2->zeroVector).fields.y;
            aUStack_38[0].z = (pUVar2->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition
                      (pUVar7,(UnityEngine_Vector3_o *)aUStack_38);
            return;
          }
        }
      }
    }
  }
code_r0x0001806a38be:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a3070


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__GenerateDropletAttackMoments
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,float diveDuration
               ,UnityEngine_Vector2_o startingPosition,UnityEngine_Vector2_o endingPosition,
               UnityEngine_Vector2_o targetPosition,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_DropletAttackMoment_Aquaconda__o *pSVar2;
  World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *pWVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar4;
  int32_t index;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Vector2_o UVar7;
  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *pSVar8;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *pUVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStackX_c;
  float fStack_114;
  float fStack_10c;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_108;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_f8;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_e8;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o aUStack_d8 [13];
  
  if (cRam0000000184bde4bd == '\0') {
    il2cpp_init_metadata(&Method_ListExtensions_Shuffle<DropletAttackMoment_Aquaconda>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_set_Item__)
    ;
    cRam0000000184bde4bd = '\x01';
  }
  pSVar2 = this->_dropletAttackMoments;
  UStack_108.fields.x = 0;
  UStack_108.fields.y = 0;
  UStack_108.fields.z = 0;
  aUStack_d8[0].fields.x = 0;
  aUStack_d8[0].fields.y = 0;
  aUStack_d8[0].fields.z = 0;
  if (pSVar2 != (System_Collections_Generic_List_DropletAttackMoment_Aquaconda__o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    pWVar3 = this->_dropletAttackData;
    if ((pWVar3 != (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *)0x0) &&
       (__this_00 = (pWVar3->fields)._numDropletsToSpawn,
       __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_00,diveDuration);
      fVar14 = UnityRandomExtensions__GetRandomValueInRange
                         ((UnityEngine_Vector2_o)(pWVar3->fields)._numDropletsMultiplierRange.fields
                          );
      fStack_114 = startingPosition.fields.y;
      fStack_10c = endingPosition.fields.y;
      fVar20 = (endingPosition.fields.x - startingPosition.fields.x) * 0.5 +
               startingPosition.fields.x;
      fStack_114 = (fStack_10c - fStack_114) * 0.5 + fStack_114;
      pWVar3 = this->_dropletAttackData;
      if (pWVar3 != (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *)0x0) {
        fVar19 = (pWVar3->fields)._minMaxAllowedXRadiusOfDropArea.fields.x;
        fVar17 = (float)((uint)(endingPosition.fields.x - fVar20) & (uint)DAT_18396a970) *
                 (pWVar3->fields)._diveRadiusXRangeMultiplier;
        if ((fVar19 <= fVar17) &&
           (fVar19 = (pWVar3->fields)._minMaxAllowedXRadiusOfDropArea.fields.y, fVar17 <= fVar19)) {
          fVar19 = fVar17;
        }
        fVar16 = (float)((uint)(fStack_10c - fStack_114) & (uint)DAT_18396a970) *
                 (pWVar3->fields)._diveRadiusYRangeMultiplier;
        fVar17 = (pWVar3->fields)._minMaxAllowedYRadiusOfDropArea.fields.x;
        if ((fVar17 <= fVar16) &&
           (fVar17 = (pWVar3->fields)._minMaxAllowedYRadiusOfDropArea.fields.y, fVar16 <= fVar17)) {
          fVar17 = fVar16;
        }
        iVar12 = 0;
        if (0 < (int)(fVar14 * fVar13)) {
          do {
            if (iVar12 == 0) {
              pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                       this->_dropletAttackMoments;
              UStack_108.fields.x = 0;
              UStack_108.fields.y = (int32_t)targetPosition.fields.x;
              UStack_108.fields.z = (int32_t)targetPosition.fields.y;
              if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0
                 ) goto code_r0x0001806a36e7;
              aUStack_d8[0].fields._0_8_ = (longlong)targetPosition.fields << 0x20;
              pUVar9 = aUStack_d8;
              aUStack_d8[0].fields.z = UStack_108.fields.z;
code_r0x0001806a33d8:
              FUN_180004060(pSVar8,pUVar9,
                            _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_Add__
                           );
            }
            else {
              iVar11 = 0;
              do {
                UVar7 = UnityEngine_Random__get_insideUnitCircle();
                fStackX_c = UVar7.fields.y;
                fVar18 = fStack_114 + fStackX_c * fVar17;
                fVar16 = fVar20 + UVar7.fields.x * fVar19;
                bVar5 = true;
                iVar10 = 0;
                while( true ) {
                  pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           this->_dropletAttackMoments;
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  if ((pSVar8->fields)._size <= iVar10) break;
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                            (&UStack_f8,pSVar8,iVar10,
                             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__
                            );
                  fVar15 = (float)FUN_1805a3020(CONCAT44(UStack_f8.fields.z,UStack_f8.fields.y),
                                                CONCAT44(fVar18,fVar16),0);
                  pWVar3 = this->_dropletAttackData;
                  if (pWVar3 == (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o
                                 *)0x0) goto code_r0x0001806a36e7;
                  if (fVar15 < (pWVar3->fields)._minDistanceBetweenEachDroplet) {
                    bVar5 = false;
                  }
                  iVar10 = iVar10 + 1;
                }
                if (bVar5) {
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  UStack_e8.fields._0_8_ = (ulonglong)(uint)fVar16 << 0x20;
                  pUVar9 = &UStack_e8;
                  UStack_e8.fields.z = (int32_t)fVar18;
                  goto code_r0x0001806a33d8;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < 5);
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)(fVar14 * fVar13));
        }
        pSVar2 = this->_dropletAttackMoments;
        if (pSVar2 != (System_Collections_Generic_List_DropletAttackMoment_Aquaconda__o *)0x0) {
          iVar12 = (pSVar2->fields)._size;
          if (iVar12 != 0) {
            pSVar2 = this->_dropletAttackMoments;
            ListExtensions__Shuffle<DropletAttackMoment_Aquaconda>
                      ((System_Collections_Generic_IList_T__o *)pSVar2,
                       _Method_ListExtensions_Shuffle<DropletAttackMoment_Aquaconda>__);
            pWVar3 = this->_dropletAttackData;
            if (pWVar3 == (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *)
                          0x0) goto code_r0x0001806a36e7;
            fVar13 = diveDuration * (pWVar3->fields)._rangeOfProgressWhenDropletsCanSpawn.fields.x;
            fVar14 = diveDuration * (pWVar3->fields)._rangeOfProgressWhenDropletsCanSpawn.fields.y -
                     fVar13;
            if (0.0 < fVar14) {
              iVar11 = 0;
              if (0 < iVar12) {
                do {
                  pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           this->_dropletAttackMoments;
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                            (aUStack_d8,pSVar8,iVar11,
                             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__
                            );
                  pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           this->_dropletAttackMoments;
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  UStack_108.fields.x = (int32_t)((float)iVar11 * (fVar14 / (float)iVar12) + fVar13)
                  ;
                  UStack_108.fields.y = aUStack_d8[0].fields.y;
                  UStack_108.fields.z = aUStack_d8[0].fields.z;
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__set_Item
                            (pSVar8,iVar11,&UStack_108,
                             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_set_Item__
                            );
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar12);
              }
              pWVar3 = this->_dropletAttackData;
              if (pWVar3 == (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *
                            )0x0) goto code_r0x0001806a36e7;
              if (0 < iVar12) {
                fVar13 = (pWVar3->fields)._blendRandomizationBetweenDroplets;
                iVar11 = 0;
                do {
                  pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           this->_dropletAttackMoments;
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                            (&UStack_108,pSVar8,iVar11,
                             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__
                            );
                  iVar6 = UStack_108.fields.x;
                  pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           this->_dropletAttackMoments;
                  iVar10 = iVar11 + -1;
                  if (iVar11 == 0) {
                    iVar10 = 0;
                  }
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                            (aUStack_d8,pSVar8,iVar10,
                             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__
                            );
                  fVar14 = 1.0 - fVar13;
                  if (fVar14 < 0.0) {
                    fVar14 = 0.0;
                  }
                  else if (1.0 < fVar14) {
                    fVar14 = 1.0;
                  }
                  pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           this->_dropletAttackMoments;
                  index = iVar11 + 1;
                  if (iVar12 + -1 <= iVar11) {
                    index = iVar11;
                  }
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  fVar14 = ((float)iVar6 - (float)aUStack_d8[0].fields.x) * fVar14 +
                           (float)aUStack_d8[0].fields.x;
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                            (&UStack_e8,pSVar8,index,
                             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__
                            );
                  if (fVar13 < 0.0) {
                    fVar20 = 0.0;
                  }
                  else {
                    fVar20 = fVar13;
                    if (1.0 < fVar13) {
                      fVar20 = 1.0;
                    }
                  }
                  fVar14 = UnityEngine_Random__Range
                                     (fVar14,((float)UStack_e8.fields.x - (float)iVar6) * fVar20 +
                                             (float)iVar6);
                  pSVar8 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           this->_dropletAttackMoments;
                  if (pSVar8 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )0x0) goto code_r0x0001806a36e7;
                  UStack_f8.fields.y = UStack_108.fields.y;
                  UStack_f8.fields.z = UStack_108.fields.z;
                  UStack_f8.fields.x = (int32_t)fVar14;
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__set_Item
                            (pSVar8,iVar11,&UStack_f8,
                             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_set_Item__
                            );
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar12);
              }
            }
          }
          return;
        }
      }
    }
  }
code_r0x0001806a36e7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a38d0


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__TriggerDroplet
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,
               UnityEngine_Vector2_o landingPos,MethodInfo *method)

{
  float fVar1;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *pWVar2;
  World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *pWVar3;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 in_R9;
  UnityEngine_Vector2Int_o value;
  UnityEngine_Vector2_Fields UVar7;
  float fVar8;
  System_Nullable_Vector2Int__Fields aSStack_40 [2];
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  
  UVar7 = landingPos.fields;
  if (cRam0000000184bde4be == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_OnDealtDamage__
                  ,landingPos.fields,method,in_R9,landingPos.fields);
    il2cpp_init_metadata(&Method_System_Nullable<Vector2>__ctor__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde4be = '\x01';
  }
  fVar8 = UVar7.y;
  pWVar2 = this->_dropletAttackInstance;
  uVar6 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                    (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
    (*(pWVar2->klass->vtable)._17_SetOwner.methodPtr)
              (pWVar2,uVar6,0,(pWVar2->klass->vtable)._17_SetOwner.method);
    pWVar3 = this->_dropletAttackData;
    if (pWVar3 != (World_Evolutions_Abilities_Attacks_DropletData_DiveAttack_Aquaconda_o *)0x0) {
      fVar1 = (pWVar3->fields)._dropletFallDistanceToLandingArea;
      pWVar2 = this->_dropletAttackInstance;
      if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
        (pWVar2->fields).MaxDistance = fVar1;
        pWVar2 = this->_dropletAttackInstance;
        value.fields.m_X = landingPos.fields.x;
        value.fields.m_Y = (int32_t)(fVar8 + fVar1);
        aSStack_40[0].hasValue = false;
        aSStack_40[0]._1_3_ = 0;
        aSStack_40[0].value.fields.m_X = 0;
        aSStack_40[0].value.fields.m_Y = 0;
        System_Nullable<GridCellId>___ctor
                  ((System_Nullable_Vector2Int__o *)aSStack_40,value,
                   _Method_System_Nullable<Vector2>__ctor__);
        if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
          (pWVar2->fields)._forcedSpawnPosition.fields.hasValue = aSStack_40[0].hasValue;
          *(undefined3 *)&(pWVar2->fields)._forcedSpawnPosition.fields.field_0x1 =
               aSStack_40[0]._1_3_;
          (pWVar2->fields)._forcedSpawnPosition.fields.value.fields.x =
               (float)aSStack_40[0].value.fields.m_X;
          (pWVar2->fields)._forcedSpawnPosition.fields.value.fields.y =
               (float)aSStack_40[0].value.fields.m_Y;
          pWVar2 = this->_dropletAttackInstance;
          if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
            pMVar4 = (pWVar2->fields).super.super._weaponAim;
            if (pMVar4 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
              uStack_20 = 0;
              fStack_28 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
              fStack_24 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
              (*(pMVar4->klass->vtable)._17_SetCurrentAim.methodPtr)
                        (pMVar4,&fStack_28,0,(pMVar4->klass->vtable)._17_SetCurrentAim.method);
              pWVar2 = this->_dropletAttackInstance;
              if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
                (*(pWVar2->klass->vtable)._18_WeaponInputStart.methodPtr)
                          (pWVar2,(pWVar2->klass->vtable)._18_WeaponInputStart.method);
                pWVar2 = this->_dropletAttackInstance;
                uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
                System_Action<object>___ctor();
                if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
                  (*(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
                            (pWVar2,uVar6,
                             (pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
                  pWVar2 = this->_dropletAttackInstance;
                  uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
                  System_Action<object>___ctor();
                  if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
                    (*(pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                              (pWVar2,uVar6,
                               (pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.method);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a3d00


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda___ctor
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this,MethodInfo *method
               )

{
  System_Collections_Generic_List_DropletAttackMoment_Aquaconda__o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar1;
  System_Collections_Generic_List_GridCellId__o *__this_01;
  System_Collections_Generic_IEqualityComparer_T__o *comparer;
  System_Collections_Generic_HashSet_GridCellId__o *__this_02;
  System_Collections_Generic_List_UnityAction_Health___o *__this_03;
  
  this->_angleToCauseRotation = 2.0;
  __this_00 = (System_Collections_Generic_List_DropletAttackMoment_Aquaconda__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>__ctor__);
  this->_dropletAttackMoments = __this_00;
  func_0x00018044ee10(&this->_dropletAttackMoments);
  this->super._distanceToTravelToLandingPointPerSecond = 2.0;
  this->super._diveAreaMaxDistance = 15.0;
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar1);
  this->super._onAttackStarted = pUVar1;
  func_0x00018044ee10(&this->super._onAttackStarted);
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar1);
  this->super._onAttackFinished = pUVar1;
  func_0x00018044ee10(&this->super._onAttackFinished,pUVar1);
  this->super._splineXPercentageLandingPoint = 0.6;
  this->super._splineYVerticalOffsetFromLandingPoint = 5.5;
  this->super._idealDistanceFromPreviousBodyPart = 1.0;
  this->super._progressToEnableTheDamageArea = 0.9;
  this->super._progressToTriggerTheImpactVfx = 1.0;
  this->super._attackBoolToSet = _Str_Attacking_Ultimate;
  func_0x00018044ee10(&this->super._attackBoolToSet,_Str_Attacking_Ultimate);
  __this_01 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->super._reusablePotentialLandingSpots = __this_01;
  func_0x00018044ee10(&this->super._reusablePotentialLandingSpots,__this_01);
  comparer = (System_Collections_Generic_IEqualityComparer_T__o *)
             func_0x00018044ede0(World_MapGeneration_GridCellIdEqualityComparer_TypeInfo,
                                 &stack0x00000008);
  __this_02 = (System_Collections_Generic_HashSet_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<GridCellId>_TypeInfo);
  System_Collections_Generic_HashSet<GridCellId>___ctor
            (__this_02,comparer,_Method_System_Collections_Generic_HashSet<GridCellId>__ctor__);
  this->super._alreadyCheckedPotentialLandingSpots = __this_02;
  func_0x00018044ee10(&this->super._alreadyCheckedPotentialLandingSpots,__this_02);
  __this_03 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->super._onDamaged = __this_03;
  func_0x00018044ee10(&this->super._onDamaged);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  World_Evolutions_Abilities_Attacks_EICCharacterAttack___ctor
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  return;
}


// RVA 0x6a3cb0


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_DivingFacingDirection);
  World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_TypeInfo->static_fields->
  DIVE_FACING_ANIMATION_PARAM_HASH = iVar1;
  return;
}


