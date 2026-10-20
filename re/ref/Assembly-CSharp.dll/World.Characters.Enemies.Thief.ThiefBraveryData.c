// RVA 0x732440


float World_Characters_Enemies_Thief_ThiefBraveryData__GetPackSizeScore
                (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,int32_t numAlliesInPack,
                MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined4 in_register_00000014;
  float fVar3;
  
  obj = this->_packSizeCurve;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0(0,CONCAT44(in_register_00000014,numAlliesInPack),0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x732390


float World_Characters_Enemies_Thief_ThiefBraveryData__GetDistanceToNearestEnemyScore
                (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,
                float distanceToClosestEnemy,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_nearestEnemyCurve;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,distanceToClosestEnemy);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x7323b0


float World_Characters_Enemies_Thief_ThiefBraveryData__GetEnemyApexRankScore
                (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,int32_t apexRank,
                MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined4 in_register_00000014;
  float fVar3;
  
  obj = this->_apexRankCurve;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0(0,CONCAT44(in_register_00000014,apexRank),0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x732470


float World_Characters_Enemies_Thief_ThiefBraveryData__GetTimeFocusedOnFoodScore
                (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,float timeFocusedOnFood,
                MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_timeFocusedOnFoodCurve;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,timeFocusedOnFood);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x732490


float World_Characters_Enemies_Thief_ThiefBraveryData__GetTimeSinceLastDamagedScore
                (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,
                float timeSinceLastDamaged,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_timeSinceLastDamageCurve;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,timeSinceLastDamaged);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x7323e0


float World_Characters_Enemies_Thief_ThiefBraveryData__GetFoodRarityCostValue
                (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,int32_t rarity,
                MethodInfo *method)

{
  General_FloatRarityMapping_o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  System_Type_o *arg0;
  undefined8 uVar3;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this_01;
  float fVar5;
  int32_t aiStackX_10 [4];
  
  uVar2 = _Method_General_RarityMapping<float>_GetForRarity__;
  __this_00 = this->_foodRarityCosts;
  if (__this_00 == (General_FloatRarityMapping_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar5 = (float)(*pcVar1)();
    return fVar5;
  }
  if (rarity == 0) {
    return (__this_00->fields).super._common;
  }
  if (rarity != 1) {
    if (rarity == 2) {
      return (__this_00->fields).super._epic;
    }
    if (rarity != 3) {
      if (rarity == 4) {
        return (__this_00->fields).super._boss;
      }
      FUN_1800020b0();
      arg0 = System_Object__GetType((Il2CppObject *)__this_00);
      aiStackX_10[0] = rarity;
      uVar3 = func_0x00018044faf0(&General_ERarity_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_ERarity);
      pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
      pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1,arg2);
      uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
      System_NotSupportedException___ctor(__this_01,pSVar4);
      FUN_18044fd80(__this_01,uVar2);
      pcVar1 = (code *)swi(3);
      fVar5 = (float)(*pcVar1)();
      return fVar5;
    }
    return (__this_00->fields).super._legendary;
  }
  return (__this_00->fields).super._rare;
}


// RVA 0x7324b0


void World_Characters_Enemies_Thief_ThiefBraveryData___ctor
               (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,5.0,10.0);
  this->_packSizeCurve = pUVar1;
  func_0x00018044ee10(&this->_packSizeCurve,pUVar1);
  this->_maxDistanceFromSelfToEnemyConsideration = 8.0;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,-20.0,10.0,0.0);
  this->_nearestEnemyCurve = pUVar1;
  func_0x00018044ee10(&this->_nearestEnemyCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,50.0,100.0);
  this->_apexRankCurve = pUVar1;
  func_0x00018044ee10(&this->_apexRankCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,15.0,100.0);
  this->_timeFocusedOnFoodCurve = pUVar1;
  func_0x00018044ee10(&this->_timeFocusedOnFoodCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,15.0,100.0);
  this->_timeSinceLastDamageCurve = pUVar1;
  func_0x00018044ee10(&this->_timeSinceLastDamageCurve,pUVar1);
  this->_ownDistanceToFoodModifier = 3.0;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,-5.0,5.0,2.0);
  this->_ownDistanceToFoodModifierCurve = pUVar1;
  func_0x00018044ee10(&this->_ownDistanceToFoodModifierCurve);
  this->_easyFoodValue = -100.0;
  this->_maxDistanceFromEnemyToFoodConsideration = 8.0;
  this->_enemyDistanceToFoodModifier = 3.0;
  this->_recalculatingBestFoodFrequency = 3.0;
  this->_maxDistanceFromFoodToStronglyPreferKeepingThis = 1.0;
  this->_extraCostWhenOnTopOfFood = -100.0;
  this->_proximityToStartToFleeFromTargetWithFoodInHand = 15.0;
  this->_distanceToDropFoodToPlayerWhenCharmed = 4.0;
  this->m_MinDistanceFromPlayerToIgnoreFood = 15.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


