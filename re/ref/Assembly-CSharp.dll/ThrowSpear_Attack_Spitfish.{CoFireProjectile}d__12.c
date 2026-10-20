// RVA 0x6c8eb0


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoFireProjectile>d__12__MoveNext
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CoFireProjectile_d__12_o
                *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *pWVar3;
  World_Evolutions_Abilities_Attacks_AEICProjectile_c *pWVar4;
  UnityEngine_Animator_o *__this_02;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined1 uVar8;
  System_Collections_IEnumerator_o *pSVar9;
  UnityEngine_Component_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar10;
  World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *__this_05;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_Fields UStack_18;
  
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if ((__this_00 == (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *)0x0)
       || (__this_01 = (__this_00->fields).super.super._NavMeshController_k__BackingField,
          __this_01 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0))
    goto code_r0x0001806c90e7;
    World_Characters_AMovementController__DisableMovement
              ((World_Characters_AMovementController_o *)__this_01,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
    pSVar9 = World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CoFireProjectile
                       ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00,
                        (UnityEngine_Vector2_o)this->direction.fields);
    this->_enumerator_5__2 = pSVar9;
    func_0x00018044ee10(&this->_enumerator_5__2,pSVar9);
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  if (this->_enumerator_5__2 != (System_Collections_IEnumerator_o *)0x0) {
    cVar7 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar7 != '\0') {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    if (__this_00 != (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *)0x0) {
      pWVar3 = (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *)
               (__this_00->fields).super._currentProjectileInstance;
      __this_03 = (UnityEngine_Component_o *)
                  (*(((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_c *)__this_00->klass
                     )->vtable)._6_get_Owner.methodPtr)(__this_00);
      if ((__this_03 != (UnityEngine_Component_o *)0x0) &&
         (__this_04 = UnityEngine_Component__get_transform(__this_03),
         __this_04 != (UnityEngine_Transform_o *)0x0)) {
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_18,__this_04);
        if (pWVar3 != (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *)0x0) {
          pWVar4 = (World_Evolutions_Abilities_Attacks_AEICProjectile_c *)pWVar3->klass;
          bVar1 = (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->_2).
                  naturalAligment;
          if ((bVar1 <= (pWVar4->_2).naturalAligment) &&
             ((pWVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo)) {
            UStack_18.z = (__this_00->fields)._spearLandingPosition.fields.z;
            UStack_18.x = (__this_00->fields)._spearLandingPosition.fields.x;
            UStack_18.y = (__this_00->fields)._spearLandingPosition.fields.y;
            bVar1 = (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo->_2).
                    naturalAligment;
            if (((pWVar4->_2).naturalAligment < bVar1) ||
               (bVar6 = true,
               (pWVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
               (Il2CppClass *)World_Evolutions_Abilities_Attacks_SplineBasedProjectile_TypeInfo)) {
              bVar6 = false;
            }
            __this_05 = (World_Evolutions_Abilities_Attacks_SplineBasedProjectile_o *)0x0;
            if (bVar6) {
              __this_05 = pWVar3;
            }
            UStack_28.fields.x =
                 (__this_00->fields)._spearSpawnOffsetFromCharacter.fields.x + (pUVar10->fields).x;
            UStack_28.fields.y =
                 (__this_00->fields)._spearSpawnOffsetFromCharacter.fields.y + (pUVar10->fields).y;
            UStack_28.fields.z = (pUVar10->fields).z + 0.0;
            World_Evolutions_Abilities_Attacks_SplineBasedProjectile__InitializeSpline
                      (__this_05,&UStack_28,(UnityEngine_Vector3_o *)&UStack_18);
            __this_02 = (__this_00->fields).super.super.super._ownerAnimator;
            if (__this_02 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (__this_02,(__this_00->fields)._animationNameToPlayWhenThrowing,true);
              return false;
            }
          }
        }
      }
    }
  }
code_r0x0001806c90e7:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x6c90f0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoFireProjectile>d__12__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CoFireProjectile_d__12_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoFireProjectile>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


