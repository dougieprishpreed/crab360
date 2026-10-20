// RVA 0x6c3350


void World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy__OnDisable
               (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_Enemies_Mimic_MimicAsFruit_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_attachedMimic = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
  ppWVar3 = &this->_attachedMimic;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6c3270


void World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy__DoInitialize
               (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *__this,
               World_Characters_IAttackableEntity_o *owner,UnityEngine_Vector2_o spawnPosition,
               UnityEngine_Vector2_o direction,System_Nullable_Vector2__o *damage,float sizeModifier
               ,float maxDistance,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->super._collider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    obj = this->super._damageOnTouch;
    if (obj != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.super.super.m_CachedPtr;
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


// RVA 0x6c32b0


void World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *__this,
               World_Characters_Enemies_Mimic_MimicAsFruit_o *attachedMimic,MethodInfo *method)

{
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Behaviour_o *__this_01;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *pUVar6;
  undefined7 uVar7;
  
  this->_attachedMimic = attachedMimic;
  func_0x00018044ee10(&this->_attachedMimic);
  pWVar1 = this->_attachedMimic;
  if (((pWVar1 != (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) &&
      (pMVar2 = (pWVar1->fields).super._character,
      pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0)) &&
     (__this_00 = (pMVar2->fields).CharacterHealth,
     __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    pMVar3 = this->super._damageOnTouch;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      (*(pMVar3->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar3,pUVar6);
      __this_01 = (UnityEngine_Behaviour_o *)this->super._collider;
      if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
        uVar7 = (undefined7)((ulonglong)pUVar6 >> 8);
        UnityEngine_Behaviour__set_enabled(__this_01,true);
        pMVar3 = this->super._damageOnTouch;
        if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          if (DAT_184bf303b == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                          ,CONCAT71(uVar7,1),0);
            DAT_184bf303b = '\x01';
          }
          if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            lVar4 = (pMVar3->fields).super.super.super.super.super.m_CachedPtr;
            if (lVar4 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pMVar3);
            }
            if (_DAT_184bf3048 == (code *)0x0) {
              _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
            }
                                                    (*_DAT_184bf3048)(lVar4,1);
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


// RVA 0x6c3370


void World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy___ctor
               (World_Evolutions_Abilities_Attacks_Thief_SpineappleDamageProjectileDummy_o *__this,
               MethodInfo *method)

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


