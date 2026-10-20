// RVA 0x5e8590


bool World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__get_HasPrimaryAttackAnimation
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  int32_t key;
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  
  if (this->_EnemyArchetype_k__BackingField == 0) {
    return false;
  }
  pWVar1 = this->_enemyAttackStateData;
  if (pWVar1 != (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *)0x0) {
    key = this->_EnemyArchetype_k__BackingField;
    if (DAT_184bddcdc == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                   );
      DAT_184bddcdc = '\x01';
    }
    pIVar4 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                       ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                        (pWVar1->fields)._enemyArchetypeToAnimationStatePlayInfoOverrides,key,
                        (Il2CppObject *)(pWVar1->fields)._defaultAnimationStatePlayInfo,
                        _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                       );
    if (pIVar4 != (Il2CppObject *)0x0) {
      return (bool)*(undefined1 *)&pIVar4[1].klass;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5e73e0


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__Awake
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_animator;
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0b40 == (code *)0x0) {
      pcRam0000000184bf0b40 = (code *)FUN_18044fe30(&UNK_183ab91f0);
    }
                                            (*pcRam0000000184bf0b40)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e7410


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__OnEnable
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  this->Invulnerable = false;
  return;
}


// RVA 0x5e8220


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__Update
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_InputSystem_Mouse_o *pUVar4;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_AnimatorStateInfo_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_TextCore_LowLevel_GlyphValueRecord_Fields UStack_98;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int32_t iStack_78;
  UnityEngine_AnimatorStateInfo_o aUStack_70 [2];
  
  UStack_98.m_XPlacement = 0.0;
  UStack_98.m_YPlacement = 0.0;
  UStack_98.m_XAdvance = 0.0;
  UStack_98.m_YAdvance = 0.0;
  iStack_78 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  if (this->_trackMouseMovement != false) {
    pUVar4 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
    if ((pUVar4 == (UnityEngine_InputSystem_Mouse_o *)0x0) ||
       (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                    (pUVar4->fields).super.super.m_Description.fields.m_Serial,
       __this_00 == (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0))
    goto code_r0x0001805e8414;
    UVar6 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805e8414;
    pUVar8 = UnityEngine_Transform__get_position(&UStack_a8,pUVar7);
    if ((pUVar8->fields).x <= UVar6.fields.x) {
      fVar10 = 1.0;
    }
    else {
      fVar10 = -1.0;
    }
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805e8414;
    pUVar8 = UnityEngine_Transform__get_localScale(&UStack_a8,pUVar7);
    fVar1 = (pUVar8->fields).x;
    fVar2 = (pUVar8->fields).y;
    fVar3 = (pUVar8->fields).z;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805e8414;
    UStack_a8.fields.x = ABS(fVar1) * fVar10;
    UStack_a8.fields.y = fVar2;
    UStack_a8.fields.z = fVar3;
    UnityEngine_Transform__set_localScale(pUVar7,&UStack_a8);
  }
  if (this->_state != 0) {
    __this_01 = this->_animator;
    if (__this_01 == (UnityEngine_Animator_o *)0x0) {
code_r0x0001805e8414:
      /*NullRef*/ THROW();
      return;
    }
    pUVar9 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       (aUStack_70,__this_01,0);
    UStack_98.m_XPlacement = (float)(pUVar9->fields).m_Name;
    UStack_98.m_YPlacement = (float)(pUVar9->fields).m_Path;
    UStack_98.m_XAdvance = (float)(pUVar9->fields).m_FullPath;
    UStack_98.m_YAdvance = (pUVar9->fields).m_NormalizedTime;
    uStack_88._0_4_ = (pUVar9->fields).m_Length;
    uStack_88._4_4_ = (pUVar9->fields).m_Speed;
    uStack_80._0_4_ = (pUVar9->fields).m_SpeedMultiplier;
    uStack_80._4_4_ = (pUVar9->fields).m_Tag;
    iStack_78 = (pUVar9->fields).m_Loop;
    fVar10 = UnityEngine_Keyframe__get_outTangent
                       ((UnityEngine_TextCore_LowLevel_GlyphValueRecord_o *)&UStack_98);
    if (1.0 <= fVar10) {
      if (this->_state == 1) {
        World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayDeathAnim
                  (__this);
      }
      else if (this->_state == 2) {
        World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayAttackAnim
                  (__this);
      }
    }
  }
  return;
}


