// RVA 0x81ab30


bool World_TargetCursor__get_IsTracking(World_TargetCursor_o *__this,MethodInfo *method)

{
  return this->_Mode_k__BackingField != 0;
}


// RVA 0x81ab40


int32_t World_TargetCursor__get_Mode(BezierSolution_BezierPoint_o *__this,MethodInfo *method)

{
  return this->m_handleMode;
}


// RVA 0x7605e0


void World_TargetCursor__set_Mode
               (UnityEngine_Tilemaps_TileData_o *__this,int32_t value,MethodInfo *method)

{
  this->m_ColliderType = value;
  return;
}


// RVA 0x622720


void World_TargetCursor__set_DistanceToTarget
               (UnityEngine_Localization_PropertyVariants_TrackedObjects_TrackedRectTransform_o
                *__this,float val,MethodInfo *method)

{
  this->m_PivotToApply.fields.x = val;
  return;
}


// RVA 0x81aad0


UnityEngine_Vector3_o *
World_TargetCursor__get_CurrentTargetPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,World_TargetCursor_o *__this,
          MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_Mode_k__BackingField != 1) {
    fVar1 = this->_targetPosition.fields.z;
    fVar3 = this->_targetPosition.fields.y;
    (__return_storage_ptr__->fields).x = this->_targetPosition.fields.x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  __this_00 = this->_targetTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x819be0


void World_TargetCursor__SetTarget
               (World_TargetCursor_o *__this,UnityEngine_Transform_o *target,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)target,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    this->_targetPosition.fields.x = 0.0;
    this->_targetPosition.fields.y = 0.0;
    this->_targetPosition.fields.z = 0.0;
    this->_targetTransform = target;
    func_0x00018044ee10(&this->_targetTransform);
    this->_Mode_k__BackingField = 1;
    World_TargetCursor__DoStartTracking(__this);
    pUVar1 = this->_targetTransform;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      __this_00 = this->_directionOfTargetObject;
      pUVar4 = UnityEngine_Transform__get_position(&UStack_18,pUVar1);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UStack_28.x = (pUVar4->fields).x;
        UStack_28.y = (pUVar4->fields).y;
        UStack_28.z = (pUVar4->fields).z;
        UnityEngine_Transform__set_position
                  (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  this->_targetTransform = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->_targetTransform);
  this->_targetPosition.fields.x = 0.0;
  this->_targetPosition.fields.y = 0.0;
  *(undefined8 *)&this->_targetPosition.fields.z = 0;
  pUVar1 = this->_directionOfTargetObject;
  this->_Mode_k__BackingField = 0;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,false);
    pUVar1 = this->_positionMarker;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pUVar1 = this->_positionMarker;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar5,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x819b60


void World_TargetCursor__SetTarget
               (World_TargetCursor_o *__this,UnityEngine_Vector3_o *target,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  this->_targetTransform = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->_targetTransform);
  fVar3 = (target->fields).y;
  fVar1 = (target->fields).z;
  this->_targetPosition.fields.x = (target->fields).x;
  this->_targetPosition.fields.y = fVar3;
  this->_targetPosition.fields.z = fVar1;
  this->_Mode_k__BackingField = 2;
  World_TargetCursor__DoStartTracking(__this);
  __this_00 = this->_directionOfTargetObject;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.x = (target->fields).x;
    UStack_18.y = (target->fields).y;
    UStack_18.z = (target->fields).z;
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x819cd0


void World_TargetCursor__StopTracking
               (World_TargetCursor_o *__this,bool hideVisuals,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  this->_targetTransform = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->_targetTransform);
  this->_targetPosition.fields.x = 0.0;
  this->_targetPosition.fields.y = 0.0;
  *(undefined8 *)&this->_targetPosition.fields.z = 0;
  pUVar1 = this->_directionOfTargetObject;
  this->_Mode_k__BackingField = 0;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1),
     pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar4,!hideVisuals);
    pUVar1 = this->_positionMarker;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pUVar1 = this->_positionMarker;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8199d0


void World_TargetCursor__DoStartTracking(World_TargetCursor_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pUVar1 = this->_directionOfTargetObject;
  this->_isShowingDestinationCircle = false;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar5,true);
      pUVar1 = this->_positionMarker;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar1 = this->_positionMarker;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = (pUVar5->fields).super.m_CachedPtr;
            if (lVar2 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar5);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar2,0);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81a660


