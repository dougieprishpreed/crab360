// RVA 0x731490


void World_Characters_Enemies_Sandshark_SoundWaveManager__OnEnable
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,MethodInfo *method)

{
  this->_sampleTimeInterval =
       (this->_minTimeBetweenEmissions -
       this->_minTimeBeforeTrackingNextMovement) / 5.0;
  return;
}


// RVA 0x731320


void World_Characters_Enemies_Sandshark_SoundWaveManager__OnDisable
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_SoundWaveEmitter__List_SandSharkSoundWaveDetector___o
  *pSVar1;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  System_Collections_Generic_List_T__o *pSStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  System_Collections_Generic_List_T__o *pSStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde983 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_get_Value__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<SandSharkSoundWaveDetector>__);
    cRam0000000184bde983 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pSStack_48 = (System_Collections_Generic_List_T__o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  pSVar1 = this->_soundEmittersToKnownListenersMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_SoundWaveEmitter__List_SandSharkSoundWaveDetector___o
                 *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pSStack_48 = pSStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_MoveNext__
                        );
      if (!bVar3) break;
      ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                (pSStack_48,_Method_ListBasedSpawningPool_Return<SandSharkSoundWaveDetector>__);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Dispose__
               ,method_00);
    pSVar1 = this->_soundEmittersToKnownListenersMappings;
    if (pSVar1 != (System_Collections_Generic_Dictionary_SoundWaveEmitter__List_SandSharkSoundWaveDetector___o
                   *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Clear__
                );
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x730ee0


void World_Characters_Enemies_Sandshark_SoundWaveManager__FixedUpdate
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_KeyValuePair_SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData___o
  *pSVar2;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  General_RingBuffer_float__o *__this_01;
  UnityEngine_AnimationCurve_o *__this_02;
  code *pcVar3;
  UnityEngine_Vector2Int_Fields UVar4;
  UnityEngine_Vector2Int_Fields value;
  System_String_o *owner;
  System_Action_o *pSVar5;
  bool bVar6;
  longlong lVar7;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector2Int_Fields *pUVar8;
  UnityEngine_Vector2_o UVar9;
  int32_t index;
  float fVar10;
  float value_00;
  float fVar11;
  Il2CppObject *pIStack_b8;
  int32_t iStack_b0;
  Il2CppObject *pIStack_a8;
  int32_t iStack_a0;
  System_Nullable_Vector2__Fields SStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o aUStack_78 [6];
  
  if (cRam0000000184bde984 == '\0') {
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<Vector2>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector2>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector2>_get_Value__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_General_RingBuffer<float>_Reset__);
    il2cpp_init_metadata(&Method_General_RingBuffer<float>_Write__);
    il2cpp_init_metadata();
    cRam0000000184bde984 = '\x01';
  }
  SStack_98.hasValue = false;
  SStack_98._1_3_ = 0;
  SStack_98.value.fields.x = 0.0;
  SStack_98.value.fields.y = 0.0;
  pSVar2 = this->_soundEmittersInRangeOfADetector;
  if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData___o
                 *)0x0) {
code_r0x000180731307:
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (pSVar2->fields)._size;
  if (iVar1 != 0) {
    fVar10 = UnityEngine_Time__get_time();
    index = 0;
    if (0 < iVar1) {
      do {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    this->_soundEmittersInRangeOfADetector;
        if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto code_r0x000180731307;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (aUStack_78,__this_00,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Item__
                  );
        owner = aUStack_78[0].fields.displayName;
        bVar6 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)owner,(UnityEngine_Object_o *)0x0);
        pSVar5 = aUStack_78[0].fields.action;
        if (!bVar6) {
          if (aUStack_78[0].fields.action == (System_Action_o *)0x0) goto code_r0x000180731307;
          fVar11 = *(float *)&((aUStack_78[0].fields.action)->fields).super.super.invoke_impl;
          if ((fVar11 + this->_minTimeBeforeTrackingNextMovement <= fVar10) &&
             (*(float *)((longlong)&((aUStack_78[0].fields.action)->fields).super.super.invoke_impl
                        + 4) + this->_sampleTimeInterval <= fVar10)) {
            *(float *)((longlong)&((aUStack_78[0].fields.action)->fields).super.super.invoke_impl +
                      4) = fVar10;
            if (((World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)owner ==
                 (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0) ||
               ((((World_Characters_Enemies_Sandshark_SoundWaveEmitter_Fields *)&owner->fields)->
                 _Owner_k__BackingField == (World_Characters_IAttackableEntity_o *)0x0 ||
                (lVar7 = FUN_180003600(0xd), lVar7 == 0)))) goto code_r0x000180731307;
            if (*(int *)(lVar7 + 0x38) == 2) {
              __this_03 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)owner);
              if (__this_03 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180731307;
              pUVar8 = (UnityEngine_Vector2Int_Fields *)
                       UnityEngine_Transform__get_position(&UStack_88,__this_03);
              value = *pUVar8;
              UVar4 = *pUVar8;
              if (*(char *)&(pSVar5->fields).super.super.m_target == '\0') {
                pIStack_b8 = (Il2CppObject *)0x0;
                iStack_b0 = 0;
                System_Nullable<GridCellId>___ctor
                          ((System_Nullable_Vector2Int__o *)&pIStack_b8,
                           (UnityEngine_Vector2Int_o)*pUVar8,
                           _Method_System_Nullable<Vector2>__ctor__);
                (pSVar5->fields).super.super.m_target = pIStack_b8;
                *(int32_t *)&(pSVar5->fields).super.super.method = iStack_b0;
              }
              UVar9 = System_Nullable<Vector2>__get_Value
                                ((System_Nullable_Vector2__o *)
                                 &(pSVar5->fields).super.super.m_target,
                                 _Method_System_Nullable<Vector2>_get_Value__);
              value_00 = (float)FUN_1805a3020(UVar9.fields,UVar4,0);
              __this_01 = (General_RingBuffer_float__o *)(pSVar5->fields).super.super.method_ptr;
              if (__this_01 == (General_RingBuffer_float__o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              General_RingBuffer<float>__Write
                        (__this_01,value_00,_Method_General_RingBuffer<float>_Write__);
              pIStack_a8 = (Il2CppObject *)0x0;
              iStack_a0 = 0;
              System_Nullable<GridCellId>___ctor
                        ((System_Nullable_Vector2Int__o *)&pIStack_a8,
                         (UnityEngine_Vector2Int_o)value,_Method_System_Nullable<Vector2>__ctor__);
              (pSVar5->fields).super.super.m_target = pIStack_a8;
              *(int32_t *)&(pSVar5->fields).super.super.method = iStack_a0;
              if ((fVar11 + this->_minTimeBetweenEmissions <= fVar10) &&
                 (bVar6 = General_RingBuffer<float>__get_IsBufferFull
                                    (__this_01,_Method_General_RingBuffer<float>_get_IsBufferFull__)
                 , bVar6)) {
                fVar11 = General_FloatRingBuffer__GetAverageValue
                                   ((General_FloatRingBuffer_o *)__this_01);
                ((World_Characters_Enemies_Sandshark_SoundWaveEmitter_Fields *)&owner->fields)->
                _LastAverageMovementDistance_k__BackingField = fVar11;
                if (this->_minAverageDistanceNeededToTriggerEmissions <= fVar11) {
                  __this_02 = this->_movementAmountToNoiseLevelCurve;
                  if (__this_02 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x000180731307;
                  fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar11);
                  fVar11 = fVar11 * ((World_Characters_Enemies_Sandshark_SoundWaveEmitter_Fields *)
                                    &owner->fields)->NoiseModifierMultiplier;
                  if (0.0 < fVar11) {
                    General_RingBuffer<float>__Reset
                              (__this_01,_Method_General_RingBuffer<float>_Reset__);
                    *(float *)&(pSVar5->fields).super.super.invoke_impl = fVar10;
                    SStack_98.hasValue = false;
                    SStack_98._1_3_ = 0;
                    SStack_98.value.fields.x = 0.0;
                    SStack_98.value.fields.y = 0.0;
                    World_Characters_Enemies_Sandshark_SoundWaveManager__CreateSoundWaveEmission
                              (__this,(World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)owner
                               ,fVar11,(System_Nullable_Vector2__o *)&SStack_98);
                    (pSVar5->fields).super.super.m_target = (Il2CppObject *)0x0;
                    *(undefined4 *)&(pSVar5->fields).super.super.method = 0;
                  }
                }
              }
            }
            else {
              (pSVar5->fields).super.super.m_target = (Il2CppObject *)0x0;
              *(undefined4 *)&(pSVar5->fields).super.super.method = 0;
              *(float *)&(pSVar5->fields).super.super.invoke_impl = fVar10;
            }
          }
        }
        index = index + 1;
      } while (index < iVar1);
    }
  }
  return;
}


