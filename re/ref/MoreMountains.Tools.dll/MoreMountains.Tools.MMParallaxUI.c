// RVA 0x2031e00


void MoreMountains_Tools_MMParallaxUI__Initialization
               (MoreMountains_Tools_MMParallaxUI_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  UnityEngine_Vector3_o *pUVar5;
  MethodInfo *method_00;
  UnityEngine_Vector3_o UStack_50;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6e91 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMParallaxUI_ParallaxLayer>_GetEnumerator__
                 );
    cRam0000000184be6e91 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->ParallaxLayers;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMParallaxUI_ParallaxLayer>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMParallaxUI_ParallaxLayer>_GetEnumerator__);
  auStack_28 = (undefined1  [8])auStack_40._0_8_;
  pvStack_20 = (void *)auStack_40._8_8_;
  pIStack_18 = pIStack_30;
  auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
  while( true ) {
    bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                       _Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_MoveNext__
                      );
    pIVar3 = pIStack_18;
    if (!bVar4) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_18 == (Il2CppObject *)0x0) break;
    if (pIStack_18[1].klass == (Il2CppClass *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = (MethodInfo *)0x0;
    pUVar5 = UnityEngine_Transform__get_position
                       (&UStack_50,(UnityEngine_Transform_o *)pIStack_18[1].klass)
    ;
    fVar1 = (pUVar5->fields).y;
    *(float *)&pIVar3[2].klass = (pUVar5->fields).x;
    *(float *)((longlong)&pIVar3[2].klass + 4) = fVar1;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2031f40


void MoreMountains_Tools_MMParallaxUI__MoveLayers
               (MoreMountains_Tools_MMParallaxUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  UnityEngine_InputSystem_Mouse_o *pUVar9;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar10;
  Il2CppObject *pIVar11;
  bool bVar12;
  UnityEngine_Vector2_o UVar13;
  UnityEngine_Camera_o *__this_02;
  UnityEngine_Vector3_o *pUVar14;
  MethodInfo *method_00;
  float fVar15;
  float fStackX_c;
  UnityEngine_Vector2_Fields UStack_118;
  undefined4 uStack_110;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  undefined1 auStack_e8 [16];
  Il2CppObject *pIStack_d8;
  undefined1 auStack_d0 [8];
  void *pvStack_c8;
  Il2CppObject *pIStack_c0;
  
  if (cRam0000000184be6e92 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_get_Current__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMParallaxUI_ParallaxLayer>_GetEnumerator__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMGyroscope_TypeInfo);
    cRam0000000184be6e92 = '\x01';
  }
  auStack_d0 = (undefined1  [8])0x0;
  pvStack_c8 = (void *)0x0;
  pIStack_c0 = (Il2CppObject *)0x0;
  iVar8 = this->Mode;
  if (iVar8 == 0) {
    pUVar9 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
    if ((pUVar9 == (UnityEngine_InputSystem_Mouse_o *)0x0) ||
       (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                    (pUVar9->fields).super.super.m_Description.fields.m_Serial,
       __this_00 == (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0))
    goto code_r0x000182032392;
    UVar13 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                       (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__)
    ;
    fStackX_c = UVar13.fields.y;
    this->_mousePosition.fields.x = UVar13.fields.x;
    this->_mousePosition.fields.y = fStackX_c;
    __this_02 = UnityEngine_Camera__get_main();
    if (__this_02 == (UnityEngine_Camera_o *)0x0) goto code_r0x000182032392;
    UStack_118 = this->_mousePosition.fields;
    uStack_110 = 0;
    pUVar14 = UnityEngine_Camera__ScreenToViewportPoint
                        (&UStack_108,__this_02,(UnityEngine_Vector3_o *)&UStack_118);
    fVar1 = (pUVar14->fields).y;
    this->_referencePosition.fields.x = (pUVar14->fields).x;
    this->_referencePosition.fields.y = fVar1;
  }
  else if (iVar8 == 1) {
    MoreMountains_Tools_MMGyroscope__GetValues();
    fVar1 = (MoreMountains_Tools_MMGyroscope_TypeInfo->static_fields->m_CalibratedInputAcceleration)
            .fields.y;
    this->_referencePosition.fields.x =
         (MoreMountains_Tools_MMGyroscope_TypeInfo->static_fields->m_CalibratedInputAcceleration).
         fields.x;
    this->_referencePosition.fields.y = fVar1;
  }
  __this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->ParallaxLayers;
  if (__this_01 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMParallaxUI_ParallaxLayer>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,__this_01,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMParallaxUI_ParallaxLayer>_GetEnumerator__);
    auStack_d0 = (undefined1  [8])auStack_e8._0_8_;
    pvStack_c8 = (void *)auStack_e8._8_8_;
    pIStack_c0 = pIStack_d8;
    auStack_e8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_e8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_d0;
code_r0x000182032190:
    do {
      bVar12 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                         ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,
                          _Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_MoveNext__
                         );
      pIVar11 = pIStack_c0;
      if (!bVar12) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_d0,
                   _Method_System_Collections_Generic_List_Enumerator<MMParallaxUI_ParallaxLayer>_Dispose__
                   ,method_00);
        return;
      }
      if (pIStack_c0 == (Il2CppObject *)0x0) goto code_r0x000182032386;
    } while (*(char *)&pIStack_c0[2].monitor == '\0');
    if (pIStack_c0[1].klass != (Il2CppClass *)0x0) {
      pUVar14 = UnityEngine_Transform__get_position
                          (&UStack_108,(UnityEngine_Transform_o *)pIStack_c0[1].klass);
      fVar1 = (pUVar14->fields).x;
      fVar2 = *(float *)&pIVar11[2].klass;
      fVar3 = this->_referencePosition.fields.x;
      fVar4 = *(float *)((longlong)&pIVar11[1].monitor + 4);
      fVar5 = this->AmplitudeMultiplier;
      fVar6 = *(float *)&pIVar11[1].monitor;
      fVar7 = this->SpeedMultiplier;
      fVar15 = UnityEngine_Time__get_deltaTime();
      fVar15 = fVar7 * fVar6 * fVar15;
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      this->_newPosition.fields.x =
           ((fVar4 * fVar3 * fVar5 + fVar2) - fVar1) * fVar15 + fVar1;
      if (pIVar11[1].klass != (Il2CppClass *)0x0) {
        pUVar14 = UnityEngine_Transform__get_position
                            (&UStack_f8,(UnityEngine_Transform_o *)pIVar11[1].klass);
        fVar1 = (pUVar14->fields).y;
        fVar2 = *(float *)((longlong)&pIVar11[2].klass + 4);
        fVar3 = this->_referencePosition.fields.y;
        fVar4 = *(float *)((longlong)&pIVar11[1].monitor + 4);
        fVar5 = this->AmplitudeMultiplier;
        fVar6 = *(float *)&pIVar11[1].monitor;
        fVar7 = this->SpeedMultiplier;
        fVar15 = UnityEngine_Time__get_deltaTime();
        fVar15 = fVar7 * fVar6 * fVar15;
        if (fVar15 < 0.0) {
          fVar15 = 0.0;
        }
        else if (1.0 < fVar15) {
          fVar15 = 1.0;
        }
        this->_newPosition.fields.y =
             ((fVar4 * fVar3 * fVar5 + fVar2) - fVar1) * fVar15 + fVar1;
        this->_newPosition.fields.z = 0.0;
        if (pIVar11[1].klass != (Il2CppClass *)0x0) {
          UStack_118.x = this->_newPosition.fields.x;
          UStack_118.y = this->_newPosition.fields.y;
          uStack_110 = 0;
          method_00 = (MethodInfo *)0x0;
          UnityEngine_Transform__set_position
                    ((UnityEngine_Transform_o *)pIVar11[1].klass,
                     (UnityEngine_Vector3_o *)&UStack_118);
          goto code_r0x000182032190;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
code_r0x000182032386:
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
code_r0x000182032392:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20323a0


void MoreMountains_Tools_MMParallaxUI__SetReferencePosition
               (MoreMountains_Tools_MMParallaxUI_o *__this,
               UnityEngine_Vector3_o *newReferencePosition,MethodInfo *method)

{
  this->_referencePosition.fields.x = (newReferencePosition->fields).x;
  this->_referencePosition.fields.y = (newReferencePosition->fields).y;
  return;
}


// RVA 0x20323b0


void MoreMountains_Tools_MMParallaxUI___ctor
               (MoreMountains_Tools_MMParallaxUI_o *__this,MethodInfo *method)

{
  this->AmplitudeMultiplier = 1.0;
  this->SpeedMultiplier = 1.0;
  return;
}


