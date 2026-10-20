// RVA 0x2018ac0


System_String_array *
MoreMountains_Tools_MMPlotter__GetMethodsList
          (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  Il2CppObject *item;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar6;
  System_String_array *pSVar7;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  (*(__this->klass->vtable)._7_FillMethodList.methodPtr)
            (__this,(__this->klass->vtable)._7_FillMethodList.method);
  __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<string>__ctor__);
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_methodList;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MethodInfo>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MethodInfo>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MethodInfo>_MoveNext__);
      if (!bVar5) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x000182018cda;
      item = (Il2CppObject *)
             (*pIStack_18->klass->vtable[8].methodPtr)
                       (pIStack_18,pIStack_18->klass->vtable[8].method);
      lVar4 = _Method_System_Collections_Generic_List<string>_Add__;
      if (__this_01 ==
          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
      goto code_r0x000182018cd5;
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar6 = (__this_01->fields)._items;
      if (pUVar6 == (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0)
      goto code_r0x000182018cd0;
      uVar2 = (__this_01->fields)._size;
      if (uVar2 < (uint)pUVar6->max_length) {
        (__this_01->fields)._size = uVar2 + 1;
        if ((uint)pUVar6->max_length <= uVar2) goto code_r0x000182018cca;
        *(Il2CppObject **)(&pUVar6->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2) = item;
        func_0x00018044ee10(&pUVar6->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2,item);
      }
      else {
        method_00 = *(MethodInfo **)(*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x70);
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_01,item,
                   (MethodInfo_E9F6C0 *)method_00);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<MethodInfo>_Dispose__,method_00);
    if (__this_01 !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      pUVar6 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                         (__this_01,_Method_System_Collections_Generic_List<string>_ToArray__);
      return (System_String_array *)pUVar6;
    }
  }
  FUN_18044fdc0();
code_r0x000182018cca:
  FUN_18044fdb0();
code_r0x000182018cd0:
  FUN_18044fdc0();
code_r0x000182018cd5:
  FUN_18044fdc0();
code_r0x000182018cda:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  pSVar7 = (System_String_array *)(*pcVar3)();
  return pSVar7;
}


// RVA 0x2018df0


