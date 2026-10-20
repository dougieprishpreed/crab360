// RVA 0x1f1c500


bool System_Runtime_Remoting_Metadata_SoapTypeAttribute__get_IsInteropXmlElement
               (SpriteShapeGeometryCache_o *__this,MethodInfo *method)

{
  return this->m_RequiresUpload;
}


// RVA 0x1f1c530


void UnityEngine_Rendering_Universal_ScriptableRenderPass__set_isBlitRenderPass
               (UnityEngine_Accessibility_AccessibilityNodeData_o *__this,bool value,
               MethodInfo *method)

{
  this->_implementsDismissed_k__BackingField = value;
  return;
}


// RVA 0x1f1c510


bool System_Net_Sockets_Socket__get_Connected
               (MoreMountains_Feedbacks_MMFeedbacksEvents_o *__this,MethodInfo *method)

{
  return this->_OnResumeIsNull_k__BackingField;
}


// RVA 0x1f1c540


void UnityEngine_Rendering_Universal_ScriptableRenderPass__set_useNativeRenderPass
               (MoreMountains_Feedbacks_MMFeedbacksEvents_o *__this,bool value,MethodInfo *method)

{
  this->_OnResumeIsNull_k__BackingField = value;
  return;
}


// RVA 0x2042860


void MoreMountains_Tools_MMPath__Start(MoreMountains_Tools_MMPath_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._6_get_Initialized.methodPtr)
                    (__this,(__this->klass->vtable)._6_get_Initialized.method);
  if (cVar1 == '\0') {
                                            (*(__this->klass->vtable)._10_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._10_Initialization.method);
    return;
  }
  return;
}


// RVA 0x2041eb0


void MoreMountains_Tools_MMPath__Initialization
               (MoreMountains_Tools_MMPath_o *__this,MethodInfo *method)

