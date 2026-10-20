// RVA 0x6ab460


bool World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoCreateDeployable>d__16__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__CoCreateDeployable_d__16_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *pWVar1;
  World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_ADetermineSpawnPosition_o *pWVar2;
  World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *prefab;
  SpawningPoolManager_o *__this_00;
  System_Collections_Generic_List_UnityAction_Health___o *__this_01;
  code *pcVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  Il2CppObject *__this_02;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  longlong lVar9;
  System_Type_o *arg0;
  System_String_o *message;
  int iVar10;
  float fStackX_c;
  UnityEngine_Vector2_Fields UStack_28;
  undefined8 uStack_20;
  UnityEngine_Vector2_Fields UStack_18;
  longlong lStack_10;
  
  iVar10 = this->__1__state;
  if (iVar10 != 0) {
    if (iVar10 == 1) {
      this->__1__state = -1;
    }
    return false;
  }
  pWVar1 = this->__4__this;
  this->__1__state = -1;
  if ((pWVar1 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) &&
     (pWVar2 = (pWVar1->fields)._determineSpawnPoint,
     pWVar2 != (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_ADetermineSpawnPosition_o
                *)0x0)) {
    uVar5 = (*(code *)pWVar2->klass[1]._1.image)(pWVar2,pWVar1,pWVar2->klass[1]._1.gc_desc);
    fStackX_c = (float)((ulonglong)uVar5 >> 0x20);
    (pWVar1->fields)._LastDeployedPosition_k__BackingField.fields.y = fStackX_c;
    (pWVar1->fields)._LastDeployedPosition_k__BackingField.fields.x = (float)uVar5;
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    prefab = (pWVar1->fields)._attackPrefab;
    __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8);
    UStack_28 = (pWVar1->fields)._LastDeployedPosition_k__BackingField.fields;
    uStack_20 = (ulonglong)uStack_20._4_4_ << 0x20;
    UStack_18.x = 0.0;
    UStack_18.y = 0.0;
    lStack_10 = 0;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)&UStack_18,(UnityEngine_Vector3_o *)&UStack_28,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_00 != (SpawningPoolManager_o *)0x0) {
      UStack_28 = UStack_18;
      uStack_20 = lStack_10;
      __this_02 = SpawningPoolManager__GetInstance<object>
                            (__this_00,(Il2CppObject *)prefab,(UnityEngine_Transform_o *)0x0,
                             (System_Nullable_Vector3__o *)&UStack_28,
                             _Method_SpawningPoolManager_GetInstance<ADeployableAttackController>__)
      ;
      if (__this_02 != (Il2CppObject *)0x0) {
        *(int32_t *)&__this_02[2].monitor = (pWVar1->fields).super._contextualDeathTip;
        if ((pWVar1->fields)._hitHealthDamageableListeners !=
            (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
          iVar10 = 0;
          while (__this_01 = (pWVar1->fields)._hitHealthDamageableListeners,
                __this_01 != (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
            if ((__this_01->fields)._size <= iVar10) goto code_r0x0001806ab648;
            pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_01,iVar10,
                                _Method_System_Collections_Generic_List<UnityAction<Health>>_get_Item__
                               );
            if (pIVar7 != (Il2CppObject *)0x0) {
              (*__this_02->klass->vtable[0x16].methodPtr)
                        (__this_02,pIVar7,__this_02->klass->vtable[0x16].method);
            }
            iVar10 = iVar10 + 1;
          }
DAT_1806ab7b4:
          /*NullRef*/ THROW();
          return (bool)uVar4;
        }
code_r0x0001806ab648:
        lVar6 = (*(pWVar1->klass->vtable)._6_get_Owner.methodPtr)
                          (pWVar1,(pWVar1->klass->vtable)._6_get_Owner.method);
        pIVar8 = (Il2CppClass *)
                 func_0x00018044ee30(lVar6,World_Characters_IAttackableEntity_TypeInfo);
        __this_02[3].klass = pIVar8;
        func_0x00018044ee10(__this_02 + 3,pIVar8);
        if (__this_02[3].klass == (Il2CppClass *)0x0) {
          lVar9 = func_0x00018044ee30(lVar6);
          if (lVar9 == 0) {
            arg0 = System_Object__GetType(__this_02);
            if (lVar6 == 0) goto DAT_1806ab7b4;
            pIVar7 = (Il2CppObject *)func_0x00018347d990(lVar6,0);
            message = System_String__Format
                                (_Str___0___Owner_character___1___is_not_IAttackableEntity,
                                 (Il2CppObject *)arg0,pIVar7);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
          }
          else {
            pIVar8 = (Il2CppClass *)
                     FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,lVar9);
            __this_02[3].klass = pIVar8;
            func_0x00018044ee10(__this_02 + 3,pIVar8);
          }
        }
        (*__this_02->klass->vtable[0x12].methodPtr)
                  (__this_02,lVar6,__this_02->klass->vtable[0x12].method);
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 1;
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6ab7c0


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoCreateDeployable>d__16__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__CoCreateDeployable_d__16_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoCreateDeployable>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


