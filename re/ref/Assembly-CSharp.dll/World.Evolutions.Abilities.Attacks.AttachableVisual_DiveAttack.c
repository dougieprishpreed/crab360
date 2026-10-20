// RVA 0x69d650


void World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack__Initialize
               (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *__this,
               World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *owner,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  World_Characters_IAttackableEntity_o *pWVar5;
  UnityEngine_Component_o *__this_02;
  UnityEngine_GameObject_o *pUVar6;
  World_Characters_IStatCharacter_o *statCharacter;
  
  if (owner != (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *)0x0) {
    if ((owner->fields).super._StatCharacterOwner_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0) {
      pWVar5 = (World_Characters_IAttackableEntity_o *)
               FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
      this->_AttackableEntityOwner_k__BackingField = pWVar5;
      func_0x00018044ee10(&this->_AttackableEntityOwner_k__BackingField,pWVar5);
      __this_00 = this->_chargeVisualRenderer;
      if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_SpriteRenderer__set_sprite
                  (__this_00,this->_warningAreaSprite);
        __this_01 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider;
        if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(__this_01,false);
          pMVar1 = this->_damageOnTouch;
          if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
            pMVar1 = this->_damageOnTouch;
            __this_02 = (UnityEngine_Component_o *)
                        (*(owner->klass->vtable)._6_get_Owner.methodPtr)(owner);
            if ((__this_02 != (UnityEngine_Component_o *)0x0) &&
               (pUVar6 = UnityEngine_Component__get_gameObject(__this_02),
               pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) {
              (pMVar1->fields).Owner = pUVar6;
              func_0x00018044ee10(&(pMVar1->fields).Owner);
              pWVar2 = this->_damageOnTouchDamageModifier;
              bVar4 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
              if (!bVar4) {
                return;
              }
              if (this->_AttackableEntityOwner_k__BackingField !=
                  (World_Characters_IAttackableEntity_o *)0x0) {
                pWVar2 = this->_damageOnTouchDamageModifier;
                statCharacter =
                     (World_Characters_IStatCharacter_o *)
                     FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo);
                if (pWVar2 != (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0) {
                  World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                            (pWVar2,statCharacter);
                  return;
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


// RVA 0x69d610


void World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_chargeVisualRenderer;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_SpriteRenderer__set_sprite
              (__this_00,this->_damageAreaSprite);
    obj = this->_damageAreaCollider;
    if (obj != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,1
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d5d0


void World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_chargeVisualRenderer;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_SpriteRenderer__set_sprite
              (__this_00,this->_warningAreaSprite);
    obj = this->_damageAreaCollider;
    if (obj != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d7e0


UnityEngine_Transform_o *
World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack__get_Transform
          (World_Characters_HitReactionController_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


