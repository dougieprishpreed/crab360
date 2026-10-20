// RVA 0x2044050


void MoreMountains_Tools_MMRandomBoundsInstantiator__Awake
               (MoreMountains_Tools_MMRandomBoundsInstantiator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Collider_o *pUVar2;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_Collider_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
    this->_collider = pUVar2;
    func_0x00018044ee10(&this->_collider,pUVar2);
    if (this->StartMode == 0) {
                                              (*(__this->klass->vtable)._6_Instantiate.methodPtr)
                (__this,(__this->klass->vtable)._6_Instantiate.method);
      return;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20445d0


void MoreMountains_Tools_MMRandomBoundsInstantiator__Instantiate
               (MoreMountains_Tools_MMRandomBoundsInstantiator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int length;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  UnityEngine_Object_o *obj;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_Object_o *pUStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  UnityEngine_Object_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_18 = (UnityEngine_Object_o *)0x0;
  if (this->_instantiatedGameObjects ==
      (System_Collections_Generic_List_GameObject__o *)0x0) {
    pSVar5 = (System_Collections_Generic_List_GameObject__o *)
             func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar5,
               _Method_System_Collections_Generic_List<GameObject>__ctor__);
    this->_instantiatedGameObjects = pSVar5;
    func_0x00018044ee10(&this->_instantiatedGameObjects,pSVar5);
  }
  if (this->DestroyPreviouslyInstantiatedObjects == false) {
code_r0x000182044786:
    iVar4 = UnityEngine_Random__Range
                      (this->Quantity.fields.m_X,this->Quantity.fields.m_Y);
    if (0 < iVar4) {
      do {
        (*(__this->klass->vtable)._7_InstantiateRandomObject.methodPtr)
                  (__this,(__this->klass->vtable)._7_InstantiateRandomObject.method);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    return;
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_instantiatedGameObjects;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pUStack_18 = pUStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                              _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                             ), obj = pUStack_18, bVar3) {
      UnityEngine_Object__DestroyImmediate(obj);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,method_00);
    pSVar5 = this->_instantiatedGameObjects;
    if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      length = (pSVar5->fields)._size;
      (pSVar5->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
      }
      goto code_r0x000182044786;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20440d0


void MoreMountains_Tools_MMRandomBoundsInstantiator__InstantiateRandomObject
               (MoreMountains_Tools_MMRandomBoundsInstantiator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float minInclusive;
  float minInclusive_00;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  UnityEngine_Collider_o *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  UnityEngine_GameObject_array *pUVar8;
  code *pcVar9;
  longlong lVar10;
  int32_t index;
  UnityEngine_SceneManagement_Scene_o scene;
  Il2CppObject *original;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Quaternion_o *pUVar13;
  UnityEngine_Object_o *__this_00;
  UnityEngine_GameObject_o *go;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Bounds_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Bounds_o UStack_98;
  UnityEngine_Bounds_o aUStack_78 [4];
  
  pSVar5 = this->RandomPool;
  if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto code_r0x0001820445b9;
  if ((pSVar5->fields)._size == 0) {
    return;
  }
  index = UnityEngine_Random__Range(0,(pSVar5->fields)._size);
  pSVar5 = this->RandomPool;
  if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto code_r0x0001820445b9;
  original = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar5,index,
                        _Method_System_Collections_Generic_List<GameObject>_get_Item__);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820445b9;
  pUVar12 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_98,pUVar11);
  uVar2._0_4_ = (pUVar12->fields).x;
  uVar2._4_4_ = (pUVar12->fields).y;
  fVar16 = (pUVar12->fields).z;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820445b9;
  pUVar13 = UnityEngine_Transform__get_rotation
                      ((UnityEngine_Quaternion_o *)aUStack_78,pUVar11);
  aUStack_78[0].fields.m_Center.fields.x = (pUVar13->fields).x;
  aUStack_78[0].fields.m_Center.fields.y = (pUVar13->fields).y;
  aUStack_78[0].fields.m_Center.fields.z = (pUVar13->fields).z;
  aUStack_78[0].fields.m_Extents.fields.x = (pUVar13->fields).w;
  UStack_98.fields.m_Center.fields.z = fVar16;
  UStack_98.fields.m_Center.fields._0_8_ = uVar2;
  __this_00 = (UnityEngine_Object_o *)
              UnityEngine_Object__Instantiate<object>
                        (original,(UnityEngine_Vector3_o *)&UStack_98,
                         (UnityEngine_Quaternion_o *)aUStack_78,
                         _Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (__this_00 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820445b9;
  go = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)__this_00);
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820445b9;
  scene = UnityEngine_GameObject__get_scene(__this_01);
  UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene(go,scene);
  pUVar11 = UnityEngine_GameObject__get_transform
                      ((UnityEngine_GameObject_o *)__this_00);
  pUVar6 = this->_collider;
  if (pUVar6 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820445b9;
  pUVar14 = UnityEngine_Collider__get_bounds(aUStack_78,pUVar6);
  UStack_98.fields.m_Center.fields.x = (pUVar14->fields).m_Center.fields.x;
  UStack_98.fields.m_Center.fields.y = (pUVar14->fields).m_Center.fields.y;
  UStack_98.fields._8_8_ = *(undefined8 *)&(pUVar14->fields).m_Center.fields.z;
  UStack_98.fields.m_Extents.fields.y = (pUVar14->fields).m_Extents.fields.y;
  UStack_98.fields.m_Extents.fields.z = (pUVar14->fields).m_Extents.fields.z;
  pUVar12 = MoreMountains_Tools_MMBoundsExtensions__MMRandomPointInBounds
                      ((UnityEngine_Vector3_o *)aUStack_78,&UStack_98);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820445b9;
  UStack_98.fields.m_Center.fields.x = (pUVar12->fields).x;
  UStack_98.fields.m_Center.fields.y = (pUVar12->fields).y;
  UStack_98.fields.m_Center.fields.z = (pUVar12->fields).z;
  UnityEngine_Transform__set_position(pUVar11,(UnityEngine_Vector3_o *)&UStack_98)
  ;
  pUVar11 = UnityEngine_GameObject__get_transform
                      ((UnityEngine_GameObject_o *)__this_00);
  pUVar6 = this->_collider;
  pUVar15 = UnityEngine_GameObject__get_transform
                      ((UnityEngine_GameObject_o *)__this_00);
  if ((pUVar15 == (UnityEngine_Transform_o *)0x0) ||
     (pUVar12 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_78,pUVar15),
     pUVar6 == (UnityEngine_Collider_o *)0x0)) goto code_r0x0001820445b9;
  UStack_98.fields.m_Center.fields.x = (pUVar12->fields).x;
  UStack_98.fields.m_Center.fields.y = (pUVar12->fields).y;
  UStack_98.fields.m_Center.fields.z = (pUVar12->fields).z;
  pUVar12 = UnityEngine_Collider__ClosestPoint
                      ((UnityEngine_Vector3_o *)aUStack_78,pUVar6,
                       (UnityEngine_Vector3_o *)&UStack_98);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820445b9;
  UStack_98.fields.m_Center.fields.x = (pUVar12->fields).x;
  UStack_98.fields.m_Center.fields.y = (pUVar12->fields).y;
  UStack_98.fields.m_Center.fields.z = (pUVar12->fields).z;
  UnityEngine_Transform__set_position(pUVar11,(UnityEngine_Vector3_o *)&UStack_98)
  ;
  UnityEngine_Object__set_name(__this_00,this->InstantiatedObjectName);
  if (this->ParentInstantiatedToThisObject != false) {
    pUVar11 = UnityEngine_GameObject__get_transform
                        ((UnityEngine_GameObject_o *)__this_00);
    pUVar15 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820445b9;
    UnityEngine_Transform__set_parentInternal(pUVar11,pUVar15);
  }
  iVar3 = this->ScaleMode;
  if (iVar3 == 0) {
    fVar16 = UnityEngine_Random__Range
                       (this->MinScale,this->MaxScale);
    pUVar11 = UnityEngine_GameObject__get_transform
                        ((UnityEngine_GameObject_o *)__this_00);
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820445b9;
    UStack_98.fields.m_Center.fields.y = fVar16 * (pUVar7->oneVector).fields.y;
    UStack_98.fields.m_Center.fields.x = fVar16 * (pUVar7->oneVector).fields.x;
    UStack_98.fields.m_Center.fields.z = fVar16 * (pUVar7->oneVector).fields.z;
code_r0x00018204450f:
    UnityEngine_Transform__set_localScale
              (pUVar11,(UnityEngine_Vector3_o *)&UStack_98);
  }
  else if (iVar3 == 1) {
    fVar16 = this->MaxVectorScale.fields.y;
    fVar18 = this->MaxVectorScale.fields.z;
    minInclusive = this->MinVectorScale.fields.y;
    minInclusive_00 = this->MinVectorScale.fields.z;
    fVar17 = UnityEngine_Random__Range
                       (this->MinVectorScale.fields.x,
                        this->MaxVectorScale.fields.x);
    fVar16 = UnityEngine_Random__Range(minInclusive,fVar16);
    fVar18 = UnityEngine_Random__Range(minInclusive_00,fVar18);
    this->_newScale.fields.x = fVar17;
    this->_newScale.fields.y = fVar16;
    this->_newScale.fields.z = fVar18;
    pUVar11 = UnityEngine_GameObject__get_transform
                        ((UnityEngine_GameObject_o *)__this_00);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820445b9;
    UStack_98.fields.m_Center.fields.x = this->_newScale.fields.x;
    UStack_98.fields.m_Center.fields.y = this->_newScale.fields.y;
    UStack_98.fields.m_Center.fields.z = this->_newScale.fields.z;
    goto code_r0x00018204450f;
  }
  lVar10 = _Method_System_Collections_Generic_List<GameObject>_Add__;
  pSVar5 = this->_instantiatedGameObjects;
  if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar8 = (pSVar5->fields)._items;
    if (pUVar8 != (UnityEngine_GameObject_array *)0x0) {
      uVar4 = (pSVar5->fields)._size;
      if (uVar4 < (uint)pUVar8->max_length) {
        (pSVar5->fields)._size = uVar4 + 1;
        if ((uint)pUVar8->max_length <= uVar4) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar8->m_Items[(int)uVar4] = (UnityEngine_GameObject_o *)__this_00;
        func_0x00018044ee10(pUVar8->m_Items + (int)uVar4,__this_00);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)__this_00,
                   *(MethodInfo_E9F6C0 **)
                    (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      return;
    }
  }
code_r0x0001820445b9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20447e0


void MoreMountains_Tools_MMRandomBoundsInstantiator___ctor
               (MoreMountains_Tools_MMRandomBoundsInstantiator_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->InstantiatedObjectName = _Str_RandomInstantiated;
  func_0x00018044ee10(&this->InstantiatedObjectName,_Str_RandomInstantiated);
  this->Quantity.fields = (UnityEngine_Vector2Int_Fields)0x100000001;
  this->ParentInstantiatedToThisObject = true;
  this->DestroyPreviouslyInstantiatedObjects = true;
  this->MinScale = 1.0;
  this->MaxScale = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  this->MinVectorScale.fields.x = (pUVar2->oneVector).fields.x;
  this->MinVectorScale.fields.y = fVar3;
  this->MinVectorScale.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  this->MaxVectorScale.fields.x = (pUVar2->oneVector).fields.x;
  this->MaxVectorScale.fields.y = fVar3;
  this->MaxVectorScale.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_newScale.fields.x = (pUVar2->zeroVector).fields.x;
  this->_newScale.fields.y = fVar3;
  this->_newScale.fields.z = fVar1;
  return;
}


