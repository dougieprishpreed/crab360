// RVA 0x7faa30


void BugReporting_EnemyDetailedData___ctor
               (BugReporting_EnemyDetailedData_o *__this,
               World_AI_AIDetectionController_o *controller,MethodInfo *method)

{
  System_Enum_c *pSVar1;
  ushort uVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar7;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_GameObject_o *pUVar11;
  System_String_o *pSVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  VirtualInvokeData *pVVar14;
  World_Statuses_StatusController_o *statusController;
  Newtonsoft_Json_Linq_JObject_o *pNVar15;
  World_Characters_IStatCharacter_o *pWVar16;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar17;
  SafeVector2_o *__this_01;
  BugReporting_EnemyNavmeshData_o *__this_02;
  BugReporting_EnemyAIData_o *__this_03;
  ushort uVar18;
  undefined1 auStack_58 [8];
  void *pvStack_50;
  int32_t iStack_48;
  System_Enum_o SStack_38;
  int32_t iStack_28;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if ((controller == (World_AI_AIDetectionController_o *)0x0) ||
     (pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)controller),
     pUVar11 == (UnityEngine_GameObject_o *)0x0)) {
code_r0x0001807fae83:
    /*NullRef*/ THROW();
    return;
  }
  pSVar12 = (System_String_o *)func_0x00018347d990(pUVar11,0);
  this->Name = pSVar12;
  func_0x00018044ee10(&__this->fields);
  auStack_58 = (undefined1  [8])World_Characters_Enemies_EEnemyArchetype_TypeInfo;
  iStack_48 = (controller->fields)._enemyArchetype;
  pvStack_50 = (void *)0xffffffffffffffff;
  pSVar12 = System_Enum__ToString((System_Enum_o *)auStack_58);
  this->Archetype = pSVar12;
  func_0x00018044ee10(&this->Archetype);
  SStack_38.klass = (System_Enum_c *)World_Characters_Enemies_EEnemyRank_TypeInfo;
  iStack_28 = (controller->fields)._enemyRank;
  SStack_38.monitor = (void *)0xffffffffffffffff;
  pSVar12 = System_Enum__ToString(&SStack_38);
  this->Rank = pSVar12;
  func_0x00018044ee10(&this->Rank);
  iVar10 = World_AI_AIDetectionController__get_ApexRank(controller);
  this->ApexRank = iVar10;
  pSVar12 = CharacterHelpers__GenerateLastDamageInstigatorString
                      ((controller->fields)._health);
  this->LastDamageInstigator = pSVar12;
  func_0x00018044ee10(&this->LastDamageInstigator);
  pMVar4 = (controller->fields)._health;
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001807fae83;
  this->CurrentHealth = (pMVar4->fields).CurrentHealth;
  pMVar4 = (controller->fields)._health;
  if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001807fae83;
  this->MaxHealth = (pMVar4->fields).MaximumHealth;
  pWVar13 = World_AI_AIDetectionController__get_EnemyCharacter(controller);
  if (pWVar13 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001807fae83;
  pWVar5 = pWVar13->klass;
  uVar2._0_1_ = (pWVar5->_2).rank;
  uVar2._1_1_ = (pWVar5->_2).minimumAlignment;
  if (uVar2 != 0) {
    pIVar6 = (pWVar5->_1).interfaceOffsets;
    uVar18 = 0;
    do {
      if (pIVar6[uVar18].interfaceType ==
          (Il2CppClass *)World_Characters_IVisualStatCharacter_TypeInfo) {
        pVVar14 = pWVar5->vtable + (pIVar6[uVar18].offset + 3);
        goto code_r0x0001807fac29;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar2);
  }
  pVVar14 = (VirtualInvokeData *)
            FUN_18044cf50(pWVar13,World_Characters_IVisualStatCharacter_TypeInfo);
code_r0x0001807fac29:
  statusController = (World_Statuses_StatusController_o *)(*pVVar14->methodPtr)(pWVar13);
  pNVar15 = BugReporting_BugReportHelpers__GetAppliedStatusProviders
                      (statusController);
  this->CurrentStatuses = pNVar15;
  func_0x00018044ee10(&this->CurrentStatuses);
  bVar9 = World_AI_AIDetectionController__get_IsCharmedByPlayer(controller);
  this->IsCharmedByPlayer = bVar9;
  pWVar13 = World_AI_AIDetectionController__get_CharmedBy(controller);
  pSVar12 = _Str__;
  if (pWVar13 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar13 = World_AI_AIDetectionController__get_CharmedBy(controller);
    if (pWVar13 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001807fae89;
    pSVar12 = (System_String_o *)
              (*pWVar13->klass->vtable[3].methodPtr)(pWVar13,pWVar13->klass->vtable[3].method);
  }
  this->CharmedBy = pSVar12;
  func_0x00018044ee10(&this->CharmedBy);
  pWVar13 = World_AI_AIDetectionController__get_RootCharmedBy(controller);
  pSVar12 = _Str__;
  if (pWVar13 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar13 = World_AI_AIDetectionController__get_RootCharmedBy(controller);
    pWVar16 = World_AI_AIDetectionController__get_EnemyCharacter(controller);
    pSVar12 = _Str__;
    if (pWVar13 != pWVar16) {
      pWVar13 = World_AI_AIDetectionController__get_RootCharmedBy(controller);
      if (pWVar13 == (World_Characters_IStatCharacter_o *)0x0) {
code_r0x0001807fae89:
        /*NullRef*/ THROW();
        return;
      }
      pSVar12 = (System_String_o *)
                (*pWVar13->klass->vtable[3].methodPtr)(pWVar13,pWVar13->klass->vtable[3].method);
    }
  }
  this->RootCharmedBy = pSVar12;
  func_0x00018044ee10(&this->RootCharmedBy);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)controller);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar17 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_58,__this_00);
    pSVar1 = *(System_Enum_c **)&pUVar17->fields;
    fVar3 = (pUVar17->fields).z;
    __this_01 = (SafeVector2_o *)func_0x00018044fd60(SafeVector2_TypeInfo);
    pvStack_50 = (void *)CONCAT44(pvStack_50._4_4_,fVar3);
    auStack_58 = (undefined1  [8])pSVar1;
    SafeInt2___ctor(__this_01,(UnityEngine_Vector3_o *)auStack_58);
    this->Position = __this_01;
    func_0x00018044ee10(&this->Position);
    pWVar7 = (controller->fields)._gridCellTrackable;
    if (pWVar7 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
      this->RegionId.fields = (pWVar7->fields)._currentRegionId.fields;
      this->GridCellId.fields = (pWVar7->fields)._currentGridCellId.fields;
      iStack_28 = (pWVar7->fields)._CurrentTerrainType_k__BackingField;
      SStack_38.klass = (System_Enum_c *)World_MapGeneration_ETerrainType_TypeInfo;
      SStack_38.monitor = (void *)0xffffffffffffffff;
      pSVar12 = System_Enum__ToString(&SStack_38);
      this->TerrainType = pSVar12;
      func_0x00018044ee10(&this->TerrainType,pSVar12);
      __this_02 = (BugReporting_EnemyNavmeshData_o *)
                  func_0x00018044fd60(BugReporting_EnemyNavmeshData_TypeInfo);
      BugReporting_EnemyNavmeshData___ctor(__this_02,controller);
      this->EnemyNavmeshData = __this_02;
      func_0x00018044ee10(&this->EnemyNavmeshData,__this_02);
      __this_03 = (BugReporting_EnemyAIData_o *)
                  func_0x00018044fd60(BugReporting_EnemyAIData_TypeInfo);
      BugReporting_EnemyAIData___ctor(__this_03,controller);
      this->EnemyAIData = __this_03;
      func_0x00018044ee10(&this->EnemyAIData,__this_03);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


