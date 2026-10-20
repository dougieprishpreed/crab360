// RVA 0x20f6e30


UnityEngine_Bounds_o *
MoreMountains_TopDownEngine_LevelManager__get_LevelBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Collider_o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Bounds_o *pUVar7;
  UnityEngine_Bounds_o UStack_28;
  
  x = (UnityEngine_Object_o *)this->_collider;
  bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    (__return_storage_ptr__->fields).m_Center.fields.x = 0.0;
    (__return_storage_ptr__->fields).m_Center.fields.y = 0.0;
    *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = 0;
    (__return_storage_ptr__->fields).m_Extents.fields.y = 0.0;
    (__return_storage_ptr__->fields).m_Extents.fields.z = 0.0;
    return __return_storage_ptr__;
  }
  __this_00 = this->_collider;
  if (__this_00 != (UnityEngine_Collider_o *)0x0) {
    pUVar7 = UnityEngine_Collider__get_bounds(&UStack_28,__this_00);
    fVar3 = (pUVar7->fields).m_Center.fields.y;
    uVar2 = *(undefined8 *)&(pUVar7->fields).m_Center.fields.z;
    fVar4 = (pUVar7->fields).m_Extents.fields.y;
    fVar5 = (pUVar7->fields).m_Extents.fields.z;
    (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar7->fields).m_Center.fields.x;
    (__return_storage_ptr__->fields).m_Center.fields.y = fVar3;
    *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar2;
    (__return_storage_ptr__->fields).m_Extents.fields.y = fVar4;
    (__return_storage_ptr__->fields).m_Extents.fields.z = fVar5;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar7 = (UnityEngine_Bounds_o *)(*pcVar1)();
  return pUVar7;
}


// RVA 0x20f6ef0


System_TimeSpan_o
MoreMountains_TopDownEngine_LevelManager__get_RunningTime
          (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  System_DateTime_o SVar2;
  
  SVar2 = System_DateTime__get_UtcNow();
  uVar1 = this->_started.fields._dateData;
  return (System_TimeSpan_o)
         (System_TimeSpan_Fields)
         (((ulonglong)SVar2.fields._dateData & 0x3fffffffffffffff) - (uVar1 & 0x3fffffffffffffff));
}


// RVA 0x20f5de0


void MoreMountains_TopDownEngine_LevelManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_LevelManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<LevelManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_TopDownEngine_LevelManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<LevelManager>_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20f5250


void MoreMountains_TopDownEngine_LevelManager__Awake
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Collider_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  IKVM_Reflection_Reader_TypeParameterType__ToString
            ((Sirenix_Utilities_GlobalConfig_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<LevelManager>_Awake__);
  pUVar4 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider>__);
  ppUVar1 = &this->_collider;
  this->_collider = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20f6380


void MoreMountains_TopDownEngine_LevelManager__OnDestroy
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_Collections_Generic_List_object__o *__this_00;
  int index;
  
  MoreMountains_Tools_MMSingleton<object>__OnDestroy
            ((MoreMountains_Tools_MMSingleton_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<LevelManager>_OnDestroy__);
  lVar2 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                    (__this,(__this->klass->vtable)._14_get_Players.method);
  if (lVar2 == 0) {
    return;
  }
  lVar2 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                    (__this,(__this->klass->vtable)._14_get_Players.method);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) < 1) {
      return;
    }
    index = 0;
    lVar2 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                      (__this,(__this->klass->vtable)._14_get_Players.method);
    while (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x18) <= index) {
        return;
      }
      __this_00 = (System_Collections_Generic_List_object__o *)
                  (*(__this->klass->vtable)._14_get_Players.methodPtr)
                            (__this,(__this->klass->vtable)._14_get_Players.method);
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
      System_Collections_Generic_List<object>__set_Item
                (__this_00,index,(Il2CppObject *)0x0,
                 _Method_System_Collections_Generic_List<Character>_set_Item__);
      index = index + 1;
      lVar2 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                        (__this,(__this->klass->vtable)._14_get_Players.method);
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f6950


