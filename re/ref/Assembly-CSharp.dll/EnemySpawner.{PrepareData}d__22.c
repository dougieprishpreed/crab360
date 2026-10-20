// RVA 0x71b040


bool World_Characters_Enemies_EnemySpawner_<PrepareData>d__22__MoveNext
               (World_Characters_Enemies_EnemySpawner__PrepareData_d__22_o *__this,
               MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  uint32_t uVar4;
  uint uVar5;
  Il2CppClass *__this_00;
  IKVM_Reflection_Writer_TextSection_Relocation_array *pIVar6;
  code *pcVar7;
  IKVM_Reflection_Writer_TextSection_Relocation_o item;
  IKVM_Reflection_Writer_TextSection_Relocation_o IVar8;
  int32_t *piVar9;
  longlong lVar10;
  bool bVar11;
  undefined1 uVar12;
  Il2CppClass *pIVar13;
  World_Characters_Enemies_EnemyDirector_o *pWVar14;
  System_Action_BossEntity__o *OnSpawned;
  System_Type_o *pSVar15;
  System_String_o *pSVar16;
  AudioManager_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar17;
  World_MapGeneration_MapGenerator_o *__this_03;
  World_MapGeneration_GridCellId_Fields WVar18;
  Il2CppObject *pIVar19;
  int32_t iVar20;
  MethodInfo *in_R8;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields aUStack_48 [2];
  
  iVar3 = this->__1__state;
  __this_00 = (Il2CppClass *)this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 == (Il2CppClass *)0x0) goto code_r0x00018071b60d;
    if ((__this_00->_1).byval_arg.bits == 0) {
code_r0x00018071b117:
      World_ASpawner__DestroySpawner((World_ASpawner_o *)__this_00);
      return false;
    }
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018071b60d;
    pUVar17 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_48,__this_02);
    uVar2._0_4_ = (pUVar17->fields).x;
    uVar2._4_4_ = (pUVar17->fields).y;
    fVar1 = (pUVar17->fields).z;
    __this_03 = (World_MapGeneration_MapGenerator_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    if (__this_03 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x00018071b60d;
    aUStack_48[0]._0_8_ = uVar2;
    aUStack_48[0].z = fVar1;
    WVar18 = (World_MapGeneration_GridCellId_Fields)
             World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                       (__this_03,(UnityEngine_Vector3_o *)aUStack_48);
    this->_gridCellId_5__2.fields = WVar18;
    bVar11 = World_Characters_Enemies_EnemySpawner__get_IsBoss
                       ((World_Characters_Enemies_EnemySpawner_o *)__this_00);
    if (bVar11) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
    bVar11 = World_Characters_Enemies_EnemySpawner__get_IsBoss
                       ((World_Characters_Enemies_EnemySpawner_o *)__this_00);
    iVar20 = 2;
    if (!bVar11) {
      iVar20 = *(int32_t *)&(__this_00->_1).byval_arg.field_0xc;
    }
    pWVar14 = (World_Characters_Enemies_EnemyDirector_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    if (pWVar14 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x00018071b60d;
    uVar5 = (__this_00->_1).byval_arg.bits;
    in_R8 = (MethodInfo *)(ulonglong)uVar5;
    pIVar13 = (Il2CppClass *)
              World_Characters_Enemies_EnemyDirector__CreateEnemy
                        (pWVar14,(World_MapGeneration_GridCellId_o)
                                 this->_gridCellId_5__2.fields,uVar5,iVar20,
                         *(int32_t *)&(__this_00->_1).this_arg.data,true);
    (__this_00->_1).klass = pIVar13;
    func_0x00018044ee10(&(__this_00->_1).klass);
  }
  else {
    if (iVar3 == 1) {
      this->__1__state = -1;
      if (__this_00 == (Il2CppClass *)0x0) goto code_r0x00018071b60d;
      uVar4 = (__this_00->_1).byval_arg.bits;
      pIVar13 = (Il2CppClass *)
                func_0x00018044fd60(System_Collections_Generic_List<BossSpawnInfo>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)pIVar13,
                 _Method_System_Collections_Generic_List<BossSpawnInfo>__ctor__);
      lVar10 = _Method_System_Collections_Generic_List<BossSpawnInfo>_Add__;
      iVar20 = *(int32_t *)&(__this_00->_1).this_arg.data;
      if (pIVar13 == (Il2CppClass *)0x0) goto code_r0x00018071b60d;
      piVar9 = (int32_t *)((longlong)&(pIVar13->_1).namespaze + 4);
      *piVar9 = *piVar9 + 1;
      pIVar6 = ((System_Collections_Generic_List_TextSection_Relocation__Fields *)
               &(pIVar13->_1).name)->_items;
      if (pIVar6 == (IKVM_Reflection_Writer_TextSection_Relocation_array *)0x0)
      goto code_r0x00018071b60d;
      uVar5 = *(uint *)&(pIVar13->_1).namespaze;
      if (uVar5 < (uint)pIVar6->max_length) {
        *(uint *)&(pIVar13->_1).namespaze = uVar5 + 1;
        if ((uint)pIVar6->max_length <= uVar5) {
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar12;
        }
        IVar8.fields._4_4_ = iVar20;
        IVar8.fields.rva = uVar4;
        pIVar6->m_Items[(int)uVar5].fields = IVar8.fields;
      }
      else {
        item.fields._4_4_ = iVar20;
        item.fields.rva = uVar4;
        System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                  ((System_Collections_Generic_List_TextSection_Relocation__o *)pIVar13,item,
                   *(MethodInfo_DD5EB0 **)
                    (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      if ((bool)(__this_00->_1).this_arg.field_0xc != false) {
        pIVar19 = (Il2CppObject *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
        if (pIVar19 != (Il2CppObject *)0x0) {
          iVar20 = *(int32_t *)((longlong)&(__this_00->_1).this_arg.data + 4);
          fVar1 = (float)(__this_00->_1).this_arg.bits;
          if (DAT_184bde920 == '\0') {
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
            il2cpp_init_metadata(&
                          Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
            il2cpp_init_metadata(&Method_System_String_Join<BossSpawnInfo>__);
            il2cpp_init_metadata(&Str___0___Requested_to_spawn__1_);
            il2cpp_init_metadata(&Str___);
            il2cpp_init_metadata(&Str___0___Requested_to_spawn__1__while_still_waiting_for_previou);
            DAT_184bde920 = '\x01';
          }
          in_R8 = (MethodInfo *)
                  System_String__Join<BossSpawnInfo>
                            (_Str___,(System_Collections_Generic_IEnumerable_T__o *)pIVar13,
                             _Method_System_String_Join<BossSpawnInfo>__);
          if (*(int *)&pIVar19[0x16].monitor == 1) {
            pSVar16 = System_String__Join<BossSpawnInfo>
                                (_Str___,(System_Collections_Generic_IEnumerable_T__o *)
                                         pIVar19[0x17].klass,
                                 _Method_System_String_Join<BossSpawnInfo>__);
            pSVar15 = System_Object__GetType(pIVar19);
            pSVar16 = System_String__Format
                                (_Str___0___Requested_to_spawn__1__while_still_waiting_for_previou,
                                 (Il2CppObject *)pSVar15,(Il2CppObject *)in_R8,
                                 (Il2CppObject *)pSVar16);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar16);
          }
          else {
            pSVar15 = System_Object__GetType(pIVar19);
            pSVar16 = System_String__Format
                                (_Str___0___Requested_to_spawn__1_,(Il2CppObject *)pSVar15,
                                 (Il2CppObject *)in_R8);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar16);
          }
          pIVar19[0x17].klass = pIVar13;
          func_0x00018044ee10(pIVar19 + 0x17);
          *(float *)&pIVar19[0x18].klass = fVar1;
          *(undefined4 *)&pIVar19[0x16].monitor = 1;
          *(undefined4 *)((longlong)&pIVar19[0x16].monitor + 4) = 0x41f80000;
          *(int32_t *)&pIVar19[0x17].monitor = iVar20;
          __this_01 = (AudioManager_o *)
                      MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                (
                                _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                );
          if (__this_01 != (AudioManager_o *)0x0) {
            AudioManager__TriggerCountdownToBossMusic(__this_01);
            goto code_r0x00018071b588;
          }
        }
        goto code_r0x00018071b60d;
      }
      *(bool *)&(__this_00->_1).fields = true;
      pWVar14 = (World_Characters_Enemies_EnemyDirector_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      uVar5 = *(int32_t *)((longlong)&(__this_00->_1).this_arg.data + 4);
      fVar1 = (float)(__this_00->_1).this_arg.bits;
      UStack_58.x = 0.0;
      UStack_58.y = 0.0;
      UStack_58.z = 0.0;
      System_Nullable<GridCellId>___ctor
                ((System_Nullable_Vector2Int__o *)&UStack_58,
                 (UnityEngine_Vector2Int_o)this->_gridCellId_5__2.fields,
                 _Method_System_Nullable<GridCellId>__ctor__);
      bVar11 = (bool)(__this_00->_1).this_arg.field_0xd;
      OnSpawned = (System_Action_BossEntity__o *)
                  func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
      System_Action<object>___ctor();
      if (pWVar14 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar12;
      }
      in_R8 = (MethodInfo *)(ulonglong)uVar5;
      aUStack_48[0].z = UStack_58.z;
      aUStack_48[0].x = UStack_58.x;
      aUStack_48[0].y = UStack_58.y;
      World_Characters_Enemies_EnemyDirector__SpawnBosses
                (pWVar14,(System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)pIVar13,uVar5,
                 fVar1,(System_Nullable_GridCellId__o *)aUStack_48,bVar11,OnSpawned);
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 != 3) {
          return false;
        }
        this->__1__state = -1;
        if (__this_00 != (Il2CppClass *)0x0) goto code_r0x00018071b117;
code_r0x00018071b60d:
        /*NullRef*/ THROW();
        return (bool)uVar12;
      }
      this->__1__state = -1;
      if (__this_00 == (Il2CppClass *)0x0) goto code_r0x00018071b60d;
    }
    if (*(bool *)&(__this_00->_1).fields != false) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
  }
code_r0x00018071b588:
  pIVar19 = (Il2CppObject *)
            func_0x00018044fd60(
                               World_Characters_Enemies_EnemySpawner_<CoHandleEnemySpawned>d__24_TypeInfo
                               );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar19,(System_Type_o *)0x0
             ,in_R8);
  *(undefined4 *)&pIVar19[1].klass = 0;
  pIVar19[2].klass = __this_00;
  func_0x00018044ee10(pIVar19 + 2,__this_00);
  this->__2__current = pIVar19;
  func_0x00018044ee10(&this->__2__current,pIVar19);
  this->__1__state = 3;
  return true;
}


// RVA 0x71b620


void World_Characters_Enemies_EnemySpawner_<PrepareData>d__22__System_Collections_IEnumerator_Reset
               (World_Characters_Enemies_EnemySpawner__PrepareData_d__22_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Enemies_EnemySpawner_<PrepareData>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


