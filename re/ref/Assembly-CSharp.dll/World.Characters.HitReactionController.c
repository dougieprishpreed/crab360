// RVA 0x6eaf10


void World_Characters_HitReactionController__Awake
               (World_Characters_HitReactionController_o *__this,MethodInfo *method)

{
  World_Characters_HitReactionController_HitDirectionToAnimatorMappings_o *__this_00;
  System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *pSVar1;
  code *pcVar2;
  int32_t key;
  bool bVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  MethodInfo *method_00;
  UnityEngine_Vector3_Fields UStack_c8;
  undefined1 auStack_b8 [16];
  _union_14 _Stack_a8;
  char *pcStack_a0;
  Il2CppClass *pIStack_98;
  UnityEngine_Component_o *pUStack_90;
  Il2CppType **ppIStack_88;
  _union_14 _Stack_78;
  char *pcStack_70;
  Il2CppClass *pIStack_68;
  UnityEngine_Component_o *pUStack_60;
  Il2CppType **ppIStack_58;
  UnityEngine_Vector3_o UStack_50;
  UnityEngine_Vector3_o aUStack_40 [2];
  
  if (cRam0000000184bde7fd == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>_set_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EHitDirection__Animator>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EHitDirection__Animator>_get_Value__
                 );
    cRam0000000184bde7fd = '\x01';
  }
  _Stack_a8.genericMethod = (void *)0x0;
  pcStack_a0 = (char *)0x0;
  pIStack_98 = (Il2CppClass *)0x0;
  pUStack_90 = (UnityEngine_Component_o *)0x0;
  ppIStack_88 = (Il2CppType **)0x0;
  __this_00 = this->_hitDirectionToAnimatorMappings;
  if (__this_00 == (World_Characters_HitReactionController_HitDirectionToAnimatorMappings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&_Stack_78,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_GetEnumerator__)
  ;
  _Stack_a8 = _Stack_78;
  pcStack_a0 = pcStack_70;
  pIStack_98 = pIStack_68;
  pUStack_90 = pUStack_60;
  ppIStack_88 = ppIStack_58;
  while( true ) {
    bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       &_Stack_a8,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_MoveNext__
                      );
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)&_Stack_a8,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_Dispose__
                 ,method_00);
      return;
    }
    if (pUStack_90 == (UnityEngine_Component_o *)0x0) goto code_r0x0001806eb11b;
    key = (int32_t)pIStack_98;
    __this_01 = UnityEngine_Component__get_transform(pUStack_90);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
    pSVar1 = this->_originalScales;
    pUVar4 = UnityEngine_Transform__get_localScale(&UStack_50,__this_01);
    if (pSVar1 == (System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *)0x0) {
code_r0x0001806eb111:
      FUN_18044fdc0();
      break;
    }
    UStack_c8.x = (pUVar4->fields).x;
    UStack_c8.y = (pUVar4->fields).y;
    UStack_c8.z = (pUVar4->fields).z;
    System_Collections_Generic_Dictionary<Int32Enum__Vector3>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
               (UnityEngine_Vector3_o *)&UStack_c8,
               _Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>_set_Item__);
    pSVar1 = this->_originalPositions;
    pUVar4 = UnityEngine_Transform__get_localPosition(aUStack_40,__this_01);
    if (pSVar1 == (System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001806eb111;
    }
    auStack_b8._0_8_ = *(undefined8 *)&pUVar4->fields;
    auStack_b8._8_4_ = (pUVar4->fields).z;
    method_00 = (MethodInfo *)auStack_b8;
    System_Collections_Generic_Dictionary<Int32Enum__Vector3>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
               (UnityEngine_Vector3_o *)method_00,
               _Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>_set_Item__);
  }
  FUN_18044fdc0();
code_r0x0001806eb11b:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x6eb410