float MoreMountains_Tools_MMPlotter__InvokeTween
                (MoreMountains_Tools_MMPlotter_o *__this,int32_t index,
                System_Object_array *parameters,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  float *pfVar3;
  float fVar4;
  
  __this_00 = (System_Collections_Generic_List_object__o *)this->_methodList;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<MethodInfo>_get_Item__);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar2 = System_Reflection_MethodBase__Invoke
                         ((System_Reflection_MethodBase_o *)pIVar2,(Il2CppObject *)__this,parameters
                          );
      if (pIVar2 != (Il2CppObject *)0x0) {
        if ((pIVar2->klass->_1).element_class == *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
          pfVar3 = (float *)func_0x00018044eff0();
          return *pfVar3;
        }
        FUN_18044ee50(pIVar2,_DAT_184bf8b68);
        pcVar1 = (code *)swi(3);
        fVar4 = (float)(*pcVar1)();
        return fVar4;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x2018f40


System_String_o *
MoreMountains_Tools_MMPlotter__TweenName
          (MoreMountains_Tools_MMPlotter_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  
  if (this->_methodList == (System_Collections_Generic_List_MethodInfo__o *)0x0) {
    (*(__this->klass->vtable)._7_FillMethodList.methodPtr)
              (__this,(__this->klass->vtable)._7_FillMethodList.method);
  }
  __this_00 = (System_Collections_Generic_List_object__o *)this->_methodList;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<MethodInfo>_get_Item__);
    if (pIVar2 != (Il2CppObject *)0x0) {
                                              pSVar3 = (System_String_o *)
               (*pIVar2->klass->vtable[8].methodPtr)(pIVar2,pIVar2->klass->vtable[8].method);
      return pSVar3;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x2018910


void MoreMountains_Tools_MMPlotter__FillMethodList
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Func_TSource__TKey__o *keySelector;
  code *pcVar3;
  Il2CppType *handle;
  System_Type_o *pSVar4;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Func_MethodInfo__string__o *pSVar5;
  System_Linq_IOrderedEnumerable_TSource__o *source_00;
  System_Collections_Generic_List_TSource__o *pSVar6;
  System_Func_MethodInfo__string__o **ppSVar7;
  ulonglong uVar8;
  bool bVar9;
  
  handle = MoreMountains_Tools_MMTweenDefinitions_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (pSVar4 == (System_Type_o *)0x0) {
code_r0x000182018aba:
    /*NullRef*/ THROW();
    return;
  }
  source = (System_Collections_Generic_IEnumerable_TSource__o *)
           (*(pSVar4->klass->vtable)._106_unknown.methodPtr)
                     (pSVar4,0x18,(pSVar4->klass->vtable)._106_unknown.method);
  if (*(int *)&(MoreMountains_Tools_MMPlotter_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMPlotter_<>c_TypeInfo);
  }
  keySelector = (System_Func_TSource__TKey__o *)
                MoreMountains_Tools_MMPlotter_<>c_TypeInfo->static_fields->__9__30_0;
  if (keySelector == (System_Func_TSource__TKey__o *)0x0) {
    if (*(int *)&(MoreMountains_Tools_MMPlotter_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMPlotter_<>c_TypeInfo);
    }
    pSVar5 = (System_Func_MethodInfo__string__o *)
             func_0x00018044fd60(System_Func<MethodInfo__string>_TypeInfo);
    System_Func<object__Nullable<bool>>___ctor();
    MoreMountains_Tools_MMPlotter_<>c_TypeInfo->static_fields->__9__30_0 = pSVar5;
    ppSVar7 = &MoreMountains_Tools_MMPlotter_<>c_TypeInfo->static_fields->__9__30_0;
  }
  else {
    source_00 = System_Linq_Enumerable__OrderBy<ValueTuple<object__object>__object>
                          (source,keySelector,
                           _Method_System_Linq_Enumerable_OrderBy<MethodInfo__string>__);
    pSVar6 = System_Linq_Enumerable__ToList<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                        _Method_System_Linq_Enumerable_ToList<MethodInfo>__);
    if (__this == (MoreMountains_Tools_MMPlotter_o *)0x0) goto code_r0x000182018aba;
    ppSVar7 = (System_Func_MethodInfo__string__o **)&this->_methodList;
    this->_methodList = (System_Collections_Generic_List_MethodInfo__o *)pSVar6;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppSVar7 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar2 == *puVar1;
      if (bVar9) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar7 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x2018ea0


void MoreMountains_Tools_MMPlotter__OnEnable
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  System_Object_array **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Object_array *pSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pSVar4 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
  ppSVar1 = &this->_parameter;
  this->_parameter = pSVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x2018f00


void MoreMountains_Tools_MMPlotter__Start
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._7_FillMethodList.methodPtr)
            (__this,(__this->klass->vtable)._7_FillMethodList.method);
                                          (*(__this->klass->vtable)._11_DrawGraph.methodPtr)
            (__this,(__this->klass->vtable)._11_DrawGraph.method);
  return;
}


// RVA 0x2018cf0


void MoreMountains_Tools_MMPlotter__Initialization
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_Transform_array *pUVar4;
  float fVar5;
  
  pUVar4 = (UnityEngine_Transform_array *)
           func_0x00018044ee90(UnityEngine_Transform___TypeInfo,this->Resolution);
  this->_points = pUVar4;
  func_0x00018044ee10(&this->_points,pUVar4);
  fVar5 = this->GraphSize / (float)this->Resolution;
  this->DistanceBetweenPoints = fVar5;
  fVar5 = fVar5 * this->PointScaleFactor;
  this->_pointScale = fVar5;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar1 = (pUVar3->oneVector).fields.z;
  fVar2 = (pUVar3->oneVector).fields.y;
  this->_scale.fields.x = fVar5 * (pUVar3->oneVector).fields.x;
  this->_scale.fields.y = fVar5 * fVar2;
  this->_scale.fields.z = fVar5 * fVar1;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar1 = (pUVar3->zeroVector).fields.y;
  fVar5 = (pUVar3->zeroVector).fields.z;
  this->_position.fields.x = (pUVar3->zeroVector).fields.x;
  this->_position.fields.y = fVar1;
  this->_position.fields.z = fVar5;
  return;
}


// RVA 0x2018510


