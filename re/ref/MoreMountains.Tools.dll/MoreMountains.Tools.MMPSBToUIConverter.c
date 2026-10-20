// RVA 0x2030e80


void MoreMountains_Tools_MMPSBToUIConverter__ConvertToCanvas
               (MoreMountains_Tools_MMPSBToUIConverter_o *__this,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  UnityEngine_Canvas_o *pUVar3;
  System_Collections_IEnumerator_c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  Il2CppType *handle;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar7;
  char cVar8;
  bool bVar9;
  System_Collections_Generic_Dictionary_Transform__int__o *pSVar10;
  UnityEngine_Transform_o *pUVar11;
  VirtualInvokeData *pVVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  UnityEngine_Object_o *obj;
  UnityEngine_UI_CanvasScaler_o *__this_00;
  System_String_o *name;
  System_Type_array *components;
  System_Type_o *pSVar15;
  longlong lVar16;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar17;
  Il2CppObject *pIVar18;
  ushort uVar19;
  MethodInfo *method_00;
  System_Configuration_ConfigurationCollectionAttribute_o SStackX_18;
  undefined1 auStack_88 [16];
  UnityEngine_Transform_o *pUStack_78;
  Il2CppObject *pIStack_70;
  int32_t iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_58;
  UnityEngine_Transform_o *pUStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  
  if (cRam0000000184be6e9d == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<CanvasScaler>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Transform__int>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Transform__int>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<Transform__int>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<Transform__int>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Transform__int>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Transform__int>_get_Current__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<Transform__int>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<Transform__int>_get_Value__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_RectTransform_var);
    il2cpp_init_metadata(&UnityEngine_Transform_TypeInfo);
    il2cpp_init_metadata(&System_Type___TypeInfo);
    cRam0000000184be6e9d = '\x01';
  }
  SStackX_18.klass = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  SStackX_18.monitor = (void *)0x0;
  auStack_60 = (undefined1  [8])0x0;
  pSStack_58 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_50 = (UnityEngine_Transform_o *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  UnityEngine_Screen__SetResolution
            ((int)this->TargetWidth,(int)this->TargetHeight,true);
  pSVar10 = (System_Collections_Generic_Dictionary_Transform__int__o *)
            func_0x00018044fd60(System_Collections_Generic_Dictionary<Transform__int>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar10,
             _Method_System_Collections_Generic_Dictionary<Transform__int>__ctor__);
  this->_sortingOrders = pSVar10;
  func_0x00018044ee10(&this->_sortingOrders);
  pUVar3 = this->TargetCanvas;
  if (pUVar3 != (UnityEngine_Canvas_o *)0x0) {
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar3);
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      SStackX_18.klass =
           (System_Configuration_ConfigurationCollectionAttribute_c *)
           UnityEngine_Transform__GetEnumerator(pUVar11);
      auStack_88._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_88._8_8_ = &SStackX_18;
      pUStack_78 = (UnityEngine_Transform_o *)&SStackX_18.monitor;
      do {
        if (SStackX_18.klass == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) {
code_r0x00018203146c:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        cVar8 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        pSVar7 = SStackX_18.klass;
        if (cVar8 == '\0') {
          SStackX_18.monitor =
               (void *)func_0x00018044ee30(SStackX_18.klass,System_IDisposable_TypeInfo);
          if (SStackX_18.monitor != (void *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo);
          }
          pUVar3 = this->TargetCanvas;
          if (pUVar3 == (UnityEngine_Canvas_o *)0x0) break;
          __this_00 = (UnityEngine_UI_CanvasScaler_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)pUVar3,
                                 _Method_UnityEngine_Component_GetComponent<CanvasScaler>__);
          bVar9 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
          if (bVar9) {
            if (__this_00 == (UnityEngine_UI_CanvasScaler_o *)0x0) break;
            value.fields.y = this->TargetHeight;
            value.fields.x = this->TargetWidth;
            UnityEngine_UI_CanvasScaler__set_referenceResolution(__this_00,value);
          }
          name = (System_String_o *)func_0x00018347d990(__this,0);
          components = (System_Type_array *)func_0x00018044ee90(System_Type___TypeInfo);
          handle = UnityEngine_RectTransform_var;
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar15 = System_Type__GetTypeFromHandle
                              ((System_RuntimeTypeHandle_o)handle);
          if (components == (System_Type_array *)0x0) break;
          if (pSVar15 != (System_Type_o *)0x0) {
            lVar16 = func_0x00018044ee30(pSVar15,(((components->obj).klass)->_1).element_class);
            if (lVar16 == 0) {
              uVar13 = func_0x00018044f6f0();
              FUN_18044fd80(uVar13,0);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
          }
          if ((int)components->max_length == 0) {
            FUN_18044fdb0();
            goto code_r0x00018203148e;
          }
          components->m_Items[0] = pSVar15;
          func_0x00018044ee10(components->m_Items,pSVar15);
          __this_01 = (UnityEngine_GameObject_o *)
                      func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
          UnityEngine_GameObject___ctor(__this_01,name,components);
          if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
          pUVar11 = UnityEngine_GameObject__get_transform(__this_01);
          pUVar3 = this->TargetCanvas;
          if (pUVar3 != (UnityEngine_Canvas_o *)0x0) {
            pUVar17 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar3);
            if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__set_parentInternal(pUVar11,pUVar17);
              pIVar18 = UnityEngine_GameObject__GetComponent<object>
                                  (__this_01,
                                   _Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
              (*(__this->klass->vtable)._6_SetupForStretch.methodPtr)
                        (__this,pIVar18,(__this->klass->vtable)._6_SetupForStretch.method);
              pUVar11 = UnityEngine_GameObject__get_transform(__this_01);
              this->_topLevel = pUVar11;
              func_0x00018044ee10(&this->_topLevel);
              pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              pUVar17 = UnityEngine_GameObject__get_transform(__this_01);
              (*(__this->klass->vtable)._5_CreateImageForChildren.methodPtr)
                        (__this,pUVar11,pUVar17,
                         (__this->klass->vtable)._5_CreateImageForChildren.method);
              pSVar10 = this->_sortingOrders;
              if (pSVar10 != (System_Collections_Generic_Dictionary_Transform__int__o *)0x0) {
                method_00 = 
                _Method_System_Collections_Generic_Dictionary<Transform__int>_GetEnumerator__;
                System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           auStack_88,
                           (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar10,
                           (MethodInfo_174BC60 *)
                           _Method_System_Collections_Generic_Dictionary<Transform__int>_GetEnumerator__
                          );
                auStack_60 = (undefined1  [8])auStack_88._0_8_;
                pSStack_58 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                             auStack_88._8_8_;
                pUStack_50 = pUStack_78;
                pIStack_48 = pIStack_70;
                uStack_40._0_4_ = iStack_68;
                uStack_40._4_4_ = uStack_64;
                auStack_88._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
                auStack_88._8_8_ =
                     (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60;
                while( true ) {
                  bVar9 = System_Collections_Generic_Dictionary_Enumerator<object__int>__MoveNext
                                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                      *)auStack_60,
                                     _Method_System_Collections_Generic_Dictionary_Enumerator<Transform__int>_MoveNext__
                                    );
                  if (!bVar9) {
                    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60
                               ,
                               _Method_System_Collections_Generic_Dictionary_Enumerator<Transform__int>_Dispose__
                               ,method_00);
                    return;
                  }
                  if (pUStack_50 == (UnityEngine_Transform_o *)0x0) break;
                  method_00 = (MethodInfo *)0x0;
                  UnityEngine_Transform__SetSiblingIndex
                            (pUStack_50,(int32_t)pIStack_48);
                }
code_r0x00018203148e:
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
            }
          }
          break;
        }
        if (SStackX_18.klass == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) {
code_r0x000182031467:
          FUN_18044fdc0();
          goto code_r0x00018203146c;
        }
        pSVar4 = (System_Collections_IEnumerator_c *)((SStackX_18.klass)->_1).image;
        uVar2._0_1_ = (pSVar4->_2).rank;
        uVar2._1_1_ = (pSVar4->_2).minimumAlignment;
        uVar19 = 0;
        if (uVar2 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          do {
            if (pIVar5[uVar19].interfaceType ==
                (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
              pVVar12 = pSVar4->vtable + (pIVar5[uVar19].offset + 1);
              goto code_r0x0001820310b5;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar2);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(SStackX_18.klass,System_Collections_IEnumerator_TypeInfo,1);
code_r0x0001820310b5:
        pUVar11 = (UnityEngine_Transform_o *)(*pVVar12->methodPtr)(pSVar7,pVVar12->method);
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) {
          FUN_18044fdc0();
code_r0x00018203145f:
          FUN_18044ee50(pUVar11);
          goto code_r0x000182031467;
        }
        bVar1 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
        if (((pUVar11->klass->_2).naturalAligment < bVar1) ||
           ((pUVar11->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Transform_TypeInfo)) goto code_r0x00018203145f;
        uVar13 = func_0x00018347d990(pUVar11,0);
        uVar14 = func_0x00018347d990(__this,0);
        cVar8 = func_0x000182133030(uVar13,uVar14,0);
        if (cVar8 != '\0') {
          MoreMountains_Tools_TransformExtensions__MMDestroyAllChildren(pUVar11);
          obj = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar11);
          UnityEngine_Object__DestroyImmediate(obj);
        }
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20314a0


void MoreMountains_Tools_MMPSBToUIConverter__CreateImageForChildren
               (MoreMountains_Tools_MMPSBToUIConverter_o *__this,UnityEngine_Transform_o *root,
               UnityEngine_Transform_o *parent,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  ushort uVar4;
  System_Collections_IEnumerator_c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar8;
  UnityEngine_Vector2_o value;
  Il2CppType *handle;
  System_Collections_IEnumerator_o *pSVar9;
  char cVar10;
  bool bVar11;
  int32_t value_00;
  VirtualInvokeData *pVVar12;
  UnityEngine_Component_o *__this_01;
  System_String_o *pSVar13;
  System_Type_array *components;
  System_Type_o *pSVar14;
  longlong lVar15;
  UnityEngine_Object_o *__this_02;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_GameObject_o *__this_04;
  UnityEngine_SpriteRenderer_o *__this_05;
  UnityEngine_RectTransform_o *__this_06;
  UnityEngine_UI_Image_o *__this_07;
  UnityEngine_Sprite_o *value_01;
  undefined8 uVar18;
  ushort uVar19;
  System_Collections_IEnumerator_o *pSStackX_10;
  UnityEngine_Transform_o *pUStackX_18;
  longlong alStack_108 [2];
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector3_Fields UStack_b8;
  undefined8 uStack_a8;
  System_Collections_IEnumerator_o **ppSStack_a0;
  longlong *plStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [5];
  
  pUStackX_18 = parent;
  pSStackX_10 = (System_Collections_IEnumerator_o *)0x0;
  alStack_108[0] = 0;
  if (root == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSStackX_10 = UnityEngine_Transform__GetEnumerator(root);
  uStack_a8 = 0;
  ppSStack_a0 = &pSStackX_10;
  plStack_98 = alStack_108;
  do {
    if (pSStackX_10 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000182031c28:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    cVar10 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    pSVar9 = pSStackX_10;
    if (cVar10 == '\0') {
      alStack_108[0] = func_0x00018044ee30(pSStackX_10,System_IDisposable_TypeInfo);
      if (alStack_108[0] != 0) {
        FUN_180002010(0,System_IDisposable_TypeInfo,alStack_108[0]);
      }
      return;
    }
    if (pSStackX_10 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000182031c23:
      FUN_18044fdc0();
      goto code_r0x000182031c28;
    }
    pSVar5 = pSStackX_10->klass;
    uVar4._0_1_ = (pSVar5->_2).rank;
    uVar4._1_1_ = (pSVar5->_2).minimumAlignment;
    if (uVar4 != 0) {
      uVar19 = 0;
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      do {
        if (pIVar6[uVar19].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo)
        {
          pVVar12 = pSVar5->vtable + (pIVar6[uVar19].offset + 1);
          goto code_r0x000182031665;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar4);
    }
    pVVar12 = (VirtualInvokeData *)
              FUN_18044cf50(pSStackX_10,System_Collections_IEnumerator_TypeInfo,1);
code_r0x000182031665:
    __this_01 = (UnityEngine_Component_o *)(*pVVar12->methodPtr)(pSVar9,pVVar12->method);
    if (__this_01 == (UnityEngine_Component_o *)0x0) {
      FUN_18044fdc0();
code_r0x000182031bbc:
      uVar18 = func_0x00018044f6f0();
      FUN_18044fd80(uVar18,0);
code_r0x000182031bcb:
      FUN_18044fdb0();
code_r0x000182031bd0:
      FUN_18044fdc0();
code_r0x000182031bd5:
      FUN_18044fdc0();
code_r0x000182031bda:
      FUN_18044fdc0();
code_r0x000182031bdf:
      FUN_18044fdc0();
code_r0x000182031be4:
      FUN_18044fdc0();
code_r0x000182031be9:
      FUN_18044fdc0();
code_r0x000182031bee:
      FUN_18044fdc0();
code_r0x000182031bf3:
      FUN_18044fdc0();
code_r0x000182031bf8:
      FUN_18044fdc0();
code_r0x000182031bfd:
      FUN_18044fdc0();
code_r0x000182031c02:
      FUN_18044fdc0();
code_r0x000182031c07:
      FUN_18044fdc0();
code_r0x000182031c0c:
      FUN_18044fdc0();
code_r0x000182031c11:
      FUN_18044fdc0();
code_r0x000182031c16:
      FUN_18044fdc0();
code_r0x000182031c1b:
      FUN_18044ee50(__this_01);
      goto code_r0x000182031c23;
    }
    bVar3 = (UnityEngine_Transform_TypeInfo->_2).naturalAligment;
    if (((__this_01->klass->_2).naturalAligment < bVar3) ||
       ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
        (Il2CppClass *)UnityEngine_Transform_TypeInfo)) goto code_r0x000182031c1b;
    pSVar13 = (System_String_o *)func_0x00018347d990(__this_01,0);
    components = (System_Type_array *)func_0x00018044ee90(System_Type___TypeInfo);
    handle = UnityEngine_RectTransform_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar14 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    if (components == (System_Type_array *)0x0) goto code_r0x000182031c16;
    if (pSVar14 != (System_Type_o *)0x0) {
      lVar15 = func_0x00018044ee30(pSVar14,(((components->obj).klass)->_1).element_class);
      if (lVar15 == 0) goto code_r0x000182031bbc;
    }
    if ((int)components->max_length == 0) goto code_r0x000182031bcb;
    components->m_Items[0] = pSVar14;
    func_0x00018044ee10(components->m_Items,pSVar14);
    __this_02 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              ((UnityEngine_GameObject_o *)__this_02,pSVar13,components);
    if (__this_02 == (UnityEngine_Object_o *)0x0) goto code_r0x000182031c11;
    pUVar16 = UnityEngine_GameObject__get_transform
                        ((UnityEngine_GameObject_o *)__this_02);
    fVar1 = this->ScaleFactor;
    __this_03 = UnityEngine_Component__get_transform(__this_01);
    if (__this_03 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182031c0c;
    pUVar17 = UnityEngine_Transform__get_localPosition(&UStack_88,__this_03);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182031c07;
    UStack_f8.fields.x = fVar1 * (pUVar17->fields).x;
    UStack_f8.fields.y = fVar1 * (pUVar17->fields).y;
    UStack_f8.fields.z = fVar1 * (pUVar17->fields).z;
    UnityEngine_Transform__set_localPosition(pUVar16,&UStack_f8);
    if (this->ReplicateNesting == false) {
      pUVar16 = UnityEngine_GameObject__get_transform
                          ((UnityEngine_GameObject_o *)__this_02);
      if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__set_parentInternal
                  (pUVar16,this->_topLevel);
        pUVar16 = UnityEngine_GameObject__get_transform
                            ((UnityEngine_GameObject_o *)__this_02);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          pUVar17 = UnityEngine_Transform__get_localPosition(&UStack_78,pUVar16);
          fVar1 = (pUVar17->fields).x;
          uVar18._0_4_ = (pUVar17->fields).y;
          uVar18._4_4_ = (pUVar17->fields).z;
          fVar2 = this->TargetWidth;
          pUVar16 = UnityEngine_GameObject__get_transform
                              ((UnityEngine_GameObject_o *)__this_02);
          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
            UStack_d8.fields.x = fVar2 * 0.5 + fVar1;
            UStack_d8.fields._4_8_ = uVar18;
            UnityEngine_Transform__set_localPosition(pUVar16,&UStack_d8);
            goto code_r0x0001820318ad;
          }
          goto code_r0x000182031bd0;
        }
        goto code_r0x000182031bd5;
      }
      goto code_r0x000182031bda;
    }
    pUVar16 = UnityEngine_GameObject__get_transform
                        ((UnityEngine_GameObject_o *)__this_02);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182031c02;
    UnityEngine_Transform__set_parentInternal(pUVar16,parent);
code_r0x0001820318ad:
    __this_04 = UnityEngine_Component__get_gameObject(__this_01);
    if (__this_04 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182031bfd;
    __this_05 = (UnityEngine_SpriteRenderer_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (__this_04,_Method_UnityEngine_GameObject_GetComponent<SpriteRenderer>__);
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)__this_05,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      __this_07 = (UnityEngine_UI_Image_o *)
                  UnityEngine_GameObject__AddComponent<object>
                            ((UnityEngine_GameObject_o *)__this_02,
                             _Method_UnityEngine_GameObject_AddComponent<Image>__);
      if (__this_05 != (UnityEngine_SpriteRenderer_o *)0x0) {
        value_01 = UnityEngine_SpriteRenderer__get_sprite(__this_05);
        if (__this_07 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(__this_07,value_01);
          __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                      this->_sortingOrders;
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_07);
          value_00 = UnityEngine_Renderer__get_sortingOrder
                               ((UnityEngine_Renderer_o *)__this_05);
          if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
            System_Collections_Generic_Dictionary<object__int>__Add
                      (__this_00,(Il2CppObject *)pUVar16,value_00,
                       _Method_System_Collections_Generic_Dictionary<Transform__int>_Add__);
            (*(__this_07->klass->vtable)._45_SetNativeSize.methodPtr)
                      (__this_07,(__this_07->klass->vtable)._45_SetNativeSize.method);
            pUVar16 = (UnityEngine_Transform_o *)
                      UnityEngine_GameObject__GetComponent<object>
                                ((UnityEngine_GameObject_o *)__this_02,
                                 _Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              pUVar17 = UnityEngine_Transform__get_localPosition
                                  (aUStack_68,pUVar16);
              UStack_e8.fields.x = this->ChildImageOffset.fields.x + (pUVar17->fields).x;
              UStack_e8.fields.y = (pUVar17->fields).y + this->ChildImageOffset.fields.y;
              UStack_e8.fields.z = 0.0;
              UnityEngine_Transform__set_localPosition(pUVar16,&UStack_e8);
              parent = pUStackX_18;
              goto code_r0x000182031aa4;
            }
            goto code_r0x000182031be9;
          }
          goto code_r0x000182031bee;
        }
        goto code_r0x000182031bf3;
      }
      goto code_r0x000182031bf8;
    }
    pSVar13 = (System_String_o *)func_0x00018347d990(__this_02,0);
    pSVar13 = System_String__Concat(pSVar13,_Str____NODE);
    UnityEngine_Object__set_name(__this_02,pSVar13);
    __this_06 = (UnityEngine_RectTransform_o *)
                UnityEngine_GameObject__GetComponent<object>
                          ((UnityEngine_GameObject_o *)__this_02,
                           _Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    value.fields.x = this->TargetWidth;
    value.fields.y = this->TargetHeight;
    if (__this_06 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182031bdf;
    UnityEngine_RectTransform__set_sizeDelta(__this_06,value);
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_c8.x = (pUVar7->zeroVector).fields.x;
    UStack_c8.y = (pUVar7->zeroVector).fields.y;
    UStack_c8.z = (pUVar7->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition
              ((UnityEngine_Transform_o *)__this_06,(UnityEngine_Vector3_o *)&UStack_c8);
code_r0x000182031aa4:
    pUVar16 = (UnityEngine_Transform_o *)
              UnityEngine_GameObject__GetComponent<object>
                        ((UnityEngine_GameObject_o *)__this_02,
                         _Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182031be4;
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_b8.x = (pUVar7->oneVector).fields.x;
    UStack_b8.y = (pUVar7->oneVector).fields.y;
    UStack_b8.z = (pUVar7->oneVector).fields.z;
    UnityEngine_Transform__set_localScale
              (pUVar16,(UnityEngine_Vector3_o *)&UStack_b8);
    pUVar16 = UnityEngine_GameObject__get_transform
                        ((UnityEngine_GameObject_o *)__this_02);
    (*(__this->klass->vtable)._5_CreateImageForChildren.methodPtr)
              (__this,__this_01,pUVar16,(__this->klass->vtable)._5_CreateImageForChildren.method);
  } while( true );
}


// RVA 0x2031c40


void MoreMountains_Tools_MMPSBToUIConverter__SetupForStretch
               (MoreMountains_Tools_MMPSBToUIConverter_o *__this,UnityEngine_RectTransform_o *rect,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (rect != (UnityEngine_RectTransform_o *)0x0) {
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->zeroVector).fields.x;
    UStack_18.y = (pUVar1->zeroVector).fields.y;
    UStack_18.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition
              ((UnityEngine_Transform_o *)rect,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0
              );
    UnityEngine_RectTransform__set_anchorMin(rect,(UnityEngine_Vector2_o)0x0);
    UnityEngine_RectTransform__set_anchorMax
              (rect,(UnityEngine_Vector2_o)0x3f8000003f800000);
    UnityEngine_RectTransform__set_pivot
              (rect,(UnityEngine_Vector2_o)0x3f0000003f000000);
    UnityEngine_RectTransform__set_offsetMin
              (rect,(UnityEngine_Vector2_o)
                    (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
    UnityEngine_RectTransform__set_offsetMax
              (rect,(UnityEngine_Vector2_o)
                    (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->oneVector).fields.x;
    UStack_18.y = (pUVar1->oneVector).fields.y;
    UStack_18.z = (pUVar1->oneVector).fields.z;
    UnityEngine_Transform__set_localScale
              ((UnityEngine_Transform_o *)rect,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0
              );
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2031dc0


void MoreMountains_Tools_MMPSBToUIConverter___ctor
               (MoreMountains_Tools_MMPSBToUIConverter_o *__this,MethodInfo *method)

{
  this->ScaleFactor = 100.0;
  this->TargetWidth = 2048.0;
  this->TargetHeight = 1152.0;
  this->ChildImageOffset.fields.x = -1024.0;
  this->ChildImageOffset.fields.y = -576.0;
  this->ChildImageOffset.fields.z = 0.0;
  return;
}