void World_Characters_HitReactionController__OnEnable
               (World_Characters_HitReactionController_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  MoreMountains_TopDownEngine_Health_o *pMVar7;
  UnityEngine_GameObject_o *obj;
  ulonglong uVar8;
  bool bVar9;
  
  pIVar6 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pMVar7 = (MoreMountains_TopDownEngine_Health_o *)
             FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar6);
    ppMVar1 = &this->_ownerHealth;
    this->_ownerHealth = pMVar7;
    if (_DAT_184bfa5b8 != 0) {
      uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
        LOCK();
        bVar9 = uVar3 == *puVar2;
        if (bVar9) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar9);
    }
    return;
  }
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
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar4 = (obj->fields).super.m_CachedPtr;
  if (lVar4 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
  }
  if (_DAT_184bf3140 == (code *)0x0) {
    _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
  }
                                          (*_DAT_184bf3140)(lVar4,0);
  return;
}


// RVA 0x6eb2b0


void World_Characters_HitReactionController__OnDisable
               (World_Characters_HitReactionController_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  
  pMVar1 = this->_ownerHealth;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_ownerHealth;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnTookHit;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar1->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnTookHit = pMVar5;
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnTookHit,pMVar5);
  }
  this->_ownerHealth = (MoreMountains_TopDownEngine_Health_o *)0x0;
  func_0x00018044ee10(&this->_ownerHealth,0);
  this->_hasSetLocalPositionScaleOffsets = false;
  return;
}


// RVA 0x6eb590