void MoreMountains_TopDownEngine_LevelManager__Start
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._17_InitializationCoroutine.methodPtr)
                    (__this,(__this->klass->vtable)._17_InitializationCoroutine.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f5b80


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_LevelManager__InitializationCoroutine
          (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7462 == '\0') {
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_LevelManager_<InitializationCoroutine>d__42_TypeInfo)
    ;
    cRam0000000184be7462 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_LevelManager_<InitializationCoroutine>d__42_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20f5e30


void MoreMountains_TopDownEngine_LevelManager__InstantiatePlayableCharacters
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar4;
  uint uVar7;
  MoreMountains_TopDownEngine_CheckPoint_o *pMVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Object_array *pSVar10;
  code *pcVar11;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar12;
  void *pvVar13;
  bool bVar14;
  float fVar15;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar16;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  Il2CppObject *pIVar17;
  UnityEngine_Object_o *pUVar18;
  System_Collections_Generic_List_object__o *__this_03;
  longlong lVar19;
  System_String_o *value;
  MethodInfo *method_00;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  Il2CppObject *pIStack_58;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  pMVar8 = this->InitialSpawnPoint;
  bVar14 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pMVar8,(UnityEngine_Object_o *)0x0);
  if (bVar14) {
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar2 = (pUVar9->zeroVector).fields.x;
    uVar5 = (pUVar9->zeroVector).fields.y;
    fVar15 = (pUVar9->zeroVector).fields.z;
code_r0x0001820f5f85:
    this->_initialSpawnPointPosition.fields.x = (float)uVar2;
    this->_initialSpawnPointPosition.fields.y = (float)uVar5;
    this->_initialSpawnPointPosition.fields.z = fVar15;
    __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                func_0x00018044fd60(System_Collections_Generic_List<Character>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this_02,_Method_System_Collections_Generic_List<Character>__ctor__);
    (*(__this->klass->vtable)._15_set_Players.methodPtr)
              (__this,__this_02,(__this->klass->vtable)._15_set_Players.method);
    pIVar17 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar17 != (Il2CppObject *)0x0) {
      pUVar18 = (UnityEngine_Object_o *)(*pIVar17->klass->vtable[0x10].methodPtr)(pIVar17);
      bVar14 = UnityEngine_Object__op_Inequality
                         (pUVar18,(UnityEngine_Object_o *)0x0);
      if (bVar14) {
        lVar19 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                           (__this,(__this->klass->vtable)._14_get_Players.method);
        pIVar17 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                            (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
        if (pIVar17 != (Il2CppObject *)0x0) {
          pUVar18 = (UnityEngine_Object_o *)
                    (*pIVar17->klass->vtable[0x10].methodPtr)
                              (pIVar17,pIVar17->klass->vtable[0x10].method);
joined_r0x0001820f6347:
          if (lVar19 != 0) {
            FUN_1800036f0(lVar19,pUVar18,_Method_System_Collections_Generic_List<Character>_Add__);
            return;
          }
        }
      }
      else {
        pIVar17 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                            (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
        if (pIVar17 != (Il2CppObject *)0x0) {
          pUVar18 = (UnityEngine_Object_o *)(*pIVar17->klass->vtable[0x12].methodPtr)(pIVar17);
          bVar14 = UnityEngine_Object__op_Inequality
                             (pUVar18,(UnityEngine_Object_o *)0x0);
          if (bVar14) {
            pIVar17 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__
                                );
            if (pIVar17 != (Il2CppObject *)0x0) {
              pIVar17 = (Il2CppObject *)
                        (*pIVar17->klass->vtable[0x12].methodPtr)
                                  (pIVar17,pIVar17->klass->vtable[0x12].method);
              uVar4._0_4_ = this->_initialSpawnPointPosition.fields.x;
              uVar4._4_4_ = this->_initialSpawnPointPosition.fields.y;
              fVar15 = this->_initialSpawnPointPosition.fields.z;
              pSVar12 = *(System_Configuration_ConfigurationCollectionAttribute_c **)
                         &(UnityEngine_Quaternion_TypeInfo->static_fields->identityQuaternion).
                          fields;
              pvVar13 = *(void **)&(UnityEngine_Quaternion_TypeInfo->static_fields->
                                   identityQuaternion).fields.z;
              auStack_78._8_4_ = fVar15;
              auStack_78._0_8_ = uVar4;
              auStack_68._0_8_ = pSVar12;
              auStack_68._8_8_ = pvVar13;
              pUVar18 = (UnityEngine_Object_o *)
                        UnityEngine_Object__Instantiate<object>
                                  (pIVar17,(UnityEngine_Vector3_o *)auStack_78,
                                   (UnityEngine_Quaternion_o *)auStack_68,
                                   _Method_UnityEngine_Object_Instantiate<Character>__);
              pIVar17 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                  (
                                  _Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__
                                  );
              if (((pIVar17 != (Il2CppObject *)0x0) &&
                  (lVar19 = (*pIVar17->klass->vtable[0x12].methodPtr)
                                      (pIVar17,pIVar17->klass->vtable[0x12].method), lVar19 != 0))
                 && (value = (System_String_o *)func_0x00018347d990(lVar19,0),
                    pUVar18 != (UnityEngine_Object_o *)0x0)) {
                UnityEngine_Object__set_name(pUVar18,value);
                lVar19 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                                   (__this,(__this->klass->vtable)._14_get_Players.method);
                goto joined_r0x0001820f6347;
              }
            }
          }
          else {
            if ((this->SceneCharacters ==
                 (System_Collections_Generic_List_Character__o *)0x0) ||
               (__this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                            this->SceneCharacters, (__this_00->fields)._size < 1)) {
              MoreMountains_TopDownEngine_LevelManager__EIC_SpawnPlayer(__this);
              return;
            }
            if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
              method_00 = _Method_System_Collections_Generic_List<Character>_GetEnumerator__;
              System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,__this_00,
                         (MethodInfo_DD9F30 *)
                         _Method_System_Collections_Generic_List<Character>_GetEnumerator__);
              auStack_48 = (undefined1  [8])auStack_68._0_8_;
              pvStack_40 = (void *)auStack_68._8_8_;
              pIStack_38 = pIStack_58;
              auStack_78._0_4_ = 0.0;
              auStack_78._4_4_ = 0.0;
              auStack_78._8_8_ =
                   (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
              while( true ) {
                bVar14 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                                    _Method_System_Collections_Generic_List_Enumerator<Character>_MoveNext__
                                   );
                pIVar17 = pIStack_38;
                if (!bVar14) {
                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                            ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                             _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__
                             ,method_00);
                  return;
                }
                __this_03 = (System_Collections_Generic_List_object__o *)
                            (*(__this->klass->vtable)._14_get_Players.methodPtr)
                                      (__this,(__this->klass->vtable)._14_get_Players.method);
                lVar19 = _Method_System_Collections_Generic_List<Character>_Add__;
                if (__this_03 == (System_Collections_Generic_List_object__o *)0x0) break;
                piVar1 = &(__this_03->fields)._version;
                *piVar1 = *piVar1 + 1;
                pSVar10 = (__this_03->fields)._items;
                if (pSVar10 == (System_Object_array *)0x0) goto code_r0x0001820f6364;
                uVar7 = (__this_03->fields)._size;
                method_00 = (MethodInfo *)(longlong)(int)uVar7;
                if (uVar7 < (uint)pSVar10->max_length) {
                  (__this_03->fields)._size = uVar7 + 1;
                  if ((uint)pSVar10->max_length <= uVar7) goto code_r0x0001820f635e;
                  pSVar10->m_Items[(longlong)method_00] = pIVar17;
                  func_0x00018044ee10(pSVar10->m_Items + (longlong)method_00,pIVar17);
                }
                else {
                  method_00 = *(MethodInfo **)
                               (*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70);
                  System_Collections_Generic_List<object>__AddWithResize
                            (__this_03,pIVar17,(MethodInfo_E9F6C0 *)method_00);
                }
              }
              goto code_r0x0001820f6369;
            }
          }
        }
      }
    }
  }
  else {
    pMVar8 = this->InitialSpawnPoint;
    if ((pMVar8 != (MoreMountains_TopDownEngine_CheckPoint_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pMVar8),
       __this_01 != (UnityEngine_Transform_o *)0x0)) {
      pUVar16 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)auStack_78,__this_01);
      uVar3 = (pUVar16->fields).x;
      uVar6 = (pUVar16->fields).y;
      fVar15 = (pUVar16->fields).z;
      uVar2 = uVar3;
      uVar5 = uVar6;
      goto code_r0x0001820f5f85;
    }
  }
  FUN_18044fdc0();
