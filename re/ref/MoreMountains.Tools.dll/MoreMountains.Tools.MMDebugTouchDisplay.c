// RVA 0x20292e0


void MoreMountains_Tools_MMDebugTouchDisplay__Initialization
               (MoreMountains_Tools_MMDebugTouchDisplay_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Canvas_o *__this_00;
  UnityEngine_RectTransform_array *pUVar3;
  code *pcVar4;
  longlong lVar5;
  System_Collections_Generic_List_RectTransform__o *pSVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  System_String_o *pSVar8;
  UnityEngine_GameObject_o *__this_02;
  int aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  pSVar6 = (System_Collections_Generic_List_RectTransform__o *)
           func_0x00018044fd60(System_Collections_Generic_List<RectTransform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar6,
             _Method_System_Collections_Generic_List<RectTransform>__ctor__);
  this->_touchDisplays = pSVar6;
  func_0x00018044ee10(&this->_touchDisplays);
  aiStackX_8[0] = 0;
  if (0 < this->TouchProvision) {
    do {
      pUVar7 = this->TouchPrefab;
      pUVar7 = (UnityEngine_RectTransform_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pUVar7,
                          _Method_UnityEngine_Object_Instantiate<RectTransform>__);
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) {
code_r0x0001820294e0:
        /*NullRef*/ THROW();
        return;
      }
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar7);
      __this_00 = this->TargetCanvas;
      if ((__this_00 == (UnityEngine_Canvas_o *)0x0) ||
         (p = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00),
         __this_01 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820294e0;
      UnityEngine_Transform__set_parentInternal(__this_01,p);
      pSVar8 = System_Int32__ToString((int32_t)aiStackX_8);
      pSVar8 = System_String__Concat(_Str_MMDebugTouchDisplay_,pSVar8);
      UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar7,pSVar8);
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar7);
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820294e0;
      UnityEngine_GameObject__SetActive(__this_02,false);
      lVar5 = _Method_System_Collections_Generic_List<RectTransform>_Add__;
      pSVar6 = this->_touchDisplays;
      if (pSVar6 == (System_Collections_Generic_List_RectTransform__o *)0x0)
      goto code_r0x0001820294e0;
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar3 = (pSVar6->fields)._items;
      if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto code_r0x0001820294e0;
      uVar2 = (pSVar6->fields)._size;
      if (uVar2 < (uint)pUVar3->max_length) {
        (pSVar6->fields)._size = uVar2 + 1;
        if ((uint)pUVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar3->m_Items[(int)uVar2] = pUVar7;
        func_0x00018044ee10(pUVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar7,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
      aiStackX_8[0] = aiStackX_8[0] + 1;
    } while (aiStackX_8[0] < this->TouchProvision);
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false);
  return;
}


// RVA 0x20294f0


void MoreMountains_Tools_MMDebugTouchDisplay__Update
               (MoreMountains_Tools_MMDebugTouchDisplay_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._8_DisableAllDisplays.methodPtr)
            (__this,(__this->klass->vtable)._8_DisableAllDisplays.method);
                                          (*(__this->klass->vtable)._7_DetectTouches.methodPtr)
            (__this,(__this->klass->vtable)._7_DetectTouches.method);
  return;
}


// RVA 0x2029030