void World_TargetCursor__Update(World_TargetCursor_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  World_Characters_PlayerCharacter_o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar6;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  code *pcVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  bool bVar13;
  char cVar14;
  int32_t iVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_Keyframe_o *pUVar18;
  World_Stats_PlayerStats_o *pWVar19;
  float fVar20;
  float extraout_XMM0_Da;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_Fields UStack_e8;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  UnityEngine_Keyframe_o aUStack_b8 [6];
  
  if (this->_Mode_k__BackingField == 0) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar13 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
  if (bVar13) {
    return;
  }
  if (this->_Mode_k__BackingField == 1) {
    pUVar16 = this->_targetTransform;
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto DAT_18081aa5d;
    cVar14 = (*(pUVar16->klass->vtable)._0_Equals.methodPtr)();
    if (cVar14 != '\0') {
      World_TargetCursor__StopTracking(__this,true);
      return;
    }
  }
  if ((__this_00 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (pUVar16 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                          ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_00), pUVar16 == (UnityEngine_Transform_o *)0x0)) {
DAT_18081aa5d:
    /*NullRef*/ THROW();
    return;
  }
  pUVar17 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_e8,pUVar16);
  fVar22 = (pUVar17->fields).x;
  fVar21 = (pUVar17->fields).y;
  uVar12._0_4_ = (pUVar17->fields).x;
  uVar12._4_4_ = (pUVar17->fields).y;
  fVar1 = (pUVar17->fields).z;
  if (this->_Mode_k__BackingField == 1) {
    pUVar16 = this->_targetTransform;
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto DAT_18081aa5d;
    pUVar17 = UnityEngine_Transform__get_position(&UStack_f8,pUVar16);
    fVar2 = (pUVar17->fields).x;
    fVar4 = (pUVar17->fields).y;
    fVar20 = (pUVar17->fields).z;
  }
  else {
    uVar3 = this->_targetPosition.fields.x;
    uVar5 = this->_targetPosition.fields.y;
    fVar20 = this->_targetPosition.fields.z;
    fVar2 = (float)uVar3;
    fVar4 = (float)uVar5;
  }
  UStack_e8.y = fVar4;
  UStack_e8.x = fVar2;
  fVar22 = fVar22 - fVar2;
  fVar21 = fVar21 - fVar4;
  fVar23 = fVar1 - fVar20;
  dVar8 = (double)(fVar21 * fVar21 + fVar22 * fVar22 + fVar23 * fVar23);
  if (dVar8 < 0.0) {
    dVar8 = (double)FUN_1804e2a60(SUB84(dVar8,0));
  }
  else {
    dVar8 = SQRT(dVar8);
  }
  bVar13 = cRam0000000184bdf370 == '\0';
  this->_DistanceToTarget_k__BackingField = (float)dVar8;
  if (bVar13) {
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    cRam0000000184bdf370 = '\x01';
  }
  pUVar6 = this->_scaleAtDistance;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  if (pUVar6 != (UnityEngine_AnimationCurve_o *)0x0) {
    iVar15 = UnityEngine_AnimationCurve__get_length(pUVar6);
    pUVar18 = UnityEngine_AnimationCurve__get_Item(aUStack_b8,pUVar6,iVar15 + -1);
    uStack_d8._0_4_ = (pUVar18->fields).m_Time;
    uStack_d8._4_4_ = (pUVar18->fields).m_Value;
    uVar9 = (pUVar18->fields).m_InTangent;
    uVar10 = (pUVar18->fields).m_OutTangent;
    uVar11 = (pUVar18->fields).m_WeightedMode;
    uStack_c4._0_4_ = (pUVar18->fields).m_InWeight;
    uStack_c4._4_4_ = (pUVar18->fields).m_OutWeight;
    uStack_d0 = uVar9;
    uStack_cc = uVar10;
    uStack_c8 = uVar11;
    fVar22 = UnityEngine_Keyframe__get_time
                       ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)&uStack_d8);
    if (this->_maxDistanceCanBeEnhancedByPlayerSenses != false) {
      pWVar19 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar19 == (World_Stats_PlayerStats_o *)0x0) ||
         (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar19->fields).Senses,
         __this_01 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_18081aa63;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar22 = fVar22 * extraout_XMM0_Da;
    }
    if ((this->_DistanceToTarget_k__BackingField <= fVar22) ||
       (this->_forceAlwaysShowNoMatterTheDistance != false)) {
      pUVar6 = this->_scaleAtDistance;
      if (pUVar6 == (UnityEngine_AnimationCurve_o *)0x0) goto DAT_18081aa63;
      UStack_f8.fields.x =
           UnityEngine_AnimationCurve__Evaluate
                     (pUVar6,this->_DistanceToTarget_k__BackingField);
    }
    else {
      UStack_f8.fields.x = 0.0;
    }
    pUVar16 = this->_directionOfTargetObject;
    if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
      UStack_f8.fields.y = UStack_f8.fields.x;
      UStack_f8.fields.z = UStack_f8.fields.x;
      UnityEngine_Transform__set_localScale(pUVar16,&UStack_f8);
      UStack_f8.fields.x = fVar2;
      UStack_f8.fields.y = fVar4;
      UStack_f8.fields.z = fVar20;
      UStack_e8._0_8_ = uVar12;
      UStack_e8.z = fVar1;
      World_TargetCursor__UpdateDirectionOfTargetTransform
                (__this,(UnityEngine_Vector3_o *)&UStack_e8,&UStack_f8);
      return;
    }
  }
