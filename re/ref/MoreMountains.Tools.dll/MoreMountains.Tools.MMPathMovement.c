// RVA 0x8a7470


UnityEngine_Vector3_o *
UnityEngine_InputSystem_XR_Eyes__get_fixationPoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,BezierSolution_BezierPoint_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_precedingControlPointPosition.fields.z;
  fVar2 = this->m_precedingControlPointPosition.fields.y;
  (__return_storage_ptr__->fields).x = this->m_precedingControlPointPosition.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x2041910


void UnityEngine_InputSystem_XR_Eyes__set_fixationPoint
               (UnityEngine_UIElements_PanelEventHandler_PointerEvent_o *__this,
               UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_localPosition_k__BackingField.fields.x = (value->fields).x;
  this->_localPosition_k__BackingField.fields.y = fVar2;
  this->_localPosition_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x89c630


bool UnityEngine_InputSystem_InputSettings__get_disableRedundantEventsMerging
               (UnityEngine_Accessibility_AccessibilityNode_o *__this,MethodInfo *method)

{
  return this->m_AllowsDirectInteraction;
}


// RVA 0x89c640


void MoreMountains_Tools_MMPathMovement__set_CanMove
               (NavMeshPlus_Components_NavMeshSurface_o *__this,bool value,MethodInfo *method)

{
  this->m_HideEditorLogs = value;
  return;
}


// RVA 0x20416b0


void MoreMountains_Tools_MMPathMovement__Start
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    this->_originalTransformPosition.fields.x = (pUVar4->fields).x;
    this->_originalTransformPosition.fields.y = fVar3;
    this->_originalTransformPosition.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2041630


void MoreMountains_Tools_MMPathMovement__ResetPath
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UStack_18;
  
  (*(__this->klass->vtable)._11_Initialization.methodPtr)();
  (*(__this->klass->vtable)._7_set_CanMove.methodPtr)(__this);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.z = this->_originalTransformPosition.fields.z;
    UStack_18.x = this->_originalTransformPosition.fields.x;
    UStack_18.y = this->_originalTransformPosition.fields.y;
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20408e0


void MoreMountains_Tools_MMPathMovement__Initialization
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_Tools_MMPathMovement_c *pMVar3;
  code *pcVar4;
  float fVar5;
  int32_t iVar6;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar7;
  undefined8 *puVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Vector3_Fields UStack_28;
  undefined1 auStack_18 [16];
  
  pMVar3 = __this->klass;
  this->_active = true;
  this->_endReached = false;
  (*(pMVar3->vtable)._7_set_CanMove.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)method >> 8),1),
             (pMVar3->vtable)._7_set_CanMove.method);
  if ((this->PathElements ==
       (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) ||
     (((this->PathElements)->fields)._size < 1)) {
    return;
  }
  iVar6 = -1;
  if (this->LoopInitialMovementDirection == 0) {
    iVar6 = 1;
  }
  this->_direction = iVar6;
  pSVar7 = (System_Collections_Generic_IEnumerator_Vector3__o *)
           (*(__this->klass->vtable)._20_GetPathEnumerator.methodPtr)
                     (__this,(__this->klass->vtable)._20_GetPathEnumerator.method);
  this->_currentPoint = pSVar7;
  func_0x00018044ee10(&this->_currentPoint,pSVar7);
  if (this->_currentPoint != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
    puVar8 = (undefined8 *)
             FUN_180005820(&UStack_28,0,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo);
    pSVar7 = this->_currentPoint;
    uVar1 = *puVar8;
    fVar2 = *(float *)(puVar8 + 1);
    this->_previousPoint.fields.x = (float)(int)uVar1;
    this->_previousPoint.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    this->_previousPoint.fields.z = fVar2;
    if (pSVar7 != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
      FUN_180003600(0);
      if (this->_originalTransformPositionStatus == false) {
        this->_originalTransformPositionStatus = true;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto DAT_182040aa7;
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_28,pUVar9);
        fVar5 = (pUVar10->fields).y;
        fVar2 = (pUVar10->fields).z;
        this->_originalTransformPosition.fields.x = (pUVar10->fields).x;
        this->_originalTransformPosition.fields.y = fVar5;
        this->_originalTransformPosition.fields.z = fVar2;
      }
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (this->_currentPoint != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0
         ) {
        puVar8 = (undefined8 *)
                 FUN_180005820(auStack_18,0,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo
                              );
        UStack_28._0_8_ = *puVar8;
        UStack_28.z = *(float *)(puVar8 + 1);
        puVar8 = (undefined8 *)
                 (*(__this->klass->vtable)._24_PointPosition.methodPtr)
                           (auStack_18,__this,&UStack_28,
                            (__this->klass->vtable)._24_PointPosition.method);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          UStack_28._0_8_ = *puVar8;
          UStack_28.z = *(float *)(puVar8 + 1);
          UnityEngine_Transform__set_position
                    (pUVar9,(UnityEngine_Vector3_o *)&UStack_28);
          return;
        }
      }
    }
  }
