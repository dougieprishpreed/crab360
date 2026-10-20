// RVA 0x6aba00


bool World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoFireProjectile>d__28__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CoFireProjectile_d__28_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_Transform_o *__this_01;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *pWVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  UnityEngine_Vector2_Fields UVar6;
  UnityEngine_Vector3_o *pUVar7;
  World_Characters_IAttackableEntity_o *owner;
  UnityEngine_Vector2_o spawnPosition;
  float fStackX_c;
  System_Nullable_Vector3__Fields aSStack_48 [3];
  
  if (this->__1__state != 0) {
    return false;
  }
  pWVar1 = this->__4__this;
  this->__1__state = -1;
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((pWVar1 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) &&
     ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8) != (SpawningPoolManager_o *)0x0)) {
    aSStack_48[0].hasValue = false;
    aSStack_48[0]._1_3_ = 0;
    aSStack_48[0].value.fields.x = 0.0;
    aSStack_48[0].value.fields.y = 0.0;
    aSStack_48[0].value.fields.z = 0.0;
    pWVar5 = (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)
             SpawningPoolManager__GetInstance<object>
                       ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                        (Il2CppObject *)(pWVar1->fields)._projectilePrefab,
                        (UnityEngine_Transform_o *)0x0,(System_Nullable_Vector3__o *)aSStack_48,
                        _Method_SpawningPoolManager_GetInstance<AEICProjectile>__);
    (pWVar1->fields)._currentProjectileInstance = pWVar5;
    func_0x00018044ee10(&(pWVar1->fields)._currentProjectileInstance,pWVar5);
    pWVar5 = (pWVar1->fields)._currentProjectileInstance;
    if (pWVar5 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
      (pWVar5->fields)._ContextualDeathTip_k__BackingField =
           (pWVar1->fields).super._contextualDeathTip;
      pWVar5 = (pWVar1->fields)._currentProjectileInstance;
      if (pWVar5 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
        __this_00 = (pWVar1->fields)._projectileEventBinder;
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar5->fields).OnDamagedEntity;
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<Health>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (__this_00,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<Health>__);
          if ((pWVar1->fields)._forcedSpawnPosition.fields.hasValue == false) {
            __this_01 = (pWVar1->fields)._projectileSpawnPosition;
            if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806abd06;
            pUVar7 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)aSStack_48,__this_01);
            UVar6.y = 0.0;
            UVar6.x = (pUVar7->fields).x;
            fStackX_c = (pUVar7->fields).y;
          }
          else {
            UVar6 = (UnityEngine_Vector2_Fields)
                    System_Nullable<Vector2>__get_Value
                              (&(pWVar1->fields)._forcedSpawnPosition,
                               _Method_System_Nullable<Vector2>_get_Value__);
            fStackX_c = UVar6.y;
          }
          if ((pWVar1->fields).super._StatCharacterOwner_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0) {
            pWVar5 = (pWVar1->fields)._currentProjectileInstance;
            owner = (World_Characters_IAttackableEntity_o *)
                    FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
            if (pWVar5 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
              aSStack_48[0].hasValue =
                   (pWVar1->fields)._lastSetDamageRangeOverrideToUse.fields.hasValue;
              aSStack_48[0]._1_3_ =
                   *(undefined3 *)
                    &(pWVar1->fields)._lastSetDamageRangeOverrideToUse.fields.field_0x1;
              aSStack_48[0].value.fields.x =
                   (pWVar1->fields)._lastSetDamageRangeOverrideToUse.fields.value.fields.x;
              aSStack_48[0].value.fields.y =
                   (pWVar1->fields)._lastSetDamageRangeOverrideToUse.fields.value.fields.y;
              spawnPosition.fields.x = UVar6.x;
              spawnPosition.fields.y = fStackX_c;
              World_Evolutions_Abilities_Attacks_AEICProjectile__Initialize
                        (pWVar5,owner,spawnPosition,
                         (UnityEngine_Vector2_o)this->direction.fields,
                         (System_Nullable_Vector2__o *)aSStack_48,(pWVar1->fields)._sizeModifier,
                         (pWVar1->fields).MaxDistance);
              return false;
            }
          }
          /*NullRef*/ THROW();
          return (bool)uVar3;
        }
      }
    }
  }
code_r0x0001806abd06:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6abd10


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoFireProjectile>d__28__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CoFireProjectile_d__28_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoFireProjectile>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