{
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar1;
  undefined8 uVar2;
  ushort uVar3;
  MoreMountains_Tools_MMPath_o *pMVar4;
  System_Collections_Generic_List_MMPathMovementElement__o *pSVar5;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_IEnumerator_Vector3__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  ushort uVar18;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar12;
  Il2CppObject *pIVar13;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar14;
  VirtualInvokeData *pVVar15;
  undefined8 *puVar16;
  float *pfVar17;
  ushort uVar19;
  MethodInfo *method_00;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uStack_98;
  float fStack_90;
  undefined1 auStack_88 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_80;
  Il2CppObject *pIStack_78;
  undefined1 auStack_70 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_68;
  Il2CppObject *pIStack_60;
  
  if (cRam0000000184be6f34 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMPathMovementElement>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMPathMovementElement>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMPathMovementElement>_get_Current__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerator<Vector3>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMPathMovementElement>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMPathMovementElement>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6f34 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pSStack_68 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  this->_active = true;
  this->_endReached = false;
  (*(__this->klass->vtable)._5_set_CanMove.methodPtr)(__this);
  pMVar4 = this->ReferenceMMPath;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    pMVar4 = this->ReferenceMMPath;
    if ((pMVar4 == (MoreMountains_Tools_MMPath_o *)0x0) ||
       ((pMVar4->fields).PathElements ==
        (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)) goto code_r0x0001820424b9;
    if (this->AbsoluteReferencePath != false) {
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pMVar4 = this->ReferenceMMPath;
      if (((pMVar4 == (MoreMountains_Tools_MMPath_o *)0x0) ||
          (__this_01 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pMVar4),
          __this_01 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar12 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)auStack_88,__this_01),
         pUVar11 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820424b9;
      uStack_98 = *(Il2CppClass **)&pUVar12->fields;
      fStack_90 = (pUVar12->fields).z;
      UnityEngine_Transform__set_position
                (pUVar11,(UnityEngine_Vector3_o *)&uStack_98);
    }
    pMVar4 = this->ReferenceMMPath;
    if (pMVar4 == (MoreMountains_Tools_MMPath_o *)0x0) goto code_r0x0001820424b9;
    this->PathElements = (pMVar4->fields).PathElements;
    func_0x00018044ee10(&this->PathElements);
  }
  if ((this->PathElements ==
       (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) ||
     (pSVar5 = this->PathElements, (pSVar5->fields)._size < 1)) {
    return;
  }
  pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar5,0,
                       _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__);
  if (pIVar13 == (Il2CppObject *)0x0) goto code_r0x0001820424b9;
  uStack_98 = pIVar13[1].klass;
  fVar22 = SUB84(uStack_98,0);
  fVar21 = *(float *)&pIVar13[1].monitor;
  pSVar1 = *(System_Configuration_ConfigurationCollectionAttribute_c **)
            &(UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields;
  fVar22 = fVar22 - SUB84(pSVar1,0);
  auStack_88._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  fVar20 = uStack_98._4_4_ - (float)auStack_88._4_4_;
  fVar21 = fVar21 - (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.z;
  auStack_88 = (undefined1  [8])pSVar1;
  if (9.9999994e-11 <= fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22) {
    pSVar5 = this->PathElements;
    if ((pSVar5 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) ||
       (pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar5,0,
                             _Method_System_Collections_Generic_List<MMPathMovementElement>_get_Item__
                            ), pIVar13 == (Il2CppObject *)0x0)) goto code_r0x0001820424b9;
    fVar21 = *(float *)&pIVar13[1].klass;
    fVar22 = *(float *)((longlong)&pIVar13[1].klass + 4);
    fVar20 = *(float *)&pIVar13[1].monitor;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820424b9;
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_88,pUVar11);
    uStack_98 = (Il2CppClass *)CONCAT44(fVar22 + (pUVar12->fields).y,fVar21 + (pUVar12->fields).x);
    fStack_90 = fVar20 + (pUVar12->fields).z;
    UnityEngine_Transform__set_position
              (pUVar11,(UnityEngine_Vector3_o *)&uStack_98);
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->PathElements;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
    goto code_r0x0001820424b9;
    method_00 = _Method_System_Collections_Generic_List<MMPathMovementElement>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMPathMovementElement>_GetEnumerator__);
    auStack_70 = auStack_88;
    pSStack_68 = pSStack_80;
    pIStack_60 = pIStack_78;
    auStack_88 = (undefined1  [8])0x0;
    pSStack_80 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70;
    while (bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                              _Method_System_Collections_Generic_List_Enumerator<MMPathMovementElement>_MoveNext__
                             ), bVar9) {
      if (pIStack_60 == (Il2CppObject *)0x0) goto code_r0x0001820424bf;
      pIStack_60[1].klass =
           (Il2CppClass *)
           CONCAT44(*(float *)((longlong)&pIStack_60[1].klass + 4) - fVar22,
                    *(float *)&pIStack_60[1].klass - fVar21);
      *(float *)&pIStack_60[1].monitor = *(float *)&pIStack_60[1].monitor - fVar20;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_List_Enumerator<MMPathMovementElement>_Dispose__,
               method_00);
  }
  uVar19 = 0;
  iVar10 = -1;
  if (this->LoopInitialMovementDirection == 0) {
    iVar10 = 1;
  }
  this->_direction = iVar10;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_88,pUVar11);
    fVar21 = (pUVar12->fields).z;
    fVar22 = (pUVar12->fields).y;
    this->_initialPosition.fields.x = (pUVar12->fields).x;
    this->_initialPosition.fields.y = fVar22;
    this->_initialPosition.fields.z = fVar21;
    pSVar14 = (System_Collections_Generic_IEnumerator_Vector3__o *)
              (*(__this->klass->vtable)._13_GetPathEnumerator.methodPtr)
                        (__this,(__this->klass->vtable)._13_GetPathEnumerator.method);
    this->_currentPoint = pSVar14;
    func_0x00018044ee10(&this->_currentPoint,pSVar14);
    pSVar14 = this->_currentPoint;
    if (pSVar14 != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
      pSVar6 = pSVar14->klass;
      uVar3._0_1_ = (pSVar6->_2).rank;
      uVar3._1_1_ = (pSVar6->_2).minimumAlignment;
      uVar18 = 0;
      if (uVar3 != 0) {
        pIVar7 = (pSVar6->_1).interfaceOffsets;
        do {
          if (pIVar7[uVar18].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
            pVVar15 = pSVar6->vtable + pIVar7[uVar18].offset;
            goto code_r0x000182042326;
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar3);
      }
      pVVar15 = (VirtualInvokeData *)
                FUN_18044cf50(pSVar14,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0);
code_r0x000182042326:
      puVar16 = (undefined8 *)(*pVVar15->methodPtr)(auStack_88,pSVar14,pVVar15->method);
      fVar21 = *(float *)(puVar16 + 1);
      uVar2 = *puVar16;
      this->_previousPoint.fields.x = (float)(int)uVar2;
      this->_previousPoint.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
      this->_previousPoint.fields.z = fVar21;
      if (this->_currentPoint != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0
         ) {
        FUN_180003600(0);
        if (this->_originalTransformPositionStatus == false) {
          this->_originalTransformPositionStatus = true;
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820424b9;
          pUVar12 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)auStack_88,pUVar11);
          fVar21 = (pUVar12->fields).z;
          fVar22 = (pUVar12->fields).y;
          this->_originalTransformPosition.fields.x = (pUVar12->fields).x;
          this->_originalTransformPosition.fields.y = fVar22;
          this->_originalTransformPosition.fields.z = fVar21;
        }
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        pSVar14 = this->_currentPoint;
        if (pSVar14 != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
          fVar21 = this->_originalTransformPosition.fields.x;
          fVar22 = this->_originalTransformPosition.fields.y;
          fVar20 = this->_originalTransformPosition.fields.z;
          pSVar6 = pSVar14->klass;
          uVar18._0_1_ = (pSVar6->_2).rank;
          uVar18._1_1_ = (pSVar6->_2).minimumAlignment;
          if (uVar18 != 0) {
            pIVar7 = (pSVar6->_1).interfaceOffsets;
            do {
              if (pIVar7[uVar19].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
                pVVar15 = pSVar6->vtable + pIVar7[uVar19].offset;
                goto code_r0x000182042413;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 < uVar18);
          }
          pVVar15 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar14,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0
                                 );
code_r0x000182042413:
          pfVar17 = (float *)(*pVVar15->methodPtr)(auStack_88,pSVar14);
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            uStack_98._4_4_ = fVar22 + pfVar17[1];
            uStack_98._0_4_ = fVar21 + *pfVar17;
            fStack_90 = fVar20 + pfVar17[2];
            UnityEngine_Transform__set_position
                      (pUVar11,(UnityEngine_Vector3_o *)&uStack_98);
            return;
          }
        }
      }
    }
  }
