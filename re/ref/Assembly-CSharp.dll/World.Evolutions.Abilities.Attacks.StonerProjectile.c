// RVA 0x6aa7a0


void World_Evolutions_Abilities_Attacks_StonerProjectile__DoInitialize
               (World_Evolutions_Abilities_Attacks_StonerProjectile_o *__this,
               World_Characters_IAttackableEntity_o *owner,UnityEngine_Vector2_o spawnPosition,
               UnityEngine_Vector2_o direction,System_Nullable_Vector2__o *damage,float sizeModifier
               ,float maxDistance,MethodInfo *method)

{
  SpawningPoolManager_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_02;
  UnityEngine_Rigidbody2D_o *__this_03;
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_o endPosition;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector2_Fields *pUVar5;
  General_DynamicBezierCurve_o *pGVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined1 *unaff_XMM7_Qb;
  float fVar10;
  float fStackX_c;
  UnityEngine_Vector2_Fields UStack_78;
  UnityEngine_Vector2_Fields UStack_70;
  UnityEngine_Vector2_Fields UStack_68;
  ulonglong uStack_60;
  UnityEngine_Vector2_Fields UStack_58;
  ulonglong uStack_50;
  undefined1 *puStack_30;
  
  UStack_78 = direction.fields;
  UStack_70 = spawnPosition.fields;
  puStack_30 = unaff_XMM7_Qb;
  World_Evolutions_Abilities_Attacks_StonerProjectile__ReturnDiveAttackAreaPrefabInstanceToPool
            (__this);
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  pGVar6 = this->_splinePrefab;
  __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8);
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_68,pUVar4);
    UStack_68 = *pUVar5;
    uStack_60 = CONCAT44(uStack_60._4_4_,pUVar5[1].x);
    UStack_58.x = 0.0;
    UStack_58.y = 0.0;
    uStack_50 = 0;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)&UStack_58,(UnityEngine_Vector3_o *)&UStack_68,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_00 != (SpawningPoolManager_o *)0x0) {
      UStack_68 = UStack_58;
      uStack_60 = uStack_50;
      pGVar6 = (General_DynamicBezierCurve_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this_00,(Il2CppObject *)pGVar6,(UnityEngine_Transform_o *)0x0,
                          (System_Nullable_Vector3__o *)&UStack_68,
                          _Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__);
      this->_splineInstance = pGVar6;
      func_0x00018044ee10(&this->_splineInstance,pGVar6);
      uVar7 = FUN_1805f2170(&UStack_78,0);
      fStackX_c = (float)((ulonglong)uVar7 >> 0x20);
      fVar10 = (float)uVar7 * maxDistance;
      fVar8 = fVar10 + spawnPosition.fields.x;
      fVar9 = fStackX_c * maxDistance + UStack_70.y;
      pGVar6 = this->_splineInstance;
      this->_landingPos.fields.x = fVar8;
      this->_landingPos.fields.y = fVar9;
      if (pGVar6 != (General_DynamicBezierCurve_o *)0x0) {
        endPosition.fields.y = fVar9;
        endPosition.fields.x = fVar8;
        General_DynamicBezierCurve__SetSpline
                  (pGVar6,spawnPosition,endPosition,this->_xControlPointNormalizedPos,
                   this->_heightOffsetAtApexOfSpline);
        fVar8 = 1.0;
        if (fVar10 < 0.0) {
          fVar8 = -1.0;
        }
        pUVar4 = this->_stoneVisualsRoot;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          UStack_68.y = 1.0;
          UStack_68.x = fVar8;
          uStack_60 = CONCAT44(uStack_60._4_4_,0x3f800000);
          UnityEngine_Transform__set_localScale
                    (pUVar4,(UnityEngine_Vector3_o *)&UStack_68);
          fVar8 = this->super._projectileSpeed;
          __this_01 = (UnityEngine_Behaviour_o *)this->super._collider;
          this->_timeFallenSoFar = 0.0;
          this->_timeToLand = maxDistance / fVar8;
          if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(__this_01,false);
            __this_02 = this->super._damageOnTouch;
            this->_hasEnabledDamageArea = false;
            if (__this_02 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)__this_02,false);
              pUVar4 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                UStack_68 = this->_landingPos.fields;
                uStack_60 = uStack_60 & 0xffffffff00000000;
                UnityEngine_Transform__set_position
                          (pUVar4,(UnityEngine_Vector3_o *)&UStack_68);
                __this_03 = this->super._rigidbody;
                if (__this_03 != (UnityEngine_Rigidbody2D_o *)0x0) {
                  UnityEngine_Rigidbody2D__MovePosition
                            (__this_03,(UnityEngine_Vector2_o)this->_landingPos.fields);
                  pUVar1 = this->_warningSprite;
                  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
                    UnityEngine_Renderer__set_enabled
                              ((UnityEngine_Renderer_o *)pUVar1,true);
                    pUVar1 = this->_damageAreaEnabledSprite;
                    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
                      if (DAT_184bf2026 == '\0') {
                        puStack_30 = (undefined1 *)0x183452a95;
                        il2cpp_init_metadata(&
                                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__
                                      ,0,0);
                        DAT_184bf2026 = '\x01';
                      }
                      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
                        lVar3 = (pUVar1->fields).super.super.super.m_CachedPtr;
                        if (lVar3 == 0) {
                          puStack_30 = &LAB_183452ab9;
                          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                    ((Il2CppObject *)pUVar1);
                        }
                        if (_DAT_184bf20a8 == (code *)0x0) {
                          puStack_30 = (undefined1 *)0x183452ad1;
                          _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
                        }
                                                                (*_DAT_184bf20a8)(lVar3,0);
                        return;
                      }
                      puStack_30 = (undefined1 *)0x183452af6;
                      /*NullRef*/ THROW();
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
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6aac70


void World_Evolutions_Abilities_Attacks_StonerProjectile__ReturnDiveAttackAreaPrefabInstanceToPool
               (World_Evolutions_Abilities_Attacks_StonerProjectile_o *__this,MethodInfo *method)

{
  General_DynamicBezierCurve_o *x;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  x = this->_splineInstance;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8) == (SpawningPoolManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    func_0x00018044ee10(&this->_splineInstance,0);
  }
  return;
}