code_r0x0001820f635e:
  FUN_18044fdb0();
code_r0x0001820f6364:
  FUN_18044fdc0();
code_r0x0001820f6369:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}


// RVA 0x20f5240


void MoreMountains_TopDownEngine_LevelManager__AllowSpawningCharacter
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  this->EIC_allowSpawningCharacter = true;
  return;
}


// RVA 0x20f5720


void MoreMountains_TopDownEngine_LevelManager__EIC_SpawnPlayer
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  float fVar3;
  uint uVar4;
  MoreMountains_TopDownEngine_Character_array *pMVar5;
  MoreMountains_TopDownEngine_Character_o *original;
  UnityEngine_Quaternion_StaticFields *pUVar6;
  System_Object_array *pSVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  UnityEngine_Object_o *__this_00;
  System_String_o *value;
  System_Collections_Generic_List_object__o *__this_01;
  uint uVar12;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  if ((this->PlayerPrefabs != (MoreMountains_TopDownEngine_Character_array *)0x0) &&
     (pMVar5 = this->PlayerPrefabs, pMVar5->max_length != 0)) {
    for (uVar12 = 0; (int)uVar12 < (int)pMVar5->max_length; uVar12 = uVar12 + 1) {
      if ((uint)pMVar5->max_length <= uVar12) {
code_r0x0001820f5962:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      uVar2._0_4_ = this->_initialSpawnPointPosition.fields.x;
      uVar2._4_4_ = this->_initialSpawnPointPosition.fields.y;
      fVar3 = this->_initialSpawnPointPosition.fields.z;
      original = pMVar5->m_Items[(int)uVar12];
      pUVar6 = UnityEngine_Quaternion_TypeInfo->static_fields;
      uVar9._0_4_ = (pUVar6->identityQuaternion).fields.x;
      uVar9._4_4_ = (pUVar6->identityQuaternion).fields.y;
      uVar10._0_4_ = (pUVar6->identityQuaternion).fields.z;
      uVar10._4_4_ = (pUVar6->identityQuaternion).fields.w;
      UStack_48._0_8_ = uVar2;
      UStack_48.z = fVar3;
      aUStack_38[0]._0_8_ = uVar9;
      aUStack_38[0]._8_8_ = uVar10;
      __this_00 = (UnityEngine_Object_o *)
                  UnityEngine_Object__Instantiate<object>
                            ((Il2CppObject *)original,(UnityEngine_Vector3_o *)&UStack_48,
                             (UnityEngine_Quaternion_o *)aUStack_38,
                             _Method_UnityEngine_Object_Instantiate<Character>__);
      if ((original == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (value = (System_String_o *)func_0x00018347d990(original,0),
         __this_00 == (UnityEngine_Object_o *)0x0)) {
DAT_1820f595c:
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_Object__set_name(__this_00,value);
      __this_01 = (System_Collections_Generic_List_object__o *)
                  (*(__this->klass->vtable)._14_get_Players.methodPtr)
                            (__this,(__this->klass->vtable)._14_get_Players.method);
      lVar11 = _Method_System_Collections_Generic_List<Character>_Add__;
      if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto DAT_1820f595c;
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar7 = (__this_01->fields)._items;
      if (pSVar7 == (System_Object_array *)0x0) goto DAT_1820f595c;
      uVar4 = (__this_01->fields)._size;
      if (uVar4 < (uint)pSVar7->max_length) {
        (__this_01->fields)._size = uVar4 + 1;
        if ((uint)pSVar7->max_length <= uVar4) goto code_r0x0001820f5962;
        pSVar7->m_Items[(int)uVar4] = (Il2CppObject *)__this_00;
        func_0x00018044ee10(pSVar7->m_Items + (int)uVar4);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this_01,(Il2CppObject *)__this_00,
                   *(MethodInfo_E9F6C0 **)
                    (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
      if ((original->fields).CharacterType != 0) {
        UnityEngine_Debug__LogWarning
                  (_Str_LevelManager___The_Character_you_ve_set_in_the_LevelManager_);
      }
    }
  }
  return;
}


// RVA 0x20f52c0


void MoreMountains_TopDownEngine_LevelManager__CheckpointAssignment
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  MoreMountains_TopDownEngine_LevelManager_c *pMVar2;
  UnityEngine_Object_c *__this_00;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  System_Object_array *source;
  System_Collections_Generic_IEnumerable_TResult__o *pSVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  UnityEngine_Component_o *pUVar9;
  longlong lVar10;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_object__o *pSVar11;
  Il2CppObject *pIVar12;
  ushort uVar13;
  UnityEngine_Component_o *__this_01;
  int index;
  
  source = UnityEngine_Object__FindObjectsOfType<object>
                     (true,_Method_UnityEngine_Object_FindObjectsOfType<MonoBehaviour>__);
  pSVar6 = System_Linq_Enumerable__OfType<object>
                     ((System_Collections_IEnumerable_o *)source,
                      _Method_System_Linq_Enumerable_OfType<Respawnable>__);
  if (pSVar6 == (System_Collections_Generic_IEnumerable_TResult__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  plVar7 = (longlong *)
           FUN_180003600(0,System_Collections_Generic_IEnumerable<Respawnable>_TypeInfo,pSVar6);
code_r0x0001820f53f0:
  if (plVar7 != (longlong *)0x0) {
    lVar10 = *plVar7;
    if (*(ushort *)(lVar10 + 0x12e) != 0) {
      uVar13 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          puVar8 = (undefined8 *)
                   ((longlong)*(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10)
                    * 0x10 + 0x138 + lVar10);
          goto code_r0x0001820f5446;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(lVar10 + 0x12e));
    }
    puVar8 = (undefined8 *)FUN_18044cf50(plVar7,System_Collections_IEnumerator_TypeInfo,0);
code_r0x0001820f5446:
    cVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (cVar4 == '\0') {
      if (plVar7 != (longlong *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo,plVar7);
      }
      return;
    }
    if (plVar7 != (longlong *)0x0) {
      pUVar9 = (UnityEngine_Component_o *)
               FUN_180003600(0,System_Collections_Generic_IEnumerator<Respawnable>_TypeInfo);
      lVar10 = (*(__this->klass->vtable)._12_get_Checkpoints.methodPtr)
                         (__this,(__this->klass->vtable)._12_get_Checkpoints.method);
      if (lVar10 != 0) {
        index = *(int *)(lVar10 + 0x18);
code_r0x0001820f5496:
        index = index + -1;
        if (-1 < index) {
          if (pUVar9 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820f56f0;
          bVar1 = (UnityEngine_MonoBehaviour_TypeInfo->_2).naturalAligment;
          if (((pUVar9->klass->_2).naturalAligment < bVar1) ||
             ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)UnityEngine_MonoBehaviour_TypeInfo)) goto code_r0x0001820f56f0;
          __this_01 = (UnityEngine_Component_o *)0x0;
          if ((pUVar9->klass->_2).typeHierarchy
              [(ulonglong)(UnityEngine_MonoBehaviour_TypeInfo->_2).naturalAligment - 1] ==
              (Il2CppClass *)UnityEngine_MonoBehaviour_TypeInfo) {
            __this_01 = pUVar9;
          }
          x = (UnityEngine_Object_o *)
              UnityEngine_Component__GetComponent<object>
                        (__this_01,_Method_UnityEngine_Component_GetComponent<AutoRespawn>__);
          bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar5) {
            if (x != (UnityEngine_Object_o *)0x0) {
              pMVar2 = __this->klass;
              if (*(char *)((longlong)&x[1].fields.m_CachedPtr + 4) == '\0') {
                __this_00 = x[2].klass;
                pSVar11 = (System_Collections_Generic_List_object__o *)
                          (*(pMVar2->vtable)._12_get_Checkpoints.methodPtr)();
                if (pSVar11 != (System_Collections_Generic_List_object__o *)0x0) {
                  pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      (pSVar11,index,
                                       _Method_System_Collections_Generic_List<CheckPoint>_get_Item__
                                      );
                  if (__this_00 != (UnityEngine_Object_c *)0x0) goto code_r0x0001820f5587;
                  goto code_r0x0001820f56cd;
                }
                goto code_r0x0001820f56d2;
              }
              pSVar11 = (System_Collections_Generic_List_object__o *)
                        (*(pMVar2->vtable)._12_get_Checkpoints.methodPtr)
                                  (__this,(pMVar2->vtable)._12_get_Checkpoints.method);
              if (pSVar11 != (System_Collections_Generic_List_object__o *)0x0) {
                pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar11,index,
                                     _Method_System_Collections_Generic_List<CheckPoint>_get_Item__)
                ;
                if (pIVar12 != (Il2CppObject *)0x0) goto code_r0x0001820f561f;
                goto code_r0x0001820f56d7;
              }
              goto code_r0x0001820f56dc;
            }
            goto code_r0x0001820f56e1;
          }
          pSVar11 = (System_Collections_Generic_List_object__o *)
                    (*(__this->klass->vtable)._12_get_Checkpoints.methodPtr)
                              (__this,(__this->klass->vtable)._12_get_Checkpoints.method);
          if (pSVar11 == (System_Collections_Generic_List_object__o *)0x0)
          goto code_r0x0001820f56eb;
          pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (pSVar11,index,
                               _Method_System_Collections_Generic_List<CheckPoint>_get_Item__);
          if (pIVar12 == (Il2CppObject *)0x0) goto code_r0x0001820f56e6;
          goto code_r0x0001820f561f;
        }
        goto code_r0x0001820f53f0;
      }
code_r0x0001820f56f5:
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
code_r0x0001820f5587:
  bVar5 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)__this_00,pIVar12,
                     _Method_System_Collections_Generic_List<CheckPoint>_Contains__);
  if (bVar5) {
    pSVar11 = (System_Collections_Generic_List_object__o *)
              (*(__this->klass->vtable)._12_get_Checkpoints.methodPtr)
                        (__this,(__this->klass->vtable)._12_get_Checkpoints.method);
    if (pSVar11 != (System_Collections_Generic_List_object__o *)0x0) {
      pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar11,index,
                           _Method_System_Collections_Generic_List<CheckPoint>_get_Item__);
      if (pIVar12 != (Il2CppObject *)0x0) {
code_r0x0001820f561f:
        (*pIVar12->klass->vtable[6].methodPtr)(pIVar12,pUVar9);
        goto code_r0x0001820f5496;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
code_r0x0001820f56cd:
    FUN_18044fdc0();
code_r0x0001820f56d2:
    FUN_18044fdc0();
code_r0x0001820f56d7:
    FUN_18044fdc0();
code_r0x0001820f56dc:
    FUN_18044fdc0();
code_r0x0001820f56e1:
    FUN_18044fdc0();
code_r0x0001820f56e6:
    FUN_18044fdc0();
code_r0x0001820f56eb:
    FUN_18044fdc0();
code_r0x0001820f56f0:
    FUN_18044fdc0();
    goto code_r0x0001820f56f5;
  }
  goto code_r0x0001820f5496;
}


// RVA 0x20f5bf0


void MoreMountains_TopDownEngine_LevelManager__Initialization
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Object_array *source;
  System_Func_CheckPoint__int__o *keySelector;
  System_Linq_IOrderedEnumerable_TSource__o *source_00;
  System_Collections_Generic_List_TSource__o *pSVar2;
  Il2CppObject *pIVar3;
  System_DateTime_o SVar4;
  
  source = UnityEngine_Object__FindObjectsOfType<object>
                     (_Method_UnityEngine_Object_FindObjectsOfType<CheckPoint>__);
  if (*(int *)&(MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo);
  }
  keySelector = MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo->static_fields->__9__49_0;
  if (keySelector == (System_Func_CheckPoint__int__o *)0x0) {
    if (*(int *)&(MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo);
    }
    keySelector = (System_Func_CheckPoint__int__o *)
                  func_0x00018044fd60(System_Func<CheckPoint__int>_TypeInfo);
    System_Func<object__int>___ctor();
    MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo->static_fields->__9__49_0 = keySelector;
    func_0x00018044ee10(&MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo->static_fields->
                         __9__49_0,keySelector);
  }
  source_00 = System_Linq_Enumerable__OrderBy<object__int>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__TKey__o *)keySelector,
                         _Method_System_Linq_Enumerable_OrderBy<CheckPoint__int>__);
  pSVar2 = System_Linq_Enumerable__ToList<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                      _Method_System_Linq_Enumerable_ToList<CheckPoint>__);
  if (__this != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
    (*(__this->klass->vtable)._13_set_Checkpoints.methodPtr)
              (__this,pSVar2,(__this->klass->vtable)._13_set_Checkpoints.method);
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      this->_savedPoints = *(int32_t *)&pIVar3[3].monitor;
      SVar4 = System_DateTime__get_UtcNow();
      this->_started.fields._dateData = (uint64_t)SVar4.fields._dateData;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f6730


void MoreMountains_TopDownEngine_LevelManager__SpawnSingleCharacter
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  MoreMountains_TopDownEngine_CheckPoint_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  MoreMountains_TopDownEngine_Character_o *originCharacter;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_18 [4];
  
  aUStackX_18[0].m_Handle = 0;
  pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  aUStackX_18[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  UnityEngine_SceneManagement_Scene__get_name
            ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_18);
  if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x0001820f6937;
  lVar6 = (*pIVar5->klass->vtable[0x20].methodPtr)(pIVar5);
  if (lVar6 == 0) {
code_r0x0001820f68bf:
    pMVar2 = this->InitialSpawnPoint;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    pMVar2 = this->InitialSpawnPoint;
    pSVar7 = (System_Collections_Generic_List_object__o *)
             (*(__this->klass->vtable)._14_get_Players.methodPtr)(__this);
    if ((pSVar7 == (System_Collections_Generic_List_object__o *)0x0) ||
       (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (pSVar7,0,_Method_System_Collections_Generic_List<Character>_get_Item__),
       pMVar2 == (MoreMountains_TopDownEngine_CheckPoint_o *)0x0)) goto code_r0x0001820f6937;
    (*(pMVar2->klass->vtable)._5_SpawnPlayer.methodPtr)
              (pMVar2,pIVar5,(pMVar2->klass->vtable)._5_SpawnPlayer.method);
  }
  else {
    pUVar1 = this->PointsOfEntry;
    if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto code_r0x0001820f6937;
    if ((int)pUVar1->max_length < *(int *)(lVar6 + 0x18) + 1) goto code_r0x0001820f68bf;
    pSVar7 = (System_Collections_Generic_List_object__o *)
             (*(__this->klass->vtable)._14_get_Players.methodPtr)(__this);
    if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001820f6937;
    pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (pSVar7,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
    pUVar1 = this->PointsOfEntry;
    if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto code_r0x0001820f6937;
    if ((uint)pUVar1->max_length <= *(uint *)(lVar6 + 0x18)) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x0001820f6937;
    (*pIVar5->klass->vtable[0x27].methodPtr)
              (pIVar5,pUVar1->m_Items[(int)*(uint *)(lVar6 + 0x18)],
               (ulonglong)*(uint *)(lVar6 + 0x1c),pIVar5->klass->vtable[0x27].method);
  }
  pSVar7 = (System_Collections_Generic_List_object__o *)
           (*(__this->klass->vtable)._14_get_Players.methodPtr)(__this);
  if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
    originCharacter =
         (MoreMountains_TopDownEngine_Character_o *)
         System_Collections_Generic_List<DataPoint<int>>__get_Item
                   (pSVar7,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
    MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger(7,originCharacter);
    return;
  }
code_r0x0001820f6937:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f5b30


void MoreMountains_TopDownEngine_LevelManager__GotoLevel
               (MoreMountains_TopDownEngine_LevelManager_o *__this,System_String_o *levelName,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  (*(__this->klass->vtable)._24_TriggerEndLevelEvents.methodPtr)
            (__this,(__this->klass->vtable)._24_TriggerEndLevelEvents.method);
  lVar4 = (*(__this->klass->vtable)._25_GotoLevelCo.methodPtr)(__this,levelName);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f6be0


void MoreMountains_TopDownEngine_LevelManager__TriggerEndLevelEvents
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  int32_t index;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  longlong lVar1;
  System_String_o *pSVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  System_Type_o *key;
  Il2CppObject *pIVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ushort uVar10;
  System_Collections_Generic_List_object__o *apSStackX_10 [3];
  
  MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
            (3,(MoreMountains_TopDownEngine_Character_o *)0x0);
  pSVar2 = _Str_Save;
  (MoreMountains_Tools_MMGameEvent_TypeInfo->static_fields->e).fields.EventName = pSVar2;
  func_0x00018044ee10(MoreMountains_Tools_MMGameEvent_TypeInfo->static_fields,pSVar2);
  pSVar2 = (MoreMountains_Tools_MMGameEvent_TypeInfo->static_fields->e).fields.EventName;
  lVar4 = _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMGameEvent>__;
  if (*(longlong *)(_Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMGameEvent>__ + 0x38)
      == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar4 + 0x38) == 0) {
      FUN_18044d6b0(lVar4);
    }
  }
  apSStackX_10[0] = (System_Collections_Generic_List_object__o *)0x0;
  if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar4 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar5 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)key,(Il2CppObject **)apSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                      );
    if (bVar5) {
      if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180b44142;
      index = (apSStackX_10[0]->fields)._size;
      while (index = index + -1, -1 < index) {
        if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180b44142;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (apSStackX_10[0],index,
                            _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__)
        ;
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = func_0x00018044ee30(pIVar6,lVar7);
        if (lVar7 == 0) goto LAB_180b44142;
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        plVar8 = (longlong *)func_0x00018044ee30(pIVar6,lVar7);
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630();
        }
        lVar1 = *plVar8;
        uVar10 = 0;
        if (*(ushort *)(lVar1 + 0x12e) != 0) {
          do {
            if (*(longlong *)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar10 * 0x10) == lVar7) {
              puVar9 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) * 0x10
                        + 0x138 + lVar1);
              goto LAB_180b44104;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(ushort *)(lVar1 + 0x12e));
        }
        puVar9 = (undefined8 *)FUN_18044cf50(plVar8,lVar7,0);
