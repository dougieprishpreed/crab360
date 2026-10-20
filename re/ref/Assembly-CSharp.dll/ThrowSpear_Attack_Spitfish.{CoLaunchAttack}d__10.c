// RVA 0x6c9910


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoLaunchAttack>d__10__MoveNext
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CoLaunchAttack_d__10_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this_00;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar3;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar4;
  World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost_o *__this_01;
  code *pcVar5;
  float fVar6;
  undefined1 uVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  Il2CppObject *pIVar10;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_Fields UStack_18;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *)0x0) {
      if ((__this_00->fields).super._attackInProgress != false) {
        return false;
      }
      pWVar2 = (__this_00->fields)._aiDetectionController;
      if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
        if ((pWVar2->fields)._CurrentAttackTarget_k__BackingField ==
            (World_Characters_IAttackableEntity_o *)0x0) {
          (__this_00->fields)._spearLandingPosition.fields.x = 0.0;
          (__this_00->fields)._spearLandingPosition.fields.y = 0.0;
          (__this_00->fields)._spearLandingPosition.fields.z = 0.0;
          World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CleanupThrow
                    (__this_00);
          (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
          return false;
        }
        pUVar8 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&UStack_18,pUVar8);
          fVar6 = (pUVar9->fields).y;
          (__this_00->fields)._spearLandingPosition.fields.x = (pUVar9->fields).x;
          (__this_00->fields)._spearLandingPosition.fields.y = fVar6;
          (__this_00->fields)._spearLandingPosition.fields.z = 0.0;
          pWVar3 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
          if (pWVar3 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
            (*(pWVar3->klass->vtable)._5_StopCurrentMovement.methodPtr)();
            pUVar8 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              pUVar9 = UnityEngine_Transform__get_position
                                 ((UnityEngine_Vector3_o *)&UStack_18,pUVar8);
              UStack_28.fields.x =
                   (__this_00->fields)._spearLandingPosition.fields.x - (pUVar9->fields).x;
              UStack_28.fields.y =
                   (__this_00->fields)._spearLandingPosition.fields.y - (pUVar9->fields).y;
              UStack_28.fields.z = 0.0;
              UnityEngine_Vector3__Normalize(&UStack_28);
              pMVar4 = (__this_00->fields).super.super.super._weaponAim;
              if (pMVar4 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
                UStack_18.y = UStack_28.fields.y;
                UStack_18.x = UStack_28.fields.x;
                UStack_18.z = UStack_28.fields.z;
                (*(pMVar4->klass->vtable)._17_SetCurrentAim.methodPtr)
                          (pMVar4,&UStack_18,0,(pMVar4->klass->vtable)._17_SetCurrentAim.method);
                World_Evolutions_Abilities_Attacks_EICCharacterAttack__RefreshAttackDirection
                          ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
                World_Evolutions_Abilities_Attacks_EICCharacterAttack__FaceAITowardsTarget
                          ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
                pIVar10 = (Il2CppObject *)
                          World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__<>n__0
                                    ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)
                                     __this_00);
                this->__2__current = pIVar10;
                func_0x00018044ee10(&this->__2__current,pIVar10);
                this->__1__state = 1;
                return true;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if ((__this_00 != (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *)0x0)
       && (__this_01 = (__this_00->fields)._swapAnimatorOnSpearState,
          __this_01 != (World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost_o *)0x0)) {
      World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost__set_HasSpear
                (__this_01,false);
      World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CleanupThrow
                (__this_00);
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x6c9b40


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoLaunchAttack>d__10__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CoLaunchAttack_d__10_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoLaunchAttack>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


