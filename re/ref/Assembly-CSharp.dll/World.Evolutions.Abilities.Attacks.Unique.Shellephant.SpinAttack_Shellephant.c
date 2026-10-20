// RVA 0x6f5870


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__Initialization
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar5;
  UnityEngine_Component_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  uint uVar8;
  
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._89_DisableDamageArea.methodPtr)
            (__this,(__this->klass->vtable)._89_DisableDamageArea.method);
  (*(__this->klass->vtable)._87_EndAttackSignalling.methodPtr)
            (__this,(__this->klass->vtable)._87_EndAttackSignalling.method);
  x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pWVar5 = this->_damageSpikes;
  uVar8 = 0;
  if (pWVar5 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar5->max_length <= (int)uVar8) {
        return;
      }
      pWVar5 = this->_damageSpikes;
      if (pWVar5 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar5->max_length <= uVar8) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar5->m_Items[(int)uVar8];
      pUVar6 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if ((pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                      *)0x0) || (pUVar6 == (UnityEngine_Component_o *)0x0)) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      pUVar7 = UnityEngine_Component__get_gameObject(pUVar6);
      if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
      (pMVar2->fields).Owner = pUVar7;
      func_0x00018044ee10(&(pMVar2->fields).Owner);
      pUVar6 = (UnityEngine_Component_o *)pUVar6[3].fields.super.m_CachedPtr;
      if (pUVar6 == (UnityEngine_Component_o *)0x0) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      pUVar7 = UnityEngine_Component__get_gameObject(pUVar6);
      if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
      (*(pMVar2->klass->vtable)._20_IgnoreGameObject.methodPtr)
                (pMVar2,pUVar7,(pMVar2->klass->vtable)._20_IgnoreGameObject.method);
      pWVar5 = this->_damageSpikes;
      uVar8 = uVar8 + 1;
      if (pWVar5 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5550


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde750 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_<CoLaunchAttack>d__25_TypeInfo
                 );
    cRam0000000184bde750 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_<CoLaunchAttack>d__25_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6f5c60


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__StartAttackWarningSignalling
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar5;
  GlobalGameDataHolder_o *pGVar6;
  uint uVar7;
  UnityEngine_Color_Fields UStack_18;
  
  uVar7 = 0;
  pWVar5 = this->_damageSpikes;
  if (pWVar5 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while ((int)uVar7 < (int)pWVar5->max_length) {
      pWVar5 = this->_damageSpikes;
      if (pWVar5 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) goto code_r0x0001806f5d21;
      if ((uint)pWVar5->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar5->m_Items[(int)uVar7];
      if (((pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                       *)0x0) ||
          (pGVar6 = GlobalGameDataHolder__get_Instance(),
          pGVar6 == (GlobalGameDataHolder_o *)0x0)) ||
         (pUVar2 = (pWVar1->fields)._damageAreaVisualTemplate,
         pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0)) goto code_r0x0001806f5d21;
      UStack_18.r = (pGVar6->fields).warningDamageAreaColour.fields.r;
      UStack_18.g = (pGVar6->fields).warningDamageAreaColour.fields.g;
      UStack_18.b = (pGVar6->fields).warningDamageAreaColour.fields.b;
      UStack_18.a = (pGVar6->fields).warningDamageAreaColour.fields.a;
      UnityEngine_SpriteRenderer__set_color
                (pUVar2,(UnityEngine_Color_o *)&UStack_18);
      pUVar2 = (pWVar1->fields)._damageAreaVisualTemplate;
      if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806f5d21;
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar2,true);
      pWVar5 = this->_damageSpikes;
      uVar7 = uVar7 + 1;
      if (pWVar5 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) goto code_r0x0001806f5d21;
    }
    pMVar3 = this->super.super._weaponAim;
    if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      (pMVar3->fields).AimControlActive = false;
      return;
    }
  }