void MoreMountains_Tools_MMDebugTouchDisplay__DetectTouches
               (MoreMountains_Tools_MMDebugTouchDisplay_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RectTransform__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Touch_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  int32_t index;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Touch_Fields UStack_a8;
  UnityEngine_Touch_o UStack_58;
  
  UStack_a8.m_AzimuthAngle = 0.0;
  UStack_a8.m_FingerId = 0;
  UStack_a8.m_Position.fields.x = 0.0;
  UStack_a8.m_Position.fields.y = 0.0;
  UStack_a8.m_RawPosition.fields.x = 0.0;
  index = 0;
  UStack_a8.m_RawPosition.fields.y = 0.0;
  UStack_a8.m_PositionDelta.fields.x = 0.0;
  UStack_a8.m_PositionDelta.fields.y = 0.0;
  UStack_a8.m_TimeDelta = 0.0;
  UStack_a8.m_TapCount = 0;
  UStack_a8.m_Phase = 0;
  UStack_a8.m_Type = 0;
  UStack_a8.m_Pressure = 0.0;
  UStack_a8.m_maximumPossiblePressure = 0.0;
  UStack_a8.m_Radius = 0.0;
  UStack_a8.m_RadiusVariance = 0.0;
  UStack_a8.m_AltitudeAngle = 0.0;
  iVar3 = UnityEngine_Input__get_touchCount();
  if (0 < iVar3) {
    do {
      pSVar1 = this->_touchDisplays;
      if (((pSVar1 == (System_Collections_Generic_List_RectTransform__o *)0x0) ||
          (__this_00 = (UnityEngine_Component_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                  _Method_System_Collections_Generic_List<RectTransform>_get_Item__)
          , __this_00 == (UnityEngine_Component_o *)0x0)) ||
         (__this_01 = UnityEngine_Component__get_gameObject(__this_00),
         __this_01 == (UnityEngine_GameObject_o *)0x0)) {
DAT_18202919e:
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_GameObject__SetActive(__this_01,true);
      pSVar1 = this->_touchDisplays;
      if (pSVar1 == (System_Collections_Generic_List_RectTransform__o *)0x0) goto DAT_18202919e;
      __this_02 = (UnityEngine_Transform_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar1,index,
                             _Method_System_Collections_Generic_List<RectTransform>_get_Item__);
      pUVar4 = UnityEngine_Input__GetTouch(&UStack_58,index);
      UStack_a8.m_FingerId = (pUVar4->fields).m_FingerId;
      UStack_a8.m_Position.fields.x = (pUVar4->fields).m_Position.fields.x;
      UStack_a8._8_8_ = *(undefined8 *)&(pUVar4->fields).m_Position.fields.y;
      UStack_a8._16_8_ = *(undefined8 *)&(pUVar4->fields).m_RawPosition.fields.y;
      UStack_a8._24_8_ = *(undefined8 *)&(pUVar4->fields).m_PositionDelta.fields.y;
      UStack_a8.m_TapCount = (pUVar4->fields).m_TapCount;
      UStack_a8.m_Phase = (pUVar4->fields).m_Phase;
      UStack_a8.m_Type = (pUVar4->fields).m_Type;
      UStack_a8.m_Pressure = (pUVar4->fields).m_Pressure;
      UStack_a8.m_maximumPossiblePressure = (pUVar4->fields).m_maximumPossiblePressure;
      UStack_a8.m_Radius = (pUVar4->fields).m_Radius;
      UStack_a8.m_RadiusVariance = (pUVar4->fields).m_RadiusVariance;
      UStack_a8.m_AltitudeAngle = (pUVar4->fields).m_AltitudeAngle;
      UStack_a8.m_AzimuthAngle = (pUVar4->fields).m_AzimuthAngle;
      UVar5 = UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_baseGlyphAnchorPoint
                        ((UnityEngine_Touch_o *)&UStack_a8);
      if (__this_02 == (UnityEngine_Transform_o *)0x0) goto DAT_18202919e;
      fStackX_1c = UVar5.fields.y;
      UStack_b8.fields.y = fStackX_1c;
      UStack_b8.fields.x = UVar5.fields.x;
      UStack_b8.fields.z = 0.0;
      UnityEngine_Transform__set_position(__this_02,&UStack_b8);
      index = index + 1;
      iVar3 = UnityEngine_Input__get_touchCount();
    } while (index < iVar3);
  }
  return;
}


// RVA 0x20291b0


void MoreMountains_Tools_MMDebugTouchDisplay__DisableAllDisplays
               (MoreMountains_Tools_MMDebugTouchDisplay_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_Component_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_Component_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_Component_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_touchDisplays;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<RectTransform>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<RectTransform>_GetEnumerator__);
  auStack_28 = (undefined1  [8])auStack_40._0_8_;
  pvStack_20 = (void *)auStack_40._8_8_;
  pUStack_18 = pUStack_30;
  auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
  while( true ) {
    bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                       _Method_System_Collections_Generic_List_Enumerator<RectTransform>_MoveNext__)
    ;
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<RectTransform>_Dispose__,
                 method_00);
      return;
    }
    if (pUStack_18 == (UnityEngine_Component_o *)0x0) break;
    __this_01 = UnityEngine_Component__get_gameObject(pUStack_18);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(__this_01,false);
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x2029530


void MoreMountains_Tools_MMDebugTouchDisplay___ctor
               (MoreMountains_Tools_MMDebugTouchDisplay_o *__this,MethodInfo *method)

{
  this->TouchProvision = 6;
  return;
}


