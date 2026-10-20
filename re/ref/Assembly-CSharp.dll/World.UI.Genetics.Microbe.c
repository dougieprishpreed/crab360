// RVA 0x854080


void World_UI_Genetics_Microbe__set_State
               (World_UI_Genetics_Microbe_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  undefined4 unaff_XMM6_Da;
  float fVar4;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar6 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  this->__state = value;
  if (value == 1) {
    fVar4 = this->_movementSpeedWhenAgitated / this->_movementSpeedWhenNormal;
  }
  else {
    fVar4 = 1.0;
  }
  obj = this->_animator;
  if (*(int *)&(World_UI_Genetics_Microbe_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_Genetics_Microbe_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_Genetics_Microbe_TypeInfo->static_fields->SPEED_HASH;
    if (DAT_184bf092e == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,fVar4,0,uVar5,uVar6);
      DAT_184bf092e = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0aa8 == (code *)0x0) {
        _DAT_184bf0aa8 = (code *)FUN_18044fe30(&UNK_183ab8ab0);
      }
                                              (*_DAT_184bf0aa8)(lVar2,iVar1,fVar4);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x853ba0


void World_UI_Genetics_Microbe__OnEnable(World_UI_Genetics_Microbe_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o range;
  UnityEngine_RectTransform_o *pUVar1;
  float fVar2;
  UnityEngine_Vector2_Fields aUStackX_8 [4];
  
  pUVar1 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  this->_RectTransform_k__BackingField = pUVar1;
  func_0x00018044ee10();
  aUStackX_8[0] =
       (UnityEngine_Vector2_Fields)UnityEngine_Random__get_insideUnitCircle();
  aUStackX_8[0] = (UnityEngine_Vector2_Fields)FUN_1805f2170(aUStackX_8);
  fVar2 = this->_swimmingInOneDirectionDuration.fields.y;
  this->_movementDirection.fields.y = aUStackX_8[0].y;
  range.fields.y = fVar2;
  range.fields.x = this->_swimmingInOneDirectionDuration.fields.x;
  this->_movementDirection.fields.x = aUStackX_8[0].x;
  fVar2 = UnityRandomExtensions__GetRandomValueInRange(range);
  this->_chooseNewDirectionTimeRemaining = fVar2;
  return;
}


// RVA 0x853d10


void World_UI_Genetics_Microbe__Update(World_UI_Genetics_Microbe_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Animator_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o range;
  longlong lVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Transform_o *__this_02;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (this->__state == 1) {
    fVar7 = this->_agitationTimeRemaining;
    fVar5 = UnityEngine_Time__get_deltaTime();
    fVar7 = fVar7 - fVar5;
    this->_agitationTimeRemaining = fVar7;
    if (fVar7 <= 0.0) {
      this->__state = 0;
      __this_00 = this->_animator;
      if (*(int *)&(World_UI_Genetics_Microbe_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_Genetics_Microbe_TypeInfo);
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180853fa1;
      UnityEngine_Animator__SetFloat
                (__this_00,World_UI_Genetics_Microbe_TypeInfo->static_fields->SPEED_HASH,1.0);
      goto code_r0x000180853e0d;
    }
  }
  else {
    fVar7 = this->_chooseNewDirectionTimeRemaining;
    fVar5 = UnityEngine_Time__get_deltaTime();
    fVar7 = fVar7 - fVar5;
    this->_chooseNewDirectionTimeRemaining = fVar7;
    if (fVar7 <= 0.0) {
code_r0x000180853e0d:
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Random__get_insideUnitCircle();
      UStackX_8 = (UnityEngine_Vector2_Fields)FUN_1805f2170(&UStackX_8);
      fVar7 = this->_swimmingInOneDirectionDuration.fields.y;
      this->_movementDirection.fields.y = UStackX_8.y;
      range.fields.y = fVar7;
      range.fields.x = this->_swimmingInOneDirectionDuration.fields.x;
      this->_movementDirection.fields.x = UStackX_8.x;
      fVar7 = UnityRandomExtensions__GetRandomValueInRange(range);
      this->_chooseNewDirectionTimeRemaining = fVar7;
    }
  }
  lVar3 = 0x2c;
  if (this->__state != 1) {
    lVar3 = 0x28;
  }
  fVar7 = *(float *)((longlong)&__this->klass + lVar3);
  fVar6 = UnityEngine_Time__get_deltaTime();
  fVar6 = fVar6 * fVar7;
  fVar7 = this->_movementDirection.fields.y;
  fVar5 = this->_movementDirection.fields.x;
  __this_01 = this->_RectTransform_k__BackingField;
  if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position
                       (aUStack_58,(UnityEngine_Transform_o *)__this_01);
    fVar5 = fVar6 * fVar5 + (pUVar4->fields).x;
    fVar6 = fVar6 * fVar7 + (pUVar4->fields).y;
    fVar7 = (pUVar4->fields).z;
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<GeneticsMicrobeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = **(longlong **)(lVar3 + 0xb8);
    if (lVar3 != 0) {
      fVar8 = *(float *)(lVar3 + 0x2c);
      fVar1 = *(float *)(lVar3 + 0x30);
      if ((fVar8 <= fVar6) && (fVar8 = fVar8 + *(float *)(lVar3 + 0x34), fVar6 <= fVar8)) {
        fVar8 = fVar6;
      }
      if (fVar5 < *(float *)(lVar3 + 0x28)) {
        fVar5 = fVar5 + fVar1;
      }
      else if (fVar1 + *(float *)(lVar3 + 0x28) < fVar5) {
        fVar5 = fVar5 - fVar1;
      }
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        aUStack_58[0].fields.x = fVar5;
        aUStack_58[0].fields.y = fVar8;
        aUStack_58[0].fields.z = fVar7 + 0.0;
        UnityEngine_Transform__set_position(__this_02,aUStack_58);
        return;
      }
    }
  }
code_r0x000180853fa1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x853a30


void World_UI_Genetics_Microbe__Agitate
               (World_UI_Genetics_Microbe_o *__this,UnityEngine_Vector2_o directionOfAgitation,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Animator_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  undefined8 uVar5;
  undefined8 in_R9;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector2_Fields UVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_40 [4];
  
  UVar6 = directionOfAgitation.fields;
  if (cRam0000000184bdf5ca == '\0') {
    il2cpp_init_metadata(&World_UI_Genetics_Microbe_TypeInfo,directionOfAgitation.fields,method,in_R9,
                  directionOfAgitation.fields);
    cRam0000000184bdf5ca = '\x01';
  }
  fVar7 = UVar6.y;
  this->__state = 1;
  fVar1 = this->_movementSpeedWhenAgitated;
  fVar2 = this->_movementSpeedWhenNormal;
  __this_00 = this->_animator;
  if (*(int *)&(World_UI_Genetics_Microbe_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_Genetics_Microbe_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetFloat
              (__this_00,World_UI_Genetics_Microbe_TypeInfo->static_fields->SPEED_HASH,fVar1 / fVar2
               );
    __this_01 = this->_RectTransform_k__BackingField;
    this->_agitationTimeRemaining = this->_agitationDuration;
    if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position
                         (aUStack_40,(UnityEngine_Transform_o *)__this_01);
      _fStackX_8 = CONCAT44((pUVar4->fields).y - fVar7,
                            (pUVar4->fields).x - directionOfAgitation.fields.x);
      uVar5 = FUN_1805f2170(&fStackX_8,0);
      fStackX_c = (float)((ulonglong)uVar5 >> 0x20);
      this->_movementDirection.fields.y = fStackX_c;
      this->_movementDirection.fields.x = (float)uVar5;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x853c40


void World_UI_Genetics_Microbe__ResetAgitation
               (World_UI_Genetics_Microbe_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o range;
  float fVar2;
  UnityEngine_Vector2_Fields UStackX_8;
  
  this->__state = 0;
  __this_00 = this->_animator;
  if (*(int *)&(World_UI_Genetics_Microbe_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_Genetics_Microbe_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetFloat
              (__this_00,World_UI_Genetics_Microbe_TypeInfo->static_fields->SPEED_HASH,1.0);
    UStackX_8 = (UnityEngine_Vector2_Fields)
                UnityEngine_Random__get_insideUnitCircle();
    UStackX_8 = (UnityEngine_Vector2_Fields)FUN_1805f2170(&UStackX_8);
    fVar2 = this->_swimmingInOneDirectionDuration.fields.y;
    this->_movementDirection.fields.y = UStackX_8.y;
    range.fields.y = fVar2;
    range.fields.x = this->_swimmingInOneDirectionDuration.fields.x;
    this->_movementDirection.fields.x = UStackX_8.x;
    fVar2 = UnityRandomExtensions__GetRandomValueInRange(range);
    this->_chooseNewDirectionTimeRemaining = fVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x853b40


void World_UI_Genetics_Microbe__ChooseNewMovementDirection
               (World_UI_Genetics_Microbe_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o range;
  float fVar1;
  UnityEngine_Vector2_Fields aUStackX_8 [4];
  
  aUStackX_8[0] =
       (UnityEngine_Vector2_Fields)UnityEngine_Random__get_insideUnitCircle();
  aUStackX_8[0] = (UnityEngine_Vector2_Fields)FUN_1805f2170(aUStackX_8);
  fVar1 = this->_swimmingInOneDirectionDuration.fields.y;
  this->_movementDirection.fields.y = aUStackX_8[0].y;
  range.fields.y = fVar1;
  range.fields.x = this->_swimmingInOneDirectionDuration.fields.x;
  this->_movementDirection.fields.x = aUStackX_8[0].x;
  fVar1 = UnityRandomExtensions__GetRandomValueInRange(range);
  this->_chooseNewDirectionTimeRemaining = fVar1;
  return;
}


// RVA 0x854000


void World_UI_Genetics_Microbe___ctor(World_UI_Genetics_Microbe_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_movementSpeedWhenNormal = 1.0;
  this->_movementSpeedWhenAgitated = 3.0;
  this->_agitationDuration = 0.5;
  this->_swimmingInOneDirectionDuration.fields.x = 0.5;
  this->_swimmingInOneDirectionDuration.fields.y = 2.0;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
  this->_movementDirection.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
  this->_movementDirection.fields.x = fVar1;
  return;
}


// RVA 0x853fb0


void World_UI_Genetics_Microbe___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_SwimSpeed);
  World_UI_Genetics_Microbe_TypeInfo->static_fields->SPEED_HASH = iVar1;
  return;
}