void MoreMountains_Tools_MMPlotter__DrawGraph
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._15_Cleanup.methodPtr)
            (__this,(__this->klass->vtable)._15_Cleanup.method);
  (*(__this->klass->vtable)._10_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._10_Initialization.method);
  (*(__this->klass->vtable)._12_DrawAxis.methodPtr)
            (__this,(__this->klass->vtable)._12_DrawAxis.method);
                                          (*(__this->klass->vtable)._13_DrawPoints.methodPtr)
            (__this,(__this->klass->vtable)._13_DrawPoints.method);
  return;
}


// RVA 0x2018230


void MoreMountains_Tools_MMPlotter__DrawAxis
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  MoreMountains_Tools_MMPlotterAxis_o *pMVar5;
  System_String_o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *p;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pMVar5 = this->Axis;
  pMVar5 = (MoreMountains_Tools_MMPlotterAxis_o *)
           UnityEngine_Object__Instantiate<object>
                     ((Il2CppObject *)pMVar5,_Method_UnityEngine_Object_Instantiate<MMPlotterAxis>__
                     );
  this->_axis = pMVar5;
  func_0x00018044ee10(&this->_axis,pMVar5);
  pMVar5 = this->_axis;
  __this_00 = (System_String_o *)
              (*(__this->klass->vtable)._6_TweenName.methodPtr)
                        (__this,(ulonglong)(uint)this->TweenMethodIndex,
                         (__this->klass->vtable)._6_TweenName.method);
  if (__this_00 != (System_String_o *)0x0) {
    System_String__Replace(__this_00,_Str__,_Str__);
    if (pMVar5 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) {
      (*(pMVar5->klass->vtable)._4_SetLabel.methodPtr)(pMVar5);
      pMVar5 = this->_axis;
      if (pMVar5 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) {
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pMVar5);
        p = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_parentInternal(pUVar6,p);
          pMVar5 = this->_axis;
          if (pMVar5 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) {
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pMVar5);
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_18.x = (pUVar2->zeroVector).fields.x;
              UStack_18.y = (pUVar2->zeroVector).fields.y;
              UStack_18.z = (pUVar2->zeroVector).fields.z;
              UnityEngine_Transform__set_localPosition
                        (pUVar6,(UnityEngine_Vector3_o *)&UStack_18);
              pMVar5 = this->_axis;
              if ((pMVar5 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) &&
                 (pUVar6 = (pMVar5->fields).PositionPoint, pUVar6 != (UnityEngine_Transform_o *)0x0)
                 ) {
                pUVar6 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pUVar6);
                if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                  pUVar7 = UnityEngine_Transform__get_localPosition
                                     ((UnityEngine_Vector3_o *)&UStack_18,pUVar6);
                  fVar1 = (pUVar7->fields).z;
                  fVar4 = (pUVar7->fields).y;
                  this->_positionPointInitialPosition.fields.x = (pUVar7->fields).x;
                  this->_positionPointInitialPosition.fields.y = fVar4;
                  this->_positionPointInitialPosition.fields.z = fVar1;
                  pMVar5 = this->_axis;
                  if ((pMVar5 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) &&
                     (pUVar6 = (pMVar5->fields).PositionPointVertical,
                     pUVar6 != (UnityEngine_Transform_o *)0x0)) {
                    pUVar6 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pUVar6);
                    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                      pUVar7 = UnityEngine_Transform__get_localPosition
                                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar6);
                      fVar1 = (pUVar7->fields).z;
                      fVar4 = (pUVar7->fields).y;
                      this->_positionPointVerticalInitialPosition.fields.x =
                           (pUVar7->fields).x;
                      this->_positionPointVerticalInitialPosition.fields.y = fVar4;
                      this->_positionPointVerticalInitialPosition.fields.z = fVar1;
                      pMVar5 = this->_axis;
                      if ((pMVar5 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) &&
                         (pUVar6 = (pMVar5->fields).RotationPoint,
                         pUVar6 != (UnityEngine_Transform_o *)0x0)) {
                        pUVar6 = UnityEngine_Component__get_transform
                                           ((UnityEngine_Component_o *)pUVar6);
                        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                          pUVar7 = UnityEngine_Transform__get_localEulerAngles
                                             ((UnityEngine_Vector3_o *)&UStack_18,pUVar6);
                          fVar1 = (pUVar7->fields).z;
                          fVar4 = (pUVar7->fields).y;
                          this->_rotationPointInitialRotation.fields.x =
                               (pUVar7->fields).x;
                          this->_rotationPointInitialRotation.fields.y = fVar4;
                          this->_rotationPointInitialRotation.fields.z = fVar1;
                          pMVar5 = this->_axis;
                          if ((pMVar5 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) &&
                             (pUVar6 = (pMVar5->fields).ScalePoint,
                             pUVar6 != (UnityEngine_Transform_o *)0x0)) {
                            pUVar6 = UnityEngine_Component__get_transform
                                               ((UnityEngine_Component_o *)pUVar6)
                            ;
                            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                              pUVar7 = UnityEngine_Transform__get_localScale
                                                 ((UnityEngine_Vector3_o *)&UStack_18,pUVar6);
                              fVar4 = (pUVar7->fields).y;
                              fVar1 = (pUVar7->fields).z;
                              this->_scalePointInitialScale.fields.x = (pUVar7->fields).x
                              ;
                              this->_scalePointInitialScale.fields.y = fVar4;
                              this->_scalePointInitialScale.fields.z = fVar1;
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2018570


void MoreMountains_Tools_MMPlotter__DrawPoints
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  System_Object_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  UnityEngine_Transform_o *pUVar5;
  System_String_o *pSVar6;
  System_String_o *str2;
  Il2CppObject *pIVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *this;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Transform_o *parent;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  uint auStackX_8 [2];
  float afStackX_18 [2];
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_Fields aUStack_38 [2];
  
  if (cRam0000000184be6dd5 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MeshRenderer>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<Transform>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_Point);
    cRam0000000184be6dd5 = '\x01';
  }
  pUVar1 = this->_points;
  auStackX_8[0] = 0;
  while( true ) {
    if (pUVar1 == (UnityEngine_Transform_array *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pUVar1->max_length <= (int)auStackX_8[0]) {
      return;
    }
    pUVar5 = this->PlotPointPrefab;
    pUVar5 = (UnityEngine_Transform_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pUVar5,_Method_UnityEngine_Object_Instantiate<Transform>__);
    this->_point = pUVar5;
    func_0x00018044ee10(&this->_point);
    pUVar5 = this->_point;
    pSVar6 = (System_String_o *)func_0x00018347d990(__this);
    str2 = System_Int32__ToString((int32_t)auStackX_8);
    pSVar6 = System_String__Concat(pSVar6,_Str_Point,str2);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
    UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar5,pSVar6);
    afStackX_18[0] = (1.0 / (float)this->Resolution) * (float)(int)auStackX_8[0];
    this->_pointValues.fields.x = afStackX_18[0];
    pSVar2 = this->_parameter;
    pIVar7 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
    if (pSVar2 == (System_Object_array *)0x0) break;
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (lVar8 = func_0x00018044ee30(pIVar7,(((pSVar2->obj).klass)->_1).element_class), lVar8 == 0))
    {
      uVar10 = func_0x00018044f6f0();
      FUN_18044fd80(uVar10,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if ((int)pSVar2->max_length == 0) {
code_r0x0001820188f6:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar2->m_Items[0] = pIVar7;
    func_0x00018044ee10(pSVar2->m_Items,pIVar7);
    fVar11 = (float)(*(__this->klass->vtable)._5_InvokeTween.methodPtr)
                              (__this,(ulonglong)(uint)this->TweenMethodIndex);
    this->_pointValues.fields.y = fVar11;
    this->_position.fields.x =
         (float)(int)auStackX_8[0] * this->DistanceBetweenPoints;
    this->_position.fields.y =
         this->_pointValues.fields.y * this->GraphSize;
    pUVar5 = this->_point;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
    UStack_48.x = this->_position.fields.x;
    UStack_48.y = this->_position.fields.y;
    UStack_48.z = this->_position.fields.z;
    UnityEngine_Transform__set_localPosition
              (pUVar5,(UnityEngine_Vector3_o *)&UStack_48);
    pUVar5 = this->_point;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
    aUStack_38[0].x = this->_scale.fields.x;
    aUStack_38[0].y = this->_scale.fields.y;
    aUStack_38[0].z = this->_scale.fields.z;
    UnityEngine_Transform__set_localScale
              (pUVar5,(UnityEngine_Vector3_o *)aUStack_38);
    pUVar5 = this->_point;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pUVar5);
    __this_00 = (UnityEngine_Renderer_o *)
                MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                          (this,
                           _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MeshRenderer>__
                          );
    if (__this_00 == (UnityEngine_Renderer_o *)0x0) break;
    UnityEngine_Renderer__SetMaterial
              (__this_00,this->PlotPointMaterial);
    pUVar5 = this->_point;
    parent = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
    UnityEngine_Transform__SetParent(pUVar5,parent,false);
    uVar4 = auStackX_8[0];
    pUVar1 = this->_points;
    if (pUVar1 == (UnityEngine_Transform_array *)0x0) break;
    pUVar5 = this->_point;
    lVar8 = (longlong)(int)auStackX_8[0];
    if ((pUVar5 != (UnityEngine_Transform_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(pUVar5,(((pUVar1->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar10 = func_0x00018044f6f0();
      FUN_18044fd80(uVar10,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if ((uint)pUVar1->max_length <= uVar4) goto code_r0x0001820188f6;
    pUVar1->m_Items[lVar8] = pUVar5;
    func_0x00018044ee10(pUVar1->m_Items + lVar8,pUVar5);
    pUVar1 = this->_points;
    auStackX_8[0] = auStackX_8[0] + 1;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2018210


void MoreMountains_Tools_MMPlotter__Cleanup
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int index;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Object_o *pUVar4;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    index = UnityEngine_Transform__get_childCount(__this_00);
    while( true ) {
      while( true ) {
        index = index + -1;
        if (index < 0) {
          return;
        }
        bVar2 = UnityEngine_Application__get_isPlaying();
        if (!bVar2) break;
        pUVar3 = UnityEngine_Transform__GetChild(__this_00,index);
        if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182035b5f;
        pUVar4 = (UnityEngine_Object_o *)
                 UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3);
        UnityEngine_Object__Destroy(pUVar4);
      }
      pUVar3 = UnityEngine_Transform__GetChild(__this_00,index);
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
      pUVar4 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar3);
      UnityEngine_Object__DestroyImmediate(pUVar4);
    }
  }
code_r0x000182035b5f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2018fd0


void MoreMountains_Tools_MMPlotter__Update
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  System_Object_array *pSVar1;
  MoreMountains_Tools_MMPlotterAxis_o *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  UnityEngine_Transform_o *pUVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float afStackX_8 [8];
  UnityEngine_Vector3_Fields aUStack_98 [10];
  
  fVar12 = this->Vector3Zero.fields.y;
  fVar11 = this->Vector3Zero.fields.z;
  this->_curvePointNewMovement.fields.x = this->Vector3Zero.fields.x;
  this->_curvePointNewMovement.fields.y = fVar12;
  this->_curvePointNewMovement.fields.z = fVar11;
  this->_curvePointNewMovement.fields.x = this->_currentMovement;
  afStackX_8[0] = this->_currentMovement;
  pSVar1 = this->_parameter;
  pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
  if (pSVar1 == (System_Object_array *)0x0) {
DAT_18201998e:
    /*NullRef*/ THROW();
    return;
  }
  if (pIVar6 != (Il2CppObject *)0x0) {
    lVar7 = func_0x00018044ee30(pIVar6,(((pSVar1->obj).klass)->_1).element_class);
    if (lVar7 == 0) {
      uVar9 = func_0x00018044f6f0();
      FUN_18044fd80(uVar9,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if ((int)pSVar1->max_length == 0) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar1->m_Items[0] = pIVar6;
  func_0x00018044ee10(pSVar1->m_Items,pIVar6);
  fVar10 = (float)(*(__this->klass->vtable)._5_InvokeTween.methodPtr)
                            (__this,(ulonglong)(uint)this->TweenMethodIndex,
                             this->_parameter,
                             (__this->klass->vtable)._5_InvokeTween.method);
  this->_newValue = fVar10;
  this->_curvePointNewMovement.fields.y = fVar10;
  fVar11 = this->GraphSize;
  pMVar2 = this->_axis;
  fVar12 = this->_curvePointNewMovement.fields.z;
  this->_curvePointNewMovement.fields.x =
       fVar11 * this->_curvePointNewMovement.fields.x;
  this->_curvePointNewMovement.fields.y = fVar11 * fVar10;
  this->_curvePointNewMovement.fields.z = fVar11 * fVar12;
  if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
     (pUVar8 = (pMVar2->fields).PlotterCurvePoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
  goto DAT_18201998e;
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8)
  ;
  if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_18201998e;
  aUStack_98[0].z = this->_curvePointNewMovement.fields.z;
  aUStack_98[0].x = this->_curvePointNewMovement.fields.x;
  aUStack_98[0].y = this->_curvePointNewMovement.fields.y;
  UnityEngine_Transform__set_localPosition
            (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
  fVar11 = this->_positionPointInitialPosition.fields.z;
  fVar12 = this->_positionPointInitialPosition.fields.y;
  this->_curvePointNewMovement.fields.x =
       this->_positionPointInitialPosition.fields.x;
  this->_curvePointNewMovement.fields.y = fVar12;
  this->_curvePointNewMovement.fields.z = fVar11;
  this->_curvePointNewMovement.fields.x = this->_newValue;
  pMVar2 = this->_axis;
  if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
     (pUVar8 = (pMVar2->fields).PositionPoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
  goto DAT_18201998e;
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8)
  ;
  if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_18201998e;
  aUStack_98[0].z = this->_curvePointNewMovement.fields.z;
  aUStack_98[0].x = this->_curvePointNewMovement.fields.x;
  aUStack_98[0].y = this->_curvePointNewMovement.fields.y;
  UnityEngine_Transform__set_localPosition
            (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
  fVar11 = this->_positionPointVerticalInitialPosition.fields.z;
  fVar12 = this->_positionPointVerticalInitialPosition.fields.y;
  this->_curvePointNewMovement.fields.x =
       this->_positionPointVerticalInitialPosition.fields.x;
  this->_curvePointNewMovement.fields.y = fVar12;
  this->_curvePointNewMovement.fields.z = fVar11;
  this->_curvePointNewMovement.fields.y = this->_newValue;
  pMVar2 = this->_axis;
  if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
     (pUVar8 = (pMVar2->fields).PositionPointVertical, pUVar8 == (UnityEngine_Transform_o *)0x0))
  goto DAT_18201998e;
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8)
  ;
  if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_18201998e;
  aUStack_98[0].z = this->_curvePointNewMovement.fields.z;
  aUStack_98[0].x = this->_curvePointNewMovement.fields.x;
  aUStack_98[0].y = this->_curvePointNewMovement.fields.y;
  UnityEngine_Transform__set_localPosition
            (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
  fVar11 = this->_rotationPointInitialRotation.fields.y;
  this->_curvePointNewMovement.fields.x =
       this->_rotationPointInitialRotation.fields.x;
  this->_curvePointNewMovement.fields.y = fVar11;
  this->_curvePointNewMovement.fields.z = this->_newValue * 360.0;
  pMVar2 = this->_axis;
  if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
     (pUVar8 = (pMVar2->fields).RotationPoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
  goto DAT_18201998e;
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8)
  ;
  if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_18201998e;
  aUStack_98[0].z = this->_curvePointNewMovement.fields.z;
  aUStack_98[0].x = this->_curvePointNewMovement.fields.x;
  aUStack_98[0].y = this->_curvePointNewMovement.fields.y;
  UnityEngine_Transform__set_localEulerAngles
            (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
  fVar10 = this->_scalePointInitialScale.fields.y;
  fVar11 = this->_newValue;
  fVar12 = this->_scalePointInitialScale.fields.z;
  this->_curvePointNewMovement.fields.x =
       this->_scalePointInitialScale.fields.x;
  this->_curvePointNewMovement.fields.y = fVar10;
  this->_curvePointNewMovement.fields.z = fVar12;
  pMVar2 = this->_axis;
  fVar12 = this->_curvePointNewMovement.fields.y;
  fVar10 = this->_curvePointNewMovement.fields.z;
  this->_curvePointNewMovement.fields.x =
       fVar11 * this->_curvePointNewMovement.fields.x;
  this->_curvePointNewMovement.fields.y = fVar11 * fVar12;
  this->_curvePointNewMovement.fields.z = fVar11 * fVar10;
  if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
     (pUVar8 = (pMVar2->fields).ScalePoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
  goto DAT_18201998e;
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8)
  ;
  if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_18201998e;
  aUStack_98[0].z = this->_curvePointNewMovement.fields.z;
  aUStack_98[0].x = this->_curvePointNewMovement.fields.x;
  aUStack_98[0].y = this->_curvePointNewMovement.fields.y;
  UnityEngine_Transform__set_localScale
            (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
  fVar11 = UnityEngine_Time__get_unscaledTime();
  if (fVar11 - this->_lastMovementEndedAt < this->MovementPauseDuration) {
    fVar11 = UnityEngine_Time__get_unscaledTime();
    if (fVar11 - this->_lastMovementEndedAt <
        this->MovementPauseDuration * 0.5) {
      this->_currentMovement = 1.0;
      fVar10 = UnityEngine_Time__get_unscaledTime();
      fVar11 = this->_lastMovementEndedAt;
      fVar12 = this->MovementPauseDuration;
      fVar11 = MoreMountains_Tools_MMTween__Tween
                         (fVar10 - fVar11,0.0,fVar12 * 0.5,1.0,0.0,4);
      this->_newScaleUnit = fVar11;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_98[0].x = (pUVar3->oneVector).fields.x;
      aUStack_98[0].y = (pUVar3->oneVector).fields.y;
      fVar11 = this->_newScaleUnit;
      fVar12 = (pUVar3->oneVector).fields.z;
      pMVar2 = this->_axis;
      this->_newScale.fields.x = aUStack_98[0].x * fVar11;
      this->_newScale.fields.y = aUStack_98[0].y * fVar11;
      this->_newScale.fields.z = fVar12 * fVar11;
      if (pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) goto DAT_1820199aa;
      pUVar8 = (pMVar2->fields).PlotterCurvePoint;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820199aa;
      aUStack_98[0].y = this->_newScale.fields.y * 0.1;
      aUStack_98[0].x = this->_newScale.fields.x * 0.1;
      aUStack_98[0].z = this->_newScale.fields.z * 0.1;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
         (pUVar8 = (pMVar2->fields).PositionPoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
      goto DAT_1820199aa;
      aUStack_98[0].x = this->_newScale.fields.x;
      aUStack_98[0].y = this->_newScale.fields.y;
      aUStack_98[0].z = this->_newScale.fields.z;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
         (pUVar8 = (pMVar2->fields).PositionPointVertical, pUVar8 == (UnityEngine_Transform_o *)0x0)
         ) goto DAT_1820199aa;
      aUStack_98[0].x = this->_newScale.fields.x;
      aUStack_98[0].y = this->_newScale.fields.y;
      aUStack_98[0].z = this->_newScale.fields.z;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
         (pUVar8 = (pMVar2->fields).RotationPoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
      goto DAT_1820199aa;
      aUStack_98[0].x = this->_newScale.fields.x;
      aUStack_98[0].y = this->_newScale.fields.y;
      aUStack_98[0].z = this->_newScale.fields.z;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
         (pUVar8 = (pMVar2->fields).ScalePoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
      goto DAT_1820199aa;
      aUStack_98[0].x = this->_newScale.fields.x;
      aUStack_98[0].y = this->_newScale.fields.y;
      aUStack_98[0].z = this->_newScale.fields.z;
    }
    else {
      this->_currentMovement = 0.0;
      fVar10 = UnityEngine_Time__get_unscaledTime();
      fVar11 = this->MovementPauseDuration;
      fVar12 = this->_lastMovementEndedAt;
      fVar11 = MoreMountains_Tools_MMTween__Tween
                         (fVar10 - fVar12,fVar11 * 0.5,fVar11,0.0,1.0,5);
      this->_newScaleUnit = fVar11;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_98[0].x = (pUVar3->oneVector).fields.x;
      aUStack_98[0].y = (pUVar3->oneVector).fields.y;
      fVar11 = this->_newScaleUnit;
      fVar12 = (pUVar3->oneVector).fields.z;
      pMVar2 = this->_axis;
      this->_newScale.fields.x = aUStack_98[0].x * fVar11;
      this->_newScale.fields.y = aUStack_98[0].y * fVar11;
      this->_newScale.fields.z = fVar12 * fVar11;
      if (pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) goto DAT_1820199aa;
      pUVar8 = (pMVar2->fields).PlotterCurvePoint;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820199aa;
      aUStack_98[0].y = this->_newScale.fields.y * 0.1;
      aUStack_98[0].x = this->_newScale.fields.x * 0.1;
      aUStack_98[0].z = this->_newScale.fields.z * 0.1;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
         (pUVar8 = (pMVar2->fields).PositionPointVertical, pUVar8 == (UnityEngine_Transform_o *)0x0)
         ) goto DAT_1820199aa;
      aUStack_98[0].x = this->_newScale.fields.x;
      aUStack_98[0].y = this->_newScale.fields.y;
      aUStack_98[0].z = this->_newScale.fields.z;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
         (pUVar8 = (pMVar2->fields).PositionPoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
      goto DAT_1820199aa;
      aUStack_98[0].x = this->_newScale.fields.x;
      aUStack_98[0].y = this->_newScale.fields.y;
      aUStack_98[0].z = this->_newScale.fields.z;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if ((pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) ||
         (pUVar8 = (pMVar2->fields).RotationPoint, pUVar8 == (UnityEngine_Transform_o *)0x0))
      goto DAT_1820199aa;
      aUStack_98[0].x = this->_newScale.fields.x;
      aUStack_98[0].y = this->_newScale.fields.y;
      aUStack_98[0].z = this->_newScale.fields.z;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
      pMVar2 = this->_axis;
      if (pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) goto DAT_1820199aa;
      pUVar8 = (pMVar2->fields).ScalePoint;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820199aa;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_98[0].x = (pUVar3->zeroVector).fields.x;
      aUStack_98[0].y = (pUVar3->zeroVector).fields.y;
      aUStack_98[0].z = (pUVar3->zeroVector).fields.z;
    }
    UnityEngine_Transform__set_localScale
              (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
  }
  else {
    pMVar2 = this->_axis;
    if (pMVar2 == (MoreMountains_Tools_MMPlotterAxis_o *)0x0) goto DAT_1820199aa;
    pUVar8 = (pMVar2->fields).PlotterCurvePoint;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820199aa;
    aUStack_98[0].y = (pUVar3->oneVector).fields.y * 0.1;
    aUStack_98[0].x = (pUVar3->oneVector).fields.x * 0.1;
    aUStack_98[0].z = (pUVar3->oneVector).fields.z * 0.1;
    UnityEngine_Transform__set_localScale
              (pUVar8,(UnityEngine_Vector3_o *)aUStack_98);
    fVar11 = this->_currentMovement;
    fVar12 = UnityEngine_Time__get_unscaledDeltaTime();
    this->_currentMovement = fVar12 + fVar11;
  }
  if (1.0 < this->_currentMovement) {
    fVar11 = UnityEngine_Time__get_unscaledTime();
    this->_lastMovementEndedAt = fVar11;
    this->_currentMovement = 1.0;
  }
  pMVar2 = this->_axis;
  if ((pMVar2 != (MoreMountains_Tools_MMPlotterAxis_o *)0x0) &&
     (pUVar4 = (pMVar2->fields).TimeLabel, pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
              (pUVar4,this->_timeString,(pUVar4->klass->vtable)._75_set_text.method);
    return;
  }
DAT_1820199aa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20199b0


void MoreMountains_Tools_MMPlotter___ctor
               (MoreMountains_Tools_MMPlotter_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->GraphSize = 1.0;
  this->Resolution = 100;
  this->PointScaleFactor = 1.0;
  this->DistanceBetweenPoints = 1.0;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->_pointValues.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->_pointValues.fields.x = fVar1;
  this->MovementPauseDuration = 0.5;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_curvePointNewMovement.fields.x = (pUVar2->zeroVector).fields.x;
  this->_curvePointNewMovement.fields.y = fVar3;
  this->_curvePointNewMovement.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->Vector3Zero.fields.x = (pUVar2->zeroVector).fields.x;
  this->Vector3Zero.fields.y = fVar3;
  this->Vector3Zero.fields.z = fVar1;
  return;
}