DAT_182040aa7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2040820


void MoreMountains_Tools_MMPathMovement__FixedUpdate
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 1) {
                                            (*(__this->klass->vtable)._17_ExecuteUpdate.methodPtr)
              (__this,(__this->klass->vtable)._17_ExecuteUpdate.method);
    return;
  }
  return;
}


// RVA 0x2040ab0


void MoreMountains_Tools_MMPathMovement__LateUpdate
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 2) {
                                            (*(__this->klass->vtable)._17_ExecuteUpdate.methodPtr)
              (__this,(__this->klass->vtable)._17_ExecuteUpdate.method);
    return;
  }
  return;
}


// RVA 0x2041700


void MoreMountains_Tools_MMPathMovement__Update
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 0) {
                                            (*(__this->klass->vtable)._17_ExecuteUpdate.methodPtr)
              (__this,(__this->klass->vtable)._17_ExecuteUpdate.method);
    return;
  }
  return;
}


// RVA 0x2040740


void MoreMountains_Tools_MMPathMovement__ExecuteUpdate
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  char cVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (((this->PathElements !=
        (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) &&
      (0 < ((this->PathElements)->fields)._size)) &&
     (this->_endReached == false)) {
    cVar4 = (*(__this->klass->vtable)._6_get_CanMove.methodPtr)
                      (__this,(__this->klass->vtable)._6_get_CanMove.method);
    if (cVar4 != '\0') {
      (*(__this->klass->vtable)._18_Move.methodPtr)(__this);
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_18,__this_00);
        fVar3 = (pUVar5->fields).y;
        fVar1 = (pUVar5->fields).z;
        this->_positionLastFrame.fields.x = (pUVar5->fields).x;
        this->_positionLastFrame.fields.y = fVar3;
        this->_positionLastFrame.fields.z = fVar1;
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  UStack_18.x = this->_vector3Zero.fields.x;
  UStack_18.y = this->_vector3Zero.fields.y;
  UStack_18.z = this->_vector3Zero.fields.z;
  (*(__this->klass->vtable)._5_set_CurrentSpeed.methodPtr)
            (__this,&UStack_18,(__this->klass->vtable)._5_set_CurrentSpeed.method);
  return;
}


// RVA 0x2040f80


void MoreMountains_Tools_MMPathMovement__Move
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  ushort uVar6;
  int32_t index;
  MoreMountains_Tools_MMPathMovement_c *pMVar7;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar8;
  System_Collections_Generic_IEnumerator_Vector3__c *pSVar9;
  Il2CppRuntimeInterfaceOffsetPair *pIVar10;
  System_Collections_Generic_List_MMPathMovementElement__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar11;
  code *pcVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  VirtualInvokeData *pVVar15;
  undefined8 *puVar16;
  float *pfVar17;
  Il2CppObject *pIVar18;
  ushort uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  fVar22 = this->_waiting;
  fVar20 = UnityEngine_Time__get_deltaTime();
  fVar22 = fVar22 - fVar20;
  this->_waiting = fVar22;
  if (0.0 < fVar22) {
    pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_68.x = (pUVar11->zeroVector).fields.x;
    UStack_68.y = (pUVar11->zeroVector).fields.y;
    UStack_68.z = (pUVar11->zeroVector).fields.z;
    (*(__this->klass->vtable)._5_set_CurrentSpeed.methodPtr)
              (__this,&UStack_68,(__this->klass->vtable)._5_set_CurrentSpeed.method);
    return;
  }
  pUVar13 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
    pUVar14 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_68,pUVar13);
    fVar22 = (pUVar14->fields).z;
    fVar20 = (pUVar14->fields).y;
    pMVar7 = __this->klass;
    this->_initialPosition.fields.x = (pUVar14->fields).x;
    this->_initialPosition.fields.y = fVar20;
    this->_initialPosition.fields.z = fVar22;
    (*(pMVar7->vtable)._19_MoveAlongThePath.methodPtr)(__this);
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      pUVar14 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_68,pUVar13);
      pSVar8 = this->_currentPoint;
      if (pSVar8 != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
        pSVar9 = pSVar8->klass;
        fVar22 = (pUVar14->fields).x;
        fVar20 = (pUVar14->fields).y;
        uVar6._0_1_ = (pSVar9->_2).rank;
        uVar6._1_1_ = (pSVar9->_2).minimumAlignment;
        fVar1 = (pUVar14->fields).z;
        if (uVar6 != 0) {
          pIVar10 = (pSVar9->_1).interfaceOffsets;
          uVar19 = 0;
          do {
            if (pIVar10[uVar19].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
              pVVar15 = pSVar9->vtable + pIVar10[uVar19].offset;
              goto code_r0x0001820410e6;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar6);
        }
        pVVar15 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar8,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0);
code_r0x0001820410e6:
        puVar16 = (undefined8 *)(*pVVar15->methodPtr)(aUStack_58,pSVar8,pVVar15->method);
        UStack_68._0_8_ = *puVar16;
        UStack_68.z = *(float *)(puVar16 + 1);
        pfVar17 = (float *)(*(__this->klass->vtable)._24_PointPosition.methodPtr)
                                     (aUStack_58,__this,&UStack_68,
                                      (__this->klass->vtable)._24_PointPosition.method);
        UStack_68.z = fVar1 - pfVar17[2];
        UStack_68.y = fVar20 - pfVar17[1];
        UStack_68.x = fVar22 - *pfVar17;
        fVar22 = (float)FUN_18058b4a0(&UStack_68);
        this->_distanceToNextPoint = fVar22;
        if (fVar22 < this->MinDistanceToGoal) {
          __this_00 = this->PathElements;
          if (__this_00 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
          goto DAT_1820413cb;
          index = this->_currentIndex;
          if (index < (__this_00->fields)._size) {
            pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)__this_00,index,
                                 _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__
                                );
            if (pIVar18 == (Il2CppObject *)0x0) goto DAT_1820413cb;
            this->_waiting = *(float *)((longlong)&pIVar18[1].monitor + 4);
          }
          (*(__this->klass->vtable)._15_PointReached.methodPtr)
                    (__this,(__this->klass->vtable)._15_PointReached.method);
          if (this->_currentPoint ==
              (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) goto DAT_1820413cb;
          puVar16 = (undefined8 *)
                    FUN_180005820(aUStack_58,0,
                                  System_Collections_Generic_IEnumerator<Vector3>_TypeInfo);
          pSVar8 = this->_currentPoint;
          uVar5 = *puVar16;
          fVar22 = *(float *)(puVar16 + 1);
          this->_previousPoint.fields.x = (float)(int)uVar5;
          this->_previousPoint.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
          this->_previousPoint.fields.z = fVar22;
          if (pSVar8 == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0)
          goto DAT_1820413cb;
          FUN_180003600(0);
        }
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          pUVar14 = UnityEngine_Transform__get_position(aUStack_58,pUVar13);
          fVar22 = (pUVar14->fields).z;
          fVar20 = (pUVar14->fields).y;
          this->_finalPosition.fields.x = (pUVar14->fields).x;
          this->_finalPosition.fields.y = fVar20;
          this->_finalPosition.fields.z = fVar22;
          fVar22 = UnityEngine_Time__get_deltaTime();
          if (fVar22 != 0.0) {
            fVar22 = this->_finalPosition.fields.x;
            fVar20 = this->_finalPosition.fields.y;
            fVar1 = this->_finalPosition.fields.z;
            fVar2 = this->_initialPosition.fields.x;
            fVar3 = this->_initialPosition.fields.y;
            fVar4 = this->_initialPosition.fields.z;
            fVar21 = UnityEngine_Time__get_deltaTime();
            UStack_68.z = (fVar1 - fVar4) / fVar21;
            UStack_68.y = (fVar20 - fVar3) / fVar21;
            UStack_68.x = (fVar22 - fVar2) / fVar21;
            (*(__this->klass->vtable)._5_set_CurrentSpeed.methodPtr)
                      (__this,&UStack_68,(__this->klass->vtable)._5_set_CurrentSpeed.method);
          }
          if (this->_endReached != false) {
            (*(__this->klass->vtable)._16_EndReached.methodPtr)
                      (__this,(__this->klass->vtable)._16_EndReached.method);
            pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_68.x = (pUVar11->zeroVector).fields.x;
            UStack_68.y = (pUVar11->zeroVector).fields.y;
            UStack_68.z = (pUVar11->zeroVector).fields.z;
            (*(__this->klass->vtable)._5_set_CurrentSpeed.methodPtr)
                      (__this,&UStack_68,(__this->klass->vtable)._5_set_CurrentSpeed.method);
          }
          return;
        }
      }
    }
  }
