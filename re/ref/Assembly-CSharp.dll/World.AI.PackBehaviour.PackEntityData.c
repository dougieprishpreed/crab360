// RVA 0x748cb0


float World_AI_PackBehaviour_PackEntityData__GetSpeedMultiplierByPackSize
                (World_AI_PackBehaviour_PackEntityData_o *__this,int32_t packSize,MethodInfo *method
                )

{
  int iVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  pSVar2 = this->_speedMultiplierByPackSize;
  if (pSVar2 == (System_Single_array *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar6 = (float)(*pcVar3)();
    return fVar6;
  }
  iVar1 = (int)pSVar2->max_length;
  if (iVar1 != 0) {
    uVar5 = packSize - 1;
    if (((int)uVar5 < 0) || (uVar4 = iVar1 - 1, (int)uVar5 <= (int)uVar4)) {
      uVar4 = uVar5;
      if ((int)uVar5 < 0) {
        uVar4 = 0;
      }
    }
    pSVar2 = this->_speedMultiplierByPackSize;
    if (uVar4 < (uint)pSVar2->max_length) {
      return pSVar2->m_Items[(int)uVar4];
    }
    FUN_18044fdb0();
    pcVar3 = (code *)swi(3);
    fVar6 = (float)(*pcVar3)();
    return fVar6;
  }
  return 1.0;
}


// RVA 0x748d10


void World_AI_PackBehaviour_PackEntityData___ctor
               (World_AI_PackBehaviour_PackEntityData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Single_array *pSVar2;
  MethodInfo *in_R8;
  
  this->_maxPackSize = 5;
  this->_apexAttackRankIncreasePerAllyInPack = 5;
  this->_packAttackChanceMultiplierIncreasePerAllyInPack = 0.2;
  this->_reduceFleeingChanceIncreasePerAllyInPack = 5;
  pSVar2 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,1);
  if (pSVar2 != (System_Single_array *)0x0) {
    if ((int)pSVar2->max_length != 0) {
      pSVar2->m_Items[0] = 1.0;
      this->_speedMultiplierByPackSize = pSVar2;
      func_0x00018044ee10(&this->_speedMultiplierByPackSize);
      this->_damageTakenAggroMultiplierToAdd = 0.5;
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
                 (System_Type_o *)0x0,in_R8);
      if (_DAT_184bf3278 == (code *)0x0) {
        _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
      }
                                              (*_DAT_184bf3278)(__this);
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