code_r0x0001820424b9:
  FUN_18044fdc0();
code_r0x0001820424bf:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}


// RVA 0x2041c50


UnityEngine_Vector3_o *
MoreMountains_Tools_MMPath__CurrentPoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_Tools_MMPath_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar7;
  System_Collections_Generic_IEnumerator_Vector3__c *pSVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  code *pcVar10;
  VirtualInvokeData *pVVar11;
  float *pfVar12;
  UnityEngine_Vector3_o *pUVar13;
  ushort uVar14;
  undefined1 auStack_48 [64];
  
  pSVar7 = this->_currentPoint;
  if (pSVar7 == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
    FUN_18044fdc0();
    pcVar10 = (code *)swi(3);
    pUVar13 = (UnityEngine_Vector3_o *)(*pcVar10)();
    return pUVar13;
  }
  pSVar8 = pSVar7->klass;
  fVar1 = this->_initialPosition.fields.x;
  uVar6._0_1_ = (pSVar8->_2).rank;
  uVar6._1_1_ = (pSVar8->_2).minimumAlignment;
  fVar2 = this->_initialPosition.fields.y;
  fVar3 = this->_initialPosition.fields.z;
  if (uVar6 != 0) {
    pIVar9 = (pSVar8->_1).interfaceOffsets;
    uVar14 = 0;
    do {
      if (pIVar9[uVar14].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
        pVVar11 = pSVar8->vtable + pIVar9[uVar14].offset;
        goto code_r0x000182041cf2;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar6);
  }
  pVVar11 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar7,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0);
