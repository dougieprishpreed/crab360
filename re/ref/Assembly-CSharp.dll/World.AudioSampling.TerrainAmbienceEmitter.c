// RVA 0x64cc30


void World_AudioSampling_TerrainAmbienceEmitter__Start
               (World_AudioSampling_TerrainAmbienceEmitter_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  pAVar1 = this->_terrainLoopStart;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_terrainLoopStart;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018064cc86;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    return;
  }
code_r0x00018064cc86:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64cb30


void World_AudioSampling_TerrainAmbienceEmitter__OnDestroy
               (World_AudioSampling_TerrainAmbienceEmitter_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  pAVar1 = this->_terrainLoopStart;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_terrainLoopEnd;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018064cb86;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    return;
  }
code_r0x00018064cb86:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64cbb0


void World_AudioSampling_TerrainAmbienceEmitter__SetWeightedVolume
               (World_AudioSampling_TerrainAmbienceEmitter_o *__this,float weightedVolume,
               MethodInfo *method)

{
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  this->_weightedVolume = weightedVolume;
  pAVar1 = this->_volumeRTPC;
  if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_volumeRTPC;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_RTPC_o *)0x0) goto code_r0x00018064cc1b;
      AK_Wwise_RTPC__SetValue(pAVar1,gameObject,weightedVolume);
    }
    return;
  }
code_r0x00018064cc1b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64cb90


void World_AudioSampling_TerrainAmbienceEmitter__SetTargetPosition
               (World_AudioSampling_TerrainAmbienceEmitter_o *__this,UnityEngine_Vector3_o *position
               ,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  (position->fields).z = 0.0;
  fVar2 = (position->fields).y;
  fVar1 = (position->fields).z;
  this->_targetPosition.fields.x = (position->fields).x;
  this->_targetPosition.fields.y = fVar2;
  this->_targetPosition.fields.z = fVar1;
  this->_isMoving = true;
  return;
}


// RVA 0x64c830


void World_AudioSampling_TerrainAmbienceEmitter__MoveTowardsTargetPosition
               (World_AudioSampling_TerrainAmbienceEmitter_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [12];
  
  if (this->_isMoving == false) {
    return;
  }
  fVar6 = UnityEngine_Time__get_deltaTime();
  fVar11 = this->_movementSpeed;
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    fVar11 = fVar11 * fVar6;
    pUVar5 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_a8,pUVar4);
    fVar6 = this->_targetPosition.fields.x;
    fVar8 = this->_targetPosition.fields.y;
    uVar1._0_4_ = (pUVar5->fields).x;
    uVar1._4_4_ = (pUVar5->fields).y;
    fVar9 = (pUVar5->fields).z;
    fVar10 = this->_targetPosition.fields.z;
    fVar6 = (float)uVar1 - fVar6;
    fVar8 = uVar1._4_4_ - fVar8;
    fVar10 = fVar9 - fVar10;
    dVar7 = (double)(fVar8 * fVar8 + fVar6 * fVar6 + fVar10 * fVar10);
    if (dVar7 < 0.0) {
      dVar7 = (double)FUN_1804e2a60(dVar7);
    }
    else {
      dVar7 = SQRT(dVar7);
    }
    if ((float)dVar7 <= fVar11) {
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        UStack_a8.z = this->_targetPosition.fields.z;
        UStack_a8.x = this->_targetPosition.fields.x;
        UStack_a8.y = this->_targetPosition.fields.y;
        UnityEngine_Transform__set_position
                  (pUVar4,(UnityEngine_Vector3_o *)&UStack_a8);
        this->_isMoving = false;
        return;
      }
    }
    else {
      uVar1._0_4_ = this->_targetPosition.fields.x - (float)uVar1;
      uVar1._4_4_ = this->_targetPosition.fields.y - uVar1._4_4_;
      fVar9 = this->_targetPosition.fields.z - fVar9;
      dVar7 = (double)(uVar1._4_4_ * uVar1._4_4_ + (float)uVar1 * (float)uVar1 + fVar9 * fVar9);
      if (dVar7 < 0.0) {
        dVar7 = (double)FUN_1804e2a60(dVar7);
      }
      else {
        dVar7 = SQRT(dVar7);
      }
      fVar6 = (float)dVar7;
      if (1e-05 < fVar6) {
        uVar1._0_4_ = (float)uVar1 / fVar6;
        uVar1._4_4_ = uVar1._4_4_ / fVar6;
        fVar9 = fVar9 / fVar6;
      }
      else {
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar1._0_4_ = (pUVar2->zeroVector).fields.x;
        uVar1._4_4_ = (pUVar2->zeroVector).fields.y;
        fVar9 = (pUVar2->zeroVector).fields.z;
        UStack_a8._0_8_ = uVar1;
      }
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(aUStack_98,pUVar4);
        UStack_a8.z = fVar9 * fVar11 + (pUVar5->fields).z;
        UStack_a8.y = uVar1._4_4_ * fVar11 + (pUVar5->fields).y;
        UStack_a8.x = (float)uVar1 * fVar11 + (pUVar5->fields).x;
        UnityEngine_Transform__set_position
                  (pUVar4,(UnityEngine_Vector3_o *)&UStack_a8);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64cc90


void World_AudioSampling_TerrainAmbienceEmitter___ctor
               (World_AudioSampling_TerrainAmbienceEmitter_o *__this,MethodInfo *method)

{
  this->_movementSpeed = 1.0;
  return;
}