DAT_18081aa63:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x819db0


void World_TargetCursor__UpdateDestinationTargetPosition
               (World_TargetCursor_o *__this,UnityEngine_Vector3_o *targetPosition,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Transform_o *pUVar4;
  code *pcVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_Fields aUStack_b8 [14];
  
  if (this->_allowShowingPositionMarker != false) {
    pUVar4 = this->_positionMarker;
    (targetPosition->fields).y = 0.1;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto DAT_18081a028;
    aUStack_b8[0].x = (targetPosition->fields).x;
    aUStack_b8[0].y = (targetPosition->fields).y;
    aUStack_b8[0].z = (targetPosition->fields).z;
    UnityEngine_Transform__set_position
              (pUVar4,(UnityEngine_Vector3_o *)aUStack_b8);
  }
  fVar8 = this->_moveTowardsTargetSpeed;
  fVar7 = UnityEngine_Time__get_deltaTime();
  pUVar4 = this->_directionOfTargetObject;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    fVar10 = (targetPosition->fields).x;
    fVar11 = (targetPosition->fields).y;
    fVar12 = (targetPosition->fields).z;
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_b8,pUVar4);
    fVar1 = (pUVar6->fields).y;
    fVar2 = (pUVar6->fields).z;
    fVar3 = (pUVar6->fields).x;
    fVar15 = fVar11 - fVar1;
    fVar16 = fVar12 - fVar2;
    fVar14 = fVar10 - fVar3;
    fVar13 = fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16;
    if ((fVar13 != 0.0) && ((fVar7 = fVar7 * fVar8, fVar7 < 0.0 || (fVar7 * fVar7 < fVar13)))) {
      dVar9 = (double)fVar13;
      if (dVar9 < 0.0) {
        dVar9 = (double)FUN_1804e2a60(dVar9);
      }
      else {
        dVar9 = SQRT(dVar9);
      }
      fVar8 = (float)dVar9;
      fVar10 = (fVar14 / fVar8) * fVar7 + fVar3;
      fVar11 = (fVar15 / fVar8) * fVar7 + fVar1;
      fVar12 = (fVar16 / fVar8) * fVar7 + fVar2;
    }
    aUStack_b8[0].y = fVar11;
    aUStack_b8[0].x = fVar10;
    aUStack_b8[0].z = fVar12;
    UnityEngine_Transform__set_position
              (pUVar4,(UnityEngine_Vector3_o *)aUStack_b8);
    return;
  }
DAT_18081a028:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81a160