code_r0x000182041cf2:
  pfVar12 = (float *)(*pVVar11->methodPtr)(auStack_48,pSVar7,pVVar11->method);
  fVar4 = pfVar12[1];
  fVar5 = pfVar12[2];
  (__return_storage_ptr__->fields).x = fVar1 + *pfVar12;
  (__return_storage_ptr__->fields).y = fVar2 + fVar4;
  (__return_storage_ptr__->fields).z = fVar3 + fVar5;
  return __return_storage_ptr__;
}


// RVA 0x2041d70


UnityEngine_Vector3_o *
MoreMountains_Tools_MMPath__CurrentPositionRelative
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_Tools_MMPath_o *__this,
          MethodInfo *method)

{
  undefined8 uVar1;
  ushort uVar2;
  float fVar3;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar4;
  System_Collections_Generic_IEnumerator_Vector3__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  VirtualInvokeData *pVVar8;
  undefined8 *puVar9;
  UnityEngine_Vector3_o *pUVar10;
  ushort uVar11;
  undefined1 auStack_18 [16];
  
  pSVar4 = this->_currentPoint;
  if (pSVar4 == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
    FUN_18044fdc0();
    pcVar7 = (code *)swi(3);
    pUVar10 = (UnityEngine_Vector3_o *)(*pcVar7)();
    return pUVar10;
  }
  pSVar5 = pSVar4->klass;
  uVar2._0_1_ = (pSVar5->_2).rank;
  uVar2._1_1_ = (pSVar5->_2).minimumAlignment;
  if (uVar2 != 0) {
    pIVar6 = (pSVar5->_1).interfaceOffsets;
    uVar11 = 0;
    do {
      if (pIVar6[uVar11].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
        pVVar8 = pSVar5->vtable + pIVar6[uVar11].offset;
        goto code_r0x000182041df2;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar2);
  }
  pVVar8 = (VirtualInvokeData *)
           FUN_18044cf50(pSVar4,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0);
code_r0x000182041df2:
  puVar9 = (undefined8 *)(*pVVar8->methodPtr)(auStack_18,pSVar4,pVVar8->method);
  uVar1 = *puVar9;
  fVar3 = *(float *)(puVar9 + 1);
  (__return_storage_ptr__->fields).x = (float)(int)uVar1;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x20428a0


void MoreMountains_Tools_MMPath__Update(MoreMountains_Tools_MMPath_o *__this,MethodInfo *method)

{
  char cVar1;
  
  if (((this->PathElements !=
        (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) &&
      (0 < ((this->PathElements)->fields)._size)) &&
     (this->_endReached == false)) {
    cVar1 = (*(__this->klass->vtable)._4_get_CanMove.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_CanMove.method);
    if (cVar1 != '\0') {
                                              (*(__this->klass->vtable)._12_ComputePath.methodPtr)
                (__this,(__this->klass->vtable)._12_ComputePath.method);
      return;
    }
  }
  return;
}


// RVA 0x2041970


void MoreMountains_Tools_MMPath__ComputePath
               (MoreMountains_Tools_MMPath_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar7;
  System_Collections_Generic_IEnumerator_Vector3__c *pSVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  code *pcVar10;
  ushort uVar16;
  ushort uVar17;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  VirtualInvokeData *pVVar13;
  float *pfVar14;
  undefined8 *puVar15;
  float fVar18;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position(&UStack_88,pUVar11);
    fVar18 = (pUVar12->fields).z;
    fVar1 = (pUVar12->fields).y;
    this->_initialPositionThisFrame.fields.x = (pUVar12->fields).x;
    this->_initialPositionThisFrame.fields.y = fVar1;
    this->_initialPositionThisFrame.fields.z = fVar18;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar12 = UnityEngine_Transform__get_position(&UStack_88,pUVar11);
      pSVar7 = this->_currentPoint;
      if (pSVar7 != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
        pSVar8 = pSVar7->klass;
        fVar18 = (pUVar12->fields).x;
        uVar17._0_1_ = (pSVar8->_2).rank;
        uVar17._1_1_ = (pSVar8->_2).minimumAlignment;
        fVar1 = (pUVar12->fields).y;
        fVar2 = (pUVar12->fields).z;
        fVar3 = this->_originalTransformPosition.fields.x;
        fVar4 = this->_originalTransformPosition.fields.y;
        fVar5 = this->_originalTransformPosition.fields.z;
        if (uVar17 != 0) {
          pIVar9 = (pSVar8->_1).interfaceOffsets;
          uVar16 = 0;
          do {
            if (pIVar9[uVar16].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
              pVVar13 = pSVar8->vtable + pIVar9[uVar16].offset;
              goto code_r0x000182041aa6;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar17);
        }
        pVVar13 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar7,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0);
code_r0x000182041aa6:
        pfVar14 = (float *)(*pVVar13->methodPtr)(aUStack_78);
        UStack_88.fields.x = fVar18 - (fVar3 + *pfVar14);
        UStack_88.fields.y = fVar1 - (fVar4 + pfVar14[1]);
        UStack_88.fields.z = fVar2 - (fVar5 + pfVar14[2]);
        fVar18 = (float)FUN_18058b4a0();
        this->_distanceToNextPoint = fVar18;
        if (fVar18 < this->MinDistanceToGoal) {
          pSVar7 = this->_currentPoint;
          if (pSVar7 == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0)
          goto code_r0x000182041c40;
          pSVar8 = pSVar7->klass;
          uVar16._0_1_ = (pSVar8->_2).rank;
          uVar16._1_1_ = (pSVar8->_2).minimumAlignment;
          if (uVar16 != 0) {
            pIVar9 = (pSVar8->_1).interfaceOffsets;
            uVar17 = 0;
            do {
              if (pIVar9[uVar17].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
                pVVar13 = pSVar8->vtable + pIVar9[uVar17].offset;
                goto code_r0x000182041b86;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar16);
          }
          pVVar13 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar7,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0)
          ;
code_r0x000182041b86:
          puVar15 = (undefined8 *)(*pVVar13->methodPtr)(aUStack_78,pSVar7,pVVar13->method);
          pSVar7 = this->_currentPoint;
          uVar6 = *puVar15;
          fVar18 = *(float *)(puVar15 + 1);
          this->_previousPoint.fields.x = (float)(int)uVar6;
          this->_previousPoint.fields.y = (float)(int)((ulonglong)uVar6 >> 0x20);
          this->_previousPoint.fields.z = fVar18;
          if (pSVar7 == (System_Collections_Generic_IEnumerator_Vector3__o *)0x0)
          goto code_r0x000182041c40;
          FUN_180003600(0);
        }
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
          fVar1 = (pUVar12->fields).y;
          fVar18 = (pUVar12->fields).z;
          this->_finalPosition.fields.x = (pUVar12->fields).x;
          this->_finalPosition.fields.y = fVar1;
          this->_finalPosition.fields.z = fVar18;
          return;
        }
      }
    }
  }
code_r0x000182041c40:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2041e40


System_Collections_Generic_IEnumerator_Vector3__o *
MoreMountains_Tools_MMPath__GetPathEnumerator
          (MoreMountains_Tools_MMPath_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_Vector3__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_IEnumerator_Vector3__o *)
              func_0x00018044fd60(MoreMountains_Tools_MMPath_<GetPathEnumerator>d__40_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_Generic_IEnumerator_Vector3__c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x2041920


void MoreMountains_Tools_MMPath__ChangeDirection
               (MoreMountains_Tools_MMPath_o *__this,MethodInfo *method)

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


// RVA 0x20424d0


void MoreMountains_Tools_MMPath__SetPath
               (MoreMountains_Tools_MMPath_o *__this,
               MoreMountains_Tools_MMPath_Data_o *configuration,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  MoreMountains_Tools_MMPath_c *pMVar7;
  UnityEngine_Vector3_array *pUVar8;
  System_Collections_Generic_List_MMPathMovementElement__o *pSVar9;
  MoreMountains_Tools_MMPathMovementElement_array *pMVar10;
  System_Collections_Generic_IEnumerator_Vector3__c *pSVar11;
  Il2CppRuntimeInterfaceOffsetPair *pIVar12;
  code *pcVar13;
  float fVar14;
  float fVar15;
  int32_t iVar16;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  MoreMountains_Tools_MMPathMovementElement_o *item;
  System_Collections_Generic_IEnumerator_Vector3__o *pSVar17;
  Il2CppMethodPointer *ppIVar18;
  undefined8 *puVar19;
  ushort uVar20;
  MoreMountains_Tools_MMPath_Data_o *pMVar21;
  uint uVar22;
  MethodInfo *method_00;
  undefined1 auStack_38 [32];
  
  pMVar21 = configuration;
  if ((configuration->fields).Offsets == (UnityEngine_Vector3_array *)0x0) {
    return;
  }
  pMVar7 = __this->klass;
  this->_active = true;
  this->_endReached = false;
  (*(pMVar7->vtable)._5_set_CanMove.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)pMVar21 >> 8),1),
             (pMVar7->vtable)._5_set_CanMove.method);
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              this->PathElements;
  if (__this_00 ==
      (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
    pUVar8 = (configuration->fields).Offsets;
    if (pUVar8 == (UnityEngine_Vector3_array *)0x0) goto code_r0x000182042853;
    __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                func_0x00018044fd60(System_Collections_Generic_List<MMPathMovementElement>_TypeInfo)
    ;
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this_00,(int32_t)pUVar8->max_length,
               _Method_System_Collections_Generic_List<MMPathMovementElement>__ctor__);
  }
  this->PathElements =
       (System_Collections_Generic_List_MMPathMovementElement__o *)__this_00;
  func_0x00018044ee10(&this->PathElements);
  pSVar9 = this->PathElements;
  if (pSVar9 != (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) {
    uVar22 = (pSVar9->fields)._size;
    method_00 = (MethodInfo *)(ulonglong)uVar22;
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar9->fields)._size = 0;
    if (0 < (int)uVar22) {
      System_Array__Clear((System_Array_o *)(pSVar9->fields)._items,0,uVar22);
    }
    pUVar8 = (configuration->fields).Offsets;
    if (pUVar8 != (UnityEngine_Vector3_array *)0x0) {
      uVar22 = 0;
      while ((int)uVar22 < (int)pUVar8->max_length) {
        if ((uint)pUVar8->max_length <= uVar22) {
code_r0x000182042859:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar9 = this->PathElements;
        fVar14 = pUVar8->m_Items[(int)uVar22].fields.x;
        fVar15 = pUVar8->m_Items[(int)uVar22].fields.y;
        fVar4 = pUVar8->m_Items[(int)uVar22].fields.z;
        item = (MoreMountains_Tools_MMPathMovementElement_o *)
               func_0x00018044fd60(MoreMountains_Tools_MMPathMovementElement_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)item,
                   (System_Type_o *)0x0,method_00);
        if (item == (MoreMountains_Tools_MMPathMovementElement_o *)0x0) goto code_r0x000182042853;
        fVar5 = (configuration->fields).Delay;
        (item->fields).PathElementPosition.fields.x = fVar14;
        (item->fields).PathElementPosition.fields.y = fVar15;
        (item->fields).PathElementPosition.fields.z = fVar4;
        (item->fields).Delay = fVar5;
        method_00 = _Method_System_Collections_Generic_List<MMPathMovementElement>_Add__;
        if (pSVar9 == (System_Collections_Generic_List_MMPathMovementElement__o *)0x0)
        goto code_r0x000182042853;
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pMVar10 = (pSVar9->fields)._items;
        if (pMVar10 == (MoreMountains_Tools_MMPathMovementElement_array *)0x0)
        goto code_r0x000182042853;
        uVar6 = (pSVar9->fields)._size;
        if (uVar6 < (uint)pMVar10->max_length) {
          (pSVar9->fields)._size = uVar6 + 1;
          if ((uint)pMVar10->max_length <= uVar6) goto code_r0x000182042859;
          pMVar10->m_Items[(int)uVar6] = item;
          func_0x00018044ee10(pMVar10->m_Items + (int)uVar6);
          uVar22 = uVar22 + 1;
        }
        else {
          method_00 = method_00->klass->rgctx_data[0xe].method;
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)item,
                     (MethodInfo_E9F6C0 *)method_00);
          uVar22 = uVar22 + 1;
        }
      }
      if ((this->PathElements ==
           (System_Collections_Generic_List_MMPathMovementElement__o *)0x0) ||
         (((this->PathElements)->fields)._size < 1)) {
        return;
      }
      this->CycleOption = (configuration->fields).Cycle;
      iVar16 = -1;
      if ((configuration->fields).Direction == 0) {
        iVar16 = 1;
      }
      this->_direction = iVar16;
      fVar4 = (configuration->fields).Center.fields.z;
      fVar14 = (configuration->fields).Center.fields.y;
      this->_initialPosition.fields.x = (configuration->fields).Center.fields.x;
      this->_initialPosition.fields.y = fVar14;
      this->_initialPosition.fields.z = fVar4;
      fVar4 = (configuration->fields).Center.fields.z;
      fVar14 = (configuration->fields).Center.fields.y;
      this->_originalTransformPosition.fields.x = (configuration->fields).Center.fields.x
      ;
      this->_originalTransformPosition.fields.y = fVar14;
      this->_originalTransformPosition.fields.z = fVar4;
      pSVar17 = (System_Collections_Generic_IEnumerator_Vector3__o *)
                (*(__this->klass->vtable)._13_GetPathEnumerator.methodPtr)
                          (__this,(__this->klass->vtable)._13_GetPathEnumerator.method);
      this->_currentPoint = pSVar17;
      func_0x00018044ee10(&this->_currentPoint,pSVar17);
      pSVar17 = this->_currentPoint;
      if (pSVar17 != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
        pSVar11 = pSVar17->klass;
        uVar3._0_1_ = (pSVar11->_2).rank;
        uVar3._1_1_ = (pSVar11->_2).minimumAlignment;
        if (uVar3 != 0) {
          pIVar12 = (pSVar11->_1).interfaceOffsets;
          uVar20 = 0;
          do {
            if (pIVar12[uVar20].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IEnumerator<Vector3>_TypeInfo) {
              ppIVar18 = &pSVar11->vtable[pIVar12[uVar20].offset].methodPtr;
              goto code_r0x0001820427d6;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar3);
        }
        ppIVar18 = (Il2CppMethodPointer *)
                   FUN_18044cf50(pSVar17,System_Collections_Generic_IEnumerator<Vector3>_TypeInfo,0)
        ;
code_r0x0001820427d6:
        puVar19 = (undefined8 *)(**ppIVar18)(auStack_38,pSVar17,(MethodInfo *)ppIVar18[1]);
        pSVar17 = this->_currentPoint;
        uVar2 = *puVar19;
        fVar4 = *(float *)(puVar19 + 1);
        this->_previousPoint.fields.x = (float)(int)uVar2;
        this->_previousPoint.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
        this->_previousPoint.fields.z = fVar4;
        if (pSVar17 != (System_Collections_Generic_IEnumerator_Vector3__o *)0x0) {
          FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          return;
        }
      }
    }
  }
code_r0x000182042853:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2042920


void MoreMountains_Tools_MMPath___ctor(MoreMountains_Tools_MMPath_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->MinDistanceToGoal = 0.1;
  this->_direction = 1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_previousPoint.fields.x = (pUVar2->zeroVector).fields.x;
  this->_previousPoint.fields.y = fVar3;
  this->_previousPoint.fields.z = fVar1;
  return;
}


