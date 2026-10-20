// RVA 0x64f230


bool World_MapGeneration_MapElements_MapElementSpawner_<PrepareData>d__6__MoveNext
               (World_MapGeneration_MapElements_MapElementSpawner__PrepareData_d__6_o *__this,
               MethodInfo *method)

{
  int iVar1;
  float fVar2;
  int32_t iVar3;
  World_MapGeneration_MapElements_MapElementSpawner_o *__this_00;
  World_MapGeneration_MapElements_MapElementsMappings_o *pWVar4;
  World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o
  *__this_01;
  Il2CppClass *pIVar5;
  World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_o *__this_02;
  code *pcVar6;
  bool bVar7;
  undefined1 uVar8;
  World_MapGeneration_MapGenerator_o *__this_03;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  World_MapGeneration_GridCellId_o gridGridCell;
  GlobalGameDataHolder_o *pGVar11;
  SpawningPoolManager_o *pSVar12;
  World_POIs_APointOfInterest_o *x;
  World_MapGeneration_Regions_Region_o *__this_04;
  UnityEngine_Object_o *pUVar13;
  UnityEngine_GameObject_o *pUVar14;
  System_String_o *pSVar15;
  UnityEngine_Transform_o *__this_05;
  System_Object_array *args;
  System_Type_o *pSVar16;
  longlong lVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  int32_t aiStackX_8 [4];
  Il2CppObject *pIStackX_18;
  Il2CppObject *pIStackX_20;
  UnityEngine_Vector3_Fields UStack_78;
  System_Nullable_Vector3__Fields SStack_68;
  System_Nullable_Vector3__Fields aSStack_58 [2];
  
  iVar1 = this->__1__state;
  pIStackX_20 = (Il2CppObject *)0x0;
  pIStackX_18 = (Il2CppObject *)0x0;
  if (iVar1 == 0) {
    this->__2__current = (Il2CppObject *)0x0;
    this->__1__state = -1;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  __this_00 = this->__4__this;
  this->__1__state = -1;
  __this_03 = (World_MapGeneration_MapGenerator_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
  if (((__this_00 == (World_MapGeneration_MapElements_MapElementSpawner_o *)0x0) ||
      (pUVar9 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00),
      pUVar9 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&SStack_68,pUVar9),
     __this_03 == (World_MapGeneration_MapGenerator_o *)0x0)) goto code_r0x00018064fb72;
  uVar19._0_4_ = (pUVar10->fields).x;
  uVar19._4_4_ = (pUVar10->fields).y;
  fVar2 = (pUVar10->fields).z;
  UStack_78._0_8_ = uVar19;
  UStack_78.z = fVar2;
  gridGridCell = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                           (__this_03,(UnityEngine_Vector3_o *)&UStack_78);
  if ((__this_00->fields)._mapElement != 0x28) {
    if ((__this_00->fields)._mapElement == 0x1f) {
      pGVar11 = GlobalGameDataHolder__get_Instance();
      if ((pGVar11 == (GlobalGameDataHolder_o *)0x0) ||
         (pWVar4 = (pGVar11->fields)._mapElementsMappings,
         pWVar4 == (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0))
      goto code_r0x00018064fb72;
      iVar3 = (__this_00->fields)._mushroomVariant;
      if (cRam0000000184bde08a == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EMushroomVariant__EdibleMushroom>_TryGetValue__
                     );
        cRam0000000184bde08a = '\x01';
      }
      __this_02 = (pWVar4->fields)._mushroomVariantMappings;
      if (__this_02 ==
          (World_MapGeneration_MapElements_MapElementsMappings_MushroomVariantMappings_o *)0x0)
      goto code_r0x00018064fb72;
      bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,iVar3,
                         &pIStackX_20,
                         _Method_System_Collections_Generic_Dictionary<EMushroomVariant__EdibleMushroom>_TryGetValue__
                        );
      if (bVar7) {
        pSVar12 = (SpawningPoolManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__)
        ;
        pIVar18 = pIStackX_20;
        aSStack_58[0].hasValue = false;
        aSStack_58[0]._1_3_ = 0;
        aSStack_58[0].value.fields.x = 0.0;
        aSStack_58[0].value.fields.y = 0.0;
        aSStack_58[0].value.fields.z = 0.0;
        UStack_78._0_8_ = uVar19;
        UStack_78.z = fVar2;
        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                  ((System_Nullable_Vector3__o *)aSStack_58,(UnityEngine_Vector3_o *)&UStack_78,
                   _Method_System_Nullable<Vector3>__ctor__);
        if (pSVar12 == (SpawningPoolManager_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar8;
        }
        SStack_68.hasValue = aSStack_58[0].hasValue;
        SStack_68._1_3_ = aSStack_58[0]._1_3_;
        SStack_68.value.fields.x = aSStack_58[0].value.fields.x;
        SStack_68.value.fields.y = aSStack_58[0].value.fields.y;
        SStack_68.value.fields.z = aSStack_58[0].value.fields.z;
        x = (World_POIs_APointOfInterest_o *)
            SpawningPoolManager__GetInstance<object>
                      (pSVar12,pIVar18,(UnityEngine_Transform_o *)0x0,
                       (System_Nullable_Vector3__o *)&SStack_68,
                       _Method_SpawningPoolManager_GetInstance<EdibleMushroom>__);
        goto code_r0x00018064f895;
      }
      args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
      pSVar16 = System_Object__GetType((Il2CppObject *)__this_00);
      if (args == (System_Object_array *)0x0) {
code_r0x00018064fc16:
        /*NullRef*/ THROW();
        return (bool)uVar8;
      }
      if ((pSVar16 != (System_Type_o *)0x0) &&
         (lVar17 = func_0x00018044ee30(pSVar16,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((int)args->max_length == 0) {
code_r0x00018064fc10:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar8;
      }
      args->m_Items[0] = (Il2CppObject *)pSVar16;
      func_0x00018044ee10(args->m_Items,pSVar16);
      aiStackX_8[0] = (__this_00->fields)._mapElement;
      pIVar18 = (Il2CppObject *)
                func_0x00018044ede0(World_MapGeneration_EMapElement_TypeInfo,aiStackX_8);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((uint)args->max_length < 2) goto code_r0x00018064fc10;
      args->m_Items[1] = pIVar18;
      func_0x00018044ee10(args->m_Items + 1);
      pUVar14 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018064fc16;
      pIVar18 = (Il2CppObject *)func_0x00018347d990(pUVar14,0);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((uint)args->max_length < 3) goto code_r0x00018064fc10;
      args->m_Items[2] = pIVar18;
      func_0x00018044ee10(args->m_Items + 2,pIVar18);
      UStack_78._0_8_ = uVar19;
      UStack_78.z = fVar2;
      pIVar18 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&UStack_78);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((uint)args->max_length < 4) goto code_r0x00018064fc10;
    }
    else {
      pGVar11 = GlobalGameDataHolder__get_Instance();
      if ((pGVar11 == (GlobalGameDataHolder_o *)0x0) ||
         (pWVar4 = (pGVar11->fields)._mapElementsMappings,
         pWVar4 == (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0))
      goto code_r0x00018064fb72;
      iVar3 = (__this_00->fields)._mapElement;
      if (cRam0000000184bde089 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                     );
        cRam0000000184bde089 = '\x01';
      }
      __this_01 = (pWVar4->fields)._mapElementsMappings;
      if (__this_01 ==
          (World_MapGeneration_MapElements_MapElementsMappings_DictionaryEMapElementToItemMapping_o
           *)0x0) goto code_r0x00018064fb72;
      bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,iVar3,
                         &pIStackX_18,
                         _Method_System_Collections_Generic_Dictionary<EMapElement__MapElementsMappingData>_TryGetValue__
                        );
      pIVar18 = pIStackX_18;
      if ((bVar7) && (pIStackX_18 != (Il2CppObject *)0x0)) {
        pIVar5 = pIVar18[1].klass;
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pIVar5,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pSVar12 = (SpawningPoolManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                 );
          if (pIStackX_18 == (Il2CppObject *)0x0) {
code_r0x00018064fb78:
            /*NullRef*/ THROW();
            return (bool)uVar8;
          }
          pIVar5 = pIStackX_18[1].klass;
          SStack_68.hasValue = false;
          SStack_68._1_3_ = 0;
          SStack_68.value.fields.x = 0.0;
          SStack_68.value.fields.y = 0.0;
          SStack_68.value.fields.z = 0.0;
          UStack_78._0_8_ = uVar19;
          UStack_78.z = fVar2;
          System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                    ((System_Nullable_Vector3__o *)&SStack_68,(UnityEngine_Vector3_o *)&UStack_78,
                     _Method_System_Nullable<Vector3>__ctor__);
          if (pSVar12 == (SpawningPoolManager_o *)0x0) goto code_r0x00018064fb78;
          aSStack_58[0].hasValue = SStack_68.hasValue;
          aSStack_58[0]._1_3_ = SStack_68._1_3_;
          aSStack_58[0].value.fields.x = SStack_68.value.fields.x;
          aSStack_58[0].value.fields.y = SStack_68.value.fields.y;
          aSStack_58[0].value.fields.z = SStack_68.value.fields.z;
          x = (World_POIs_APointOfInterest_o *)
              SpawningPoolManager__GetInstance<object>
                        (pSVar12,(Il2CppObject *)pIVar5,(UnityEngine_Transform_o *)0x0,
                         (System_Nullable_Vector3__o *)aSStack_58,
                         _Method_SpawningPoolManager_GetInstance<AMapElement>__);
          goto code_r0x00018064f895;
        }
      }
      args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
      pSVar16 = System_Object__GetType((Il2CppObject *)__this_00);
      if (args == (System_Object_array *)0x0) {
code_r0x00018064fbc4:
        /*NullRef*/ THROW();
        return (bool)uVar8;
      }
      if ((pSVar16 != (System_Type_o *)0x0) &&
         (lVar17 = func_0x00018044ee30(pSVar16,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((int)args->max_length == 0) {
code_r0x00018064fbbe:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar8;
      }
      args->m_Items[0] = (Il2CppObject *)pSVar16;
      func_0x00018044ee10(args->m_Items,pSVar16);
      aiStackX_8[0] = (__this_00->fields)._mapElement;
      pIVar18 = (Il2CppObject *)
                func_0x00018044ede0(World_MapGeneration_EMapElement_TypeInfo,aiStackX_8);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((uint)args->max_length < 2) goto code_r0x00018064fbbe;
      args->m_Items[1] = pIVar18;
      func_0x00018044ee10(args->m_Items + 1);
      pUVar14 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018064fbc4;
      pIVar18 = (Il2CppObject *)func_0x00018347d990(pUVar14,0);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((uint)args->max_length < 3) goto code_r0x00018064fbbe;
      args->m_Items[2] = pIVar18;
      func_0x00018044ee10(args->m_Items + 2,pIVar18);
      UStack_78._0_8_ = uVar19;
      UStack_78.z = fVar2;
      pIVar18 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&UStack_78);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if ((uint)args->max_length < 4) goto code_r0x00018064fbbe;
    }
    args->m_Items[3] = pIVar18;
    func_0x00018044ee10(args->m_Items + 3,pIVar18);
    pSVar15 = _Str___0___Unable_to_spawn__1__for__2__at__3_;
code_r0x00018064fb2f:
    pSVar15 = System_String__Format(pSVar15,args);
    pUVar13 = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar15,pUVar13);
    return false;
  }
  x = World_MapGeneration_MapGenerator__CreatePointOfInterest
                (__this_03,(__this_00->fields)._pointOfInterest,gridGridCell);
code_r0x00018064f895:
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    UStack_78._0_8_ = uVar19;
    UStack_78.z = fVar2;
    __this_04 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                          (__this_03,(UnityEngine_Vector3_o *)&UStack_78,false);
    if ((__this_04 != (World_MapGeneration_Regions_Region_o *)0x0) &&
       (World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                  (__this_04,(World_MapGeneration_IMapElement_o *)x),
       x != (World_POIs_APointOfInterest_o *)0x0)) {
      pUVar13 = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)x);
      pUVar14 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if ((pUVar14 != (UnityEngine_GameObject_o *)0x0) &&
         (pSVar15 = (System_String_o *)func_0x00018347d990(pUVar14,0),
         pUVar13 != (UnityEngine_Object_o *)0x0)) {
        UnityEngine_Object__set_name(pUVar13,pSVar15);
        __this_05 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)x);
        pUVar9 = UnityEngine_Transform__get_parent(pUVar9);
        if (__this_05 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__SetParent(__this_05,pUVar9,true);
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)x);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetSiblingIndex
                      (pUVar9,(__this_00->fields)._transformSiblingIndex);
            World_ASpawner__DestroySpawner((World_ASpawner_o *)__this_00);
            return false;
          }
        }
      }
    }
