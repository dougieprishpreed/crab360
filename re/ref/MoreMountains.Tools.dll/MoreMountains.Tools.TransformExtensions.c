// RVA 0x2035a50


void MoreMountains_Tools_TransformExtensions__MMDestroyAllChildren
               (UnityEngine_Transform_o *transform,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int index;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (transform != (UnityEngine_Transform_o *)0x0) {
    index = UnityEngine_Transform__get_childCount(transform);
    while( true ) {
      while( true ) {
        index = index + -1;
        if (index < 0) {
          return;
        }
        bVar2 = UnityEngine_Application__get_isPlaying();
        if (!bVar2) break;
        pUVar3 = UnityEngine_Transform__GetChild(transform,index);
        if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182035b5f;
        pUVar4 = (UnityEngine_Object_o *)
                 UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3);
        UnityEngine_Object__Destroy(pUVar4);
      }
      pUVar3 = UnityEngine_Transform__GetChild(transform,index);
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


// RVA 0x2035b70


UnityEngine_Transform_o *
MoreMountains_Tools_TransformExtensions__MMFindDeepChildBreadthFirst
          (UnityEngine_Transform_o *parent,System_String_o *transformName,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  System_Collections_Generic_Queue_T__o *__this;
  UnityEngine_Transform_o *pUVar4;
  undefined8 uVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *item;
  UnityEngine_Transform_c *pUStackX_8;
  System_String_o *pSStackX_10;
  undefined8 uStackX_20;
  UnityEngine_Transform_c **ppUStack_30;
  undefined8 *puStack_28;
  
  pSStackX_10 = transformName;
  pUStackX_8 = (UnityEngine_Transform_c *)0x0;
  uStackX_20 = 0;
  __this = (System_Collections_Generic_Queue_T__o *)
           func_0x00018044fd60(System_Collections_Generic_Queue<Transform>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this,
             _Method_System_Collections_Generic_Queue<Transform>__ctor__);
  if (__this != (System_Collections_Generic_Queue_T__o *)0x0) {
    method = (MethodInfo *)_Method_System_Collections_Generic_Queue<Transform>_Enqueue__;
    System_Collections_Generic_Queue<object>__Enqueue
              (__this,(Il2CppObject *)parent,
               (MethodInfo_113E420 *)_Method_System_Collections_Generic_Queue<Transform>_Enqueue__);
    while( true ) {
      if (this->_size < 1) {
        return (UnityEngine_Transform_o *)0x0;
      }
      pUVar4 = (UnityEngine_Transform_o *)
               System_Collections_Generic_Queue<object>__Dequeue
                         (__this,_Method_System_Collections_Generic_Queue<Transform>_Dequeue__);
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
      uVar5 = func_0x00018347d990(pUVar4,0);
      cVar3 = func_0x000182133030(uVar5,transformName,0);
      if (cVar3 != '\0') {
        return pUVar4;
      }
      pUStackX_8 = (UnityEngine_Transform_c *)
                   UnityEngine_Transform__GetEnumerator(pUVar4);
      ppUStack_30 = &pUStackX_8;
      puStack_28 = &uStackX_20;
      while( true ) {
        if (pUStackX_8 == (UnityEngine_Transform_c *)0x0) goto code_r0x000182035dc1;
        method = (MethodInfo *)pUStackX_8;
        cVar3 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar3 == '\0') break;
        if (pUStackX_8 == (UnityEngine_Transform_c *)0x0) goto code_r0x000182035dbc;
        pIVar6 = (Il2CppObject *)FUN_180003600(1,System_Collections_IEnumerator_TypeInfo);
        item = (Il2CppObject *)0x0;
        if (pIVar6 != (Il2CppObject *)0x0) {
          bVar1 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
          method = (MethodInfo *)UnityEngine_Transform_TypeInfo;
          if (((pIVar6->klass->_2).naturalAligment < bVar1) ||
             (item = pIVar6,
             (pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)UnityEngine_Transform_TypeInfo)) goto code_r0x000182035db1;
        }
        System_Collections_Generic_Queue<object>__Enqueue
                  (__this,item,
                   (MethodInfo_113E420 *)
                   _Method_System_Collections_Generic_Queue<Transform>_Enqueue__);
      }
      FUN_18054a040(&ppUStack_30);
    }
  }
  pIVar6 = (Il2CppObject *)FUN_18044fdc0();
code_r0x000182035db1:
  FUN_18044ee50(pIVar6,method);
code_r0x000182035dbc:
  FUN_18044fdc0();
code_r0x000182035dc1:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Transform_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x2035dd0


UnityEngine_Transform_o *
MoreMountains_Tools_TransformExtensions__MMFindDeepChildDepthFirst
          (UnityEngine_Transform_o *parent,System_String_o *transformName,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  System_Collections_IEnumerator_o *pSStackX_8;
  longlong lStackX_20;
  System_Collections_IEnumerator_o **ppSStack_28;
  longlong *plStack_20;
  
  pSStackX_8 = (System_Collections_IEnumerator_o *)0x0;
  lStackX_20 = 0;
  if (parent == (UnityEngine_Transform_o *)0x0) {
    FUN_18044fdc0();
    pUVar5 = (UnityEngine_Transform_o *)0x0;
code_r0x000182035fb4:
    FUN_18044fdc0();
code_r0x000182035fba:
    FUN_18044ee50(pUVar5);
code_r0x000182035fc2:
    FUN_18044fdc0();
  }
  else {
    pSStackX_8 = UnityEngine_Transform__GetEnumerator(parent);
    ppSStack_28 = &pSStackX_8;
    plStack_20 = &lStackX_20;
    while (pSStackX_8 != (System_Collections_IEnumerator_o *)0x0) {
      cVar3 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar3 == '\0') {
        lStackX_20 = func_0x00018044ee30(pSStackX_8,System_IDisposable_TypeInfo);
        if (lStackX_20 != 0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,lStackX_20);
        }
        return (UnityEngine_Transform_o *)0x0;
      }
      if (pSStackX_8 == (System_Collections_IEnumerator_o *)0x0) goto code_r0x000182035fc2;
      pUVar5 = (UnityEngine_Transform_o *)FUN_180003600(1,System_Collections_IEnumerator_TypeInfo);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182035fb4;
      bVar1 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
      if (((pUVar5->klass->_2).naturalAligment < bVar1) ||
         ((pUVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_Transform_TypeInfo)) goto code_r0x000182035fba;
      uVar6 = func_0x00018347d990(pUVar5,0);
      cVar3 = func_0x000182133030(uVar6,transformName);
      if (cVar3 != '\0') {
        FUN_18054a040(&ppSStack_28);
        return pUVar5;
      }
      pUVar5 = MoreMountains_Tools_TransformExtensions__MMFindDeepChildDepthFirst
                         (pUVar5,transformName);
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        FUN_18054a040(&ppSStack_28);
        return pUVar5;
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Transform_o *)(*pcVar2)();
  return pUVar5;
}


// RVA 0x2035830


void MoreMountains_Tools_TransformExtensions__ChangeLayersRecursively
               (UnityEngine_Transform_o *transform,System_String_o *layerName,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  System_Collections_IEnumerator_c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  char cVar6;
  int32_t value;
  UnityEngine_GameObject_o *__this;
  System_Collections_IEnumerator_o *pSVar7;
  VirtualInvokeData *pVVar8;
  UnityEngine_Transform_o *transform_00;
  longlong lVar9;
  ushort uVar10;
  
  if (transform != (UnityEngine_Transform_o *)0x0) {
    __this = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)transform);
    value = UnityEngine_LayerMask__NameToLayer(layerName);
    if (__this != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__set_layer(__this,value);
      pSVar7 = UnityEngine_Transform__GetEnumerator(transform);
      do {
        if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000182035a31:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        cVar6 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar6 == '\0') {
          lVar9 = func_0x00018044ee30(pSVar7,System_IDisposable_TypeInfo);
          if (lVar9 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lVar9);
          }
          return;
        }
        if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000182035a2c:
          FUN_18044fdc0();
          goto code_r0x000182035a31;
        }
        pSVar3 = pSVar7->klass;
        uVar2._0_1_ = (pSVar3->_2).rank;
        uVar2._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar2 != 0) {
          uVar10 = 0;
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          do {
            if (pIVar4[uVar10].interfaceType ==
                (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
              pVVar8 = pSVar3->vtable + (pIVar4[uVar10].offset + 1);
              goto code_r0x000182035969;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar2);
        }
        pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pSVar7,System_Collections_IEnumerator_TypeInfo);
code_r0x000182035969:
        transform_00 = (UnityEngine_Transform_o *)(*pVVar8->methodPtr)(pSVar7,pVVar8->method);
        if (transform_00 != (UnityEngine_Transform_o *)0x0) {
          bVar1 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
          if (((transform_00->klass->_2).naturalAligment < bVar1) ||
             ((transform_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
            FUN_18044ee50(transform_00,UnityEngine_Transform_TypeInfo);
            goto code_r0x000182035a2c;
          }
        }
        MoreMountains_Tools_TransformExtensions__ChangeLayersRecursively
                  (transform_00,layerName);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2035620


void MoreMountains_Tools_TransformExtensions__ChangeLayersRecursively
               (UnityEngine_Transform_o *transform,int32_t layerIndex,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  System_Collections_IEnumerator_c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  char cVar6;
  UnityEngine_GameObject_o *__this;
  System_Collections_IEnumerator_o *pSVar7;
  VirtualInvokeData *pVVar8;
  UnityEngine_Transform_o *transform_00;
  longlong lVar9;
  ushort uVar10;
  
  if (transform != (UnityEngine_Transform_o *)0x0) {
    __this = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)transform);
    if (__this != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__set_layer(__this,layerIndex);
      pSVar7 = UnityEngine_Transform__GetEnumerator(transform);
      do {
        if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000182035811:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        cVar6 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar6 == '\0') {
          lVar9 = func_0x00018044ee30(pSVar7,System_IDisposable_TypeInfo);
          if (lVar9 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lVar9);
          }
          return;
        }
        if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x00018203580c:
          FUN_18044fdc0();
          goto code_r0x000182035811;
        }
        pSVar3 = pSVar7->klass;
        uVar2._0_1_ = (pSVar3->_2).rank;
        uVar2._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar2 != 0) {
          uVar10 = 0;
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          do {
            if (pIVar4[uVar10].interfaceType ==
                (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
              pVVar8 = pSVar3->vtable + (pIVar4[uVar10].offset + 1);
              goto code_r0x000182035749;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar2);
        }
        pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pSVar7,System_Collections_IEnumerator_TypeInfo);
code_r0x000182035749:
        transform_00 = (UnityEngine_Transform_o *)(*pVVar8->methodPtr)(pSVar7,pVVar8->method);
        if (transform_00 != (UnityEngine_Transform_o *)0x0) {
          bVar1 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
          if (((transform_00->klass->_2).naturalAligment < bVar1) ||
             ((transform_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
            FUN_18044ee50(transform_00,UnityEngine_Transform_TypeInfo);
            goto code_r0x00018203580c;
          }
        }
        MoreMountains_Tools_TransformExtensions__ChangeLayersRecursively
                  (transform_00,layerIndex);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


