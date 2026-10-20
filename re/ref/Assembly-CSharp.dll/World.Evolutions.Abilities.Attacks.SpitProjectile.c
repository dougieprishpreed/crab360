// RVA 0x6a9c90


bool World_Evolutions_Abilities_Attacks_SpitProjectile__ShowPoisonState
               (World_Evolutions_Abilities_Attacks_SpitProjectile_o *__this,
               World_Characters_IAttackableEntity_o *owner,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ushort uVar6;
  undefined4 auStackX_10 [6];
  
  auStackX_10[0] = 0;
  if (owner != (World_Characters_IAttackableEntity_o *)0x0) {
    lVar3 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,owner);
    if (lVar3 != 0) {
      plVar4 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,lVar3);
      if (this->_forcePoison != false) {
        return true;
      }
      if (plVar4 == (longlong *)0x0) {
        return false;
      }
      lVar3 = *plVar4;
      if (*(ushort *)(lVar3 + 0x12e) != 0) {
        uVar6 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10) + 7) *
                      0x10 + 0x138 + lVar3);
            goto code_r0x0001806a9d88;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(lVar3 + 0x12e));
      }
      puVar5 = (undefined8 *)FUN_18044cf50(plVar4,World_Evolutions_IEvolutionHandler_TypeInfo,7);
code_r0x0001806a9d88:
      uVar2 = (*(code *)*puVar5)(plVar4,0x38e,auStackX_10,puVar5[1]);
      return (bool)uVar2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x6a9ba0


void World_Evolutions_Abilities_Attacks_SpitProjectile__FixedUpdate
               (World_Evolutions_Abilities_Attacks_SpitProjectile_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Rigidbody2D_o *__this_00;
  code *pcVar3;
  UnityEngine_Vector2_o position;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fStackX_c;
  
  if (this->super._isMoving != false) {
    fVar5 = UnityEngine_Time__get_fixedDeltaTime();
    fVar1 = this->super._Velocity_k__BackingField.fields.y;
    fVar2 = this->super._Velocity_k__BackingField.fields.x;
    this->_remainingDistance =
         this->_remainingDistance - fVar5 * this->super._projectileSpeed;
    __this_00 = this->super._rigidbody;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UVar4 = UnityEngine_Rigidbody2D__get_position(__this_00);
    fStackX_c = UVar4.fields.y;
    position.fields.y = fVar5 * fVar1 + fStackX_c;
    position.fields.x = fVar5 * fVar2 + UVar4.fields.x;
    UnityEngine_Rigidbody2D__MovePosition(__this_00,position);
    if (this->_remainingDistance <= 0.0) {
      if (this->_triggerImpactOnTimeout != false) {
                                                (*(__this->klass->vtable)._16_TriggerImpact.methodPtr)
                  (__this,(__this->klass->vtable)._16_TriggerImpact.method);
        return;
      }
      World_Evolutions_Abilities_Attacks_AEICProjectile__MarkAsExpired
                ((World_Evolutions_Abilities_Attacks_AEICProjectile_o *)__this);
    }
  }
  return;
}


// RVA 0x6a9a30


void World_Evolutions_Abilities_Attacks_SpitProjectile__DoInitialize
               (World_Evolutions_Abilities_Attacks_SpitProjectile_o *__this,
               World_Characters_IAttackableEntity_o *owner,UnityEngine_Vector2_o spawnPosition,
               UnityEngine_Vector2_o direction,System_Nullable_Vector2__o *damage,float sizeModifier
               ,float maxDistance,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_SpitProjectile_c *pWVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  UnityEngine_SpriteRenderer_o *y;
  code *pcVar3;
  char cVar4;
  bool value;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *__this_00;
  float fStack_34;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pWVar1 = __this->klass;
  this->_remainingDistance = maxDistance;
  cVar4 = (*(pWVar1->vtable)._18_ShowPoisonState.methodPtr)(__this);
  pUVar2 = this->_visualsRegular;
  if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar5,cVar4 == '\0');
      pUVar2 = this->_visualsPoison;
      if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2);
        if (cVar4 == '\0') {
          pUVar2 = this->_visualsPoison;
          y = this->_visualsRegular;
          value = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)y);
        }
        else {
          value = true;
        }
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,value);
          if (this->_rotateToFaceDirection != false) {
            __this_00 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
            if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806a9b94;
            fStack_34 = direction.fields.y;
            aUStack_28[0].fields.y = fStack_34;
            aUStack_28[0].fields.x = direction.fields.x;
            aUStack_28[0].fields.z = 0.0;
            UnityEngine_Transform__set_up(__this_00,aUStack_28);
          }
          return;
        }
      }
    }
  }
code_r0x0001806a9b94:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9dd0


void World_Evolutions_Abilities_Attacks_SpitProjectile___ctor
               (World_Evolutions_Abilities_Attacks_SpitProjectile_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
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


