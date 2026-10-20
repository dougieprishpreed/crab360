// RVA 0x6ef100


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark__DoInitialize
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
                *__this,World_Characters_IAttackableEntity_o *owner,
               UnityEngine_Vector2_o spawnPosition,UnityEngine_Vector2_o direction,
               System_Nullable_Vector2__o *damage,float sizeModifier,float maxDistance,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar4;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar5;
  bool bVar6;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)owner,(MethodInfo *)spawnPosition.fields);
  bVar6 = cRam0000000184bde76f == '\0';
  this->_isAttacking = true;
  if (bVar6) {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_<CoInitializeAttack>d__7_TypeInfo
                 );
    cRam0000000184bde76f = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_<CoInitializeAttack>d__7_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,(MethodInfo *)spawnPosition.fields);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  if (__this_00 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_01,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
                 *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,__this_00);
      return;
    }
    uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_02,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ef090


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark__CoInitializeAttack
          (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
           *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde76f == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_<CoInitializeAttack>d__7_TypeInfo
                 );
    cRam0000000184bde76f = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_<CoInitializeAttack>d__7_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6ef1d0


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark__StopAttack
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
                *__this,MethodInfo *method)

{
  this->_isAttacking = false;
  return;
}


// RVA 0x6ef260


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
                *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_introDurationBeforeAttack = 0.5;
  this->_attackDurationRange.fields.x = 2.0;
  this->_attackDurationRange.fields.y = 4.0;
  this->_outroDurationBeforeDisappearing = 0.5;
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


// RVA 0x6ef1e0


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde771 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                 );
    il2cpp_init_metadata(&Str_Intro);
    il2cpp_init_metadata(&Str_IsAttacking);
    cRam0000000184bde771 = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Intro);
  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
  ->static_fields->INTRO_STATE_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsAttacking);
  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
  ->static_fields->IS_ATTACKING_PARAM_HASH = iVar1;
  return;
}