code_r0x0001806f5d21:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5d30


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__StartAttackingDamageSignaling
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar4;
  GlobalGameDataHolder_o *pGVar5;
  uint uVar6;
  UnityEngine_Color_Fields UStack_18;
  
  pWVar4 = this->_damageSpikes;
  uVar6 = 0;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar6) {
        return;
      }
      pWVar4 = this->_damageSpikes;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar6];
      if (((pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                       *)0x0) ||
          (pGVar5 = GlobalGameDataHolder__get_Instance(),
          pGVar5 == (GlobalGameDataHolder_o *)0x0)) ||
         (pUVar2 = (pWVar1->fields)._damageAreaVisualTemplate,
         pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0)) break;
      UStack_18.r = (pGVar5->fields).deadlyDamageAreaColour.fields.r;
      UStack_18.g = (pGVar5->fields).deadlyDamageAreaColour.fields.g;
      UStack_18.b = (pGVar5->fields).deadlyDamageAreaColour.fields.b;
      UStack_18.a = (pGVar5->fields).deadlyDamageAreaColour.fields.a;
      UnityEngine_SpriteRenderer__set_color
                (pUVar2,(UnityEngine_Color_o *)&UStack_18);
      pUVar2 = (pWVar1->fields)._damageAreaVisualTemplate;
      if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) break;
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar2,true);
      pWVar4 = this->_damageSpikes;
      uVar6 = uVar6 + 1;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f57c0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  AttackAudioDriver_o *__this_01;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar3;
  uint uVar4;
  
  uVar4 = 0;
  pWVar3 = this->_damageSpikes;
  if (pWVar3 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while ((int)uVar4 < (int)pWVar3->max_length) {
      pWVar3 = this->_damageSpikes;
      if (pWVar3 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) goto code_r0x0001806f5856;
      if ((uint)pWVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pWVar3->m_Items[(int)uVar4] ==
           (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *)
           0x0) || (__this_00 = (pWVar3->m_Items[(int)uVar4]->fields)._damageAreaVisualTemplate,
                   __this_00 == (UnityEngine_SpriteRenderer_o *)0x0)) goto code_r0x0001806f5856;
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)__this_00,false)
      ;
      pWVar3 = this->_damageSpikes;
      uVar4 = uVar4 + 1;
      if (pWVar3 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) goto code_r0x0001806f5856;
    }
    __this_01 = this->_attackAudioDriver;
    if (__this_01 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(__this_01);
      pMVar1 = this->super.super._weaponAim;
      if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        (pMVar1->fields).AimControlActive = true;
        return;
      }
    }
  }