void World_TargetCursor__UpdateDirectionOfTargetTransform
               (World_TargetCursor_o *__this,UnityEngine_Vector3_o *playerPosition,
               UnityEngine_Vector3_o *targetPosition,MethodInfo *method)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  float *pfVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  float fVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3_Fields UStack_d8;
  undefined8 uStack_c8;
  
  if (this->_projectToEdgesOfScreen == false) {
    UStack_d8.z = (targetPosition->fields).z - (playerPosition->fields).z;
    UStack_d8.y = (targetPosition->fields).y - (playerPosition->fields).y;
    UStack_d8.x = (targetPosition->fields).x - (playerPosition->fields).x;
    pfVar7 = (float *)FUN_18063e580(&uStack_c8,&UStack_d8);
    fVar13 = this->_distFromPlayer;
    fVar11 = pfVar7[2];
    fVar20 = *pfVar7;
    fVar21 = pfVar7[1];
    pUVar10 = this->_directionOfTargetObject;
    UStack_d8.z = fVar11;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018081a650;
    UStack_d8.y = fVar21 * fVar13 + (playerPosition->fields).y;
    UStack_d8.x = fVar20 * fVar13 + (playerPosition->fields).x;
    UStack_d8.z = fVar11 * fVar13 + (playerPosition->fields).z;
  }
  else {
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = **(longlong **)(lVar8 + 0xb8);
    if (lVar8 == 0) goto code_r0x00018081a650;
    uStack_c8 = *(undefined8 *)(lVar8 + 0x38);
    fVar19 = (float)uStack_c8;
    fVar20 = *(float *)(lVar8 + 0x40);
    fVar13 = *(float *)(lVar8 + 0x48);
    fVar17 = (*(float *)(lVar8 + 0x44) - 1.0) - 0.5;
    iVar5 = UnityEngine_Screen__get_width();
    iVar6 = UnityEngine_Screen__get_height();
    fVar15 = (fVar13 - (float)iVar5 / (float)iVar6) - 0.5;
    fVar13 = (targetPosition->fields).x;
    fVar16 = fVar15 * 0.85;
    fVar18 = fVar15 * 0.1 + uStack_c8._4_4_;
    fVar15 = (targetPosition->fields).y;
    bVar12 = fVar19 - fVar17 <= fVar13 && fVar13 <= fVar19 + fVar17;
    bVar1 = fVar18 - fVar16 <= fVar15;
    bVar2 = fVar15 <= fVar18 + fVar16;
    bVar4 = (bVar1 && bVar2) && bVar12;
    if ((this->_allowShowingPositionMarker == false) ||
       (this->_isShowingDestinationCircle == bVar4)) {
      if (bVar4) {
code_r0x00018081a453:
        UStack_d8.x = (targetPosition->fields).x;
        UStack_d8.y = (targetPosition->fields).y;
        UStack_d8.z = (targetPosition->fields).z;
        World_TargetCursor__UpdateDestinationTargetPosition
                  (__this,(UnityEngine_Vector3_o *)&UStack_d8);
        return;
      }
    }
    else {
      pUVar10 = this->_positionMarker;
      this->_isShowingDestinationCircle = bVar4;
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018081a650;
      if (bVar4) {
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar10);
        if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar9,true);
          pUVar10 = this->_directionOfTargetObject;
          if ((pUVar10 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar10),
             pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar9,false);
            goto code_r0x00018081a453;
          }
        }
        goto code_r0x00018081a650;
      }
      pUVar9 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar10);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018081a650;
      UnityEngine_GameObject__SetActive(pUVar9,false);
      pUVar10 = this->_directionOfTargetObject;
      if ((pUVar10 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar10),
         pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018081a650;
      UnityEngine_GameObject__SetActive(pUVar9,true);
    }
    UStack_d8.z = (targetPosition->fields).z - fVar20;
    UStack_d8.y = fVar15 - fVar18;
    UStack_d8.x = fVar13 - fVar19;
    pfVar7 = (float *)FUN_18063e580(&uStack_c8,&UStack_d8);
    fVar20 = *pfVar7;
    fVar21 = pfVar7[1];
    fVar11 = pfVar7[2];
    func_0x0001804e57f0();
    if (bVar12) {
      if (bVar1 && bVar2) goto code_r0x00018081a547;
code_r0x00018081a592:
      fVar13 = fVar16;
      if (fVar15 - fVar18 < 0.0) {
        fVar13 = -fVar16;
      }
      fVar15 = (float)FUN_1804e52d0();
      fVar15 = fVar13 / fVar15;
    }
    else {
      if (!bVar1 || !bVar2) goto code_r0x00018081a592;
code_r0x00018081a547:
      fVar15 = fVar17;
      if (fVar13 - fVar19 < 0.0) {
        fVar15 = -fVar17;
      }
      fVar13 = (float)FUN_1804e52d0();
      fVar13 = fVar13 * fVar15;
    }
    fVar14 = -fVar17;
    if ((fVar14 <= fVar15) && (fVar14 = fVar17, fVar15 <= fVar17)) {
      fVar14 = fVar15;
    }
    fVar15 = -fVar16;
    if ((fVar15 <= fVar13) && (fVar15 = fVar16, fVar13 <= fVar16)) {
      fVar15 = fVar13;
    }
    pUVar10 = this->_directionOfTargetObject;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018081a650;
    UStack_d8.y = fVar15 + fVar18;
    UStack_d8.x = fVar14 + fVar19;
    UStack_d8.z = 10.0;
  }
  UnityEngine_Transform__set_position(pUVar10,(UnityEngine_Vector3_o *)&UStack_d8)
  ;
  if (this->_rotateToFaceTarget != false) {
    pUVar10 = this->_directionOfTargetObject;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
code_r0x00018081a650:
      /*NullRef*/ THROW();
      return;
    }
    UStack_d8.y = fVar21;
    UStack_d8.x = fVar20;
    UStack_d8.z = fVar11;
    UnityEngine_Transform__set_forward
              (pUVar10,(UnityEngine_Vector3_o *)&UStack_d8);
  }
  return;
}