void World_Characters_HitReactionController__OnTookHit
               (World_Characters_HitReactionController_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Object_o *x;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  uint hitDirection;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStackX_20;
  float fStackX_24;
  World_Characters_IAttackableEntity_o *pWStack_68;
  UnityEngine_Vector3_o aUStack_60 [7];
  
  pWStack_68 = (World_Characters_IAttackableEntity_o *)0x0;
  bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (bVar5) {
    x = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
    bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if ((!bVar5) && (0.0 < (hitResponseInfo->fields).ActualDamageTaken)) {
      if ((x != (UnityEngine_Object_o *)0x0) &&
         (pUVar6 = UnityEngine_GameObject__get_transform
                             ((UnityEngine_GameObject_o *)x),
         pUVar6 != (UnityEngine_Transform_o *)0x0)) {
        UnityEngine_Transform__get_position(aUStack_60,pUVar6);
        bVar5 = GameObjectExtensions__TryGetIAttackableEntity
                          ((UnityEngine_GameObject_o *)x,&pWStack_68);
        if (!bVar5) {
          return;
        }
        if ((pWStack_68 != (World_Characters_IAttackableEntity_o *)0x0) &&
           (pUVar6 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
           pUVar6 != (UnityEngine_Transform_o *)0x0)) {
          pUVar7 = UnityEngine_Transform__get_position(aUStack_60,pUVar6);
          fVar10 = (pUVar7->fields).x;
          fVar1 = (pUVar7->fields).y;
          uVar4._0_4_ = (pUVar7->fields).x;
          uVar4._4_4_ = (pUVar7->fields).y;
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = UnityEngine_Transform__get_position(aUStack_60,pUVar6);
            fVar9 = (pUVar7->fields).x;
            fVar2 = (pUVar7->fields).y;
            fVar8 = (float)FUN_1805a3020(uVar4);
            if (fVar8 < this->_minDistanceNeededToTriggerAttack) {
              return;
            }
            fStackX_20 = fVar10 - fVar9;
            fStackX_24 = fVar1 - fVar2;
            FUN_1805f1f90(&fStackX_20);
            fVar1 = fStackX_24;
            fVar10 = fStackX_20;
            fVar9 = MoreMountains_TopDownEngine_Health__EvaluateDamageIntensity
                              ((hitResponseInfo->fields).ActualDamageTaken);
            if (fVar10 <= -this->_minNormalizedAngleToRegisterDirection) {
              hitDirection = 2;
            }
            else {
              hitDirection = 0;
              if (this->_minNormalizedAngleToRegisterDirection <= fVar10) {
                hitDirection = 1;
              }
            }
            if (fVar1 <= -this->_minNormalizedAngleToRegisterDirection) {
              hitDirection = hitDirection | 4;
            }
            else if (this->_minNormalizedAngleToRegisterDirection <= fVar1) {
              hitDirection = hitDirection | 8;
            }
            if (hitDirection == 0) {
              return;
            }
            __this_00 = this->_damageIntensityToSizeCurve;
            if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
              fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar9);
              World_Characters_HitReactionController__DoPlayHitReaction
                        (__this,hitDirection,fVar10);
              return;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6eb2a0


void World_Characters_HitReactionController__Initialize
               (World_Characters_HitReactionController_o *__this,float scaleMultiplier,
               MethodInfo *method)

{
  this->_offsetScaleMultiplier = scaleMultiplier;
  this->_hasSetLocalPositionScaleOffsets = false;
  return;
}


// RVA 0x6eb850


void World_Characters_HitReactionController__PlayHitReaction
               (World_Characters_HitReactionController_o *__this,int32_t hitDirection,
               float intensityOfAttack,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  float size;
  
  if (hitDirection != 0) {
    __this_00 = this->_damageIntensityToSizeCurve;
    if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    size = UnityEngine_AnimationCurve__Evaluate(__this_00,intensityOfAttack);
    if (hitDirection == 0xf) {
      World_Characters_HitReactionController__DoPlayHitReaction(__this,4,size);
      World_Characters_HitReactionController__DoPlayHitReaction(__this,8,size);
      World_Characters_HitReactionController__DoPlayHitReaction(__this,1,size);
      World_Characters_HitReactionController__DoPlayHitReaction(__this,2,size);
      World_Characters_HitReactionController__DoPlayHitReaction(__this,5,size);
      World_Characters_HitReactionController__DoPlayHitReaction(__this,6,size);
      World_Characters_HitReactionController__DoPlayHitReaction(__this,9,size);
      hitDirection = 10;
    }
    World_Characters_HitReactionController__DoPlayHitReaction
              (__this,hitDirection,size);
  }
  return;
}


// RVA 0x6eb130


void World_Characters_HitReactionController__DoPlayHitReaction
               (World_Characters_HitReactionController_o *__this,int32_t hitDirection,float size,
               MethodInfo *method)

{
  World_Characters_HitReactionController_HitDirectionToAnimatorMappings_o *__this_00;
  System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *__this_01;
  code *pcVar1;
  UnityEngine_Component_o *__this_02;
  bool bVar2;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Component_o *pUStackX_8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (cRam0000000184bde801 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>_get_Item__);
    il2cpp_init_metadata(&World_Characters_HitReactionController_TypeInfo);
    cRam0000000184bde801 = '\x01';
  }
  __this_00 = this->_hitDirectionToAnimatorMappings;
  pUStackX_8 = (UnityEngine_Component_o *)0x0;
  if (__this_00 != (World_Characters_HitReactionController_HitDirectionToAnimatorMappings_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       hitDirection,(Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_TryGetValue__
                      );
    if (!bVar2) {
      return;
    }
    World_Characters_HitReactionController__TryRefreshPositions(__this);
    if (pUStackX_8 != (UnityEngine_Component_o *)0x0) {
      __this_03 = UnityEngine_Component__get_transform(pUStackX_8);
      __this_01 = this->_originalScales;
      if (__this_01 != (System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__get_Item
                  (aUStack_28,(System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                   hitDirection,
                   _Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>_get_Item__)
        ;
        if (__this_03 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.x = aUStack_28[0].fields.x * size;
          aUStack_28[0].fields.y = aUStack_28[0].fields.y * size;
          aUStack_28[0].fields.z = aUStack_28[0].fields.z * size;
          UnityEngine_Transform__set_localScale(__this_03,aUStack_28);
          __this_02 = pUStackX_8;
          if (*(int *)&(World_Characters_HitReactionController_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Characters_HitReactionController_TypeInfo);
          }
          if (__this_02 != (UnityEngine_Component_o *)0x0) {
            UnityEngine_Animator__SetTrigger
                      ((UnityEngine_Animator_o *)__this_02,
                       World_Characters_HitReactionController_TypeInfo->static_fields->HIT_ANIM_HASH
                       );
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eb940


void World_Characters_HitReactionController__TryRefreshPositions
               (World_Characters_HitReactionController_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Characters_HitReactionController_HitDirectionToAnimatorMappings_o *__this_00;
  System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *__this_01;
  code *pcVar2;
  int32_t key;
  bool bVar3;
  UnityEngine_Transform_o *__this_02;
  MethodInfo *method_00;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  undefined8 uStack_98;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_90;
  undefined1 auStack_88 [8];
  void *pvStack_80;
  Il2CppObject *pIStack_78;
  UnityEngine_Component_o *pUStack_70;
  undefined8 uStack_68;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  UnityEngine_Component_o *pUStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  if (cRam0000000184bde802 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EHitDirection__Animator>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EHitDirection__Animator>_get_Value__
                 );
    cRam0000000184bde802 = '\x01';
  }
  auStack_88 = (undefined1  [8])0x0;
  pvStack_80 = (void *)0x0;
  pIStack_78 = (Il2CppObject *)0x0;
  pUStack_70 = (UnityEngine_Component_o *)0x0;
  uStack_68._0_4_ = 0;
  uStack_68._4_4_ = 0;
  if (this->_hasSetLocalPositionScaleOffsets == false) {
    __this_00 = this->_hitDirectionToAnimatorMappings;
    if (__this_00 == (World_Characters_HitReactionController_HitDirectionToAnimatorMappings_o *)0x0)
    {
      FUN_18044fdc0();
code_r0x0001806ebb23:
      FUN_18044fdc0();
code_r0x0001806ebb29:
      FUN_18044fdc0();
code_r0x0001806ebb2e:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<EHitDirection__Animator>_GetEnumerator__
              );
    auStack_88 = (undefined1  [8])auStack_58._0_8_;
    pvStack_80 = (void *)auStack_58._8_8_;
    pIStack_78 = pIStack_48;
    pUStack_70 = pUStack_40;
    uStack_68._0_4_ = iStack_38;
    uStack_68._4_4_ = uStack_34;
    uStack_98 = 0;
    pSStack_90 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_88;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_88,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_MoveNext__
                        );
      if (!bVar3) break;
      if (pUStack_70 == (UnityEngine_Component_o *)0x0) goto code_r0x0001806ebb2e;
      key = (int32_t)pIStack_78;
      __this_02 = UnityEngine_Component__get_transform(pUStack_70);
      __this_01 = this->_originalPositions;
      if (__this_01 == (System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *)0x0)
      goto code_r0x0001806ebb29;
      System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__get_Item
                (&UStack_b8,(System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,
                 _Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>_get_Item__);
      fVar1 = this->_offsetScaleMultiplier;
      if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806ebb23;
      method_00 = (MethodInfo *)0x0;
      UStack_a8.fields.x = UStack_b8.fields.x * fVar1;
      UStack_a8.fields.y = UStack_b8.fields.y * fVar1;
      UStack_a8.fields.z = UStack_b8.fields.z * fVar1;
      UnityEngine_Transform__set_localPosition(__this_02,&UStack_a8);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_88,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EHitDirection__Animator>_Dispose__
               ,method_00);
    this->_hasSetLocalPositionScaleOffsets = true;
  }
  return;
}


// RVA 0x6ebb90


void World_Characters_HitReactionController___ctor
               (World_Characters_HitReactionController_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *pSVar2;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.3,1.0,1.5);
  this->_damageIntensityToSizeCurve = pUVar1;
  func_0x00018044ee10(&this->_damageIntensityToSizeCurve,pUVar1);
  this->_minDistanceNeededToTriggerAttack = 0.2;
  this->_minNormalizedAngleToRegisterDirection = 0.3;
  pSVar2 = (System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<EHitDirection__Vector3>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
             _Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>__ctor__);
  this->_originalPositions = pSVar2;
  func_0x00018044ee10(&this->_originalPositions,pSVar2);
  pSVar2 = (System_Collections_Generic_Dictionary_EHitDirection__Vector3__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<EHitDirection__Vector3>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
             _Method_System_Collections_Generic_Dictionary<EHitDirection__Vector3>__ctor__);
  this->_originalScales = pSVar2;
  func_0x00018044ee10(&this->_originalScales,pSVar2);
  return;
}


// RVA 0x6ebb40


void World_Characters_HitReactionController___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_OnHit);
  World_Characters_HitReactionController_TypeInfo->static_fields->HIT_ANIM_HASH = iVar1;
  return;
}


