// RVA 0x69e030


bool World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile__ShowPoisonState
               (Newtonsoft_Json_Schema_JsonSchema_o *__this,MethodInfo *method)

{
  return this->_AllowAdditionalProperties_k__BackingField;
}


// RVA 0x69dad0


void World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile__DoInitialize
               (World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile_o *__this,
               World_Characters_IAttackableEntity_o *owner,UnityEngine_Vector2_o landingPosition,
               UnityEngine_Vector2_o direction,System_Nullable_Vector2__o *damage,float sizeModifier
               ,float maxDistance,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  UnityEngine_Behaviour_o *__this_00;
  AK_Wwise_Event_o *pAVar5;
  code *pcVar6;
  char cVar7;
  undefined8 uVar8;
  UnityEngine_Transform_o *__this_01;
  longlong lVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Vector2_Fields aUStackX_10 [3];
  UnityEngine_Vector3_Fields aUStack_58 [6];
  
  aUStackX_10[0] = direction.fields;
  aUStack_58[0]._0_8_ = *(undefined8 *)&damage->fields;
  aUStack_58[0].z = (damage->fields).value.fields.y;
  World_Evolutions_Abilities_Attacks_SpitProjectile__DoInitialize
            ((World_Evolutions_Abilities_Attacks_SpitProjectile_o *)__this,owner,landingPosition,
             direction,(System_Nullable_Vector2__o *)aUStack_58,sizeModifier,maxDistance);
  pMVar3 = this->super.super._damageOnTouch;
  if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    (*(pMVar3->klass->vtable)._22_ClearIgnoreList.methodPtr)
              (pMVar3,(pMVar3->klass->vtable)._22_ClearIgnoreList.method);
    this->super.super._AttackableEntityOwner_k__BackingField =
         (World_Characters_IAttackableEntity_o *)0x0;
    func_0x00018044ee10(&this->super.super._AttackableEntityOwner_k__BackingField,0);
    pUVar4 = this->_warningAreaVisuals;
    this->super._remainingDistance = maxDistance;
    if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,true);
      pUVar4 = this->_dangerAreaVisuals;
      if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false);
        this->_landingSpot.fields.x = landingPosition.fields.x;
        this->_landingSpot.fields.y = landingPosition.fields.y;
        this->_landingSpot.fields.z = 0.0;
        uVar8 = FUN_1805f2170(aUStackX_10);
        damage._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
        fVar1 = this->super._remainingDistance;
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          aUStack_58[0].y = -damage._4_4_ * fVar1 + this->_landingSpot.fields.y;
          aUStack_58[0].x = -(float)uVar8 * fVar1 + this->_landingSpot.fields.x;
          aUStack_58[0].z = 0.0;
          UnityEngine_Transform__set_position
                    (__this_01,(UnityEngine_Vector3_o *)aUStack_58);
          fVar1 = this->super._remainingDistance;
          fVar2 = this->super.super._projectileSpeed;
          __this_00 = (UnityEngine_Behaviour_o *)this->super.super._collider;
          this->_timeFallenSoFar = 0.0;
          this->_timeToLand = fVar1 / fVar2;
          if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(__this_00,false);
            pMVar3 = this->super.super._damageOnTouch;
            this->_hasEnabledDamageArea = false;
            lVar9 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            if ((UnityEngine_Component_o *)**(undefined8 **)(lVar9 + 0xb8) !=
                (UnityEngine_Component_o *)0x0) {
              pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)**(undefined8 **)(lVar9 + 0xb8));
              if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                (pMVar3->fields)._DamageOwner_k__BackingField = pUVar10;
                func_0x00018044ee10(&(pMVar3->fields)._DamageOwner_k__BackingField);
                pMVar3 = this->super.super._damageOnTouch;
                if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pMVar3,false);
                  pAVar5 = this->_appearSfx;
                  if (pAVar5 != (AK_Wwise_Event_o *)0x0) {
                    cVar7 = (*(pAVar5->klass->vtable)._8_IsValid.methodPtr)();
                    if (cVar7 != '\0') {
                      pAVar5 = this->_appearSfx;
                      pUVar10 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this);
                      if (pAVar5 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018069ddc3;
                      AK_Wwise_Event__Post(pAVar5,pUVar10);
                    }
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
code_r0x00018069ddc3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69ddd0


void World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile__FixedUpdate
               (World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_Color_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Color_Fields aUStack_68 [6];
  
  if (this->super.super._isMoving == false) {
    return;
  }
  World_Evolutions_Abilities_Attacks_SpitProjectile__FixedUpdate
            ((World_Evolutions_Abilities_Attacks_SpitProjectile_o *)__this);
  fVar10 = this->_timeFallenSoFar;
  fVar8 = UnityEngine_Time__get_fixedDeltaTime();
  fVar8 = fVar8 + fVar10;
  this->_timeFallenSoFar = fVar8;
  fVar8 = fVar8 / this->_timeToLand;
  if (fVar8 < 0.0) {
    fVar8 = 0.0;
  }
  else if (1.0 < fVar8) {
    fVar8 = 1.0;
  }
  if ((this->_hasEnabledDamageArea == false) &&
     (this->_progressToEnableDamageArea <= fVar8)) {
    __this_00 = this->super.super._damageOnTouch;
    if (__this_00 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto DAT_18069e01f;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
    __this_01 = (UnityEngine_Behaviour_o *)this->super.super._collider;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto DAT_18069e01f;
    UnityEngine_Behaviour__set_enabled(__this_01,true);
    pUVar1 = this->_dangerAreaVisuals;
    this->_hasEnabledDamageArea = true;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto DAT_18069e01f;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
    pUVar1 = this->_warningAreaVisuals;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto DAT_18069e01f;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,false);
  }
  pUVar1 = this->super._visualsRegular;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar7 = UnityEngine_SpriteRenderer__get_color
                       ((UnityEngine_Color_o *)aUStack_68,pUVar1);
    pUVar2 = this->_dropletTransparency;
    if (pUVar2 != (UnityEngine_AnimationCurve_o *)0x0) {
      uVar6._0_4_ = (pUVar7->fields).r;
      uVar6._4_4_ = (pUVar7->fields).g;
      uVar5._0_4_ = (pUVar7->fields).r;
      uVar5._4_4_ = (pUVar7->fields).g;
      fVar10 = (pUVar7->fields).b;
      fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar8);
      pUVar1 = this->super._visualsRegular;
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        aUStack_68[0]._0_8_ = uVar5;
        aUStack_68[0].b = fVar10;
        aUStack_68[0].a = fVar9;
        UnityEngine_SpriteRenderer__set_color
                  (pUVar1,(UnityEngine_Color_o *)aUStack_68);
        pUVar1 = this->super._visualsPoison;
        if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
          aUStack_68[0]._0_8_ = uVar6;
          aUStack_68[0].b = fVar10;
          aUStack_68[0].a = fVar9;
          UnityEngine_SpriteRenderer__set_color
                    (pUVar1,(UnityEngine_Color_o *)aUStack_68);
          pUVar3 = this->_warningAreaTransformRoot;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            aUStack_68[0].r = this->_landingSpot.fields.x;
            aUStack_68[0].g = this->_landingSpot.fields.y;
            aUStack_68[0].b = this->_landingSpot.fields.z;
            UnityEngine_Transform__set_position
                      (pUVar3,(UnityEngine_Vector3_o *)aUStack_68);
            pUVar2 = this->_warningAreaScale;
            if (pUVar2 != (UnityEngine_AnimationCurve_o *)0x0) {
              fVar10 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar8);
              pUVar3 = this->_warningAreaTransformRoot;
              if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                aUStack_68[0].g = fVar10;
                aUStack_68[0].r = fVar10;
                aUStack_68[0].b = fVar10;
                UnityEngine_Transform__set_localScale
                          (pUVar3,(UnityEngine_Vector3_o *)aUStack_68);
                return;
              }
            }
          }
        }
      }
    }
  }