// RVA 0x819aa0


void World_TargetCursor__SetShowPositioningMarker
               (World_TargetCursor_o *__this,bool shouldShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  
  if ((this->_allowShowingPositionMarker == false) ||
     (this->_isShowingDestinationCircle == shouldShow)) {
    return;
  }
  this->_isShowingDestinationCircle = shouldShow;
  pUVar1 = this->_positionMarker;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (shouldShow) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,true);
        pUVar1 = this->_directionOfTargetObject;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar1);
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            uVar5 = 0;
            goto code_r0x000183474fd0;
          }
        }
      }
    }
    else {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,false);
        pUVar1 = this->_directionOfTargetObject;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar1);
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            uVar5 = 1;
code_r0x000183474fd0:
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,uVar5,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (pUVar4->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar4);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,uVar5);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81a030


void World_TargetCursor__UpdateDirectionArrowSizeBasedOnDistToTarget
               (World_TargetCursor_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int32_t iVar6;
  UnityEngine_Keyframe_o *pUVar7;
  World_Stats_PlayerStats_o *pWVar8;
  float fVar9;
  float extraout_XMM0_Da;
  UnityEngine_Vector3_o UStack_68;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  UnityEngine_Keyframe_o UStack_38;
  
  pUVar1 = this->_scaleAtDistance;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
    iVar6 = UnityEngine_AnimationCurve__get_length(pUVar1);
    pUVar7 = UnityEngine_AnimationCurve__get_Item(&UStack_38,pUVar1,iVar6 + -1);
    uStack_58._0_4_ = (pUVar7->fields).m_Time;
    uStack_58._4_4_ = (pUVar7->fields).m_Value;
    uVar3 = (pUVar7->fields).m_InTangent;
    uVar4 = (pUVar7->fields).m_OutTangent;
    uVar5 = (pUVar7->fields).m_WeightedMode;
    uStack_44._0_4_ = (pUVar7->fields).m_InWeight;
    uStack_44._4_4_ = (pUVar7->fields).m_OutWeight;
    uStack_50 = uVar3;
    uStack_4c = uVar4;
    uStack_48 = uVar5;
    fVar9 = UnityEngine_Keyframe__get_time
                      ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)&uStack_58);
    if (this->_maxDistanceCanBeEnhancedByPlayerSenses != false) {
      pWVar8 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar8 == (World_Stats_PlayerStats_o *)0x0) ||
         (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).Senses,
         __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018081a150;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar9 = fVar9 * extraout_XMM0_Da;
    }
    if ((this->_DistanceToTarget_k__BackingField <= fVar9) ||
       (this->_forceAlwaysShowNoMatterTheDistance != false)) {
      pUVar1 = this->_scaleAtDistance;
      if (pUVar1 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018081a150;
      UStack_68.fields.x =
           UnityEngine_AnimationCurve__Evaluate
                     (pUVar1,this->_DistanceToTarget_k__BackingField);
    }
    else {
      UStack_68.fields.x = 0.0;
    }
    __this_01 = this->_directionOfTargetObject;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UStack_68.fields.y = UStack_68.fields.x;
      UStack_68.fields.z = UStack_68.fields.x;
      UnityEngine_Transform__set_localScale(__this_01,&UStack_68);
      return;
    }
  }
code_r0x00018081a150:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81ab50


UnityEngine_Transform_o *
World_TargetCursor__get_Transform(World_TargetCursor_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x819a90


void World_TargetCursor__OnReturnedBackToSpawningPool
               (World_TargetCursor_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  this->_targetTransform = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->_targetTransform);
  this->_targetPosition.fields.x = 0.0;
  this->_targetPosition.fields.y = 0.0;
  *(undefined8 *)&this->_targetPosition.fields.z = 0;
  pUVar1 = this->_directionOfTargetObject;
  this->_Mode_k__BackingField = 0;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1),
     pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar4,false);
    pUVar1 = this->_positionMarker;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pUVar1 = this->_positionMarker;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81aa70


void World_TargetCursor___ctor(World_TargetCursor_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  
  this->_distFromPlayer = 1.0;
  this->_maxDistanceCanBeEnhancedByPlayerSenses = true;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,1.0,30.0,0.0);
  this->_scaleAtDistance = pUVar1;
  func_0x00018044ee10(&this->_scaleAtDistance,pUVar1);
  this->_moveTowardsTargetSpeed = 10.0;
  return;
}


