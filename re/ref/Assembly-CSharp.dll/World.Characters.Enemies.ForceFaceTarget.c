// RVA 0x70e130


void World_Characters_Enemies_ForceFaceTarget__LateUpdate
               (World_Characters_Enemies_ForceFaceTarget_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar2;
  World_Characters_Enemies_EnemyAttackManager_o *__this_00;
  World_AI_AIDetectionController_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = this->_attackManager;
  if (__this_00 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    bVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this_00);
    if (!bVar5) {
      if (this->_affectFleeingTarget != bVar5) {
        pWVar3 = this->_aIDetectionController;
        if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018070e1c5;
        if ((pWVar3->fields)._CurrentFleeTarget_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x00018070e19e;
      }
      if (this->_affectChasingAttackTarget != false) {
        pWVar3 = this->_aIDetectionController;
        if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018070e1c5;
        if ((pWVar3->fields)._CurrentAttackTarget_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x00018070e19e:
          __this_01 = (UnityEngine_Component_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
          if (__this_01 != (UnityEngine_Component_o *)0x0) {
            pUVar6 = UnityEngine_Component__get_transform(__this_01);
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar6);
              fVar1 = (pUVar7->fields).x;
              pUVar6 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar6);
                pMVar2 = this->_orientation;
                if (pMVar2 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
                                                          (*(pMVar2->klass->vtable)._45_Face.methodPtr)
                            (pMVar2,(ulonglong)
                                    ((pUVar7->fields).x <= fVar1 ==
                                    this->_faceTowardsTarget),
                             (pMVar2->klass->vtable)._45_Face.method);
                  return;
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
    return;
  }
code_r0x00018070e1c5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70e090


void World_Characters_Enemies_ForceFaceTarget__FaceTarget
               (World_Characters_Enemies_ForceFaceTarget_o *__this,UnityEngine_Transform_o *target,
               MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (target != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)target);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(aUStack_28,pUVar4);
      fVar1 = (pUVar5->fields).x;
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(aUStack_28,pUVar4);
        pMVar2 = this->_orientation;
        if (pMVar2 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
                                                  (*(pMVar2->klass->vtable)._45_Face.methodPtr)
                    (pMVar2,(ulonglong)
                            ((pUVar5->fields).x <= fVar1 == this->_faceTowardsTarget),
                     (pMVar2->klass->vtable)._45_Face.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70e1d0


void World_Characters_Enemies_ForceFaceTarget___ctor
               (World_Characters_Enemies_ForceFaceTarget_o *__this,MethodInfo *method)

{
  this->_faceTowardsTarget = true;
  this->_affectChasingAttackTarget = true;
  this->_affectFleeingTarget = true;
  return;
}


