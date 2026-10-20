// RVA 0x6a8020


void World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam__OnEnable
               (World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (cRam0000000184bde4b7 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo,0,0)
    ;
    cRam0000000184bde4b7 = '\x01';
  }
  this->_currentDirection = 0;
  obj = this->super._animator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo
                       );
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo->
            static_fields->FACING_DIRECTION_ANIMATION_PARAM;
    if (DAT_184bf0936 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0,0);
      DAT_184bf0936 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar2,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a80e0


void World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam__UpdateAnimator
               (World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_o *__this,
               MethodInfo *method)

{
  float minAngleForFacingDownwards;
  float minAngleForFacingUpwards;
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields targetPosition;
  UnityEngine_Vector2_Fields ownPosition;
  int direction;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector2_Fields *pUVar4;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    direction = 0;
    if ((pWVar1->fields)._CurrentAttackTarget_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) {
DAT_1806a823a:
      if (direction != this->_currentDirection) {
        World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam__SetDirection
                  (__this,direction);
      }
      return;
    }
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Transform__get_position(aUStack_78,pUVar3);
      ownPosition = *pUVar4;
      pUVar3 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__get_position(aUStack_78,pUVar3);
        targetPosition = *pUVar4;
        minAngleForFacingDownwards = this->_minAngleForFacingDownwards;
        minAngleForFacingUpwards = this->_minAngleForFacingUpwards;
        if (*(int *)&(World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo->
                     _2).field_0x1c == 0) {
          func_0x00018044fe60();
        }
        direction = World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam__CalculateDiveFacingDirection
                              ((UnityEngine_Vector2_o)ownPosition,
                               (UnityEngine_Vector2_o)targetPosition,
                               &this->_lastSetAngleToTarget,minAngleForFacingDownwards,
                               minAngleForFacingUpwards);
        goto DAT_1806a823a;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7f20


int32_t World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam__CalculateDiveFacingDirection
                  (UnityEngine_Vector2_o ownPosition,UnityEngine_Vector2_o targetPosition,
                  float *angleToTarget,float minAngleForFacingDownwards,
                  float minAngleForFacingUpwards,MethodInfo *method)

{
  UnityEngine_Vector2_Fields from;
  int iVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  float fVar3;
  float fStackX_1c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 auStack_48 [64];
  
  fStackX_1c = targetPosition.fields.y;
  uStack_58._4_4_ = ownPosition.fields.y;
  uStack_50 = 0;
  uStack_58 = CONCAT44(fStackX_1c - uStack_58._4_4_,targetPosition.fields.x - ownPosition.fields.x)
              & 0xffffffff7fffffff;
  pUVar2 = (UnityEngine_Vector2_Fields *)FUN_18063e580(auStack_48,&uStack_58);
  from = *pUVar2;
  fVar3 = UnityEngine_Vector2__SignedAngle
                    ((UnityEngine_Vector2_o)from,
                     (UnityEngine_Vector2_o)
                     (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
  *angleToTarget = fVar3;
  if (fVar3 <= minAngleForFacingUpwards) {
    iVar1 = 1;
  }
  else {
    iVar1 = (fVar3 < minAngleForFacingDownwards) - 1;
  }
  return iVar1;
}


// RVA 0x6a8050


void World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam__SetDirection
               (World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_o *__this,
               int32_t direction,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  this->_currentDirection = direction;
  obj = this->super._animator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo
                       );
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo->
            static_fields->FACING_DIRECTION_ANIMATION_PARAM;
    if (DAT_184bf0936 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,direction,0);
      DAT_184bf0936 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar2,iVar1,direction);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a82d0


void World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam___ctor
               (World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_o *__this,
               MethodInfo *method)

{
  this->_minAngleForFacingUpwards = -30.0;
  this->_minAngleForFacingDownwards = 30.0;
  this->super.AbilityPermitted = true;
  return;
}


// RVA 0x6a8280


void World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_FacingDirection);
  World_Evolutions_Abilities_Attacks_SetFacingDirectionAnimationParam_TypeInfo->static_fields->
  FACING_DIRECTION_ANIMATION_PARAM = iVar1;
  return;
}