LAB_180b44104:
        (*(code *)*puVar9)(plVar8,pSVar2,puVar9[1]);
      }
    }
    return;
  }
LAB_180b44142:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f5aa0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_LevelManager__GotoLevelCo
          (MoreMountains_TopDownEngine_LevelManager_o *__this,System_String_o *levelName,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_LevelManager_<GotoLevelCo>d__53_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = levelName;
  func_0x00018044ee10(&__this_00[2].monitor,levelName);
  return __this_00;
}


// RVA 0x20f6550


void MoreMountains_TopDownEngine_LevelManager__PlayerDead
               (MoreMountains_TopDownEngine_LevelManager_o *__this,
               MoreMountains_TopDownEngine_Character_o *playerCharacter,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                    (__this,(__this->klass->vtable)._14_get_Players.method);
  if (lVar2 != 0) {
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f65a0


void MoreMountains_TopDownEngine_LevelManager__Respawn
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                    (__this,(__this->klass->vtable)._14_get_Players.method);
  if (lVar4 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (1 < *(int *)(lVar4 + 0x18)) {
    return;
  }
  lVar4 = (*(__this->klass->vtable)._28_SoloModeRestart.methodPtr)
                    (__this,(__this->klass->vtable)._28_SoloModeRestart.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this == (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = this->super.super.super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar3 = (*_DAT_184bf3238)(lVar1);
  if (cVar3 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(lVar1,lVar4);
    return;
  }
  uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
  pSVar6 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar5);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20f66c0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_LevelManager__SoloModeRestart
          (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_LevelManager_<SoloModeRestart>d__56_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20f6980


void MoreMountains_TopDownEngine_LevelManager__ToggleCharacterPause
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar5;
  Il2CppClass *method_00;
  MethodInfo *method_01;
  undefined1 auStack_40 [16];
  MoreMountains_TopDownEngine_Character_o *pMStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  MoreMountains_TopDownEngine_Character_o *pMStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pMStack_18 = (MoreMountains_TopDownEngine_Character_o *)0x0;
  lVar4 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                    (__this,(__this->klass->vtable)._14_get_Players.method);
  if (lVar4 != 0) {
    lVar4 = (*(__this->klass->vtable)._14_get_Players.methodPtr)
                      (__this,(__this->klass->vtable)._14_get_Players.method);
    if (lVar4 == 0) {
code_r0x0001820f6bd7:
      /*NullRef*/ THROW();
      return;
    }
    if (*(int *)(lVar4 + 0x18) != 0) {
      __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                  (*(__this->klass->vtable)._14_get_Players.methodPtr)
                            (__this,(__this->klass->vtable)._14_get_Players.method);
      if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
      goto code_r0x0001820f6bd7;
      method_00 = _Method_System_Collections_Generic_List<Character>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<Character>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pvStack_20 = (void *)auStack_40._8_8_;
      pMStack_18 = pMStack_30;
      auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                                _Method_System_Collections_Generic_List_Enumerator<Character>_MoveNext__
                               ), bVar2) {
        if (pMStack_18 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820f6bcb;
        x = (UnityEngine_Object_o *)
            MoreMountains_TopDownEngine_Character__FindAbility<object>
                      (pMStack_18,
                       _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterPause>__);
        method_01 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__,
                     method_01);
          return;
        }
        pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
        if (pIVar5 == (Il2CppObject *)0x0) {
code_r0x0001820f6bc6:
          FUN_18044fdc0();
code_r0x0001820f6bcb:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        method_00 = pIVar5->klass;
        cVar3 = (*method_00->vtable[10].methodPtr)(pIVar5,method_00->vtable[10].method);
        if (cVar3 == '\0') {
          if (x == (UnityEngine_Object_o *)0x0) {
            FUN_18044fdc0();
code_r0x0001820f6bc1:
            FUN_18044fdc0();
            goto code_r0x0001820f6bc6;
          }
          (**(code **)&x->klass[2]._2.initializationExceptionGCHandle)
                    (x,*(undefined8 *)&x->klass[2]._2.cctor_finished);
        }
        else {
          if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001820f6bc1;
          (*(code *)x->klass[2]._2.typeHierarchy)(x,x->klass[2]._2.unity_user_data);
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__,
                 (MethodInfo *)method_00);
    }
  }
  return;
}


// RVA 0x20f5970


void MoreMountains_TopDownEngine_LevelManager__FreezeCharacters
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              (*(__this->klass->vtable)._14_get_Players.methodPtr)
                        (__this,(__this->klass->vtable)._14_get_Players.method);
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<Character>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<Character>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<Character>_MoveNext__);
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__,method_00
                  );
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      (*pIStack_18->klass->vtable[0x2d].methodPtr)
                (pIStack_18,pIStack_18->klass->vtable[0x2d].method);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f6c30


void MoreMountains_TopDownEngine_LevelManager__UnFreezeCharacters
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              (*(__this->klass->vtable)._14_get_Players.methodPtr)
                        (__this,(__this->klass->vtable)._14_get_Players.method);
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<Character>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<Character>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<Character>_MoveNext__);
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__,method_00
                  );
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      (*pIStack_18->klass->vtable[0x2e].methodPtr)
                (pIStack_18,pIStack_18->klass->vtable[0x2e].method);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f6620