code_r0x00018064fb72:
    /*NullRef*/ THROW();
    return (bool)uVar8;
  }
  args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
  pSVar16 = System_Object__GetType((Il2CppObject *)__this_00);
  if (args != (System_Object_array *)0x0) {
    if ((pSVar16 != (System_Type_o *)0x0) &&
       (lVar17 = func_0x00018044ee30(pSVar16,(((args->obj).klass)->_1).element_class), lVar17 == 0))
    {
      uVar19 = func_0x00018044f6f0();
      FUN_18044fd80(uVar19,0);
      pcVar6 = (code *)swi(3);
      uVar8 = (*pcVar6)();
      return (bool)uVar8;
    }
    if ((int)args->max_length != 0) {
      args->m_Items[0] = (Il2CppObject *)pSVar16;
      func_0x00018044ee10(args->m_Items,pSVar16);
      aiStackX_8[0] = (__this_00->fields)._mapElement;
      pIVar18 = (Il2CppObject *)
                func_0x00018044ede0(World_MapGeneration_EMapElement_TypeInfo,aiStackX_8);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class), lVar17 == 0
         )) {
        uVar19 = func_0x00018044f6f0();
        FUN_18044fd80(uVar19,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if (1 < (uint)args->max_length) {
        args->m_Items[1] = pIVar18;
        func_0x00018044ee10(args->m_Items + 1);
        pUVar14 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
        if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018064fc62;
        pIVar18 = (Il2CppObject *)func_0x00018347d990(pUVar14,0);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
           lVar17 == 0)) {
          uVar19 = func_0x00018044f6f0();
          FUN_18044fd80(uVar19,0);
          pcVar6 = (code *)swi(3);
          uVar8 = (*pcVar6)();
          return (bool)uVar8;
        }
        if (2 < (uint)args->max_length) {
          args->m_Items[2] = pIVar18;
          func_0x00018044ee10(args->m_Items + 2,pIVar18);
          UStack_78._0_8_ = uVar19;
          UStack_78.z = fVar2;
          pIVar18 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&UStack_78);
          if ((pIVar18 != (Il2CppObject *)0x0) &&
             (lVar17 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar19 = func_0x00018044f6f0();
            FUN_18044fd80(uVar19,0);
            pcVar6 = (code *)swi(3);
            uVar8 = (*pcVar6)();
            return (bool)uVar8;
          }
          if (3 < (uint)args->max_length) {
            args->m_Items[3] = pIVar18;
            func_0x00018044ee10(args->m_Items + 3,pIVar18);
            pSVar15 = _Str___0___Unable_to_create__1__for__2__at__3_;
            goto code_r0x00018064fb2f;
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar8;
  }
code_r0x00018064fc62:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x64fc70


void World_MapGeneration_MapElements_MapElementSpawner_<PrepareData>d__6__System_Collections_IEnumerator_Reset
               (World_MapGeneration_MapElements_MapElementSpawner__PrepareData_d__6_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_MapElements_MapElementSpawner_<PrepareData>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