DAT_1820413cb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2040ad0


void MoreMountains_Tools_MMPathMovement__MoveAlongThePath
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar6;
  float *pfVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 *puVar10;
  UnityEngine_Vector3_Fields *pUVar11;
  UnityEngine_Vector3_Fields *pUVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  iVar5 = this->AccelerationType;
  if (iVar5 == 0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if ((pUVar8 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar9 = UnityEngine_Transform__get_position(aUStack_78,pUVar8),
       this->_currentPoint == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0))
    goto code_r0x000182040f74;
    uVar3._0_4_ = (pUVar9->fields).x;
    uVar3._4_4_ = (pUVar9->fields).y;
    fVar17 = (pUVar9->fields).z;
    puVar10 = (undefined8 *)
              FUN_180005820(aUStack_78,0,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo);
    UStack_88._0_8_ = *puVar10;
    UStack_88.z = *(float *)(puVar10 + 1);
    puVar10 = (undefined8 *)
              (*(__this->klass->vtable)._24_PointPosition.methodPtr)
                        (aUStack_78,__this,&UStack_88,
                         (__this->klass->vtable)._24_PointPosition.method);
    uVar4 = *puVar10;
    fVar16 = *(float *)(puVar10 + 1);
    fVar18 = UnityEngine_Time__get_deltaTime();
    fVar18 = fVar18 * this->MovementSpeed;
    pUVar11 = &UStack_88;
    pUVar12 = &UStack_98;
    UStack_98._0_8_ = uVar3;
    UStack_98.z = fVar17;
    UStack_88._0_8_ = uVar4;
    UStack_88.z = fVar16;
  }
  else {
    if (iVar5 == 1) {
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if ((pUVar8 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar9 = UnityEngine_Transform__get_position(aUStack_78,pUVar8),
         this->_currentPoint == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0)
         ) goto code_r0x000182040f74;
      fVar17 = (pUVar9->fields).x;
      fVar16 = (pUVar9->fields).y;
      fVar18 = (pUVar9->fields).z;
      puVar10 = (undefined8 *)
                FUN_180005820(aUStack_78,0,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo)
      ;
      UStack_88._0_8_ = *puVar10;
      UStack_88.z = *(float *)(puVar10 + 1);
      pfVar7 = (float *)(*(__this->klass->vtable)._24_PointPosition.methodPtr)
                                  (aUStack_78,__this,&UStack_88,
                                   (__this->klass->vtable)._24_PointPosition.method);
      fVar13 = *pfVar7;
      fVar1 = pfVar7[1];
      fVar2 = pfVar7[2];
      fVar14 = UnityEngine_Time__get_deltaTime();
      fVar14 = fVar14 * this->MovementSpeed;
      if (fVar14 < 0.0) {
        fVar14 = 0.0;
      }
      else if (1.0 < fVar14) {
        fVar14 = 1.0;
      }
      if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182040f74;
      pUVar11 = &UStack_98;
      UStack_98.y = (fVar1 - fVar16) * fVar14 + fVar16;
      UStack_98.x = (fVar13 - fVar17) * fVar14 + fVar17;
      UStack_98.z = (fVar2 - fVar18) * fVar14 + fVar18;
      goto code_r0x000182040e35;
    }
    if (iVar5 != 2) {
      return;
    }
    if (this->_currentPoint == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0)
    goto code_r0x000182040f74;
    fVar17 = this->_previousPoint.fields.x;
    fVar16 = this->_previousPoint.fields.y;
    fVar18 = this->_previousPoint.fields.z;
    pfVar7 = (float *)FUN_180005820(&UStack_88);
    fVar13 = *pfVar7;
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    fVar17 = fVar17 - fVar13;
    fVar16 = fVar16 - fVar1;
    fVar18 = fVar18 - fVar2;
    dVar15 = (double)(fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18);
    if (dVar15 < 0.0) {
      dVar15 = (double)FUN_1804e2a60(dVar15);
    }
    else {
      dVar15 = SQRT(dVar15);
    }
    if ((float)dVar15 <= 0.0) {
      return;
    }
    __this_00 = this->Acceleration;
    if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x000182040f74;
    fVar18 = UnityEngine_AnimationCurve__Evaluate
                       (__this_00,
                        1.0 - ((this->_distanceToNextPoint - 0.0) / ((float)dVar15 - 0.0)
                              + 0.0));
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if ((pUVar8 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar9 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_88,pUVar8),
       this->_currentPoint == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0))
    goto code_r0x000182040f74;
    uVar4._0_4_ = (pUVar9->fields).x;
    uVar4._4_4_ = (pUVar9->fields).y;
    fVar17 = (pUVar9->fields).z;
    puVar10 = (undefined8 *)
              FUN_180005820(&UStack_88,0,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo);
    UStack_98._0_8_ = *puVar10;
    UStack_98.z = *(float *)(puVar10 + 1);
    puVar10 = (undefined8 *)
              (*(__this->klass->vtable)._24_PointPosition.methodPtr)
                        (&UStack_88,__this,&UStack_98,
                         (__this->klass->vtable)._24_PointPosition.method);
    uVar3 = *puVar10;
    fVar16 = *(float *)(puVar10 + 1);
    fVar13 = UnityEngine_Time__get_deltaTime();
    pUVar11 = &UStack_98;
    pUVar12 = &UStack_88;
    fVar18 = fVar13 * this->MovementSpeed * fVar18;
    UStack_98._0_8_ = uVar3;
    UStack_98.z = fVar16;
    UStack_88._0_8_ = uVar4;
    UStack_88.z = fVar17;
  }
  puVar10 = (undefined8 *)FUN_180756470(aUStack_78,pUVar12,pUVar11,fVar18,0);
  if (__this_01 == (UnityEngine_Transform_o *)0x0) {
code_r0x000182040f74:
    /*NullRef*/ THROW();
    return;
  }
  UStack_88._0_8_ = *puVar10;
  pUVar11 = &UStack_88;
  UStack_88.z = *(float *)(puVar10 + 1);