code_r0x0001806f5856:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5690


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  float fVar1;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar5;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar6;
  UnityEngine_Transform_o *__this_01;
  uint uVar7;
  UnityEngine_Vector3_o aUStack_48 [3];
  
  uVar7 = 0;
  pWVar6 = this->_damageSpikes;
  if (pWVar6 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar6->max_length <= (int)uVar7) {
        return;
      }
      pWVar6 = this->_damageSpikes;
      if (pWVar6 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar6->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar2 = pWVar6->m_Items[(int)uVar7];
      if ((pWVar2 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                      *)0x0) ||
         (pMVar3 = (pWVar2->fields)._damageArea,
         pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) break;
      fVar1 = this->_spikeScaleMultiplier;
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pMVar3);
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
      aUStack_48[0].fields.x = fVar1 * (pUVar4->oneVector).fields.x;
      aUStack_48[0].fields.y = fVar1 * (pUVar4->oneVector).fields.y;
      aUStack_48[0].fields.z = fVar1 * (pUVar4->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(__this_01,aUStack_48);
      pMVar3 = (pWVar2->fields)._damageArea;
      if (pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar3);
      __this_00 = (UnityEngine_Behaviour_o *)(pWVar2->fields)._damageAreaCollider2D;
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled(__this_00,true);
      pWVar6 = this->_damageSpikes;
      uVar7 = uVar7 + 1;
      if (pWVar6 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f55c0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar3;
  UnityEngine_Transform_o *__this_02;
  uint uVar4;
  UnityEngine_Vector3_Fields UStack_18;
  
  pWVar3 = this->_damageSpikes;
  uVar4 = 0;
  if (pWVar3 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar3->max_length <= (int)uVar4) {
        return;
      }
      pWVar3 = this->_damageSpikes;
      if (pWVar3 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar3->m_Items[(int)uVar4];
      if (((pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                       *)0x0) ||
          (__this_00 = (pWVar1->fields)._damageArea,
          __this_00 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) ||
         (__this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00),
         __this_02 == (UnityEngine_Transform_o *)0x0)) break;
      UStack_18.z = (pWVar1->fields)._defaultSize.fields.z;
      UStack_18.x = (pWVar1->fields)._defaultSize.fields.x;
      UStack_18.y = (pWVar1->fields)._defaultSize.fields.y;
      UnityEngine_Transform__set_localScale
                (__this_02,(UnityEngine_Vector3_o *)&UStack_18);
      __this_01 = (UnityEngine_Behaviour_o *)(pWVar1->fields)._damageAreaCollider2D;
      if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled(__this_01,false);
      pWVar3 = this->_damageSpikes;
      uVar4 = uVar4 + 1;
      if (pWVar3 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5c20


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if (this->_attackInProgress != false) {
                                            (*(__this->klass->vtable)._41_TurnWeaponOff.methodPtr)
              (__this,(__this->klass->vtable)._41_TurnWeaponOff.method);
    return;
  }
  return;
}


// RVA 0x6f5df0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_c *pWVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  World_Characters_IAttackableEntity_o *pWVar7;
  longlong lVar8;
  World_Statuses_StatusController_o *__this_01;
  longlong *plVar9;
  UnityEngine_Animator_o *pUVar10;
  
  if (cRam0000000184bde751 == '\0') {
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                 );
    cRam0000000184bde751 = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pWVar7 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                     ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if (((pWVar7 != (World_Characters_IAttackableEntity_o *)0x0) &&
      (lVar8 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pWVar7), lVar8 != 0)) &&
     (__this_01 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar8),
     __this_01 != (World_Statuses_StatusController_o *)0x0)) {
    World_Statuses_StatusController__RemoveStatus
              (__this_01,1,(World_Statuses_IStatusChanger_o *)__this);
    plVar9 = (longlong *)
             (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                       (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (plVar9 != (longlong *)0x0) {
      pUVar10 = (UnityEngine_Animator_o *)
                (**(code **)(*plVar9 + 0x1b8))(plVar9,*(undefined8 *)(*plVar9 + 0x1c0));
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           );
      }
      if (pUVar10 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar10,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                           ->static_fields->IS_SPINNING_ANIM_PARAM,false);
        plVar9 = (longlong *)
                 (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                           (__this,(__this->klass->vtable)._6_get_Owner.method);
        if ((plVar9 != (longlong *)0x0) &&
           (pUVar10 = (UnityEngine_Animator_o *)
                      (**(code **)(*plVar9 + 0x1b8))(plVar9,*(undefined8 *)(*plVar9 + 0x1c0)),
           pUVar10 != (UnityEngine_Animator_o *)0x0)) {
          UnityEngine_Animator__SetBool
                    (pUVar10,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                             ->static_fields->IS_SHOWING_SPIKES_ANIM_PARAM,false);
          plVar9 = (longlong *)
                   (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                             (__this,(__this->klass->vtable)._6_get_Owner.method);
          if ((plVar9 != (longlong *)0x0) &&
             (pUVar10 = (UnityEngine_Animator_o *)
                        (**(code **)(*plVar9 + 0x1b8))(plVar9,*(undefined8 *)(*plVar9 + 0x1c0)),
             pUVar10 != (UnityEngine_Animator_o *)0x0)) {
            UnityEngine_Animator__SetBool
                      (pUVar10,World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                               ->static_fields->IS_DIZZY_ANIM_PARAM,false);
            if (this->_attackInProgress != false) {
              pWVar3 = __this->klass;
              this->_attackInProgress = false;
              (*(pWVar3->vtable)._89_DisableDamageArea.methodPtr)
                        (__this,(pWVar3->vtable)._89_DisableDamageArea.method);
              (*(__this->klass->vtable)._87_EndAttackSignalling.methodPtr)
                        (__this,(__this->klass->vtable)._87_EndAttackSignalling.method);
            }
            pWVar4 = this->super._NavMeshController_k__BackingField;
            if (pWVar4 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
              if (DAT_184bde7ce == '\0') {
                il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__
                              ,__this,0);
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__
                             );
                DAT_184bde7ce = '\x01';
              }
              if (__this == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                             *)0x0) {
                return;
              }
              __this_00 = (System_Collections_Generic_HashSet_object__o *)
                          (pWVar4->fields).super._currentMovementDisablers;
              if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
                bVar6 = System_Collections_Generic_HashSet<object>__Remove
                                  (__this_00,(Il2CppObject *)__this,
                                   _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__
                                  );
                if (!bVar6) {
                  return;
                }
                pSVar2 = (pWVar4->fields).super._currentMovementDisablers;
                if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
                  if ((pSVar2->fields)._count != 0) {
                    return;
                  }
                  if (DAT_184bde7cf == '\0') {
                    il2cpp_init_metadata(&
                                  Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__
                                 );
                    DAT_184bde7cf = '\x01';
                  }
                  pSVar2 = (pWVar4->fields).super._currentMovementDisablers;
                  if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
                    iVar1 = (pSVar2->fields)._count;
                    if (iVar1 != 0) {
                      (*(pWVar4->klass->vtable)._5_StopCurrentMovement.methodPtr)
                                (pWVar4,(pWVar4->klass->vtable)._5_StopCurrentMovement.method);
                    }
                    (*(pWVar4->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                              (pWVar4,(ulonglong)(iVar1 == 0),
                               (pWVar4->klass->vtable)._6_DoRefreshMovementState.method);
                    return;
                  }
                }
              }
              /*NullRef*/ THROW();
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


// RVA 0x6f5ac0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar4;
  uint uVar5;
  
  pWVar4 = this->_damageSpikes;
  uVar5 = 0;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_damageSpikes;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                     *)0x0) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (__this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                      (pMVar2->fields).HitDamageableEvent,
         __this_00 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (__this_00,(UnityEngine_Events_UnityAction_T0__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
      pWVar4 = this->_damageSpikes;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f60d0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_Health__o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar4;
  uint uVar5;
  
  pWVar4 = this->_damageSpikes;
  uVar5 = 0;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_damageSpikes;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                     *)0x0) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (__this_00 = (pMVar2->fields).HitDamageableEvent,
         __this_00 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
      pWVar4 = this->_damageSpikes;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5b70


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__ListenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar4;
  uint uVar5;
  
  pWVar4 = this->_damageSpikes;
  uVar5 = 0;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_damageSpikes;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                     *)0x0) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (__this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                      (pMVar2->fields).HitNonDamageableEvent,
         __this_00 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (__this_00,(UnityEngine_Events_UnityAction_T0__o *)onHitNonDamageable,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
      pWVar4 = this->_damageSpikes;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f6180


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__UnlistenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar4;
  uint uVar5;
  
  pWVar4 = this->_damageSpikes;
  uVar5 = 0;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_damageSpikes;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                     *)0x0) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (__this_00 = (pMVar2->fields).HitNonDamageableEvent,
         __this_00 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)onHitNonDamageable,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
      pWVar4 = this->_damageSpikes;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f5a10


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__ListenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar4;
  uint uVar5;
  
  pWVar4 = this->_damageSpikes;
  uVar5 = 0;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_damageSpikes;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                     *)0x0) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (__this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                      (pMVar2->fields).HitAnythingEvent,
         __this_00 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (__this_00,(UnityEngine_Events_UnityAction_T0__o *)onHitAnything,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
      pWVar4 = this->_damageSpikes;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f6020


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant__UnlistenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *__this_00;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array *pWVar4;
  uint uVar5;
  
  pWVar4 = this->_damageSpikes;
  uVar5 = 0;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                 *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_damageSpikes;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_o
                     *)0x0) break;
      pMVar2 = (pWVar1->fields)._damageArea;
      if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (__this_00 = (pMVar2->fields).HitAnythingEvent,
         __this_00 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)onHitAnything,
                 _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
      pWVar4 = this->_damageSpikes;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_Spike_SpinAttack_Shellephant_array
                     *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f62e0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar5;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  
  this->_spikeRotationSpinSpeedPerSecond = 50.0;
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,1.0,1.0,1.0);
  this->_spinSpeedMultiplier = pUVar5;
  func_0x00018044ee10(&this->_spinSpeedMultiplier);
  this->_spikeScaleMultiplier = 2.0;
  this->_applyShieldWhileSpinning = true;
  this->_autoRetaliateWhileSpinning = true;
  this->_autoRetaliateDamageWhileSpinning = 0.1;
  this->_delayBeforeShowingWarningAreas = 0.2;
  this->_spinDurationRangeBeforeSpiking.fields.x = 0.8;
  this->_spinDurationRangeBeforeSpiking.fields.y = 1.0;
  this->_showSpikeAttackAnimationDuration = 0.3;
  this->_durationToPersistAttackVisuals = 0.5;
  this->_isDizzyAfterAttack = true;
  this->_dizzyIntroDuration = 0.7;
  this->_dizzynessAfterAttackDuration = 1.0;
  pUVar6 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar6);
  this->_onAttackStarted = pUVar6;
  func_0x00018044ee10(&this->_onAttackStarted);
  pUVar6 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar6);
  this->_onAttackFinished = pUVar6;
  func_0x00018044ee10(&this->_onAttackFinished);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super._TimeLastUsed_k__BackingField = -100.0;
  this->super.DurationToAffectMovementSpeed = 0.5;
  this->super.IsConsideredAnActualAttack = true;
  this->super.AttackCooldown = 1.0;
  this->super.AllOtherAttacksCooldown = 0.5;
  this->super._stoppingDistanceRange.fields.x = 0.0;
  this->super._stoppingDistanceRange.fields.y = 3.0;
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->super.OnAttackInitialized = __this_00;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_00);
  this->super.super.WeaponCurrentlyActive = true;
  this->super.super.InputAuthorized = true;
  this->super.super.TriggerMode = 1;
  this->super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.BurstLength = 3;
  this->super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.MagazineSize = 0x1e;
  this->super.super.ReloadTime = 2.0;
  this->super.super.AmmoConsumedPerShot = 1;
  this->super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.WeaponShouldFlip = true;
  this->super.super._movementMultiplierStorage = 1.0;
  this->super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6f6230


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde753 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo
                 );
    il2cpp_init_metadata(&Str_IsShowingSpikes);
    il2cpp_init_metadata(&Str_IsSpinning);
    il2cpp_init_metadata(&Str_IsDizzy);
    cRam0000000184bde753 = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsSpinning);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo->
  static_fields->IS_SPINNING_ANIM_PARAM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsShowingSpikes);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo->
  static_fields->IS_SHOWING_SPIKES_ANIM_PARAM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsDizzy);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_SpinAttack_Shellephant_TypeInfo->
  static_fields->IS_DIZZY_ANIM_PARAM = iVar1;
  return;
}