// RVA 0x6aaae0


void World_Evolutions_Abilities_Attacks_StonerProjectile__FixedUpdate
               (World_Evolutions_Abilities_Attacks_StonerProjectile_o *__this,MethodInfo *method)

{
  General_DynamicBezierCurve_o *pGVar1;
  BezierSolution_BezierSpline_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_03;
  UnityEngine_SpriteRenderer_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->super._isMoving == false) {
    return;
  }
  fVar5 = UnityEngine_Time__get_fixedDeltaTime();
  pGVar1 = this->_splineInstance;
  fVar5 = fVar5 + this->_timeFallenSoFar;
  this->_timeFallenSoFar = fVar5;
  fVar5 = fVar5 / this->_timeToLand;
  if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
     (__this_00 = (pGVar1->fields)._spline, __this_00 != (BezierSolution_BezierSpline_o *)0x0)) {
    pUVar4 = BezierSolution_BezierSpline__GetPoint(aUStack_28,__this_00,fVar5);
    __this_01 = this->_stoneVisualsRoot;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UStack_38.fields.x = (pUVar4->fields).x;
      UStack_38.fields.y = (pUVar4->fields).y;
      UStack_38.fields.z = 0.0;
      UnityEngine_Transform__set_position(__this_01,&UStack_38);
      if ((this->_hasEnabledDamageArea != false) ||
         (fVar5 < this->_normalizedProgressToEnableDamageArea)) {
        if (this->super._isMoving == false) {
          return;
        }
        if (this->_hasEnabledDamageArea == false) {
          return;
        }
        if (fVar5 < 1.0) {
          return;
        }
        World_Evolutions_Abilities_Attacks_StonerProjectile__TriggerSoundwave
                  (__this);
                                                (*(__this->klass->vtable)._16_TriggerImpact.methodPtr)
                  (__this,(__this->klass->vtable)._16_TriggerImpact.method);
        return;
      }
      __this_02 = (UnityEngine_Behaviour_o *)this->super._collider;
      if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_02,true);
        __this_03 = this->super._damageOnTouch;
        this->_hasEnabledDamageArea = true;
        if (__this_03 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)__this_03,true);
          pUVar2 = this->_warningSprite;
          if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
            UnityEngine_Renderer__set_enabled
                      ((UnityEngine_Renderer_o *)pUVar2,false);
            pUVar2 = this->_damageAreaEnabledSprite;
            if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
              UnityEngine_Renderer__set_enabled
                        ((UnityEngine_Renderer_o *)pUVar2,true);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6aad70


void World_Evolutions_Abilities_Attacks_StonerProjectile__TriggerSoundwave
               (World_Evolutions_Abilities_Attacks_StonerProjectile_o *__this,MethodInfo *method)