DAT_18069e01f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69e040


void World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile__TriggerImpact
               (World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  World_Evolutions_Abilities_Attacks_AEICProjectile__TriggerImpact
            ((World_Evolutions_Abilities_Attacks_AEICProjectile_o *)__this);
  pUVar1 = this->_dangerAreaVisuals;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,false);
    pUVar1 = this->_warningAreaVisuals;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      if (DAT_184bf2026 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__,0,
                      0);
        DAT_184bf2026 = '\x01';
      }
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf20a8 == (code *)0x0) {
          _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
        }
                                                (*_DAT_184bf20a8)(lVar2,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69e090


void World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile___ctor
               (World_Evolutions_Abilities_Attacks_Cataclysm_MeteorProjectile_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  bool bVar3;
  
  pUVar2 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->_dropletTransparency = pUVar2;
  func_0x00018044ee10(&this->_dropletTransparency,pUVar2);
  pUVar2 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->_warningAreaScale = pUVar2;
  func_0x00018044ee10(&this->_warningAreaScale);
  bVar3 = cRam0000000184bde4a0 == '\0';
  this->_progressToEnableDamageArea = 0.8;
  if (bVar3) {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo);
    cRam0000000184bde4a0 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<Health>__ctor__);
  this->super.super.OnDamagedEntity = (Helpers_Events_Event_Health__o *)pHVar1;
  func_0x00018044ee10(&this->super.super.OnDamagedEntity,pHVar1);
  this->super.super._projectileSpeed = 5.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AEICProjectile>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AEICProjectile>__ctor__);
  this->super.super.OnReturnedToPool = (Helpers_Events_Event_AEICProjectile__o *)pHVar1;
  func_0x00018044ee10(&this->super.super.OnReturnedToPool,pHVar1);
  return;
}


