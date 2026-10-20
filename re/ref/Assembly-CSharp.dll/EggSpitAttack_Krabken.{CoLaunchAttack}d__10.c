// RVA 0x6f7a20


bool World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_<CoLaunchAttack>d__10__MoveNext
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__CoLaunchAttack_d__10_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_Fields UStack_18;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *)0x0) {
      if ((__this_00->fields).super._attackInProgress != false) {
        return false;
      }
      bVar5 = World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__TryGetBestPositionForThrowing
                        (__this_00,&(__this_00->fields)._landingPosition);
      if (bVar5) {
        pWVar2 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
        if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
          (*(pWVar2->klass->vtable)._5_StopCurrentMovement.methodPtr)();
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_18,__this_01);
            UStack_28.fields.x = (__this_00->fields)._landingPosition.fields.x - (pUVar7->fields).x;
            UStack_28.fields.y = (__this_00->fields)._landingPosition.fields.y - (pUVar7->fields).y;
            UStack_28.fields.z = 0.0;
            UnityEngine_Vector3__Normalize(&UStack_28);
            pMVar3 = (__this_00->fields).super.super.super._weaponAim;
            if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
              UStack_18.y = UStack_28.fields.y;
              UStack_18.x = UStack_28.fields.x;
              UStack_18.z = UStack_28.fields.z;
              (*(pMVar3->klass->vtable)._17_SetCurrentAim.methodPtr)
                        (pMVar3,&UStack_18,0,(pMVar3->klass->vtable)._17_SetCurrentAim.method);
              World_Evolutions_Abilities_Attacks_EICCharacterAttack__RefreshAttackDirection
                        ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
              World_Evolutions_Abilities_Attacks_EICCharacterAttack__FaceAITowardsTarget
                        ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
              pIVar8 = (Il2CppObject *)
                       World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__<>n__0
                                 ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)
                                  __this_00);
              this->__2__current = pIVar8;
              func_0x00018044ee10(&this->__2__current,pIVar8);
              this->__1__state = 1;
              return true;
            }
          }
        }
      }
      else {
        (__this_00->fields).super._currentProjectileInstance =
             (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields).super._currentProjectileInstance,0);
        pWVar2 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
        if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
          World_Characters_AMovementController__TryEnableMovement
                    ((World_Characters_AMovementController_o *)pWVar2,
                     (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
          (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
          return false;
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *)0x0) {
      (__this_00->fields).super._currentProjectileInstance =
           (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields).super._currentProjectileInstance,0);
      pWVar2 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
      if (pWVar2 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
        World_Characters_AMovementController__TryEnableMovement
                  ((World_Characters_AMovementController_o *)pWVar2,
                   (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x6f7c20


void World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_<CoLaunchAttack>d__10__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken__CoLaunchAttack_d__10_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_<CoLaunchAttack>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


