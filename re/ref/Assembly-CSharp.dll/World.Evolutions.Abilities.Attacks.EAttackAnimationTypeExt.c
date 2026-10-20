// RVA 0x6bc650


int32_t World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt__ToAttackAnimationParam
                  (int32_t attackAnimationType,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this;
  int32_t aiStackX_8 [2];
  
  if (attackAnimationType == 0) {
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo);
    }
    return World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
           HEAD_ANIMATION_ATTACK_PARAM;
  }
  if (attackAnimationType == 1) {
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo);
    }
    return World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
           ARMS_ANIMATION_ATTACK_PARAM;
  }
  if (attackAnimationType != 2) {
    if (attackAnimationType == 3) {
      if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo);
      }
      return World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
             RANGED_ANIMATION_ATTACK_PARAM;
    }
    aiStackX_8[0] = attackAnimationType;
    uVar3 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackAnimationType_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_8);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EAttackAnimationTypeExt);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str__EAttackAnimationTypeExt__Unsupported___0___1_);
    pSVar4 = System_String__Format(pSVar4,arg0,arg1);
    uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
    System_NotSupportedException___ctor(__this,pSVar4);
    uVar3 = func_0x00018044faf0(&
                                Method_World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_ToAttackAnimationParam__
                               );
    FUN_18044fd80(__this,uVar3);
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).field_0x1c
      == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo);
  }
  return World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
         LOWER_BODY_ANIMATION_ATTACK_PARAM;
}


// RVA 0x6bc7f0


void World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  Il2CppType *handle;
  Il2CppClass *pIVar4;
  int32_t iVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  World_Evolutions_Abilities_Attacks_EAttackAnimationType_array *pWVar7;
  longlong lVar8;
  World_Evolutions_Abilities_Attacks_EAttackAnimationType_array **ppWVar9;
  ulonglong uVar10;
  bool bVar11;
  
  iVar5 = UnityEngine_Animator__StringToHash(_Str_HeadAttack);
  World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
  HEAD_ANIMATION_ATTACK_PARAM = iVar5;
  iVar5 = UnityEngine_Animator__StringToHash(_Str_ArmsAttack);
  World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
  ARMS_ANIMATION_ATTACK_PARAM = iVar5;
  iVar5 = UnityEngine_Animator__StringToHash(_Str_LowerBodyAttack);
  World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
  LOWER_BODY_ANIMATION_ATTACK_PARAM = iVar5;
  iVar5 = UnityEngine_Animator__StringToHash(_Str_RangedAttack);
  World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
  RANGED_ANIMATION_ATTACK_PARAM = iVar5;
  handle = World_Evolutions_Abilities_Attacks_EAttackAnimationType_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar4 = World_Evolutions_Abilities_Attacks_EAttackAnimationType___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
    AllAttackTypes = (World_Evolutions_Abilities_Attacks_EAttackAnimationType_array *)0x0;
  }
  else {
    pWVar7 = (World_Evolutions_Abilities_Attacks_EAttackAnimationType_array *)
             func_0x00018044ee30(pSVar6,
                                 World_Evolutions_Abilities_Attacks_EAttackAnimationType___TypeInfo)
    ;
    if (pWVar7 == (World_Evolutions_Abilities_Attacks_EAttackAnimationType_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar4);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
    AllAttackTypes = pWVar7;
    pIVar4 = World_Evolutions_Abilities_Attacks_EAttackAnimationType___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,
                                World_Evolutions_Abilities_Attacks_EAttackAnimationType___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar4);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  ppWVar9 = &World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
             AllAttackTypes;
  if (_DAT_184bfa5b8 != 0) {
    uVar10 = (ulonglong)((uint)((ulonglong)ppWVar9 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
      LOCK();
      bVar11 = uVar2 == *puVar1;
      if (bVar11) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar9 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar11);
  }
  return;
}