// RVA 0x5e7a60


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__SetEnemy
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,
               int32_t enemyArchetype,int32_t shinyState,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  UnityEngine_RuntimeAnimatorController_o *value;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_8;
  World_Characters_Enemies_BasicEnemyCharacter_o *apWStack_18 [2];
  
  pWStackX_8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  apWStack_18[0] = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
            (__this);
  this->_EnemyArchetype_k__BackingField = enemyArchetype;
  __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
  if (__this_00 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
    World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
              (__this_00,enemyArchetype,&pWStackX_8);
    bVar3 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(enemyArchetype);
    if (pWStackX_8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
      World_MapGeneration_EnemyLoadouts_EnemyLoadout__TryGetRank
                (pWStackX_8,(uint)bVar3 * 2,shinyState,apWStack_18);
      if (apWStack_18[0] != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
        __this_01 = (UnityEngine_Animator_o *)
                    UnityEngine_Component__GetComponentInChildren<object>
                              ((UnityEngine_Component_o *)apWStack_18[0],
                               _Method_UnityEngine_Component_GetComponentInChildren<Animator>__);
        pUVar1 = this->_animator;
        if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__WriteDefaultValues(pUVar1);
          if (__this_01 != (UnityEngine_Animator_o *)0x0) {
            pUVar1 = this->_animator;
            value = UnityEngine_Animator__get_runtimeAnimatorController(__this_01)
            ;
            if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__set_runtimeAnimatorController(pUVar1,value);
              pUVar1 = this->_animator;
              if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__WriteDefaultValues(pUVar1);
                World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
                          (__this);
                return;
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


// RVA 0x5e7870


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  int32_t key;
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *pWVar1;
  longlong *plVar2;
  longlong lVar3;
  UnityEngine_Animator_o *__this_00;
  code *pcVar4;
  int iVar5;
  Il2CppObject *pIVar6;
  undefined8 *puVar7;
  System_String_o *name;
  ushort uVar8;
  int iVar9;
  
  if (this->_EnemyArchetype_k__BackingField == 0) {
    return;
  }
  pWVar1 = this->_enemyAttackStateData;
  if (pWVar1 != (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *)0x0) {
    key = this->_EnemyArchetype_k__BackingField;
    if (DAT_184bddcdc == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                   );
      DAT_184bddcdc = '\x01';
    }
    pIVar6 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                       ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                        (pWVar1->fields)._enemyArchetypeToAnimationStatePlayInfoOverrides,key,
                        (Il2CppObject *)(pWVar1->fields)._defaultAnimationStatePlayInfo,
                        _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                       );
    if (pIVar6 != (Il2CppObject *)0x0) {
      iVar9 = 0;
      while (plVar2 = (longlong *)pIVar6[1].monitor, plVar2 != (longlong *)0x0) {
        lVar3 = *plVar2;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          uVar8 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyCollection_string__c **)
                 (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
                System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo) {
              puVar7 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) * 0x10 +
                        0x138 + lVar3);
              goto LAB_1805e7976;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(lVar3 + 0x12e));
        }
        puVar7 = (undefined8 *)
                 FUN_18044cf50(plVar2,
                               System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo,0);
LAB_1805e7976:
        iVar5 = (*(code *)*puVar7)(plVar2,puVar7[1]);
        if (iVar5 <= iVar9) {
          return;
        }
        plVar2 = (longlong *)pIVar6[1].monitor;
        if (plVar2 == (longlong *)0x0) break;
        lVar3 = *plVar2;
        uVar8 = 0;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          do {
            if (*(System_Collections_Generic_IReadOnlyList_string__c **)
                 (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<string>_TypeInfo) {
              puVar7 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) * 0x10 +
                        0x138 + lVar3);
              goto LAB_1805e79d6;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(lVar3 + 0x12e));
        }
        puVar7 = (undefined8 *)
                 FUN_18044cf50(plVar2,System_Collections_Generic_IReadOnlyList<string>_TypeInfo,0);