{
  float noiseLevel;
  UnityEngine_Transform_o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this_02;
  code *pcVar1;
  UnityEngine_Vector2Int_Fields value;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  UnityEngine_Vector2Int_Fields *pUVar5;
  World_MapGeneration_GridCellId_o gridCell;
  UnityEngine_GameObject_o *__this_03;
  World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *owner;
  UnityEngine_Vector2Int_Fields UStack_58;
  int32_t iStack_50;
  UnityEngine_Vector2Int_Fields UStack_48;
  undefined4 uStack_40;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar2) {
    return;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = this->_stoneVisualsRoot;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8);
    pUVar5 = (UnityEngine_Vector2Int_Fields *)
             UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_48,__this_00);
    if (__this_01 != (World_MapGeneration_MapGenerator_o *)0x0) {
      UStack_58 = *pUVar5;
      value = *pUVar5;
      iStack_50 = pUVar5[1].m_X;
      gridCell = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                           (__this_01,(UnityEngine_Vector3_o *)&UStack_58);
      iVar3 = World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                        (__this_01,gridCell);
      if (iVar3 == 2) {
        if (((this->super._AttackableEntityOwner_k__BackingField ==
              (World_Characters_IAttackableEntity_o *)0x0) ||
            (lVar4 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar4 == 0)) ||
           (__this_03 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
           __this_03 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1806ab01a;
        owner = (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (__this_03,_Method_UnityEngine_GameObject_GetComponent<SoundWaveEmitter>__
                          );
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)owner,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          lVar4 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          noiseLevel = this->_soundWaveNoiseEmissionLevel;
          __this_02 = (World_Characters_Enemies_Sandshark_SoundWaveManager_o *)
                      **(undefined8 **)(lVar4 + 0xb8);
          UStack_58.m_X = 0;
          UStack_58.m_Y = 0;
          iStack_50 = 0;
          System_Nullable<GridCellId>___ctor
                    ((System_Nullable_Vector2Int__o *)&UStack_58,(UnityEngine_Vector2Int_o)value,
                     _Method_System_Nullable<Vector2>__ctor__);
          if (__this_02 == (World_Characters_Enemies_Sandshark_SoundWaveManager_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          UStack_48 = UStack_58;
          uStack_40 = iStack_50;
          World_Characters_Enemies_Sandshark_SoundWaveManager__CreateSoundWaveEmission
                    (__this_02,owner,noiseLevel,(System_Nullable_Vector2__o *)&UStack_48);
        }
      }
      return;
    }
  }
DAT_1806ab01a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6aac50


void World_Evolutions_Abilities_Attacks_StonerProjectile__OnReturnedBackToSpawningPool
               (World_Evolutions_Abilities_Attacks_StonerProjectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  Helpers_Events_Event_Health__o *__this_00;
  Helpers_Events_Event_AEICProjectile__o *__this_01;
  code *pcVar3;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_Fields UStack_18;
  
  World_Evolutions_Abilities_Attacks_StonerProjectile__ReturnDiveAttackAreaPrefabInstanceToPool
            (__this);
  pMVar1 = this->super._damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar1,false);
    pMVar1 = this->super._damageOnTouch;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_18.x = (pUVar2->oneVector).fields.x;
        UStack_18.y = (pUVar2->oneVector).fields.y;
        UStack_18.z = (pUVar2->oneVector).fields.z;
        UnityEngine_Transform__set_localScale
                  (__this_02,(UnityEngine_Vector3_o *)&UStack_18);
        __this_00 = this->super.OnDamagedEntity;
        this->super._isMoving = false;
        if (__this_00 != (Helpers_Events_Event_Health__o *)0x0) {
          Helpers_Events_BaseEvent__RemoveAllListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
          __this_01 = this->super.OnReturnedToPool;
          if (__this_01 != (Helpers_Events_Event_AEICProjectile__o *)0x0) {
            Helpers_Events_Event<object>__Invoke
                      ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                       _Method_Helpers_Events_Event<AEICProjectile>_Invoke__);
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ab030


void World_Evolutions_Abilities_Attacks_StonerProjectile___ctor
               (World_Evolutions_Abilities_Attacks_StonerProjectile_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_xControlPointNormalizedPos = 0.3;
  this->_heightOffsetAtApexOfSpline = 0.3;
  this->_normalizedProgressToEnableDamageArea = 0.95;
  this->_soundWaveNoiseEmissionLevel = 10.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<Health>__ctor__);
  this->super.OnDamagedEntity = (Helpers_Events_Event_Health__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnDamagedEntity,pHVar1);
  this->super._projectileSpeed = 5.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AEICProjectile>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AEICProjectile>__ctor__);
  this->super.OnReturnedToPool = (Helpers_Events_Event_AEICProjectile__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnReturnedToPool,pHVar1);
  return;
}