// RVA 0x730990


void World_Characters_Enemies_Sandshark_SoundWaveManager__CreateSoundWaveEmission
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,
               World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *owner,float noiseLevel,
               System_Nullable_Vector2__o *positionOverride,MethodInfo *method)

{
  UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o *pUVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  SpawningPoolManager_o *__this_01;
  World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *pWVar3;
  Il2CppClass *__this_02;
  UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_array *pUVar4;
  code *pcVar5;
  double dVar6;
  int32_t *piVar7;
  bool bVar8;
  UnityEngine_Vector2_Fields UVar9;
  UnityEngine_Component_o *__this_03;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  longlong lVar12;
  World_Characters_Enemies_Sandshark_SoundWaveEmissionWave_o *pWVar13;
  Il2CppObject *pIVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float distanceToClosestSandshark;
  System_Collections_Generic_List_object__o *pSStackX_8;
  UnityEngine_Vector2_Fields UStackX_10;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *pUStack_a8;
  Il2CppObject *pIStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  
  if (cRam0000000184bde985 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_get_Item__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector2>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector2>_get_Value__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<SoundWaveEmissionWave>__);
    cRam0000000184bde985 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->_soundEmittersToKnownListenersMappings;
  pSStackX_8 = (System_Collections_Generic_List_object__o *)0x0;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)owner,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TryGetValue__
                      );
    if ((positionOverride->fields).hasValue == false) {
      if ((owner == (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)owner),
         pUVar10 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180730ec6;
      pUVar11 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)auStack_b8,pUVar10);
      UVar9.y = 0.0;
      UVar9.x = (pUVar11->fields).x;
      fVar16 = (pUVar11->fields).y;
    }
    else {
      UVar9 = (UnityEngine_Vector2_Fields)
              System_Nullable<Vector2>__get_Value
                        (positionOverride,_Method_System_Nullable<Vector2>_get_Value__);
      UStackX_10.y = UVar9.y;
      fVar16 = UStackX_10.y;
      UStackX_10 = UVar9;
    }
    distanceToClosestSandshark = 3.4028235e+38;
    if (!bVar8) {
code_r0x000180730c16:
      lVar12 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      pWVar13 = this->soundWaveEmissionWavePrefab;
      __this_01 = (SpawningPoolManager_o *)**(undefined8 **)(lVar12 + 0xb8);
      auStack_b8 = (undefined1  [8])CONCAT44(fVar16,UVar9.x);
      uStack_b0 = (Il2CppObject *)((ulonglong)(uint)uStack_b0._4_4_ << 0x20);
      pUStack_a8 = (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0;
      pIStack_a0 = (Il2CppObject *)0x0;
      System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                ((System_Nullable_Vector3__o *)&pUStack_a8,(UnityEngine_Vector3_o *)auStack_b8,
                 _Method_System_Nullable<Vector3>__ctor__);
      if (__this_01 != (SpawningPoolManager_o *)0x0) {
        auStack_b8 = (undefined1  [8])pUStack_a8;
        uStack_b0 = pIStack_a0;
        pWVar13 = (World_Characters_Enemies_Sandshark_SoundWaveEmissionWave_o *)
                  SpawningPoolManager__GetInstance<object>
                            (__this_01,(Il2CppObject *)pWVar13,(UnityEngine_Transform_o *)0x0,
                             (System_Nullable_Vector3__o *)auStack_b8,
                             _Method_SpawningPoolManager_GetInstance<SoundWaveEmissionWave>__);
        if (pWVar13 != (World_Characters_Enemies_Sandshark_SoundWaveEmissionWave_o *)0x0) {
          World_Characters_Enemies_Sandshark_SoundWaveEmissionWave__Initialize
                    (pWVar13,owner,noiseLevel,distanceToClosestSandshark);
          if (!bVar8) {
            return;
          }
          if (pSStackX_8 != (System_Collections_Generic_List_object__o *)0x0) {
            iVar15 = 0;
            while( true ) {
              if ((pSStackX_8->fields)._size <= iVar15) {
                return;
              }
              if ((pSStackX_8 == (System_Collections_Generic_List_object__o *)0x0) ||
                 (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      (pSStackX_8,iVar15,
                                       _Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_get_Item__
                                      ), pIVar14 == (Il2CppObject *)0x0)) break;
              if (cRam0000000184bde97d == '\0') {
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_KeyValuePair<SoundWaveEmissionWave__float>__ctor__
                             );
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_Add__
                             );
                cRam0000000184bde97d = '\x01';
              }
              if (pIVar14[4].klass == (Il2CppClass *)0x0) break;
              pWVar3 = (pWVar13->fields)._Owner_k__BackingField;
              fVar16 = UnityEngine_AnimationCurve__Evaluate
                                 ((UnityEngine_AnimationCurve_o *)pIVar14[4].klass,
                                  (pWVar13->fields)._NoiseLevel_k__BackingField);
              if (0.0 < fVar16) {
                if ((pWVar3 == (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0) ||
                   (pIVar14[2].klass == (Il2CppClass *)0x0)) break;
                World_AI_AIDetectionController__AddAggro
                          ((World_AI_AIDetectionController_o *)pIVar14[2].klass,
                           (pWVar3->fields)._Owner_k__BackingField,fVar16);
              }
              fVar16 = UnityEngine_Time__get_time();
              __this_02 = pIVar14[5].klass;
              auStack_b8 = (undefined1  [8])0x0;
              uStack_b0 = (Il2CppObject *)0x0;
              System_ValueTuple<object__float>___ctor
                        ((Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o *)
                         auStack_b8,
                         (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)
                         pWVar13,fVar16,
                         _Method_System_Collections_Generic_KeyValuePair<SoundWaveEmissionWave__float>__ctor__
                        );
              lVar12 = 
              _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_Add__
              ;
              if (__this_02 == (Il2CppClass *)0x0) {
code_r0x000180730ed2:
                /*NullRef*/ THROW();
                return;
              }
              piVar7 = (int32_t *)((longlong)&(__this_02->_1).namespaze + 4);
              *piVar7 = *piVar7 + 1;
              pUVar4 = ((System_Collections_Generic_List_LigatureSubstitutionRecord__Fields *)
                       &(__this_02->_1).name)->_items;
              if (pUVar4 == (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_array *)0x0)
              goto code_r0x000180730ed2;
              uVar2 = *(uint *)&(__this_02->_1).namespaze;
              if (uVar2 < (uint)pUVar4->max_length) {
                *(uint *)&(__this_02->_1).namespaze = uVar2 + 1;
                if ((uint)pUVar4->max_length <= uVar2) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                pUVar1 = pUVar4->m_Items + (int)uVar2;
                *(undefined4 *)&(pUVar1->fields).m_ComponentGlyphIDs = auStack_b8._0_4_;
                *(undefined4 *)((longlong)&(pUVar1->fields).m_ComponentGlyphIDs + 4) =
                     auStack_b8._4_4_;
                (pUVar1->fields).m_LigatureGlyphID = (uint32_t)(float)uStack_b0;
                *(float *)&(pUVar1->fields).field_0xc = uStack_b0._4_4_;
                func_0x00018044ee10(pUVar4->m_Items + (int)uVar2,0);
              }
              else {
                fStack_98 = (float)auStack_b8._0_4_;
                fStack_94 = (float)auStack_b8._4_4_;
                fStack_90 = (float)uStack_b0;
                fStack_8c = uStack_b0._4_4_;
                System_Collections_Generic_List<KeyValuePair<object__float>>__AddWithResize
                          ((System_Collections_Generic_List_LigatureSubstitutionRecord__o *)
                           __this_02,
                           (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o *)&fStack_98,
                           *(MethodInfo_DF1F40 **)
                            (*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 0x70));
              }
              iVar15 = iVar15 + 1;
              if (pSStackX_8 == (System_Collections_Generic_List_object__o *)0x0) break;
            }
          }
          goto code_r0x000180730ec6;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    iVar15 = 0;
    while (pSStackX_8 != (System_Collections_Generic_List_object__o *)0x0) {
      if ((pSStackX_8->fields)._size <= iVar15) goto code_r0x000180730c16;
      if (((pSStackX_8 == (System_Collections_Generic_List_object__o *)0x0) ||
          (__this_03 = (UnityEngine_Component_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 (pSStackX_8,iVar15,
                                  _Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_get_Item__
                                 ), __this_03 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar10 = UnityEngine_Component__get_transform(__this_03),
         pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
      pUVar11 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)auStack_b8,pUVar10);
      fVar18 = (pUVar11->fields).x;
      fVar17 = (pUVar11->fields).y;
      fVar18 = UVar9.x - fVar18;
      fVar17 = fVar16 - fVar17;
      dVar6 = (double)(fVar17 * fVar17 + fVar18 * fVar18);
      if (dVar6 < 0.0) {
        dVar6 = (double)FUN_1804e2a60(SUB84(dVar6,0));
      }
      else {
        dVar6 = SQRT(dVar6);
      }
      if ((float)dVar6 < distanceToClosestSandshark) {
        distanceToClosestSandshark = (float)dVar6;
      }
      iVar15 = iVar15 + 1;
    }
  }
code_r0x000180730ec6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x731630


void World_Characters_Enemies_Sandshark_SoundWaveManager__RegisterDetector
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,
               World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *detector,
               MethodInfo *method)

{
  System_Collections_Generic_List_SandSharkSoundWaveDetector__o *list;
  bool bVar1;
  
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)detector,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar1) {
    list = this->_soundDetectors;
    ListExtensions__AddIfNotExists<object>
              ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)detector,
               _Method_ListExtensions_AddIfNotExists<SandSharkSoundWaveDetector>__);
  }
  return;
}