LAB_1805e79d6:
        name = (System_String_o *)(*(code *)*puVar7)(plVar2,iVar9);
        __this_00 = this->_animator;
        if (__this_00 == (UnityEngine_Animator_o *)0x0) break;
        UnityEngine_Animator__SetBool(__this_00,name,false);
        iVar9 = iVar9 + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e77b0


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  
  this->_state = 0;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
            (__this);
  pUVar2 = this->_animator;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__WriteDefaultValues(pUVar2);
    pUVar2 = this->_animator;
    if (*(int *)&(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo);
    }
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar2,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->
                        static_fields->IS_ALIVE_ANIM_HASH,true);
      pUVar2 = this->_animator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        iVar1 = World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->
                IDLE_ANIM;
        if (DAT_184bf091e == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                        iVar1,0);
          DAT_184bf091e = '\x01';
        }
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar2);
          }
          if (_DAT_184bf0a38 == (code *)0x0) {
            _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
          }
                                                  (*_DAT_184bf0a38)(lVar3,iVar1,0xffffffff,0xff800000);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e7700


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayDeathAnim
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  
  pUVar2 = this->_animator;
  this->_state = 1;
  if (*(int *)&(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo);
  }
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool
              (pUVar2,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields
                      ->IS_ALIVE_ANIM_HASH,false);
    pUVar2 = this->_animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      iVar1 = World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->
              DEATH_ANIM;
      if (DAT_184bf091e == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                      iVar1,0);
        DAT_184bf091e = '\x01';
      }
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar2);
        }
        if (_DAT_184bf0a38 == (code *)0x0) {
          _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
        }
                                                (*_DAT_184bf0a38)(lVar3,iVar1,0xffffffff,0xff800000);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e7420


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayAttackAnim
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *pWVar2;
  UnityEngine_Animator_o *pUVar3;
  longlong *plVar4;
  longlong lVar5;
  code *pcVar6;
  int iVar7;
  Il2CppObject *pIVar8;
  undefined8 *puVar9;
  System_String_o *name;
  ushort uVar10;
  int iVar11;
  
  if (this->_EnemyArchetype_k__BackingField == 0) {
code_r0x0001805e76c7:
    World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim(__this);
    return;
  }
  pWVar2 = this->_enemyAttackStateData;
  if (pWVar2 != (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *)0x0) {
    iVar1 = this->_EnemyArchetype_k__BackingField;
    if (DAT_184bddcdc == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                   );
      DAT_184bddcdc = '\x01';
    }
    pIVar8 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                       ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                        (pWVar2->fields)._enemyArchetypeToAnimationStatePlayInfoOverrides,iVar1,
                        (Il2CppObject *)(pWVar2->fields)._defaultAnimationStatePlayInfo,
                        _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                       );
    if (pIVar8 != (Il2CppObject *)0x0) {
      if (*(char *)&pIVar8[1].klass == '\0') goto code_r0x0001805e76c7;
      pWVar2 = this->_enemyAttackStateData;
      if (pWVar2 != (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *)0x0) {
        iVar1 = this->_EnemyArchetype_k__BackingField;
        if (DAT_184bddcdc == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                       );
          DAT_184bddcdc = '\x01';
        }
        pIVar8 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                           ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                            (pWVar2->fields)._enemyArchetypeToAnimationStatePlayInfoOverrides,iVar1,
                            (Il2CppObject *)(pWVar2->fields)._defaultAnimationStatePlayInfo,
                            _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                           );
        pUVar3 = this->_animator;
        this->_state = 2;
        if (*(int *)&(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo);
        }
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetBool
                    (pUVar3,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->
                            static_fields->IS_ALIVE_ANIM_HASH,true);
          pUVar3 = this->_animator;
          if ((pUVar3 != (UnityEngine_Animator_o *)0x0) &&
             (UnityEngine_Animator__Play
                        (pUVar3,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->
                                static_fields->IDLE_ANIM),
             pIVar8 != (Il2CppObject *)0x0)) {
            iVar11 = 0;
            while (plVar4 = (longlong *)pIVar8[1].monitor, plVar4 != (longlong *)0x0) {
              lVar5 = *plVar4;
              if (*(ushort *)(lVar5 + 0x12e) != 0) {
                uVar10 = 0;
                do {
                  if (*(System_Collections_Generic_IReadOnlyCollection_string__c **)
                       (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                      System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo) {
                    puVar9 = (undefined8 *)
                             ((longlong)
                              *(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) *
                              0x10 + 0x138 + lVar5);
                    goto code_r0x0001805e75f6;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < *(ushort *)(lVar5 + 0x12e));
              }
              puVar9 = (undefined8 *)
                       FUN_18044cf50(plVar4,
                                     System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo
                                     ,0);
code_r0x0001805e75f6:
              iVar7 = (*(code *)*puVar9)(plVar4,puVar9[1]);
              if (iVar7 <= iVar11) {
                return;
              }
              plVar4 = (longlong *)pIVar8[1].monitor;
              if (plVar4 == (longlong *)0x0) break;
              lVar5 = *plVar4;
              if (*(ushort *)(lVar5 + 0x12e) != 0) {
                uVar10 = 0;
                do {
                  if (*(System_Collections_Generic_IReadOnlyList_string__c **)
                       (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                      System_Collections_Generic_IReadOnlyList<string>_TypeInfo) {
                    puVar9 = (undefined8 *)
                             ((longlong)
                              *(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) *
                              0x10 + 0x138 + lVar5);
                    goto code_r0x0001805e7662;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < *(ushort *)(lVar5 + 0x12e));
              }
              puVar9 = (undefined8 *)
                       FUN_18044cf50(plVar4,
                                     System_Collections_Generic_IReadOnlyList<string>_TypeInfo,0);
code_r0x0001805e7662:
              name = (System_String_o *)(*(code *)*puVar9)(plVar4,iVar11,puVar9[1]);
              pUVar3 = this->_animator;
              if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
              UnityEngine_Animator__SetBool(pUVar3,name,true);
              iVar11 = iVar11 + 1;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e7bb0


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__StartTrackingMouseMovement
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  this->Invulnerable = true;
  return;
}


// RVA 0x5e7bc0


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__TrackMouseMovement
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_InputSystem_Mouse_o *pUVar4;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  code *pcVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pUVar4 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar4 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar4->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar6 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_position(aUStack_58,pUVar7);
      if ((pUVar8->fields).x <= UVar6.fields.x) {
        fVar9 = 1.0;
      }
      else {
        fVar9 = -1.0;
      }
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_localScale(aUStack_58,pUVar7);
        fVar1 = (pUVar8->fields).x;
        fVar2 = (pUVar8->fields).y;
        fVar3 = (pUVar8->fields).z;
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          aUStack_58[0].fields.x = ABS(fVar1) * fVar9;
          aUStack_58[0].fields.y = fVar2;
          aUStack_58[0].fields.z = fVar3;
          UnityEngine_Transform__set_localScale(pUVar7,aUStack_58);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e7d20


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__TryTriggerRandomAttack
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Evolutions_Abilities_Attacks_EAttackAnimationType_array *pWVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  longlong lVar8;
  code *pcVar9;
  longlong *plVar10;
  ushort uVar20;
  ushort uVar21;
  char cVar11;
  bool bVar12;
  uint uVar13;
  uint32_t uVar14;
  int32_t iVar15;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *pSVar16;
  VirtualInvokeData *pVVar17;
  undefined8 *puVar18;
  System_String_o *pSVar19;
  uint32_t attackAnimationType;
  float fVar22;
  System_Nullable_EAttackAnimationType__Fields SStackX_8;
  uint32_t uStackX_18;
  longlong *plStackX_20;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *apWStack_48 [2];
  undefined8 uStack_38;
  longlong **pplStack_30;
  
  SStackX_8 = (System_Nullable_EAttackAnimationType__Fields)__this;
  if (cRam0000000184bddce9 == '\0') {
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
    il2cpp_init_metadata(&Method_System_Nullable<EAttackAnimationType>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<EAttackAnimationType>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<EAttackAnimationType>_get_Value__);
    il2cpp_init_metadata();
    cRam0000000184bddce9 = '\x01';
  }
  plStackX_20 = (longlong *)0x0;
  apWStack_48[0] = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
  fVar22 = UnityEngine_Time__get_unscaledTime();
  if (fVar22 < this->_minTimeBetweenAttackAnimations +
               this->_timeLastTriggeredAttackAnimation) {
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
    if ((uint)pWVar3->max_length <= uVar13) goto code_r0x0001805e820b;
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
code_r0x0001805e820b:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        attackAnimationType = pWVar3->m_Items[(longlong)(int)uVar13 + 1];
        uStackX_18 = attackAnimationType;
      }
      else {
        if (uVar2 == 0) goto code_r0x0001805e820b;
        attackAnimationType = pWVar3->m_Items[0];
        uStackX_18 = attackAnimationType;
      }
    }
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt__ToAttackAnimationParam
              (attackAnimationType);
    pSVar4 = this->_potentialSpecialAttackTypeParamsToPlay;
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
        pSVar6 = pSVar16->klass;
        uVar21._0_1_ = (pSVar6->_2).rank;
        uVar21._1_1_ = (pSVar6->_2).minimumAlignment;
        if (uVar21 != 0) {
          pIVar7 = (pSVar6->_1).interfaceOffsets;
          uVar20 = 0;
          do {
            if (pIVar7[uVar20].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
               ) {
              pVVar17 = pSVar6->vtable + pIVar7[uVar20].offset;
              goto code_r0x0001805e7fc6;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar21);
        }
        pVVar17 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar16,
                                System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                                ,0);
code_r0x0001805e7fc6:
        plStackX_20 = (longlong *)(*pVVar17->methodPtr)(pSVar16,pVVar17->method);
        uStack_38 = 0;
        pplStack_30 = &plStackX_20;
        while (plStackX_20 != (longlong *)0x0) {
          cVar11 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          plVar10 = plStackX_20;
          if (cVar11 == '\0') {
            FUN_1805a2aa0(&pplStack_30);
            SStackX_8.hasValue = false;
            SStackX_8._1_3_ = 0;
            SStackX_8.value = 0;
            System_Nullable<EventToken>___ctor
                      ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,attackAnimationType,
                       _Method_System_Nullable<EAttackAnimationType>__ctor__);
            this->_lastTriggeredAttackAnimation.fields = SStackX_8;
            fVar22 = UnityEngine_Time__get_unscaledTime();
            this->_timeLastTriggeredAttackAnimation = fVar22;
            return;
          }
          if (plStackX_20 == (longlong *)0x0) goto code_r0x0001805e81fa;
          lVar8 = *plStackX_20;
          if (*(ushort *)(lVar8 + 0x12e) != 0) {
            uVar21 = 0;
            do {
              if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAttackAbilityId__int___c **
                   )(*(longlong *)(lVar8 + 0xb0) + (ulonglong)uVar21 * 0x10) ==
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 ) {
                puVar18 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar8 + 0xb0) + 8 + (ulonglong)uVar21 * 0x10) *
                           0x10 + 0x138 + lVar8);
                goto code_r0x0001805e8076;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < *(ushort *)(lVar8 + 0x12e));
          }
          puVar18 = (undefined8 *)
                    FUN_18044cf50(plStackX_20,
                                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                                  ,0);