void MoreMountains_TopDownEngine_LevelManager__SetCurrentCheckpoint
               (MoreMountains_TopDownEngine_LevelManager_o *__this,
               MoreMountains_TopDownEngine_CheckPoint_o *newCheckPoint,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CheckPoint_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  if (newCheckPoint != (MoreMountains_TopDownEngine_CheckPoint_o *)0x0) {
    if ((newCheckPoint->fields).ForceAssignation == false) {
      pMVar1 = this->CurrentCheckpoint;
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        pMVar1 = this->CurrentCheckpoint;
        if (pMVar1 == (MoreMountains_TopDownEngine_CheckPoint_o *)0x0) goto code_r0x0001820f66b7;
        if ((newCheckPoint->fields).CheckPointOrder < (pMVar1->fields).CheckPointOrder) {
          return;
        }
      }
    }
    this->CurrentCheckpoint = newCheckPoint;
    func_0x00018044ee10(&this->CurrentCheckpoint,newCheckPoint);
    return;
  }
code_r0x0001820f66b7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f6510


void MoreMountains_TopDownEngine_LevelManager__OnMMEvent
               (MoreMountains_TopDownEngine_LevelManager_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (engineEvent->fields).EventType;
  if (iVar1 == 6) {
                                            (*(__this->klass->vtable)._26_PlayerDead.methodPtr)
              (__this,(engineEvent->fields).OriginCharacter,
               (__this->klass->vtable)._26_PlayerDead.method);
    return;
  }
  if (iVar1 == 8) {
                                            (*(__this->klass->vtable)._27_Respawn.methodPtr)
              (__this,(__this->klass->vtable)._27_Respawn.method);
    return;
  }
  return;
}


// RVA 0x20f64d0


void MoreMountains_TopDownEngine_LevelManager__OnEnable
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be7471 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7471 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f6490


void MoreMountains_TopDownEngine_LevelManager__OnDisable
               (MoreMountains_TopDownEngine_LevelManager_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_LevelManager_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be7472 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7472 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_LevelManager_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x20f6d60


void MoreMountains_TopDownEngine_LevelManager___ctor
               (MoreMountains_TopDownEngine_MultiplayerLevelManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->super.AutoAttributePlayerIDs = true;
  this->super.IntroFadeDuration = 1.0;
  this->super.OutroFadeDuration = 1.0;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  this->super.FadeCurve = __this_00;
  func_0x00018044ee10(&this->super.FadeCurve,__this_00);
  this->super.RespawnDelay = 2.0;
  this->super.DelayBeforeDeathScreen = 1.0;
  this->super.UseLevelBounds = true;
  this->super.LoadingSceneMode = 1;
  this->super.LoadingSceneName = _Str_LoadingScreen;
  func_0x00018044ee10(&this->super.LoadingSceneName,_Str_LoadingScreen);
  return;
}


