// RVA 0x6e9c60


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage__StartAttackWarningSignalling
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o
                *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_SpriteRenderer_o *__this_01;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_02;
  longlong lVar1;
  code *pcVar2;
  GlobalGameDataHolder_o *pGVar3;
  UnityEngine_GameObject_o *obj;
  UnityEngine_Color_Fields UStack_18;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_damageCollider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    __this_01 = this->_damageSpriteRenderer;
    pGVar3 = GlobalGameDataHolder__get_Instance();
    if ((pGVar3 != (GlobalGameDataHolder_o *)0x0) &&
       (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UStack_18.r = (pGVar3->fields).warningDamageAreaColour.fields.r;
      UStack_18.g = (pGVar3->fields).warningDamageAreaColour.fields.g;
      UStack_18.b = (pGVar3->fields).warningDamageAreaColour.fields.b;
      UStack_18.a = (pGVar3->fields).warningDamageAreaColour.fields.a;
      UnityEngine_SpriteRenderer__set_color
                (__this_01,(UnityEngine_Color_o *)&UStack_18);
      __this_02 = this->_damageOnTouch;
      if (__this_02 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_02);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,1,0);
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
                                                    (*_DAT_184bf3140)(lVar1,1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e9b40


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o
                *__this,World_Characters_IAttackableEntity_o *owner,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Component_o *__this_02;
  UnityEngine_GameObject_o *pUVar4;
  GlobalGameDataHolder_o *pGVar5;
  UnityEngine_Color_Fields UStack_18;
  
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
    if (owner != (World_Characters_IAttackableEntity_o *)0x0) {
      pMVar1 = this->_damageOnTouch;
      __this_02 = (UnityEngine_Component_o *)
                  FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,owner);
      if (__this_02 != (UnityEngine_Component_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject(__this_02);
        if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar1,pUVar4);
          __this_00 = this->_damageSpriteRenderer;
          pGVar5 = GlobalGameDataHolder__get_Instance();
          if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
             (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
            UStack_18.r = (pGVar5->fields).deadlyDamageAreaColour.fields.r;
            UStack_18.g = (pGVar5->fields).deadlyDamageAreaColour.fields.g;
            UStack_18.b = (pGVar5->fields).deadlyDamageAreaColour.fields.b;
            UStack_18.a = (pGVar5->fields).deadlyDamageAreaColour.fields.a;
            UnityEngine_SpriteRenderer__set_color
                      (__this_00,(UnityEngine_Color_o *)&UStack_18);
            __this_01 = (UnityEngine_Behaviour_o *)this->_damageCollider;
            if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(__this_01,true);
              pMVar1 = this->_damageOnTouch;
              if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                pUVar4 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pMVar1);
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_184bf30c0 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                  ,1,0);
                    DAT_184bf30c0 = '\x01';
                  }
                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                    lVar2 = (pUVar4->fields).super.m_CachedPtr;
                    if (lVar2 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)pUVar4);
                    }
                    if (_DAT_184bf3140 == (code *)0x0) {
                      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                    }
                                                            (*_DAT_184bf3140)(lVar2,1);
                    return;
                  }
                  /*NullRef*/ THROW();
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


// RVA 0x6e9ae0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o
                *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_damageCollider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    pMVar1 = this->_damageOnTouch;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
      pMVar1 = this->_damageOnTouch;
      if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pMVar1);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = (obj->fields).super.m_CachedPtr;
            if (lVar2 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar2,0);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