// RVA 0x731a50


void World_Characters_Enemies_Sandshark_SoundWaveManager__UnregisterDetector
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,
               World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *detector,
               MethodInfo *method)

{
  System_Collections_Generic_List_SandSharkSoundWaveDetector__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)detector,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar2) {
    __this_00 = this->_soundDetectors;
    if (__this_00 == (System_Collections_Generic_List_SandSharkSoundWaveDetector__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)detector,
               _Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_Remove__);
  }
  return;
}


// RVA 0x7316d0


void World_Characters_Enemies_Sandshark_SoundWaveManager__RegisterKnownListener
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,
               World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *detector,
               World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *emitter,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *pUVar2;
  uint uVar3;
  System_Collections_Generic_Dictionary_object__object__o *pSVar4;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *pUVar5;
  System_Object_array *pSVar6;
  code *pcVar7;
  UnityEngine_Vector2Int_Fields value;
  longlong lVar8;
  bool bVar9;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2Int_Fields *pUVar10;
  Il2CppObject *value_00;
  Il2CppClass *__this_02;
  MethodInfo *method_00;
  float fVar11;
  System_Collections_Generic_List_object__o *apSStackX_18 [2];
  undefined1 auStack_58 [8];
  float fStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  
  if (cRam0000000184bde988 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>__ctor__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<SandSharkSoundWaveDetector>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_Add__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  World_Characters_Enemies_Sandshark_SoundWaveManager_SoundWaveEmitterTrackingData_TypeInfo
                 );
    cRam0000000184bde988 = '\x01';
  }
  apSStackX_18[0] = (System_Collections_Generic_List_object__o *)0x0;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)emitter,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    return;
  }
  pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_soundEmittersToKnownListenersMappings;
  if (pSVar4 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar4,(Il2CppObject *)emitter,(Il2CppObject **)apSStackX_18,
                       _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TryGetValue__
                      );
    if (!bVar9) {
      apSStackX_18[0] =
           (System_Collections_Generic_List_object__o *)
           HashSetBasedSpawningPool__Get<GridCellId>
                     (_Method_ListBasedSpawningPool_Get<SandSharkSoundWaveDetector>__);
      pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->_soundEmittersToKnownListenersMappings;
      if (((pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
          (System_Collections_Generic_Dictionary<object__object>__Add
                     (pSVar4,(Il2CppObject *)emitter,(Il2CppObject *)apSStackX_18[0],
                      _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Add__
                     ), emitter == (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0)) ||
         (__this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)emitter),
         __this_01 == (UnityEngine_Transform_o *)0x0)) {
code_r0x000180731a39:
        /*NullRef*/ THROW();
        return;
      }
      pUVar10 = (UnityEngine_Vector2Int_Fields *)
                UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)auStack_58,__this_01);
      value = *pUVar10;
      value_00 = (Il2CppObject *)
                 func_0x00018044fd60(
                                    World_Characters_Enemies_Sandshark_SoundWaveManager_SoundWaveEmitterTrackingData_TypeInfo
                                    );
      __this_02 = (Il2CppClass *)func_0x00018044fd60(General_FloatRingBuffer_TypeInfo);
      method_00 = (MethodInfo *)0x0;
      General_FloatRingBuffer___ctor((General_FloatRingBuffer_o *)__this_02,5);
      value_00[1].klass = __this_02;
      func_0x00018044ee10(value_00 + 1);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)value_00,
                 (System_Type_o *)0x0,method_00);
      auStack_58 = (undefined1  [8])0x0;
      fStack_50 = 0.0;
      System_Nullable<GridCellId>___ctor
                ((System_Nullable_Vector2Int__o *)auStack_58,(UnityEngine_Vector2Int_o)value,
                 _Method_System_Nullable<Vector2>__ctor__);
      value_00[2].klass = (Il2CppClass *)auStack_58;
      *(float *)&value_00[2].monitor = fStack_50;
      fVar11 = UnityEngine_Time__get_time();
      *(float *)&value_00[1].monitor = fVar11;
      *(float *)((longlong)&value_00[1].monitor + 4) = fVar11;
      __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                  this->_soundEmittersInRangeOfADetector;
      auStack_48 = (undefined1  [8])0x0;
      uStack_40 = (Il2CppObject *)0x0;
      Helpers_CommandLineArguments_CommandLineArgumentData___ctor
                ((Sirenix_OdinInspector_ValueDropdownItem_o *)auStack_48,(System_String_o *)emitter,
                 value_00,
                 _Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>__ctor__
                );
      lVar8 = 
      _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_Add__
      ;
      if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
      goto code_r0x000180731a39;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar5 = (__this_00->fields)._items;
      if (pUVar5 == (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0)
      goto code_r0x000180731a39;
      uVar3 = (__this_00->fields)._size;
      if (uVar3 < (uint)pUVar5->max_length) {
        (__this_00->fields)._size = uVar3 + 1;
        if ((uint)pUVar5->max_length <= uVar3) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar2 = pUVar5->m_Items + (int)uVar3;
        *(undefined4 *)&(pUVar2->fields).displayName = auStack_48._0_4_;
        *(undefined4 *)((longlong)&(pUVar2->fields).displayName + 4) = auStack_48._4_4_;
        *(float *)&(pUVar2->fields).action = (float)uStack_40;
        *(undefined4 *)((longlong)&(pUVar2->fields).action + 4) = uStack_40._4_4_;
        func_0x00018044ee10(pUVar5->m_Items + (int)uVar3,0);
      }
      else {
        auStack_58 = auStack_48;
        fStack_50 = (float)uStack_40;
        uStack_4c = uStack_40._4_4_;
        System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                  (__this_00,(UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_58,
                   *(MethodInfo_DF1B70 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
                  );
      }
    }
    lVar8 = _Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_Add__;
    if (apSStackX_18[0] != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(apSStackX_18[0]->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (apSStackX_18[0]->fields)._items;
      if (pSVar6 != (System_Object_array *)0x0) {
        uVar3 = (apSStackX_18[0]->fields)._size;
        if ((uint)pSVar6->max_length <= uVar3) {
          System_Collections_Generic_List<object>__AddWithResize
                    (apSStackX_18[0],(Il2CppObject *)detector,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          return;
        }
        (apSStackX_18[0]->fields)._size = uVar3 + 1;
        if ((uint)pSVar6->max_length <= uVar3) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar6->m_Items[(int)uVar3] = (Il2CppObject *)detector;
        func_0x00018044ee10(pSVar6->m_Items + (int)uVar3,detector);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7314b0


void World_Characters_Enemies_Sandshark_SoundWaveManager__RefreshLastKnownPositionOfEmitter
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,
               World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *emitter,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData___o
  *pSVar1;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  code *pcVar2;
  System_Action_o *pSVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2Int_Fields *pUVar5;
  int index;
  Il2CppObject *pIStack_28;
  int32_t iStack_20;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (cRam0000000184bde989 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<Vector2>__ctor__);
    il2cpp_init_metadata();
    cRam0000000184bde989 = '\x01';
  }
  index = 0;
  pSVar1 = this->_soundEmittersInRangeOfADetector;
  while (pSVar1 != (System_Collections_Generic_List_KeyValuePair_SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData___o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                this->_soundEmittersInRangeOfADetector;
    if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
    break;
    System_Collections_Generic_List<DataPoint<object>>__get_Item
              (&UStack_18,__this_00,index,
               _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Item__
              );
    pSVar3 = UStack_18.fields.action;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)UStack_18.fields.displayName,
                       (UnityEngine_Object_o *)emitter);
    if (bVar4) {
      if ((emitter != (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0) &&
         (__this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)emitter),
         __this_01 != (UnityEngine_Transform_o *)0x0)) {
        pUVar5 = (UnityEngine_Vector2Int_Fields *)
                 UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_18,__this_01);
        pIStack_28 = (Il2CppObject *)0x0;
        iStack_20 = 0;
        System_Nullable<GridCellId>___ctor
                  ((System_Nullable_Vector2Int__o *)&pIStack_28,(UnityEngine_Vector2Int_o)*pUVar5,
                   _Method_System_Nullable<Vector2>__ctor__);
        if (pSVar3 != (System_Action_o *)0x0) {
          (pSVar3->fields).super.super.m_target = pIStack_28;
          *(int32_t *)&(pSVar3->fields).super.super.method = iStack_20;
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    index = index + 1;
    pSVar1 = this->_soundEmittersInRangeOfADetector;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x731ae0


void World_Characters_Enemies_Sandshark_SoundWaveManager__UnregisterKnownListener
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,
               World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *detector,
               World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *emitter,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_Dictionary_SoundWaveEmitter__List_SandSharkSoundWaveDetector___o
  *__this_01;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int index;
  System_Collections_Generic_List_object__o *apSStackX_18 [2];
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (cRam0000000184bde98a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>_get_Key__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<SandSharkSoundWaveDetector>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_RemoveAt__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde98a = '\x01';
  }
  apSStackX_18[0] = (System_Collections_Generic_List_object__o *)0x0;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)emitter,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->_soundEmittersToKnownListenersMappings;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)emitter,(Il2CppObject **)apSStackX_18,
                       _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TryGetValue__
                      );
    if (!bVar3) {
      return;
    }
    if ((apSStackX_18[0] != (System_Collections_Generic_List_object__o *)0x0) &&
       (System_Collections_Generic_List<object>__Remove
                  (apSStackX_18[0],(Il2CppObject *)detector,
                   _Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_Remove__),
       apSStackX_18[0] != (System_Collections_Generic_List_object__o *)0x0)) {
      if ((apSStackX_18[0]->fields)._size != 0) {
        return;
      }
      ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                ((System_Collections_Generic_List_T__o *)apSStackX_18[0],
                 _Method_ListBasedSpawningPool_Return<SandSharkSoundWaveDetector>__);
      __this_01 = this->_soundEmittersToKnownListenersMappings;
      if (__this_01 !=
          (System_Collections_Generic_Dictionary_SoundWaveEmitter__List_SandSharkSoundWaveDetector___o
           *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__Remove
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                   (Il2CppObject *)emitter,
                   _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_Remove__
                  );
        pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->_soundEmittersInRangeOfADetector;
        index = 0;
        while (pSVar1 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        {
          if ((pSVar1->fields)._size <= index) {
            return;
          }
          pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   this->_soundEmittersInRangeOfADetector;
          if (pSVar1 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
          break;
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_18,pSVar1,index,
                     _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_get_Item__
                    );
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)UStack_18.fields.displayName,
                             (UnityEngine_Object_o *)emitter);
          pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   this->_soundEmittersInRangeOfADetector;
          if (bVar3) {
            if (pSVar1 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
            {
              System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                        (pSVar1,index,
                         _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_RemoveAt__
                        );
              return;
            }
            break;
          }
          index = index + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x731ce0


void World_Characters_Enemies_Sandshark_SoundWaveManager___ctor
               (World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  System_Collections_Generic_List_SandSharkSoundWaveDetector__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData___o
  *__this_01;
  System_Collections_Generic_Dictionary_SoundWaveEmitter__List_SandSharkSoundWaveDetector___o
  *__this_02;
  
  if (cRam0000000184bde98b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SoundWaveManager>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<SandSharkSoundWaveDetector>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_TypeInfo
                 );
    cRam0000000184bde98b = '\x01';
  }
  this->_minTimeBetweenEmissions = 1.0;
  this->_minTimeBeforeTrackingNextMovement = 0.5;
  this->_minAverageDistanceNeededToTriggerEmissions = 0.5;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.2,0.0,2.0,10.0);
  this->_movementAmountToNoiseLevelCurve = pUVar1;
  func_0x00018044ee10(&this->_movementAmountToNoiseLevelCurve,pUVar1);
  __this_00 = (System_Collections_Generic_List_SandSharkSoundWaveDetector__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<SandSharkSoundWaveDetector>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>__ctor__);
  this->_soundDetectors = __this_00;
  func_0x00018044ee10(&this->_soundDetectors,__this_00);
  __this_01 = (System_Collections_Generic_List_KeyValuePair_SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData___o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmitter__SoundWaveManager_SoundWaveEmitterTrackingData>>__ctor__
            );
  this->_soundEmittersInRangeOfADetector = __this_01;
  func_0x00018044ee10(&this->_soundEmittersInRangeOfADetector,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_SoundWaveEmitter__List_SandSharkSoundWaveDetector___o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<SoundWaveEmitter__List<SandSharkSoundWaveDetector>>__ctor__
            );
  this->_soundEmittersToKnownListenersMappings = __this_02;
  func_0x00018044ee10(&this->_soundEmittersToKnownListenersMappings,__this_02);
  return;
}