code_r0x000182040e35:
  UnityEngine_Transform__set_position(__this_01,(UnityEngine_Vector3_o *)pUVar11);
  return;
}


// RVA 0x2040870


System_Collections_Generic_IEnumerator_Vector3__o *
MoreMountains_Tools_MMPathMovement__GetPathEnumerator
          (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_Vector3__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_IEnumerator_Vector3__o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMPathMovement_<GetPathEnumerator>d__48_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_Generic_IEnumerator_Vector3__c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20406f0


void MoreMountains_Tools_MMPathMovement__ChangeDirection
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IEnumerator_Vector3__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  ushort uVar7;
  
  pSVar4 = this->_currentPoint;
  this->_direction = -this->_direction;
  if (pSVar4 == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar2 = pSVar4->klass;
  uVar1._0_1_ = (pSVar2->_2).rank;
  uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
        pVVar6 = pSVar2->vtable + pIVar3[uVar7].offset;
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pSVar4,System_Collections_IEnumerator_TypeInfo,0);
LAB_180003653:
                                          (*pVVar6->methodPtr)(pSVar4,pVVar6->method);
  return;
}


// RVA 0x2041580


UnityEngine_Vector3_o *
MoreMountains_Tools_MMPathMovement__PointPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPathMovement_o *__this,int32_t index,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_Generic_List_MMPathMovementElement__o *__this_00;
  code *pcVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  UnityEngine_Vector3_o *pUVar6;
  Il2CppClass *pIStack_28;
  undefined4 uStack_20;
  undefined1 auStack_18 [16];
  
  __this_00 = this->PathElements;
  if (__this_00 != (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) {
    pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,index,
                        _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIStack_28 = pIVar4[1].klass;
      uStack_20 = *(undefined4 *)&pIVar4[1].monitor;
      puVar5 = (undefined8 *)
               (*(__this->klass->vtable)._24_PointPosition.methodPtr)
                         (auStack_18,__this,&pIStack_28,
                          (__this->klass->vtable)._24_PointPosition.method);
      uVar1 = *puVar5;
      fVar2 = *(float *)(puVar5 + 1);
      (__return_storage_ptr__->fields).x = (float)(int)uVar1;
      (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
      (__return_storage_ptr__->fields).z = fVar2;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar6;
}


// RVA 0x20413e0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMPathMovement__PointPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPathMovement_o *__this,UnityEngine_Vector3_o *relativePointPosition,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Quaternion_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  iVar3 = this->AlignmentMode;
  if (iVar3 == 0) {
    fVar9 = (relativePointPosition->fields).z;
    fVar10 = this->_originalTransformPosition.fields.z;
    (__return_storage_ptr__->fields).x =
         (relativePointPosition->fields).x + this->_originalTransformPosition.fields.x;
    fVar11 = (relativePointPosition->fields).y;
    fVar1 = this->_originalTransformPosition.fields.y;
    (__return_storage_ptr__->fields).z = fVar9 + fVar10;
    (__return_storage_ptr__->fields).y = fVar11 + fVar1;
    return __return_storage_ptr__;
  }
  if (iVar3 == 1) {
    fVar9 = this->_originalTransformPosition.fields.x;
    fVar10 = this->_originalTransformPosition.fields.y;
    fVar11 = this->_originalTransformPosition.fields.z;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
  }
  else {
    if (iVar3 != 2) {
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar10 = (pUVar4->zeroVector).fields.y;
      fVar9 = (pUVar4->zeroVector).fields.z;
      (__return_storage_ptr__->fields).x = (pUVar4->zeroVector).fields.x;
      (__return_storage_ptr__->fields).y = fVar10;
      (__return_storage_ptr__->fields).z = fVar9;
      return __return_storage_ptr__;
    }
    fVar9 = this->_originalTransformPosition.fields.x;
    fVar10 = this->_originalTransformPosition.fields.y;
    fVar11 = this->_originalTransformPosition.fields.z;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18204156e;
    pUVar6 = UnityEngine_Transform__get_parent(pUVar6);
  }
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    UStack_68.z = (relativePointPosition->fields).z;
    UStack_68.x = (relativePointPosition->fields).x;
    UStack_68.y = (relativePointPosition->fields).y;
    pUVar7 = UnityEngine_Transform__get_rotation
                       ((UnityEngine_Quaternion_o *)aUStack_48,pUVar6);
    aUStack_48[0].x = (pUVar7->fields).x;
    aUStack_48[0].y = (pUVar7->fields).y;
    aUStack_48[0].z = (pUVar7->fields).z;
    aUStack_48[0].w = (pUVar7->fields).w;
    pUVar8 = UnityEngine_Quaternion__op_Multiply
                       (&UStack_58,(UnityEngine_Quaternion_o *)aUStack_48,
                        (UnityEngine_Vector3_o *)&UStack_68);
    fVar1 = (pUVar8->fields).y;
    fVar2 = (pUVar8->fields).z;
    (__return_storage_ptr__->fields).x = fVar9 + (pUVar8->fields).x;
    (__return_storage_ptr__->fields).y = fVar10 + fVar1;
    (__return_storage_ptr__->fields).z = fVar11 + fVar2;
    return __return_storage_ptr__;
  }
DAT_18204156e:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar8 = (UnityEngine_Vector3_o *)(*pcVar5)();
  return pUVar8;
}