code_r0x0001805e8076:
          iVar15 = (*(code *)*puVar18)(plVar10,puVar18[1]);
          bVar12 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetEvolutionAttackAbility
                             (__this_00,iVar15,apWStack_48);
          if (bVar12) {
            if (apWStack_48[0] ==
                (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
            goto code_r0x0001805e81f5;
            uVar14 = FUN_180003600(7,
                                   World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                  );
            if (uVar14 == attackAnimationType) {
              if (apWStack_48[0] ==
                  (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
              goto code_r0x0001805e81f0;
              pSVar19 = (System_String_o *)FUN_180003600(8);
              bVar12 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                                 (pSVar19);
              if (!bVar12) {
                if (apWStack_48[0] ==
                    (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
                goto code_r0x0001805e81eb;
                pSVar19 = (System_String_o *)FUN_180003600(8);
                iVar15 = UnityEngine_Animator__StringToHash(pSVar19);
                pSVar4 = this->_potentialSpecialAttackTypeParamsToPlay;
                if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0)
                goto code_r0x0001805e81e5;
                FUN_180003690(pSVar4,iVar15,_Method_System_Collections_Generic_List<int>_Add__);
              }
            }
          }
        }
        goto code_r0x0001805e81ff;
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001805e81e5:
  FUN_18044fdc0();
code_r0x0001805e81eb:
  FUN_18044fdc0();
code_r0x0001805e81f0:
  FUN_18044fdc0();
code_r0x0001805e81f5:
  FUN_18044fdc0();
code_r0x0001805e81fa:
  FUN_18044fdc0();
code_r0x0001805e81ff:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}


// RVA 0x5e84f0


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas___ctor
               (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this,MethodInfo *method)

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


// RVA 0x5e8420


void World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Alive);
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->IS_ALIVE_ANIM_HASH
       = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Idle);
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->IDLE_ANIM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Death);
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->DEATH_ANIM = iVar1
  ;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_PrimaryAttack);
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->
  PRIMARY_ATTACK_ANIM_STATE_HASH = iVar1;
  return;
}