// RVA 0x20416f0


void MoreMountains_Tools_MMPathMovement__UpdateOriginalTransformPosition
               (MoreMountains_Tools_MMPathMovement_o *__this,
               UnityEngine_Vector3_o *newOriginalTransformPosition,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (newOriginalTransformPosition->fields).y;
  fVar1 = (newOriginalTransformPosition->fields).z;
  this->_originalTransformPosition.fields.x = (newOriginalTransformPosition->fields).x;
  this->_originalTransformPosition.fields.y = fVar2;
  this->_originalTransformPosition.fields.z = fVar1;
  return;
}


// RVA 0x2040850


UnityEngine_Vector3_o *
UnityEngine_Rendering_Universal_DecalProjector__get_pivot
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_originalTransformPosition.fields.z;
  fVar2 = this->_originalTransformPosition.fields.y;
  (__return_storage_ptr__->fields).x = this->_originalTransformPosition.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20416a0


void MoreMountains_Tools_MMPathMovement__SetOriginalTransformPositionStatus
               (MoreMountains_Tools_MMPathMovement_o *__this,bool status,MethodInfo *method)

{
  this->_originalTransformPositionStatus = status;
  return;
}


// RVA 0x2040840


bool UnityEngine_InputSystem_InputSettings__get_shortcutKeysConsumeInput
               (Sirenix_OdinInspector_ListDrawerSettingsAttribute_o *__this,MethodInfo *method)

{
  return this->draggable;
}


// RVA 0x2041720


void MoreMountains_Tools_MMPathMovement___ctor
               (MoreMountains_Tools_MMPathMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->MovementSpeed = 1.0;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,1.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,0.0);
      if (1 < (uint)keys->max_length) {
        fVar1 = UStack_48.m_InWeight;
        fVar4 = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar5 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = fVar1;
        keys->m_Items[1].fields.m_OutWeight = fVar4;
        UStack_28._0_8_ = uVar5;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->Acceleration = __this_00;
        func_0x00018044ee10(&this->Acceleration,__this_00);
        this->MinDistanceToGoal = 0.1;
        this->_direction = 1;
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->_previousPoint.fields.x = (pUVar2->zeroVector).fields.x;
        this->_previousPoint.fields.y = fVar4;
        this->_previousPoint.fields.z = fVar1;
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->_vector3Zero.fields.x = (pUVar2->zeroVector).fields.x;
        this->_vector3Zero.fields.y = fVar4;
        this->_vector3Zero.fields.z = fVar1;
        UnityEngine_Behaviour___ctor((UnityEngine_MonoBehaviour_o *)__this);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


